/* Module 79: address range 0x1807566d0 .. 0x180763570 */
/* 47 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1807566d0 @ 0x1807566d0 */

void FUN_1807566d0(undefined8 *param_1,undefined8 *param_2,float param_3,float param_4)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = DAT_180b26e1c;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  lVar1 = FUN_180758420();
  fVar7 = *(float *)(lVar1 + 8) / (param_4 * *(float *)(param_1[3] + 0x188));
  lVar1 = FUN_180758420(param_1[4]);
  fVar8 = *(float *)(lVar1 + 8) / (param_4 * *(float *)(param_1[4] + 0x188));
  lVar1 = FUN_180758420(param_1[1]);
  fVar4 = *(float *)(lVar1 + 8) / *(float *)(param_1[1] + 0x188);
  lVar1 = FUN_180758420(param_1[2]);
  param_3 = param_3 * *(float *)(param_1[2] + 0x188);
  fVar2 = fVar8;
  if (fVar7 <= fVar8) {
    fVar2 = fVar7;
  }
  fVar3 = *(float *)(lVar1 + 8) / param_3;
  if (fVar4 <= fVar2) {
    fVar2 = fVar4;
  }
  if (fVar3 <= fVar2) {
    fVar2 = fVar3;
  }
  fVar6 = fVar5;
  if (fVar2 < fVar7) {
    fVar6 = fVar2 / fVar7;
  }
  fVar7 = fVar5;
  if (fVar2 < fVar8) {
    fVar7 = fVar2 / fVar8;
  }
  fVar8 = fVar5;
  if (fVar2 < fVar4) {
    fVar8 = fVar2 / fVar4;
  }
  if (fVar2 < fVar3) {
    fVar5 = (param_3 * fVar2) / *(float *)(lVar1 + 8);
  }
  lVar1 = FUN_180758420(param_1[3]);
  *(float *)(param_1 + 0x12) = (fVar6 * *(float *)(lVar1 + 8)) / *(float *)(param_1[3] + 0x188);
  lVar1 = FUN_180758420(param_1[4]);
  *(float *)((longlong)param_1 + 0x94) =
       (fVar7 * *(float *)(lVar1 + 8)) / *(float *)(param_1[4] + 0x188);
  lVar1 = FUN_180758420(param_1[1]);
  *(float *)((longlong)param_1 + 0x9c) =
       (fVar8 * *(float *)(lVar1 + 8)) / *(float *)(param_1[1] + 0x188);
  lVar1 = FUN_180758420(param_1[2]);
  *(float *)(param_1 + 0x13) = (fVar5 * *(float *)(lVar1 + 8)) / *(float *)(param_1[2] + 0x188);
  return;
}




/* FUN_180756950 @ 0x180756950 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180756950(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  float *param_5,float *param_6,float param_7,uint param_8,undefined8 param_9,
                  undefined8 param_10,uint param_11,float param_12,float *param_13,char param_14,
                  byte *param_15)

{
  float *pfVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  char cVar11;
  byte bVar12;
  longlong lVar13;
  float *pfVar14;
  longlong *plVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  longlong lVar18;
  undefined8 uVar19;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar28;
  undefined1 in_XMM2 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_11a8 [32];
  longlong local_1188;
  float local_1178;
  float fStack_1174;
  float fStack_1170;
  float fStack_116c;
  undefined8 local_1168;
  longlong *local_1160;
  longlong local_1158;
  undefined8 local_1150;
  undefined1 local_1148 [32];
  float afStack_1128 [504];
  ulonglong local_948;
  ulonglong local_940;
  ulonglong local_938;
  float local_928 [512];
  float local_128;
  float local_124;
  float local_120;
  char local_108;
  undefined1 local_106;
  ulonglong local_f8;
  float fVar20;
  
  uVar8 = DAT_180b28980;
  fVar20 = DAT_180b267e8;
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_11a8;
  lVar3 = *(longlong *)(param_2 + 0x248);
  lVar13 = 0x40;
  local_1168 = param_15;
  fVar32 = *param_5;
  fVar32 = ((fVar32 * DAT_180b271e0 - DAT_180b27290) * fVar32 + DAT_180b27244) *
           fVar32 * fVar32 * fVar32;
  fVar36 = fVar32 + param_5[9];
  local_1160 = param_1;
  local_1158 = param_3;
  local_1150 = param_4;
  if ((DAT_180b267e8 < fVar36) && (*(longlong *)(param_3 + 0x810) != 0)) {
    puVar17 = local_1148;
    lVar18 = 0x40;
    do {
      asset_metadata_get_self(puVar17);
      puVar17 = puVar17 + 0x10;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    pfVar14 = local_928;
    lVar18 = 0x40;
    do {
      asset_metadata_get_self(pfVar14);
      pfVar14 = pfVar14 + 4;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    memset(local_1148,0,0x1050);
    uVar16 = *(ulonglong *)(param_3 + 0x810);
    local_108 = *(char *)(param_3 + 0x1040);
    local_948 = local_948 | uVar16;
    local_106 = 0;
    local_938 = uVar16;
    if (0.0 < fVar32) {
      local_1188 = lVar3;
      FUN_1804855a0(*local_1160,local_1148);
      uVar16 = *(ulonglong *)(param_3 + 0x810);
    }
    plVar15 = local_1160;
    if (0.0 < param_5[9]) {
      local_938 = ~*(ulonglong *)(*(longlong *)(param_2 + 0x248) + 0x150) & uVar16;
      local_948 = local_948 | local_938;
      local_1188 = lVar3;
      FUN_1804855a0(*local_1160,local_1148);
      local_938 = *(ulonglong *)(*(longlong *)(param_2 + 0x248) + 0x150) &
                  *(ulonglong *)(param_3 + 0x810);
      local_948 = local_948 | local_938;
      local_1188 = lVar3;
      FUN_1804855a0(plVar15[9]);
      local_938 = *(ulonglong *)(param_3 + 0x810);
      local_948 = local_948 | local_938;
    }
    uVar16 = local_948;
    param_7 = fVar36 * param_7;
    if (((param_7 < DAT_180b275b8) || (uVar19 = CONCAT44(local_1178,fStack_116c), fVar20 <= param_7)
        ) && (uVar19 = CONCAT44(local_1178,fStack_116c), (local_938 & 1) != 0)) {
      fStack_1174 = 0.0;
      fStack_1170 = 0.0;
      uVar19 = FUN_1809dd4e0(param_7 * DAT_180b27648);
      fVar20 = (float)((ulonglong)uVar19 >> 0x20);
      fVar32 = (float)uVar19;
      auVar26._0_4_ = local_928[3] * local_928[3] + local_928[0] * local_928[0];
      auVar26._4_4_ = local_928[2] * local_928[2] + local_928[1] * local_928[1];
      auVar26._8_4_ = local_928[1] * local_928[1] + local_928[2] * local_928[2];
      auVar26._12_4_ = local_928[0] * local_928[0] + local_928[3] * local_928[3];
      auVar27._4_4_ = _UNK_180b27bc4 + auVar26._0_4_ + auVar26._4_4_;
      auVar27._0_4_ = ram0x000180b27bc0 + auVar26._4_4_ + auVar26._0_4_;
      auVar27._8_4_ = _UNK_180b27bc8 + auVar26._0_4_ + auVar26._8_4_;
      auVar27._12_4_ = _UNK_180b27bcc + auVar26._4_4_ + auVar26._12_4_;
      auVar27 = rsqrtps(auVar26,auVar27);
      fVar33 = auVar27._0_4_;
      fVar34 = auVar27._4_4_;
      fVar35 = auVar27._8_4_;
      fVar21 = auVar27._12_4_;
      local_928[0] = (_DAT_180b28510 - fVar33 * fVar33 * (auVar26._4_4_ + auVar26._0_4_)) *
                     _DAT_180b27fa0 * fVar33 * local_928[0];
      fVar33 = (_UNK_180b28514 - fVar34 * fVar34 * (auVar26._0_4_ + auVar26._4_4_)) *
               _UNK_180b27fa4 * fVar34 * local_928[1];
      fVar34 = (_UNK_180b28518 - fVar35 * fVar35 * (auVar26._0_4_ + auVar26._8_4_)) *
               _UNK_180b27fa8 * fVar35 * local_928[2];
      fVar35 = (_UNK_180b2851c - fVar21 * fVar21 * (auVar26._4_4_ + auVar26._12_4_)) *
               _UNK_180b27fac * fVar21 * local_928[3];
      local_928[1] = fStack_1170 * fVar35 * _DAT_180b28a30 + fVar20 * fVar33 * _DAT_180b28a30 +
                     (local_928[0] * fStack_1174 - fVar32 * fVar34);
      local_928[2] = fVar32 * fVar33 * _UNK_180b28a34 + fVar20 * fVar34 * _UNK_180b28a34 +
                     (local_928[0] * fStack_1170 - fStack_1174 * fVar35);
      local_928[3] = fStack_1174 * fVar34 * _UNK_180b28a38 + fVar20 * fVar35 * _UNK_180b28a38 +
                     (local_928[0] * fVar32 - fStack_1170 * fVar33);
      local_928[0] = fVar32 * fVar35 * _UNK_180b28a3c + fStack_1170 * fVar34 * _UNK_180b28a3c +
                     (local_928[0] * fVar20 - fStack_1174 * fVar33);
      local_948 = uVar16 | *(ulonglong *)(*(longlong *)(lVar3 + 0x140) + 0xe8);
      local_940 = local_940 | 1;
    }
    local_1178 = (float)((ulonglong)uVar19 >> 0x20);
    fStack_116c = (float)uVar19;
    FUN_1804b2e20(local_1148);
    pbVar9 = local_1168;
    if (param_14 != '\0') {
      bVar12 = *local_1168;
      if ((local_938 >> ((ulonglong)bVar12 & 0x3f) & 1) != 0) {
        FUN_180266c00(local_1148,(ulonglong)bVar12,lVar3);
        lVar18 = (longlong)(char)bVar12;
        fVar32 = afStack_1128[lVar18 * 4 + 0xf8];
        fVar20 = afStack_1128[lVar18 * 4 + 0xf9];
        param_13[2] = afStack_1128[lVar18 * 4 + 0xfa] * fVar36 + param_13[2];
        *param_13 = fVar32 * fVar36 + *param_13;
        param_13[1] = fVar20 * fVar36 + param_13[1];
      }
      bVar12 = pbVar9[1];
      if ((local_938 >> ((ulonglong)bVar12 & 0x3f) & 1) != 0) {
        FUN_180266c00(local_1148,(ulonglong)bVar12,lVar3);
        lVar18 = (longlong)(char)bVar12;
        fVar32 = afStack_1128[lVar18 * 4 + 0xf8];
        fVar20 = afStack_1128[lVar18 * 4 + 0xf9];
        param_13[0x1b] = afStack_1128[lVar18 * 4 + 0xfa] * fVar36 + param_13[0x1b];
        param_13[0x19] = fVar32 * fVar36 + param_13[0x19];
        param_13[0x1a] = fVar20 * fVar36 + param_13[0x1a];
      }
    }
    fStack_116c = DAT_180b27598;
    uVar16 = 0;
    in_XMM2 = ZEXT416((uint)DAT_180b27598);
    fVar32 = fVar36 * param_12;
    local_1178 = local_128 * fVar32 + *(float *)(param_3 + 0x1020);
    fStack_1174 = local_124 * fVar32 + *(float *)(param_3 + 0x1024);
    fStack_1170 = local_120 * fVar32 + *(float *)(param_3 + 0x1028);
    *(ulonglong *)(param_3 + 0x800) =
         *(ulonglong *)(param_3 + 0x800) | *(ulonglong *)(param_3 + 0x810);
    *(float *)(param_3 + 0x1020) = local_1178;
    *(float *)(param_3 + 0x1024) = fStack_1174;
    *(float *)(param_3 + 0x1028) = fStack_1170;
    *(float *)(param_3 + 0x102c) = fStack_116c;
    if ('\0' < *(char *)(param_3 + 0x1040)) {
      do {
        cVar11 = (char)uVar16;
        if ((*(ulonglong *)(param_3 + 0x810) >> (uVar16 & 0x3f) & 1) != 0) {
          uVar16 = (ulonglong)cVar11;
          local_1178 = local_928[uVar16 * 4];
          fStack_1174 = local_928[uVar16 * 4 + 1];
          fStack_1170 = local_928[uVar16 * 4 + 2];
          fStack_116c = local_928[uVar16 * 4 + 3];
          pfVar14 = (float *)(param_3 + (uVar16 + 0x82) * 0x10);
          fVar20 = pfVar14[1];
          fVar33 = pfVar14[2];
          fVar34 = pfVar14[3];
          fVar35 = local_1178 * *pfVar14;
          fVar21 = fStack_1174 * fVar20;
          fVar22 = fStack_1170 * fVar33;
          fVar23 = fStack_116c * fVar34;
          fVar24 = fVar23 + fVar35;
          fVar25 = fVar22 + fVar21;
          auVar4._4_4_ = fVar24 + fVar25;
          auVar4._0_4_ = fVar25 + fVar24;
          auVar4._8_4_ = fVar24 + fVar21 + fVar22;
          auVar4._12_4_ = fVar25 + fVar35 + fVar23;
          iVar10 = movmskps(cVar11 * 2,auVar4);
          if (iVar10 != 0) {
            local_1178 = (float)((uint)local_1178 ^ uVar8);
            fStack_1174 = (float)((uint)fStack_1174 ^ uVar8);
            fStack_1170 = (float)((uint)fStack_1170 ^ uVar8);
            fStack_116c = (float)((uint)fStack_116c ^ uVar8);
            in_XMM2 = ZEXT416((uint)fStack_116c);
          }
          pfVar1 = (float *)(param_3 + (uVar16 + 0x82) * 0x10);
          *pfVar1 = fVar32 * local_1178 + *pfVar14;
          pfVar1[1] = fVar32 * fStack_1174 + fVar20;
          pfVar1[2] = fVar32 * fStack_1170 + fVar33;
          pfVar1[3] = fVar32 * fStack_116c + fVar34;
          *(ulonglong *)(param_3 + 0x800) =
               *(ulonglong *)(param_3 + 0x800) |
               *(ulonglong *)(uVar16 * 0x1b0 + 0xe8 + *(longlong *)(lVar3 + 0x140));
          *(ulonglong *)(param_3 + 0x808) = *(ulonglong *)(param_3 + 0x808) | 1L << (uVar16 & 0x3f);
        }
        uVar16 = (ulonglong)(byte)(cVar11 + 1U);
      } while ((char)(cVar11 + 1U) < *(char *)(param_3 + 0x1040));
    }
  }
  fVar32 = DAT_180b26e1c;
  if (fVar36 < DAT_180b26e1c) {
    puVar17 = local_1148;
    lVar18 = 0x40;
    do {
      asset_metadata_get_self(puVar17);
      puVar17 = puVar17 + 0x10;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    pfVar14 = local_928;
    do {
      asset_metadata_get_self(pfVar14);
      pfVar14 = pfVar14 + 4;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    memset(local_1148,0,0x1050);
    fVar32 = fVar32 - fVar36;
    local_108 = *(char *)(param_3 + 0x1040);
    local_948 = local_948 | *(ulonglong *)(param_3 + 0x810);
    local_938 = *(ulonglong *)(param_3 + 0x810);
    bVar7 = false;
    local_106 = 0;
    iVar10 = 1;
    pfVar14 = param_5;
    plVar15 = local_1160;
    do {
      plVar15 = plVar15 + 1;
      pfVar14 = pfVar14 + 1;
      if ((*plVar15 != 0) && (0.0 < *pfVar14)) {
        uVar2 = param_11;
        if (1 < iVar10 - 7U) {
          uVar2 = param_8;
        }
        in_XMM2 = ZEXT416(uVar2);
        local_1188 = lVar3;
        FUN_1804855a0();
        bVar7 = true;
      }
      pbVar9 = local_1168;
      fVar20 = DAT_180b26c6c;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 9);
    if (bVar7) {
      fVar36 = fVar32 * param_12;
      if (local_940 != 0) {
        uVar16 = 0;
        if ('\0' < local_108) {
          do {
            if ((local_938 >> (uVar16 & 0x3f) & 1) != 0) {
              lVar13 = (longlong)(char)uVar16;
              fVar33 = local_928[lVar13 * 4];
              fVar34 = local_928[lVar13 * 4 + 1];
              fVar35 = local_928[lVar13 * 4 + 2];
              fVar21 = local_928[lVar13 * 4 + 3];
              fVar22 = fVar21 * fVar21 + fVar33 * fVar33;
              fVar23 = fVar35 * fVar35 + fVar34 * fVar34;
              fVar30 = fVar22 + fVar34 * fVar34 + fVar35 * fVar35;
              fVar31 = fVar23 + fVar33 * fVar33 + fVar21 * fVar21;
              auVar5._4_4_ = _UNK_180b27bc4 + fVar22 + fVar23;
              auVar5._0_4_ = ram0x000180b27bc0 + fVar23 + fVar22;
              auVar5._8_4_ = _UNK_180b27bc8 + fVar30;
              auVar5._12_4_ = _UNK_180b27bcc + fVar31;
              in_XMM2 = rsqrtps(in_XMM2,auVar5);
              fVar24 = in_XMM2._0_4_;
              fVar25 = in_XMM2._4_4_;
              fVar28 = in_XMM2._8_4_;
              fVar29 = in_XMM2._12_4_;
              local_928[lVar13 * 4] =
                   (_DAT_180b28510 - fVar24 * fVar24 * (fVar23 + fVar22)) * _DAT_180b27fa0 * fVar24
                   * fVar33;
              local_928[lVar13 * 4 + 1] =
                   (_UNK_180b28514 - fVar25 * fVar25 * (fVar22 + fVar23)) * _UNK_180b27fa4 * fVar25
                   * fVar34;
              local_928[lVar13 * 4 + 2] =
                   (_UNK_180b28518 - fVar28 * fVar28 * fVar30) * _UNK_180b27fa8 * fVar28 * fVar35;
              local_928[lVar13 * 4 + 3] =
                   (_UNK_180b2851c - fVar29 * fVar29 * fVar31) * _UNK_180b27fac * fVar29 * fVar21;
            }
            bVar12 = (char)uVar16 + 1;
            uVar16 = (ulonglong)bVar12;
          } while ((char)bVar12 < local_108);
        }
        if (param_14 != '\0') {
          pfVar14 = param_13 + 1;
          lVar13 = 0;
          do {
            bVar12 = pbVar9[lVar13];
            if ((local_938 >> ((ulonglong)bVar12 & 0x3f) & 1) != 0) {
              FUN_180266c00(local_1148,(ulonglong)bVar12,lVar3);
              fVar33 = param_6[1];
              fVar34 = *param_6;
              lVar18 = (longlong)(char)bVar12;
              fVar21 = afStack_1128[lVar18 * 4 + 0xfa];
              fVar35 = *(float *)(lVar18 * 0x1b0 + 0x38 + *(longlong *)(lVar3 + 0x140));
              fVar23 = (fVar34 * afStack_1128[lVar18 * 4 + 0xf8] +
                       fVar33 * afStack_1128[lVar18 * 4 + 0xf9]) * pfVar14[0x16];
              fVar24 = pfVar14[0x16] + DAT_180b26e1c;
              fVar22 = fVar34 * afStack_1128[lVar18 * 4 + 0xf9] -
                       fVar33 * afStack_1128[lVar18 * 4 + 0xf8];
              local_1178 = fVar34 * fVar23 - fVar33 * fVar22;
              fStack_1174 = fVar34 * fVar22 + fVar33 * fVar23;
              local_1168 = (byte *)CONCAT44(fStack_1174,local_1178);
              pfVar14[-1] = local_1178 * fVar32 + pfVar14[-1];
              *pfVar14 = fStack_1174 * fVar32 + *pfVar14;
              pfVar14[1] = ((fVar21 - fVar35) * fVar24 * fVar20 + fVar35) * fVar32 + pfVar14[1];
            }
            lVar13 = lVar13 + 1;
            pfVar14 = pfVar14 + 0x19;
            param_3 = local_1158;
          } while (lVar13 < 2);
        }
      }
      bVar12 = 0;
      fStack_116c = *(float *)(param_3 + 0x102c);
      fVar32 = (param_13[0x30] + param_13[0x17]) * DAT_180b26b00;
      *(ulonglong *)(param_3 + 0x800) =
           *(ulonglong *)(param_3 + 0x800) | *(ulonglong *)(param_3 + 0x810);
      local_1178 = local_128 * fVar36 + *(float *)(param_3 + 0x1020);
      fStack_1174 = *(float *)(param_3 + 0x1024) + local_124 * fVar36;
      fStack_1170 = (local_120 * fVar36 + *(float *)(param_3 + 0x1028)) -
                    (fVar20 - fVar32) * local_120 * fVar36;
      *(float *)(param_3 + 0x1020) = local_1178;
      *(float *)(param_3 + 0x1024) = fStack_1174;
      *(float *)(param_3 + 0x1028) = fStack_1170;
      *(float *)(param_3 + 0x102c) = fStack_116c;
      if ('\0' < *(char *)(param_3 + 0x1040)) {
        do {
          if ((*(ulonglong *)(param_3 + 0x810) >> ((ulonglong)bVar12 & 0x3f) & 1) != 0) {
            uVar16 = (ulonglong)(char)bVar12;
            local_1178 = local_928[uVar16 * 4];
            fStack_1174 = local_928[uVar16 * 4 + 1];
            fStack_1170 = local_928[uVar16 * 4 + 2];
            fStack_116c = local_928[uVar16 * 4 + 3];
            pfVar14 = (float *)(param_3 + (uVar16 + 0x82) * 0x10);
            fVar32 = pfVar14[1];
            fVar20 = pfVar14[2];
            fVar33 = pfVar14[3];
            fVar34 = *pfVar14 * local_1178;
            fVar35 = fVar32 * fStack_1174;
            fVar21 = fVar20 * fStack_1170;
            fVar22 = fVar33 * fStack_116c;
            fVar23 = fVar22 + fVar34;
            fVar24 = fVar21 + fVar35;
            auVar6._4_4_ = fVar23 + fVar24;
            auVar6._0_4_ = fVar24 + fVar23;
            auVar6._8_4_ = fVar23 + fVar35 + fVar21;
            auVar6._12_4_ = fVar24 + fVar34 + fVar22;
            iVar10 = movmskps((char)bVar12 * 2,auVar6);
            if (iVar10 != 0) {
              local_1178 = (float)((uint)local_1178 ^ uVar8);
              fStack_1174 = (float)((uint)fStack_1174 ^ uVar8);
              fStack_1170 = (float)((uint)fStack_1170 ^ uVar8);
              fStack_116c = (float)((uint)fStack_116c ^ uVar8);
            }
            pfVar1 = (float *)(param_3 + (uVar16 + 0x82) * 0x10);
            *pfVar1 = *pfVar14 + fVar36 * local_1178;
            pfVar1[1] = fVar32 + fVar36 * fStack_1174;
            pfVar1[2] = fVar20 + fVar36 * fStack_1170;
            pfVar1[3] = fVar33 + fVar36 * fStack_116c;
            *(ulonglong *)(param_3 + 0x800) =
                 *(ulonglong *)(param_3 + 0x800) |
                 *(ulonglong *)(uVar16 * 0x1b0 + 0xe8 + *(longlong *)(lVar3 + 0x140));
            *(ulonglong *)(param_3 + 0x808) =
                 *(ulonglong *)(param_3 + 0x808) | 1L << (uVar16 & 0x3f);
          }
          bVar12 = bVar12 + 1;
        } while ((char)bVar12 < *(char *)(param_3 + 0x1040));
      }
    }
  }
  uVar19 = local_1150;
  iVar10 = 10;
  plVar15 = local_1160 + 10;
  do {
    param_5 = param_5 + 1;
    if ((*plVar15 != 0) && (0.0 < param_12 * *param_5)) {
      local_1188 = lVar3;
      FUN_1804855a0(*plVar15,uVar19);
    }
    iVar10 = iVar10 + 1;
    plVar15 = plVar15 + 1;
  } while (iVar10 < 0x12);
  return;
}




/* FUN_1807575a0 @ 0x1807575a0 */

void FUN_1807575a0(undefined8 *param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float _Y;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float local_res10;
  float local_res14;
  
  puVar4 = param_6;
  _Y = DAT_180b26e1c;
  *param_6 = 0;
  param_6[1] = 0;
  *(undefined4 *)(param_6 + 2) = 0;
  param_6[3] = 0;
  param_6[4] = 0;
  *(undefined4 *)(param_6 + 5) = 0;
  fVar1 = *param_2;
  fVar8 = param_2[9];
  fVar7 = (fVar1 * DAT_180b271e0 - DAT_180b27290) * fVar1 + DAT_180b27244;
  if (0.0 < fVar8) {
    lVar5 = FUN_180758420(param_1[9]);
    fVar9 = *(float *)(lVar5 + 0x14) - *(float *)(lVar5 + 0x1c);
    if (fVar9 < 0.0) {
      fVar9 = fVar9 + _Y;
    }
    fVar2 = *(float *)(lVar5 + 0xc);
    lVar5 = FUN_180758420(param_1[9]);
    fVar3 = *(float *)(lVar5 + 0x14);
    lVar5 = FUN_180758420(param_1[9]);
    param_6._0_4_ = fVar3;
    param_6._4_4_ = fmodf(fVar3 + *(float *)(lVar5 + 0xc),_Y);
    lVar5 = FUN_180758420(param_1[9]);
    FUN_180770010(puVar4,*(undefined4 *)(lVar5 + 0xc),&param_6,fVar9 + fVar2,param_4,fVar8);
    lVar5 = FUN_180758420(param_1[9]);
    fVar9 = *(float *)(lVar5 + 0x18) - *(float *)(lVar5 + 0x20);
    if (fVar9 < 0.0) {
      fVar9 = fVar9 + _Y;
    }
    fVar2 = *(float *)(lVar5 + 0x10);
    lVar5 = FUN_180758420(param_1[9]);
    fVar3 = *(float *)(lVar5 + 0x18);
    lVar5 = FUN_180758420(param_1[9]);
    param_6._0_4_ = fVar3;
    param_6._4_4_ = fmodf(fVar3 + *(float *)(lVar5 + 0x10),_Y);
    lVar5 = FUN_180758420(param_1[9]);
    FUN_180770010(puVar4 + 3,*(undefined4 *)(lVar5 + 0x10),&param_6,fVar9 + fVar2,param_4,fVar8);
  }
  if (fVar7 * fVar1 * fVar1 * fVar1 + fVar8 < _Y) {
    iVar6 = 1;
    do {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      fVar1 = *param_2;
      if (0.0 < fVar1) {
        uVar10 = param_5;
        if (1 < iVar6 - 7U) {
          uVar10 = param_3;
        }
        lVar5 = FUN_180758420(*param_1);
        fVar8 = *(float *)(lVar5 + 0x14) - *(float *)(lVar5 + 0x1c);
        if (fVar8 < 0.0) {
          fVar8 = fVar8 + _Y;
        }
        fVar7 = *(float *)(lVar5 + 0xc);
        lVar5 = FUN_180758420(*param_1);
        fVar9 = *(float *)(lVar5 + 0x14);
        lVar5 = FUN_180758420(*param_1);
        param_6._0_4_ = fVar9;
        param_6._4_4_ = fmodf(fVar9 + *(float *)(lVar5 + 0xc),_Y);
        lVar5 = FUN_180758420(*param_1);
        FUN_180770010(puVar4,*(undefined4 *)(lVar5 + 0xc),&param_6,fVar8 + fVar7,uVar10,fVar1);
        fVar1 = *param_2;
        lVar5 = FUN_180758420(*param_1);
        fVar8 = *(float *)(lVar5 + 0x18) - *(float *)(lVar5 + 0x20);
        if (fVar8 < 0.0) {
          fVar8 = fVar8 + _Y;
        }
        fVar7 = *(float *)(lVar5 + 0x10);
        lVar5 = FUN_180758420(*param_1);
        fVar9 = *(float *)(lVar5 + 0x18);
        lVar5 = FUN_180758420(*param_1);
        local_res10 = fVar9;
        local_res14 = fmodf(fVar9 + *(float *)(lVar5 + 0x10),_Y);
        lVar5 = FUN_180758420(*param_1);
        FUN_180770010(puVar4 + 3,*(undefined4 *)(lVar5 + 0x10),&local_res10,fVar8 + fVar7,uVar10,
                      fVar1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 9);
  }
  FUN_1807700a0(puVar4);
  FUN_1807700a0(puVar4 + 3);
  return;
}




/* FUN_180757950 @ 0x180757950 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180757950(undefined8 *param_1,float *param_2,longlong param_3,undefined4 param_4,
                     char param_5,float *param_6,float *param_7,float param_8,float param_9,
                     uint param_10,float param_11,uint param_12)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  float *pfVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  float fVar17;
  undefined1 auVar16 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 in_XMM2 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_11c8 [32];
  longlong local_11a8;
  char *local_11a0;
  char local_1198 [8];
  undefined8 local_1190;
  undefined8 local_1188;
  undefined8 local_1178;
  longlong local_1170;
  undefined8 local_1168;
  undefined8 uStack_1160;
  undefined8 local_1158;
  longlong local_1150;
  char local_1148;
  undefined8 local_1140;
  undefined1 local_1138 [32];
  undefined1 local_1118 [16];
  undefined8 local_1108;
  undefined1 local_10f8 [32];
  float afStack_10d8 [248];
  undefined8 auStack_cf8 [128];
  ulonglong local_8f8;
  longlong local_8f0;
  ulonglong local_8e8;
  float local_8d8 [520];
  char local_b8;
  undefined1 local_b6;
  ulonglong local_a8;
  
  local_1140 = 0xfffffffffffffffe;
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_11c8;
  local_1190 = CONCAT44(local_1190._4_4_,param_4);
  local_1198[0] = param_5;
  puVar12 = local_10f8;
  lVar8 = 0x40;
  lVar9 = 0x40;
  do {
    asset_metadata_get_self(puVar12);
    puVar12 = puVar12 + 0x10;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  pfVar13 = local_8d8;
  do {
    asset_metadata_get_self(pfVar13);
    pfVar13 = pfVar13 + 4;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  cVar5 = *(char *)(param_3 + 0x148);
  memset(local_10f8,0,0x1050);
  cVar4 = local_1198[0];
  local_b8 = cVar5;
  local_b6 = 0;
  cVar5 = local_1198[0];
  do {
    local_8e8 = local_8e8 | 1L << ((longlong)cVar5 & 0x3fU);
    local_8f8 = local_8f8 | local_8e8;
    cVar5 = *(char *)((longlong)cVar5 + 0x100U + param_3);
  } while (-1 < cVar5);
  *(undefined **)param_2 = PTR_180ae1378;
  fVar30 = DAT_180b26e1c;
  fVar17 = DAT_180b26e0c;
  fVar28 = *param_6;
  fVar27 = ((fVar28 * DAT_180b271e0 - DAT_180b27290) * fVar28 + DAT_180b27244) *
           fVar28 * fVar28 * fVar28;
  fVar29 = fVar27 + param_6[9];
  fVar28 = 0.0;
  if (fVar29 <= 0.0) {
    iVar11 = 1;
    puVar10 = param_1;
    do {
      param_6 = param_6 + 1;
      puVar10 = puVar10 + 1;
      if (0.0 < *param_6) {
        if (fVar30 <= *param_6) {
          iVar2 = *(int *)(param_1[iVar11] + 0x18c);
          lVar8 = FUN_180758420();
          fVar28 = *(float *)(lVar8 + 0x14 + (longlong)(int)(float)local_1190 * 4);
          FUN_180758420(param_1[iVar11]);
          iVar3 = *(int *)(param_1[iVar11] + 400);
          iVar11 = *(int *)(param_1[iVar11] + 0x18c);
          local_1198[1] = 1;
          FUN_180487080(&local_1178);
          local_11a0 = local_1198 + 1;
          local_11a8 = param_3;
          FUN_180615790(local_1178,local_1138,local_1198[0],
                        (float)(iVar3 - iVar11) * fVar28 + (float)iVar2);
          if (((char)local_1168 == '\0') && (*(char *)(local_1170 + 0x194) != '\0')) {
            LOCK();
            *(int *)(local_1170 + 0xd8) = *(int *)(local_1170 + 0xd8) + -1;
            UNLOCK();
          }
          fVar28 = param_7[1];
          fVar17 = *param_7;
          local_1188._0_4_ = (float)local_1138._16_8_;
          local_1188._4_4_ = SUB84(local_1138._16_8_,4);
          param_9 = ((float)local_1188 * fVar17 + local_1188._4_4_ * fVar28) * param_9;
          fVar30 = (float)((uint)fVar28 ^ DAT_180b28980) * (float)local_1188 +
                   local_1188._4_4_ * fVar17;
          local_1188 = CONCAT44(fVar17 * fVar30 + fVar28 * param_9,
                                fVar17 * param_9 + (float)((uint)fVar28 ^ DAT_180b28980) * fVar30);
          *(undefined8 *)param_2 = local_1188;
          return param_2;
        }
        uVar1 = param_12;
        if (1 < iVar11 - 7U) {
          uVar1 = param_10;
        }
        in_XMM2 = ZEXT416(uVar1);
        local_11a8 = param_3;
        FUN_1804855a0(*puVar10);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 9);
    if (local_8f0 != 0) {
      uVar7 = 0;
      if ('\0' < local_b8) {
        do {
          if ((local_8e8 >> (uVar7 & 0x3f) & 1) != 0) {
            lVar8 = (longlong)(char)uVar7;
            fVar28 = local_8d8[lVar8 * 4];
            fVar17 = local_8d8[lVar8 * 4 + 1];
            fVar27 = local_8d8[lVar8 * 4 + 2];
            fVar18 = local_8d8[lVar8 * 4 + 3];
            fVar19 = fVar18 * fVar18 + fVar28 * fVar28;
            fVar20 = fVar27 * fVar27 + fVar17 * fVar17;
            fVar25 = fVar19 + fVar17 * fVar17 + fVar27 * fVar27;
            fVar26 = fVar20 + fVar28 * fVar28 + fVar18 * fVar18;
            auVar16._0_4_ = ram0x000180b27bc0 + fVar20 + fVar19;
            auVar16._4_4_ = _UNK_180b27bc4 + fVar19 + fVar20;
            auVar16._8_4_ = _UNK_180b27bc8 + fVar25;
            auVar16._12_4_ = _UNK_180b27bcc + fVar26;
            in_XMM2 = rsqrtps(in_XMM2,auVar16);
            fVar21 = in_XMM2._0_4_;
            fVar22 = in_XMM2._4_4_;
            fVar23 = in_XMM2._8_4_;
            fVar24 = in_XMM2._12_4_;
            local_8d8[lVar8 * 4] =
                 (_DAT_180b28510 - fVar21 * fVar21 * (fVar20 + fVar19)) * _DAT_180b27fa0 * fVar21 *
                 fVar28;
            local_8d8[lVar8 * 4 + 1] =
                 (_UNK_180b28514 - fVar22 * fVar22 * (fVar19 + fVar20)) * _UNK_180b27fa4 * fVar22 *
                 fVar17;
            local_8d8[lVar8 * 4 + 2] =
                 (_UNK_180b28518 - fVar23 * fVar23 * fVar25) * _UNK_180b27fa8 * fVar23 * fVar27;
            local_8d8[lVar8 * 4 + 3] =
                 (_UNK_180b2851c - fVar24 * fVar24 * fVar26) * _UNK_180b27fac * fVar24 * fVar18;
          }
          bVar6 = (char)uVar7 + 1;
          uVar7 = (ulonglong)bVar6;
        } while ((char)bVar6 < local_b8);
      }
      lVar8 = (longlong)local_1198[0];
      FUN_180266c00(local_10f8,local_1198[0],param_3);
      fVar28 = param_7[1];
      fVar17 = *param_7;
      local_1190._0_4_ = (float)auStack_cf8[lVar8 * 2];
      local_1190._4_4_ = (float)((ulonglong)auStack_cf8[lVar8 * 2] >> 0x20);
      param_9 = ((float)local_1190 * fVar17 + local_1190._4_4_ * fVar28) * param_9;
      fVar27 = (float)((uint)fVar28 ^ DAT_180b28980) * (float)local_1190 + local_1190._4_4_ * fVar17
      ;
      fVar30 = fVar30 - fVar29;
      *param_2 = (fVar17 * param_9 + (float)((uint)fVar28 ^ DAT_180b28980) * fVar27) * fVar30 +
                 *param_2;
      param_2[1] = (fVar17 * fVar27 + fVar28 * param_9) * fVar30 + param_2[1];
    }
  }
  else {
    fVar30 = DAT_180b26e1c / fVar29;
    iVar11 = 0;
    do {
      if (iVar11 == 0) {
        lVar8 = 0;
        fVar18 = fVar27;
      }
      else {
        fVar18 = param_6[9];
        lVar8 = 9;
      }
      if (fVar17 <= fVar18 * fVar30) {
        if (iVar11 != 0) {
          lVar9 = FUN_180758420(param_1[lVar8]);
          fVar28 = *(float *)(lVar9 + 0x14 + (longlong)(int)(float)local_1190 * 4);
          FUN_180758420(param_1[lVar8]);
        }
        iVar11 = *(int *)(param_1[lVar8] + 0x18c);
        iVar2 = *(int *)(param_1[lVar8] + 400);
        local_1198[0] = '\x01';
        FUN_180487080(&local_1158);
        local_11a0 = local_1198;
        local_11a8 = param_3;
        FUN_180615790(local_1158,local_1118,cVar4,(float)(iVar2 - iVar11) * fVar28 + (float)iVar11);
        if ((local_1148 == '\0') && (*(char *)(local_1150 + 0x194) != '\0')) {
          LOCK();
          *(int *)(local_1150 + 0xd8) = *(int *)(local_1150 + 0xd8) + -1;
          UNLOCK();
        }
        goto LAB_180757d11;
      }
      if (0.0 < param_6[lVar8]) {
        fVar18 = param_11;
        if (iVar11 == 0) {
          fVar18 = fVar28;
        }
        in_XMM2 = ZEXT416((uint)fVar18);
        local_11a8 = param_3;
        FUN_1804855a0(param_1[lVar8]);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 2);
    uVar7 = 0;
    if ('\0' < local_b8) {
      do {
        if ((local_8e8 >> (uVar7 & 0x3f) & 1) != 0) {
          lVar8 = (longlong)(char)uVar7;
          fVar28 = local_8d8[lVar8 * 4];
          fVar17 = local_8d8[lVar8 * 4 + 1];
          fVar30 = local_8d8[lVar8 * 4 + 2];
          fVar27 = local_8d8[lVar8 * 4 + 3];
          fVar18 = fVar27 * fVar27 + fVar28 * fVar28;
          fVar19 = fVar30 * fVar30 + fVar17 * fVar17;
          fVar24 = fVar18 + fVar17 * fVar17 + fVar30 * fVar30;
          fVar25 = fVar19 + fVar28 * fVar28 + fVar27 * fVar27;
          auVar15._0_4_ = ram0x000180b27bc0 + fVar19 + fVar18;
          auVar15._4_4_ = _UNK_180b27bc4 + fVar18 + fVar19;
          auVar15._8_4_ = _UNK_180b27bc8 + fVar24;
          auVar15._12_4_ = _UNK_180b27bcc + fVar25;
          in_XMM2 = rsqrtps(in_XMM2,auVar15);
          fVar20 = in_XMM2._0_4_;
          fVar21 = in_XMM2._4_4_;
          fVar22 = in_XMM2._8_4_;
          fVar23 = in_XMM2._12_4_;
          local_8d8[lVar8 * 4] =
               (_DAT_180b28510 - fVar20 * fVar20 * (fVar19 + fVar18)) * _DAT_180b27fa0 * fVar20 *
               fVar28;
          local_8d8[lVar8 * 4 + 1] =
               (_UNK_180b28514 - fVar21 * fVar21 * (fVar18 + fVar19)) * _UNK_180b27fa4 * fVar21 *
               fVar17;
          local_8d8[lVar8 * 4 + 2] =
               (_UNK_180b28518 - fVar22 * fVar22 * fVar24) * _UNK_180b27fa8 * fVar22 * fVar30;
          local_8d8[lVar8 * 4 + 3] =
               (_UNK_180b2851c - fVar23 * fVar23 * fVar25) * _UNK_180b27fac * fVar23 * fVar27;
        }
        bVar6 = (char)uVar7 + 1;
        uVar7 = (ulonglong)bVar6;
      } while ((char)bVar6 < local_b8);
    }
    FUN_180266c00(local_10f8,cVar4,param_3);
    local_1168 = auStack_cf8[(longlong)cVar4 * 2];
    uStack_1160 = auStack_cf8[(longlong)cVar4 * 2 + 1];
    local_1190._0_4_ = (float)local_1168;
    local_1190._4_4_ = (float)((ulonglong)local_1168 >> 0x20);
    local_1188 = CONCAT44(local_1190._4_4_ * fVar29,(float)local_1190 * fVar29);
    local_1108 = local_1188;
    local_1190 = local_1168;
LAB_180757d11:
    *(undefined8 *)param_2 = local_1108;
    if (fVar29 * param_8 != 0.0) {
      uVar14 = FUN_1809dd4e0((uint)(fVar29 * param_8) ^ DAT_180b28980);
      fVar17 = (float)((ulonglong)uVar14 >> 0x20);
      fVar28 = param_2[1];
      param_2[1] = fVar17 * fVar28 + (float)uVar14 * *param_2;
      *param_2 = fVar17 * *param_2 - (float)uVar14 * fVar28;
    }
  }
  return param_2;
}




/* FUN_180758100 @ 0x180758100 */

void FUN_180758100(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5,float param_6,float param_7,float param_8,float param_9,
                  float param_10,float param_11,char param_12)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 local_res10 [8];
  undefined8 local_res18;
  undefined8 local_f8;
  longlong local_f0;
  char local_e8;
  undefined8 local_e0;
  longlong local_d8;
  char local_d0;
  undefined8 local_c8;
  undefined1 local_b8 [32];
  undefined1 local_98 [96];
  
  local_c8 = 0xfffffffffffffffe;
  uVar1 = *(undefined8 *)(param_2 + 0x248);
  fVar7 = (DAT_180b26e1c - param_10) - param_11;
  iVar5 = 0;
  local_res18 = param_3;
  do {
    fVar6 = param_10;
    switch(iVar5) {
    case 0:
      fVar6 = fVar7 * param_9;
      break;
    case 1:
      fVar6 = (DAT_180b26e1c - param_9) * fVar7;
      break;
    case 2:
      goto joined_r0x0001807581d6;
    case 3:
      fVar6 = param_11;
joined_r0x0001807581d6:
      if (param_12 == '\0') break;
      goto switchD_180758196_default;
    case 4:
      goto joined_r0x0001807581f5;
    case 5:
      fVar6 = param_11;
joined_r0x0001807581f5:
      if (param_12 != '\0') break;
    default:
      goto switchD_180758196_default;
    }
    fVar6 = param_8 * fVar6;
    if (DAT_180b268a0 < fVar6) {
      fVar8 = param_6;
      if (iVar5 - 2U < 4) {
        fVar8 = param_7;
      }
      FUN_1804855a0(*param_1,param_3,fVar8,fVar6,uVar1);
      if (*(longlong *)(param_4 + 0x810) != 0) {
        FUN_1804855a0(param_1[6],param_4,fVar8,fVar6,uVar1);
      }
      cVar3 = FUN_1804b2ed0(param_5,0);
      param_3 = local_res18;
      if (-1 < cVar3) {
        uVar4 = FUN_1804b2eb0();
        lVar2 = *param_1;
        fVar8 = (float)(*(int *)(lVar2 + 400) - *(int *)(lVar2 + 0x18c)) * fVar8 +
                (float)*(int *)(lVar2 + 0x18c);
        local_res10[0] = 0;
        FUN_180487080(&local_f8,lVar2,fVar8,0);
        FUN_180490d80(local_f8,local_b8,cVar3,fVar8,uVar1,local_res10);
        if ((local_e8 == '\0') && (*(char *)(local_f0 + 0x194) != '\0')) {
          LOCK();
          *(int *)(local_f0 + 0xd8) = *(int *)(local_f0 + 0xd8) + -1;
          UNLOCK();
        }
        FUN_180487080(&local_e0,*param_1,fVar8,0);
        FUN_180490d80(local_e0,local_98,uVar4,fVar8,uVar1,local_res10);
        if ((local_d0 == '\0') && (*(char *)(local_d8 + 0x194) != '\0')) {
          LOCK();
          *(int *)(local_d8 + 0xd8) = *(int *)(local_d8 + 0xd8) + -1;
          UNLOCK();
        }
        FUN_180485860(param_5,cVar3,local_b8,fVar6);
        FUN_180485860(param_5,uVar4,local_98,fVar6);
        param_3 = local_res18;
      }
    }
switchD_180758196_default:
    iVar5 = iVar5 + 1;
    param_1 = param_1 + 1;
    if (5 < iVar5) {
      return;
    }
  } while( true );
}




/* FUN_180758420 @ 0x180758420 */

undefined8 FUN_180758420(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)(param_1 + 0x198);
  iVar2 = 0;
  do {
    if ((longlong *)*plVar3 != (longlong *)0x0) {
      iVar1 = (**(code **)(*(longlong *)*plVar3 + 0x10))();
      if (iVar1 == 2) {
        return *(undefined8 *)(param_1 + 0x198 + (longlong)iVar2 * 8);
      }
    }
    iVar2 = iVar2 + 1;
    plVar3 = plVar3 + 1;
  } while (iVar2 < 2);
  return 0;
}




/* FUN_180758490 @ 0x180758490 */

undefined8 FUN_180758490(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  
  iVar3 = 0;
  lVar1 = *(longlong *)(param_1 + (longlong)param_2 * 8);
  plVar4 = (longlong *)(lVar1 + 0x198);
  do {
    if ((longlong *)*plVar4 != (longlong *)0x0) {
      iVar2 = (**(code **)(*(longlong *)*plVar4 + 0x10))();
      if (iVar2 == 1) {
        return *(undefined8 *)(lVar1 + 0x198 + (longlong)iVar3 * 8);
      }
    }
    iVar3 = iVar3 + 1;
    plVar4 = plVar4 + 1;
  } while (iVar3 < 2);
  return 0;
}




/* FUN_180758500 @ 0x180758500 */

void FUN_180758500(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  float param_5,float param_6,float param_7,float param_8,char param_9,
                  longlong param_10,int *param_11)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = DAT_180b268a0;
  iVar3 = 0;
  fVar7 = (DAT_180b26e1c - param_8) - param_7;
  uVar1 = *(undefined8 *)(param_10 + 0x248);
  fVar6 = DAT_180b27698;
  do {
    switch(iVar3) {
    case 0:
      fVar5 = fVar7 * param_6 * param_5;
      break;
    case 1:
      fVar5 = (DAT_180b26e1c - param_6) * fVar7 * param_5;
      break;
    case 2:
      if (param_9 != '\0') goto switchD_1807585c7_default;
      fVar5 = param_5 * param_8;
      break;
    case 3:
      if (param_9 != '\0') goto switchD_1807585c7_default;
      fVar5 = param_5 * param_7;
      break;
    case 4:
      if (param_9 == '\0') goto switchD_1807585c7_default;
      fVar5 = param_5 * param_8;
      break;
    case 5:
      if (param_9 == '\0') goto switchD_1807585c7_default;
      fVar5 = param_5 * param_7;
      break;
    default:
switchD_1807585c7_default:
      fVar5 = 0.0;
    }
    if ((param_11 != (int *)0x0) && (fVar6 < fVar5)) {
      *param_11 = iVar3;
      fVar6 = fVar5;
    }
    if (fVar2 < fVar5) {
      uVar4 = param_3;
      if (iVar3 - 2U < 4) {
        uVar4 = param_4;
      }
      FUN_1804855a0(*param_1,param_2,uVar4,fVar5,uVar1);
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    if (5 < iVar3) {
      return;
    }
  } while( true );
}




/* FUN_1807586f0 @ 0x1807586f0 */

float FUN_1807586f0(longlong *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  lVar3 = FUN_180758490(param_1,0);
  fVar1 = *(float *)(*param_1 + 0x188);
  fVar4 = fVar1;
  if (*(float *)(lVar3 + 8) != 0.0) {
    fVar2 = *(float *)(param_1[1] + 0x188);
    lVar3 = FUN_180758490(param_1,0);
    fVar4 = *(float *)(lVar3 + 0xc);
    fVar5 = *(float *)(lVar3 + 0x10);
    fVar6 = fVar4;
    if (fVar4 < 0.0) {
      fVar6 = (float)((uint)fVar5 ^ DAT_180b28980);
      fVar5 = (float)((uint)fVar4 ^ DAT_180b28980);
    }
    fVar5 = (param_2 - fVar6) / (fVar5 - fVar6);
    if (fVar5 <= DAT_180b26e1c) {
      fVar4 = fVar2;
      if (0.0 < fVar5) {
        fVar4 = (fVar1 - fVar2) * fVar5 + fVar2;
      }
    }
    else {
      fVar5 = SQRT(fVar5) * (fVar1 - fVar2) + fVar2;
      fVar4 = fVar1 * DAT_180b26cec;
      if ((fVar1 * DAT_180b26cec <= fVar5) &&
         (fVar4 = fVar2 * DAT_180b26ed8, fVar5 <= fVar2 * DAT_180b26ed8)) {
        fVar4 = fVar5;
      }
    }
  }
  return fVar4;
}




/* FUN_180758800 @ 0x180758800 */

float FUN_180758800(longlong param_1,float param_2)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x10) + 0x188);
  if (0.0 < param_2) {
    lVar2 = FUN_180758490(param_1,2);
    fVar4 = *(float *)(lVar2 + 8) / (fVar1 * param_2);
    fVar3 = fVar1 * DAT_180b26cec;
    if ((fVar1 * DAT_180b26cec <= fVar4) &&
       (fVar3 = fVar1 * DAT_180b26ed8, fVar4 <= fVar1 * DAT_180b26ed8)) {
      fVar3 = fVar4;
    }
    return fVar3;
  }
  return fVar1;
}




/* FUN_180758890 @ 0x180758890 */

void FUN_180758890(longlong *param_1,longlong *param_2,longlong *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *_Dst;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *_Src;
  size_t _Size;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  longlong local_res8;
  undefined8 local_res18;
  undefined8 uVar13;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  undefined4 local_48;
  
  uVar13 = 0xfffffffffffffffe;
  lVar5 = param_2[1];
  param_1[9] = *param_2;
  param_1[10] = lVar5;
  lVar5 = param_2[3];
  param_1[0xb] = param_2[2];
  param_1[0xc] = lVar5;
  lVar5 = param_2[5];
  param_1[0xd] = param_2[4];
  param_1[0xe] = lVar5;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x34);
  lVar5 = param_2[7];
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(int *)(param_1 + 0xf) = (int)param_2[6];
  *(undefined4 *)((longlong)param_1 + 0x7c) = uVar1;
  *(int *)(param_1 + 0x10) = (int)lVar5;
  *(undefined4 *)((longlong)param_1 + 0x84) = uVar2;
  lVar5 = param_3[1] - *param_3 >> 4;
  local_60 = (undefined8 *)0x0;
  puStack_58 = (undefined8 *)0x0;
  puVar9 = (undefined8 *)0x0;
  local_50 = (undefined8 *)0x0;
  local_48 = 3;
  iVar4 = (int)lVar5;
  local_res8 = (longlong)iVar4;
  if (iVar4 != 0) {
    puStack_58 = (undefined8 *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,local_res8 * 8,
                               CONCAT71((int7)(int3)((ulonglong)lVar5 >> 8),3),param_3,
                               0xfffffffffffffffe);
    local_50 = puStack_58 + local_res8;
  }
  puVar8 = local_50;
  _Dst = puStack_58;
  _Src = puStack_58;
  puVar11 = puVar9;
  local_60 = puStack_58;
  if (0 < local_res8) {
    do {
      puVar3 = puStack_58;
      lVar5 = *param_3;
      if (puStack_58 < puVar8) {
        *puStack_58 = *(undefined8 *)((longlong)puVar11 + lVar5);
        _Dst = _Src;
        puVar10 = puStack_58;
      }
      else {
        lVar6 = (longlong)puStack_58 - (longlong)_Src >> 3;
        if (lVar6 == 0) {
          lVar6 = 1;
LAB_1807589b2:
          _Dst = (undefined8 *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,
                               CONCAT71((int7)((ulonglong)local_res8 >> 8),3),param_3,uVar13);
        }
        else {
          lVar6 = lVar6 * 2;
          _Dst = puVar9;
          if (lVar6 != 0) goto LAB_1807589b2;
        }
        puVar10 = _Dst;
        if (_Src != puVar3) {
          _Size = (longlong)puVar3 - (longlong)_Src;
          pvVar7 = memmove(_Dst,_Src,_Size);
          puVar10 = (undefined8 *)((longlong)pvVar7 + ((longlong)_Size >> 3) * 8);
        }
        *puVar10 = *(undefined8 *)((longlong)puVar11 + lVar5);
        if (_Src != (undefined8 *)0x0) {
          FUN_18074b280(_Src);
        }
        puVar8 = _Dst + lVar6;
        local_60 = _Dst;
        local_50 = puVar8;
      }
      puStack_58 = puVar10 + 1;
      local_res8 = local_res8 + -1;
      _Src = _Dst;
      puVar11 = puVar11 + 2;
    } while (local_res8 != 0);
  }
  lVar5 = (longlong)puStack_58 - (longlong)_Dst;
  FUN_18073ccb0(_Dst,puStack_58);
  FUN_18073b930(param_1,&local_60,lVar5 >> 3 & 0xffffffff,1);
  FUN_1803bae60(param_1 + 0x11,param_1[1] - *param_1 >> 3);
  puVar8 = puVar9;
  if (param_1[1] - *param_1 >> 3 != 0) {
    do {
      local_res18 = CONCAT44(*(undefined4 *)((longlong)puVar9 + *param_1 + 4),
                             *(undefined4 *)((longlong)puVar9 + *param_1));
      *(undefined8 *)((longlong)puVar9 + param_1[0x11]) = local_res18;
      uVar12 = (int)puVar8 + 1;
      puVar9 = puVar9 + 1;
      puVar8 = (undefined8 *)(ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 < (ulonglong)(param_1[1] - *param_1 >> 3));
  }
  if (_Dst != (undefined8 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return;
}




/* FUN_180758b20 @ 0x180758b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180758b20(longlong *param_1,float *param_2,float *param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  float *pfVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 *puVar14;
  int iVar15;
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
  undefined8 local_res18;
  float *local_res20;
  undefined8 local_1a0;
  float local_198;
  undefined8 local_190;
  float local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  float local_170;
  float fStack_16c;
  float local_168;
  undefined4 local_164;
  float local_160;
  float fStack_15c;
  float local_158;
  undefined4 local_154;
  longlong local_150;
  longlong local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  
  fVar16 = *(float *)(param_1 + 0xf);
  fVar17 = *(float *)((longlong)param_1 + 0x7c);
  fVar19 = *(float *)(param_1 + 0x10);
  fVar18 = *param_2;
  fVar22 = param_2[2];
  fVar32 = param_2[6];
  fVar33 = param_2[10];
  fVar34 = param_2[1];
  fVar35 = param_2[5];
  fVar36 = param_2[9];
  fVar31 = param_2[4];
  fVar37 = param_2[8];
  fVar23 = fVar16 * fVar18 + fVar31 * fVar17 + fVar37 * fVar19 + param_2[0xc];
  fVar1 = *(float *)((longlong)param_1 + 0x4c);
  fVar2 = *(float *)(param_1 + 10);
  fVar24 = fVar34 * fVar16 + fVar35 * fVar17 + fVar36 * fVar19 + param_2[0xd];
  fVar20 = *(float *)(param_1 + 9);
  fVar25 = fVar22 * fVar16 + fVar32 * fVar17 + fVar33 * fVar19 + param_2[0xe];
  fVar26 = fVar18 * fVar20 + fVar31 * fVar1 + fVar37 * fVar2;
  fVar27 = fVar34 * fVar20 + fVar35 * fVar1 + fVar36 * fVar2;
  fVar16 = *(float *)((longlong)param_1 + 0x5c);
  fVar17 = *(float *)(param_1 + 0xc);
  fVar19 = *(float *)(param_1 + 0xd);
  fVar21 = *(float *)(param_1 + 0xb);
  fVar28 = fVar22 * fVar20 + fVar32 * fVar1 + fVar33 * fVar2;
  fVar29 = fVar21 * fVar18 + fVar16 * fVar31 + fVar17 * fVar37;
  fVar1 = *(float *)((longlong)param_1 + 0x6c);
  fVar20 = fVar21 * fVar22 + fVar16 * fVar32 + fVar17 * fVar33;
  fVar2 = *(float *)(param_1 + 0xe);
  fVar30 = fVar21 * fVar34 + fVar16 * fVar35 + fVar17 * fVar36;
  fVar21 = param_3[2] - fVar25;
  fVar31 = fVar19 * fVar18 + fVar1 * fVar31 + fVar2 * fVar37;
  fVar16 = param_3[1] - fVar24;
  fVar32 = fVar19 * fVar22 + fVar1 * fVar32 + fVar2 * fVar33;
  fVar18 = *param_3 - fVar23;
  fVar22 = fVar19 * fVar34 + fVar1 * fVar35 + fVar2 * fVar36;
  fVar37 = fVar18 * fVar26 + fVar16 * fVar27 + fVar21 * fVar28;
  fVar33 = fVar29 * fVar18 + fVar30 * fVar16 + fVar20 * fVar21;
  fVar34 = param_3[4] - fVar23;
  fVar19 = param_3[6] - fVar25;
  local_154 = 0x7f7fffff;
  fVar17 = param_3[5] - fVar24;
  local_164 = 0x7f7fffff;
  fVar35 = fVar31 * fVar18 + fVar22 * fVar16 + fVar32 * fVar21;
  fVar36 = fVar34 * fVar26 + fVar17 * fVar27 + fVar19 * fVar28;
  fVar16 = param_3[8];
  fVar18 = fVar34 * fVar31 + fVar17 * fVar22 + fVar19 * fVar32;
  fVar17 = fVar34 * fVar29 + fVar17 * fVar30 + fVar19 * fVar20;
  if (((fVar18 - fVar16) * (fVar35 + fVar16) <= 0.0) ||
     ((fVar18 + fVar16) * (fVar35 - fVar16) <= 0.0)) {
    local_res18._0_4_ = 0.0;
    local_res18._4_4_ = 0.0;
    local_190._0_4_ = 0.0;
    lVar13 = param_1[0x11];
    iVar10 = (int)(param_1[0x12] - lVar13 >> 3);
    local_148 = (longlong)iVar10;
    local_1a0 = 0;
    local_190 = 0;
    fVar19 = 0.0;
    fVar16 = DAT_180b27598;
    local_res20 = param_4;
    uVar7 = local_190;
    local_170 = fVar36;
    fStack_16c = fVar17;
    local_168 = fVar18;
    local_160 = fVar37;
    fStack_15c = fVar33;
    local_158 = fVar35;
    if (0 < iVar10) {
      lVar3 = *param_1;
      iVar15 = 1;
      local_138 = 0;
      puVar14 = (undefined4 *)(lVar3 + 4);
      local_134 = 0x7f7fffff;
      local_128 = 0;
      local_124 = 0x7f7fffff;
      local_118 = 0;
      local_114 = 0x7f7fffff;
      uStack_178 = 0;
      uStack_174 = 0x7f7fffff;
      uVar9 = local_1a0;
      fVar19 = DAT_180b27598;
      local_res18 = param_3;
      local_150 = local_148;
      do {
        local_140 = *(undefined4 *)((lVar13 - lVar3) + -4 + (longlong)puVar14);
        local_13c = *(undefined4 *)((lVar13 - lVar3) + (longlong)puVar14);
        lVar12 = (longlong)(iVar15 % iVar10);
        local_130 = *(undefined4 *)(lVar13 + lVar12 * 8);
        local_12c = *(undefined4 *)(lVar13 + 4 + lVar12 * 8);
        FUN_180742170(&local_130,&local_140,&local_160,&local_170,&local_110,&local_190);
        local_11c = *puVar14;
        uStack_17c = *(undefined4 *)(lVar3 + 4 + lVar12 * 8);
        fVar22 = (local_190._4_4_ - local_10c) * (local_190._4_4_ - local_10c) +
                 ((float)local_190 - local_110) * ((float)local_190 - local_110) +
                 (local_188 - local_108) * (local_188 - local_108);
        local_120 = puVar14[-1];
        local_180 = *(undefined4 *)(lVar3 + lVar12 * 8);
        if (fVar22 < fVar16) {
          uVar7 = local_190;
          fVar16 = fVar22;
        }
        FUN_180742170(&local_180,&local_120,&local_160,&local_170,&local_1a0,&local_100);
        fVar22 = (local_fc - local_1a0._4_4_) * (local_fc - local_1a0._4_4_) +
                 (local_100 - (float)local_1a0) * (local_100 - (float)local_1a0) +
                 (local_f8 - local_198) * (local_f8 - local_198);
        if (fVar22 < fVar19) {
          uVar9 = local_1a0;
          fVar19 = fVar22;
        }
        iVar15 = iVar15 + 1;
        puVar14 = puVar14 + 2;
        local_150 = local_150 + -1;
      } while (local_150 != 0);
      local_190._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
      local_190._0_4_ = (float)uVar7;
      local_1a0._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
      local_1a0._0_4_ = (float)uVar9;
      local_150 = 0;
      param_3 = local_res18;
      fVar19 = local_190._4_4_;
      local_res18._4_4_ = local_1a0._4_4_;
      local_res18._0_4_ = (float)local_1a0;
      local_1a0 = uVar9;
    }
    local_190 = uVar7;
    uVar7 = local_1a0;
    lVar13 = 0;
    bVar4 = true;
    iVar15 = 0;
    if (3 < local_148) {
      lVar3 = param_1[0x11];
      iVar11 = 2;
      lVar12 = (local_148 - 4U >> 2) + 1;
      pfVar8 = (float *)(lVar3 + 0x14);
      iVar15 = (int)lVar12 * 4;
      lVar13 = lVar12 * 4;
      do {
        lVar6 = (longlong)((iVar11 + -1) % iVar10);
        if ((!bVar4) ||
           ((fVar22 = (float)local_190 - pfVar8[-5],
            fVar22 = (pfVar8[-4] - *(float *)(lVar3 + 4 + lVar6 * 8)) * fVar22 -
                     (pfVar8[-5] - *(float *)(lVar3 + lVar6 * 8)) * (fVar19 - pfVar8[-4]),
            fVar22 <= 0.0 && (fVar22 < 0.0)))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if ((!bVar4) ||
           ((fVar22 = (float)local_190 - pfVar8[-3],
            fVar22 = (pfVar8[-2] - *(float *)(lVar3 + 4 + (longlong)(iVar11 % iVar10) * 8)) * fVar22
                     - (pfVar8[-3] - *(float *)(lVar3 + (longlong)(iVar11 % iVar10) * 8)) *
                       (fVar19 - pfVar8[-2]), fVar22 <= 0.0 && (fVar22 < 0.0)))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        lVar6 = (longlong)((iVar11 + 1) % iVar10);
        if ((!bVar4) ||
           ((fVar22 = (float)local_190 - pfVar8[-1],
            fVar22 = (*pfVar8 - *(float *)(lVar3 + 4 + lVar6 * 8)) * fVar22 -
                     (pfVar8[-1] - *(float *)(lVar3 + lVar6 * 8)) * (fVar19 - *pfVar8),
            fVar22 <= 0.0 && (fVar22 < 0.0)))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        lVar6 = (longlong)((iVar11 + 2) % iVar10);
        if ((!bVar4) ||
           ((fVar22 = (float)local_190 - pfVar8[1],
            fVar22 = (pfVar8[2] - *(float *)(lVar3 + 4 + lVar6 * 8)) * fVar22 -
                     (pfVar8[1] - *(float *)(lVar3 + lVar6 * 8)) * (fVar19 - pfVar8[2]),
            fVar22 <= 0.0 && (fVar22 < 0.0)))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        iVar11 = iVar11 + 4;
        pfVar8 = pfVar8 + 8;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if (lVar13 < local_148) {
      lVar3 = param_1[0x11];
      do {
        iVar15 = iVar15 + 1;
        if ((!bVar4) ||
           ((fVar22 = *(float *)(lVar3 + 4 + lVar13 * 8), fVar32 = *(float *)(lVar3 + lVar13 * 8),
            fVar34 = (float)local_190 - fVar32,
            fVar22 = (fVar22 - *(float *)(lVar3 + 4 + (longlong)(iVar15 % iVar10) * 8)) * fVar34 -
                     (fVar32 - *(float *)(lVar3 + (longlong)(iVar15 % iVar10) * 8)) *
                     (fVar19 - fVar22), fVar22 <= 0.0 && (fVar22 < 0.0)))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 < local_148);
    }
    if (bVar4) {
      if (param_5 == '\0') {
        if ((0.0 < fVar18 * fVar35) ||
           ((fVar16 = fVar35 - fVar18, _DAT_180b275c0 < fVar16 && (fVar16 < DAT_180b26804)))) {
          uVar9 = CONCAT44(fStack_16c,local_170);
          if ((float)((uint)fVar35 & DAT_180b28950) < (float)((uint)fVar18 & DAT_180b28950)) {
            uVar9 = CONCAT44(fStack_15c,local_160);
          }
        }
        else if (fVar35 <= fVar18) {
          fVar18 = fVar18 / (fVar18 - fVar35);
          local_res18 = (float *)CONCAT44((fVar33 - fVar17) * fVar18 + fVar17,
                                          (fVar37 - fVar36) * fVar18 + fVar36);
          uVar9 = local_res18;
        }
        else {
          local_res18 = (float *)CONCAT44((fVar17 - fVar33) * (fVar35 / fVar16) + fVar33,
                                          (fVar36 - fVar37) * (fVar35 / fVar16) + fVar37);
          uVar9 = local_res18;
        }
        local_res18 = (float *)uVar9;
        cVar5 = FUN_18073af10(param_1,&local_res18);
        if (cVar5 == '\0') {
          uVar9 = uVar7;
        }
        local_res18._0_4_ = (float)uVar9;
        local_res18._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
      }
    }
    else if (param_3[8] * param_3[8] <= fVar16) goto LAB_1807593ee;
    *local_res20 = local_res18._4_4_ * fVar29 + (float)local_res18 * fVar26 + fVar23;
    local_res20[1] = local_res18._4_4_ * fVar30 + (float)local_res18 * fVar27 + fVar24;
    local_res20[2] = local_res18._4_4_ * fVar20 + (float)local_res18 * fVar28 + fVar25;
    local_res20[3] = 3.4028235e+38;
    uVar7 = 1;
  }
  else {
LAB_1807593ee:
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_180759600 @ 0x180759600 */

void FUN_180759600(longlong *param_1,float param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  uVar1 = 0;
  uVar4 = uVar1;
  if (param_1[1] - lVar2 >> 3 != 0) {
    do {
      uVar3 = (int)uVar4 + 1;
      *(ulonglong *)(uVar1 + param_1[0x11]) =
           CONCAT44(param_2 * *(float *)(uVar1 + 4 + lVar2),param_2 * *(float *)(uVar1 + lVar2));
      lVar2 = *param_1;
      uVar1 = uVar1 + 8;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[1] - lVar2 >> 3));
  }
  return;
}




/* FUN_180759670 @ 0x180759670 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180759670(longlong *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float local_res8;
  float fStackX_c;
  
  fVar2 = _DAT_180b28510;
  fVar1 = _DAT_180b27fa0;
  lVar4 = *param_1;
  uVar3 = 0;
  uVar6 = uVar3;
  if (param_1[1] - lVar4 >> 3 != 0) {
    do {
      uVar5 = (int)uVar6 + 1;
      fStackX_c = (float)((ulonglong)*(undefined8 *)(uVar3 + lVar4) >> 0x20);
      local_res8 = (float)*(undefined8 *)(uVar3 + lVar4);
      fVar7 = fStackX_c * fStackX_c + local_res8 * local_res8;
      auVar9 = rsqrtss(ZEXT416((uint)fVar7),ZEXT416((uint)fVar7));
      fVar8 = auVar9._0_4_;
      fVar7 = fVar1 * fVar8 * (fVar2 - fVar7 * fVar8 * fVar8);
      *(ulonglong *)(uVar3 + param_1[0x11]) =
           CONCAT44(fVar7 * fStackX_c * param_2 + *(float *)(uVar3 + 4 + lVar4),
                    fVar7 * local_res8 * param_2 + *(float *)(uVar3 + lVar4));
      uVar3 = uVar3 + 8;
      lVar4 = *param_1;
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(param_1[1] - lVar4 >> 3));
  }
  return;
}




/* FUN_180759790 @ 0x180759790 */

void FUN_180759790(longlong param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  
  *param_2 = -3.4028235e+38;
  *param_3 = 3.4028235e+38;
  lVar7 = 0;
  lVar4 = *(longlong *)(param_1 + 0x88);
  lVar6 = (longlong)(int)(*(longlong *)(param_1 + 0x90) - lVar4 >> 3);
  if (3 < lVar6) {
    do {
      fVar9 = *(float *)(lVar4 + 4 + lVar7 * 8) * *(float *)(param_1 + 0x5c) +
              *(float *)(lVar4 + lVar7 * 8) * *(float *)(param_1 + 0x4c) +
              *(float *)(param_1 + 0x7c);
      fVar8 = *param_2;
      if (*param_2 <= fVar9) {
        fVar8 = fVar9;
      }
      *param_2 = fVar8;
      fVar8 = *param_3;
      if (fVar9 <= *param_3) {
        fVar8 = fVar9;
      }
      *param_3 = fVar8;
      fVar9 = *(float *)(lVar4 + 0xc + lVar7 * 8) * *(float *)(param_1 + 0x5c) +
              *(float *)(lVar4 + 8 + lVar7 * 8) * *(float *)(param_1 + 0x4c) +
              *(float *)(param_1 + 0x7c);
      fVar8 = *param_2;
      if (*param_2 <= fVar9) {
        fVar8 = fVar9;
      }
      *param_2 = fVar8;
      fVar8 = *param_3;
      if (fVar9 <= *param_3) {
        fVar8 = fVar9;
      }
      *param_3 = fVar8;
      fVar9 = *(float *)(lVar4 + 0x14 + lVar7 * 8) * *(float *)(param_1 + 0x5c) +
              *(float *)(lVar4 + 0x10 + lVar7 * 8) * *(float *)(param_1 + 0x4c) +
              *(float *)(param_1 + 0x7c);
      fVar8 = *param_2;
      if (*param_2 <= fVar9) {
        fVar8 = fVar9;
      }
      *param_2 = fVar8;
      fVar8 = *param_3;
      if (fVar9 <= *param_3) {
        fVar8 = fVar9;
      }
      *param_3 = fVar8;
      lVar2 = lVar7 * 8;
      lVar3 = lVar7 * 8;
      lVar7 = lVar7 + 4;
      fVar9 = *(float *)(lVar4 + 0x1c + lVar3) * *(float *)(param_1 + 0x5c) +
              *(float *)(lVar4 + 0x18 + lVar2) * *(float *)(param_1 + 0x4c) +
              *(float *)(param_1 + 0x7c);
      fVar8 = *param_2;
      if (*param_2 <= fVar9) {
        fVar8 = fVar9;
      }
      *param_2 = fVar8;
      fVar8 = *param_3;
      if (fVar9 <= *param_3) {
        fVar8 = fVar9;
      }
      *param_3 = fVar8;
    } while (lVar7 < lVar6 + -3);
  }
  if (lVar7 < lVar6) {
    lVar6 = lVar6 - lVar7;
    pfVar5 = (float *)(*(longlong *)(param_1 + 0x88) + lVar7 * 8);
    do {
      pfVar1 = pfVar5 + 1;
      fVar8 = *pfVar5;
      pfVar5 = pfVar5 + 2;
      fVar9 = *pfVar1 * *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x4c) * fVar8 +
              *(float *)(param_1 + 0x7c);
      fVar8 = *param_2;
      if (*param_2 <= fVar9) {
        fVar8 = fVar9;
      }
      *param_2 = fVar8;
      fVar8 = *param_3;
      if (fVar9 <= *param_3) {
        fVar8 = fVar9;
      }
      *param_3 = fVar8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}




/* FUN_180759930 @ 0x180759930 */

void FUN_180759930(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  return;
}




/* FUN_180759960 @ 0x180759960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180759960(float *param_1,float param_2,longlong param_3,char param_4,char param_5,
                  char param_6,float param_7,undefined8 param_8)

{
  bool bVar1;
  float _Y;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  longlong lVar8;
  longlong lVar9;
  float *pfVar10;
  int iVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float afStack_830 [428];
  undefined8 uStack_180;
  undefined1 auStack_178 [32];
  float local_158;
  float *local_150;
  char local_148;
  undefined8 local_140;
  float local_138;
  float local_134;
  float local_130;
  undefined8 local_128;
  float local_120;
  float local_11c;
  float local_118;
  undefined8 local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  ulonglong local_e0;
  
  _Y = DAT_180b26e1c;
  local_e0 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar5 = 0;
  fVar26 = 0.0;
  local_110 = param_8;
  local_148 = param_4;
  local_138 = param_2;
  if (0 < (int)param_1[0x18]) {
    pfVar7 = param_1 + 0x1b;
    param_2 = param_2 * DAT_180b2716c;
    pfVar10 = pfVar7;
    iVar11 = iVar5;
    do {
      fVar27 = pfVar10[1];
      fVar13 = *pfVar10;
      local_158 = param_1[0x11];
      if (fVar27 <= fVar13) {
        fVar13 = fVar13 - param_2;
        if (fVar13 <= fVar27) {
          fVar13 = fVar27;
        }
      }
      else {
        fVar13 = param_2 + fVar13;
        if (fVar27 <= fVar13) {
          fVar13 = fVar27;
        }
      }
      local_150 = pfVar10 + 0x37;
      *pfVar10 = fVar13;
      uStack_180 = 0x180759a90;
      FUN_1807575a0(*(undefined8 *)(pfVar10 + 3),param_1 + 0x1ca);
      if ((*(char *)(pfVar10 + 0x1d) == '\0') && (*(char *)(pfVar10 + 0x3c) != '\0')) {
        *(undefined2 *)(pfVar10 + 0x1d) = 1;
      }
      if ((*(char *)(pfVar10 + 0x36) == '\0') && (*(char *)(pfVar10 + 0x42) != '\0')) {
        *(undefined2 *)(pfVar10 + 0x36) = 1;
      }
      fVar26 = fVar26 + *pfVar10;
      pfVar10 = pfVar10 + 0x54;
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)param_1[0x18]);
    if (((0.0 < fVar26) && (fVar26 != _Y)) && (0 < (int)param_1[0x18])) {
      do {
        iVar5 = iVar5 + 1;
        *pfVar7 = (_Y / fVar26) * *pfVar7;
        pfVar7 = pfVar7 + 0x54;
      } while (iVar5 < (int)param_1[0x18]);
    }
  }
  cVar3 = local_148;
  uStack_180 = 0x180759b2c;
  FUN_18075cdb0(param_1);
  if (((param_1[4] == 0.0) && (param_1[5] == 0.0)) &&
     (DAT_180b26b00 < param_1[2] * param_1[2] + param_1[3] * param_1[3])) {
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 2);
  }
  uVar2 = DAT_180b28980;
  uVar17 = *(undefined8 *)(param_1 + 4);
  local_128 = *(undefined8 *)(param_1 + 2);
  local_140 = uVar17;
  if (param_1[8] == 0.0) {
    local_140._4_4_ = (float)((ulonglong)uVar17 >> 0x20);
    local_140._0_4_ = (float)uVar17;
    local_128._4_4_ = (float)((ulonglong)local_128 >> 0x20);
    local_130 = (float)local_128;
    fVar27 = local_128._4_4_;
    fVar13 = (float)local_140;
    fVar28 = local_140._4_4_;
  }
  else {
    uStack_180 = 0x180759ba1;
    uVar17 = FUN_1809dd4e0((uint)param_1[8] ^ DAT_180b28980);
    fVar21 = (float)((ulonglong)uVar17 >> 0x20);
    fVar27 = (float)uVar17;
    fVar28 = fVar21 * local_140._4_4_ + fVar27 * (float)local_140;
    fVar13 = fVar21 * (float)local_140 - fVar27 * local_140._4_4_;
    local_130 = fVar21 * (float)local_128 - fVar27 * local_128._4_4_;
    local_140 = CONCAT44(fVar28,fVar13);
    fVar27 = fVar27 * (float)local_128 + fVar21 * local_128._4_4_;
    local_128 = CONCAT44(fVar27,local_130);
  }
  uVar4 = local_128;
  uVar17 = local_140;
  fVar19 = DAT_180b26c6c;
  fVar21 = param_1[0x1d3];
  if (((param_1[0x10] == 0.0) || (param_1[0x10] == DAT_180b26c6c)) || (fVar21 <= 0.0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uStack_180 = 0x180759ca0;
  fVar14 = atan2f((float)(*(uint *)(*(longlong *)(param_3 + 0x10) + 0x80) ^ uVar2),
                  *(float *)(*(longlong *)(param_3 + 0x10) + 0x84));
  fVar22 = DAT_180b2770c;
  fVar18 = DAT_180b271fc;
  fVar20 = DAT_180b27104;
  fVar14 = fVar14 + param_1[6];
  param_1[0xb] = fVar14;
  if (fVar14 <= fVar20) {
    if (fVar14 < fVar22) {
      fVar14 = fVar14 + fVar18;
      goto LAB_180759cda;
    }
  }
  else {
    fVar14 = fVar14 - fVar18;
LAB_180759cda:
    param_1[0xb] = fVar14;
  }
  fVar16 = DAT_180b269d0;
  fVar14 = param_1[0x18];
  lVar8 = (longlong)(int)fVar14;
  if (0 < (int)fVar14) {
    if (*(char *)(lVar8 * 0x150 + 0xe + (longlong)param_1) == '\0') {
      fVar15 = 0.0;
    }
    else {
      fVar15 = param_1[lVar8 * 0x54 + 2] * DAT_180b269d0;
    }
    if ((fVar15 + param_1[lVar8 * 0x54 + -2] < param_1[lVar8 * 0x54 + 1]) ||
       (*(char *)(param_1 + lVar8 * 0x54 + 3) != '\0')) {
      param_1[0xc] = param_1[0xb];
      fVar14 = param_1[0x18];
    }
    lVar8 = (longlong)(int)fVar14;
    if (*(char *)(lVar8 * 0x150 + 0x26 + (longlong)param_1) == '\0') {
      fVar16 = 0.0;
    }
    else {
      fVar16 = param_1[lVar8 * 0x54 + 8] * fVar16;
    }
    if ((fVar16 + param_1[lVar8 * 0x54 + 4] < param_1[lVar8 * 0x54 + 7]) ||
       (*(char *)(param_1 + lVar8 * 0x54 + 9) != '\0')) {
      param_1[0xd] = param_1[0xb];
      fVar14 = param_1[0x18];
    }
  }
  local_134 = _Y;
  if (((((int)fVar14 < 1) || (param_1[2] != 0.0)) || (param_1[3] != 0.0)) || (param_1[6] == 0.0)) {
    if (((bVar1) && (param_1[2] == 0.0)) && (param_1[3] == 0.0)) goto LAB_180759da2;
    param_1[0x14] = 0.0;
    if (0.0 <= fVar13) {
      if (fVar13 <= 0.0) goto LAB_180759da2;
    }
    else {
      local_134 = 0.0;
    }
  }
  else {
    bVar1 = true;
    param_1[0x14] = 1.0;
LAB_180759da2:
    if ((cVar3 == '\0') || (_Y < param_1[0x1ca] || _Y == param_1[0x1ca])) {
      if (*(char *)(param_1 + 0x17) == '\0') {
      }
      else {
        local_134 = 0.0;
      }
    }
  }
  uVar25 = DAT_180b28950;
  if ((fVar21 <= 0.0) && (0.0 < param_1[0x14])) {
    fVar21 = param_1[0xb] - param_1[0xc];
    fVar14 = param_1[0xb] - param_1[0xd];
    if ((float)((uint)fVar21 & DAT_180b28950) <= (float)((uint)fVar14 & DAT_180b28950)) {
      fVar21 = fVar14;
    }
    if (fVar21 <= fVar20) {
      if (fVar21 < fVar22) {
        fVar21 = fVar21 + fVar18;
      }
    }
    else {
      fVar21 = fVar21 + DAT_180b27724;
    }
    fVar18 = fVar19;
    if (fVar21 <= 0.0) {
      fVar18 = 0.0;
    }
    param_1[0x10] = fVar18;
  }
  if ((bVar1) && (0 < (int)param_1[0x18])) {
    fVar21 = 0.0;
    pfVar7 = param_1 + 0x1b;
    uVar12 = (ulonglong)(uint)param_1[0x18];
    do {
      pfVar10 = pfVar7 + 3;
      fVar18 = *pfVar7;
      pfVar7 = pfVar7 + 0x54;
      fVar21 = fVar21 + *(float *)(*(longlong *)(*(longlong *)pfVar10 + 0x48) + 0x188) * fVar18;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    fVar18 = param_1[0x10];
    fVar21 = (local_138 * param_1[7]) / fVar21 + fVar18;
    param_1[0x10] = fVar21;
    if (fVar21 <= _Y) {
      if ((((fVar18 <= fVar19) && (fVar19 < fVar21)) &&
          ((float)((uint)(param_1[0xb] - param_1[0xc]) & uVar25) < fVar19)) &&
         ((float)((uint)(param_1[0xb] - param_1[0xd]) & uVar25) < fVar19)) {
        param_1[0x10] = 0.5;
      }
    }
    else if ((fVar19 <= (float)((uint)(param_1[0xb] - param_1[0xc]) & uVar25)) ||
            (fVar19 <= (float)((uint)(param_1[0xb] - param_1[0xd]) & uVar25))) {
      param_1[0x10] = fVar21 - _Y;
    }
    else {
      param_1[0x10] = 0.0;
    }
  }
  if ((((param_5 != '\0') || (param_6 != '\0')) && ((param_1[2] != 0.0 || (param_1[3] != 0.0)))) ||
     (((param_1[4] != 0.0 || (param_1[5] != 0.0)) || (fVar21 = _Y, 0.0 < param_1[0x14])))) {
    fVar21 = 0.0;
  }
  fVar22 = local_138 + local_138;
  fVar18 = *param_1 - param_1[1];
  fVar19 = fVar18;
  if ((fVar22 < (float)((uint)fVar18 & uVar25)) && (fVar19 = fVar22, fVar18 < 0.0)) {
    fVar19 = (float)((uint)fVar22 ^ uVar2);
  }
  param_1[1] = param_1[1] + fVar19;
  uStack_180 = 0x180759fdc;
  fVar18 = (float)FUN_18075c300(param_1,param_3,local_110);
  fVar19 = local_138;
  if (fVar18 <= DAT_180b26d1c) {
    fVar18 = DAT_180b26d1c;
  }
  fVar22 = fVar18 - param_1[0x16];
  if (DAT_180b268a0 <= (float)((uint)fVar22 & uVar25)) {
    fVar18 = fVar22 * local_138 + param_1[0x16];
  }
  param_1[0x16] = fVar18;
  if ((fVar26 <= 0.0) || (param_1[0x1ca] <= 0.0)) {
    param_1[0xf] = 0.0;
  }
  else {
    fVar26 = 0.0;
    if (0 < (int)param_1[0x18]) {
      pfVar7 = param_1 + 0x1b;
      uVar12 = (ulonglong)(uint)param_1[0x18];
      do {
        pfVar10 = pfVar7 + 3;
        fVar18 = *pfVar7;
        pfVar7 = pfVar7 + 0x54;
        fVar26 = fVar26 + *(float *)(**(longlong **)pfVar10 + 0x188) * fVar18;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uStack_180 = 0x18075a07b;
    fVar26 = fmodf(local_138 / fVar26 + param_1[0xf],_Y);
    param_1[0xf] = fVar26;
  }
  fVar26 = param_1[0x18];
  iVar5 = 0;
  fVar18 = 0.0;
  if (0 < (int)fVar26) {
    pfVar7 = param_1 + 0x1b;
    do {
      uStack_180 = 0x18075a0aa;
      fVar14 = (float)FUN_18075c1f0(param_1,iVar5);
      fVar22 = *pfVar7;
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 0x54;
      fVar18 = fVar18 + fVar14 * fVar22;
    } while (iVar5 < (int)fVar26);
  }
  if (fVar21 < _Y) {
    if (param_1[0x1ca] <= _Y && _Y != param_1[0x1ca]) {
      fVar26 = fVar18 * fVar19 + param_1[0xe];
      param_1[0xe] = fVar26;
      if (_Y < fVar26) {
        param_1[0xe] = fVar26 - _Y;
      }
    }
    else if ((int)fVar26 < 1) {
      param_1[0xe] = 0.0;
      uVar25 = DAT_180b28950;
    }
    else {
      fVar19 = _Y;
      if (*(char *)(param_1 + 0x17) != '\0') {
        fVar19 = DAT_180b27698;
      }
      lVar8 = *(longlong *)(param_1 + (longlong)(int)fVar26 * 0x54 + -0x36);
      uStack_180 = 0x18075a117;
      lVar6 = FUN_180758420(*(undefined8 *)(lVar8 + 8));
      lVar9 = 0x14;
      if (0.0 <= (fVar27 - (float)((uint)local_130 & DAT_180b28950)) * fVar19) {
        lVar9 = 0x18;
      }
      fVar26 = *(float *)(lVar9 + lVar6);
      uStack_180 = 0x18075a14e;
      FUN_180758420(*(undefined8 *)(lVar8 + 8));
      param_1[0xe] = fVar26;
      uVar25 = DAT_180b28950;
    }
  }
  local_140._4_4_ = SUB84(uVar17,4);
  local_140._0_4_ = (float)uVar17;
  fVar19 = local_140._4_4_ * local_140._4_4_ + (float)local_140 * (float)local_140;
  fVar19 = (float)(fVar19 <= DAT_180b26734) * DAT_180b26734 + fVar19;
  auVar23 = rsqrtss(ZEXT416((uint)fVar19),ZEXT416((uint)fVar19));
  fVar22 = auVar23._0_4_;
  fVar26 = _Y;
  if (local_140._4_4_ * _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar19 * fVar22 * fVar22) <
      DAT_180b27614) {
    fVar26 = 0.0;
  }
  param_1[0x13] = fVar26;
  uVar2 = DAT_180b28980;
  local_140._0_4_ = (float)uVar4;
  local_140._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
  if ((fVar13 != 0.0) || (fVar28 != 0.0)) {
    if (0.0 <= (float)local_140 * fVar13) {
      if ((float)((uint)(float)local_140 & uVar25) < (float)((uint)fVar13 & uVar25)) {
        local_140._0_4_ = fVar13;
      }
    }
    else {
      local_140._0_4_ = (float)local_140 + fVar13;
    }
    if (0.0 <= fVar28 * local_140._4_4_) {
      if ((float)((uint)local_140._4_4_ & uVar25) < (float)((uint)fVar28 & uVar25)) {
        local_140._4_4_ = fVar28;
      }
    }
    else {
      local_140._4_4_ = local_140._4_4_ + fVar28;
    }
  }
  fVar22 = (float)((uint)(float)local_140 ^ DAT_180b28980);
  uStack_180 = 0x18075a2b9;
  fVar19 = local_140._4_4_;
  local_140 = uVar4;
  fVar22 = atan2f(fVar22,fVar19);
  uVar25 = DAT_180b28950;
  fVar19 = DAT_180b26c6c;
  fVar22 = (float)((uint)fVar22 & DAT_180b28950);
  if (DAT_180b26f54 < fVar22) {
    fVar22 = fVar20 - fVar22;
  }
  fVar22 = fVar22 * _DAT_180b26cc0;
  fVar20 = (_Y - param_7) * DAT_180b26b48;
  if (fVar20 + DAT_180b269d0 <= fVar22) {
    if (DAT_180b26db4 - fVar20 < fVar22) {
      fVar22 = _Y;
    }
  }
  else {
    fVar22 = 0.0;
  }
  fVar14 = fVar22 - param_1[0x15];
  fVar16 = (float)((uint)fVar14 & DAT_180b28950);
  fVar20 = fVar22;
  if (DAT_180b268a0 <= fVar16) {
    fVar15 = local_138;
    if (fVar14 < 0.0) {
      fVar15 = (float)((uint)local_138 ^ uVar2);
    }
    fVar14 = DAT_180b26a2c;
    if ((DAT_180b26a2c <= fVar16) && (fVar14 = fVar16, DAT_180b26c6c <= fVar16)) {
      fVar14 = DAT_180b26c6c;
    }
    fVar14 = fVar14 * fVar15 * DAT_180b2725c;
    if ((float)((uint)fVar14 & DAT_180b28950) <= fVar16) {
      fVar20 = param_1[0x15] + fVar14;
    }
  }
  param_1[0x15] = fVar20;
  fVar20 = DAT_180b27698;
  if ((((fVar27 <= DAT_180b275fc) || (param_6 == '\0')) || (param_5 != '\0')) ||
     (fVar28 <= DAT_180b275fc)) {
LAB_18075a404:
    if ((param_1[0x11] <= 0.0) || (_Y <= param_1[0x11])) {
      param_1[0x11] = 0.0;
      param_1[0x12] = -1.0;
      goto LAB_18075a573;
    }
  }
  else {
    fVar27 = fVar27 * fVar27 + fVar27 * fVar27;
    fVar27 = fVar27 + fVar27;
    if (fVar27 <= _Y) {
      fVar27 = _Y;
    }
    if (((float)((uint)fVar27 ^ uVar2) <= local_130 * fVar13) ||
       ((param_1[0x18] != 0.0 &&
        ((int)param_1[(longlong)(int)param_1[0x18] * 0x54 + -0x37] - 4U < 2)))) goto LAB_18075a404;
  }
  if (param_1[0x11] == 0.0) {
    *(bool *)((longlong)param_1 + 0x5d) = fVar13 < 0.0;
  }
  fVar20 = DAT_180b27698;
  fVar27 = (*(float *)(*(longlong *)
                        (*(longlong *)(param_1 + (longlong)(int)param_1[0x18] * 0x54 + -0x36) + 8) +
                      0x188) /
           *(float *)(*(longlong *)
                       (*(longlong *)(param_1 + (longlong)(int)param_1[0x18] * 0x54 + -0x36) + 0x38)
                     + 0x188)) * fVar18 * local_138 + param_1[0x11];
  if (_Y <= fVar27) {
    fVar27 = _Y;
  }
  param_1[0x11] = fVar27;
  if (param_1[0x12] <= 0.0 && param_1[0x12] != 0.0) {
    fVar28 = _Y;
    if (*(char *)((longlong)param_1 + 0x5d) != '\0') {
      fVar28 = fVar20;
    }
    if (0.0 <= fVar28 * fVar13) {
      fVar13 = fVar27;
      if (*(char *)((longlong)param_1 + 0x5d) == '\0') {
        uStack_180 = 0x18075a4da;
        fVar13 = fmodf(fVar27 + fVar19,_Y);
        uVar25 = DAT_180b28950;
      }
      fVar13 = fVar13 - param_1[0xe];
      if (fVar13 <= DAT_180b26c6c) {
        if (fVar13 < DAT_180b27648) {
          fVar13 = fVar13 + _Y;
        }
      }
      else {
        fVar13 = fVar13 + fVar20;
      }
      fVar28 = fVar27 * fVar27 * fVar27 + local_138;
      if (_Y <= fVar28) {
        fVar28 = _Y;
      }
      fVar27 = fVar28 * fVar27 * fVar13 + param_1[0xe];
      param_1[0xe] = fVar27;
      if (0.0 <= fVar27) {
        if (_Y <= fVar27) {
          param_1[0xe] = fVar27 - _Y;
        }
      }
      else {
        param_1[0xe] = fVar27 + _Y;
      }
    }
    else {
      param_1[0x12] = fVar27 + DAT_180b26b00;
    }
  }
LAB_18075a573:
  fVar13 = DAT_180b271b8;
  fVar27 = param_1[0x14];
  local_108 = fVar21;
  fVar28 = 0.0;
  local_120 = (_Y - fVar27) * (_Y - fVar21);
  local_11c = (_Y - fVar26) * local_120;
  local_100 = (_Y - fVar22) * local_11c;
  local_104 = (_Y - fVar22) * fVar26 * local_120;
  local_11c = local_11c * fVar22;
  local_128 = CONCAT44(local_128._4_4_,local_104);
  local_130 = fVar26 * local_120 * fVar22;
  local_120 = local_120 * fVar22;
  local_140 = CONCAT44(local_140._4_4_,local_100);
  local_fc = local_130 * local_134;
  local_f8 = local_11c * local_134;
  local_ec = local_120;
  local_e8 = local_120;
  local_e4 = (_Y - fVar21) * fVar27;
  local_f0 = (_Y - local_134) * local_11c;
  local_118 = (_Y - local_134) * local_130;
  local_110 = CONCAT44(local_110._4_4_,local_f0);
  local_f4 = local_118;
  if (((local_148 == '\0') || (fVar26 = DAT_180b2704c, 0.0 < local_134)) &&
     (fVar26 = DAT_180b270fc, 0.0 < fVar27)) {
    fVar26 = DAT_180b271b8;
  }
  fVar27 = param_1[0x1c0];
  if (fVar21 <= fVar27) {
    fVar27 = fVar27 - fVar26 * local_138;
    if (fVar27 <= fVar21) {
      fVar27 = fVar21;
    }
  }
  else {
    fVar27 = fVar27 + fVar26 * local_138;
    if (fVar21 <= fVar27) {
      fVar27 = fVar21;
    }
  }
  param_1[0x1c0] = fVar27;
  param_1[0x1ca] = fVar27;
  fVar19 = DAT_180b271e0;
  fVar21 = DAT_180b26c6c;
  fVar27 = DAT_180b269d0;
  fVar26 = param_1[0x11];
  if (DAT_180b26ad8 <= fVar26) {
    fVar13 = _Y;
    if (DAT_180b26cec < fVar26) {
      fVar13 = (_Y - fVar26) * _DAT_180b2711c;
    }
  }
  else {
    fVar13 = fVar26 * fVar13;
  }
  if (0.0 < param_1[0x12]) {
    fVar26 = (param_1[0x12] - fVar26) * DAT_180b2716c;
    if (fVar26 <= 0.0) {
      fVar26 = 0.0;
    }
    fVar13 = fVar13 * fVar26;
  }
  pfVar7 = param_1 + 0x1cb;
  iVar5 = 1;
  fVar26 = DAT_180b268a0;
  do {
    fVar18 = *(float *)(((longlong)afStack_830 - (longlong)param_1) + (longlong)pfVar7);
    fVar22 = fVar18 - pfVar7[-10];
    fVar14 = (float)((uint)fVar22 & uVar25);
    if (fVar26 <= fVar14) {
      fVar16 = fVar20;
      if (0.0 <= fVar22) {
        fVar16 = _Y;
      }
      fVar26 = fVar27;
      if ((fVar27 <= fVar14) && (fVar26 = fVar14, fVar21 <= fVar14)) {
        fVar26 = fVar21;
      }
      fVar14 = fVar26 * fVar16 * local_138 * fVar19;
      fVar26 = DAT_180b268a0;
      uVar25 = DAT_180b28950;
      if (fVar14 * fVar16 <= fVar16 * fVar22) {
        fVar18 = pfVar7[-10] + fVar14;
      }
    }
    pfVar7[-10] = fVar18;
    *pfVar7 = fVar18;
    if (2 < iVar5) {
      if (iVar5 < 7) {
        fVar22 = _Y - fVar13;
      }
      else {
        fVar22 = fVar13;
        if (iVar5 == 7) {
          if (*(char *)((longlong)param_1 + 0x5d) != '\0') {
LAB_18075a81a:
            fVar22 = 0.0;
          }
        }
        else {
          if (iVar5 != 8) goto LAB_18075a82f;
          if (*(char *)((longlong)param_1 + 0x5d) == '\0') goto LAB_18075a81a;
        }
      }
      fVar18 = fVar22 * fVar18;
      *pfVar7 = fVar18;
    }
LAB_18075a82f:
    fVar22 = *(float *)((longlong)afStack_830 + (4 - (longlong)param_1) + (longlong)pfVar7);
    fVar14 = fVar22 - pfVar7[-9];
    fVar16 = (float)((uint)fVar14 & uVar25);
    if (fVar26 <= fVar16) {
      fVar15 = fVar20;
      if (0.0 <= fVar14) {
        fVar15 = _Y;
      }
      fVar26 = fVar27;
      if ((fVar27 <= fVar16) && (fVar26 = fVar16, fVar21 <= fVar16)) {
        fVar26 = fVar21;
      }
      fVar16 = fVar26 * fVar15 * local_138 * fVar19;
      fVar26 = DAT_180b268a0;
      uVar25 = DAT_180b28950;
      if (fVar16 * fVar15 <= fVar15 * fVar14) {
        fVar22 = pfVar7[-9] + fVar16;
      }
    }
    iVar11 = iVar5 + 1;
    pfVar7[-9] = fVar22;
    pfVar7[1] = fVar22;
    if (2 < iVar11) {
      if (iVar11 < 7) {
        fVar14 = _Y - fVar13;
      }
      else {
        fVar14 = fVar13;
        if (iVar11 == 7) {
          if (*(char *)((longlong)param_1 + 0x5d) != '\0') {
LAB_18075a8e2:
            fVar14 = 0.0;
          }
        }
        else {
          if (iVar11 != 8) goto LAB_18075a8f8;
          if (*(char *)((longlong)param_1 + 0x5d) == '\0') goto LAB_18075a8e2;
        }
      }
      fVar22 = fVar14 * fVar22;
      pfVar7[1] = fVar22;
    }
LAB_18075a8f8:
    fVar14 = *(float *)((longlong)afStack_830 + (8 - (longlong)param_1) + (longlong)pfVar7);
    fVar16 = fVar14 - pfVar7[-8];
    fVar15 = (float)((uint)fVar16 & uVar25);
    if (fVar26 <= fVar15) {
      fVar24 = fVar20;
      if (0.0 <= fVar16) {
        fVar24 = _Y;
      }
      fVar26 = fVar27;
      if ((fVar27 <= fVar15) && (fVar26 = fVar15, fVar21 <= fVar15)) {
        fVar26 = fVar21;
      }
      fVar15 = fVar26 * fVar24 * local_138 * fVar19;
      fVar26 = DAT_180b268a0;
      uVar25 = DAT_180b28950;
      if (fVar15 * fVar24 <= fVar24 * fVar16) {
        fVar14 = pfVar7[-8] + fVar15;
      }
    }
    iVar11 = iVar5 + 2;
    pfVar7[-8] = fVar14;
    pfVar7[2] = fVar14;
    if (2 < iVar11) {
      if (iVar11 < 7) {
        fVar16 = _Y - fVar13;
      }
      else {
        fVar16 = fVar13;
        if (iVar11 == 7) {
          if (*(char *)((longlong)param_1 + 0x5d) != '\0') {
LAB_18075a9ab:
            fVar16 = 0.0;
          }
        }
        else {
          if (iVar11 != 8) goto LAB_18075a9c1;
          if (*(char *)((longlong)param_1 + 0x5d) == '\0') goto LAB_18075a9ab;
        }
      }
      fVar14 = fVar16 * fVar14;
      pfVar7[2] = fVar14;
    }
LAB_18075a9c1:
    iVar5 = iVar5 + 3;
    fVar28 = fVar28 + fVar18 + fVar22 + fVar14;
    pfVar7 = pfVar7 + 3;
    if (9 < iVar5) {
      fVar26 = param_1[0x1ca];
      fVar26 = _Y - ((fVar26 * fVar19 - DAT_180b27290) * fVar26 + DAT_180b27244) *
                    fVar26 * fVar26 * fVar26;
      if (fVar28 != fVar26) {
        if (fVar28 <= 0.0) {
          param_1[0x1ca] = 1.0;
        }
        else {
          fVar26 = fVar26 / fVar28;
          param_1[0x1cb] = param_1[0x1cb] * fVar26;
          param_1[0x1cc] = param_1[0x1cc] * fVar26;
          param_1[0x1cd] = param_1[0x1cd] * fVar26;
          param_1[0x1ce] = param_1[0x1ce] * fVar26;
          param_1[0x1cf] = param_1[0x1cf] * fVar26;
          param_1[0x1d0] = param_1[0x1d0] * fVar26;
          param_1[0x1d1] = param_1[0x1d1] * fVar26;
          param_1[0x1d2] = param_1[0x1d2] * fVar26;
          param_1[0x1d3] = fVar26 * param_1[0x1d3];
        }
      }
      pfVar7 = param_1 + 0x1d4;
      fVar13 = local_104 - local_100;
      fVar28 = ((((local_130 + local_11c) * local_134 + local_120) - local_118) - local_f0) -
               local_120;
      fVar26 = fVar28 * fVar28 + fVar13 * fVar13;
      fVar26 = (float)(fVar26 <= DAT_180b26734) * DAT_180b26734 + fVar26;
      auVar23 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
      fVar27 = auVar23._0_4_;
      fVar26 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar26 * fVar27 * fVar27);
      fVar13 = fVar26 * fVar13;
      fVar26 = fVar26 * fVar28;
      local_140 = CONCAT44(fVar13,fVar26);
      if ((float)((uint)(fVar26 * *pfVar7 + fVar13 * param_1[0x1d5]) & DAT_180b28950) <=
          DAT_180b26df4) {
        fVar13 = param_1[0x1cb] - param_1[0x1cc];
        fVar21 = local_138 * DAT_180b2721c;
        fVar28 = (((param_1[0x1ce] + param_1[0x1cd] + param_1[0x1d1]) - param_1[0x1cf]) -
                 param_1[0x1d0]) - param_1[0x1d2];
        fVar26 = fVar13 * fVar13 + fVar28 * fVar28;
        fVar26 = (float)(fVar26 <= DAT_180b26734) * DAT_180b26734 + fVar26;
        auVar23 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
        fVar27 = auVar23._0_4_;
        fVar26 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar26 * fVar27 * fVar27);
        local_140 = CONCAT44(fVar26 * fVar13 * fVar21 + (_Y - fVar21) * param_1[0x1d5],
                             fVar26 * fVar28 * fVar21 + (_Y - fVar21) * *pfVar7);
        *(undefined8 *)pfVar7 = local_140;
        uStack_180 = 0x18075ac58;
        vec2_normalize();
      }
      else {
        *(undefined8 *)pfVar7 = local_140;
      }
      return;
    }
  } while( true );
}




/* FUN_18075acc0 @ 0x18075acc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18075acc0(longlong param_1,longlong param_2,longlong param_3,float param_4,
                  undefined1 *param_5,char *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  float *pfVar14;
  longlong lVar15;
  float *extraout_RAX;
  float *extraout_RAX_00;
  float *pfVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  float *pfVar24;
  undefined1 *puVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auStack_1d8 [32];
  undefined4 local_1b8;
  undefined1 local_1b0;
  float local_1a8;
  float local_1a4;
  longlong local_1a0;
  char *local_198;
  longlong local_190;
  float local_188;
  longlong local_180;
  longlong local_178;
  longlong local_170;
  float local_168 [4];
  undefined8 local_158;
  float local_150;
  undefined4 local_14c;
  char *local_148;
  longlong local_140;
  undefined1 *local_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined1 local_f4;
  ulonglong local_e8;
  
  uVar11 = DAT_180b28950;
  fVar10 = DAT_180b26e1c;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  lVar20 = *(longlong *)(param_2 + 0x248);
  fVar53 = *(float *)(param_1 + 0x728);
  local_138 = param_5;
  local_198 = param_6;
  local_178 = 2;
  local_1a4 = ((fVar53 * DAT_180b271e0 - DAT_180b27290) * fVar53 + DAT_180b27244) *
              fVar53 * fVar53 * fVar53;
  fVar43 = (DAT_180b26e1c - (local_1a4 + *(float *)(param_1 + 0x74c))) * param_4;
  fVar53 = DAT_180b269d0;
  local_1a0 = param_3;
  local_190 = lVar20;
  local_188 = param_4;
  local_180 = param_1;
  local_170 = param_2;
  if ((0.0 < fVar43) && (lVar13 = (longlong)*(int *)(param_1 + 0x60), 0 < *(int *)(param_1 + 0x60)))
  {
    lVar23 = 0x70;
    pfVar24 = local_168;
    lVar18 = -0x70;
    lVar19 = 2;
    do {
      *pfVar24 = 0.0;
      auVar42 = ZEXT816(0);
      lVar15 = 0;
      if (3 < lVar13) {
        pfVar14 = (float *)(param_1 + 0x1bc + lVar23);
        lVar17 = (lVar13 - 4U >> 2) + 1;
        lVar15 = lVar17 * 4;
        do {
          fVar31 = (DAT_180b26e1c - pfVar14[-0x54]) * DAT_180b26d34;
          fVar26 = (DAT_180b26e1c - *pfVar14) * DAT_180b26d34;
          if (fVar31 <= 0.0) {
            fVar31 = 0.0;
          }
          if (fVar26 <= 0.0) {
            fVar26 = 0.0;
          }
          pfVar1 = (float *)(lVar18 + -0x150 + (longlong)pfVar14);
          pfVar16 = (float *)(lVar18 + (longlong)pfVar14);
          fVar32 = (DAT_180b26e1c - pfVar14[0x54]) * DAT_180b26d34;
          fVar27 = (DAT_180b26e1c - pfVar14[0xa8]) * DAT_180b26d34;
          if (fVar32 <= 0.0) {
            fVar32 = 0.0;
          }
          if (fVar27 <= 0.0) {
            fVar27 = 0.0;
          }
          pfVar2 = (float *)(lVar18 + 0x150 + (longlong)pfVar14);
          pfVar3 = (float *)(lVar18 + 0x2a0 + (longlong)pfVar14);
          pfVar14 = pfVar14 + 0x150;
          fVar26 = fVar31 * fVar43 * *pfVar1 + auVar42._0_4_ + fVar26 * fVar43 * *pfVar16 +
                   fVar32 * fVar43 * *pfVar2 + fVar27 * fVar43 * *pfVar3;
          auVar42 = ZEXT416((uint)fVar26);
          lVar17 = lVar17 + -1;
        } while (lVar17 != 0);
        *pfVar24 = fVar26;
      }
      if (lVar15 < lVar13) {
        pfVar14 = (float *)(param_1 + 0x6c + lVar15 * 0x150);
        lVar15 = lVar13 - lVar15;
        do {
          fVar26 = (DAT_180b26e1c - *(float *)(lVar23 + (longlong)pfVar14)) * DAT_180b26d34;
          if (fVar26 <= 0.0) {
            fVar26 = 0.0;
          }
          fVar31 = *pfVar14;
          pfVar14 = pfVar14 + 0x54;
          auVar42._0_4_ = auVar42._0_4_ + fVar26 * fVar43 * fVar31;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
        *pfVar24 = auVar42._0_4_;
      }
      pfVar24 = pfVar24 + 1;
      lVar18 = lVar18 + -100;
      lVar23 = lVar23 + 100;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    pfVar24 = local_168;
    lVar13 = (longlong)local_138 - (longlong)param_6;
    lVar18 = 0xe0;
    lVar19 = -0xec;
    local_148 = param_6;
    local_140 = 2;
    local_158 = lVar13;
    fVar43 = DAT_180b2704c;
    fVar27 = DAT_180b26df4;
    fVar31 = DAT_180b27340;
    fVar26 = DAT_180b27310;
    do {
      fVar32 = *pfVar24;
      if (DAT_180b26854 < fVar32) {
        lVar23 = (longlong)*(int *)(param_1 + 0x60);
        fVar52 = 0.0;
        if (0 < lVar23) {
          pfVar14 = (float *)(lVar18 + 0x78 + param_1);
          do {
            if (*(char *)((longlong)pfVar14 + 6) == '\0') {
              fVar33 = 0.0;
            }
            else {
              fVar33 = *pfVar14 * fVar53;
            }
            fVar45 = pfVar14[-4];
            fVar46 = pfVar14[-1];
            if (fVar45 + fVar33 < fVar46) {
              fVar33 = *pfVar14;
              fVar47 = fVar45;
              if (0.0 < fVar33) {
                fVar47 = fVar45 / fVar33;
              }
              if (*(char *)((longlong)pfVar14 + 6) == '\0') {
                fVar44 = 0.0;
              }
              else {
                fVar44 = fVar33 * fVar53;
              }
              if (fVar45 + fVar44 < fVar46) {
                fVar46 = fVar46 - fVar45;
              }
              else {
                fVar46 = pfVar14[-2];
              }
              if (0.0 < fVar33) {
                fVar46 = fVar46 / fVar33;
              }
              fVar46 = fVar46 / (fVar10 - fVar47);
              if (fVar10 <= fVar46) {
                fVar46 = fVar10;
              }
              fVar45 = fVar46 * fVar31 - DAT_180b27244;
              fVar33 = fVar43 - (float)((uint)((fVar46 + fVar46) - fVar10) & uVar11) * fVar43;
              if (fVar10 <= fVar33) {
                fVar33 = fVar10;
              }
              fVar52 = fVar52 + (fVar45 / ((float)((uint)fVar45 & uVar11) + fVar10) -
                                (fVar45 - fVar26) /
                                ((float)((uint)(fVar45 - fVar26) & uVar11) + fVar10)) *
                                _DAT_180b26c78 * fVar33 * *(float *)(lVar19 + (longlong)pfVar14);
            }
            pfVar14 = pfVar14 + 0x54;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
        }
        uVar21 = (ulonglong)local_148[lVar13];
        cVar4 = *local_148;
        lVar13 = uVar21 * 0x1b0;
        pfVar14 = (float *)(*(longlong *)(lVar20 + 0x140) + 0x90 + lVar13);
        fVar53 = *pfVar14;
        fVar43 = pfVar14[1];
        fVar26 = pfVar14[2];
        fVar31 = pfVar14[3];
        pfVar14 = (float *)(*(longlong *)(lVar20 + 0x140) + 0x40 + lVar13);
        fVar33 = *pfVar14;
        fVar45 = pfVar14[1];
        fVar46 = pfVar14[2];
        fVar47 = pfVar14[3];
        local_1a8 = fVar32;
        pfVar14 = (float *)FUN_180266c00(local_1a0,*(undefined1 *)(uVar21 + 0x100 + lVar20),lVar20);
        fVar44 = *pfVar14;
        fVar28 = pfVar14[1];
        fVar29 = pfVar14[2];
        fVar51 = pfVar14[3];
        fVar48 = fVar29 * fVar47 * _DAT_180b28430 + fVar33 * fVar28 * _DAT_180b28430 +
                 fVar44 * fVar45 + fVar51 * fVar46;
        fVar49 = fVar51 * fVar45 * _UNK_180b28434 + fVar33 * fVar29 * _UNK_180b28434 +
                 fVar44 * fVar46 + fVar28 * fVar47;
        fVar50 = fVar28 * fVar46 * _UNK_180b28438 + fVar33 * fVar51 * _UNK_180b28438 +
                 fVar44 * fVar47 + fVar29 * fVar45;
        fVar44 = fVar51 * fVar47 * _UNK_180b2843c + fVar33 * fVar44 * _UNK_180b2843c +
                 fVar29 * fVar46 + fVar28 * fVar45;
        fVar33 = fVar44;
        fVar45 = fVar48;
        fVar46 = fVar49;
        fVar47 = fVar50;
        if ((DAT_180b268a0 <= fVar52) &&
           (fVar33 = fVar53, fVar45 = fVar43, fVar46 = fVar26, fVar47 = fVar31, fVar52 <= fVar27)) {
          fVar33 = fVar26 * fVar49;
          fVar45 = fVar31 * fVar50;
          local_118 = _DAT_180b28a50;
          uStack_110 = _UNK_180b28a58;
          auVar34._0_4_ = fVar33 + fVar53 * fVar44;
          auVar34._4_4_ = fVar45 + fVar43 * fVar48;
          auVar34._8_4_ = fVar33 + fVar33;
          auVar34._12_4_ = fVar45 + fVar45;
          auVar35._4_12_ = auVar34._4_12_;
          auVar35._0_4_ = auVar34._0_4_ + auVar34._4_4_;
          local_128 = _DAT_180b283f0;
          uStack_120 = _DAT_180b283f8;
          uVar12 = movmskps((int)pfVar14,auVar35);
          uVar22 = (ulonglong)(uVar12 & 1);
          pfVar14 = (float *)(uVar22 * 2);
          fVar33 = *(float *)(&local_128 + uVar22 * 2);
          fVar46 = *(float *)(&uStack_120 + uVar22 * 2);
          fVar43 = *(float *)((longlong)&local_128 + uVar22 * 0x10 + 4) * fVar43;
          fVar31 = *(float *)((longlong)&uStack_120 + uVar22 * 0x10 + 4) * fVar31;
          if (DAT_180b26dfc < (float)((uint)auVar35._0_4_ & uVar11)) {
            fVar45 = fVar10 - fVar52;
            fVar33 = fVar44 * fVar45 + fVar52 * fVar33 * fVar53;
            fVar29 = fVar48 * fVar45 + fVar52 * fVar43;
            fVar51 = fVar49 * fVar45 + fVar52 * fVar46 * fVar26;
            fVar48 = fVar50 * fVar45 + fVar52 * fVar31;
            fVar53 = fVar48 * fVar48 + fVar33 * fVar33;
            fVar43 = fVar51 * fVar51 + fVar29 * fVar29;
            fVar44 = fVar53 + fVar29 * fVar29 + fVar51 * fVar51;
            fVar28 = fVar43 + fVar33 * fVar33 + fVar48 * fVar48;
            auVar8._4_4_ = _UNK_180b27bc4 + fVar53 + fVar43;
            auVar8._0_4_ = ram0x000180b27bc0 + fVar43 + fVar53;
            auVar8._8_4_ = _UNK_180b27bc8 + fVar44;
            auVar8._12_4_ = _UNK_180b27bcc + fVar28;
            auVar42 = rsqrtps(auVar35,auVar8);
            fVar26 = auVar42._0_4_;
            fVar31 = auVar42._4_4_;
            fVar46 = auVar42._8_4_;
            fVar47 = auVar42._12_4_;
            fVar33 = fVar33 * (_DAT_180b28510 - fVar26 * fVar26 * (fVar43 + fVar53)) *
                              _DAT_180b27fa0 * fVar26;
            fVar45 = fVar29 * (_UNK_180b28514 - fVar31 * fVar31 * (fVar53 + fVar43)) *
                              _UNK_180b27fa4 * fVar31;
            fVar46 = fVar51 * (_UNK_180b28518 - fVar46 * fVar46 * fVar44) * _UNK_180b27fa8 * fVar46;
            fVar47 = fVar48 * (_UNK_180b2851c - fVar47 * fVar47 * fVar28) * _UNK_180b27fac * fVar47;
          }
          else {
            fVar27 = acosf((float)((uint)auVar35._0_4_ & uVar11));
            fVar45 = sinf(fVar27);
            fVar47 = sinf(fVar27 - fVar27 * fVar52);
            fVar47 = fVar47 * (fVar10 / fVar45);
            fVar28 = sinf(fVar27 * fVar52);
            fVar28 = fVar28 * (fVar10 / fVar45);
            pfVar14 = extraout_RAX;
            fVar27 = DAT_180b26df4;
            fVar33 = fVar47 * fVar44 + fVar28 * fVar33 * fVar53;
            fVar45 = fVar47 * fVar48 + fVar28 * fVar43;
            fVar46 = fVar47 * fVar49 + fVar28 * fVar46 * fVar26;
            fVar47 = fVar47 * fVar50 + fVar28 * fVar31;
          }
        }
        lVar20 = uVar21 + 0x82;
        if (DAT_180b268a0 <= fVar32) {
          if (fVar32 <= fVar27) {
            pfVar16 = (float *)(local_1a0 + lVar20 * 0x10);
            fVar53 = *pfVar16;
            fVar43 = pfVar16[1];
            fVar26 = pfVar16[2];
            fVar31 = pfVar16[3];
            fVar32 = fVar26 * fVar46;
            fVar44 = fVar31 * fVar47;
            local_118 = _DAT_180b28a50;
            uStack_110 = _UNK_180b28a58;
            auVar36._0_4_ = fVar32 + fVar53 * fVar33;
            auVar36._4_4_ = fVar44 + fVar43 * fVar45;
            auVar36._8_4_ = fVar32 + fVar32;
            auVar36._12_4_ = fVar44 + fVar44;
            auVar37._4_12_ = auVar36._4_12_;
            auVar37._0_4_ = auVar36._0_4_ + auVar36._4_4_;
            local_128 = _DAT_180b283f0;
            uStack_120 = _DAT_180b283f8;
            uVar12 = movmskps((int)pfVar14,auVar37);
            uVar22 = (ulonglong)(uVar12 & 1);
            fVar44 = *(float *)(&local_128 + uVar22 * 2);
            fVar28 = *(float *)(&uStack_120 + uVar22 * 2);
            fVar45 = *(float *)((longlong)&local_128 + uVar22 * 0x10 + 4) * fVar45;
            fVar47 = *(float *)((longlong)&uStack_120 + uVar22 * 0x10 + 4) * fVar47;
            if (DAT_180b26dfc < (float)((uint)auVar37._0_4_ & uVar11)) {
              fVar29 = fVar10 - *pfVar24;
              fVar32 = *pfVar24;
              fVar33 = fVar29 * fVar53 + fVar32 * fVar44 * fVar33;
              fVar45 = fVar29 * fVar43 + fVar32 * fVar45;
              fVar46 = fVar29 * fVar26 + fVar32 * fVar28 * fVar46;
              fVar47 = fVar29 * fVar31 + fVar32 * fVar47;
              fVar53 = fVar47 * fVar47 + fVar33 * fVar33;
              fVar43 = fVar46 * fVar46 + fVar45 * fVar45;
              fVar29 = fVar53 + fVar45 * fVar45 + fVar46 * fVar46;
              fVar51 = fVar43 + fVar33 * fVar33 + fVar47 * fVar47;
              auVar7._4_4_ = _UNK_180b27bc4 + fVar53 + fVar43;
              auVar7._0_4_ = ram0x000180b27bc0 + fVar43 + fVar53;
              auVar7._8_4_ = _UNK_180b27bc8 + fVar29;
              auVar7._12_4_ = _UNK_180b27bcc + fVar51;
              auVar42 = rsqrtps(auVar37,auVar7);
              fVar26 = auVar42._0_4_;
              fVar31 = auVar42._4_4_;
              fVar44 = auVar42._8_4_;
              fVar28 = auVar42._12_4_;
              fVar33 = fVar33 * (_DAT_180b28510 - fVar26 * fVar26 * (fVar43 + fVar53)) *
                                _DAT_180b27fa0 * fVar26;
              fVar45 = fVar45 * (_UNK_180b28514 - fVar31 * fVar31 * (fVar53 + fVar43)) *
                                _UNK_180b27fa4 * fVar31;
              fVar46 = fVar46 * (_UNK_180b28518 - fVar44 * fVar44 * fVar29) *
                                _UNK_180b27fa8 * fVar44;
              fVar47 = fVar47 * (_UNK_180b2851c - fVar28 * fVar28 * fVar51) *
                                _UNK_180b27fac * fVar28;
            }
            else {
              fVar32 = acosf((float)((uint)auVar37._0_4_ & uVar11));
              fVar29 = sinf(fVar32);
              fVar27 = *pfVar24;
              fVar51 = sinf(fVar32 - fVar32 * fVar27);
              fVar51 = fVar51 * (fVar10 / fVar29);
              fVar27 = sinf(fVar32 * fVar27);
              fVar27 = fVar27 * (fVar10 / fVar29);
              fVar33 = fVar51 * fVar53 + fVar27 * fVar44 * fVar33;
              fVar45 = fVar51 * fVar43 + fVar27 * fVar45;
              fVar46 = fVar51 * fVar26 + fVar27 * fVar28 * fVar46;
              fVar47 = fVar51 * fVar31 + fVar27 * fVar47;
              fVar27 = DAT_180b26df4;
              fVar32 = local_1a8;
            }
          }
        }
        else {
          pfVar14 = (float *)(local_1a0 + lVar20 * 0x10);
          fVar33 = *pfVar14;
          fVar45 = pfVar14[1];
          fVar46 = pfVar14[2];
          fVar47 = pfVar14[3];
        }
        lVar23 = local_1a0;
        pfVar14 = (float *)(local_1a0 + lVar20 * 0x10);
        *pfVar14 = fVar33;
        pfVar14[1] = fVar45;
        pfVar14[2] = fVar46;
        pfVar14[3] = fVar47;
        *(ulonglong *)(local_1a0 + 0x800) =
             *(ulonglong *)(local_1a0 + 0x800) |
             *(ulonglong *)(*(longlong *)(local_190 + 0x140) + 0xe8 + lVar13);
        uVar22 = (ulonglong)cVar4;
        *(ulonglong *)(local_1a0 + 0x808) =
             *(ulonglong *)(local_1a0 + 0x808) | 1L << (uVar21 & 0x3f);
        lVar20 = uVar22 * 0x1b0;
        pfVar14 = (float *)(*(longlong *)(local_190 + 0x140) + 0x90 + lVar20);
        fVar53 = *pfVar14;
        fVar43 = pfVar14[1];
        fVar26 = pfVar14[2];
        fVar31 = pfVar14[3];
        pfVar14 = (float *)(*(longlong *)(local_190 + 0x140) + 0x40 + lVar20);
        fVar33 = *pfVar14;
        fVar45 = pfVar14[1];
        fVar46 = pfVar14[2];
        fVar47 = pfVar14[3];
        pfVar14 = (float *)FUN_180266c00(local_1a0,*(undefined1 *)(uVar22 + 0x100 + local_190),
                                         local_190);
        fVar44 = *pfVar14;
        fVar28 = pfVar14[1];
        fVar29 = pfVar14[2];
        fVar51 = pfVar14[3];
        fVar48 = fVar47 * fVar29 * _DAT_180b28430 + fVar33 * fVar28 * _DAT_180b28430 +
                 fVar45 * fVar44 + fVar46 * fVar51;
        fVar49 = fVar45 * fVar51 * _UNK_180b28434 + fVar33 * fVar29 * _UNK_180b28434 +
                 fVar46 * fVar44 + fVar47 * fVar28;
        fVar50 = fVar46 * fVar28 * _UNK_180b28438 + fVar33 * fVar51 * _UNK_180b28438 +
                 fVar47 * fVar44 + fVar45 * fVar29;
        fVar44 = fVar47 * fVar51 * _UNK_180b2843c + fVar33 * fVar44 * _UNK_180b2843c +
                 fVar46 * fVar29 + fVar45 * fVar28;
        fVar33 = fVar44;
        fVar45 = fVar48;
        fVar46 = fVar49;
        fVar47 = fVar50;
        if ((DAT_180b268a0 <= fVar52) &&
           (fVar33 = fVar53, fVar45 = fVar43, fVar46 = fVar26, fVar47 = fVar31, fVar52 <= fVar27)) {
          fVar33 = fVar26 * fVar49;
          fVar45 = fVar31 * fVar50;
          local_118 = _DAT_180b28a50;
          uStack_110 = _UNK_180b28a58;
          auVar38._0_4_ = fVar33 + fVar53 * fVar44;
          auVar38._4_4_ = fVar45 + fVar43 * fVar48;
          auVar38._8_4_ = fVar33 + fVar33;
          auVar38._12_4_ = fVar45 + fVar45;
          auVar39._4_12_ = auVar38._4_12_;
          auVar39._0_4_ = auVar38._0_4_ + auVar38._4_4_;
          local_128 = _DAT_180b283f0;
          uStack_120 = _DAT_180b283f8;
          uVar12 = movmskps((int)pfVar14,auVar39);
          uVar21 = (ulonglong)(uVar12 & 1);
          pfVar14 = (float *)(uVar21 * 2);
          fVar33 = *(float *)(&local_128 + uVar21 * 2);
          fVar46 = *(float *)(&uStack_120 + uVar21 * 2);
          fVar43 = *(float *)((longlong)&local_128 + uVar21 * 0x10 + 4) * fVar43;
          fVar31 = *(float *)((longlong)&uStack_120 + uVar21 * 0x10 + 4) * fVar31;
          if (DAT_180b26dfc < (float)((uint)auVar39._0_4_ & uVar11)) {
            fVar45 = fVar10 - fVar52;
            fVar33 = fVar44 * fVar45 + fVar52 * fVar33 * fVar53;
            fVar28 = fVar48 * fVar45 + fVar52 * fVar43;
            fVar29 = fVar49 * fVar45 + fVar52 * fVar46 * fVar26;
            fVar51 = fVar50 * fVar45 + fVar52 * fVar31;
            fVar53 = fVar51 * fVar51 + fVar33 * fVar33;
            fVar43 = fVar29 * fVar29 + fVar28 * fVar28;
            fVar46 = fVar53 + fVar28 * fVar28 + fVar29 * fVar29;
            fVar44 = fVar43 + fVar33 * fVar33 + fVar51 * fVar51;
            auVar6._4_4_ = _UNK_180b27bc4 + fVar53 + fVar43;
            auVar6._0_4_ = ram0x000180b27bc0 + fVar43 + fVar53;
            auVar6._8_4_ = _UNK_180b27bc8 + fVar46;
            auVar6._12_4_ = _UNK_180b27bcc + fVar44;
            auVar42 = rsqrtps(auVar39,auVar6);
            fVar26 = auVar42._0_4_;
            fVar31 = auVar42._4_4_;
            fVar52 = auVar42._8_4_;
            fVar47 = auVar42._12_4_;
            fVar33 = fVar33 * (_DAT_180b28510 - fVar26 * fVar26 * (fVar43 + fVar53)) *
                              _DAT_180b27fa0 * fVar26;
            fVar45 = fVar28 * (_UNK_180b28514 - fVar31 * fVar31 * (fVar53 + fVar43)) *
                              _UNK_180b27fa4 * fVar31;
            fVar46 = fVar29 * (_UNK_180b28518 - fVar52 * fVar52 * fVar46) * _UNK_180b27fa8 * fVar52;
            fVar47 = fVar51 * (_UNK_180b2851c - fVar47 * fVar47 * fVar44) * _UNK_180b27fac * fVar47;
          }
          else {
            fVar27 = acosf((float)((uint)auVar39._0_4_ & uVar11));
            fVar45 = sinf(fVar27);
            fVar47 = sinf(fVar27 - fVar27 * fVar52);
            fVar47 = fVar47 * (fVar10 / fVar45);
            fVar52 = sinf(fVar27 * fVar52);
            fVar52 = fVar52 * (fVar10 / fVar45);
            pfVar14 = extraout_RAX_00;
            fVar27 = DAT_180b26df4;
            fVar33 = fVar47 * fVar44 + fVar52 * fVar33 * fVar53;
            fVar45 = fVar47 * fVar48 + fVar52 * fVar43;
            fVar46 = fVar47 * fVar49 + fVar52 * fVar46 * fVar26;
            fVar47 = fVar47 * fVar50 + fVar52 * fVar31;
          }
        }
        lVar13 = uVar22 + 0x82;
        if (DAT_180b268a0 <= fVar32) {
          if (fVar32 <= fVar27) {
            pfVar16 = (float *)(lVar23 + lVar13 * 0x10);
            fVar53 = *pfVar16;
            fVar43 = pfVar16[1];
            fVar26 = pfVar16[2];
            fVar31 = pfVar16[3];
            fVar52 = fVar26 * fVar46;
            fVar44 = fVar31 * fVar47;
            local_118 = _DAT_180b28a50;
            uStack_110 = _UNK_180b28a58;
            auVar40._0_4_ = fVar52 + fVar53 * fVar33;
            auVar40._4_4_ = fVar44 + fVar43 * fVar45;
            auVar40._8_4_ = fVar52 + fVar52;
            auVar40._12_4_ = fVar44 + fVar44;
            auVar41._4_12_ = auVar40._4_12_;
            auVar41._0_4_ = auVar40._0_4_ + auVar40._4_4_;
            local_128 = _DAT_180b283f0;
            uStack_120 = _DAT_180b283f8;
            uVar12 = movmskps((int)pfVar14,auVar41);
            uVar21 = (ulonglong)(uVar12 & 1);
            fVar52 = *(float *)(&local_128 + uVar21 * 2);
            fVar44 = *(float *)(&uStack_120 + uVar21 * 2);
            fVar45 = *(float *)((longlong)&local_128 + uVar21 * 0x10 + 4) * fVar45;
            fVar47 = *(float *)((longlong)&uStack_120 + uVar21 * 0x10 + 4) * fVar47;
            if (DAT_180b26dfc < (float)((uint)auVar41._0_4_ & uVar11)) {
              fVar28 = fVar10 - fVar32;
              fVar33 = fVar28 * fVar53 + fVar32 * fVar52 * fVar33;
              fVar45 = fVar28 * fVar43 + fVar32 * fVar45;
              fVar46 = fVar28 * fVar26 + fVar32 * fVar44 * fVar46;
              fVar47 = fVar28 * fVar31 + fVar32 * fVar47;
              fVar53 = fVar47 * fVar47 + fVar33 * fVar33;
              fVar43 = fVar46 * fVar46 + fVar45 * fVar45;
              fVar44 = fVar53 + fVar45 * fVar45 + fVar46 * fVar46;
              fVar28 = fVar43 + fVar33 * fVar33 + fVar47 * fVar47;
              auVar5._4_4_ = _UNK_180b27bc4 + fVar53 + fVar43;
              auVar5._0_4_ = ram0x000180b27bc0 + fVar43 + fVar53;
              auVar5._8_4_ = _UNK_180b27bc8 + fVar44;
              auVar5._12_4_ = _UNK_180b27bcc + fVar28;
              auVar42 = rsqrtps(auVar41,auVar5);
              fVar26 = auVar42._0_4_;
              fVar31 = auVar42._4_4_;
              fVar32 = auVar42._8_4_;
              fVar52 = auVar42._12_4_;
              fVar33 = fVar33 * (_DAT_180b28510 - fVar26 * fVar26 * (fVar43 + fVar53)) *
                                _DAT_180b27fa0 * fVar26;
              fVar45 = fVar45 * (_UNK_180b28514 - fVar31 * fVar31 * (fVar53 + fVar43)) *
                                _UNK_180b27fa4 * fVar31;
              fVar46 = fVar46 * (_UNK_180b28518 - fVar32 * fVar32 * fVar44) *
                                _UNK_180b27fa8 * fVar32;
              fVar47 = fVar47 * (_UNK_180b2851c - fVar52 * fVar52 * fVar28) *
                                _UNK_180b27fac * fVar52;
            }
            else {
              fVar27 = acosf((float)((uint)auVar41._0_4_ & uVar11));
              fVar28 = sinf(fVar27);
              fVar29 = sinf(fVar27 - fVar27 * fVar32);
              fVar29 = fVar29 * (fVar10 / fVar28);
              fVar27 = sinf(fVar27 * fVar32);
              fVar27 = fVar27 * (fVar10 / fVar28);
              fVar33 = fVar29 * fVar53 + fVar27 * fVar52 * fVar33;
              fVar45 = fVar29 * fVar43 + fVar27 * fVar45;
              fVar46 = fVar29 * fVar26 + fVar27 * fVar44 * fVar46;
              fVar47 = fVar29 * fVar31 + fVar27 * fVar47;
              fVar27 = DAT_180b26df4;
            }
          }
        }
        else {
          pfVar14 = (float *)(lVar23 + lVar13 * 0x10);
          fVar33 = *pfVar14;
          fVar45 = pfVar14[1];
          fVar46 = pfVar14[2];
          fVar47 = pfVar14[3];
        }
        fVar26 = DAT_180b27310;
        fVar43 = DAT_180b2704c;
        fVar53 = DAT_180b269d0;
        pfVar14 = (float *)(lVar23 + lVar13 * 0x10);
        *pfVar14 = fVar33;
        pfVar14[1] = fVar45;
        pfVar14[2] = fVar46;
        pfVar14[3] = fVar47;
        fVar31 = DAT_180b27340;
        *(ulonglong *)(lVar23 + 0x800) =
             *(ulonglong *)(lVar23 + 0x800) |
             *(ulonglong *)(*(longlong *)(local_190 + 0x140) + 0xe8 + lVar20);
        *(ulonglong *)(lVar23 + 0x808) = *(ulonglong *)(lVar23 + 0x808) | 1L << (uVar22 & 0x3f);
        param_1 = local_180;
        lVar13 = local_158;
        lVar20 = local_190;
      }
      local_148 = local_148 + 1;
      lVar18 = lVar18 + 0x18;
      lVar19 = lVar19 + -0x18;
      pfVar24 = pfVar24 + 1;
      local_140 = local_140 + -1;
      param_6 = local_198;
    } while (local_140 != 0);
  }
  lVar13 = local_190;
  lVar20 = local_1a0;
  fVar26 = DAT_180b26d7c;
  fVar43 = DAT_180b26a2c;
  lVar18 = 2;
  pfVar24 = (float *)(param_1 + 0x158);
  fVar31 = fVar10 - local_1a4;
  local_198 = (char *)((longlong)param_6 - (longlong)local_138);
  puVar25 = local_138;
  fVar27 = local_1a4;
  local_1a8 = fVar31;
  do {
    lVar19 = (longlong)*(int *)(param_1 + 0x60);
    fVar32 = 0.0;
    if (0 < lVar19) {
      pfVar14 = (float *)(param_1 + 0x6c);
      pfVar16 = pfVar24;
      do {
        if (*(char *)((longlong)pfVar16 + 6) == '\0') {
          fVar52 = 0.0;
        }
        else {
          fVar52 = *pfVar16 * fVar53;
        }
        fVar33 = pfVar16[-4];
        fVar45 = pfVar16[-1];
        if (fVar52 + fVar33 < fVar45) {
          fVar52 = *pfVar16;
          if (*(char *)((longlong)pfVar16 + 6) == '\0') {
            fVar46 = 0.0;
          }
          else {
            fVar46 = fVar52 * fVar53;
          }
          if (fVar46 + fVar33 < fVar45) {
            fVar45 = fVar45 - fVar33;
          }
          else {
            fVar45 = pfVar16[-2];
          }
          if (0.0 < fVar52) {
            fVar45 = fVar45 / fVar52;
            fVar33 = fVar33 / fVar52;
          }
          fVar52 = fVar45 - (fVar26 - fVar33);
          if (fVar52 <= fVar43 - fVar45) {
            fVar52 = fVar43 - fVar45;
          }
          if (fVar52 <= 0.0) {
            fVar52 = 0.0;
          }
          fVar52 = fVar52 * *pfVar14 * DAT_180b27244;
        }
        else {
          fVar52 = *pfVar14;
        }
        fVar32 = fVar52 + fVar32;
        pfVar16 = pfVar16 + 0x54;
        pfVar14 = pfVar14 + 0x54;
        lVar19 = lVar19 + -1;
      } while (lVar19 != 0);
    }
    fVar53 = fVar31 * fVar32 + fVar27;
    if (0.0 < fVar53) {
      cVar4 = puVar25[(longlong)local_198];
      lVar18 = *(longlong *)(local_170 + 0x10);
      local_118 = _DAT_180b28730;
      uStack_110 = _UNK_180b28738;
      local_f4 = 0;
      local_f8 = 0;
      uVar30 = *(undefined8 *)(lVar18 + 0x20);
      local_108 = 0;
      uStack_100 = 0;
      FUN_180266c00(lVar20,cVar4,lVar13);
      local_1b0 = 1;
      local_14c = 0x7f7fffff;
      local_1b8 = 0x2051b189;
      pfVar14 = (float *)(lVar20 + ((longlong)cVar4 + 0x40) * 0x10);
      fVar31 = *pfVar14;
      fVar27 = pfVar14[1];
      fVar32 = pfVar14[2];
      local_150 = fVar31 * *(float *)(lVar18 + 0x78) + fVar27 * *(float *)(lVar18 + 0x88) +
                  fVar32 * *(float *)(lVar18 + 0x98) + *(float *)(lVar18 + 0xa8);
      local_158 = CONCAT44(fVar31 * *(float *)(lVar18 + 0x74) + fVar27 * *(float *)(lVar18 + 0x84) +
                           fVar32 * *(float *)(lVar18 + 0x94) + *(float *)(lVar18 + 0xa4),
                           fVar27 * *(float *)(lVar18 + 0x80) + fVar31 * *(float *)(lVar18 + 0x70) +
                           fVar32 * *(float *)(lVar18 + 0x90) + *(float *)(lVar18 + 0xa0));
      scene_get_height_at_position(uVar30,&local_158);
      fVar52 = (float)(local_118._4_4_ ^ DAT_180b28980);
      fVar32 = (float)local_118 * (float)local_118 + fVar52 * fVar52;
      lVar18 = local_178;
      param_1 = local_180;
      fVar31 = local_1a8;
      fVar27 = local_1a4;
      if (_DAT_180b267c4 < fVar32) {
        auVar42 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
        fVar31 = auVar42._0_4_;
        fVar31 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar32 * fVar31 * fVar31);
        fVar32 = fVar31 * fVar32;
        if (0.0 <= fVar32) {
          if (fVar10 <= fVar32) {
            fVar32 = fVar10;
          }
        }
        else {
          fVar32 = 0.0;
        }
        fVar52 = fVar31 * fVar52;
        fVar31 = fVar31 * (float)local_118;
        fVar27 = asinf(fVar32);
        lVar18 = *(longlong *)(local_170 + 0x10);
        fVar32 = fVar31 * *(float *)(lVar18 + 0x74) + fVar52 * *(float *)(lVar18 + 0x70);
        fVar33 = fVar52 * *(float *)(lVar18 + 0x90) + fVar31 * *(float *)(lVar18 + 0x94);
        fVar52 = fVar31 * *(float *)(lVar18 + 0x84) + fVar52 * *(float *)(lVar18 + 0x80);
        fVar31 = fVar52 * fVar52 + fVar32 * fVar32 + fVar33 * fVar33;
        if ((fVar31 <= DAT_180b26dcc) || (DAT_180b26e40 <= fVar31)) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
        }
        if (!bVar9) {
          auVar42 = rsqrtss(ZEXT416((uint)fVar31),ZEXT416((uint)fVar31));
          fVar45 = auVar42._0_4_;
          fVar31 = _DAT_180b27fa0 * fVar45 * (_DAT_180b28510 - fVar31 * fVar45 * fVar45);
          fVar32 = fVar32 * fVar31;
          fVar52 = fVar52 * fVar31;
          fVar33 = fVar33 * fVar31;
        }
        fVar31 = DAT_180b27640;
        if ((DAT_180b27640 <= fVar27) && (fVar31 = fVar27, DAT_180b26c40 <= fVar27)) {
          fVar31 = DAT_180b26c40;
        }
        pfVar14 = (float *)FUN_180266c00(lVar20,*puVar25,lVar13);
        fVar27 = *pfVar14;
        fVar45 = pfVar14[1];
        fVar46 = pfVar14[2];
        fVar47 = pfVar14[3];
        uVar30 = FUN_1809dd4e0(fVar53 * fVar31 * local_188 * DAT_180b26c6c);
        fVar31 = (float)((ulonglong)uVar30 >> 0x20);
        fVar53 = (float)uVar30;
        fVar32 = fVar53 * fVar32;
        fVar52 = fVar53 * fVar52;
        fVar53 = fVar53 * fVar33;
        local_168[1] = fVar52 * fVar47 * _DAT_180b28a30 + fVar31 * fVar45 * _DAT_180b28a30 +
                       (fVar27 * fVar32 - fVar53 * fVar46);
        local_168[2] = fVar53 * fVar45 * _UNK_180b28a34 + fVar31 * fVar46 * _UNK_180b28a34 +
                       (fVar27 * fVar52 - fVar32 * fVar47);
        local_168[3] = fVar32 * fVar46 * _UNK_180b28a38 + fVar31 * fVar47 * _UNK_180b28a38 +
                       (fVar27 * fVar53 - fVar52 * fVar45);
        local_168[0] = fVar53 * fVar47 * _UNK_180b28a3c + fVar52 * fVar46 * _UNK_180b28a3c +
                       (fVar27 * fVar31 - fVar32 * fVar45);
        FUN_1802675b0(lVar20,*puVar25,local_168,lVar13);
        lVar18 = local_178;
        param_1 = local_180;
        fVar31 = local_1a8;
        fVar27 = local_1a4;
      }
    }
    pfVar24 = pfVar24 + 6;
    puVar25 = puVar25 + 1;
    lVar18 = lVar18 + -1;
    fVar53 = DAT_180b269d0;
    local_178 = lVar18;
  } while (lVar18 != 0);
  return;
}




/* FUN_18075bdc0 @ 0x18075bdc0 */

void FUN_18075bdc0(longlong param_1,longlong param_2,float *param_3,char param_4)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  ulonglong uVar6;
  float *pfVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar4 = DAT_180b26e1c;
  fVar3 = DAT_180b26e0c;
  fVar2 = DAT_180b26808;
  lVar5 = (longlong)*(int *)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x60) == 0) {
    if ('\0' < param_4) {
      for (lVar5 = (longlong)param_4; lVar5 != 0; lVar5 = lVar5 + -1) {
        *param_3 = 0.0;
        param_3 = param_3 + 1;
      }
      return;
    }
  }
  else {
    lVar10 = 0;
    uVar1 = *(ulonglong *)(param_2 + 0x150);
    fVar12 = DAT_180b26e1c;
    if (3 < lVar5) {
      pfVar7 = (float *)(param_1 + 0x6c);
      lVar9 = (lVar5 - 4U >> 2) + 1;
      lVar10 = lVar9 * 4;
      do {
        if (((int)pfVar7[2] - 2U < 2) && (fVar12 = fVar12 - *pfVar7, fVar12 <= 0.0)) {
          fVar12 = 0.0;
        }
        if (((int)pfVar7[0x56] - 2U < 2) && (fVar12 = fVar12 - pfVar7[0x54], fVar12 <= 0.0)) {
          fVar12 = 0.0;
        }
        if (((int)pfVar7[0xaa] - 2U < 2) && (fVar12 = fVar12 - pfVar7[0xa8], fVar12 <= 0.0)) {
          fVar12 = 0.0;
        }
        if (((int)pfVar7[0xfe] - 2U < 2) && (fVar12 = fVar12 - pfVar7[0xfc], fVar12 <= 0.0)) {
          fVar12 = 0.0;
        }
        pfVar7 = pfVar7 + 0x150;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if (lVar10 < lVar5) {
      pfVar7 = (float *)(param_1 + 0x6c + lVar10 * 0x150);
      lVar5 = lVar5 - lVar10;
      do {
        if (((int)pfVar7[2] - 2U < 2) && (fVar12 = fVar12 - *pfVar7, fVar12 <= 0.0)) {
          fVar12 = 0.0;
        }
        pfVar7 = pfVar7 + 0x54;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    fVar13 = *(float *)(param_1 + 0x728);
    uVar8 = (ulonglong)(uint)(int)param_4;
    fVar12 = ((fVar13 * DAT_180b271e0 - DAT_180b27290) * fVar13 + DAT_180b27244) *
             fVar13 * fVar13 * fVar13 * fVar12;
    fVar13 = DAT_180b26e1c - fVar12;
    if ('\0' < param_4) {
      uVar6 = 1;
      do {
        if (((uVar1 & uVar6) == 0) ||
           ((fVar11 = fVar4, fVar2 < fVar12 && (fVar11 = fVar13, fVar3 < fVar12)))) {
          fVar11 = 0.0;
        }
        *param_3 = fVar11;
        param_3 = param_3 + 1;
        uVar6 = uVar6 << 1 | (ulonglong)((longlong)uVar6 < 0);
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return;
}




/* FUN_18075bf80 @ 0x18075bf80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18075bf80(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar5 = _UNK_180b2887c;
  uVar4 = _UNK_180b28878;
  uVar3 = _UNK_180b28874;
  uVar2 = _DAT_180b28870;
  lVar6 = 2;
  uVar7 = 0;
  puVar1 = param_1;
  do {
    *(undefined4 *)(puVar1 + 0xd) = 0xffffffff;
    *(undefined4 *)((longlong)puVar1 + 0x6c) = 0x3f800000;
    puVar1[0xe] = 0x3f800000;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0x7149f2ca7149f2ca;
    *(undefined2 *)(puVar1 + 0x17) = 0;
    *(undefined4 *)(puVar1 + 0x13) = uVar2;
    *(undefined4 *)((longlong)puVar1 + 0x9c) = uVar3;
    *(undefined4 *)(puVar1 + 0x14) = uVar4;
    *(undefined4 *)((longlong)puVar1 + 0xa4) = uVar5;
    *(undefined4 *)(puVar1 + 0x15) = uVar2;
    *(undefined4 *)((longlong)puVar1 + 0xac) = uVar3;
    *(undefined4 *)(puVar1 + 0x16) = uVar4;
    *(undefined4 *)((longlong)puVar1 + 0xb4) = uVar5;
    *(undefined8 *)((longlong)puVar1 + 0xbc) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xc4) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcc) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xd4) = 0;
    *(undefined4 *)((longlong)puVar1 + 0xdc) = 0;
    *(undefined2 *)(puVar1 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xe4) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xec) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xf4) = 0x7149f2ca7149f2ca;
    *(undefined2 *)((longlong)puVar1 + 0x11c) = 0;
    *(undefined4 *)((longlong)puVar1 + 0xfc) = uVar2;
    *(undefined4 *)(puVar1 + 0x20) = uVar3;
    *(undefined4 *)((longlong)puVar1 + 0x104) = uVar4;
    *(undefined4 *)(puVar1 + 0x21) = uVar5;
    *(undefined4 *)((longlong)puVar1 + 0x10c) = uVar2;
    *(undefined4 *)(puVar1 + 0x22) = uVar3;
    *(undefined4 *)((longlong)puVar1 + 0x114) = uVar4;
    *(undefined4 *)(puVar1 + 0x23) = uVar5;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    *(undefined4 *)(puVar1 + 0x28) = 0;
    *(undefined2 *)((longlong)puVar1 + 0x144) = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    *(undefined4 *)(puVar1 + 0x2b) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x15c) = 0x1010000;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    *(undefined4 *)(puVar1 + 0x2e) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x174) = 0x1010000;
    *(undefined4 *)(puVar1 + 0x36) = 0x7149f2ca;
    *(undefined4 *)(puVar1 + 0x37) = 0xffffffff;
    *(undefined4 *)((longlong)puVar1 + 0x1bc) = 0x3f800000;
    puVar1[0x38] = 0x3f800000;
    puVar1[0x39] = 0;
    puVar1[0x3a] = 0;
    puVar1[0x3b] = 0;
    *(undefined4 *)(puVar1 + 0x3d) = uVar2;
    *(undefined4 *)((longlong)puVar1 + 0x1ec) = uVar3;
    *(undefined4 *)(puVar1 + 0x3e) = uVar4;
    *(undefined4 *)((longlong)puVar1 + 500) = uVar5;
    *(undefined4 *)(puVar1 + 0x3f) = uVar2;
    *(undefined4 *)((longlong)puVar1 + 0x1fc) = uVar3;
    *(undefined4 *)(puVar1 + 0x40) = uVar4;
    *(undefined4 *)((longlong)puVar1 + 0x204) = uVar5;
    puVar1[0x3c] = 0x7149f2ca7149f2ca;
    *(undefined2 *)(puVar1 + 0x41) = 0;
    *(undefined8 *)((longlong)puVar1 + 0x20c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0x214) = 0;
    *(undefined8 *)((longlong)puVar1 + 0x21c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0x224) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x22c) = 0;
    *(undefined2 *)(puVar1 + 0x46) = 0;
    *(undefined8 *)((longlong)puVar1 + 0x234) = 0;
    *(undefined8 *)((longlong)puVar1 + 0x23c) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x24c) = uVar2;
    *(undefined4 *)(puVar1 + 0x4a) = uVar3;
    *(undefined4 *)((longlong)puVar1 + 0x254) = uVar4;
    *(undefined4 *)(puVar1 + 0x4b) = uVar5;
    *(undefined4 *)((longlong)puVar1 + 0x25c) = uVar2;
    *(undefined4 *)(puVar1 + 0x4c) = uVar3;
    *(undefined4 *)((longlong)puVar1 + 0x264) = uVar4;
    *(undefined4 *)(puVar1 + 0x4d) = uVar5;
    *(undefined8 *)((longlong)puVar1 + 0x244) = 0x7149f2ca7149f2ca;
    *(undefined2 *)((longlong)puVar1 + 0x26c) = 0;
    puVar1[0x4e] = 0;
    puVar1[0x4f] = 0;
    puVar1[0x50] = 0;
    puVar1[0x51] = 0;
    *(undefined4 *)(puVar1 + 0x52) = 0;
    *(undefined2 *)((longlong)puVar1 + 0x294) = 0;
    puVar1[0x53] = 0;
    puVar1[0x54] = 0;
    *(undefined4 *)(puVar1 + 0x55) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x2ac) = 0x1010000;
    puVar1[0x56] = 0;
    puVar1[0x57] = 0;
    *(undefined4 *)(puVar1 + 0x58) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x2c4) = 0x1010000;
    *(undefined4 *)(puVar1 + 0x60) = 0x7149f2ca;
    lVar6 = lVar6 + -1;
    puVar1 = puVar1 + 0x54;
  } while (lVar6 != 0);
  FUN_18076f900(param_1 + 0xb5);
  *(int *)(param_1 + 0xc) = (int)uVar7;
  param_1[0xdf] = uVar7;
  return;
}




/* FUN_18075c1f0 @ 0x18075c1f0 */

float FUN_18075c1f0(longlong param_1,int param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_res8;
  undefined4 uStackX_c;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar4 = FUN_1809dd4e0(*(uint *)(param_1 + 0x20) ^ DAT_180b28980);
  fVar3 = (float)((ulonglong)uVar4 >> 0x20);
  uStackX_c = (float)((ulonglong)uVar1 >> 0x20);
  local_res8 = (float)uVar1;
  fVar8 = local_res8 * (float)uVar4 + uStackX_c * fVar3;
  lVar2 = *(longlong *)((longlong)param_2 * 0x150 + 0x78 + param_1);
  if (0.0 <= fVar8) {
    fVar5 = *(float *)(lVar2 + 0x9c);
  }
  else {
    fVar5 = *(float *)(lVar2 + 0x98);
  }
  if (0.0 <= fVar8) {
    fVar7 = *(float *)(lVar2 + 0x90);
  }
  else {
    fVar7 = *(float *)(lVar2 + 0x94);
  }
  fVar7 = (local_res8 * fVar3 - uStackX_c * (float)uVar4) / fVar7;
  fVar6 = DAT_180b26e1c / *(float *)(*(longlong *)(lVar2 + 8) + 0x188);
  fVar3 = (SQRT(fVar7 * fVar7 + (fVar8 / fVar5) * (fVar8 / fVar5)) * fVar6) /
          *(float *)(param_1 + 4);
  if (DAT_180b27244 <= fVar3) {
    fVar3 = DAT_180b27244;
  }
  if (fVar3 < fVar6) {
    fVar3 = fVar3 * DAT_180b26b00 + fVar6 * DAT_180b26d1c;
  }
  return fVar3 * *(float *)(param_1 + 0x58);
}




/* FUN_18075c300 @ 0x18075c300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18075c300(longlong param_1,longlong param_2,undefined1 *param_3)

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
  longlong lVar14;
  float fVar15;
  longlong lVar16;
  undefined1 *puVar17;
  float *pfVar18;
  char *pcVar19;
  char *pcVar20;
  int iVar21;
  float *pfVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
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
  float local_res20;
  float fStackX_24;
  float fVar44;
  int local_144;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  char *local_120;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float *local_100;
  float local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  
  uVar27 = *(undefined8 *)(param_1 + 8);
  pfVar18 = (float *)(*(longlong *)(param_2 + 0x10) + 0x70);
  fVar44 = DAT_180b26e1c;
  local_100 = pfVar18;
  uVar26 = FUN_1809dd4e0(param_1,*(uint *)(param_1 + 0x20) ^ DAT_180b28980);
  local_res20 = (float)uVar27;
  fVar23 = (float)((ulonglong)uVar26 >> 0x20);
  fStackX_24 = (float)((ulonglong)uVar27 >> 0x20);
  local_10c = local_res20 * (float)uVar26 + fVar23 * fStackX_24;
  fVar23 = atan2f((float)uVar26 * fStackX_24 - local_res20 * fVar23,local_10c);
  uStack_ec = _UNK_180b27fac;
  uStack_f0 = _UNK_180b27fa8;
  uStack_f4 = _UNK_180b27fa4;
  local_144 = 0;
  local_f8 = fStackX_24 * fStackX_24 + local_res20 * local_res20;
  local_f8 = local_f8 + (float)(local_f8 <= DAT_180b26734) * DAT_180b26734;
  auVar30 = rsqrtss(ZEXT416((uint)local_f8),ZEXT416((uint)local_f8));
  fVar28 = auVar30._0_4_;
  fVar34 = _DAT_180b27fa0 * fVar28;
  local_104 = *(undefined4 *)(param_1 + 0x58);
  fVar28 = _DAT_180b28510 - local_f8 * fVar28 * fVar28;
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  fVar34 = fVar34 * fVar28;
  local_108 = fStackX_24 * fVar34;
  local_f8 = fVar34 * local_f8;
  if (0 < *(int *)(param_1 + 0x60)) {
    pcVar19 = (char *)(param_1 + 0xb8);
    do {
      lVar14 = *(longlong *)(pcVar19 + -0x40);
      pfVar22 = (float *)(pcVar19 + 0x9c);
      iVar21 = 0;
      puVar17 = param_3;
      pcVar20 = pcVar19;
      local_120 = pcVar19;
      do {
        if (*pcVar20 != '\0') {
          if (*(char *)((longlong)pfVar22 + 10) == '\0') {
            fVar28 = 0.0;
          }
          else {
            fVar28 = pfVar22[1] * DAT_180b269d0;
          }
          if (fVar28 + pfVar22[-3] < *pfVar22) {
            local_110 = pfVar18[9];
            fVar28 = pfVar18[10];
            uVar27 = *(undefined8 *)(param_2 + 0x248);
            fVar25 = pfVar18[6];
            local_118 = pfVar18[2];
            fVar29 = pfVar18[8];
            fVar1 = pfVar18[1];
            fVar2 = pfVar18[4];
            fVar3 = *pfVar18;
            fVar4 = *(float *)(pcVar20 + -0x20);
            fVar42 = local_110 * pfVar18[0xe] - pfVar18[0xd] * fVar28;
            fVar5 = pfVar18[5];
            fVar6 = pfVar18[0xe];
            fVar31 = fVar5 * fVar28 - local_110 * fVar25;
            local_110 = local_110 * local_118;
            fVar43 = local_110 - fVar1 * fVar28;
            fVar37 = fVar1 * fVar28 - local_110;
            fVar28 = pfVar18[0xc];
            fVar7 = pfVar18[0xd];
            fVar8 = pfVar18[0xc];
            fVar32 = DAT_180b26e1c /
                     ((fVar1 * fVar25 - fVar5 * local_118) * fVar29 +
                     fVar3 * fVar31 + fVar2 * fVar43);
            fVar9 = pfVar18[0xe];
            fVar10 = pfVar18[10];
            fVar11 = pfVar18[10];
            fVar12 = *(float *)(pcVar20 + -0x1c);
            fVar24 = pfVar18[0xd] * local_118;
            fVar39 = fVar29 * local_118;
            fVar13 = *(float *)(pcVar20 + -0x1c);
            FUN_18076fec0(pcVar19 + -0x50,&local_130,uVar27,iVar21,*puVar17,param_1 + 0x728,
                          param_1 + 0x750,0,0,*(undefined4 *)(param_1 + 0x38),
                          *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),fVar44,
                          fVar23);
            uVar26 = FUN_1809dd4e0();
            fVar38 = (float)((ulonglong)uVar26 >> 0x20);
            fVar41 = local_130 * fVar38 - local_12c * (float)uVar26;
            fVar40 = local_130 * (float)uVar26 + local_12c * fVar38;
            local_130 = fVar41;
            local_12c = fVar40;
            FUN_18076fec0(pcVar19 + -0x50,&local_128,uVar27,iVar21,*puVar17,param_1 + 0x728,
                          param_1 + 0x750,0,DAT_180b26e1c,*(undefined4 *)(param_1 + 0x38),
                          *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
            uVar27 = FUN_1809dd4e0();
            fVar38 = (float)((ulonglong)uVar27 >> 0x20);
            fVar35 = local_128 * fVar38 - local_124 * (float)uVar27;
            fVar38 = local_124 * fVar38 + local_128 * (float)uVar27;
            local_128 = fVar35;
            local_124 = fVar38;
            if (0.0 <= local_10c) {
              lVar16 = FUN_180758420(*(undefined8 *)(lVar14 + 0x18));
              uVar26 = FUN_1809dd4e0();
              uVar27 = *(undefined8 *)(lVar14 + 8);
            }
            else {
              lVar16 = FUN_180758420(*(undefined8 *)(lVar14 + 0x20));
              uVar26 = FUN_1809dd4e0();
              uVar27 = *(undefined8 *)(lVar14 + 0x10);
            }
            fVar36 = (float)uVar26 * *(float *)(lVar16 + 8);
            lVar16 = FUN_180758420(uVar27);
            fVar15 = local_108;
            fVar33 = (float)((ulonglong)uVar26 >> 0x20) * *(float *)(lVar16 + 8);
            fVar28 = (((((fVar5 * fVar9 - fVar7 * fVar25) * fVar29 - fVar2 * fVar42) -
                       fVar31 * fVar8) +
                      (fVar29 * fVar25 - fVar2 * fVar10) * fVar12 + fVar4 * fVar31) * fVar32 -
                     fVar41) * local_res20 * fVar34 +
                     (((fVar3 * fVar42 - (fVar1 * fVar6 - fVar24) * fVar29) + fVar37 * fVar28 +
                      (fVar3 * fVar11 - fVar39) * fVar13 + fVar4 * fVar43) * fVar32 - fVar40) *
                     local_108;
            pfVar18 = local_100;
            pcVar19 = local_120;
            if (0.0 < fVar28) {
              fVar25 = pfVar22[1];
              if (*(char *)((longlong)pfVar22 + 10) == '\0') {
                fVar29 = 0.0;
              }
              else {
                fVar29 = fVar25 * DAT_180b269d0;
              }
              if (fVar29 + pfVar22[-3] < *pfVar22) {
                fVar29 = *pfVar22 - pfVar22[-3];
              }
              else {
                fVar29 = pfVar22[-1];
              }
              if (0.0 < fVar25) {
                fVar29 = fVar29 / fVar25;
              }
              fVar25 = (float)FUN_18075c1f0(param_1,local_144);
              fVar28 = ((fVar29 / fVar25 +
                        (float)((uint)((fVar35 - fVar41) * local_res20 * fVar34 +
                                      (fVar38 - fVar40) * fVar15) & DAT_180b28950) /
                        SQRT(fVar33 * fVar33 + fVar36 * fVar36)) * local_f8) / fVar28;
              pfVar18 = local_100;
              pcVar19 = local_120;
              if ((fVar44 <= fVar28) && (fVar44 = fVar28, DAT_180b271b8 <= fVar28)) {
                fVar44 = DAT_180b271b8;
              }
            }
          }
        }
        puVar17 = puVar17 + 1;
        iVar21 = iVar21 + 1;
        pcVar20 = pcVar20 + 100;
        pfVar22 = pfVar22 + 6;
      } while (iVar21 < 2);
      pcVar19 = pcVar19 + 0x150;
      local_144 = local_144 + 1;
    } while (local_144 < *(int *)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x58) = local_104;
  return;
}




/* FUN_18075cb50 @ 0x18075cb50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18075cb50(longlong param_1,int *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined1 auStack_1a8 [32];
  longlong *local_188;
  undefined8 local_180;
  undefined1 local_178 [24];
  undefined1 local_160 [200];
  undefined1 local_98 [112];
  ulonglong local_28;
  
  local_180 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  uVar13 = 0;
  iVar5 = *(int *)(param_1 + 0x60);
  if (0 < iVar5) {
    piVar3 = (int *)(param_1 + 0x68);
    uVar10 = uVar13;
    do {
      iVar8 = (int)uVar10;
      if (*piVar3 == *param_2) {
        if (-1 < iVar8) {
          puVar6 = local_160;
          lVar7 = 2;
          lVar12 = 2;
          do {
            FUN_180770140(puVar6);
            puVar6 = puVar6 + 100;
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
          puVar6 = local_98;
          do {
            FUN_18076fff0(puVar6);
            puVar6 = puVar6 + 0x18;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
          FUN_18076f900(local_178);
          lVar7 = (longlong)iVar8 * 0x150;
          FUN_18076fa20(local_178,param_1 + 0x68 + lVar7);
          iVar5 = *(int *)(param_1 + 0x60);
          if (iVar8 < iVar5 + -1) {
            puVar11 = (undefined4 *)(lVar7 + 0x70 + param_1);
            do {
              iVar5 = (int)uVar10;
              uVar9 = iVar5 + 1;
              uVar10 = (ulonglong)uVar9;
              FUN_18076fa20((longlong)iVar5 * 0x150 + 0x68 + param_1,
                            (longlong)(int)uVar9 * 0x150 + 0x68 + param_1);
              *puVar11 = 0;
              puVar11 = puVar11 + 0x54;
              iVar5 = *(int *)(param_1 + 0x60);
            } while ((int)uVar9 < iVar5 + -1);
          }
          FUN_18076fa20(param_1 + 0x68 + (longlong)(iVar5 + -1) * 0x150,local_178);
          *(undefined4 *)((longlong)*(int *)(param_1 + 0x60) * 0x150 + -0xe0 + param_1) = 0x3f800000
          ;
          iVar5 = *(int *)(param_1 + 0x60);
          goto LAB_18075cc30;
        }
        break;
      }
      uVar10 = (ulonglong)(iVar8 + 1U);
      piVar3 = piVar3 + 0x54;
    } while ((int)(iVar8 + 1U) < iVar5);
  }
  if (3 < iVar5) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_18075cdb0(param_1);
    iVar5 = *(int *)(param_1 + 0x60);
  }
  if (0 < iVar5) {
    *(undefined4 *)((longlong)iVar5 * 0x150 + -0xe0 + param_1) = 0;
    iVar5 = *(int *)(param_1 + 0x60);
  }
  if (0 < iVar5) {
    uVar13 = param_1 + 0x68 + (longlong)(iVar5 + -1) * 0x150;
  }
  FUN_18076fc40(param_1 + 0x68 + (longlong)iVar5 * 0x150,param_2,uVar13);
  if (*(int *)(param_1 + 0x60) == 0) {
    *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
  }
  iVar5 = *(int *)(param_1 + 0x60) + 1;
  *(int *)(param_1 + 0x60) = iVar5;
LAB_18075cc30:
  lVar7 = **(longlong **)((longlong)iVar5 * 0x150 + -0xd8 + param_1);
  bVar1 = *(byte *)(lVar7 + 0x1a8);
  puVar4 = (undefined8 *)resource_get_indexed_entry(lVar7,&local_188,(bVar1 >> 4) - 1,(bVar1 & 0xf) - 1);
  uVar2 = *puVar4;
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x6f8) = uVar2;
  return;
}




/* FUN_18075cdb0 @ 0x18075cdb0 */

void FUN_18075cdb0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  iVar5 = 0;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    puVar2 = (undefined8 *)(param_1 + 0xa8);
    lVar7 = 0;
    lVar3 = 0;
    puVar4 = puVar2;
    do {
      if (0.0 < *(float *)((longlong)puVar2 + -0x3c)) {
        if (lVar7 < lVar3) {
          *(undefined4 *)(puVar4 + -8) = *(undefined4 *)(puVar2 + -8);
          *(undefined4 *)((longlong)puVar4 + -0x3c) = *(undefined4 *)((longlong)puVar2 + -0x3c);
          *(undefined4 *)(puVar4 + -7) = *(undefined4 *)(puVar2 + -7);
          *(undefined4 *)((longlong)puVar4 + -0x34) = *(undefined4 *)((longlong)puVar2 + -0x34);
          puVar4[-6] = puVar2[-6];
          uVar1 = puVar2[-4];
          puVar4[-5] = puVar2[-5];
          puVar4[-4] = uVar1;
          uVar1 = puVar2[-1];
          puVar4[-2] = puVar2[-2];
          puVar4[-1] = uVar1;
          uVar1 = puVar2[1];
          *puVar4 = *puVar2;
          puVar4[1] = uVar1;
          puVar4[-3] = puVar2[-3];
          *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar2 + 2);
          *(undefined1 *)((longlong)puVar4 + 0x11) = *(undefined1 *)((longlong)puVar2 + 0x11);
          uVar1 = *(undefined8 *)((longlong)puVar2 + 0x1c);
          *(undefined8 *)((longlong)puVar4 + 0x14) = *(undefined8 *)((longlong)puVar2 + 0x14);
          *(undefined8 *)((longlong)puVar4 + 0x1c) = uVar1;
          uVar1 = *(undefined8 *)((longlong)puVar2 + 0x2c);
          *(undefined8 *)((longlong)puVar4 + 0x24) = *(undefined8 *)((longlong)puVar2 + 0x24);
          *(undefined8 *)((longlong)puVar4 + 0x2c) = uVar1;
          *(undefined4 *)((longlong)puVar4 + 0x34) = *(undefined4 *)((longlong)puVar2 + 0x34);
          *(undefined1 *)(puVar4 + 7) = *(undefined1 *)(puVar2 + 7);
          *(undefined1 *)((longlong)puVar4 + 0x39) = *(undefined1 *)((longlong)puVar2 + 0x39);
          uVar1 = *(undefined8 *)((longlong)puVar2 + 0x44);
          *(undefined8 *)((longlong)puVar4 + 0x3c) = *(undefined8 *)((longlong)puVar2 + 0x3c);
          *(undefined8 *)((longlong)puVar4 + 0x44) = uVar1;
          uVar1 = *(undefined8 *)((longlong)puVar2 + 0x5c);
          *(undefined8 *)((longlong)puVar4 + 0x54) = *(undefined8 *)((longlong)puVar2 + 0x54);
          *(undefined8 *)((longlong)puVar4 + 0x5c) = uVar1;
          uVar1 = *(undefined8 *)((longlong)puVar2 + 0x6c);
          *(undefined8 *)((longlong)puVar4 + 100) = *(undefined8 *)((longlong)puVar2 + 100);
          *(undefined8 *)((longlong)puVar4 + 0x6c) = uVar1;
          *(undefined8 *)((longlong)puVar4 + 0x4c) = *(undefined8 *)((longlong)puVar2 + 0x4c);
          *(undefined1 *)((longlong)puVar4 + 0x74) = *(undefined1 *)((longlong)puVar2 + 0x74);
          *(undefined1 *)((longlong)puVar4 + 0x75) = *(undefined1 *)((longlong)puVar2 + 0x75);
          uVar1 = puVar2[0x10];
          puVar4[0xf] = puVar2[0xf];
          puVar4[0x10] = uVar1;
          uVar1 = puVar2[0x12];
          puVar4[0x11] = puVar2[0x11];
          puVar4[0x12] = uVar1;
          *(undefined4 *)(puVar4 + 0x13) = *(undefined4 *)(puVar2 + 0x13);
          *(undefined1 *)((longlong)puVar4 + 0x9c) = *(undefined1 *)((longlong)puVar2 + 0x9c);
          *(undefined1 *)((longlong)puVar4 + 0x9d) = *(undefined1 *)((longlong)puVar2 + 0x9d);
          *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)(puVar2 + 0x14);
          *(undefined4 *)((longlong)puVar4 + 0xa4) = *(undefined4 *)((longlong)puVar2 + 0xa4);
          *(undefined4 *)(puVar4 + 0x15) = *(undefined4 *)(puVar2 + 0x15);
          *(undefined4 *)((longlong)puVar4 + 0xac) = *(undefined4 *)((longlong)puVar2 + 0xac);
          *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(puVar2 + 0x16);
          *(undefined1 *)((longlong)puVar4 + 0xb4) = *(undefined1 *)((longlong)puVar2 + 0xb4);
          *(undefined1 *)((longlong)puVar4 + 0xb5) = *(undefined1 *)((longlong)puVar2 + 0xb5);
          *(undefined1 *)((longlong)puVar4 + 0xb6) = *(undefined1 *)((longlong)puVar2 + 0xb6);
          *(undefined1 *)((longlong)puVar4 + 0xb7) = *(undefined1 *)((longlong)puVar2 + 0xb7);
          *(undefined4 *)(puVar4 + 0x17) = *(undefined4 *)(puVar2 + 0x17);
          *(undefined4 *)((longlong)puVar4 + 0xbc) = *(undefined4 *)((longlong)puVar2 + 0xbc);
          *(undefined4 *)(puVar4 + 0x18) = *(undefined4 *)(puVar2 + 0x18);
          *(undefined4 *)((longlong)puVar4 + 0xc4) = *(undefined4 *)((longlong)puVar2 + 0xc4);
          *(undefined4 *)(puVar4 + 0x19) = *(undefined4 *)(puVar2 + 0x19);
          *(undefined1 *)((longlong)puVar4 + 0xcc) = *(undefined1 *)((longlong)puVar2 + 0xcc);
          *(undefined1 *)((longlong)puVar4 + 0xcd) = *(undefined1 *)((longlong)puVar2 + 0xcd);
          *(undefined1 *)((longlong)puVar4 + 0xce) = *(undefined1 *)((longlong)puVar2 + 0xce);
          *(undefined1 *)((longlong)puVar4 + 0xcf) = *(undefined1 *)((longlong)puVar2 + 0xcf);
          uVar1 = puVar2[0x1b];
          puVar4[0x1a] = puVar2[0x1a];
          puVar4[0x1b] = uVar1;
          uVar1 = puVar2[0x1d];
          puVar4[0x1c] = puVar2[0x1c];
          puVar4[0x1d] = uVar1;
          uVar1 = puVar2[0x1f];
          puVar4[0x1e] = puVar2[0x1e];
          puVar4[0x1f] = uVar1;
          uVar1 = puVar2[0x21];
          puVar4[0x20] = puVar2[0x20];
          puVar4[0x21] = uVar1;
        }
        iVar5 = iVar5 + 1;
        lVar7 = lVar7 + 1;
        puVar4 = puVar4 + 0x2a;
      }
      iVar6 = iVar6 + 1;
      lVar3 = lVar3 + 1;
      puVar2 = puVar2 + 0x2a;
    } while (iVar6 < *(int *)(param_1 + 0x60));
  }
  *(int *)(param_1 + 0x60) = iVar5;
  return;
}




/* animation_log_locomotion_cycle @ 0x18075d050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void animation_log_locomotion_cycle(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined4 uVar5;
  undefined1 auStack_98 [32];
  char *local_78 [10];
  ulonglong local_28;
  ulonglong uVar4;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_78[0] = "idle";
  local_78[1] = "forward";
  local_78[2] = "backward";
  local_78[3] = "right";
  local_78[4] = "right_back";
  local_78[5] = "left";
  local_78[6] = "left_back";
  local_78[7] = "left_to_right";
  local_78[8] = "right_to_left";
  local_78[9] = "rotate";
  plVar1 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,";walking cycle: ");
  plVar1 = (longlong *)(**(code **)(*plVar1 + 0x28))(plVar1,*(undefined4 *)(param_1 + 0x38));
  (**(code **)(*plVar1 + 0x70))(plVar1,&DAT_180af3720);
  plVar1 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"idle cycle: ");
  plVar1 = (longlong *)(**(code **)(*plVar1 + 0x28))(plVar1,*(undefined4 *)(param_1 + 0x3c));
  (**(code **)(*plVar1 + 0x70))(plVar1,&DAT_180af3720);
  plVar1 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"turn cycle: ");
  plVar1 = (longlong *)(**(code **)(*plVar1 + 0x28))(plVar1,*(undefined4 *)(param_1 + 0x40));
  (**(code **)(*plVar1 + 0x70))(plVar1,&DAT_180af3720);
  plVar1 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"quick switch cycle: ");
  plVar1 = (longlong *)(**(code **)(*plVar1 + 0x28))(plVar1,*(undefined4 *)(param_1 + 0x44));
  (**(code **)(*plVar1 + 0x70))(plVar1,&DAT_180af3720);
  uVar2 = 0;
  uVar4 = uVar2;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      plVar1 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"step size: ");
      plVar1 = (longlong *)(**(code **)(*plVar1 + 0x28))(plVar1,*(undefined4 *)(param_1 + 4));
      (**(code **)(*plVar1 + 0x70))(plVar1,&DAT_180af3720);
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((int)uVar3 < *(int *)(param_1 + 0x60));
  }
  do {
    if (0.0 < *(float *)(param_1 + 0x728 + uVar2 * 4)) {
      plVar1 = (longlong *)
               (**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,";using walking clip: ");
      plVar1 = (longlong *)(**(code **)(*plVar1 + 0x70))(plVar1,local_78[uVar2]);
      plVar1 = (longlong *)(**(code **)(*plVar1 + 0x70))(plVar1," progress: ");
      if (uVar2 == 0) {
        uVar5 = *(undefined4 *)(param_1 + 0x3c);
      }
      else if ((longlong)uVar2 < 9) {
        if (uVar2 - 7 < 2) {
          uVar5 = *(undefined4 *)(param_1 + 0x44);
        }
        else {
          uVar5 = *(undefined4 *)(param_1 + 0x38);
        }
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x40);
      }
      plVar1 = (longlong *)(**(code **)(*plVar1 + 0x28))(plVar1,uVar5);
      plVar1 = (longlong *)(**(code **)(*plVar1 + 0x70))(plVar1,&DAT_180b24180);
      (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined4 *)(param_1 + 0x728 + uVar2 * 4));
    }
    uVar2 = uVar2 + 1;
  } while ((longlong)uVar2 < 10);
  return;
}




/* FUN_18075d300 @ 0x18075d300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18075d300(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  
  uVar2 = _UNK_180b28878;
  uVar1 = _DAT_180b28870;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    puVar3 = (undefined8 *)(param_1 + 0xa8);
    do {
      iVar4 = iVar4 + 1;
      puVar3[-5] = 0;
      puVar3[-4] = 0;
      puVar3[-3] = 0x7149f2ca7149f2ca;
      *(undefined2 *)(puVar3 + 2) = 0;
      puVar3[-2] = uVar1;
      puVar3[-1] = uVar2;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x24) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x2c) = 0;
      *(undefined4 *)((longlong)puVar3 + 0x34) = 0;
      *(undefined2 *)(puVar3 + 7) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x4c) = 0x7149f2ca7149f2ca;
      *(undefined2 *)((longlong)puVar3 + 0x74) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x54) = uVar1;
      *(undefined8 *)((longlong)puVar3 + 0x5c) = uVar2;
      *(undefined8 *)((longlong)puVar3 + 100) = uVar1;
      *(undefined8 *)((longlong)puVar3 + 0x6c) = uVar2;
      puVar3[0xf] = 0;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      puVar3[0x12] = 0;
      *(undefined4 *)(puVar3 + 0x13) = 0;
      *(undefined2 *)((longlong)puVar3 + 0x9c) = 0;
      puVar3[0x14] = 0;
      puVar3[0x15] = 0;
      *(undefined4 *)(puVar3 + 0x16) = 0;
      *(undefined4 *)((longlong)puVar3 + 0xb4) = 0x1010000;
      puVar3[0x17] = 0;
      puVar3[0x18] = 0;
      *(undefined4 *)(puVar3 + 0x19) = 0;
      *(undefined4 *)((longlong)puVar3 + 0xcc) = 0x1010000;
      puVar3 = puVar3 + 0x2a;
    } while (iVar4 < *(int *)(param_1 + 0x60));
  }
  return;
}




/* FUN_18075d430 @ 0x18075d430 */

undefined8 * FUN_18075d430(undefined8 *param_1,ulonglong param_2)

{
  param_1[9] = 0;
  *param_1 = rglAnim_node_horse_movement::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18075d470 @ 0x18075d470 */

ulonglong FUN_18075d470(longlong param_1,float param_2)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar4 = (ulonglong)*(int *)(param_1 + 0x10);
  lVar8 = uVar4 * 0x30;
  uVar7 = uVar4;
  do {
    iVar6 = 0;
    lVar5 = 0;
    lVar2 = *(longlong *)(lVar8 + *(longlong *)(param_1 + 0x48));
    plVar3 = (longlong *)(lVar2 + 0x198);
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        iVar1 = (**(code **)(*(longlong *)*plVar3 + 0x10))();
        if (iVar1 == 1) {
          lVar2 = *(longlong *)(lVar2 + 0x198 + lVar5 * 8);
          goto LAB_18075d4e7;
        }
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar6 < 2);
    lVar2 = 0;
LAB_18075d4e7:
    if ((param_2 < *(float *)(lVar2 + 0x10) || param_2 == *(float *)(lVar2 + 0x10)) ||
       (*(int *)(param_1 + 8) + -1 <= (int)uVar4)) {
      lVar8 = uVar7 * 0x30;
      do {
        iVar6 = 0;
        lVar5 = 0;
        lVar2 = *(longlong *)(lVar8 + *(longlong *)(param_1 + 0x48));
        plVar3 = (longlong *)(lVar2 + 0x198);
        do {
          if ((longlong *)*plVar3 != (longlong *)0x0) {
            iVar1 = (**(code **)(*(longlong *)*plVar3 + 0x10))();
            if (iVar1 == 1) {
              lVar2 = *(longlong *)(lVar2 + 0x198 + lVar5 * 8);
              goto LAB_18075d557;
            }
          }
          iVar6 = iVar6 + 1;
          lVar5 = lVar5 + 1;
          plVar3 = plVar3 + 1;
        } while (iVar6 < 2);
        lVar2 = 0;
LAB_18075d557:
        if ((*(float *)(lVar2 + 0xc) <= param_2) || ((longlong)uVar7 < 1)) {
          return uVar4 & 0xffffffff;
        }
        uVar4 = (ulonglong)((int)uVar4 - 1);
        uVar7 = uVar7 - 1;
        lVar8 = lVar8 + -0x30;
      } while( true );
    }
    uVar4 = (ulonglong)((int)uVar4 + 1);
    uVar7 = uVar7 + 1;
    lVar8 = lVar8 + 0x30;
  } while( true );
}




/* FUN_18075d5a0 @ 0x18075d5a0 */

void FUN_18075d5a0(longlong param_1,float param_2,undefined8 param_3,float param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar9 = DAT_180b2716c;
  fVar12 = DAT_180b2704c;
  fVar13 = DAT_180b26e1c;
  uVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14);
  uVar6 = (int)uVar2 >> 0x1f;
  fVar8 = DAT_180b2716c;
  if ((int)((uVar2 ^ uVar6) - uVar6) < 2) {
    fVar8 = DAT_180b2704c;
  }
  fVar11 = (DAT_180b2704c - param_4) * fVar8 * param_2;
  fVar8 = fVar11 + *(float *)(param_1 + 0x2c);
  if (DAT_180b26e1c <= fVar8) {
    fVar8 = DAT_180b26e1c;
  }
  *(float *)(param_1 + 0x2c) = fVar8;
  uVar3 = FUN_18075d470(fVar8,*(undefined4 *)(param_1 + 0x1c));
  uVar2 = DAT_180b28950;
  fVar8 = DAT_180b26c6c;
  uVar6 = uVar3;
  if ((1 < (int)uVar3) &&
     (uVar6 = *(uint *)(param_1 + 0xc), (int)*(uint *)(param_1 + 0xc) < (int)uVar3)) {
    uVar6 = uVar3;
  }
  uVar3 = 1;
  if (((uVar6 & 0xfffffffd) == 0) &&
     ((float)(*(uint *)(param_1 + 0x1c) & DAT_180b28950) * fVar12 <
      (float)(*(uint *)(param_1 + 0x18) & DAT_180b28950))) {
    uVar6 = 1;
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  if (uVar6 != uVar5) {
    fVar12 = *(float *)(param_1 + 0x2c);
    if (fVar12 <= DAT_180b26e04) {
      if (fVar11 + DAT_180b26854 <= fVar12) {
        if ((uVar5 != 1) || (DAT_180b26c6c < fVar12)) {
          fVar12 = fVar11 * DAT_180b26f2c + fVar12;
          if (fVar13 <= fVar12) {
            fVar12 = fVar13;
          }
          *(float *)(param_1 + 0x2c) = fVar12;
        }
        else {
          uVar5 = 1;
          fVar12 = fVar12 - (fVar11 + fVar11);
          if (fVar12 <= 0.0) {
            fVar12 = 0.0;
          }
          *(float *)(param_1 + 0x2c) = fVar12;
        }
      }
      else {
        *(uint *)(param_1 + 0x10) = uVar6;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        uVar5 = uVar6;
      }
    }
    else {
      *(uint *)(param_1 + 0x14) = uVar5;
      *(uint *)(param_1 + 0x10) = uVar6;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      uVar5 = uVar6;
    }
  }
  uVar6 = DAT_180b28980;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar12 = DAT_180b269d0;
  fVar11 = DAT_180b26ad8;
  if (uVar5 != 1) {
    fVar12 = (fVar13 - param_4) * DAT_180b27150 + DAT_180b26c00;
    fVar11 = (fVar13 - param_4) * fVar9 + fVar8;
    uVar3 = uVar5;
  }
  fVar9 = *(float *)(param_1 + 0x34);
  fVar1 = *(float *)(param_1 + 0x38);
  if (fVar9 + fVar1 <= 0.0) {
    fVar12 = fVar11;
  }
  fVar10 = (float)((uint)*(float *)(param_1 + 0x18) & uVar2);
  fVar11 = fVar14;
  if (fVar10 <= fVar12) {
    if ((*(char *)(param_1 + 0x28) != '\0') || ((fVar1 == 0.0 && (fVar9 == 0.0)))) {
      fVar12 = fVar8;
      if (*(char *)(param_1 + 0x29) != '\0') {
        fVar12 = DAT_180b26a2c;
      }
      if ((*(float *)(param_1 + 0x20) <= fVar12) || (uVar3 != 1)) {
        if (*(char *)(param_1 + 0x29) != '\0') {
          fVar8 = DAT_180b26a2c;
        }
        if (((float)((uint)*(float *)(param_1 + 0x20) ^ DAT_180b28980) <= fVar8) || (uVar3 != 1)) {
          if ((fVar1 == 0.0) && (fVar9 == 0.0)) {
            *(undefined1 *)(param_1 + 0x28) = 0;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x28) = 1;
          fVar15 = fVar13;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x28) = 1;
        fVar11 = fVar13;
      }
    }
  }
  else if (((*(char *)(param_1 + 0x28) == '\0') || ((fVar9 == 0.0 && (fVar1 == 0.0)))) &&
          (*(undefined1 *)(param_1 + 0x28) = 0, fVar11 = fVar13, 0.0 < *(float *)(param_1 + 0x18)))
  {
    fVar11 = fVar14;
    fVar15 = fVar13;
  }
  fVar12 = *(float *)(param_1 + 0x2c);
  fVar12 = (DAT_180b270fc - (fVar12 + fVar12)) * fVar12 * fVar12;
  if (uVar3 == 1) {
    fVar9 = (float)FUN_180758800(*(longlong *)(param_1 + 0x48) + 0x30,fVar10);
  }
  else {
    fVar9 = (float)FUN_1807586f0((longlong)(int)uVar3 * 0x30 + *(longlong *)(param_1 + 0x48),
                                 *(undefined4 *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x14) == 1) {
    fVar8 = (float)FUN_180758800(*(longlong *)(param_1 + 0x48) + 0x30,
                                 *(uint *)(param_1 + 0x18) & DAT_180b28950);
  }
  else {
    fVar8 = (float)FUN_1807586f0((longlong)*(int *)(param_1 + 0x14) * 0x30 +
                                 *(longlong *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x1c));
  }
  fVar12 = fVar9 * fVar12 + fVar8 * (fVar13 - fVar12);
  if (fVar12 <= 0.0) {
LAB_18075d93d:
    fVar9 = 0.0;
  }
  else {
    lVar4 = FUN_180758490((longlong)*(int *)(param_1 + 0x10) * 0x30 + *(longlong *)(param_1 + 0x48),
                          0);
    fVar9 = *(float *)(lVar4 + 8) / fVar12;
    if ((fVar9 == 0.0) ||
       (fVar9 = (float)(*(uint *)(param_1 + 0x1c) & DAT_180b28950) /
                ((param_4 * DAT_180b26d7c + DAT_180b26a2c) * fVar9), fVar9 < 0.0))
    goto LAB_18075d93d;
    if (fVar13 <= fVar9) {
      fVar9 = fVar13;
    }
  }
  if ((*(char *)(param_1 + 0x28) == '\0') && ((fVar11 != 0.0 || (fVar15 != 0.0)))) {
    lVar4 = FUN_180758490((longlong)*(int *)(param_1 + 0x10) * 0x30 + *(longlong *)(param_1 + 0x48),
                          2);
    fVar12 = (*(float *)(param_1 + 0x18) * fVar12) / *(float *)(lVar4 + 8);
    if (0.0 <= *(float *)(param_1 + 0x18)) {
      if (fVar13 <= fVar12) {
        fVar12 = fVar13;
      }
      fVar15 = fVar15 * fVar12 * *(float *)(param_1 + 0x2c);
    }
    else {
      fVar8 = (float)((uint)fVar12 ^ uVar6);
      if (fVar13 <= (float)((uint)fVar12 ^ uVar6)) {
        fVar8 = fVar13;
      }
      fVar11 = fVar11 * fVar8 * *(float *)(param_1 + 0x2c);
    }
  }
  fVar14 = DAT_180b271b8;
  fVar8 = DAT_180b2716c;
  fVar12 = *(float *)(param_1 + 0x38);
  if (fVar12 <= fVar11) {
    if (fVar12 < fVar11) {
      fVar12 = param_2 + param_2 + fVar12;
      if (fVar11 <= fVar12) {
        fVar12 = fVar11;
      }
      goto LAB_18075da09;
    }
  }
  else {
    if (*(char *)(param_1 + 0x28) == '\0') {
      fVar12 = fVar12 - DAT_180b271b8 * param_2;
      if (fVar12 <= fVar11) {
        fVar12 = fVar11;
      }
    }
    else {
      fVar12 = fVar12 - DAT_180b2716c * param_2;
      if (fVar12 <= fVar11) {
        fVar12 = fVar11;
      }
    }
LAB_18075da09:
    *(float *)(param_1 + 0x38) = fVar12;
  }
  fVar11 = *(float *)(param_1 + 0x34);
  if (fVar11 <= fVar15) {
    if (fVar15 <= fVar11) goto LAB_18075da4f;
    fVar11 = param_2 + param_2 + fVar11;
    if (fVar15 <= fVar11) {
      fVar11 = fVar15;
    }
  }
  else {
    if (*(char *)(param_1 + 0x28) != '\0') {
      fVar14 = fVar8;
    }
    fVar11 = fVar11 - fVar14 * param_2;
    if (fVar11 <= fVar15) {
      fVar11 = fVar15;
    }
  }
  *(float *)(param_1 + 0x34) = fVar11;
LAB_18075da4f:
  fVar15 = *(float *)(param_1 + 0x30);
  if (fVar15 <= fVar9) {
    if (fVar15 < fVar9) {
      fVar15 = param_2 + param_2 + fVar15;
      if (fVar9 <= fVar15) {
        fVar15 = fVar9;
      }
      *(float *)(param_1 + 0x30) = fVar15;
    }
  }
  else {
    fVar15 = fVar15 - param_2 * fVar8;
    if (fVar15 <= fVar9) {
      fVar15 = fVar9;
    }
    *(float *)(param_1 + 0x30) = fVar15;
  }
  uVar2 = DAT_180b28950;
  iVar7 = *(int *)(param_1 + 0x10);
  if ((iVar7 == 1) && ((fVar12 != 0.0 || (fVar11 != 0.0)))) {
    fVar12 = (float)FUN_180758800(*(longlong *)(param_1 + 0x48) + 0x30,
                                  *(uint *)(param_1 + 0x18) & DAT_180b28950);
    iVar7 = *(int *)(param_1 + 0x10);
    fVar12 = param_2 / fVar12;
  }
  else {
    fVar12 = 0.0;
  }
  if ((iVar7 == 1) || ((*(int *)(param_1 + 0x14) == 1 && (fVar13 != *(float *)(param_1 + 0x2c))))) {
    fVar9 = fmodf(param_2 / *(float *)(*(longlong *)
                                        (*(longlong *)(param_1 + 0x48) + 8 + (longlong)iVar7 * 0x30)
                                      + 0x188) + *(float *)(param_1 + 0x44),fVar13);
    *(float *)(param_1 + 0x44) = fVar9;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if ((iVar7 == 1) && (fVar13 == *(float *)(param_1 + 0x2c))) {
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  else {
    fVar11 = (float)FUN_1807586f0((longlong)iVar7 * 0x30 + *(longlong *)(param_1 + 0x48),
                                  *(uint *)(param_1 + 0x1c) & uVar2);
    fVar9 = param_2 / fVar11;
    if (param_2 / fVar11 <= fVar12) {
      fVar9 = fVar12;
    }
    fVar9 = fVar9 + *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x40) = fVar9;
    if (fVar13 < fVar9) {
      fVar9 = fmodf(fVar9,fVar13);
      *(float *)(param_1 + 0x40) = fVar9;
    }
  }
  if ((0.0 < *(float *)(param_1 + 0x38)) || (0.0 < *(float *)(param_1 + 0x34))) {
    if (*(char *)(param_1 + 0x28) != '\0') {
      uVar6 = *(uint *)(param_1 + 0x20);
      lVar4 = (longlong)*(int *)(param_1 + 0x10) * 0x30 + *(longlong *)(param_1 + 0x48);
      fVar12 = *(float *)(*(longlong *)(lVar4 + 0x20) + 0x188);
      lVar4 = FUN_180758490(lVar4,4);
      fVar12 = ((float)(uVar6 & uVar2) / (fVar12 * *(float *)(lVar4 + 8))) * param_2;
    }
    fVar12 = fVar12 + *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x24) = fVar12;
    if (fVar13 < fVar12) {
      *(float *)(param_1 + 0x24) = fVar12 - fVar13;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  fVar12 = DAT_180b26c6c;
  if (*(char *)(param_1 + 0x29) != '\0') {
    fVar12 = DAT_180b26a2c;
  }
  if (*(float *)(param_1 + 0x20) <= fVar12) {
    if (((*(int *)(param_1 + 0x10) != 5) &&
        ((*(int *)(param_1 + 0x14) != 5 ||
         (fVar13 < *(float *)(param_1 + 0x2c) || fVar13 == *(float *)(param_1 + 0x2c))))) ||
       (fVar13 = *(float *)(param_1 + 0x3c), fVar13 < DAT_180b268a0)) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    else {
      *(float *)(param_1 + 0x3c) = fVar13 - fVar13 * param_2 * fVar8;
    }
  }
  else {
    if (((*(int *)(param_1 + 0x10) == 5) ||
        ((*(int *)(param_1 + 0x14) == 5 &&
         (*(float *)(param_1 + 0x2c) <= fVar13 && fVar13 != *(float *)(param_1 + 0x2c))))) &&
       (fVar12 = *(float *)(param_1 + 0x3c), fVar12 <= DAT_180b26df4)) {
      fVar13 = (fVar13 - fVar12) * param_2 * fVar8 + fVar12;
    }
    *(float *)(param_1 + 0x3c) = fVar13;
  }
  return;
}




/* FUN_18075dcd0 @ 0x18075dcd0 */

void FUN_18075dcd0(longlong param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar16 = DAT_180b268a0;
  fVar13 = *(float *)(param_1 + 0x2c);
  iVar6 = 0;
  fVar17 = (DAT_180b270fc - (fVar13 + fVar13)) * fVar13 * fVar13;
  fVar13 = DAT_180b26e1c - fVar17;
  if (0.0 < fVar13) {
    iVar5 = *(int *)(param_1 + 0x14);
    if (iVar5 == 5) {
      fVar15 = *(float *)(param_1 + 0x3c);
      fVar8 = DAT_180b26e1c;
      if (fVar15 < DAT_180b26e1c) {
        fVar1 = *(float *)(param_1 + 0x34);
        fVar15 = DAT_180b26e1c - fVar15;
        fVar2 = *(float *)(param_1 + 0x38);
        fVar14 = *(float *)(param_1 + 0x30);
        uVar9 = *(undefined4 *)(param_1 + 0x40);
        puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0xf0);
        uVar3 = *(undefined8 *)(param_3 + 0x248);
        fVar12 = (DAT_180b26e1c - fVar1) - fVar2;
        iVar5 = iVar6;
        do {
          switch(iVar5) {
          case 0:
            fVar10 = fVar12 * fVar14;
            break;
          case 1:
            fVar10 = (fVar8 - fVar14) * fVar12;
            break;
          case 2:
            fVar10 = fVar1;
            break;
          case 3:
            fVar10 = fVar2;
            break;
          default:
            goto switchD_18075de04_caseD_4;
          }
          fVar10 = fVar15 * fVar13 * fVar10;
          fVar8 = DAT_180b26e1c;
          if (fVar16 < fVar10) {
            FUN_1804855a0(*puVar7,param_2,uVar9,fVar10,uVar3);
            fVar8 = DAT_180b26e1c;
          }
switchD_18075de04_caseD_4:
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar5 < 6);
        fVar15 = *(float *)(param_1 + 0x3c);
      }
      if (0.0 < fVar15) {
        fVar1 = *(float *)(param_1 + 0x34);
        fVar2 = *(float *)(param_1 + 0x38);
        puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x120);
        fVar14 = *(float *)(param_1 + 0x30);
        uVar9 = *(undefined4 *)(param_1 + 0x40);
        uVar3 = *(undefined8 *)(param_3 + 0x248);
        fVar12 = (fVar8 - fVar1) - fVar2;
        iVar5 = iVar6;
        do {
          switch(iVar5) {
          case 0:
            fVar10 = fVar12 * fVar14;
            break;
          case 1:
            fVar10 = (fVar8 - fVar14) * fVar12;
            break;
          case 2:
            fVar10 = fVar1;
            break;
          case 3:
            fVar10 = fVar2;
            break;
          default:
            goto switchD_18075deb9_caseD_4;
          }
          fVar10 = fVar10 * fVar15 * fVar13;
          if (fVar16 < fVar10) {
            FUN_1804855a0(*puVar7,param_2,uVar9,fVar10,uVar3);
            fVar8 = DAT_180b26e1c;
          }
switchD_18075deb9_caseD_4:
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar5 < 6);
      }
    }
    else {
      if (iVar5 == 1) {
        uVar4 = *(undefined1 *)(param_1 + 0x28);
      }
      else {
        uVar4 = 0;
      }
      if (iVar5 == 1) {
        uVar9 = *(undefined4 *)(param_1 + 0x44);
        uVar11 = *(undefined4 *)(param_1 + 0x24);
      }
      else {
        uVar9 = *(undefined4 *)(param_1 + 0x40);
        uVar11 = uVar9;
      }
      FUN_180758500((longlong)iVar5 * 0x30 + *(longlong *)(param_1 + 0x48),
                    *(undefined4 *)(param_1 + 0x38),uVar9,uVar11,fVar13,
                    *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x38),
                    *(undefined4 *)(param_1 + 0x34),uVar4,param_3,0);
    }
  }
  fVar13 = DAT_180b27698;
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 5) {
    fVar15 = *(float *)(param_1 + 0x3c);
    fVar8 = DAT_180b26e1c;
    if (fVar15 < DAT_180b26e1c) {
      fVar16 = *(float *)(param_1 + 0x34);
      fVar1 = *(float *)(param_1 + 0x38);
      fVar2 = *(float *)(param_1 + 0x30);
      uVar9 = *(undefined4 *)(param_1 + 0x40);
      uVar3 = *(undefined8 *)(param_3 + 0x248);
      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0xf0);
      fVar14 = (DAT_180b26e1c - fVar15) * fVar17;
      fVar12 = (DAT_180b26e1c - fVar16) - fVar1;
      fVar15 = DAT_180b27698;
      do {
        switch(iVar6) {
        case 0:
          fVar10 = fVar12 * fVar2 * fVar14;
          break;
        case 1:
          fVar10 = (fVar8 - fVar2) * fVar12 * fVar14;
          break;
        case 2:
          fVar10 = fVar14 * fVar16;
          break;
        case 3:
          fVar10 = fVar14 * fVar1;
          break;
        default:
          fVar10 = 0.0;
        }
        if (((int *)(param_1 + 0x54) != (int *)0x0) && (fVar15 < fVar10)) {
          *(int *)(param_1 + 0x54) = iVar6;
          fVar15 = fVar10;
        }
        if (DAT_180b268a0 < fVar10) {
          FUN_1804855a0(*puVar7,param_2,uVar9,fVar10,uVar3);
          fVar8 = DAT_180b26e1c;
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 < 6);
      fVar15 = *(float *)(param_1 + 0x3c);
      fVar16 = DAT_180b268a0;
    }
    iVar6 = 0;
    if (0.0 < fVar15) {
      fVar1 = *(float *)(param_1 + 0x34);
      fVar2 = *(float *)(param_1 + 0x38);
      fVar14 = *(float *)(param_1 + 0x30);
      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x120);
      uVar9 = *(undefined4 *)(param_1 + 0x40);
      uVar3 = *(undefined8 *)(param_3 + 0x248);
      fVar15 = fVar15 * fVar17;
      fVar17 = (fVar8 - fVar1) - fVar2;
      do {
        switch(iVar6) {
        case 0:
          fVar12 = fVar17 * fVar14 * fVar15;
          break;
        case 1:
          fVar12 = (fVar8 - fVar14) * fVar17 * fVar15;
          break;
        case 2:
          fVar12 = fVar15 * fVar1;
          break;
        case 3:
          fVar12 = fVar15 * fVar2;
          break;
        default:
          fVar12 = 0.0;
        }
        if (((int *)(param_1 + 0x54) != (int *)0x0) && (fVar13 < fVar12)) {
          *(int *)(param_1 + 0x54) = iVar6;
          fVar13 = fVar12;
        }
        if (fVar16 < fVar12) {
          FUN_1804855a0(*puVar7,param_2,uVar9,fVar12,uVar3);
          fVar8 = DAT_180b26e1c;
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 < 6);
    }
  }
  else {
    if (iVar5 == 1) {
      uVar4 = *(undefined1 *)(param_1 + 0x28);
    }
    else {
      uVar4 = 0;
    }
    if (iVar5 == 1) {
      uVar9 = *(undefined4 *)(param_1 + 0x44);
      uVar11 = *(undefined4 *)(param_1 + 0x24);
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0x40);
      uVar11 = uVar9;
    }
    FUN_180758500((longlong)iVar5 * 0x30 + *(longlong *)(param_1 + 0x48),param_2,uVar9,uVar11,fVar17
                  ,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x38),
                  *(undefined4 *)(param_1 + 0x34),uVar4,param_3,param_1 + 0x54);
  }
  if (*(longlong *)(param_2 + 0x808) != 0) {
    FUN_1804b2e20(param_2);
  }
  return;
}




/* FUN_18075e310 @ 0x18075e310 */

void FUN_18075e310(undefined8 param_1,longlong param_2,undefined4 *param_3,char param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_2 + 0x150);
  uVar3 = (ulonglong)(uint)(int)param_4;
  if ('\0' < param_4) {
    uVar2 = 1;
    do {
      *param_3 = 0;
      if ((uVar1 & uVar2) != 0) {
        *param_3 = 0x3f800000;
      }
      uVar2 = uVar2 << 1 | (ulonglong)((longlong)uVar2 < 0);
      param_3 = param_3 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_18075e350 @ 0x18075e350 */

undefined8 FUN_18075e350(longlong param_1)

{
  return *(undefined8 *)
          (*(longlong *)(param_1 + 0x48) +
          ((longlong)*(int *)(param_1 + 0x54) + (longlong)*(int *)(param_1 + 0x10) * 6) * 8);
}




/* FUN_18075e370 @ 0x18075e370 */

void FUN_18075e370(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  undefined4 extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = param_1[10];
  fVar2 = param_1[0xb];
  fVar3 = param_1[9];
  fVar4 = param_2[1];
  fVar5 = param_2[5];
  fVar6 = param_2[9];
  fVar10 = fVar3 * *param_2 + fVar1 * param_2[4] + fVar2 * param_2[8] + param_2[0xc];
  fVar11 = fVar3 * param_2[2] + fVar1 * param_2[6] + fVar2 * param_2[10] + param_2[0xe];
  fVar7 = param_2[0xd];
  *param_1 = fVar10;
  param_1[1] = fVar3 * fVar4 + fVar1 * fVar5 + fVar2 * fVar6 + fVar7;
  param_1[2] = fVar11;
  param_1[3] = 3.4028235e+38;
  fVar1 = param_1[0xe];
  fVar2 = param_1[0xf];
  fVar3 = param_1[0xd];
  fVar4 = param_2[2];
  fVar5 = param_2[6];
  fVar6 = param_2[10];
  fVar9 = fVar3 * param_2[1] + fVar1 * param_2[5] + fVar2 * param_2[9] + param_2[0xd];
  fVar7 = param_2[0xe];
  param_1[4] = fVar3 * *param_2 + fVar1 * param_2[4] + fVar2 * param_2[8] + param_2[0xc];
  param_1[5] = fVar9;
  param_1[6] = fVar3 * fVar4 + fVar1 * fVar5 + fVar2 * fVar6 + fVar7;
  param_1[7] = 3.4028235e+38;
  lVar8 = FUN_1802c7790(param_2,param_1[0x11],fVar9,fVar1 * fVar5,fVar10,fVar11);
  *(undefined4 *)(lVar8 + 0x20) = extraout_XMM0_Da;
  return;
}




/* FUN_18075e4e0 @ 0x18075e4e0 */

void FUN_18075e4e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5,longlong param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  
  fVar6 = *(float *)(param_6 + 0x2c);
  iVar5 = *(int *)(param_6 + 0x10);
  uVar1 = *(undefined4 *)(param_6 + 0x44);
  uVar7 = *(undefined4 *)(param_6 + 0x40);
  uVar8 = *(undefined4 *)(param_6 + 0x24);
  uVar2 = *(undefined4 *)(param_6 + 0x30);
  uVar3 = *(undefined4 *)(param_6 + 0x34);
  uVar4 = *(undefined4 *)(param_6 + 0x38);
  fVar9 = (DAT_180b270fc - (fVar6 + fVar6)) * fVar6 * fVar6;
  fVar6 = DAT_180b26e1c - fVar9;
  if (0.0 < fVar6) {
    if (*(int *)(param_6 + 0x14) == 1) {
      uVar12 = *(undefined1 *)(param_6 + 0x28);
      uVar10 = uVar1;
      uVar11 = uVar8;
    }
    else {
      uVar12 = 0;
      uVar10 = uVar7;
      uVar11 = uVar7;
    }
    FUN_180758100(*(longlong *)*param_1 + (longlong)*(int *)(param_6 + 0x14) * 0x60,param_2,param_3,
                  param_4,param_5,uVar10,uVar11,fVar6,uVar2,uVar3,uVar4,uVar12);
  }
  if (iVar5 == 1) {
    uVar12 = *(undefined1 *)(param_6 + 0x28);
    uVar7 = uVar1;
  }
  else {
    uVar12 = 0;
    uVar8 = uVar7;
  }
  FUN_180758100(*(longlong *)*param_1 + (longlong)iVar5 * 0x60,param_2,param_3,param_4,param_5,uVar7
                ,uVar8,fVar9,uVar2,uVar3,uVar4,uVar12);
  FUN_1804b2e20(param_3);
  if (*(longlong *)(param_4 + 0x808) != 0) {
    FUN_1804b2e20(param_4);
  }
  return;
}




/* FUN_18075e6f0 @ 0x18075e6f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18075e6f0(longlong param_1,longlong param_2,longlong param_3,float param_4,float param_5,
                  float *param_6,undefined1 param_7,undefined8 param_8,float param_9,
                  undefined4 param_10,undefined1 param_11,undefined8 param_12,float param_13,
                  undefined4 param_14,undefined1 param_15,char param_16,undefined1 param_17,
                  undefined1 param_18,float *param_19)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int extraout_EAX;
  int iVar12;
  uint uVar13;
  int extraout_EAX_00;
  int extraout_EAX_01;
  int extraout_EAX_02;
  uint uVar14;
  float *pfVar15;
  float *extraout_RAX;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar45;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar46;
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
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar61 [4];
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  undefined1 auStack_1b8 [32];
  float *local_198;
  undefined4 local_190;
  undefined1 local_188 [8];
  float fStack_180;
  float fStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float local_164;
  float local_160;
  undefined1 local_158 [8];
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined1 local_128 [4];
  float fStack_124;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_108 [4];
  float fStack_104;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  fVar21 = DAT_180b26c6c;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  lVar2 = *(longlong *)(param_3 + 0x248);
  if (DAT_180b26804 < (float)((uint)param_4 & DAT_180b28950)) {
    uVar16 = (ulonglong)param_16;
    stack0xfffffffffffffe7c = 0;
    pfVar15 = (float *)(param_2 + (uVar16 + 0x82) * 0x10);
    fVar62 = *pfVar15;
    fVar59 = pfVar15[1];
    fVar19 = pfVar15[2];
    fVar18 = pfVar15[3];
    uVar24 = FUN_1809dd4e0(param_4 * DAT_180b26c6c);
    fVar23 = (float)((ulonglong)uVar24 >> 0x20);
    fVar17 = (float)uVar24;
    local_188._0_4_ = fVar23;
    fStack_17c = fVar17;
    fVar46 = fStack_180 * fVar18 * _DAT_180b28a30;
    fVar48 = fVar17 * fVar59 * _UNK_180b28a34;
    fVar51 = (float)local_188._4_4_ * fVar19 * _UNK_180b28a38;
    fVar26 = fVar23 * fVar59 * _DAT_180b28a30;
    fVar27 = fVar23 * fVar19 * _UNK_180b28a34;
    fVar28 = fVar23 * fVar18 * _UNK_180b28a38;
    pfVar15 = (float *)(param_2 + (uVar16 + 0x82) * 0x10);
    *pfVar15 = fVar17 * fVar18 * _UNK_180b28a3c + fStack_180 * fVar19 * _UNK_180b28a3c +
               (fVar62 * fVar23 - (float)local_188._4_4_ * fVar59);
    pfVar15[1] = fVar46 + fVar26 + (fVar62 * (float)local_188._4_4_ - fVar17 * fVar19);
    pfVar15[2] = fVar48 + fVar27 + (fVar62 * fStack_180 - (float)local_188._4_4_ * fVar18);
    pfVar15[3] = fVar51 + fVar28 + (fVar62 * fVar17 - fStack_180 * fVar59);
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) |
         *(ulonglong *)(uVar16 * 0x1b0 + 0xe8 + *(longlong *)(lVar2 + 0x140));
    *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar16 & 0x3f);
  }
  uVar13 = DAT_180b28980;
  fVar19 = DAT_180b26e1c;
  fVar59 = DAT_180b267ec;
  fVar62 = *(float *)(param_1 + 8);
  if (DAT_180b267ec < *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) + fVar62 * fVar62) {
    fVar18 = *(float *)(param_1 + 0xc);
    fVar17 = fVar18 * fVar18 + fVar62 * fVar62 + DAT_180b26e1c;
    auVar29 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
    fVar23 = auVar29._0_4_;
    fVar60 = _DAT_180b27fa0 * fVar23 * (_DAT_180b28510 - fVar17 * fVar23 * fVar23);
    fVar62 = fVar62 * fVar60;
    fVar28 = (float)((uint)(fVar18 * fVar60) ^ DAT_180b28980);
    fVar17 = fVar62 * fVar62 + fVar28 * fVar28;
    auVar29 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
    fVar18 = auVar29._0_4_;
    fVar27 = _DAT_180b27fa0 * fVar18 * (_DAT_180b28510 - fVar17 * fVar18 * fVar18);
    fVar18 = asinf(fVar27 * fVar17);
    uVar24 = FUN_1809dd4e0(fVar18 * fVar21);
    local_188._0_4_ = (undefined4)((ulonglong)uVar24 >> 0x20);
    fVar18 = *(float *)(param_2 + 0x820);
    fVar17 = *(float *)(param_2 + 0x824);
    fVar23 = *(float *)(param_2 + 0x828);
    fVar26 = *(float *)(param_2 + 0x82c);
    local_188._4_4_ = fVar28 * fVar27 * (float)uVar24;
    fStack_180 = fVar62 * fVar27 * (float)uVar24;
    fStack_17c = 0.0;
    fVar46 = fStack_180 * fVar26 * _DAT_180b28a30;
    fVar48 = fVar17 * 0.0 * _UNK_180b28a34;
    fVar51 = (float)local_188._4_4_ * fVar23 * _UNK_180b28a38;
    fVar62 = (float)local_188._0_4_ * fVar17 * _DAT_180b28a30;
    fVar27 = (float)local_188._0_4_ * fVar23 * _UNK_180b28a34;
    fVar28 = (float)local_188._0_4_ * fVar26 * _UNK_180b28a38;
    *(float *)(param_2 + 0x820) =
         fVar26 * 0.0 * _UNK_180b28a3c + fStack_180 * fVar23 * _UNK_180b28a3c +
         (fVar18 * (float)local_188._0_4_ - (float)local_188._4_4_ * fVar17);
    *(float *)(param_2 + 0x824) = fVar46 + fVar62 + (fVar18 * (float)local_188._4_4_ - fVar23 * 0.0)
    ;
    *(float *)(param_2 + 0x828) =
         fVar48 + fVar27 + (fVar18 * fStack_180 - (float)local_188._4_4_ * fVar26);
    *(float *)(param_2 + 0x82c) = fVar51 + fVar28 + (fVar18 * 0.0 - fStack_180 * fVar17);
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(*(longlong *)(lVar2 + 0x140) + 0xe8);
    *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1;
    FUN_180266c00(param_2,0,lVar2);
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(param_2 + 0x810);
    fVar62 = *(float *)(param_2 + 0x1020) + 0.0;
    fVar18 = *(float *)(param_2 + 0x1024) + 0.0;
    fVar17 = *(float *)(param_2 + 0x1028) +
             (float)(*(uint *)(param_2 + 0x408) ^ uVar13) * (fVar19 - fVar60);
    local_178 = CONCAT44(fVar18,fVar62);
    uStack_170 = CONCAT44(*(undefined4 *)(param_2 + 0x102c),fVar17);
    *(float *)(param_2 + 0x1020) = fVar62;
    *(float *)(param_2 + 0x1024) = fVar18;
    *(float *)(param_2 + 0x1028) = fVar17;
    *(undefined4 *)(param_2 + 0x102c) = *(undefined4 *)(param_2 + 0x102c);
  }
  fVar62 = *(float *)(param_1 + 0x10);
  if (fVar59 < *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) + fVar62 * fVar62) {
    fVar59 = *(float *)(param_1 + 0x14);
    fVar19 = fVar59 * fVar59 + fVar62 * fVar62 + fVar19;
    auVar29 = rsqrtss(ZEXT416((uint)fVar19),ZEXT416((uint)fVar19));
    fVar18 = auVar29._0_4_;
    fVar19 = _DAT_180b27fa0 * fVar18 * (_DAT_180b28510 - fVar19 * fVar18 * fVar18);
    fVar62 = fVar62 * fVar19;
    fVar26 = (float)((uint)(fVar59 * fVar19) ^ uVar13);
    fVar19 = fVar26 * fVar26 + fVar62 * fVar62;
    auVar29 = rsqrtss(ZEXT416((uint)fVar19),ZEXT416((uint)fVar19));
    fVar59 = auVar29._0_4_;
    fVar17 = _DAT_180b27fa0 * fVar59 * (_DAT_180b28510 - fVar19 * fVar59 * fVar59);
    local_168 = fVar62 * fVar17;
    local_160 = fVar26 * fVar17;
    local_164 = asinf(fVar17 * fVar19);
    uVar24 = FUN_1809dd4e0(local_164 * fVar21);
    fVar23 = (float)((ulonglong)uVar24 >> 0x20);
    fVar21 = *(float *)(param_2 + 0x820);
    fVar59 = *(float *)(param_2 + 0x824);
    fVar19 = *(float *)(param_2 + 0x828);
    fVar18 = *(float *)(param_2 + 0x82c);
    fVar28 = (float)uVar24 * fVar26 * fVar17;
    fVar17 = (float)uVar24 * fVar62 * fVar17;
    local_178 = CONCAT44(fVar28,fVar23);
    uStack_170 = (ulonglong)(uint)fVar17;
    fVar46 = fVar17 * fVar18 * _DAT_180b28a30;
    fVar48 = fVar59 * 0.0 * _UNK_180b28a34;
    fVar51 = fVar28 * fVar19 * _UNK_180b28a38;
    fVar62 = fVar23 * fVar59 * _DAT_180b28a30;
    fVar26 = fVar23 * fVar19 * _UNK_180b28a34;
    fVar27 = fVar23 * fVar18 * _UNK_180b28a38;
    *(float *)(param_2 + 0x820) =
         fVar18 * 0.0 * _UNK_180b28a3c + fVar17 * fVar19 * _UNK_180b28a3c +
         (fVar21 * fVar23 - fVar28 * fVar59);
    *(float *)(param_2 + 0x824) = fVar46 + fVar62 + (fVar21 * fVar28 - fVar19 * 0.0);
    *(float *)(param_2 + 0x828) = fVar48 + fVar26 + (fVar21 * fVar17 - fVar28 * fVar18);
    *(float *)(param_2 + 0x82c) = fVar51 + fVar27 + (fVar21 * 0.0 - fVar17 * fVar59);
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(*(longlong *)(lVar2 + 0x140) + 0xe8);
    *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1;
    FUN_180266c00(param_2,0,lVar2);
    fVar62 = *(float *)(param_2 + 0x400);
    fVar59 = *(float *)(param_2 + 0x404);
    fVar18 = *(float *)(param_2 + 0x408);
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(param_2 + 0x810);
    fVar19 = DAT_180b26e1c;
    fVar21 = DAT_180b26c6c;
    fVar26 = (float)((uint)(fVar18 * fVar28) ^ DAT_180b28980);
    fVar26 = fVar26 + fVar26;
    fVar46 = fVar18 * fVar17 + fVar18 * fVar17;
    fVar27 = fVar59 * fVar28 - fVar62 * fVar17;
    fVar27 = fVar27 + fVar27;
    local_188._4_4_ =
         *(float *)(param_2 + 0x1024) + (((fVar59 + fVar26 * fVar23) - fVar28 * fVar27) - fVar59);
    local_188._0_4_ =
         *(float *)(param_2 + 0x1020) + ((fVar17 * fVar27 + fVar62 + fVar46 * fVar23) - fVar62);
    fStack_180 = *(float *)(param_2 + 0x1028) +
                 (((fVar28 * fVar26 - fVar17 * fVar46) + fVar18 + fVar23 * fVar27) - fVar18);
    bVar3 = param_9 < DAT_180b26e1c;
    fStack_17c = (float)*(undefined4 *)(param_2 + 0x102c);
    *(undefined4 *)(param_2 + 0x1020) = local_188._0_4_;
    *(undefined4 *)(param_2 + 0x1024) = local_188._4_4_;
    *(float *)(param_2 + 0x1028) = fStack_180;
    *(undefined4 *)(param_2 + 0x102c) = *(undefined4 *)(param_2 + 0x102c);
    uVar13 = DAT_180b28980;
    if (bVar3) {
      if (_DAT_180b26730 < param_9) {
        uVar24 = FUN_1809dd4e0((fVar19 - param_9) * local_164 * fVar21);
        fVar23 = (float)((ulonglong)uVar24 >> 0x20);
        fVar28 = (float)uVar24 * local_160;
        fVar17 = (float)uVar24 * local_168;
        local_178 = CONCAT44(fVar28,fVar23);
        uStack_170 = (ulonglong)(uint)fVar17;
      }
      fVar62 = *param_6;
      fVar59 = param_6[1];
      fVar18 = param_6[2];
      fVar26 = param_6[3];
      fVar51 = fVar17 * fVar26 * _DAT_180b28a30;
      fVar60 = fVar59 * 0.0 * _UNK_180b28a34;
      fVar52 = fVar28 * fVar18 * _UNK_180b28a38;
      fVar27 = fVar23 * fVar59 * _DAT_180b28a30;
      fVar46 = fVar23 * fVar18 * _UNK_180b28a34;
      fVar48 = fVar23 * fVar26 * _UNK_180b28a38;
      *param_6 = fVar26 * 0.0 * _UNK_180b28a3c + fVar17 * fVar18 * _UNK_180b28a3c +
                 (fVar62 * fVar23 - fVar28 * fVar59);
      param_6[1] = fVar51 + fVar27 + (fVar62 * fVar28 - fVar18 * 0.0);
      param_6[2] = fVar60 + fVar46 + (fVar62 * fVar17 - fVar28 * fVar26);
      param_6[3] = fVar52 + fVar48 + (fVar62 * 0.0 - fVar17 * fVar59);
      uVar13 = DAT_180b28980;
    }
  }
  if ((*param_19 != 0.0) || (param_19[1] != 0.0)) {
    fVar59 = *(float *)(param_2 + 0x820);
    fVar18 = *(float *)(param_2 + 0x824);
    fVar17 = *(float *)(param_2 + 0x828);
    fVar23 = *(float *)(param_2 + 0x82c);
    FUN_180266c00(param_2,0,lVar2);
    fVar62 = *param_19;
    local_178 = *(undefined8 *)(param_2 + 0x400);
    uStack_170 = *(ulonglong *)(param_2 + 0x408);
    fVar28 = (float)((uint)param_19[1] ^ uVar13);
    fVar26 = fVar62 * fVar62 + fVar28 * fVar28;
    auVar29 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
    fVar27 = auVar29._0_4_;
    fVar27 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar26 * fVar27 * fVar27);
    fVar26 = fVar27 * fVar26;
    if (0.0 <= fVar26) {
      if (fVar19 <= fVar26) {
        fVar26 = fVar19;
      }
    }
    else {
      fVar26 = 0.0;
    }
    fVar26 = asinf(fVar26);
    uVar24 = FUN_1809dd4e0(fVar26 * fVar21);
    fVar21 = (float)((ulonglong)uVar24 >> 0x20);
    fVar52 = (float)uVar24 * fVar27 * fVar62;
    fVar60 = (float)uVar24 * fVar27 * fVar28;
    fVar48 = fVar52 * (float)uStack_170 + fVar52 * (float)uStack_170;
    fVar51 = (float)((uint)(fVar60 * (float)uStack_170) ^ DAT_180b28980);
    fVar51 = fVar51 + fVar51;
    fVar69 = fVar52 * fVar23 * _DAT_180b28a30;
    fVar71 = fVar18 * 0.0 * _UNK_180b28a34;
    fVar73 = fVar60 * fVar17 * _UNK_180b28a38;
    fVar75 = fVar23 * 0.0 * _UNK_180b28a3c;
    fVar62 = fVar21 * fVar18 * _DAT_180b28a30;
    fVar26 = fVar21 * fVar17 * _UNK_180b28a34;
    fVar27 = fVar21 * fVar23 * _UNK_180b28a38;
    fVar28 = fVar52 * fVar17 * _UNK_180b28a3c;
    fVar46 = fVar60 * local_178._4_4_ - fVar52 * (float)local_178;
    fVar46 = fVar46 + fVar46;
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(param_2 + 0x810);
    fStack_17c = *(float *)(param_2 + 0x102c);
    local_188._0_4_ =
         *(float *)(param_2 + 0x1020) +
         ((fVar46 * fVar52 + (float)local_178 + fVar48 * fVar21) - (float)local_178);
    local_188._4_4_ =
         *(float *)(param_2 + 0x1024) +
         (((local_178._4_4_ + fVar51 * fVar21) - fVar46 * fVar60) - local_178._4_4_);
    fStack_180 = *(float *)(param_2 + 0x1028) +
                 (((fVar51 * fVar60 - fVar48 * fVar52) + (float)uStack_170 + fVar46 * fVar21) -
                 (float)uStack_170);
    *(undefined4 *)(param_2 + 0x1020) = local_188._0_4_;
    *(undefined4 *)(param_2 + 0x1024) = local_188._4_4_;
    *(float *)(param_2 + 0x1028) = fStack_180;
    *(float *)(param_2 + 0x102c) = fStack_17c;
    *(float *)(param_2 + 0x820) = fVar75 + fVar28 + (fVar59 * fVar21 - fVar60 * fVar18);
    *(float *)(param_2 + 0x824) = fVar69 + fVar62 + (fVar59 * fVar60 - fVar17 * 0.0);
    *(float *)(param_2 + 0x828) = fVar71 + fVar26 + (fVar59 * fVar52 - fVar60 * fVar23);
    *(float *)(param_2 + 0x82c) = fVar73 + fVar27 + (fVar59 * 0.0 - fVar52 * fVar18);
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(*(longlong *)(lVar2 + 0x140) + 0xe8);
    *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1;
  }
  pfVar15 = (float *)FUN_180266c00(param_2,param_17,lVar2);
  fVar21 = *pfVar15;
  fVar62 = pfVar15[1];
  fVar59 = pfVar15[2];
  fVar18 = pfVar15[3];
  pfVar15 = (float *)FUN_180266c00(param_2,param_18,lVar2);
  fVar17 = *pfVar15;
  fVar23 = pfVar15[1];
  fVar26 = pfVar15[2];
  fVar27 = pfVar15[3];
  pfVar15 = (float *)FUN_180266c00(param_2,param_7,lVar2);
  fVar28 = *pfVar15;
  fVar46 = pfVar15[1];
  fVar48 = pfVar15[2];
  fVar51 = pfVar15[3];
  pfVar15 = (float *)FUN_180266c00(param_2,param_15,lVar2);
  fVar60 = *pfVar15;
  fVar52 = pfVar15[1];
  fVar69 = pfVar15[2];
  fVar71 = pfVar15[3];
  pfVar15 = (float *)FUN_180266c00(param_2,param_11,lVar2);
  fVar76 = _UNK_180b28a3c;
  fVar74 = _UNK_180b28a38;
  fVar72 = _UNK_180b28a34;
  fVar70 = _DAT_180b28a30;
  uVar13 = DAT_180b28950;
  fVar73 = *pfVar15;
  fVar75 = pfVar15[1];
  fVar53 = pfVar15[2];
  fVar56 = pfVar15[3];
  fVar65 = fVar56 * fVar48 * _DAT_180b28430 + fVar73 * fVar46 * _DAT_180b28430 +
           fVar53 * fVar51 + fVar75 * fVar28;
  fVar66 = fVar75 * fVar51 * _UNK_180b28434 + fVar73 * fVar48 * _UNK_180b28434 +
           fVar56 * fVar46 + fVar53 * fVar28;
  fVar67 = fVar53 * fVar46 * _UNK_180b28438 + fVar73 * fVar51 * _UNK_180b28438 +
           fVar75 * fVar48 + fVar56 * fVar28;
  fVar68 = fVar56 * fVar51 * _UNK_180b2843c + fVar73 * fVar28 * _UNK_180b2843c +
           fVar75 * fVar46 + fVar53 * fVar48;
  fStack_124 = fVar71 * fVar48 * _DAT_180b28430 + fVar60 * fVar46 * _DAT_180b28430 +
               fVar52 * fVar28 + fVar69 * fVar51;
  local_128 = (undefined1  [4])
              (fVar71 * fVar51 * _UNK_180b2843c + fVar60 * fVar28 * _UNK_180b2843c +
              fVar69 * fVar48 + fVar52 * fVar46);
  uStack_120._0_4_ =
       fVar52 * fVar51 * _UNK_180b28434 + fVar60 * fVar48 * _UNK_180b28434 +
       fVar69 * fVar28 + fVar71 * fVar46;
  uStack_120._4_4_ =
       fVar69 * fVar46 * _UNK_180b28438 + fVar60 * fVar51 * _UNK_180b28438 +
       fVar71 * fVar28 + fVar52 * fVar48;
  fVar60 = *param_6;
  fVar52 = param_6[1];
  fVar69 = param_6[2];
  fVar71 = param_6[3];
  fVar77 = param_5 * DAT_180b26ba0;
  fStack_140 = fVar71 * fVar48 * _DAT_180b28430 + fVar60 * fVar46 * _DAT_180b28430 +
               fVar52 * fVar28 + fVar69 * fVar51;
  local_148 = fVar52 * fVar51 * _UNK_180b28434 + fVar60 * fVar48 * _UNK_180b28434 +
              fVar69 * fVar28 + fVar71 * fVar46;
  fStack_144 = fVar69 * fVar46 * _UNK_180b28438 + fVar60 * fVar51 * _UNK_180b28438 +
               fVar71 * fVar28 + fVar52 * fVar48;
  local_178._0_4_ =
       fVar71 * fVar51 * _UNK_180b2843c + fVar60 * fVar28 * _UNK_180b2843c +
       fVar69 * fVar48 + fVar52 * fVar46;
  local_158._4_4_ = local_148;
  local_158._0_4_ = fStack_140;
  fStack_150 = fStack_144;
  fStack_14c = local_148;
  fVar73 = fVar21 * fStack_140 * _DAT_180b28a30 + fVar59 * fStack_144 * _DAT_180b28a30 +
           (fVar62 * (float)local_178 - fVar18 * local_148);
  fVar75 = fVar21 * local_148 * _UNK_180b28a34 + fVar18 * fStack_140 * _UNK_180b28a34 +
           (fVar59 * (float)local_178 - fVar62 * fStack_144);
  fVar53 = fVar21 * fStack_144 * _UNK_180b28a38 + fVar62 * local_148 * _UNK_180b28a38 +
           (fVar18 * (float)local_178 - fVar59 * fStack_140);
  fVar56 = fVar59 * local_148 * _UNK_180b28a3c + fVar18 * fStack_144 * _UNK_180b28a3c +
           (fVar21 * (float)local_178 - fVar62 * fStack_140);
  fVar60 = fVar21;
  fVar52 = fVar62;
  fVar69 = fVar59;
  fVar71 = fVar18;
  fStack_13c = fStack_140;
  local_138 = fStack_144;
  fStack_134 = fStack_140;
  fStack_130 = local_148;
  fStack_12c = fStack_144;
  local_178._4_4_ = (float)local_178;
  uStack_170._0_4_ = (float)local_178;
  uStack_170._4_4_ = (float)local_178;
  if ((DAT_180b268a0 <= fVar77) &&
     (fVar60 = fVar56, fVar52 = fVar73, fVar69 = fVar75, fVar71 = fVar53, fVar77 <= DAT_180b26df4))
  {
    fVar60 = fVar59 * fVar75;
    fVar52 = fVar18 * fVar53;
    local_f8 = _DAT_180b28a50;
    uStack_f0 = _UNK_180b28a58;
    auVar29._0_4_ = fVar60 + fVar21 * fVar56;
    auVar29._4_4_ = fVar52 + fVar62 * fVar73;
    auVar29._8_4_ = fVar60 + fVar60;
    auVar29._12_4_ = fVar52 + fVar52;
    auVar30._4_12_ = auVar29._4_12_;
    auVar30._0_4_ = auVar29._0_4_ + auVar29._4_4_;
    uStack_100 = _DAT_180b283f8;
    _local_108 = _DAT_180b283f0;
    uVar14 = movmskps((int)pfVar15,auVar30);
    pfVar15 = (float *)((ulonglong)(uVar14 & 1) * 2);
    lVar1 = (ulonglong)(uVar14 & 1) * 0x10;
    local_108 = (undefined1  [4])(*(float *)(local_108 + lVar1) * fVar56);
    fStack_104 = *(float *)(local_108 + lVar1 + 4) * fVar73;
    uStack_100._0_4_ = *(float *)(local_108 + lVar1 + 8) * fVar75;
    uStack_100._4_4_ = *(float *)(local_108 + lVar1 + 0xc) * fVar53;
    if (DAT_180b26dfc < (float)((uint)auVar30._0_4_ & DAT_180b28950)) {
      fVar60 = fVar19 - fVar77;
      fVar52 = fVar21 * fVar60 + fVar77 * (float)local_108;
      fVar53 = fVar62 * fVar60 + fVar77 * fStack_104;
      fVar56 = fVar59 * fVar60 + fVar77 * (float)uStack_100;
      fVar77 = fVar18 * fVar60 + fVar77 * uStack_100._4_4_;
      fVar21 = fVar77 * fVar77 + fVar52 * fVar52;
      fVar62 = fVar56 * fVar56 + fVar53 * fVar53;
      fVar73 = fVar21 + fVar53 * fVar53 + fVar56 * fVar56;
      fVar75 = fVar62 + fVar52 * fVar52 + fVar77 * fVar77;
      auVar11._4_4_ = _UNK_180b27bc4 + fVar21 + fVar62;
      auVar11._0_4_ = ram0x000180b27bc0 + fVar62 + fVar21;
      auVar11._8_4_ = _UNK_180b27bc8 + fVar73;
      auVar11._12_4_ = _UNK_180b27bcc + fVar75;
      auVar29 = rsqrtps(_local_108,auVar11);
      fVar59 = auVar29._0_4_;
      fVar18 = auVar29._4_4_;
      fVar69 = auVar29._8_4_;
      fVar71 = auVar29._12_4_;
      fVar60 = fVar52 * (_DAT_180b28510 - fVar59 * fVar59 * (fVar62 + fVar21)) *
                        _DAT_180b27fa0 * fVar59;
      fVar52 = fVar53 * (_UNK_180b28514 - fVar18 * fVar18 * (fVar21 + fVar62)) *
                        _UNK_180b27fa4 * fVar18;
      fVar69 = fVar56 * (_UNK_180b28518 - fVar69 * fVar69 * fVar73) * _UNK_180b27fa8 * fVar69;
      fVar71 = fVar77 * (_UNK_180b2851c - fVar71 * fVar71 * fVar75) * _UNK_180b27fac * fVar71;
    }
    else {
      uStack_170._4_4_ = (float)uStack_170;
      fVar60 = acosf((float)((uint)auVar30._0_4_ & DAT_180b28950));
      fVar52 = sinf(fVar60);
      fVar71 = sinf(fVar60 - fVar77 * fVar60);
      fVar71 = fVar71 * (fVar19 / fVar52);
      fVar73 = sinf(fVar77 * fVar60);
      fVar73 = fVar73 * (fVar19 / fVar52);
      pfVar15 = extraout_RAX;
      fVar60 = fVar71 * fVar21 + fVar73 * (float)local_108;
      fVar52 = fVar71 * fVar62 + fVar73 * fStack_104;
      fVar69 = fVar71 * fVar59 + fVar73 * (float)uStack_100;
      fVar71 = fVar71 * fVar18 + fVar73 * uStack_100._4_4_;
    }
  }
  iVar12 = (int)pfVar15;
  local_188._4_4_ = fVar52;
  local_188._0_4_ = fVar60;
  fStack_180 = fVar69;
  fStack_17c = fVar71;
  local_168 = param_5 * DAT_180b26cd0;
  fVar73 = fVar60 * (float)local_158._0_4_ * fVar70 + fVar69 * local_138 * fVar70 +
           (fVar52 * (float)local_178 - fVar71 * local_148);
  fVar75 = fVar60 * (float)local_158._4_4_ * fVar72 + fVar71 * fStack_134 * fVar72 +
           (fVar69 * local_178._4_4_ - fVar52 * fStack_144);
  fVar53 = fVar60 * fStack_150 * fVar74 + fVar52 * fStack_130 * fVar74 +
           (fVar71 * (float)uStack_170 - fVar69 * fStack_140);
  fVar56 = fVar69 * fStack_14c * fVar76 + fVar71 * fStack_12c * fVar76 +
           (fVar60 * uStack_170._4_4_ - fVar52 * fStack_13c);
  fVar21 = fVar17;
  fVar62 = fVar23;
  fVar59 = fVar26;
  fVar18 = fVar27;
  if ((DAT_180b268a0 <= local_168) &&
     (fVar21 = fVar56, fVar62 = fVar73, fVar59 = fVar75, fVar18 = fVar53, local_168 <= DAT_180b26df4
     )) {
    fVar21 = fVar26 * fVar75;
    fVar62 = fVar27 * fVar53;
    local_f8 = _DAT_180b28a50;
    uStack_f0 = _UNK_180b28a58;
    auVar31._0_4_ = fVar21 + fVar17 * fVar56;
    auVar31._4_4_ = fVar62 + fVar23 * fVar73;
    auVar31._8_4_ = fVar21 + fVar21;
    auVar31._12_4_ = fVar62 + fVar62;
    auVar32._4_12_ = auVar31._4_12_;
    auVar32._0_4_ = auVar31._0_4_ + auVar31._4_4_;
    uStack_100 = _DAT_180b283f8;
    _local_108 = _DAT_180b283f0;
    uVar14 = movmskps(iVar12,auVar32);
    fVar21 = (float)((uint)auVar32._0_4_ & uVar13);
    iVar12 = (uVar14 & 1) * 2;
    lVar1 = (ulonglong)(uVar14 & 1) * 0x10;
    local_108 = (undefined1  [4])(*(float *)(local_108 + lVar1) * fVar56);
    fStack_104 = *(float *)(local_108 + lVar1 + 4) * fVar73;
    uStack_100._0_4_ = *(float *)(local_108 + lVar1 + 8) * fVar75;
    uStack_100._4_4_ = *(float *)(local_108 + lVar1 + 0xc) * fVar53;
    if (DAT_180b26dfc < fVar21) {
      fVar21 = fVar19 - local_168;
      fVar73 = fVar17 * fVar21 + local_168 * (float)local_108;
      fVar75 = fVar23 * fVar21 + local_168 * fStack_104;
      fVar53 = fVar26 * fVar21 + local_168 * (float)uStack_100;
      fVar56 = fVar27 * fVar21 + local_168 * uStack_100._4_4_;
      fVar62 = fVar56 * fVar56 + fVar73 * fVar73;
      fVar59 = fVar53 * fVar53 + fVar75 * fVar75;
      fVar26 = fVar62 + fVar75 * fVar75 + fVar53 * fVar53;
      fVar27 = fVar59 + fVar73 * fVar73 + fVar56 * fVar56;
      auVar10._4_4_ = _UNK_180b27bc4 + fVar62 + fVar59;
      auVar10._0_4_ = ram0x000180b27bc0 + fVar59 + fVar62;
      auVar10._8_4_ = _UNK_180b27bc8 + fVar26;
      auVar10._12_4_ = _UNK_180b27bcc + fVar27;
      auVar29 = rsqrtps(_local_108,auVar10);
      fVar21 = auVar29._0_4_;
      fVar18 = auVar29._4_4_;
      fVar17 = auVar29._8_4_;
      fVar23 = auVar29._12_4_;
      fVar21 = fVar73 * (_DAT_180b28510 - fVar21 * fVar21 * (fVar59 + fVar62)) *
                        _DAT_180b27fa0 * fVar21;
      fVar62 = fVar75 * (_UNK_180b28514 - fVar18 * fVar18 * (fVar62 + fVar59)) *
                        _UNK_180b27fa4 * fVar18;
      fVar59 = fVar53 * (_UNK_180b28518 - fVar17 * fVar17 * fVar26) * _UNK_180b27fa8 * fVar17;
      fVar18 = fVar56 * (_UNK_180b2851c - fVar23 * fVar23 * fVar27) * _UNK_180b27fac * fVar23;
    }
    else {
      fVar21 = acosf(fVar21);
      fVar62 = sinf(fVar21);
      fVar59 = fVar21 * local_168;
      fVar18 = sinf(fVar21 - fVar59);
      fVar18 = fVar18 * (fVar19 / fVar62);
      fVar73 = sinf(fVar59);
      fVar73 = fVar73 * (fVar19 / fVar62);
      fVar21 = fVar18 * fVar17 + fVar73 * (float)local_108;
      fVar62 = fVar18 * fVar23 + fVar73 * fStack_104;
      fVar59 = fVar18 * fVar26 + fVar73 * (float)uStack_100;
      fVar18 = fVar18 * fVar27 + fVar73 * uStack_100._4_4_;
      iVar12 = extraout_EAX;
    }
  }
  local_178 = CONCAT44(fVar62,fVar21);
  uStack_170 = CONCAT44(fVar18,fVar59);
  if (DAT_180b268a0 <= param_5) {
    if (param_5 <= DAT_180b26df4) {
      fVar17 = param_6[2] * fVar48;
      fVar23 = param_6[3] * fVar51;
      local_f8 = _DAT_180b28a50;
      uStack_f0 = _UNK_180b28a58;
      auVar33._0_4_ = fVar17 + *param_6 * fVar28;
      auVar33._4_4_ = fVar23 + param_6[1] * fVar46;
      auVar33._8_4_ = fVar17 + fVar17;
      auVar33._12_4_ = fVar23 + fVar23;
      auVar34._4_12_ = auVar33._4_12_;
      auVar34._0_4_ = auVar33._0_4_ + auVar33._4_4_;
      uStack_100 = _DAT_180b283f8;
      _local_108 = _DAT_180b283f0;
      uVar14 = movmskps(iVar12,auVar34);
      fVar70 = (float)((uint)auVar34._0_4_ & uVar13);
      lVar1 = (ulonglong)(uVar14 & 1) * 0x10;
      fVar17 = *(float *)(local_108 + lVar1);
      fVar23 = *(float *)(local_108 + lVar1 + 4);
      fVar26 = *(float *)(local_108 + lVar1 + 8);
      fVar27 = *(float *)(local_108 + lVar1 + 0xc);
      fVar73 = *param_6;
      fVar75 = param_6[1];
      fVar53 = param_6[2];
      fVar56 = param_6[3];
      if (DAT_180b26dfc < fVar70) {
        fVar70 = fVar19 - param_5;
        fVar28 = fVar28 * fVar70 + param_5 * fVar17 * fVar73;
        fVar46 = fVar46 * fVar70 + param_5 * fVar23 * fVar75;
        fVar48 = fVar48 * fVar70 + param_5 * fVar26 * fVar53;
        fVar51 = fVar51 * fVar70 + param_5 * fVar27 * fVar56;
        fVar17 = fVar51 * fVar51 + fVar28 * fVar28;
        fVar23 = fVar48 * fVar48 + fVar46 * fVar46;
        fVar53 = fVar17 + fVar46 * fVar46 + fVar48 * fVar48;
        fVar56 = fVar23 + fVar28 * fVar28 + fVar51 * fVar51;
        auVar9._4_4_ = _UNK_180b27bc4 + fVar17 + fVar23;
        auVar9._0_4_ = ram0x000180b27bc0 + fVar23 + fVar17;
        auVar9._8_4_ = _UNK_180b27bc8 + fVar53;
        auVar9._12_4_ = _UNK_180b27bcc + fVar56;
        auVar29 = rsqrtps(auVar34,auVar9);
        fVar26 = auVar29._0_4_;
        fVar27 = auVar29._4_4_;
        fVar73 = auVar29._8_4_;
        fVar75 = auVar29._12_4_;
        fVar28 = fVar28 * (_DAT_180b28510 - fVar26 * fVar26 * (fVar23 + fVar17)) *
                          _DAT_180b27fa0 * fVar26;
        fVar46 = fVar46 * (_UNK_180b28514 - fVar27 * fVar27 * (fVar17 + fVar23)) *
                          _UNK_180b27fa4 * fVar27;
        fVar48 = fVar48 * (_UNK_180b28518 - fVar73 * fVar73 * fVar53) * _UNK_180b27fa8 * fVar73;
        fVar51 = fVar51 * (_UNK_180b2851c - fVar75 * fVar75 * fVar56) * _UNK_180b27fac * fVar75;
      }
      else {
        fVar70 = acosf(fVar70);
        fVar72 = sinf(fVar70);
        fVar74 = sinf(fVar70 - fVar70 * param_5);
        fVar74 = fVar74 * (fVar19 / fVar72);
        fVar70 = sinf(fVar70 * param_5);
        fVar70 = fVar70 * (fVar19 / fVar72);
        fVar28 = fVar74 * fVar28 + fVar70 * fVar17 * fVar73;
        fVar46 = fVar74 * fVar46 + fVar70 * fVar23 * fVar75;
        fVar48 = fVar74 * fVar48 + fVar70 * fVar26 * fVar53;
        fVar51 = fVar74 * fVar51 + fVar70 * fVar27 * fVar56;
      }
    }
    else {
      fVar28 = *param_6;
      fVar46 = param_6[1];
      fVar48 = param_6[2];
      fVar51 = param_6[3];
    }
  }
  fVar27 = _UNK_180b28a3c;
  fVar26 = _UNK_180b28a38;
  fVar23 = _UNK_180b28a34;
  fVar17 = _DAT_180b28a30;
  fVar70 = fVar65 * fVar28 * _DAT_180b28a30 + fVar67 * fVar48 * _DAT_180b28a30 +
           (fVar68 * fVar46 - fVar66 * fVar51);
  fVar72 = fVar66 * fVar28 * _UNK_180b28a34 + fVar65 * fVar51 * _UNK_180b28a34 +
           (fVar68 * fVar48 - fVar67 * fVar46);
  fVar74 = fVar67 * fVar28 * _UNK_180b28a38 + fVar66 * fVar46 * _UNK_180b28a38 +
           (fVar68 * fVar51 - fVar65 * fVar48);
  fVar76 = fVar66 * fVar48 * _UNK_180b28a3c + fVar67 * fVar51 * _UNK_180b28a3c +
           (fVar68 * fVar28 - fVar65 * fVar46);
  fVar73 = fStack_124 * fVar28 * _DAT_180b28a30 + uStack_120._4_4_ * fVar48 * _DAT_180b28a30 +
           ((float)local_128 * fVar46 - (float)uStack_120 * fVar51);
  fVar75 = (float)uStack_120 * fVar28 * _UNK_180b28a34 + fStack_124 * fVar51 * _UNK_180b28a34 +
           ((float)local_128 * fVar48 - uStack_120._4_4_ * fVar46);
  fVar53 = uStack_120._4_4_ * fVar28 * _UNK_180b28a38 + (float)uStack_120 * fVar46 * _UNK_180b28a38
           + ((float)local_128 * fVar51 - fStack_124 * fVar48);
  fVar56 = (float)uStack_120 * fVar48 * _UNK_180b28a3c + uStack_120._4_4_ * fVar51 * _UNK_180b28a3c
           + ((float)local_128 * fVar28 - fStack_124 * fVar46);
  local_138 = fVar28;
  fStack_134 = fVar46;
  fStack_130 = fVar48;
  fStack_12c = fVar51;
  if (0.0 < param_9) {
    iVar12 = FUN_180737d40(local_128,param_8);
    fVar65 = local_128;
    fVar66 = local_128._4_4_;
    fVar67 = local_128._8_4_;
    fVar68 = local_128._12_4_;
    fStack_17c = fVar65;
    _local_188 = local_128._4_12_;
    fStack_150 = fVar66;
    local_158 = (undefined1  [8])local_128._8_8_;
    fStack_14c = fVar68;
    fStack_104 = fVar66;
    local_108 = (undefined1  [4])fVar68;
    uStack_100._0_4_ = fVar67;
    uStack_100._4_4_ = fVar66;
    fVar47 = fVar46 * fVar65 * fVar17 + fVar51 * fVar67 * fVar17 +
             (fVar28 * fVar66 - fVar48 * fVar68);
    fVar49 = fVar48 * fVar65 * fVar23 + fVar46 * fVar68 * fVar23 +
             (fVar28 * fVar67 - fVar51 * fVar66);
    fVar54 = fVar51 * fVar65 * fVar26 + fVar48 * fVar66 * fVar26 +
             (fVar28 * fVar68 - fVar46 * fVar67);
    fVar57 = fVar48 * fVar67 * fVar27 + fVar51 * fVar68 * fVar27 +
             (fVar28 * fVar65 - fVar46 * fVar66);
    fVar77 = fVar67;
    fVar50 = fVar68;
    fVar55 = fVar66;
    fVar58 = fVar68;
    fVar63 = fVar28;
    fVar25 = fVar46;
    fVar45 = fVar48;
    fVar20 = fVar51;
    local_148 = fVar65;
    fStack_144 = fVar65;
    fStack_140 = fVar65;
    fStack_13c = fVar67;
    if ((DAT_180b268a0 <= param_9) &&
       (fVar63 = fVar57, fVar25 = fVar47, fVar45 = fVar49, fVar20 = fVar54, param_9 <= DAT_180b26df4
       )) {
      fVar63 = fVar48 * fVar49;
      fVar25 = fVar51 * fVar54;
      local_118 = _DAT_180b28a50;
      uStack_110 = _UNK_180b28a58;
      auVar35._0_4_ = fVar63 + fVar28 * fVar57;
      auVar35._4_4_ = fVar25 + fVar46 * fVar47;
      auVar35._8_4_ = fVar63 + fVar63;
      auVar35._12_4_ = fVar25 + fVar25;
      auVar36._4_12_ = auVar35._4_12_;
      auVar36._0_4_ = auVar35._0_4_ + auVar35._4_4_;
      uStack_120 = _DAT_180b283f8;
      _local_128 = _DAT_180b283f0;
      uVar13 = movmskps(iVar12,auVar36);
      iVar12 = (uVar13 & 1) * 2;
      lVar1 = (ulonglong)(uVar13 & 1) * 0x10;
      local_128 = (undefined1  [4])(*(float *)(local_128 + lVar1) * fVar57);
      fStack_124 = *(float *)(local_128 + lVar1 + 4) * fVar47;
      uStack_120._0_4_ = *(float *)(local_128 + lVar1 + 8) * fVar49;
      uStack_120._4_4_ = *(float *)(local_128 + lVar1 + 0xc) * fVar54;
      if (DAT_180b26dfc < (float)((uint)auVar36._0_4_ & DAT_180b28950)) {
        fVar63 = fVar19 - param_9;
        fVar25 = fVar28 * fVar63 + param_9 * (float)local_128;
        fVar54 = fVar46 * fVar63 + param_9 * fStack_124;
        fVar57 = fVar48 * fVar63 + param_9 * (float)uStack_120;
        fVar64 = fVar51 * fVar63 + param_9 * uStack_120._4_4_;
        fVar28 = fVar64 * fVar64 + fVar25 * fVar25;
        fVar46 = fVar57 * fVar57 + fVar54 * fVar54;
        fVar47 = fVar28 + fVar54 * fVar54 + fVar57 * fVar57;
        fVar49 = fVar46 + fVar25 * fVar25 + fVar64 * fVar64;
        auVar8._4_4_ = _UNK_180b27bc4 + fVar28 + fVar46;
        auVar8._0_4_ = ram0x000180b27bc0 + fVar46 + fVar28;
        auVar8._8_4_ = _UNK_180b27bc8 + fVar47;
        auVar8._12_4_ = _UNK_180b27bcc + fVar49;
        auVar29 = rsqrtps(_local_128,auVar8);
        fVar48 = auVar29._0_4_;
        fVar51 = auVar29._4_4_;
        fVar45 = auVar29._8_4_;
        fVar20 = auVar29._12_4_;
        fVar63 = fVar25 * (_DAT_180b28510 - fVar48 * fVar48 * (fVar46 + fVar28)) *
                          _DAT_180b27fa0 * fVar48;
        fVar25 = fVar54 * (_UNK_180b28514 - fVar51 * fVar51 * (fVar28 + fVar46)) *
                          _UNK_180b27fa4 * fVar51;
        fVar45 = fVar57 * (_UNK_180b28518 - fVar45 * fVar45 * fVar47) * _UNK_180b27fa8 * fVar45;
        fVar20 = fVar64 * (_UNK_180b2851c - fVar20 * fVar20 * fVar49) * _UNK_180b27fac * fVar20;
      }
      else {
        fVar17 = acosf((float)((uint)auVar36._0_4_ & DAT_180b28950));
        fVar23 = sinf(fVar17);
        fVar20 = sinf(fVar17 - fVar17 * param_9);
        fVar20 = fVar20 * (fVar19 / fVar23);
        fVar47 = sinf(fVar17 * param_9);
        fVar47 = fVar47 * (fVar19 / fVar23);
        fVar66 = (float)local_188._0_4_;
        fVar67 = (float)local_188._4_4_;
        fVar68 = fStack_180;
        fVar65 = fStack_17c;
        fVar17 = _DAT_180b28a30;
        fVar23 = _UNK_180b28a34;
        fVar26 = _UNK_180b28a38;
        fVar27 = _UNK_180b28a3c;
        fVar77 = (float)local_158._0_4_;
        fVar50 = (float)local_158._4_4_;
        fVar55 = fStack_150;
        fVar58 = fStack_14c;
        fVar63 = fVar20 * fVar28 + fVar47 * (float)local_128;
        fVar25 = fVar20 * fVar46 + fVar47 * fStack_124;
        fVar45 = fVar20 * fVar48 + fVar47 * (float)uStack_120;
        fVar20 = fVar20 * fVar51 + fVar47 * uStack_120._4_4_;
        iVar12 = extraout_EAX_00;
      }
    }
    uVar13 = DAT_180b28950;
    fVar47 = param_9 * DAT_180b26cd0;
    fVar77 = fVar18 * fVar77 * fVar17 + fVar62 * local_148 * fVar17 +
             (fVar21 * fVar66 - fVar59 * (float)local_108);
    fVar50 = fVar62 * fVar50 * fVar23 + fVar59 * fStack_144 * fVar23 +
             (fVar21 * fVar67 - fVar18 * fStack_104);
    fVar55 = fVar59 * fVar55 * fVar26 + fVar18 * fStack_140 * fVar26 +
             (fVar21 * fVar68 - fVar62 * (float)uStack_100);
    fVar58 = fVar18 * fVar58 * fVar27 + fVar59 * fStack_13c * fVar27 +
             (fVar21 * fVar65 - fVar62 * uStack_100._4_4_);
    fVar28 = fVar21;
    fVar46 = fVar62;
    fVar48 = fVar59;
    fVar51 = fVar18;
    local_138 = fVar63;
    fStack_134 = fVar25;
    fStack_130 = fVar45;
    fStack_12c = fVar20;
    if ((DAT_180b268a0 <= fVar47) &&
       (fVar28 = fVar58, fVar46 = fVar77, fVar48 = fVar50, fVar51 = fVar55, fVar47 <= DAT_180b26df4)
       ) {
      fVar28 = fVar59 * fVar50;
      fVar46 = fVar18 * fVar55;
      local_118 = _DAT_180b28a50;
      uStack_110 = _UNK_180b28a58;
      auVar37._0_4_ = fVar28 + fVar21 * fVar58;
      auVar37._4_4_ = fVar46 + fVar62 * fVar77;
      auVar37._8_4_ = fVar28 + fVar28;
      auVar37._12_4_ = fVar46 + fVar46;
      auVar38._4_12_ = auVar37._4_12_;
      auVar38._0_4_ = auVar37._0_4_ + auVar37._4_4_;
      uStack_120 = _DAT_180b283f8;
      _local_128 = _DAT_180b283f0;
      uVar14 = movmskps(iVar12,auVar38);
      iVar12 = (uVar14 & 1) * 2;
      lVar1 = (ulonglong)(uVar14 & 1) * 0x10;
      local_128 = (undefined1  [4])(*(float *)(local_128 + lVar1) * fVar58);
      fStack_124 = *(float *)(local_128 + lVar1 + 4) * fVar77;
      uStack_120._0_4_ = *(float *)(local_128 + lVar1 + 8) * fVar50;
      uStack_120._4_4_ = *(float *)(local_128 + lVar1 + 0xc) * fVar55;
      if (DAT_180b26dfc < (float)((uint)auVar38._0_4_ & DAT_180b28950)) {
        fVar28 = fVar19 - fVar47;
        fVar46 = fVar21 * fVar28 + fVar47 * (float)local_128;
        fVar55 = fVar62 * fVar28 + fVar47 * fStack_124;
        fVar58 = fVar59 * fVar28 + fVar47 * (float)uStack_120;
        fVar63 = fVar18 * fVar28 + fVar47 * uStack_120._4_4_;
        fVar21 = fVar63 * fVar63 + fVar46 * fVar46;
        fVar62 = fVar58 * fVar58 + fVar55 * fVar55;
        fVar77 = fVar21 + fVar55 * fVar55 + fVar58 * fVar58;
        fVar50 = fVar62 + fVar46 * fVar46 + fVar63 * fVar63;
        auVar7._4_4_ = _UNK_180b27bc4 + fVar21 + fVar62;
        auVar7._0_4_ = ram0x000180b27bc0 + fVar62 + fVar21;
        auVar7._8_4_ = _UNK_180b27bc8 + fVar77;
        auVar7._12_4_ = _UNK_180b27bcc + fVar50;
        auVar29 = rsqrtps(_local_128,auVar7);
        fVar59 = auVar29._0_4_;
        fVar18 = auVar29._4_4_;
        fVar48 = auVar29._8_4_;
        fVar51 = auVar29._12_4_;
        fVar28 = fVar46 * (_DAT_180b28510 - fVar59 * fVar59 * (fVar62 + fVar21)) *
                          _DAT_180b27fa0 * fVar59;
        fVar46 = fVar55 * (_UNK_180b28514 - fVar18 * fVar18 * (fVar21 + fVar62)) *
                          _UNK_180b27fa4 * fVar18;
        fVar48 = fVar58 * (_UNK_180b28518 - fVar48 * fVar48 * fVar77) * _UNK_180b27fa8 * fVar48;
        fVar51 = fVar63 * (_UNK_180b2851c - fVar51 * fVar51 * fVar50) * _UNK_180b27fac * fVar51;
      }
      else {
        fVar17 = acosf((float)((uint)auVar38._0_4_ & DAT_180b28950));
        fVar23 = sinf(fVar17);
        fVar51 = sinf(fVar17 - fVar47 * fVar17);
        fVar51 = fVar51 * (fVar19 / fVar23);
        fVar77 = sinf(fVar47 * fVar17);
        fVar77 = fVar77 * (fVar19 / fVar23);
        fVar66 = (float)local_188._0_4_;
        fVar67 = (float)local_188._4_4_;
        fVar68 = fStack_180;
        fVar65 = fStack_17c;
        fVar17 = _DAT_180b28a30;
        fVar23 = _UNK_180b28a34;
        fVar26 = _UNK_180b28a38;
        fVar27 = _UNK_180b28a3c;
        fVar28 = fVar51 * fVar21 + fVar77 * (float)local_128;
        fVar46 = fVar51 * fVar62 + fVar77 * fStack_124;
        fVar48 = fVar51 * fVar59 + fVar77 * (float)uStack_120;
        fVar51 = fVar51 * fVar18 + fVar77 * uStack_120._4_4_;
        iVar12 = extraout_EAX_01;
      }
    }
    local_178 = CONCAT44(fVar46,fVar28);
    uStack_170 = CONCAT44(fVar51,fVar48);
    fVar77 = param_9 * DAT_180b26ba0;
    fVar28 = fVar71 * (float)local_158._0_4_ * fVar17 + fVar52 * local_148 * fVar17 +
             (fVar60 * fVar66 - fVar69 * (float)local_108);
    fVar46 = fVar52 * (float)local_158._4_4_ * fVar23 + fVar69 * fStack_144 * fVar23 +
             (fVar60 * fVar67 - fVar71 * fStack_104);
    fVar48 = fVar69 * fStack_150 * fVar26 + fVar71 * fStack_140 * fVar26 +
             (fVar60 * fVar68 - fVar52 * (float)uStack_100);
    fVar51 = fVar71 * fStack_14c * fVar27 + fVar69 * fStack_13c * fVar27 +
             (fVar60 * fVar65 - fVar52 * uStack_100._4_4_);
    fVar21 = fVar60;
    fVar62 = fVar52;
    fVar59 = fVar69;
    fVar18 = fVar71;
    if ((DAT_180b268a0 <= fVar77) &&
       (fVar21 = fVar51, fVar62 = fVar28, fVar59 = fVar46, fVar18 = fVar48, fVar77 <= DAT_180b26df4)
       ) {
      fVar21 = fVar69 * fVar46;
      fVar62 = fVar71 * fVar48;
      local_118 = _DAT_180b28a50;
      uStack_110 = _UNK_180b28a58;
      auVar39._0_4_ = fVar21 + fVar60 * fVar51;
      auVar39._4_4_ = fVar62 + fVar52 * fVar28;
      auVar39._8_4_ = fVar21 + fVar21;
      auVar39._12_4_ = fVar62 + fVar62;
      auVar40._4_12_ = auVar39._4_12_;
      auVar40._0_4_ = auVar39._0_4_ + auVar39._4_4_;
      uStack_120 = _DAT_180b283f8;
      _local_128 = _DAT_180b283f0;
      uVar14 = movmskps(iVar12,auVar40);
      lVar1 = (ulonglong)(uVar14 & 1) * 0x10;
      fVar21 = *(float *)(local_128 + lVar1);
      fVar62 = *(float *)(local_128 + lVar1 + 4);
      fVar59 = *(float *)(local_128 + lVar1 + 8);
      fVar18 = *(float *)(local_128 + lVar1 + 0xc);
      if (DAT_180b26dfc < (float)((uint)auVar40._0_4_ & uVar13)) {
        fVar65 = fVar19 - fVar77;
        fVar60 = fVar60 * fVar65 + fVar77 * fVar21 * fVar51;
        fVar52 = fVar52 * fVar65 + fVar77 * fVar62 * fVar28;
        fVar69 = fVar69 * fVar65 + fVar77 * fVar59 * fVar46;
        fVar71 = fVar71 * fVar65 + fVar77 * fVar18 * fVar48;
        fVar62 = fVar71 * fVar71 + fVar60 * fVar60;
        fVar59 = fVar69 * fVar69 + fVar52 * fVar52;
        fVar48 = fVar62 + fVar52 * fVar52 + fVar69 * fVar69;
        fVar51 = fVar59 + fVar60 * fVar60 + fVar71 * fVar71;
        auVar6._4_4_ = _UNK_180b27bc4 + fVar62 + fVar59;
        auVar6._0_4_ = ram0x000180b27bc0 + fVar59 + fVar62;
        auVar6._8_4_ = _UNK_180b27bc8 + fVar48;
        auVar6._12_4_ = _UNK_180b27bcc + fVar51;
        auVar29 = rsqrtps(auVar40,auVar6);
        fVar21 = auVar29._0_4_;
        fVar18 = auVar29._4_4_;
        fVar28 = auVar29._8_4_;
        fVar46 = auVar29._12_4_;
        fVar21 = fVar60 * (_DAT_180b28510 - fVar21 * fVar21 * (fVar59 + fVar62)) *
                          _DAT_180b27fa0 * fVar21;
        fVar62 = fVar52 * (_UNK_180b28514 - fVar18 * fVar18 * (fVar62 + fVar59)) *
                          _UNK_180b27fa4 * fVar18;
        fVar59 = fVar69 * (_UNK_180b28518 - fVar28 * fVar28 * fVar48) * _UNK_180b27fa8 * fVar28;
        fVar18 = fVar71 * (_UNK_180b2851c - fVar46 * fVar46 * fVar51) * _UNK_180b27fac * fVar46;
      }
      else {
        fVar17 = acosf((float)((uint)auVar40._0_4_ & uVar13));
        fVar23 = sinf(fVar17);
        fVar65 = sinf(fVar17 - fVar17 * fVar77);
        fVar65 = fVar65 * (fVar19 / fVar23);
        fVar66 = sinf(fVar17 * fVar77);
        fVar66 = fVar66 * (fVar19 / fVar23);
        fVar17 = _DAT_180b28a30;
        fVar23 = _UNK_180b28a34;
        fVar26 = _UNK_180b28a38;
        fVar27 = _UNK_180b28a3c;
        fVar21 = fVar65 * fVar60 + fVar66 * fVar21 * fVar51;
        fVar62 = fVar65 * fVar52 + fVar66 * fVar62 * fVar28;
        fVar59 = fVar65 * fVar69 + fVar66 * fVar59 * fVar46;
        fVar18 = fVar65 * fVar71 + fVar66 * fVar18 * fVar48;
      }
    }
    local_188._4_4_ = fVar62;
    local_188._0_4_ = fVar21;
    fStack_180 = fVar59;
    fStack_17c = fVar18;
  }
  FUN_1802675b0(param_2,param_17,local_188,lVar2);
  FUN_1802675b0(param_2,param_18,&local_178,lVar2);
  fVar21 = (float)FUN_1802675b0(param_2,param_7,&local_138,lVar2);
  if (((0.0 < param_13) || (fVar21 = param_9, 0.0 < param_9)) || (fVar21 = param_5, 0.0 < param_5))
  {
    local_198 = (float *)local_188;
    local_190 = param_10;
    uVar22 = FUN_180760320(fVar21,lVar2,param_2,param_17);
    local_198 = (float *)&local_178;
    local_190 = param_10;
    uVar22 = FUN_180760320(uVar22,lVar2,param_2,param_18);
    local_198 = &local_138;
    local_190 = param_10;
    FUN_180760320(uVar22,lVar2,param_2,param_7);
    if (0.0 < param_13) {
      pfVar15 = (float *)FUN_180266c00(param_2,param_11,lVar2);
      fVar28 = *pfVar15;
      fVar46 = pfVar15[1];
      fVar48 = pfVar15[2];
      fVar51 = pfVar15[3];
      pfVar15 = (float *)FUN_180266c00(param_2,param_15,lVar2);
      iVar12 = FUN_180737d40(local_128,param_12);
      uVar13 = DAT_180b28950;
      fVar60 = DAT_180b26dfc;
      fVar21 = local_128;
      fVar62 = local_128._4_4_;
      fVar59 = local_128._8_4_;
      fVar18 = local_128._12_4_;
      local_158._4_4_ = fVar62;
      local_158._0_4_ = fVar18;
      fStack_150 = fVar59;
      fStack_14c = fVar62;
      uStack_100._0_4_ = fVar62;
      _local_108 = local_128._8_8_;
      uStack_100._4_4_ = fVar18;
      fVar65 = fVar70 * fVar21 * fVar17 + fVar74 * fVar59 * fVar17 +
               (fVar76 * fVar62 - fVar72 * fVar18);
      fVar66 = fVar72 * fVar21 * fVar23 + fVar70 * fVar18 * fVar23 +
               (fVar76 * fVar59 - fVar74 * fVar62);
      fVar67 = fVar74 * fVar21 * fVar26 + fVar72 * fVar62 * fVar26 +
               (fVar76 * fVar18 - fVar70 * fVar59);
      fVar68 = fVar72 * fVar59 * fVar27 + fVar74 * fVar18 * fVar27 +
               (fVar76 * fVar21 - fVar70 * fVar62);
      auVar61 = (undefined1  [4])fVar59;
      fVar52 = fVar18;
      fVar69 = fVar62;
      fVar71 = fVar18;
      fVar70 = fVar28;
      fVar72 = fVar46;
      fVar74 = fVar48;
      fVar76 = fVar51;
      local_148 = fVar21;
      fStack_144 = fVar21;
      fStack_140 = fVar21;
      fStack_13c = fVar59;
      if ((DAT_180b268a0 <= param_13) &&
         (fVar70 = fVar68, fVar72 = fVar65, fVar74 = fVar66, fVar76 = fVar67,
         param_13 <= DAT_180b26df4)) {
        fVar70 = fVar48 * fVar66;
        fVar72 = fVar51 * fVar67;
        local_118 = _DAT_180b28a50;
        uStack_110 = _UNK_180b28a58;
        auVar41._0_4_ = fVar70 + fVar28 * fVar68;
        auVar41._4_4_ = fVar72 + fVar46 * fVar65;
        auVar41._8_4_ = fVar70 + fVar70;
        auVar41._12_4_ = fVar72 + fVar72;
        auVar42._4_12_ = auVar41._4_12_;
        auVar42._0_4_ = auVar41._0_4_ + auVar41._4_4_;
        uStack_120 = _DAT_180b283f8;
        _local_128 = _DAT_180b283f0;
        uVar14 = movmskps(iVar12,auVar42);
        iVar12 = (uVar14 & 1) * 2;
        lVar1 = (ulonglong)(uVar14 & 1) * 0x10;
        local_128 = (undefined1  [4])(*(float *)(local_128 + lVar1) * fVar68);
        fStack_124 = *(float *)(local_128 + lVar1 + 4) * fVar65;
        uStack_120._0_4_ = *(float *)(local_128 + lVar1 + 8) * fVar66;
        uStack_120._4_4_ = *(float *)(local_128 + lVar1 + 0xc) * fVar67;
        if (DAT_180b26dfc < (float)((uint)auVar42._0_4_ & DAT_180b28950)) {
          fVar70 = fVar19 - param_13;
          fVar72 = fVar28 * fVar70 + param_13 * (float)local_128;
          fVar67 = fVar46 * fVar70 + param_13 * fStack_124;
          fVar68 = fVar48 * fVar70 + param_13 * (float)uStack_120;
          fVar77 = fVar51 * fVar70 + param_13 * uStack_120._4_4_;
          fVar28 = fVar77 * fVar77 + fVar72 * fVar72;
          fVar46 = fVar68 * fVar68 + fVar67 * fVar67;
          fVar65 = fVar28 + fVar67 * fVar67 + fVar68 * fVar68;
          fVar66 = fVar46 + fVar72 * fVar72 + fVar77 * fVar77;
          auVar5._4_4_ = _UNK_180b27bc4 + fVar28 + fVar46;
          auVar5._0_4_ = ram0x000180b27bc0 + fVar46 + fVar28;
          auVar5._8_4_ = _UNK_180b27bc8 + fVar65;
          auVar5._12_4_ = _UNK_180b27bcc + fVar66;
          auVar29 = rsqrtps(_local_128,auVar5);
          fVar48 = auVar29._0_4_;
          fVar51 = auVar29._4_4_;
          fVar74 = auVar29._8_4_;
          fVar76 = auVar29._12_4_;
          fVar70 = fVar72 * (_DAT_180b28510 - fVar48 * fVar48 * (fVar46 + fVar28)) *
                            _DAT_180b27fa0 * fVar48;
          fVar72 = fVar67 * (_UNK_180b28514 - fVar51 * fVar51 * (fVar28 + fVar46)) *
                            _UNK_180b27fa4 * fVar51;
          fVar74 = fVar68 * (_UNK_180b28518 - fVar74 * fVar74 * fVar65) * _UNK_180b27fa8 * fVar74;
          fVar76 = fVar77 * (_UNK_180b2851c - fVar76 * fVar76 * fVar66) * _UNK_180b27fac * fVar76;
        }
        else {
          fVar17 = acosf((float)((uint)auVar42._0_4_ & DAT_180b28950));
          fVar23 = sinf(fVar17);
          fVar76 = sinf(fVar17 - fVar17 * param_13);
          fVar76 = fVar76 * (fVar19 / fVar23);
          fVar65 = sinf(fVar17 * param_13);
          fVar65 = fVar65 * (fVar19 / fVar23);
          fVar17 = _DAT_180b28a30;
          fVar23 = _UNK_180b28a34;
          fVar26 = _UNK_180b28a38;
          fVar27 = _UNK_180b28a3c;
          auVar61 = local_108;
          fVar52 = fStack_104;
          fVar69 = (float)uStack_100;
          fVar71 = uStack_100._4_4_;
          fVar70 = fVar76 * fVar28 + fVar65 * (float)local_128;
          fVar72 = fVar76 * fVar46 + fVar65 * fStack_124;
          fVar74 = fVar76 * fVar48 + fVar65 * (float)uStack_120;
          fVar76 = fVar76 * fVar51 + fVar65 * uStack_120._4_4_;
          iVar12 = extraout_EAX_02;
        }
      }
      param_13 = param_13 * DAT_180b26c6c;
      fStack_104 = fVar72;
      local_108 = (undefined1  [4])fVar70;
      uStack_100._0_4_ = fVar74;
      uStack_100._4_4_ = fVar76;
      fVar28 = fVar73 * local_148 * fVar17;
      fVar62 = fVar53 * (float)auVar61 * fVar17 + fVar28 +
               (fVar56 * fVar62 - fVar75 * (float)local_158._0_4_);
      fVar59 = fVar73 * fVar52 * fVar23 + fVar75 * fStack_144 * fVar23 +
               (fVar56 * fVar59 - fVar53 * (float)local_158._4_4_);
      fVar18 = fVar75 * fVar69 * fVar26 + fVar53 * fStack_140 * fVar26 +
               (fVar56 * fVar18 - fVar73 * fStack_150);
      fVar21 = fVar53 * fVar71 * fVar27 + fVar75 * fStack_13c * fVar27 +
               (fVar56 * fVar21 - fVar73 * fStack_14c);
      if (DAT_180b268a0 <= param_13) {
        if (param_13 <= DAT_180b26df4) {
          fVar17 = *pfVar15;
          fVar23 = pfVar15[1];
          fVar26 = pfVar15[2];
          fVar27 = pfVar15[3];
          fVar28 = fVar26 * fVar59;
          fVar46 = fVar27 * fVar18;
          local_118 = _DAT_180b28a50;
          uStack_110 = _UNK_180b28a58;
          auVar43._0_4_ = fVar28 + fVar17 * fVar21;
          auVar43._4_4_ = fVar46 + fVar23 * fVar62;
          auVar43._8_4_ = fVar28 + fVar28;
          auVar43._12_4_ = fVar46 + fVar46;
          auVar44._4_12_ = auVar43._4_12_;
          auVar44._0_4_ = auVar43._0_4_ + auVar43._4_4_;
          uStack_120 = _DAT_180b283f8;
          _local_128 = _DAT_180b283f0;
          uVar14 = movmskps(iVar12,auVar44);
          lVar1 = (ulonglong)(uVar14 & 1) * 0x10;
          fVar46 = *(float *)(local_128 + lVar1);
          fVar48 = *(float *)(local_128 + lVar1 + 4);
          fVar51 = *(float *)(local_128 + lVar1 + 8);
          fVar52 = *(float *)(local_128 + lVar1 + 0xc);
          if (fVar60 < (float)((uint)auVar44._0_4_ & uVar13)) {
            fVar19 = fVar19 - param_13;
            fVar21 = fVar19 * fVar17 + param_13 * fVar46 * fVar21;
            fVar62 = fVar19 * fVar23 + param_13 * fVar48 * fVar62;
            fVar59 = fVar19 * fVar26 + param_13 * fVar51 * fVar59;
            fVar18 = fVar19 * fVar27 + param_13 * fVar52 * fVar18;
            fVar19 = fVar18 * fVar18 + fVar21 * fVar21;
            fVar17 = fVar59 * fVar59 + fVar62 * fVar62;
            fVar48 = fVar19 + fVar62 * fVar62 + fVar59 * fVar59;
            fVar51 = fVar17 + fVar21 * fVar21 + fVar18 * fVar18;
            auVar4._4_4_ = _UNK_180b27bc4 + fVar19 + fVar17;
            auVar4._0_4_ = ram0x000180b27bc0 + fVar17 + fVar19;
            auVar4._8_4_ = _UNK_180b27bc8 + fVar48;
            auVar4._12_4_ = _UNK_180b27bcc + fVar51;
            auVar29 = rsqrtps(auVar44,auVar4);
            fVar23 = auVar29._0_4_;
            fVar26 = auVar29._4_4_;
            fVar27 = auVar29._8_4_;
            fVar46 = auVar29._12_4_;
            fVar28 = fVar23 * fVar23 * (fVar17 + fVar19);
            fVar21 = fVar21 * (_DAT_180b28510 - fVar28) * _DAT_180b27fa0 * fVar23;
            fVar62 = fVar62 * (_UNK_180b28514 - fVar26 * fVar26 * (fVar19 + fVar17)) *
                              _UNK_180b27fa4 * fVar26;
            fVar59 = fVar59 * (_UNK_180b28518 - fVar27 * fVar27 * fVar48) * _UNK_180b27fa8 * fVar27;
            fVar18 = fVar18 * (_UNK_180b2851c - fVar46 * fVar46 * fVar51) * _UNK_180b27fac * fVar46;
          }
          else {
            fVar28 = acosf((float)((uint)auVar44._0_4_ & uVar13));
            fVar60 = sinf(fVar28);
            fVar69 = sinf(fVar28 - fVar28 * param_13);
            fVar69 = fVar69 * (fVar19 / fVar60);
            fVar28 = sinf(fVar28 * param_13);
            fVar28 = fVar28 * (fVar19 / fVar60);
            fVar21 = fVar69 * fVar17 + fVar28 * fVar46 * fVar21;
            fVar62 = fVar69 * fVar23 + fVar28 * fVar48 * fVar62;
            fVar59 = fVar69 * fVar26 + fVar28 * fVar51 * fVar59;
            fVar18 = fVar69 * fVar27 + fVar28 * fVar52 * fVar18;
          }
        }
      }
      else {
        fVar21 = *pfVar15;
        fVar62 = pfVar15[1];
        fVar59 = pfVar15[2];
        fVar18 = pfVar15[3];
      }
      fStack_124 = fVar62;
      local_128 = (undefined1  [4])fVar21;
      uStack_120._0_4_ = fVar59;
      uStack_120._4_4_ = fVar18;
      local_198 = (float *)local_128;
      local_190 = param_14;
      uVar22 = FUN_180760320(fVar28,lVar2,param_2,param_15);
      local_198 = (float *)local_108;
      local_190 = param_14;
      FUN_180760320(uVar22,lVar2,param_2,param_11);
    }
  }
  return;
}




/* FUN_180760320 @ 0x180760320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180760320(undefined8 param_1,longlong param_2,longlong param_3,char param_4,float *param_5,
                  undefined4 param_6)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float *pfVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 local_18 [16];
  
  uVar13 = (ulonglong)param_4;
  lVar14 = uVar13 * 0x1b0;
  pfVar11 = (float *)FUN_180266c00(param_3,*(undefined1 *)
                                            (*(longlong *)(param_2 + 0x140) + 0xf0 + lVar14),param_2
                                  );
  fVar2 = *pfVar11;
  fVar3 = pfVar11[1];
  fVar4 = pfVar11[2];
  fVar5 = pfVar11[3];
  fVar6 = *param_5;
  fVar7 = param_5[1];
  fVar8 = param_5[2];
  fVar9 = param_5[3];
  fStack_24 = fVar4 * fVar9 * _DAT_180b28430 + fVar6 * fVar3 * _DAT_180b28430 +
              fVar2 * fVar7 + fVar5 * fVar8;
  fStack_20 = fVar5 * fVar7 * _UNK_180b28434 + fVar6 * fVar4 * _UNK_180b28434 +
              fVar2 * fVar8 + fVar3 * fVar9;
  fStack_1c = fVar3 * fVar8 * _UNK_180b28438 + fVar6 * fVar5 * _UNK_180b28438 +
              fVar2 * fVar9 + fVar4 * fVar7;
  local_28 = fVar5 * fVar9 * _UNK_180b2843c + fVar6 * fVar2 * _UNK_180b2843c +
             fVar4 * fVar8 + fVar3 * fVar7;
  puVar12 = (undefined8 *)
            FUN_18048e6e0(param_2,local_18,param_4,
                          *(undefined4 *)(*(longlong *)(param_2 + 0x140) + 0x110 + lVar14),&local_28
                          ,param_6);
  uVar10 = puVar12[1];
  puVar1 = (undefined8 *)(param_3 + (uVar13 + 0x82) * 0x10);
  *puVar1 = *puVar12;
  puVar1[1] = uVar10;
  *(ulonglong *)(param_3 + 0x800) =
       *(ulonglong *)(param_3 + 0x800) |
       *(ulonglong *)(*(longlong *)(param_2 + 0x140) + 0xe8 + lVar14);
  *(ulonglong *)(param_3 + 0x808) = *(ulonglong *)(param_3 + 0x808) | 1L << (uVar13 & 0x3f);
  return;
}




/* FUN_180760470 @ 0x180760470 */

undefined8 * FUN_180760470(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807604b0 @ 0x1807604b0 */

longlong FUN_1807604b0(longlong param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 8;
  lVar1 = param_1 + 0xa0;
  lVar2 = 8;
  do {
    asset_metadata_get_self(lVar1);
    lVar1 = lVar1 + 0x10;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar1 = param_1 + 0x120;
  do {
    asset_metadata_get_self(lVar1);
    lVar1 = lVar1 + 0x10;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined4 *)(param_1 + 0x1b0) = param_5;
  *(undefined4 *)(param_1 + 0x1b8) = param_6;
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x94) = param_2;
  *(undefined1 *)(param_1 + 0x95) = param_3;
  *(undefined1 *)(param_1 + 0x96) = param_4;
  return param_1;
}




/* FUN_180760580 @ 0x180760580 */

undefined8 * FUN_180760580(undefined8 *param_1)

{
  *param_1 = rglAnim_node::vftable;
  *param_1 = rglAnim_node_inverse_kinematics::vftable;
  FUN_1807604b0(param_1 + 2,0xff,0xff,0,0,0,0xfffffffffffffffe);
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0x40400000;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1dc) = 0x7149f2ca;
  return param_1;
}




/* FUN_180760600 @ 0x180760600 */

undefined8 * FUN_180760600(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180760640 @ 0x180760640 */

void FUN_180760640(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x12);
  *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)((longlong)param_2 + 0x94);
  *(undefined1 *)(param_1 + 0xa5) = *(undefined1 *)((longlong)param_2 + 0x95);
  *(undefined1 *)(param_1 + 0xa6) = *(undefined1 *)((longlong)param_2 + 0x96);
  *(undefined1 *)(param_1 + 0x1c4) = *(undefined1 *)((longlong)param_2 + 0x1b4);
  uVar1 = param_2[0x35];
  *(undefined8 *)(param_1 + 0x1b0) = param_2[0x34];
  *(undefined8 *)(param_1 + 0x1b8) = uVar1;
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_2 + 0x36);
  *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_2 + 0x37);
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x10) = *param_2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x20) = param_2[2];
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x30) = param_2[4];
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  uVar1 = param_2[7];
  *(undefined8 *)(param_1 + 0x40) = param_2[6];
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  uVar1 = param_2[9];
  *(undefined8 *)(param_1 + 0x50) = param_2[8];
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  uVar1 = param_2[0xb];
  *(undefined8 *)(param_1 + 0x60) = param_2[10];
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar1 = param_2[0xd];
  *(undefined8 *)(param_1 + 0x70) = param_2[0xc];
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  uVar1 = param_2[0xf];
  *(undefined8 *)(param_1 + 0x80) = param_2[0xe];
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  uVar1 = param_2[0x11];
  *(undefined8 *)(param_1 + 0x90) = param_2[0x10];
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  *(undefined1 *)(param_1 + 0x1e0) = 1;
  return;
}




/* FUN_180760700 @ 0x180760700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180760700(longlong param_1,longlong param_2,float *param_3,longlong param_4,float param_5)

{
  float *pfVar1;
  char cVar2;
  char cVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  float fVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  float *pfVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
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
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auStack_1f8 [32];
  undefined1 local_1d8;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined8 local_1b0;
  float local_1a8;
  undefined4 local_1a4;
  longlong local_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  ulonglong local_188;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  ulonglong local_f8;
  
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  cVar2 = *(char *)(param_1 + 0xa4);
  uVar10 = (ulonglong)cVar2;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  *(undefined1 *)(param_1 + 0x1c4) = 0;
  uVar15 = (ulonglong)*(char *)(uVar10 + 0x100 + param_4);
  cVar3 = *(char *)(param_4 + 0x100 + uVar15);
  uVar13 = (ulonglong)cVar3;
  local_1a0 = CONCAT44(local_1a0._4_4_,
                       SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2])
                      );
  uVar11 = FUN_180266c00(param_2,cVar3,param_4);
  FUN_180737930(&local_138,uVar11);
  fVar39 = param_3[4];
  fVar41 = *param_3;
  fVar42 = param_3[8];
  pfVar12 = (float *)(param_2 + (uVar13 + 0x40) * 0x10);
  fVar43 = *pfVar12;
  fVar27 = pfVar12[1];
  fVar33 = pfVar12[2];
  local_108 = fVar41 * fVar43 + fVar39 * fVar27 + fVar42 * fVar33 + param_3[0xc];
  fStack_104 = param_3[1] * fVar43 + param_3[5] * fVar27 + param_3[9] * fVar33 + param_3[0xd];
  fStack_100 = param_3[2] * fVar43 + param_3[6] * fVar27 + param_3[10] * fVar33 + param_3[0xe];
  uStack_16c = 0x7f7fffff;
  local_178 = fVar41 * (float)local_138 + fVar39 * local_138._4_4_ + fVar42 * (float)uStack_130;
  fStack_174 = param_3[1] * (float)local_138 + param_3[5] * local_138._4_4_ +
               param_3[9] * (float)uStack_130;
  fStack_170 = param_3[2] * (float)local_138 + param_3[6] * local_138._4_4_ +
               param_3[10] * (float)uStack_130;
  fVar35 = fVar41 * local_118 + fVar39 * fStack_114 + fVar42 * fStack_110;
  fVar33 = param_3[1] * local_118 + param_3[5] * fStack_114 + param_3[9] * fStack_110;
  local_1a4 = 0x7f7fffff;
  fVar41 = *(float *)(param_1 + 0x10);
  fVar42 = *(float *)(param_1 + 0x14);
  fVar27 = param_3[2] * local_118 + param_3[6] * fStack_114 + param_3[10] * fStack_110;
  uStack_fc = 0x7f7fffff;
  fVar43 = *(float *)(param_1 + 0x18);
  fVar39 = fVar41 * *param_3 + fVar42 * fVar39 + fVar43 * param_3[8] + param_3[0xc];
  uStack_10c = 0x7f7fffff;
  local_1a8 = fVar41 * param_3[2] + fVar42 * param_3[6] + fVar43 * param_3[10] + param_3[0xe];
  fStack_1c4 = fVar41 * param_3[1] + fVar42 * param_3[5] + fVar43 * param_3[9] + param_3[0xd];
  local_1c8 = fVar39 - local_108;
  fStack_1c0 = local_1a8 - fStack_100;
  local_1b0 = CONCAT44(fStack_1c4,fVar39);
  fStack_1c4 = fStack_1c4 - fStack_104;
  fStack_1bc = 3.4028235e+38;
  fVar39 = local_1c8 * local_1c8 + fStack_1c4 * fStack_1c4 + fStack_1c0 * fStack_1c0;
  auVar21 = rsqrtss(ZEXT416((uint)fVar39),ZEXT416((uint)fVar39));
  fVar41 = auVar21._0_4_;
  local_138._4_4_ = _DAT_180b27fa0 * fVar41 * (_DAT_180b28510 - fVar39 * fVar41 * fVar41);
  local_138._0_4_ = local_1c8 * local_138._4_4_;
  uStack_130._0_4_ = local_138._4_4_ * fStack_1c0;
  local_138._4_4_ = local_138._4_4_ * fStack_1c4;
  uStack_130._4_4_ = 3.4028235e+38;
  local_128._0_4_ = fVar33 * (float)uStack_130 - fVar27 * local_138._4_4_;
  uStack_120._0_4_ = fVar35 * local_138._4_4_ - fVar33 * (float)local_138;
  local_128._4_4_ = fVar27 * (float)local_138 - fVar35 * (float)uStack_130;
  fVar39 = local_128._4_4_ * local_128._4_4_ + (float)local_128 * (float)local_128 +
           (float)uStack_120 * (float)uStack_120;
  auVar21 = rsqrtss(ZEXT416((uint)fVar39),ZEXT416((uint)fVar39));
  fVar41 = auVar21._0_4_;
  fVar39 = _DAT_180b27fa0 * fVar41 * (_DAT_180b28510 - fVar39 * fVar41 * fVar41);
  local_128._4_4_ = local_128._4_4_ * fVar39;
  uStack_120._0_4_ = (float)uStack_120 * fVar39;
  local_128._0_4_ = (float)local_128 * fVar39;
  local_118 = (float)uStack_120 * local_138._4_4_ - local_128._4_4_ * (float)uStack_130;
  fStack_114 = (float)uStack_130 * (float)local_128 - (float)local_138 * (float)uStack_120;
  uStack_120._4_4_ = 0x7f7fffff;
  fStack_110 = (float)local_138 * local_128._4_4_ - local_138._4_4_ * (float)local_128;
  local_188 = uVar13;
  FUN_1807377b0(&local_1c8,&local_138);
  local_138 = CONCAT44(local_138._4_4_ * (float)local_1a0,(float)local_138 * (float)local_1a0);
  uStack_130 = CONCAT44(uStack_130._4_4_,(float)uStack_130 * (float)local_1a0);
  local_128 = CONCAT44(local_128._4_4_ * (float)local_1a0,(float)local_128 * (float)local_1a0);
  local_118 = local_118 * (float)local_1a0;
  uStack_120 = CONCAT44(uStack_120._4_4_,(float)uStack_120 * (float)local_1a0);
  fStack_110 = fStack_110 * (float)local_1a0;
  fStack_114 = fStack_114 * (float)local_1a0;
  FUN_1801f0e40(&local_138,&local_198,&local_1b0);
  fVar43 = fStack_194;
  fVar42 = local_198;
  local_1a0 = uVar15 * 0x1b0;
  local_1d8 = 1;
  fVar33 = local_198 * local_198 + fStack_194 * fStack_194;
  fVar39 = *(float *)(local_1a0 + 0x100 + *(longlong *)(param_4 + 0x140));
  local_1b0 = uVar10 * 0x1b0;
  fVar41 = *(float *)(local_1b0 + 0x100 + *(longlong *)(param_4 + 0x140));
  fVar27 = (fVar39 + fVar39) * fVar41;
  if (fVar27 <= DAT_180b26854) {
    fVar27 = (fVar41 + fVar39) * (fVar41 + fVar39);
    if ((fVar33 < fVar27 - DAT_180b26854) || (fVar27 + DAT_180b26854 < fVar33)) {
      local_1d8 = 0;
    }
    fVar27 = 0.0;
    fVar35 = 0.0;
    fVar33 = DAT_180b26e1c;
  }
  else {
    fVar27 = ((fVar33 - fVar39 * fVar39) - fVar41 * fVar41) / fVar27;
    if ((((fVar27 < DAT_180b27698) || (fVar33 = fVar27, DAT_180b26e1c < fVar27)) &&
        (local_1d8 = 0, fVar33 = DAT_180b27698, DAT_180b27698 <= fVar27)) &&
       (fVar33 = fVar27, DAT_180b26e1c <= fVar27)) {
      fVar33 = DAT_180b26e1c;
    }
    fVar27 = acosf(fVar33);
    fVar27 = (float)((uint)fVar27 ^ DAT_180b28980);
    fVar35 = sinf(fVar27);
  }
  *(undefined1 *)(param_1 + 0x1c4) = local_1d8;
  fVar39 = fVar33 * fVar41 + fVar39;
  uVar11 = FUN_180617a40(param_3,&local_138);
  FUN_1807377b0(&local_198,uVar11);
  fVar39 = atan2f(fVar39 * fVar43 - fVar35 * fVar41 * fVar42,
                  fVar39 * fVar42 + fVar35 * fVar41 * fVar43);
  uVar11 = FUN_1809dd4e0(fVar39 * DAT_180b26c6c);
  fVar41 = (float)((ulonglong)uVar11 >> 0x20);
  fVar39 = (float)uVar11;
  fVar36 = fVar41 * local_1c8 - fVar39 * fStack_1bc;
  fVar37 = fVar41 * fStack_1c0 - fVar39 * fStack_1c4;
  fVar40 = fVar39 * local_1c8 + fVar41 * fStack_1bc;
  fVar48 = fVar41 * fStack_1c4 + fVar39 * fStack_1c0;
  uVar11 = FUN_1809dd4e0(fVar27 * DAT_180b26c6c);
  fVar41 = (float)((ulonglong)uVar11 >> 0x20);
  fVar39 = (float)uVar11;
  fVar44 = fVar41 * fVar36 - fVar40 * fVar39;
  fVar34 = fVar41 * fVar37 - fVar39 * fVar48;
  local_138 = CONCAT44(fVar41,fVar39 * fVar37 + fVar41 * fVar48);
  fVar47 = fVar39 * fVar36 + fVar41 * fVar40;
  pfVar12 = (float *)FUN_180266c00(param_2,*(undefined1 *)(uVar13 + 0x100 + param_4),param_4);
  fVar16 = _UNK_180b28a3c;
  fVar32 = _UNK_180b28a38;
  fVar30 = _UNK_180b28a34;
  fVar28 = _DAT_180b28a30;
  fVar20 = _UNK_180b2843c;
  fVar19 = _UNK_180b28438;
  fVar18 = _UNK_180b28434;
  fVar17 = _DAT_180b28430;
  fVar39 = *pfVar12;
  fVar41 = pfVar12[1];
  fVar42 = pfVar12[2];
  fVar43 = pfVar12[3];
  fVar8 = (float)local_138;
  fVar27 = fStack_190 * fVar43 * _DAT_180b28a30 + local_198 * fVar41 * _DAT_180b28a30 +
           (fVar39 * fStack_194 - fStack_18c * fVar42);
  fVar29 = fStack_18c * fVar41 * _UNK_180b28a34 + local_198 * fVar42 * _UNK_180b28a34 +
           (fVar39 * fStack_190 - fStack_194 * fVar43);
  fVar31 = fStack_194 * fVar42 * _UNK_180b28a38 + local_198 * fVar43 * _UNK_180b28a38 +
           (fVar39 * fStack_18c - fStack_190 * fVar41);
  fVar39 = fStack_18c * fVar43 * _UNK_180b28a3c + fStack_190 * fVar42 * _UNK_180b28a3c +
           (fVar39 * local_198 - fStack_194 * fVar41);
  fVar33 = fVar29 * fVar40 * _DAT_180b28430 + fVar36 * fVar27 * _DAT_180b28430 +
           fVar39 * fVar48 + fVar31 * fVar37;
  fVar35 = fVar31 * fVar48 * _UNK_180b28434 + fVar36 * fVar29 * _UNK_180b28434 +
           fVar39 * fVar37 + fVar27 * fVar40;
  fVar38 = fVar27 * fVar37 * _UNK_180b28438 + fVar36 * fVar31 * _UNK_180b28438 +
           fVar39 * fVar40 + fVar29 * fVar48;
  fVar27 = fVar31 * fVar40 * _UNK_180b2843c + fVar36 * fVar39 * _UNK_180b2843c +
           fVar29 * fVar37 + fVar27 * fVar48;
  fVar31 = fVar37 * fVar47 * _DAT_180b28430 + fVar44 * fVar48 * _DAT_180b28430 +
           fVar36 * (float)local_138 + fVar40 * fVar34;
  fVar45 = fVar40 * (float)local_138 * _UNK_180b28434 + fVar44 * fVar37 * _UNK_180b28434 +
           fVar36 * fVar34 + fVar48 * fVar47;
  fVar46 = fVar48 * fVar34 * _UNK_180b28438 + fVar44 * fVar40 * _UNK_180b28438 +
           fVar36 * fVar47 + fVar37 * (float)local_138;
  fVar29 = fVar40 * fVar47 * _UNK_180b2843c + fVar44 * fVar36 * _UNK_180b2843c +
           fVar37 * fVar34 + fVar48 * (float)local_138;
  pfVar12 = (float *)FUN_180266c00(param_2,cVar2,param_4);
  uVar7 = DAT_180b28950;
  fVar36 = DAT_180b26df4;
  fVar39 = *pfVar12;
  fVar41 = pfVar12[1];
  fVar42 = pfVar12[2];
  fVar43 = pfVar12[3];
  lVar14 = uVar13 + 0x82;
  fVar28 = fStack_190 * fVar43 * fVar28 + local_198 * fVar41 * fVar28 +
           (fVar39 * fStack_194 - fStack_18c * fVar42);
  fVar30 = fStack_18c * fVar41 * fVar30 + local_198 * fVar42 * fVar30 +
           (fVar39 * fStack_190 - fStack_194 * fVar43);
  fVar32 = fStack_194 * fVar42 * fVar32 + local_198 * fVar43 * fVar32 +
           (fVar39 * fStack_18c - fStack_190 * fVar41);
  fVar39 = fStack_18c * fVar43 * fVar16 + fStack_190 * fVar42 * fVar16 +
           (fVar39 * local_198 - fStack_194 * fVar41);
  fVar41 = fVar34 * fVar32 * fVar17 + fVar39 * fVar8 * fVar17 + fVar44 * fVar28 + fVar47 * fVar30;
  fVar42 = fVar47 * fVar28 * fVar18 + fVar39 * fVar34 * fVar18 + fVar44 * fVar30 + fVar8 * fVar32;
  fVar43 = fVar8 * fVar30 * fVar19 + fVar39 * fVar47 * fVar19 + fVar44 * fVar32 + fVar34 * fVar28;
  fVar39 = fVar47 * fVar32 * fVar20 + fVar39 * fVar44 * fVar20 + fVar34 * fVar30 + fVar8 * fVar28;
  if (DAT_180b268a0 <= param_5) {
    if (param_5 <= DAT_180b26df4) {
      pfVar1 = (float *)(param_2 + lVar14 * 0x10);
      fVar17 = *pfVar1;
      fVar18 = pfVar1[1];
      fVar19 = pfVar1[2];
      fVar20 = pfVar1[3];
      fVar28 = fVar19 * fVar35;
      fVar30 = fVar20 * fVar38;
      local_128 = _DAT_180b28a50;
      uStack_120 = _UNK_180b28a58;
      auVar21._0_4_ = fVar28 + fVar17 * fVar27;
      auVar21._4_4_ = fVar30 + fVar18 * fVar33;
      auVar21._8_4_ = fVar28 + fVar28;
      auVar21._12_4_ = fVar30 + fVar30;
      auVar22._4_12_ = auVar21._4_12_;
      auVar22._0_4_ = auVar21._0_4_ + auVar21._4_4_;
      local_138 = _DAT_180b283f0;
      uStack_130 = _DAT_180b283f8;
      uVar9 = movmskps((int)pfVar12,auVar22);
      uVar13 = (ulonglong)(uVar9 & 1);
      fVar28 = *(float *)(&local_138 + uVar13 * 2);
      fVar30 = *(float *)(&uStack_130 + uVar13 * 2);
      fVar33 = *(float *)((longlong)&local_138 + uVar13 * 0x10 + 4) * fVar33;
      fVar38 = *(float *)((longlong)&uStack_130 + uVar13 * 0x10 + 4) * fVar38;
      if (DAT_180b26dfc < (float)((uint)auVar22._0_4_ & DAT_180b28950)) {
        fVar32 = DAT_180b26e1c - param_5;
        fVar27 = fVar32 * fVar17 + param_5 * fVar28 * fVar27;
        fVar33 = fVar32 * fVar18 + param_5 * fVar33;
        fVar35 = fVar32 * fVar19 + param_5 * fVar30 * fVar35;
        fVar38 = fVar32 * fVar20 + param_5 * fVar38;
        fVar17 = fVar38 * fVar38 + fVar27 * fVar27;
        fVar18 = fVar35 * fVar35 + fVar33 * fVar33;
        fVar32 = fVar17 + fVar33 * fVar33 + fVar35 * fVar35;
        fVar16 = fVar18 + fVar27 * fVar27 + fVar38 * fVar38;
        auVar6._4_4_ = _UNK_180b27bc4 + fVar17 + fVar18;
        auVar6._0_4_ = ram0x000180b27bc0 + fVar18 + fVar17;
        auVar6._8_4_ = _UNK_180b27bc8 + fVar32;
        auVar6._12_4_ = _UNK_180b27bcc + fVar16;
        auVar21 = rsqrtps(auVar22,auVar6);
        fVar19 = auVar21._0_4_;
        fVar20 = auVar21._4_4_;
        fVar28 = auVar21._8_4_;
        fVar30 = auVar21._12_4_;
        fVar27 = fVar27 * (_DAT_180b28510 - fVar19 * fVar19 * (fVar18 + fVar17)) *
                          _DAT_180b27fa0 * fVar19;
        fVar33 = fVar33 * (_UNK_180b28514 - fVar20 * fVar20 * (fVar17 + fVar18)) *
                          _UNK_180b27fa4 * fVar20;
        fVar35 = fVar35 * (_UNK_180b28518 - fVar28 * fVar28 * fVar32) * _UNK_180b27fa8 * fVar28;
        fVar38 = fVar38 * (_UNK_180b2851c - fVar30 * fVar30 * fVar16) * _UNK_180b27fac * fVar30;
      }
      else {
        fVar32 = acosf((float)((uint)auVar22._0_4_ & DAT_180b28950));
        fVar16 = sinf(fVar32);
        fVar16 = DAT_180b26e1c / fVar16;
        uStack_130._4_4_ = sinf(fVar32 - fVar32 * param_5);
        uStack_130._4_4_ = uStack_130._4_4_ * fVar16;
        local_138._0_4_ = uStack_130._4_4_ * fVar17;
        local_138._4_4_ = uStack_130._4_4_ * fVar18;
        uStack_130._0_4_ = uStack_130._4_4_ * fVar19;
        uStack_130._4_4_ = uStack_130._4_4_ * fVar20;
        fVar17 = sinf(fVar32 * param_5);
        fVar17 = fVar17 * fVar16;
        fVar27 = (float)local_138 + fVar17 * fVar28 * fVar27;
        fVar33 = local_138._4_4_ + fVar17 * fVar33;
        fVar35 = (float)uStack_130 + fVar17 * fVar30 * fVar35;
        fVar38 = uStack_130._4_4_ + fVar17 * fVar38;
      }
    }
  }
  else {
    pfVar12 = (float *)(param_2 + lVar14 * 0x10);
    fVar27 = *pfVar12;
    fVar33 = pfVar12[1];
    fVar35 = pfVar12[2];
    fVar38 = pfVar12[3];
  }
  fVar18 = DAT_180b26dfc;
  fVar17 = DAT_180b268a0;
  pfVar12 = (float *)(param_2 + lVar14 * 0x10);
  *pfVar12 = fVar27;
  pfVar12[1] = fVar33;
  pfVar12[2] = fVar35;
  pfVar12[3] = fVar38;
  lVar14 = uVar15 + 0x82;
  *(ulonglong *)(param_2 + 0x800) =
       *(ulonglong *)(param_2 + 0x800) |
       *(ulonglong *)(local_188 * 0x1b0 + 0xe8 + *(longlong *)(param_4 + 0x140));
  uVar13 = *(ulonglong *)(param_2 + 0x808) | 1L << (local_188 & 0x3f);
  *(ulonglong *)(param_2 + 0x808) = uVar13;
  if (fVar17 <= param_5) {
    if (param_5 <= fVar36) {
      pfVar12 = (float *)(param_2 + lVar14 * 0x10);
      fVar27 = *pfVar12;
      fVar33 = pfVar12[1];
      fVar35 = pfVar12[2];
      fVar38 = pfVar12[3];
      fVar19 = fVar35 * fVar45;
      fVar20 = fVar38 * fVar46;
      local_128 = _DAT_180b28a50;
      uStack_120 = _UNK_180b28a58;
      auVar23._0_4_ = fVar19 + fVar27 * fVar29;
      auVar23._4_4_ = fVar20 + fVar33 * fVar31;
      auVar23._8_4_ = fVar19 + fVar19;
      auVar23._12_4_ = fVar20 + fVar20;
      auVar24._4_12_ = auVar23._4_12_;
      auVar24._0_4_ = auVar23._0_4_ + auVar23._4_4_;
      local_138 = _DAT_180b283f0;
      uStack_130 = _DAT_180b283f8;
      uVar9 = movmskps((int)uVar13,auVar24);
      fVar28 = (float)((uint)auVar24._0_4_ & uVar7);
      uVar13 = (ulonglong)(uVar9 & 1);
      fVar19 = *(float *)(&local_138 + uVar13 * 2);
      fVar20 = *(float *)(&uStack_130 + uVar13 * 2);
      fVar31 = *(float *)((longlong)&local_138 + uVar13 * 0x10 + 4) * fVar31;
      fVar46 = *(float *)((longlong)&uStack_130 + uVar13 * 0x10 + 4) * fVar46;
      if (fVar18 < fVar28) {
        fVar28 = DAT_180b26e1c - param_5;
        fVar29 = fVar28 * fVar27 + param_5 * fVar19 * fVar29;
        fVar31 = fVar28 * fVar33 + param_5 * fVar31;
        fVar45 = fVar28 * fVar35 + param_5 * fVar20 * fVar45;
        fVar46 = fVar28 * fVar38 + param_5 * fVar46;
        fVar27 = fVar46 * fVar46 + fVar29 * fVar29;
        fVar33 = fVar45 * fVar45 + fVar31 * fVar31;
        fVar28 = fVar27 + fVar31 * fVar31 + fVar45 * fVar45;
        fVar30 = fVar33 + fVar29 * fVar29 + fVar46 * fVar46;
        auVar5._4_4_ = _UNK_180b27bc4 + fVar27 + fVar33;
        auVar5._0_4_ = ram0x000180b27bc0 + fVar33 + fVar27;
        auVar5._8_4_ = _UNK_180b27bc8 + fVar28;
        auVar5._12_4_ = _UNK_180b27bcc + fVar30;
        auVar21 = rsqrtps(auVar24,auVar5);
        fVar35 = auVar21._0_4_;
        fVar38 = auVar21._4_4_;
        fVar19 = auVar21._8_4_;
        fVar20 = auVar21._12_4_;
        fVar29 = fVar29 * (_DAT_180b28510 - fVar35 * fVar35 * (fVar33 + fVar27)) *
                          _DAT_180b27fa0 * fVar35;
        fVar31 = fVar31 * (_UNK_180b28514 - fVar38 * fVar38 * (fVar27 + fVar33)) *
                          _UNK_180b27fa4 * fVar38;
        fVar45 = fVar45 * (_UNK_180b28518 - fVar19 * fVar19 * fVar28) * _UNK_180b27fa8 * fVar19;
        fVar46 = fVar46 * (_UNK_180b2851c - fVar20 * fVar20 * fVar30) * _UNK_180b27fac * fVar20;
      }
      else {
        fVar17 = acosf(fVar28);
        fVar18 = sinf(fVar17);
        fVar18 = DAT_180b26e1c / fVar18;
        fVar28 = sinf(fVar17 - fVar17 * param_5);
        fVar28 = fVar28 * fVar18;
        fVar17 = sinf(fVar17 * param_5);
        fVar17 = fVar17 * fVar18;
        fVar29 = fVar28 * fVar27 + fVar17 * fVar19 * fVar29;
        fVar31 = fVar28 * fVar33 + fVar17 * fVar31;
        fVar45 = fVar28 * fVar35 + fVar17 * fVar20 * fVar45;
        fVar46 = fVar28 * fVar38 + fVar17 * fVar46;
        fVar18 = DAT_180b26dfc;
        fVar17 = DAT_180b268a0;
      }
    }
  }
  else {
    pfVar12 = (float *)(param_2 + lVar14 * 0x10);
    fVar29 = *pfVar12;
    fVar31 = pfVar12[1];
    fVar45 = pfVar12[2];
    fVar46 = pfVar12[3];
  }
  pfVar12 = (float *)(param_2 + lVar14 * 0x10);
  *pfVar12 = fVar29;
  pfVar12[1] = fVar31;
  pfVar12[2] = fVar45;
  pfVar12[3] = fVar46;
  lVar14 = uVar10 + 0x82;
  *(ulonglong *)(param_2 + 0x800) =
       *(ulonglong *)(param_2 + 0x800) |
       *(ulonglong *)(local_1a0 + 0xe8 + *(longlong *)(param_4 + 0x140));
  uVar13 = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar15 & 0x3f);
  *(ulonglong *)(param_2 + 0x808) = uVar13;
  if (fVar17 <= param_5) {
    if (param_5 <= fVar36) {
      pfVar12 = (float *)(param_2 + lVar14 * 0x10);
      fVar27 = *pfVar12;
      fVar33 = pfVar12[1];
      fVar35 = pfVar12[2];
      fVar38 = pfVar12[3];
      fVar29 = fVar35 * fVar42;
      fVar31 = fVar38 * fVar43;
      local_128 = _DAT_180b28a50;
      uStack_120 = _UNK_180b28a58;
      auVar25._0_4_ = fVar29 + fVar27 * fVar39;
      auVar25._4_4_ = fVar31 + fVar33 * fVar41;
      auVar25._8_4_ = fVar29 + fVar29;
      auVar25._12_4_ = fVar31 + fVar31;
      auVar26._4_12_ = auVar25._4_12_;
      auVar26._0_4_ = auVar25._0_4_ + auVar25._4_4_;
      local_138 = _DAT_180b283f0;
      uStack_130 = _DAT_180b283f8;
      uVar9 = movmskps((int)uVar13,auVar26);
      fVar45 = (float)((uint)auVar26._0_4_ & uVar7);
      uVar13 = (ulonglong)(uVar9 & 1);
      fVar29 = *(float *)(&local_138 + uVar13 * 2);
      fVar31 = *(float *)(&uStack_130 + uVar13 * 2);
      fVar41 = *(float *)((longlong)&local_138 + uVar13 * 0x10 + 4) * fVar41;
      fVar43 = *(float *)((longlong)&uStack_130 + uVar13 * 0x10 + 4) * fVar43;
      if (fVar18 < fVar45) {
        fVar45 = DAT_180b26e1c - param_5;
        fVar39 = fVar45 * fVar27 + param_5 * fVar29 * fVar39;
        fVar41 = fVar45 * fVar33 + param_5 * fVar41;
        fVar42 = fVar45 * fVar35 + param_5 * fVar31 * fVar42;
        fVar43 = fVar45 * fVar38 + param_5 * fVar43;
        fVar27 = fVar43 * fVar43 + fVar39 * fVar39;
        fVar33 = fVar42 * fVar42 + fVar41 * fVar41;
        fVar45 = fVar27 + fVar41 * fVar41 + fVar42 * fVar42;
        fVar46 = fVar33 + fVar39 * fVar39 + fVar43 * fVar43;
        auVar4._4_4_ = _UNK_180b27bc4 + fVar27 + fVar33;
        auVar4._0_4_ = ram0x000180b27bc0 + fVar33 + fVar27;
        auVar4._8_4_ = _UNK_180b27bc8 + fVar45;
        auVar4._12_4_ = _UNK_180b27bcc + fVar46;
        auVar21 = rsqrtps(auVar26,auVar4);
        fVar35 = auVar21._0_4_;
        fVar38 = auVar21._4_4_;
        fVar29 = auVar21._8_4_;
        fVar31 = auVar21._12_4_;
        fVar39 = fVar39 * (_DAT_180b28510 - fVar35 * fVar35 * (fVar33 + fVar27)) *
                          _DAT_180b27fa0 * fVar35;
        fVar41 = fVar41 * (_UNK_180b28514 - fVar38 * fVar38 * (fVar27 + fVar33)) *
                          _UNK_180b27fa4 * fVar38;
        fVar42 = fVar42 * (_UNK_180b28518 - fVar29 * fVar29 * fVar45) * _UNK_180b27fa8 * fVar29;
        fVar43 = fVar43 * (_UNK_180b2851c - fVar31 * fVar31 * fVar46) * _UNK_180b27fac * fVar31;
      }
      else {
        fVar45 = acosf(fVar45);
        fVar46 = sinf(fVar45);
        fVar46 = DAT_180b26e1c / fVar46;
        fVar36 = sinf(fVar45 - fVar45 * param_5);
        fVar36 = fVar36 * fVar46;
        fVar45 = sinf(fVar45 * param_5);
        fVar45 = fVar45 * fVar46;
        fVar39 = fVar36 * fVar27 + fVar45 * fVar29 * fVar39;
        fVar41 = fVar36 * fVar33 + fVar45 * fVar41;
        fVar42 = fVar36 * fVar35 + fVar45 * fVar31 * fVar42;
        fVar43 = fVar36 * fVar38 + fVar45 * fVar43;
      }
    }
  }
  else {
    pfVar12 = (float *)(param_2 + lVar14 * 0x10);
    fVar39 = *pfVar12;
    fVar41 = pfVar12[1];
    fVar42 = pfVar12[2];
    fVar43 = pfVar12[3];
  }
  pfVar12 = (float *)(param_2 + lVar14 * 0x10);
  *pfVar12 = fVar39;
  pfVar12[1] = fVar41;
  pfVar12[2] = fVar42;
  pfVar12[3] = fVar43;
  *(ulonglong *)(param_2 + 0x800) =
       *(ulonglong *)(param_2 + 0x800) |
       *(ulonglong *)(local_1b0 + 0xe8 + *(longlong *)(param_4 + 0x140));
  *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar10 & 0x3f);
  return;
}




/* FUN_1807617d0 @ 0x1807617d0 */

void FUN_1807617d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6,float param_7)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 uVar5;
  
  if (-1 < *(char *)(param_1 + 0xa4)) {
    fVar1 = *(float *)(param_1 + 0x1d0);
    uVar3 = *(undefined8 *)(param_6 + 0x248);
    param_7 = ((fVar1 * DAT_180b271e0 - DAT_180b27290) * fVar1 + DAT_180b27244) *
              fVar1 * fVar1 * fVar1 * param_7;
    if (*(char *)(param_1 + 0xa6) < '\x04') {
      FUN_180760700(param_1,fVar1,param_5);
      return;
    }
    iVar4 = (*(longlong *)(param_6 + 0x28) != 0) - 1;
    if ((*(char *)(param_1 + 0x1e0) == '\0') && (*(float *)(param_1 + 0x1d4) == 0.0)) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar2 = *(undefined4 *)(param_6 + 0x38);
    switch(*(undefined4 *)(param_1 + 0xa0)) {
    case 3:
      FUN_180761bc0(param_1,param_2,param_7,uVar3,param_5,uVar3,iVar4,uVar2,param_7,uVar5);
      return;
    case 4:
      FUN_180763570(param_1,param_2,param_7,uVar3,param_5,uVar3,iVar4,uVar2,param_7);
      return;
    case 5:
      FUN_1807656e0(param_1,param_2,param_7,uVar3,param_5,uVar3,iVar4,uVar2,param_7);
      return;
    case 6:
      FUN_180766fa0(param_1,param_2,param_7,uVar3,param_5,uVar3,iVar4,uVar2,param_7,uVar5);
      return;
    case 7:
      FUN_1807694f0(param_1,param_2,param_7,uVar3,param_5,uVar3,iVar4,uVar2,param_7,uVar5);
      return;
    case 8:
      FUN_18076b9b0(param_1,param_2,param_7,param_4,param_5,uVar3,iVar4,uVar2,param_7,uVar5);
      return;
    case 9:
      FUN_180714230(param_1,param_2,param_7,uVar3,param_5,uVar3,iVar4,uVar2,param_7,uVar5);
      return;
    }
  }
  return;
}




/* FUN_180761a70 @ 0x180761a70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180761a70(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  char cVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  
  cVar6 = *(char *)(param_1 + 0xa4);
  iVar9 = 0;
  if (cVar6 != -1) {
    puVar8 = (undefined8 *)(param_1 + 0x130);
    do {
      uVar5 = _UNK_180af7eb8;
      if (*(char *)(param_1 + 0xa6) <= iVar9) {
        return;
      }
      puVar8[-0x10] = _DAT_180af7eb0;
      puVar8[-0xf] = uVar5;
      lVar4 = *(longlong *)(param_2 + 0x18);
      lVar7 = (longlong)cVar6 * 0x100;
      do {
        LOCK();
        puVar1 = (uint *)(lVar7 + lVar4);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 | 1;
        UNLOCK();
      } while ((uVar3 & 1) != 0);
      puVar2 = (undefined8 *)(lVar7 + 4 + lVar4);
      uVar5 = puVar2[1];
      *(undefined4 *)(lVar7 + lVar4) = 0;
      iVar9 = iVar9 + 1;
      *puVar8 = *puVar2;
      puVar8[1] = uVar5;
      puVar8 = puVar8 + 2;
      cVar6 = *(char *)(lVar7 + 0xa0 + *(longlong *)(param_2 + 0x18));
    } while (cVar6 != -1);
  }
  return;
}




/* FUN_180761b30 @ 0x180761b30 */

void FUN_180761b30(longlong param_1,float param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + 0x1d0);
  fVar4 = 0.0;
  if ((fVar2 == 0.0) && (0.0 < *(float *)(param_1 + 0x1d4))) {
    FUN_180761a70(fVar2,param_3);
    fVar2 = *(float *)(param_1 + 0x1d0);
  }
  fVar1 = *(float *)(param_1 + 0x1d4);
  if (fVar2 != fVar1) {
    param_2 = param_2 * *(float *)(param_1 + 0x1d8);
    fVar3 = fVar1 - fVar2;
    if (((float)((uint)param_2 ^ DAT_180b28980) <= fVar3) && (fVar3 < param_2)) {
      *(float *)(param_1 + 0x1d0) = fVar1;
      return;
    }
    if (fVar3 < fVar4) {
      param_2 = (float)((uint)param_2 ^ DAT_180b28980);
    }
    *(float *)(param_1 + 0x1d0) = param_2 + fVar2;
  }
  return;
}




/* FUN_180761bc0 @ 0x180761bc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180761bc0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,uint param_7,float param_8,float param_9,
                  char param_10)

{
  bool bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [8];
  undefined4 uVar9;
  undefined8 *puVar10;
  float *pfVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  float *pfVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  longlong lVar21;
  undefined1 *puVar22;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  ulonglong uVar26;
  longlong lVar27;
  char cVar28;
  byte bVar29;
  byte bVar30;
  uint uVar31;
  int iVar32;
  ulonglong uVar33;
  char cVar34;
  int iVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar46;
  float fVar48;
  undefined8 uVar47;
  float fVar49;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auStack_a68 [32];
  undefined8 *local_a48;
  float local_a40;
  byte local_a38;
  char local_a37;
  uint local_a34;
  float local_a30;
  longlong local_a28;
  float local_a20 [2];
  undefined8 *local_a18;
  undefined8 local_a10;
  undefined8 uStack_a08;
  float local_a00;
  float fStack_9fc;
  float fStack_9f8;
  undefined4 uStack_9f4;
  float *local_9f0;
  undefined1 local_9e8 [8];
  undefined8 uStack_9e0;
  ulonglong local_9d8;
  undefined1 local_9d0 [8];
  float fStack_9c8;
  undefined4 uStack_9c4;
  float local_9c0;
  float local_9b8;
  float fStack_9b4;
  float fStack_9b0;
  float fStack_9ac;
  float local_9a8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  undefined8 local_998;
  undefined8 uStack_990;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 local_978;
  undefined8 uStack_970;
  undefined8 local_968;
  float fStack_960;
  float fStack_95c;
  undefined1 local_958 [16];
  undefined8 local_948;
  undefined8 uStack_940;
  undefined1 local_938 [16];
  undefined8 local_928;
  undefined8 uStack_920;
  undefined8 local_918;
  undefined8 uStack_910;
  float local_908;
  float local_904;
  float local_900;
  undefined4 local_8fc;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined4 local_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  longlong local_898;
  float *local_890;
  undefined1 local_888 [16];
  undefined1 local_878 [16];
  undefined1 local_868 [16];
  undefined1 local_858 [16];
  undefined1 local_848 [16];
  undefined1 local_838 [16];
  undefined1 local_828 [16];
  undefined1 local_818 [16];
  undefined1 local_808 [16];
  undefined1 local_7f8 [48];
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined1 local_798 [4];
  float fStack_794;
  undefined8 uStack_790;
  undefined4 local_788;
  undefined4 uStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 local_668 [2];
  undefined1 local_658 [112];
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  float local_4e8 [2];
  undefined8 uStack_4e0;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_a68;
  iVar35 = 0;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  local_a30 = param_9;
  local_9e8 = (undefined1  [8])param_2;
  local_898 = param_5;
  local_9d8 = 0;
  local_a34 = 0;
  local_a28 = param_1;
  fVar36 = (float)vec3_length(param_5);
  local_9c0 = fVar36;
  puVar10 = (undefined8 *)FUN_180617a40(param_5,local_7f8);
  local_778 = *(undefined8 *)(param_5 + 0x30);
  uStack_770 = *(undefined8 *)(param_5 + 0x38);
  local_7a8 = *puVar10;
  uStack_7a0 = puVar10[1];
  _local_798 = *(undefined1 (*) [16])(puVar10 + 2);
  local_788 = *(undefined4 *)(puVar10 + 4);
  uStack_784 = *(undefined4 *)((longlong)puVar10 + 0x24);
  uStack_780 = *(undefined4 *)(puVar10 + 5);
  uStack_77c = *(undefined4 *)((longlong)puVar10 + 0x2c);
  FUN_1807377b0(&local_9a8,&local_7a8);
  local_8f8 = CONCAT44(fStack_9a4,local_9a8);
  uStack_8f0 = CONCAT44(fStack_99c,fStack_9a0);
  local_8e8 = local_778;
  uStack_8e0 = uStack_770;
  if (param_10 == '\0') {
    cVar28 = *(char *)(param_1 + 0xa5);
    local_928 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
    uStack_920 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
    local_918 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
    uStack_910 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
    if (cVar28 != *(char *)(param_1 + 0xa4)) {
      do {
        lVar23 = (longlong)cVar28;
        puVar10 = (undefined8 *)(param_2 + (lVar23 + 0x82) * 0x10);
        local_7a8 = *puVar10;
        uStack_7a0 = puVar10[1];
        _local_798 = *(undefined1 (*) [16])(lVar23 * 0x1b0 + 0x80 + *(longlong *)(param_6 + 0x140));
        puVar10 = (undefined8 *)FUN_1801f0df0(&local_928,local_958,local_798);
        puVar13 = (undefined8 *)FUN_1802677a0(&local_928,local_938,&local_7a8);
        local_918 = *puVar10;
        uStack_910 = puVar10[1];
        local_928 = *puVar13;
        uStack_920 = puVar13[1];
        cVar28 = *(char *)(lVar23 + 0x100 + param_6);
      } while (cVar28 != *(char *)(param_1 + 0xa4));
    }
    local_890 = (float *)(param_1 + 0x10);
    uVar14 = FUN_1801f0e40(param_5,local_958);
    puVar10 = (undefined8 *)FUN_1801f0df0(&local_8f8,local_938,uVar14);
    local_a10 = *puVar10;
    uStack_a08 = puVar10[1];
    if (0.0 < *(float *)(param_1 + 0x30)) {
      uVar14 = FUN_180408ff0(&local_928,local_958);
      FUN_1801f0cb0(param_1 + 0x20,&local_998,uVar14);
      fVar59 = *(float *)(param_1 + 0x30);
      local_a10 = CONCAT44(local_a10._4_4_ - local_998._4_4_ * fVar59,
                           (float)local_a10 - (float)local_998 * fVar59);
      uStack_a08 = CONCAT44(uStack_a08._4_4_,(float)uStack_a08 - (float)uStack_990 * fVar59);
    }
    if ((((float)local_918 != 0.0) || (local_918._4_4_ != 0.0)) || ((float)uStack_910 != 0.0)) {
      pfVar15 = (float *)FUN_1801f0cb0(param_1 + 0x20,local_958,&local_918);
      local_a10 = CONCAT44(local_a10._4_4_ - pfVar15[1],(float)local_a10 - *pfVar15);
      uStack_a08 = CONCAT44(uStack_a08._4_4_,(float)uStack_a08 - pfVar15[2]);
    }
    lVar23 = 8;
    puVar10 = &local_768;
    lVar27 = 8;
    do {
      asset_metadata_get_self(puVar10);
      puVar10 = puVar10 + 4;
      lVar27 = lVar27 + -1;
    } while (lVar27 != 0);
    puVar10 = &local_5e8;
    do {
      asset_metadata_get_self(puVar10);
      puVar10 = puVar10 + 4;
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
    pfVar15 = local_4e8;
    lVar23 = 0x40;
    do {
      asset_metadata_get_self(pfVar15);
      fVar60 = DAT_180b26e1c;
      fVar59 = DAT_180b26a2c;
      pfVar15 = pfVar15 + 4;
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
    local_a38 = *(byte *)(param_1 + 0xa4);
    uVar31 = (uint)(char)local_a38;
    uVar24 = 0;
    fVar69 = DAT_180b26e74 / (param_9 + DAT_180b26a2c);
    _local_9d0 = ZEXT416(0);
    uVar26 = uVar24;
    uVar33 = uVar24;
    if (uVar31 != param_7) {
      do {
        iVar35 = (int)uVar33;
        if (*(char *)(local_a28 + 0xa6) <= iVar35) break;
        puVar16 = (undefined4 *)FUN_180266c00(param_2,uVar31 & 0xff,param_6);
        lVar23 = (longlong)(char)(byte)uVar31;
        uVar9 = puVar16[1];
        uVar50 = puVar16[2];
        uVar51 = puVar16[3];
        *(undefined4 *)((longlong)&local_5e8 + uVar26) = *puVar16;
        *(undefined4 *)((longlong)&local_5e8 + uVar26 + 4) = uVar9;
        *(undefined4 *)((longlong)&uStack_5e0 + uVar26) = uVar50;
        *(undefined4 *)((longlong)&uStack_5e0 + uVar26 + 4) = uVar51;
        puVar10 = (undefined8 *)(param_2 + (lVar23 + 0x40) * 0x10);
        uVar14 = puVar10[1];
        *(undefined8 *)((longlong)&uStack_5d8 + uVar26) = *puVar10;
        *(undefined8 *)((longlong)&uStack_5d0 + uVar26) = uVar14;
        puVar10 = (undefined8 *)FUN_180266c00(param_2,uVar31 & 0xff,param_6);
        bVar30 = *(byte *)(lVar23 + 0x100 + param_6);
        uVar9 = *(undefined4 *)((longlong)&uStack_5d8 + uVar26);
        uVar50 = *(undefined4 *)((longlong)&uStack_5d8 + uVar26 + 4);
        uVar51 = *(undefined4 *)((longlong)&uStack_5d0 + uVar26);
        uVar52 = *(undefined4 *)((longlong)&uStack_5d0 + uVar26 + 4);
        uVar14 = puVar10[1];
        *(undefined8 *)(local_4e8 + lVar23 * 4) = *puVar10;
        (&uStack_4e0)[lVar23 * 2] = uVar14;
        *(undefined8 *)((longlong)&local_768 + uVar26) =
             *(undefined8 *)((longlong)&local_5e8 + uVar26);
        *(undefined8 *)((longlong)&uStack_760 + uVar26) =
             *(undefined8 *)((longlong)&uStack_5e0 + uVar26);
        *(undefined4 *)((longlong)&uStack_758 + uVar26) = uVar9;
        *(undefined4 *)((longlong)&uStack_758 + uVar26 + 4) = uVar50;
        *(undefined4 *)((longlong)&uStack_750 + uVar26) = uVar51;
        *(undefined4 *)((longlong)&uStack_750 + uVar26 + 4) = uVar52;
        bVar29 = (byte)uVar31;
        if (-1 < (char)bVar30) {
          puVar10 = (undefined8 *)FUN_180266c00(param_2,bVar30,param_6);
          local_7a8 = *puVar10;
          uStack_7a0 = puVar10[1];
          _local_798 = *(undefined1 (*) [16])(param_2 + ((longlong)(char)bVar30 + 0x40) * 0x10);
          puVar10 = (undefined8 *)
                    FUN_1802c7990(&local_7a8,local_958,&uStack_758 + (longlong)iVar35 * 4);
          puVar16 = (undefined4 *)
                    FUN_180267730(&local_7a8,local_938,&local_768 + (longlong)iVar35 * 4);
          uVar14 = *puVar10;
          uVar47 = puVar10[1];
          uVar9 = puVar16[1];
          uVar50 = puVar16[2];
          uVar51 = puVar16[3];
          *(undefined4 *)((longlong)&local_768 + uVar26) = *puVar16;
          *(undefined4 *)((longlong)&local_768 + uVar26 + 4) = uVar9;
          *(undefined4 *)((longlong)&uStack_760 + uVar26) = uVar50;
          *(undefined4 *)((longlong)&uStack_760 + uVar26 + 4) = uVar51;
          *(undefined8 *)((longlong)&uStack_758 + uVar26) = uVar14;
          *(undefined8 *)((longlong)&uStack_750 + uVar26) = uVar47;
          bVar29 = local_a38;
        }
        lVar23 = local_a28;
        if (bVar29 == 0) {
          fVar61 = (float)(*(char *)(local_a28 + 0xa6) - iVar35) /
                   (float)(int)*(char *)(local_a28 + 0xa6);
          fVar61 = fVar61 * fVar61 + fVar59;
          if (fVar60 <= fVar61) {
            fVar61 = fVar60;
          }
          pfVar11 = (float *)FUN_1802c7990(&local_8f8,local_878,&local_a10);
          cVar28 = *(char *)(lVar23 + 0xa4);
          FUN_180266c00(param_2,cVar28,param_6);
          pfVar15 = (float *)(param_2 + ((longlong)cVar28 + 0x40) * 0x10);
          fStack_9c8 = pfVar11[2] - pfVar15[2];
          uStack_9c4 = 0x7f7fffff;
          local_9d0._4_4_ = (pfVar11[1] - pfVar15[1]) * fVar61;
          local_9d0._0_4_ = (*pfVar11 - *pfVar15) * fVar61;
          if (0.0 < pfVar11[2] - pfVar15[2]) {
            fStack_9c8 = 0.0;
            uStack_9c4 = 0x7f7fffff;
          }
          pfVar15 = (float *)FUN_1801f0cb0(&local_8f8,local_888,local_9d0);
          local_a10 = CONCAT44(local_a10._4_4_ - pfVar15[1],(float)local_a10 - *pfVar15);
          uStack_a08 = CONCAT44(uStack_a08._4_4_,(float)uStack_a08 - pfVar15[2]);
        }
        local_a34 = local_a34 + 1;
        uVar24 = (ulonglong)local_a34;
        uVar31 = (uint)bVar30;
        uVar26 = uVar26 + 0x20;
        uVar33 = (ulonglong)(iVar35 + 1);
        local_a38 = bVar30;
      } while ((int)(char)bVar30 != param_7);
      if ((int)uVar24 != 0) {
        if ((char)uVar31 < '\0') {
          local_8a8 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
          uStack_8a0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
          local_8b8 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
          uStack_8b0 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
        }
        else {
          puVar10 = (undefined8 *)FUN_180266c00(param_2,uVar31 & 0xff,param_6);
          uVar24 = (ulonglong)local_a34;
          local_8b8 = *puVar10;
          uStack_8b0 = puVar10[1];
          puVar10 = (undefined8 *)(param_2 + ((longlong)(char)uVar31 + 0x40) * 0x10);
          local_8a8 = *puVar10;
          uStack_8a0 = puVar10[1];
        }
        fVar59 = DAT_180b26804;
        uVar26 = (ulonglong)(int)uVar24;
        local_a20[0] = 0.0;
        lVar23 = local_a28;
        local_9d8 = uVar26;
        do {
          uVar20 = (uint)uVar24;
          local_a37 = *(char *)(lVar23 + 0xa4);
          local_a18 = (undefined8 *)0x0;
          if (0 < (longlong)uVar26) {
            puVar10 = &local_768;
            uVar26 = (ulonglong)(int)uVar20;
            iVar35 = 0;
            do {
              local_968 = (longlong)local_a37;
              iVar32 = iVar35 + 1;
              iVar25 = *(int *)(local_968 * 0x1b0 + 0x110 + *(longlong *)(param_6 + 0x140));
              local_9f0 = (float *)CONCAT44(local_9f0._4_4_,iVar25);
              if (iVar25 != -1) {
                local_7c8 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
                uStack_7c0 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
                local_7b8 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
                uStack_7b0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
                bVar30 = (byte)uVar31;
                if (iVar32 < (int)uVar24) {
                  puVar13 = &local_768 + (longlong)iVar32 * 4;
                  uVar24 = (ulonglong)(uint)((int)uVar24 - iVar32);
                  do {
                    puVar17 = (undefined8 *)FUN_1801f0df0(puVar13,local_958,&local_7b8);
                    puVar18 = (undefined8 *)FUN_1802677a0(puVar13,local_938,&local_7c8);
                    local_7b8 = *puVar17;
                    uStack_7b0 = puVar17[1];
                    puVar13 = puVar13 + 4;
                    local_7c8 = *puVar18;
                    uStack_7c0 = puVar18[1];
                    uVar24 = uVar24 - 1;
                    bVar30 = local_a38;
                  } while (uVar24 != 0);
                }
                if (bVar30 != 0xff) {
                  puVar13 = (undefined8 *)FUN_1801f0df0(&local_8b8,local_878,&local_7b8);
                  puVar17 = (undefined8 *)FUN_1802677a0(&local_8b8,local_888,&local_7c8);
                  local_7b8 = *puVar13;
                  uStack_7b0 = puVar13[1];
                  local_7c8 = *puVar17;
                  uStack_7c0 = puVar17[1];
                }
                local_7a8 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
                uStack_7a0 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
                iVar25 = iVar35 + -1;
                fStack_794 = (float)_UNK_180afe804;
                local_798 = (undefined1  [4])_DAT_180afe800;
                uStack_790._0_4_ = _UNK_180afe808;
                uStack_790._4_4_ = _UNK_180afe80c;
                if (-1 < iVar25) {
                  puVar13 = &local_768 + (longlong)iVar25 * 4;
                  do {
                    pauVar19 = (undefined1 (*) [16])FUN_1801f0df0(&local_7a8,&local_998,puVar13 + 2)
                    ;
                    puVar17 = (undefined8 *)FUN_1802677a0(&local_7a8,&local_908,puVar13);
                    _local_798 = *pauVar19;
                    puVar13 = puVar13 + -4;
                    iVar25 = iVar25 + -1;
                    local_7a8 = *puVar17;
                    uStack_7a0 = puVar17[1];
                  } while (-1 < iVar25);
                }
                puVar16 = (undefined4 *)
                          FUN_1801f0df0(&local_7c8,local_848,&uStack_758 + (longlong)iVar35 * 4);
                puVar13 = (undefined8 *)
                          FUN_1802677a0(&local_7c8,local_838,&local_768 + (longlong)iVar35 * 4);
                local_8d8 = *puVar13;
                uStack_8d0 = puVar13[1];
                local_8c8 = *puVar16;
                uStack_8c4 = puVar16[1];
                uStack_8c0 = puVar16[2];
                uStack_8bc = puVar16[3];
                FUN_180360a80(&local_8f8,local_7f8,&local_8d8);
                FUN_1802c7990(local_7f8,&local_9b8,&local_a10);
                vec3_cross_set_max(local_798,&local_a00,&local_9b8);
                if (((local_a00 != 0.0) || (fStack_9fc != 0.0)) || (fStack_9f8 != 0.0)) {
                  fVar36 = (float)vec3_length(local_798);
                  fVar61 = (float)vec3_length(&local_9b8);
                  if (0.0 < fVar36 * fVar61) {
                    fVar63 = fStack_9fc * fStack_9fc + local_a00 * local_a00 +
                             fStack_9f8 * fStack_9f8;
                    auVar55 = rsqrtss(ZEXT416((uint)fVar63),ZEXT416((uint)fVar63));
                    fVar64 = auVar55._0_4_;
                    fVar64 = _DAT_180b27fa0 * fVar64 * (_DAT_180b28510 - fVar63 * fVar64 * fVar64);
                    local_a00 = local_a00 * fVar64;
                    fStack_9fc = fStack_9fc * fVar64;
                    fStack_9f8 = fStack_9f8 * fVar64;
                    fVar36 = (fVar64 * fVar63) / (fVar36 * fVar61);
                    if (0.0 <= fVar36) {
                      if (fVar60 <= fVar36) {
                        fVar36 = fVar60;
                      }
                    }
                    else {
                      fVar36 = 0.0;
                    }
                    asinf(fVar36);
                    FUN_180737ba0(&local_9a8,&local_a00);
                    puVar13 = (undefined8 *)FUN_1802677a0(puVar10,local_828,&local_9a8);
                    uVar14 = puVar13[1];
                    *puVar10 = *puVar13;
                    puVar10[1] = uVar14;
                    local_8d8 = *puVar13;
                    uStack_8d0 = puVar13[1];
                    local_a48 = &local_8d8;
                    local_a40 = fVar69;
                    puVar16 = (undefined4 *)
                              FUN_18048e6e0(param_6,local_818,local_a37,
                                            (ulonglong)local_9f0 & 0xffffffff);
                    uVar9 = puVar16[1];
                    uVar50 = puVar16[2];
                    uVar51 = puVar16[3];
                    *(undefined4 *)puVar10 = *puVar16;
                    *(undefined4 *)((longlong)puVar10 + 4) = uVar9;
                    *(undefined4 *)(puVar10 + 1) = uVar50;
                    *(undefined4 *)((longlong)puVar10 + 0xc) = uVar51;
                  }
                }
                uVar24 = (ulonglong)local_a34;
                uVar31 = (uint)local_a38;
                uVar26 = local_9d8;
              }
              uVar20 = (uint)uVar24;
              puVar10 = puVar10 + 4;
              local_a37 = *(char *)(local_968 + 0x100 + param_6);
              local_a18 = (undefined8 *)((longlong)local_a18 + 1);
              lVar23 = local_a28;
              fVar36 = local_9c0;
              iVar35 = iVar32;
            } while ((longlong)local_a18 < (longlong)uVar26);
          }
          fVar61 = local_a20[0];
          local_948 = 0;
          uStack_940 = 0;
          if (0 < (int)uVar20) {
            puVar10 = &local_768;
            uVar24 = (ulonglong)uVar20;
            do {
              puVar13 = (undefined8 *)FUN_1801f0df0(puVar10,local_808,&local_948);
              puVar10 = puVar10 + 4;
              local_948 = *puVar13;
              uStack_940 = puVar13[1];
              uVar24 = uVar24 - 1;
            } while (uVar24 != 0);
            uVar31 = (uint)local_a38;
          }
          if ((char)uVar31 != -1) {
            puVar10 = (undefined8 *)FUN_1801f0df0(&local_8b8,local_868,&local_948);
            local_948 = *puVar10;
            uStack_940 = puVar10[1];
          }
          pfVar15 = (float *)FUN_1801f0df0(&local_8f8,local_858,&local_948);
          local_a20[0] = (float)((int)fVar61 + 1);
          fVar61 = *pfVar15;
          fVar64 = pfVar15[1];
          local_948 = *(undefined8 *)pfVar15;
          fVar63 = pfVar15[2];
          uStack_940 = *(undefined8 *)(pfVar15 + 2);
          fVar46 = (fVar61 - (float)local_a10) * fVar36;
          fVar48 = (fVar64 - local_a10._4_4_) * fVar36;
          fVar39 = (fVar63 - (float)uStack_a08) * fVar36;
          fVar39 = fVar48 * fVar48 + fVar46 * fVar46 + fVar39 * fVar39;
        } while ((fVar59 < fVar39) &&
                (uVar26 = (ulonglong)(int)local_a34, uVar24 = uVar26, (int)local_a20[0] < 10));
        *(bool *)(lVar23 + 0x1c4) = fVar39 <= fVar59;
        if (fVar59 < fVar39) {
          fVar63 = ((float)uStack_a08 - fVar63) * fVar36;
          fVar69 = ((float)local_a10 - fVar61) * fVar36;
          fVar36 = (local_a10._4_4_ - fVar64) * fVar36;
          fVar60 = fVar36 * fVar36 + fVar69 * fVar69 + fVar63 * fVar63;
          auVar55 = rsqrtss(ZEXT416((uint)fVar60),ZEXT416((uint)fVar60));
          fVar59 = auVar55._0_4_;
          fVar59 = _DAT_180b27fa0 * fVar59 * (_DAT_180b28510 - fVar60 * fVar59 * fVar59);
          fStack_9f8 = fVar60 * fVar59 - _DAT_180b268c4;
          local_a00 = fVar69 * fVar59 * fStack_9f8;
          fStack_9fc = fVar36 * fVar59 * fStack_9f8;
          fStack_9f8 = fVar63 * fVar59 * fStack_9f8;
          uStack_9f4 = 0x7f7fffff;
          *(float *)(lVar23 + 0x1b0) = local_a00;
          *(float *)(lVar23 + 0x1b4) = fStack_9fc;
          *(float *)(lVar23 + 0x1b8) = fStack_9f8;
          *(undefined4 *)(lVar23 + 0x1bc) = 0x7f7fffff;
        }
        else {
          *(undefined8 *)(lVar23 + 0x1b0) = 0;
          *(undefined8 *)(lVar23 + 0x1b8) = 0;
        }
        cVar34 = -1;
        cVar28 = *(char *)(lVar23 + 0xa4);
        auVar8 = local_9e8;
        uVar24 = (ulonglong)local_a34;
        local_a37 = cVar28;
        if (0 < (int)local_a34) {
          do {
            local_a18 = (undefined8 *)uVar24;
            lVar23 = (longlong)cVar28 * 0x1b0;
            local_9e8 = (undefined1  [8])(longlong)cVar28;
            bVar30 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar23);
            local_a37 = cVar28;
            if ('\0' < (char)bVar30) {
              lVar27 = 0;
              uVar24 = (ulonglong)bVar30;
              do {
                cVar28 = *(char *)(lVar27 + *(longlong *)
                                             (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar23));
                if (cVar28 != cVar34) {
                  pfVar15 = (float *)FUN_180266c00(auVar8,cVar28,param_6);
                  lVar21 = (longlong)cVar28;
                  fVar36 = pfVar15[1];
                  fVar59 = pfVar15[2];
                  fVar60 = pfVar15[3];
                  local_4e8[lVar21 * 4] = *pfVar15;
                  local_4e8[lVar21 * 4 + 1] = fVar36;
                  *(float *)(&uStack_4e0 + lVar21 * 2) = fVar59;
                  *(float *)((longlong)&uStack_4e0 + lVar21 * 0x10 + 4) = fVar60;
                }
                lVar27 = lVar27 + 1;
                uVar24 = uVar24 - 1;
              } while (uVar24 != 0);
            }
            cVar28 = *(char *)((longlong)local_9e8 + 0x100 + param_6);
            uVar24 = (longlong)local_a18 - 1U;
            cVar34 = local_a37;
          } while ((longlong)local_a18 - 1U != 0);
          local_a18 = (undefined8 *)0x0;
          lVar23 = local_a28;
          local_a37 = cVar28;
        }
        uVar31 = local_a34;
        local_988 = local_8f8;
        uStack_980 = uStack_8f0;
        local_978 = local_8e8;
        uStack_970 = uStack_8e0;
        uVar9 = (undefined4)local_8e8;
        uVar50 = local_8e8._4_4_;
        uVar51 = (undefined4)uStack_8e0;
        uVar52 = uStack_8e0._4_4_;
        if (local_a38 != 0xff) {
          puVar10 = (undefined8 *)FUN_1801f0df0(&local_988,local_858,&local_8a8);
          puVar13 = (undefined8 *)FUN_1802677a0(&local_988,local_868,&local_8b8);
          uVar9 = *(undefined4 *)puVar10;
          uVar50 = *(undefined4 *)((longlong)puVar10 + 4);
          local_978 = *puVar10;
          uVar51 = *(undefined4 *)(puVar10 + 1);
          uVar52 = *(undefined4 *)((longlong)puVar10 + 0xc);
          uStack_970 = puVar10[1];
          local_8f8 = *puVar13;
          uStack_8f0 = puVar13[1];
        }
        uVar20 = DAT_180b28950;
        fVar59 = DAT_180b26df4;
        fVar36 = DAT_180b268a0;
        local_a34 = uVar31 - 1;
        if (-1 < (int)local_a34) {
          local_a18 = &local_768 + (longlong)(int)local_a34 * 4;
          local_9f0 = (float *)(((longlong)(int)local_a34 + 0xb) * 0x10 + lVar23);
          fVar60 = DAT_180b26dfc;
          local_988 = local_8f8;
          uStack_980 = uStack_8f0;
          do {
            cVar28 = *(char *)(lVar23 + 0xa4);
            if (0 < (int)local_a34) {
              uVar24 = (ulonglong)local_a34;
              do {
                cVar34 = cVar28;
                cVar28 = *(char *)((longlong)cVar34 + 0x100 + param_6);
                uVar24 = uVar24 - 1;
              } while (uVar24 != 0);
            }
            lVar23 = (longlong)(int)local_a34;
            fStack_794 = (float)uVar50;
            local_798 = (undefined1  [4])uVar9;
            uStack_790._0_4_ = uVar51;
            uStack_790._4_4_ = uVar52;
            local_9e8 = (undefined1  [8])(&local_768 + lVar23 * 4);
            local_7a8 = local_988;
            uStack_7a0 = uStack_980;
            puVar10 = (undefined8 *)FUN_1801f0df0(&local_7a8,local_858,&uStack_758 + lVar23 * 4);
            puVar13 = (undefined8 *)FUN_1802677a0(&local_7a8,local_868,&local_768 + lVar23 * 4);
            local_978 = *puVar10;
            uStack_970 = puVar10[1];
            local_988 = *puVar13;
            uStack_980 = puVar13[1];
            fVar69 = DAT_180b26e1c;
            if (cVar28 == *(char *)(local_a28 + 0xa4)) {
              local_988 = *(undefined8 *)(local_a28 + 0x20);
              uStack_980 = *(undefined8 *)(local_a28 + 0x28);
              if (0.0 < *(float *)(local_a28 + 0x30)) {
                pfVar15 = (float *)FUN_1801f0df0(&local_988,local_808,&local_918);
                fVar60 = *pfVar15;
                fVar69 = *(float *)(local_898 + 0x30);
                fVar61 = *(float *)(local_898 + 0x34);
                fVar64 = *(float *)(local_898 + 0x38);
                fVar63 = pfVar15[1];
                fVar39 = pfVar15[2];
                uVar14 = FUN_180408ff0(&local_928,local_818);
                FUN_1801f0cb0(&local_988,local_878,uVar14);
                local_8fc = 0x7f7fffff;
                local_908 = *local_890 - ((fVar60 - fVar69) * local_9c0 + fVar69);
                local_904 = local_890[1] - ((fVar63 - fVar61) * local_9c0 + fVar61);
                local_900 = local_890[2] - ((fVar39 - fVar64) * local_9c0 + fVar64);
                vec3_normalize(&local_908,local_888);
                vec3_cross_set_max(local_878,&local_a00,local_888);
                fVar69 = DAT_180b26e1c;
                if (((local_a00 != 0.0) || (fStack_9fc != 0.0)) ||
                   (fVar60 = DAT_180b26dfc, fStack_9f8 != 0.0)) {
                  fVar60 = fStack_9fc * fStack_9fc + local_a00 * local_a00 + fStack_9f8 * fStack_9f8
                  ;
                  auVar55 = rsqrtss(ZEXT416((uint)fVar60),ZEXT416((uint)fVar60));
                  fVar61 = auVar55._0_4_;
                  fVar61 = _DAT_180b27fa0 * fVar61 * (_DAT_180b28510 - fVar60 * fVar61 * fVar61);
                  fVar60 = fVar60 * fVar61;
                  local_a00 = local_a00 * fVar61;
                  fStack_9fc = fStack_9fc * fVar61;
                  fStack_9f8 = fStack_9f8 * fVar61;
                  if (0.0 <= fVar60) {
                    if (DAT_180b26e1c <= fVar60) {
                      fVar60 = DAT_180b26e1c;
                    }
                  }
                  else {
                    fVar60 = 0.0;
                  }
                  asinf(fVar60);
                  FUN_180737ba0(local_938,&local_a00);
                  puVar10 = (undefined8 *)FUN_1802677a0(local_938,local_828,&local_988);
                  local_988 = *puVar10;
                  uStack_980 = puVar10[1];
                  fVar60 = DAT_180b26dfc;
                }
              }
              puVar10 = (undefined8 *)FUN_1806163f0(&local_7a8,local_7f8,&local_988);
              uVar14 = puVar10[1];
              *local_a18 = *puVar10;
              local_a18[1] = uVar14;
              uVar9 = *(undefined4 *)((longlong)puVar10 + 0x14);
              uVar50 = *(undefined4 *)(puVar10 + 3);
              uVar51 = *(undefined4 *)((longlong)puVar10 + 0x1c);
              *(undefined4 *)(local_a18 + 2) = *(undefined4 *)(puVar10 + 2);
              *(undefined4 *)((longlong)local_a18 + 0x14) = uVar9;
              *(undefined4 *)(local_a18 + 3) = uVar50;
              *(undefined4 *)((longlong)local_a18 + 0x1c) = uVar51;
            }
            local_8d8 = *local_a18;
            uStack_8d0 = local_a18[1];
            quat_normalize_simd(&local_8d8);
            lVar27 = (longlong)cVar28;
            FUN_180267730((longlong)auVar8 + 0x820 + lVar27 * 0x10,&local_968,&local_8d8);
            pfVar15 = local_9f0;
            if ((*(float *)(local_a28 + 0x1dc) <= DAT_180b27310 &&
                 DAT_180b27310 != *(float *)(local_a28 + 0x1dc)) &&
               (cVar28 != *(char *)(local_a28 + 0xa4))) {
              FUN_180267730((lVar23 + 0xb) * 0x10 + local_a28,local_958,&local_968);
              FUN_180737a60(local_838,local_a20,local_958);
              pfVar15 = local_9f0;
              if (DAT_180b27104 < local_a20[0]) {
                local_a20[0] = DAT_180b271fc - local_a20[0];
              }
              fVar61 = param_8 * *(float *)(local_a28 + 0x1dc);
              if (fVar61 < local_a20[0]) {
                fVar61 = fVar61 / local_a20[0];
                if (fVar36 <= fVar61) {
                  if (fVar61 <= fVar59) {
                    fVar64 = *local_9f0;
                    fVar63 = local_9f0[1];
                    fVar39 = local_9f0[2];
                    fVar46 = local_9f0[3];
                    fVar48 = fStack_960 * fVar39;
                    fVar49 = fStack_95c * fVar46;
                    local_7b8 = _DAT_180b28a50;
                    uStack_7b0 = _UNK_180b28a58;
                    auVar55._0_4_ = fVar48 + (float)local_968 * fVar64;
                    auVar55._4_4_ = fVar49 + local_968._4_4_ * fVar63;
                    auVar55._8_4_ = fVar48 + fVar48;
                    auVar55._12_4_ = fVar49 + fVar49;
                    auVar56._4_12_ = auVar55._4_12_;
                    auVar56._0_4_ = auVar55._0_4_ + auVar55._4_4_;
                    local_7c8 = _DAT_180b283f0;
                    uStack_7c0 = _DAT_180b283f8;
                    uVar31 = movmskps((int)local_a28,auVar56);
                    fVar48 = (float)((uint)auVar56._0_4_ & uVar20);
                    uVar24 = (ulonglong)(uVar31 & 1);
                    fVar49 = *(float *)(&local_7c8 + uVar24 * 2) * (float)local_968;
                    fVar66 = *(float *)((longlong)&local_7c8 + uVar24 * 0x10 + 4) * local_968._4_4_;
                    fVar67 = *(float *)(&uStack_7c0 + uVar24 * 2) * fStack_960;
                    fVar68 = *(float *)((longlong)&uStack_7c0 + uVar24 * 0x10 + 4) * fStack_95c;
                    if (fVar60 < fVar48) {
                      fVar69 = fVar69 - fVar61;
                      local_9a8 = fVar69 * fVar64 + fVar61 * fVar49;
                      fStack_9a4 = fVar69 * fVar63 + fVar61 * fVar66;
                      fStack_9a0 = fVar69 * fVar39 + fVar61 * fVar67;
                      fStack_99c = fVar69 * fVar46 + fVar61 * fVar68;
                      quat_normalize_simd(&local_9a8);
                      local_968._0_4_ = local_9a8;
                      local_968._4_4_ = fStack_9a4;
                      fStack_960 = fStack_9a0;
                      fStack_95c = fStack_99c;
                    }
                    else {
                      fVar60 = acosf(fVar48);
                      fVar48 = sinf(fVar60);
                      fVar65 = sinf(fVar60 - fVar61 * fVar60);
                      fVar65 = fVar65 * (fVar69 / fVar48);
                      fVar61 = sinf(fVar61 * fVar60);
                      fVar61 = fVar61 * (fVar69 / fVar48);
                      fVar60 = DAT_180b26dfc;
                      local_968._0_4_ = fVar65 * fVar64 + fVar61 * fVar49;
                      local_968._4_4_ = fVar65 * fVar63 + fVar61 * fVar66;
                      fStack_960 = fVar65 * fVar39 + fVar61 * fVar67;
                      fStack_95c = fVar65 * fVar46 + fVar61 * fVar68;
                    }
                  }
                }
                else {
                  local_968._0_4_ = *local_9f0;
                  local_968._4_4_ = local_9f0[1];
                  fStack_960 = local_9f0[2];
                  fStack_95c = local_9f0[3];
                }
                puVar10 = (undefined8 *)
                          FUN_1802677a0((lVar27 + 0x82) * 0x10 + (longlong)auVar8,local_848,
                                        &local_968);
                local_8d8 = *puVar10;
                uStack_8d0 = puVar10[1];
                *local_a18 = local_8d8;
                local_a18[1] = uStack_8d0;
                puVar10 = (undefined8 *)FUN_180360a80(&local_7a8,local_7f8,local_9e8);
                local_988 = *puVar10;
                uStack_980 = puVar10[1];
                local_978 = puVar10[2];
                uStack_970 = puVar10[3];
              }
            }
            *(longlong *)pfVar15 = local_968;
            *(ulonglong *)(pfVar15 + 2) = CONCAT44(fStack_95c,fStack_960);
            uVar9 = FUN_180267730(&local_8f8,&local_9b8,&local_988);
            if (6 < (longlong)local_9d8) {
              uVar9 = quat_normalize_simd(&local_9b8);
            }
            fVar61 = local_a30;
            fVar69 = DAT_180b26e1c;
            bVar1 = DAT_180b26e1c <= local_a30;
            pfVar15[0x20] = local_9b8;
            pfVar15[0x21] = fStack_9b4;
            pfVar15[0x22] = fStack_9b0;
            pfVar15[0x23] = fStack_9ac;
            if (bVar1) {
              FUN_1802675b0(auVar8,cVar28,&local_9b8,param_6);
              if (cVar28 == '\0') {
                uVar14 = *(undefined8 *)((longlong)auVar8 + 0x1028);
                fVar69 = (float)*(undefined8 *)((longlong)auVar8 + 0x1020) + (float)local_9d0._0_4_;
                local_9e8._4_4_ =
                     (undefined4)((ulonglong)*(undefined8 *)((longlong)auVar8 + 0x1020) >> 0x20);
                uStack_9e0._0_4_ = (float)uVar14;
                uStack_9e0._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
                auVar4._4_8_ = uVar14;
                auVar4._0_4_ = local_9e8._4_4_;
                auVar43._0_8_ = auVar4._0_8_ << 0x20;
                auVar43._8_4_ = (float)uStack_9e0;
                auVar43._12_4_ = uStack_9e0._4_4_;
                auVar5._4_8_ = auVar43._8_8_;
                auVar5._0_4_ = fVar69;
                auVar44._0_8_ = auVar5._0_8_ << 0x20;
                auVar44._8_4_ = (float)uStack_9e0;
                auVar44._12_4_ = uStack_9e0._4_4_;
                auVar6._4_8_ = auVar44._8_8_;
                auVar6._0_4_ = fVar69;
                auVar45._0_8_ = auVar6._0_8_ << 0x20;
                auVar45._8_4_ = (float)local_9e8._4_4_ + (float)local_9d0._4_4_;
                auVar45._12_4_ = uStack_9e0._4_4_;
                auVar42._4_12_ = auVar45._4_12_;
                auVar42._0_4_ = (float)uStack_9e0 + fStack_9c8;
                goto LAB_1807634bf;
              }
            }
            else {
              if (fVar36 <= local_a30) {
                if (local_a30 <= fVar59) {
                  fVar64 = local_4e8[lVar27 * 4];
                  fVar63 = local_4e8[lVar27 * 4 + 1];
                  fVar39 = *(float *)(&uStack_4e0 + lVar27 * 2);
                  fVar46 = *(float *)((longlong)&uStack_4e0 + lVar27 * 0x10 + 4);
                  fVar48 = fStack_9b0 * fVar39;
                  fVar49 = fStack_9ac * fVar46;
                  local_7b8 = _DAT_180b28a50;
                  uStack_7b0 = _UNK_180b28a58;
                  auVar57._0_4_ = fVar48 + local_9b8 * fVar64;
                  auVar57._4_4_ = fVar49 + fStack_9b4 * fVar63;
                  auVar57._8_4_ = fVar48 + fVar48;
                  auVar57._12_4_ = fVar49 + fVar49;
                  auVar58._4_12_ = auVar57._4_12_;
                  auVar58._0_4_ = auVar57._0_4_ + auVar57._4_4_;
                  local_7c8 = _DAT_180b283f0;
                  uStack_7c0 = _DAT_180b283f8;
                  uVar31 = movmskps(uVar9,auVar58);
                  fVar48 = (float)((uint)auVar58._0_4_ & uVar20);
                  uVar24 = (ulonglong)(uVar31 & 1);
                  fVar49 = *(float *)(&local_7c8 + uVar24 * 2) * local_9b8;
                  fVar66 = *(float *)((longlong)&local_7c8 + uVar24 * 0x10 + 4) * fStack_9b4;
                  fVar67 = *(float *)(&uStack_7c0 + uVar24 * 2) * fStack_9b0;
                  fVar68 = *(float *)((longlong)&uStack_7c0 + uVar24 * 0x10 + 4) * fStack_9ac;
                  if (fVar60 < fVar48) {
                    fVar69 = fVar69 - local_a30;
                    local_9a8 = fVar69 * fVar64 + local_a30 * fVar49;
                    fStack_9a4 = fVar69 * fVar63 + local_a30 * fVar66;
                    fStack_9a0 = fVar69 * fVar39 + local_a30 * fVar67;
                    fStack_99c = fVar69 * fVar46 + local_a30 * fVar68;
                    quat_normalize_simd(&local_9a8);
                    fVar69 = local_9a8;
                    fVar64 = fStack_9a4;
                    fVar63 = fStack_9a0;
                    fVar39 = fStack_99c;
                  }
                  else {
                    fVar60 = acosf(fVar48);
                    fVar48 = sinf(fVar60);
                    fVar69 = fVar69 / fVar48;
                    fVar48 = sinf(fVar60 - fVar61 * fVar60);
                    fVar48 = fVar48 * fVar69;
                    fVar65 = sinf(fVar61 * fVar60);
                    fVar65 = fVar65 * fVar69;
                    fVar60 = DAT_180b26dfc;
                    fVar69 = fVar48 * fVar64 + fVar65 * fVar49;
                    fVar64 = fVar48 * fVar63 + fVar65 * fVar66;
                    fVar63 = fVar48 * fVar39 + fVar65 * fVar67;
                    fVar39 = fVar48 * fVar46 + fVar65 * fVar68;
                  }
                  local_998 = CONCAT44(fVar64,fVar69);
                  uStack_990 = CONCAT44(fVar39,fVar63);
                }
                else {
                  local_998 = CONCAT44(fStack_9b4,local_9b8);
                  uStack_990 = CONCAT44(fStack_9ac,fStack_9b0);
                }
              }
              else {
                local_998 = *(undefined8 *)(local_4e8 + lVar27 * 4);
                uStack_990 = (&uStack_4e0)[lVar27 * 2];
              }
              quat_normalize_simd(&local_998);
              FUN_1802675b0(auVar8,cVar28,&local_998,param_6);
              if (cVar28 == '\0') {
                fVar69 = *(float *)((longlong)auVar8 + 0x1028);
                uVar9 = *(undefined4 *)((longlong)auVar8 + 0x102c);
                auVar7._4_8_ = uStack_9e0;
                auVar7._0_4_ = *(float *)((longlong)auVar8 + 0x1024);
                local_9e8 = (undefined1  [8])(auVar7._0_8_ << 0x20);
                uStack_9e0._0_4_ = fVar69;
                uStack_9e0._4_4_ = uVar9;
                fVar64 = (float)local_9d0._0_4_ * fVar61 + *(float *)((longlong)auVar8 + 0x1020);
                auVar2._4_8_ = local_9e8._8_8_;
                auVar2._0_4_ = fVar64;
                auVar40._0_8_ = auVar2._0_8_ << 0x20;
                auVar40._8_4_ = fVar69;
                auVar40._12_4_ = uVar9;
                auVar3._4_8_ = auVar40._8_8_;
                auVar3._0_4_ = fVar64;
                auVar41._0_8_ = auVar3._0_8_ << 0x20;
                auVar41._8_4_ =
                     *(float *)((longlong)auVar8 + 0x1024) + (float)local_9d0._4_4_ * fVar61;
                auVar41._12_4_ = uVar9;
                auVar42._4_12_ = auVar41._4_12_;
                auVar42._0_4_ = fVar69 + fVar61 * fStack_9c8;
LAB_1807634bf:
                *(ulonglong *)((longlong)auVar8 + 0x800) =
                     *(ulonglong *)((longlong)auVar8 + 0x800) |
                     *(ulonglong *)((longlong)auVar8 + 0x810);
                uStack_9e0._4_4_ = auVar42._12_4_;
                local_9e8 = auVar42._4_8_;
                uStack_9e0._0_4_ = (float)auVar42._0_4_;
                *(undefined1 (*) [16])((longlong)auVar8 + 0x1020) = _local_9e8;
              }
            }
            bVar30 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar27 * 0x1b0);
            if ('\x01' < (char)bVar30) {
              lVar23 = 0;
              uVar24 = (ulonglong)bVar30;
              do {
                cVar28 = *(char *)(lVar23 + *(longlong *)
                                             (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar27 * 0x1b0
                                             ));
                if (cVar28 != cVar34) {
                  FUN_1802675b0(auVar8,cVar28,local_4e8 + (longlong)cVar28 * 4,param_6);
                }
                lVar23 = lVar23 + 1;
                uVar24 = uVar24 - 1;
              } while (uVar24 != 0);
            }
            local_9f0 = local_9f0 + -4;
            local_a34 = local_a34 - 1;
            local_a18 = local_a18 + -4;
            if ((int)local_a34 < 0) {
              return;
            }
            lVar23 = local_a28;
            uVar9 = (undefined4)local_978;
            uVar50 = local_978._4_4_;
            uVar51 = (undefined4)uStack_970;
            uVar52 = uStack_970._4_4_;
          } while( true );
        }
      }
    }
  }
  else {
    puVar10 = local_668;
    lVar23 = 8;
    do {
      asset_metadata_get_self(puVar10);
      uVar31 = DAT_180b28950;
      fVar69 = DAT_180b26e1c;
      fVar60 = DAT_180b26dfc;
      fVar59 = DAT_180b26df4;
      fVar36 = DAT_180b268a0;
      puVar10 = puVar10 + 2;
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
    cVar28 = *(char *)(param_1 + 0xa4);
    if ('\0' < *(char *)(param_1 + 0xa6)) {
      pfVar15 = (float *)(param_1 + 0x130);
      lVar23 = -param_1;
      iVar35 = 0;
      do {
        param_1 = local_a28;
        if ((int)cVar28 == param_7) break;
        pfVar11 = (float *)FUN_180266c00(param_2,cVar28,param_6);
        fVar61 = *pfVar11;
        fVar64 = pfVar11[1];
        fVar63 = pfVar11[2];
        fVar39 = pfVar11[3];
        if (fVar36 <= param_9) {
          if (param_9 <= fVar59) {
            fVar46 = pfVar15[2] * fVar63;
            fVar48 = pfVar15[3] * fVar39;
            uStack_790 = _UNK_180b28a58;
            _local_798 = _DAT_180b28a50;
            auVar53._0_4_ = fVar46 + *pfVar15 * fVar61;
            auVar53._4_4_ = fVar48 + pfVar15[1] * fVar64;
            auVar53._8_4_ = fVar46 + fVar46;
            auVar53._12_4_ = fVar48 + fVar48;
            auVar54._4_12_ = auVar53._4_12_;
            auVar54._0_4_ = auVar53._0_4_ + auVar53._4_4_;
            local_7a8 = _DAT_180b283f0;
            uStack_7a0 = _DAT_180b283f8;
            uVar20 = movmskps((int)pfVar11,auVar54);
            lVar27 = (ulonglong)(uVar20 & 1) * 0x10;
            fVar46 = *(float *)(&local_7a8 + (ulonglong)(uVar20 & 1) * 2);
            fVar48 = *(float *)(local_798 + lVar27 + -8);
            fVar49 = *(float *)(local_798 + lVar27 + -4);
            fVar66 = *pfVar15;
            fVar67 = pfVar15[2];
            fVar68 = pfVar15[3];
            fVar65 = *(float *)((longlong)&local_7a8 + lVar27 + 4) * pfVar15[1];
            if (fVar60 < (float)((uint)auVar54._0_4_ & uVar31)) {
              fVar37 = fVar69 - param_9;
              local_9b8 = fVar37 * fVar61 + param_9 * fVar46 * fVar66;
              fStack_9b4 = fVar37 * fVar64 + param_9 * fVar65;
              fStack_9b0 = fVar37 * fVar63 + param_9 * fVar48 * fVar67;
              fStack_9ac = fVar37 * fVar39 + param_9 * fVar49 * fVar68;
              quat_normalize_simd(&local_9b8);
              fVar61 = local_9b8;
              fVar64 = fStack_9b4;
              fVar63 = fStack_9b0;
              fVar39 = fStack_9ac;
            }
            else {
              fVar37 = acosf((float)((uint)auVar54._0_4_ & uVar31));
              fVar38 = sinf(fVar37);
              fVar62 = fVar37 * local_a30;
              fVar38 = fVar69 / fVar38;
              fVar37 = sinf(fVar37 - fVar62);
              fVar37 = fVar37 * fVar38;
              fVar62 = sinf(fVar62);
              fVar62 = fVar62 * fVar38;
              fVar61 = fVar37 * fVar61 + fVar62 * fVar46 * fVar66;
              fVar64 = fVar37 * fVar64 + fVar62 * fVar65;
              fVar63 = fVar37 * fVar63 + fVar62 * fVar48 * fVar67;
              fVar39 = fVar37 * fVar39 + fVar62 * fVar49 * fVar68;
            }
          }
          else {
            fVar61 = *pfVar15;
            fVar64 = pfVar15[1];
            fVar63 = pfVar15[2];
            fVar39 = pfVar15[3];
          }
        }
        iVar35 = iVar35 + 1;
        uVar20 = (int)local_9d8 + 1;
        local_9d8 = (ulonglong)uVar20;
        pfVar11 = (float *)(local_798 + lVar23 + (longlong)pfVar15);
        *pfVar11 = fVar61;
        pfVar11[1] = fVar64;
        pfVar11[2] = fVar63;
        pfVar11[3] = fVar39;
        pfVar15 = pfVar15 + 4;
        cVar28 = *(char *)((longlong)cVar28 + 0x100 + param_6);
        param_1 = local_a28;
        param_9 = local_a30;
      } while ((int)uVar20 < (int)*(char *)(local_a28 + 0xa6));
    }
    fVar36 = (float)(iVar35 + -1);
    uVar24 = (ulonglong)(int)fVar36;
    if (-1 < (int)fVar36) {
      puVar10 = local_668 + uVar24 * 2;
      local_a30 = fVar36;
      do {
        cVar28 = *(char *)(param_1 + 0xa4);
        iVar35 = (int)uVar24;
        if (0 < iVar35) {
          uVar24 = uVar24 & 0xffffffff;
          do {
            cVar28 = *(char *)((longlong)cVar28 + 0x100 + param_6);
            uVar24 = uVar24 - 1;
          } while (uVar24 != 0);
        }
        uVar26 = (ulonglong)cVar28;
        if ((float)iVar35 == fVar36) {
          if (cVar28 != '\0') {
            puVar12 = (undefined1 *)
                      FUN_180266c00(param_2,*(undefined1 *)(uVar26 + 0x100 + param_6),param_6);
            puVar22 = local_958;
            puVar13 = local_668 + (longlong)iVar35 * 2;
            goto LAB_180761fab;
          }
          uVar14 = *puVar10;
          uVar47 = puVar10[1];
        }
        else {
          puVar22 = local_938;
          puVar13 = local_668 + (longlong)iVar35 * 2;
          puVar12 = local_658 + (longlong)iVar35 * 0x10;
LAB_180761fab:
          puVar13 = (undefined8 *)FUN_180267730(puVar12,puVar22,puVar13);
          uVar14 = *puVar13;
          uVar47 = puVar13[1];
          fVar36 = local_a30;
        }
        puVar13 = (undefined8 *)(param_2 + (uVar26 + 0x82) * 0x10);
        *puVar13 = uVar14;
        puVar13[1] = uVar47;
        puVar10 = puVar10 + -2;
        *(ulonglong *)(param_2 + 0x800) =
             *(ulonglong *)(param_2 + 0x800) |
             *(ulonglong *)(uVar26 * 0x1b0 + 0xe8 + *(longlong *)(param_6 + 0x140));
        uVar24 = (ulonglong)(iVar35 - 1U);
        *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar26 & 0x3f);
        param_1 = local_a28;
      } while (-1 < (int)(iVar35 - 1U));
    }
  }
  return;
}




/* FUN_180763570 @ 0x180763570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180763570(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  float *param_5,longlong param_6,uint param_7,float param_8,float param_9)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  int iVar20;
  undefined4 uVar21;
  undefined8 *puVar22;
  float *pfVar23;
  undefined1 (*pauVar24) [16];
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  ulonglong uVar33;
  char cVar34;
  char cVar35;
  uint uVar36;
  undefined1 *puVar37;
  undefined8 uVar38;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar65;
  float fVar66;
  undefined1 auVar55 [16];
  float fVar64;
  float fVar67;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar68;
  float fVar71;
  float fVar72;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  undefined4 uVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  undefined1 auStack_a78 [32];
  float *local_a58;
  undefined4 local_a50;
  char local_a48;
  char local_a47;
  float local_a38;
  uint local_a28;
  uint local_a24;
  undefined8 local_a18;
  undefined8 uStack_a10;
  float local_a08;
  float local_a04 [3];
  undefined1 local_9f8 [8];
  undefined8 uStack_9f0;
  float local_9e8;
  float local_9d8;
  float fStack_9d4;
  float fStack_9d0;
  undefined4 uStack_9cc;
  float local_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float local_9b8;
  float fStack_9b4;
  float fStack_9b0;
  float fStack_9ac;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  float *local_998;
  float local_988;
  float local_978;
  float local_974;
  float local_968;
  longlong local_958;
  ulonglong local_950;
  float local_948;
  float fStack_944;
  float fStack_940;
  float fStack_93c;
  undefined8 local_938;
  undefined8 uStack_930;
  longlong local_928;
  float local_918;
  float fStack_914;
  float fStack_910;
  float fStack_90c;
  undefined1 local_908 [8];
  float fStack_900;
  float fStack_8fc;
  longlong local_8f8;
  float local_8f0;
  float fStack_8ec;
  float fStack_8e8;
  undefined4 uStack_8e4;
  float local_8d8;
  float fStack_8d4;
  float fStack_8d0;
  undefined4 uStack_8cc;
  float local_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float local_8b8;
  float fStack_8b4;
  float fStack_8b0;
  undefined4 uStack_8ac;
  float local_8a8;
  float fStack_8a4;
  float fStack_8a0;
  float fStack_89c;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined8 local_888;
  float local_880;
  undefined4 local_87c;
  float local_878;
  float fStack_874;
  float fStack_870;
  float fStack_86c;
  float local_868;
  float fStack_864;
  float fStack_860;
  float fStack_85c;
  float local_858;
  float fStack_854;
  float fStack_850;
  float fStack_84c;
  undefined1 local_848 [4];
  undefined1 auStack_844 [4];
  undefined8 uStack_840;
  float local_838;
  float fStack_834;
  float fStack_830;
  float fStack_82c;
  float local_828;
  float fStack_824;
  float fStack_820;
  undefined4 uStack_81c;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  undefined8 uStack_800;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  float local_7e8;
  float fStack_7e4;
  float fStack_7e0;
  float fStack_7dc;
  float local_7d8;
  float fStack_7d4;
  float fStack_7d0;
  float fStack_7cc;
  undefined1 local_7c8 [16];
  undefined1 local_7b8 [16];
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined1 local_798 [16];
  undefined1 local_788 [16];
  undefined1 local_778 [16];
  undefined1 local_768 [16];
  undefined1 local_758 [16];
  undefined1 local_748 [16];
  undefined1 local_738 [16];
  undefined1 local_728 [16];
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 uStack_700;
  float local_6e8 [2];
  undefined8 uStack_6e0;
  float local_6d8 [2];
  undefined8 local_6d0;
  undefined1 local_5e8 [16];
  undefined4 auStack_5d8 [60];
  float local_4e8 [2];
  undefined8 uStack_4e0;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_a78;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  local_a28 = 0;
  local_968 = *param_5 * *param_5 + param_5[1] * param_5[1] + param_5[2] * param_5[2];
  local_950 = CONCAT44(local_950._4_4_,SQRT(local_968));
  local_958 = param_1;
  local_928 = param_2;
  puVar22 = (undefined8 *)FUN_180617a40(param_5,&local_718);
  local_818 = *puVar22;
  uStack_810 = puVar22[1];
  local_808 = puVar22[2];
  uStack_800 = puVar22[3];
  local_7f8 = puVar22[4];
  uStack_7f0 = puVar22[5];
  local_7e8 = param_5[0xc];
  fStack_7e4 = param_5[0xd];
  fStack_7e0 = param_5[0xe];
  fStack_7dc = param_5[0xf];
  FUN_1807377b0(local_9f8,&local_818);
  auVar55 = _local_9f8;
  fVar99 = _UNK_180b28a3c;
  fVar95 = _UNK_180b28a38;
  fVar80 = _UNK_180b28a34;
  fVar78 = _DAT_180b28a30;
  local_7a8 = CONCAT44(fStack_7e4,local_7e8);
  uStack_7a0 = CONCAT44(fStack_7dc,fStack_7e0);
  cVar34 = *(char *)(param_1 + 0xa5);
  cVar35 = *(char *)(param_1 + 0xa4);
  fVar5 = local_9f8._0_4_;
  fVar6 = local_9f8._4_4_;
  fVar7 = local_9f8._8_4_;
  fVar79 = local_9f8._12_4_;
  local_9a8._0_4_ = _DAT_180afe800;
  local_9a8._4_4_ = _UNK_180afe804;
  uStack_9a0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
  local_7b8 = _local_9f8;
  local_9b8 = _DAT_180afe7f0;
  fStack_9b4 = _UNK_180afe7f4;
  fStack_9b0 = _UNK_180afe7f8;
  fStack_9ac = _UNK_180afe7fc;
  if (cVar34 != cVar35) {
    lVar30 = *(longlong *)(param_6 + 0x140);
    fStack_8fc = 3.4028235e+38;
    fVar90 = _DAT_180afe7f0;
    fVar82 = _UNK_180afe7f4;
    fVar84 = _UNK_180afe7f8;
    fVar87 = _UNK_180afe7fc;
    do {
      lVar31 = (longlong)cVar34;
      pfVar23 = (float *)(param_2 + (lVar31 + 0x82) * 0x10);
      fVar83 = *pfVar23;
      fVar93 = pfVar23[1];
      fVar94 = pfVar23[2];
      fVar92 = pfVar23[3];
      puVar22 = (undefined8 *)(lVar31 * 0x1b0 + 0x80 + lVar30);
      local_938 = *puVar22;
      uStack_930 = puVar22[1];
      local_9b8 = fVar90;
      fStack_9b4 = fVar82;
      fStack_9b0 = fVar84;
      fStack_9ac = fVar87;
      local_948 = fVar83;
      fStack_944 = fVar93;
      fStack_940 = fVar94;
      fStack_93c = fVar92;
      pfVar23 = (float *)FUN_1801f0cb0(&local_9b8,&local_7d8,&local_938);
      local_9a8._0_4_ = (float)local_9a8 + *pfVar23;
      local_9a8._4_4_ = local_9a8._4_4_ + pfVar23[1];
      uStack_9a0._0_4_ = (float)uStack_9a0 + pfVar23[2];
      cVar34 = *(char *)(lVar31 + 0x100 + param_6);
      fVar86 = fVar82 * fVar94;
      fVar89 = fVar87 * fVar92;
      fVar52 = fVar84 * fVar94;
      fVar60 = fVar82 * fVar92;
      fVar62 = fVar84 * fVar93;
      fVar65 = fVar82 * fVar93;
      fVar82 = fVar84 * fVar92 * fVar78 + fVar90 * fVar93 * fVar78 +
               (fVar83 * fVar82 - fVar87 * fVar94);
      fVar84 = fVar87 * fVar93 * fVar80 + fVar90 * fVar94 * fVar80 + (fVar83 * fVar84 - fVar60);
      fVar87 = fVar86 * fVar95 + fVar90 * fVar92 * fVar95 + (fVar83 * fVar87 - fVar62);
      fVar90 = fVar89 * fVar99 + fVar52 * fVar99 + (fVar83 * fVar90 - fVar65);
      uStack_9a0 = CONCAT44(fStack_8fc,(float)uStack_9a0);
      local_908._4_4_ = local_9a8._4_4_;
      local_908._0_4_ = (float)local_9a8;
      fStack_900 = (float)uStack_9a0;
      local_9b8 = fVar90;
      fStack_9b4 = fVar82;
      fStack_9b0 = fVar84;
      fStack_9ac = fVar87;
    } while (cVar34 != cVar35);
  }
  pfVar23 = (float *)FUN_180266c00(param_2,cVar35,param_6);
  fVar78 = *pfVar23;
  fVar80 = pfVar23[1];
  fVar95 = pfVar23[2];
  fVar99 = pfVar23[3];
  puVar22 = (undefined8 *)(param_2 + ((longlong)cVar35 + 0x40) * 0x10);
  uVar38 = *puVar22;
  uStack_9a0 = puVar22[1];
  auVar70._4_4_ = -(uint)(*(float *)(param_1 + 0x24) != _UNK_180af7eb4);
  auVar70._0_4_ = -(uint)(*(float *)(param_1 + 0x20) != _DAT_180af7eb0);
  auVar70._8_4_ = -(uint)(*(float *)(param_1 + 0x28) != _UNK_180af7eb8);
  auVar70._12_4_ = -(uint)(*(float *)(param_1 + 0x2c) != _UNK_180af7ebc);
  iVar20 = movmskps((int)((longlong)cVar35 + 0x40) * 2,auVar70);
  if (iVar20 != 0) {
    fVar78 = *(float *)(param_1 + 0x20);
    fVar80 = *(float *)(param_1 + 0x24);
    fVar95 = *(float *)(param_1 + 0x28);
    fVar99 = *(float *)(param_1 + 0x2c);
  }
  fStack_8fc = fVar5;
  _local_908 = auVar55._4_12_;
  local_9a8._0_4_ = (float)uVar38;
  local_9a8._4_4_ = (float)((ulonglong)uVar38 >> 0x20);
  local_a18 = CONCAT44(local_9a8._4_4_ + *(float *)(param_1 + 0x14),
                       (float)local_9a8 + *(float *)(param_1 + 0x10));
  uStack_a10 = CONCAT44(0x7f7fffff,(float)uStack_9a0 + *(float *)(param_1 + 0x18));
  fStack_7d4 = fVar7 * fVar99 * _DAT_180b28a30 + fVar5 * fVar80 * _DAT_180b28a30 +
               (fVar78 * fVar6 - fVar79 * fVar95);
  fStack_7d0 = fVar79 * fVar80 * _UNK_180b28a34 + fVar5 * fVar95 * _UNK_180b28a34 +
               (fVar78 * fVar7 - fVar6 * fVar99);
  fStack_7cc = fVar6 * fVar95 * _UNK_180b28a38 + fVar5 * fVar99 * _UNK_180b28a38 +
               (fVar78 * fVar79 - fVar7 * fVar80);
  local_7d8 = fVar79 * fVar99 * _UNK_180b28a3c + fVar7 * fVar95 * _UNK_180b28a3c +
              (fVar78 * fVar5 - fVar6 * fVar80);
  local_9a8 = uVar38;
  pfVar23 = (float *)FUN_1801f0cb0(local_7b8,&local_8c8,&local_a18);
  lVar30 = 8;
  lVar31 = 8;
  local_9c8 = local_7e8 + *pfVar23;
  auVar55 = ZEXT416((uint)local_9c8);
  fStack_9c4 = fStack_7e4 + pfVar23[1];
  fStack_9c0 = fStack_7e0 + pfVar23[2];
  local_a18 = CONCAT44(fStack_9c4,local_9c8);
  uStack_a10 = CONCAT44(0x7f7fffff,fStack_9c0);
  fStack_9bc = 3.4028235e+38;
  do {
    auVar55._0_8_ = asset_metadata_get_self(auVar55._0_8_);
    auVar55._8_8_ = extraout_XMM0_Qb;
    lVar31 = lVar31 + -1;
  } while (lVar31 != 0);
  puVar37 = local_5e8;
  do {
    asset_metadata_get_self(puVar37);
    puVar37 = puVar37 + 0x20;
    lVar30 = lVar30 + -1;
  } while (lVar30 != 0);
  pfVar23 = local_4e8;
  lVar30 = 0x40;
  do {
    asset_metadata_get_self(pfVar23);
    pfVar23 = pfVar23 + 4;
    lVar30 = lVar30 + -1;
  } while (lVar30 != 0);
  iVar20 = 0;
  uVar36 = (uint)*(char *)(local_958 + 0xa4);
  local_8f8 = CONCAT44(local_8f8._4_4_,DAT_180b26e74 / (param_9 + DAT_180b26a2c));
  local_a18 = _DAT_180ae2660;
  uVar38 = local_a18;
  uStack_a10 = _DAT_180ae2668;
  uVar17 = uStack_a10;
  if (uVar36 != param_7) {
    uVar28 = 0;
    fVar6 = uStack_9f0._4_4_;
    fVar5 = (float)uStack_9f0;
    local_998 = (float *)CONCAT44(local_998._4_4_,fStack_9c0);
    local_a08 = fStack_9c4;
    local_a38 = local_9c8;
    uStack_a10._0_4_ = (float)_DAT_180ae2668;
    uVar96 = local_9f8._4_4_;
    local_9e8 = (float)uStack_a10;
    local_a18._4_4_ = (float)((ulonglong)_DAT_180ae2660 >> 0x20);
    uVar21 = local_9f8._0_4_;
    local_978 = local_a18._4_4_;
    local_a18._0_4_ = (float)_DAT_180ae2660;
    local_988 = (float)local_a18;
    lVar30 = 0;
    local_a18 = uVar38;
    uStack_a10 = uVar17;
    do {
      if (*(char *)(local_958 + 0xa6) <= iVar20) break;
      pauVar24 = (undefined1 (*) [16])FUN_180266c00(param_2,uVar36 & 0xff,param_6);
      lVar31 = (longlong)(char)uVar36;
      auVar55 = *pauVar24;
      fVar7 = auVar55._12_4_;
      *(undefined1 (*) [16])(local_5e8 + lVar30) = auVar55;
      puVar1 = (undefined4 *)(param_2 + (lVar31 + 0x40) * 0x10);
      uVar13 = *puVar1;
      uVar14 = puVar1[1];
      uVar15 = puVar1[2];
      uVar16 = puVar1[3];
      *(undefined4 *)((longlong)auStack_5d8 + lVar30) = uVar13;
      *(undefined4 *)((longlong)auStack_5d8 + lVar30 + 4) = uVar14;
      *(undefined4 *)((longlong)auStack_5d8 + lVar30 + 8) = uVar15;
      *(undefined4 *)((longlong)auStack_5d8 + lVar30 + 0xc) = uVar16;
      puVar22 = (undefined8 *)FUN_180266c00(param_2,uVar36 & 0xff,param_6);
      bVar2 = *(byte *)(lVar31 + 0x100 + param_6);
      uVar38 = *puVar22;
      uVar17 = puVar22[1];
      *(undefined1 (*) [16])((longlong)local_6e8 + lVar30) = auVar55;
      *(undefined8 *)(local_4e8 + lVar31 * 4) = uVar38;
      (&uStack_4e0)[lVar31 * 2] = uVar17;
      *(undefined4 *)((longlong)local_6d8 + lVar30) = uVar13;
      *(undefined4 *)((longlong)local_6d8 + lVar30 + 4) = uVar14;
      *(undefined4 *)((longlong)&local_6d0 + lVar30) = uVar15;
      *(undefined4 *)((longlong)&local_6d0 + lVar30 + 4) = uVar16;
      if (-1 < (char)bVar2) {
        pfVar23 = (float *)FUN_180266c00(param_2,bVar2,param_6);
        fVar79 = *pfVar23;
        fVar78 = pfVar23[1];
        fVar80 = pfVar23[2];
        fVar95 = pfVar23[3];
        local_87c = 0x7f7fffff;
        pfVar23 = (float *)(param_2 + ((longlong)(char)bVar2 + 0x40) * 0x10);
        local_9a8 = *(undefined8 *)pfVar23;
        uStack_9a0 = *(undefined8 *)(pfVar23 + 2);
        local_880 = *(float *)((longlong)&local_6d0 + lVar30) - pfVar23[2];
        local_888 = CONCAT44(*(float *)((longlong)local_6d8 + lVar30 + 4) - pfVar23[1],
                             *(float *)((longlong)local_6d8 + lVar30) - *pfVar23);
        local_9b8 = fVar79;
        fStack_9b4 = fVar78;
        fStack_9b0 = fVar80;
        fStack_9ac = fVar95;
        FUN_1802c7840(&local_9b8,&local_8c8,&local_888);
        fVar99 = auVar55._0_4_;
        fVar90 = auVar55._4_4_;
        fVar82 = auVar55._8_4_;
        *(float *)((longlong)local_6e8 + lVar30) =
             fVar95 * fVar7 * _UNK_180b2843c + fVar99 * fVar79 * _UNK_180b2843c +
             fVar80 * fVar82 + fVar78 * fVar90;
        *(float *)((longlong)local_6e8 + lVar30 + 4) =
             fVar80 * fVar7 * _DAT_180b28430 + fVar99 * fVar78 * _DAT_180b28430 +
             fVar79 * fVar90 + fVar95 * fVar82;
        *(float *)((longlong)local_6d8 + lVar30 + -8) =
             fVar95 * fVar90 * _UNK_180b28434 + fVar99 * fVar80 * _UNK_180b28434 +
             fVar79 * fVar82 + fVar78 * fVar7;
        *(float *)((longlong)local_6d8 + lVar30 + -4) =
             fVar78 * fVar82 * _UNK_180b28438 + fVar99 * fVar95 * _UNK_180b28438 +
             fVar79 * fVar7 + fVar80 * fVar90;
        *(ulonglong *)((longlong)local_6d8 + lVar30) = CONCAT44(fStack_8c4,local_8c8);
        *(ulonglong *)((longlong)&local_6d0 + lVar30) = CONCAT44(fStack_8bc,fStack_8c0);
      }
      if ((char)uVar36 == '\0') {
        fStack_8ec = local_a08 - fStack_7e4;
        fVar7 = local_998._0_4_;
        uStack_8e4 = 0x7f7fffff;
        fVar79 = (float)(*(char *)(local_958 + 0xa6) - iVar20) /
                 (float)(int)*(char *)(local_958 + 0xa6);
        local_8f0 = local_a38 - local_7e8;
        fVar79 = fVar79 * fVar79 + DAT_180b26a2c;
        fStack_8e8 = local_998._0_4_ - fStack_7e0;
        if (DAT_180b26e1c <= fVar79) {
          fVar79 = DAT_180b26e1c;
        }
        lVar31 = local_958;
        FUN_1802c7840(local_7b8,&local_9c8,&local_8f0);
        cVar34 = *(char *)(lVar31 + 0xa4);
        FUN_180266c00(param_2,cVar34,param_6);
        pfVar23 = (float *)(param_2 + ((longlong)cVar34 + 0x40) * 0x10);
        local_918 = local_9c8 - *pfVar23;
        fStack_914 = fStack_9c4 - pfVar23[1];
        fStack_910 = fStack_9c0 - pfVar23[2];
        local_988 = local_918 * fVar79;
        local_a18 = CONCAT44(fStack_914,local_918);
        uStack_a10 = CONCAT44(0x7f7fffff,fStack_910);
        local_978 = fStack_914 * fVar79;
        fStack_90c = 3.4028235e+38;
        local_9e8 = fStack_910;
        if (0.0 < fStack_910) {
          local_9e8 = 0.0;
        }
        fVar78 = fVar5 * local_9e8 - fVar6 * local_978;
        fVar78 = fVar78 + fVar78;
        fVar80 = fVar6 * local_988 - (float)uVar96 * local_9e8;
        fVar79 = (float)uVar96 * local_978 - fVar5 * local_988;
        fVar80 = fVar80 + fVar80;
        fVar79 = fVar79 + fVar79;
        local_a08 = local_a08 -
                    ((fVar6 * fVar78 - fVar79 * (float)uVar96) + (float)uVar21 * fVar80 + local_978)
        ;
        local_a38 = local_a38 -
                    ((fVar5 * fVar79 - fVar6 * fVar80) + (float)uVar21 * fVar78 + local_988);
        local_998 = (float *)CONCAT44(local_998._4_4_,
                                      fVar7 - ((fVar80 * (float)uVar96 - fVar5 * fVar78) +
                                              (float)uVar21 * fVar79 + local_9e8));
      }
      iVar20 = iVar20 + 1;
      uVar28 = local_a28 + 1;
      lVar30 = lVar30 + 0x20;
      uVar36 = (uint)bVar2;
      local_a28 = uVar28;
    } while ((int)(char)bVar2 != param_7);
    lVar30 = local_958;
    fVar79 = _UNK_180b28a3c;
    fVar7 = _UNK_180b28a38;
    fVar6 = _UNK_180b28a34;
    fVar5 = _DAT_180b28a30;
    cVar34 = (char)uVar36;
    if (uVar28 != 0) {
      local_a48 = cVar34;
      if (cVar34 < '\0') {
        local_898 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
        uStack_890 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
        local_9c8 = _DAT_180afe7f0;
        fStack_9c4 = _UNK_180afe7f4;
        fStack_9c0 = _UNK_180afe7f8;
        fStack_9bc = _UNK_180afe7fc;
      }
      else {
        pfVar23 = (float *)FUN_180266c00(param_2,uVar36 & 0xff,param_6);
        puVar22 = (undefined8 *)(param_2 + ((longlong)cVar34 + 0x40) * 0x10);
        local_898 = *puVar22;
        uStack_890 = puVar22[1];
        local_9c8 = *pfVar23;
        fStack_9c4 = pfVar23[1];
        fStack_9c0 = pfVar23[2];
        fStack_9bc = pfVar23[3];
        uVar28 = local_a28;
      }
      lVar31 = (longlong)(int)uVar28;
      local_a04[0] = 0.0;
      uStack_9cc = 0x7f7fffff;
      fVar78 = _DAT_180afe800;
      fVar80 = _UNK_180afe804;
      uVar21 = _UNK_180afe808;
      uVar96 = _UNK_180afe80c;
      fVar95 = local_898._4_4_;
      fVar99 = _DAT_180afe7f0;
      fVar90 = _UNK_180afe7f4;
      fVar82 = _UNK_180afe7f8;
      fVar84 = _UNK_180afe7fc;
      local_8a8 = local_9c8;
      fStack_8a4 = fStack_9c4;
      fStack_8a0 = fStack_9c0;
      fStack_89c = fStack_9bc;
      local_888 = lVar31;
      do {
        cVar35 = *(char *)(lVar30 + 0xa4);
        fVar87 = (float)uStack_890;
        if (0 < lVar31) {
          pfVar23 = local_6e8;
          lVar32 = 0;
          local_a24 = 0;
          do {
            fVar92 = fStack_9bc;
            fVar94 = fStack_9c0;
            fVar93 = fStack_9c4;
            fVar83 = local_9c8;
            lVar29 = lVar32 + 1;
            local_a24 = local_a24 + 1;
            local_974 = *(float *)((longlong)cVar35 * 0x1b0 + 0x110 + *(longlong *)(param_6 + 0x140)
                                  );
            if (local_974 != -NAN) {
              local_938 = CONCAT44(fVar80,fVar78);
              uStack_930 = CONCAT44(uVar96,uVar21);
              fVar52 = fVar99;
              fVar60 = fVar90;
              fVar62 = fVar82;
              fVar65 = fVar84;
              if (lVar29 < lVar31) {
                fStack_90c = 3.4028235e+38;
                pfVar26 = (float *)(&local_6d0 + lVar29 * 4);
                lVar30 = lVar31 - lVar29;
                do {
                  pfVar27 = pfVar26 + -6;
                  local_948 = fVar52;
                  fStack_944 = fVar60;
                  fStack_940 = fVar62;
                  fStack_93c = fVar65;
                  pfVar25 = (float *)FUN_1801f0cb0(pfVar27,local_778,&local_938);
                  fVar86 = *pfVar27;
                  fVar89 = pfVar27[1];
                  fVar54 = pfVar27[2];
                  fVar61 = pfVar27[3];
                  local_918 = pfVar26[-2] + *pfVar25;
                  fStack_914 = pfVar25[1] + pfVar26[-1];
                  fStack_910 = pfVar25[2] + *pfVar26;
                  pfVar26 = pfVar26 + 8;
                  fVar85 = fVar61 * fVar60;
                  fVar88 = fVar89 * fVar62;
                  fVar91 = fVar61 * fVar65;
                  fVar53 = fVar54 * fVar62;
                  fVar63 = fVar54 * fVar60;
                  fVar66 = fVar89 * fVar60;
                  fVar60 = fVar54 * fVar65 * fVar5 + fVar86 * fVar60 * fVar5 +
                           (fVar52 * fVar89 - fVar61 * fVar62);
                  fVar62 = fVar85 * fVar6 + fVar86 * fVar62 * fVar6 +
                           (fVar52 * fVar54 - fVar89 * fVar65);
                  fVar65 = fVar88 * fVar7 + fVar86 * fVar65 * fVar7 + (fVar52 * fVar61 - fVar63);
                  fVar52 = fVar91 * fVar79 + fVar53 * fVar79 + (fVar52 * fVar86 - fVar66);
                  local_938 = CONCAT44(fStack_914,local_918);
                  uStack_930 = CONCAT44(fStack_90c,fStack_910);
                  lVar30 = lVar30 + -1;
                } while (lVar30 != 0);
              }
              local_948 = fVar52;
              fStack_944 = fVar60;
              fStack_940 = fVar62;
              fStack_93c = fVar65;
              if (cVar34 != -1) {
                pfVar26 = (float *)FUN_1801f0cb0(&local_8a8,local_768,&local_938);
                local_8f0 = (float)local_898 + *pfVar26;
                fStack_8ec = fVar95 + pfVar26[1];
                fStack_8e8 = fVar87 + pfVar26[2];
                uStack_8e4 = 0x7f7fffff;
                local_938 = CONCAT44(fStack_8ec,local_8f0);
                uStack_930 = CONCAT44(0x7f7fffff,fStack_8e8);
                fStack_944 = fVar94 * fVar65 * fVar5 + fVar83 * fVar60 * fVar5 +
                             (fVar52 * fVar93 - fVar92 * fVar62);
                fStack_940 = fVar92 * fVar60 * fVar6 + fVar83 * fVar62 * fVar6 +
                             (fVar52 * fVar94 - fVar93 * fVar65);
                fStack_93c = fVar93 * fVar62 * fVar7 + fVar83 * fVar65 * fVar7 +
                             (fVar52 * fVar92 - fVar94 * fVar60);
                local_948 = fVar92 * fVar65 * fVar79 + fVar94 * fVar62 * fVar79 +
                            (fVar52 * fVar83 - fVar93 * fVar60);
              }
              fVar93 = fStack_93c;
              fVar83 = fStack_940;
              fVar87 = fStack_944;
              fVar95 = local_948;
              lVar32 = lVar32 + -1;
              local_9a8 = CONCAT44(fVar80,fVar78);
              uStack_9a0 = CONCAT44(uVar96,uVar21);
              local_9b8 = fVar99;
              fStack_9b4 = fVar90;
              fStack_9b0 = fVar82;
              fStack_9ac = fVar84;
              if (-1 < lVar32) {
                fStack_84c = 3.4028235e+38;
                pfVar26 = local_6e8 + lVar32 * 8;
                fVar94 = fVar99;
                fVar92 = fVar90;
                fVar52 = fVar82;
                fVar60 = fVar84;
                do {
                  local_9b8 = fVar94;
                  fStack_9b4 = fVar92;
                  fStack_9b0 = fVar52;
                  fStack_9ac = fVar60;
                  pfVar27 = (float *)FUN_1801f0cb0(&local_9b8,local_758,pfVar26 + 4);
                  fVar62 = *pfVar26;
                  fVar65 = pfVar26[1];
                  fVar86 = pfVar26[2];
                  fVar89 = pfVar26[3];
                  pfVar26 = pfVar26 + -8;
                  lVar32 = lVar32 + -1;
                  local_858 = (float)local_9a8 + *pfVar27;
                  fStack_854 = local_9a8._4_4_ + pfVar27[1];
                  fStack_850 = (float)uStack_9a0 + pfVar27[2];
                  fVar66 = fVar92 * fVar86;
                  fVar85 = fVar60 * fVar89;
                  fVar54 = fVar52 * fVar86;
                  fVar61 = fVar92 * fVar89;
                  fVar53 = fVar52 * fVar65;
                  fVar63 = fVar92 * fVar65;
                  local_9a8 = CONCAT44(fStack_854,local_858);
                  uStack_9a0 = CONCAT44(fStack_84c,fStack_850);
                  fVar92 = fVar52 * fVar89 * fVar5 + fVar94 * fVar65 * fVar5 +
                           (fVar62 * fVar92 - fVar60 * fVar86);
                  fVar52 = fVar60 * fVar65 * fVar6 + fVar94 * fVar86 * fVar6 +
                           (fVar62 * fVar52 - fVar61);
                  fVar60 = fVar66 * fVar7 + fVar94 * fVar89 * fVar7 + (fVar62 * fVar60 - fVar53);
                  fVar94 = fVar85 * fVar79 + fVar54 * fVar79 + (fVar62 * fVar94 - fVar63);
                  local_9b8 = fVar94;
                  fStack_9b4 = fVar92;
                  fStack_9b0 = fVar52;
                  fStack_9ac = fVar60;
                } while (-1 < lVar32);
              }
              pfVar26 = (float *)FUN_1801f0cb0(&local_948,local_748,pfVar23 + 4);
              fVar94 = *pfVar23;
              fVar92 = pfVar23[1];
              fVar52 = pfVar23[2];
              fVar60 = pfVar23[3];
              local_8b8 = (float)local_938 + *pfVar26;
              fStack_8b4 = local_938._4_4_ + pfVar26[1];
              fStack_8b0 = (float)uStack_930 + pfVar26[2];
              fStack_85c = 3.4028235e+38;
              uStack_8ac = 0x7f7fffff;
              fVar62 = fVar83 * fVar60 * fVar5 + fVar95 * fVar92 * fVar5 +
                       (fVar94 * fVar87 - fVar93 * fVar52);
              fVar65 = fVar93 * fVar92 * fVar6 + fVar95 * fVar52 * fVar6 +
                       (fVar94 * fVar83 - fVar87 * fVar60);
              fVar86 = fVar87 * fVar52 * fVar7 + fVar95 * fVar60 * fVar7 +
                       (fVar94 * fVar93 - fVar83 * fVar92);
              fVar95 = fVar93 * fVar60 * fVar79 + fVar83 * fVar52 * fVar79 +
                       (fVar94 * fVar95 - fVar87 * fVar92);
              local_8c8 = fVar95;
              fStack_8c4 = fVar62;
              fStack_8c0 = fVar65;
              fStack_8bc = fVar86;
              local_868 = local_8b8;
              fStack_864 = fStack_8b4;
              fStack_860 = fStack_8b0;
              pfVar26 = (float *)FUN_1801f0cb0(local_7b8,local_738,&local_8b8,local_8b8);
              local_878 = local_7e8 + *pfVar26;
              fStack_874 = fStack_7e4 + pfVar26[1];
              fStack_870 = fStack_7e0 + pfVar26[2];
              uStack_840._4_4_ = 3.4028235e+38;
              auStack_844 = (undefined1  [4])(local_a08 - fStack_874);
              fStack_86c = 3.4028235e+38;
              local_708 = CONCAT44(fStack_874,local_878);
              uStack_700 = CONCAT44(0x7f7fffff,fStack_870);
              local_848 = (undefined1  [4])(local_a38 - local_878);
              local_718 = CONCAT44((float)local_908._4_4_ * fVar86 * fVar5 +
                                   fStack_8fc * fVar62 * fVar5 +
                                   (fVar95 * (float)local_908._0_4_ - fStack_900 * fVar65),
                                   fStack_900 * fVar86 * fVar79 +
                                   (float)local_908._4_4_ * fVar65 * fVar79 +
                                   (fVar95 * fStack_8fc - (float)local_908._0_4_ * fVar62));
              uStack_710 = CONCAT44((float)local_908._0_4_ * fVar65 * fVar7 +
                                    fStack_8fc * fVar86 * fVar7 +
                                    (fVar95 * fStack_900 - (float)local_908._4_4_ * fVar62),
                                    fStack_900 * fVar62 * fVar6 + fStack_8fc * fVar65 * fVar6 +
                                    (fVar95 * (float)local_908._4_4_ -
                                    (float)local_908._0_4_ * fVar86));
              uStack_840._0_4_ = local_998._0_4_ - fStack_870;
              uStack_840._4_4_ = 3.4028235e+38;
              FUN_1802c7840(&local_718,&local_828,local_848);
              fVar87 = fStack_820 * local_9a8._4_4_ - (float)uStack_9a0 * fStack_824;
              fVar95 = (float)uStack_9a0 * local_828 - fStack_820 * (float)local_9a8;
              fVar83 = (float)local_9a8 * fStack_824 - local_9a8._4_4_ * local_828;
              if ((((fVar87 != 0.0) || (fVar95 != 0.0)) || (fVar83 != 0.0)) &&
                 (fVar93 = SQRT(((float)local_9a8 * (float)local_9a8 +
                                 local_9a8._4_4_ * local_9a8._4_4_ +
                                (float)uStack_9a0 * (float)uStack_9a0) *
                                (fStack_824 * fStack_824 + local_828 * local_828 +
                                fStack_820 * fStack_820)), 0.0 < fVar93)) {
                fVar80 = fVar87 * fVar87 + fVar95 * fVar95 + fVar83 * fVar83;
                auVar55 = rsqrtss(ZEXT416((uint)fVar80),ZEXT416((uint)fVar80));
                fVar78 = auVar55._0_4_;
                fVar78 = _DAT_180b27fa0 * fVar78 * (_DAT_180b28510 - fVar80 * fVar78 * fVar78);
                fVar93 = (fVar80 * fVar78) / fVar93;
                if (0.0 <= fVar93) {
                  if (DAT_180b26e1c <= fVar93) {
                    fVar93 = DAT_180b26e1c;
                  }
                }
                else {
                  fVar93 = 0.0;
                }
                asinf(fVar93);
                uVar38 = FUN_1809dd4e0();
                local_a58 = &local_8c8;
                fVar80 = (float)uVar38;
                fVar99 = (float)((ulonglong)uVar38 >> 0x20);
                fVar90 = fVar87 * fVar78 * fVar80;
                fVar95 = fVar95 * fVar78 * fVar80;
                fVar80 = fVar80 * fVar83 * fVar78;
                local_a50 = (undefined4)local_8f8;
                fStack_8c4 = fVar52 * fVar80 * fVar5 + fVar94 * fVar90 * fVar5 +
                             (fVar99 * fVar92 - fVar60 * fVar95);
                fStack_8c0 = fVar60 * fVar90 * fVar6 + fVar94 * fVar95 * fVar6 +
                             (fVar99 * fVar52 - fVar92 * fVar80);
                fStack_8bc = fVar92 * fVar95 * fVar7 + fVar94 * fVar80 * fVar7 +
                             (fVar99 * fVar60 - fVar52 * fVar90);
                local_8c8 = fVar60 * fVar80 * fVar79 + fVar52 * fVar95 * fVar79 +
                            (fVar99 * fVar94 - fVar92 * fVar90);
                *pfVar23 = local_8c8;
                pfVar23[1] = fStack_8c4;
                pfVar23[2] = fStack_8c0;
                pfVar23[3] = fStack_8bc;
                puVar22 = (undefined8 *)FUN_18048e6e0(param_6,local_728,cVar35,local_974);
                uVar38 = puVar22[1];
                *(undefined8 *)pfVar23 = *puVar22;
                *(undefined8 *)(pfVar23 + 2) = uVar38;
                fVar78 = _DAT_180afe800;
                fVar80 = _UNK_180afe804;
                uVar21 = _UNK_180afe808;
                uVar96 = _UNK_180afe80c;
                fVar99 = _DAT_180afe7f0;
                fVar90 = _UNK_180afe7f4;
                fVar82 = _UNK_180afe7f8;
                fVar84 = _UNK_180afe7fc;
              }
              fVar87 = (float)uStack_890;
              fVar95 = local_898._4_4_;
            }
            cVar35 = *(char *)((longlong)cVar35 + 0x100 + param_6);
            pfVar23 = pfVar23 + 8;
            lVar30 = local_958;
            lVar32 = lVar29;
          } while (lVar29 < lVar31);
        }
        fVar83 = local_a04[0];
        local_a18 = 0;
        uStack_a10 = 0;
        if (0 < lVar31) {
          fStack_82c = 3.4028235e+38;
          pfVar23 = (float *)&local_6d0;
          lVar32 = lVar31;
          do {
            pfVar26 = (float *)FUN_1801f0cb0(pfVar23 + -6,local_798,&local_a18);
            local_838 = pfVar23[-2] + *pfVar26;
            fStack_834 = pfVar23[-1] + pfVar26[1];
            fStack_830 = pfVar26[2] + *pfVar23;
            pfVar23 = pfVar23 + 8;
            local_a18 = CONCAT44(fStack_834,local_838);
            uStack_a10 = CONCAT44(fStack_82c,fStack_830);
            lVar32 = lVar32 + -1;
          } while (lVar32 != 0);
        }
        if (cVar34 != -1) {
          pfVar23 = (float *)FUN_1801f0cb0(&local_8a8,local_788,&local_a18);
          local_8d8 = (float)local_898 + *pfVar23;
          fStack_8d4 = fVar95 + pfVar23[1];
          fStack_8d0 = fVar87 + pfVar23[2];
          uStack_8cc = 0x7f7fffff;
          local_a18 = CONCAT44(fStack_8d4,local_8d8);
          uStack_a10 = CONCAT44(0x7f7fffff,fStack_8d0);
        }
        pfVar23 = (float *)FUN_1801f0cb0(local_7b8,local_7c8,&local_a18);
        fVar87 = fStack_7dc;
        fVar52 = fStack_7e0;
        fVar92 = fStack_7e4;
        fVar94 = local_7e8;
        lVar32 = local_928;
        fVar93 = DAT_180b26804;
        local_a04[0] = (float)((int)fVar83 + 1);
        local_9d8 = local_7e8 + *pfVar23;
        fStack_9d4 = fStack_7e4 + pfVar23[1];
        fStack_9d0 = fStack_7e0 + pfVar23[2];
        local_a18 = CONCAT44(fStack_9d4,local_9d8);
        uStack_a10 = CONCAT44(uStack_9cc,fStack_9d0);
        fVar83 = local_968 * (fStack_9d4 - local_a08) * (fStack_9d4 - local_a08) +
                 (local_9d8 - local_a38) * local_968 * (local_9d8 - local_a38) +
                 (fStack_9d0 - local_998._0_4_) * local_968 * (fStack_9d0 - local_998._0_4_);
      } while ((DAT_180b26804 < fVar83) && ((int)local_a04[0] < 10));
      *(bool *)(lVar30 + 0x1c4) = fVar83 <= DAT_180b26804;
      if (fVar93 < fVar83) {
        fVar99 = (local_a08 - fStack_9d4) * (float)local_950;
        fVar95 = (local_998._0_4_ - fStack_9d0) * (float)local_950;
        fVar90 = (local_a38 - local_9d8) * (float)local_950;
        fVar80 = fVar99 * fVar99 + fVar90 * fVar90 + fVar95 * fVar95;
        auVar55 = rsqrtss(ZEXT416((uint)fVar80),ZEXT416((uint)fVar80));
        fVar78 = auVar55._0_4_;
        fVar78 = _DAT_180b27fa0 * fVar78 * (_DAT_180b28510 - fVar80 * fVar78 * fVar78);
        fStack_9d0 = fVar80 * fVar78 - _DAT_180b268c4;
        local_9d8 = fVar90 * fVar78 * fStack_9d0;
        fStack_9d4 = fVar99 * fVar78 * fStack_9d0;
        fStack_9d0 = fVar95 * fVar78 * fStack_9d0;
        uStack_9cc = 0x7f7fffff;
        *(float *)(lVar30 + 0x1b0) = local_9d8;
        *(float *)(lVar30 + 0x1b4) = fStack_9d4;
        *(float *)(lVar30 + 0x1b8) = fStack_9d0;
        *(undefined4 *)(lVar30 + 0x1bc) = 0x7f7fffff;
      }
      else {
        *(undefined8 *)(lVar30 + 0x1b0) = 0;
        *(undefined8 *)(lVar30 + 0x1b8) = 0;
      }
      cVar35 = -1;
      cVar34 = *(char *)(lVar30 + 0xa4);
      fVar78 = (float)local_9f8._0_4_;
      fVar80 = (float)local_9f8._4_4_;
      fVar95 = (float)uStack_9f0;
      fVar99 = uStack_9f0._4_4_;
      uVar33 = (ulonglong)local_a28;
      local_a47 = cVar34;
      if (0 < (int)local_a28) {
        do {
          local_950 = uVar33;
          local_928 = (longlong)cVar34;
          lVar30 = local_928 * 0x1b0;
          bVar2 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar30);
          local_a47 = cVar34;
          if ('\0' < (char)bVar2) {
            lVar31 = 0;
            uVar33 = (ulonglong)bVar2;
            do {
              cVar34 = *(char *)(lVar31 + *(longlong *)
                                           (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar30));
              if (cVar34 != cVar35) {
                pfVar23 = (float *)FUN_180266c00(lVar32,cVar34,param_6);
                lVar29 = (longlong)cVar34;
                fVar90 = pfVar23[1];
                fVar82 = pfVar23[2];
                fVar84 = pfVar23[3];
                local_4e8[lVar29 * 4] = *pfVar23;
                local_4e8[lVar29 * 4 + 1] = fVar90;
                *(float *)(&uStack_4e0 + lVar29 * 2) = fVar82;
                *(float *)((longlong)&uStack_4e0 + lVar29 * 0x10 + 4) = fVar84;
              }
              lVar31 = lVar31 + 1;
              uVar33 = uVar33 - 1;
            } while (uVar33 != 0);
          }
          cVar34 = *(char *)(local_928 + 0x100 + param_6);
          uVar33 = local_950 - 1;
          cVar35 = local_a47;
        } while (local_950 - 1 != 0);
        local_950 = 0;
        lVar30 = local_958;
        lVar31 = local_888;
        local_a47 = cVar34;
      }
      local_948 = fVar78;
      fStack_944 = fVar80;
      fStack_940 = fVar95;
      fStack_93c = fVar99;
      local_938 = CONCAT44(fVar92,fVar94);
      uStack_930 = CONCAT44(fVar87,fVar52);
      uVar36 = local_a28;
      if (local_a48 == -1) {
      }
      else {
        pfVar23 = (float *)FUN_1801f0cb0(&local_948,local_7c8,&local_898);
        fVar94 = local_7e8 + *pfVar23;
        fVar92 = fStack_7e4 + pfVar23[1];
        fVar52 = fStack_7e0 + pfVar23[2];
        fVar87 = 3.4028235e+38;
        local_938 = CONCAT44(fVar92,fVar94);
        uStack_930 = CONCAT44(0x7f7fffff,fVar52);
        uStack_9cc = 0x7f7fffff;
        fVar80 = (float)local_908._4_4_ * fStack_9bc * fVar5 + fStack_8fc * fStack_9c4 * fVar5 +
                 (local_9c8 * (float)local_908._0_4_ - fStack_900 * fStack_9c0);
        fVar95 = fStack_900 * fStack_9c4 * fVar6 + fStack_8fc * fStack_9c0 * fVar6 +
                 (local_9c8 * (float)local_908._4_4_ - (float)local_908._0_4_ * fStack_9bc);
        fVar99 = (float)local_908._0_4_ * fStack_9c0 * fVar7 + fStack_8fc * fStack_9bc * fVar7 +
                 (local_9c8 * fStack_900 - (float)local_908._4_4_ * fStack_9c4);
        fVar78 = fStack_900 * fStack_9bc * fVar79 + (float)local_908._4_4_ * fStack_9c0 * fVar79 +
                 (local_9c8 * fStack_8fc - (float)local_908._0_4_ * fStack_9c4);
        local_9d8 = fVar94;
        fStack_9d4 = fVar92;
        fStack_9d0 = fVar52;
      }
      local_a24 = uVar36 - 1;
      local_8f8 = (longlong)(int)local_a24;
      if (-1 < (int)local_a24) {
        pfVar23 = local_6e8 + local_8f8 * 8;
        pfVar26 = (float *)((local_8f8 + 0xb) * 0x10 + lVar30);
        fStack_9bc = 3.4028235e+38;
        fVar93 = _DAT_180b28430;
        fVar60 = _UNK_180b28434;
        fVar62 = _UNK_180b28438;
        fVar65 = _UNK_180b2843c;
        fVar90 = ram0x000180b27bc0;
        fVar82 = _UNK_180b27bc4;
        fVar84 = _UNK_180b27bc8;
        fVar83 = _UNK_180b27bcc;
        local_918 = fStack_8fc;
        fStack_914 = fStack_8fc;
        fStack_910 = fStack_8fc;
        fStack_90c = (float)local_908._4_4_;
        local_868 = (float)local_908._4_4_;
        fStack_864 = fStack_900;
        fStack_860 = (float)local_908._0_4_;
        fStack_85c = fStack_900;
        local_858 = fStack_900;
        fStack_854 = (float)local_908._0_4_;
        fStack_850 = (float)local_908._4_4_;
        fStack_84c = (float)local_908._0_4_;
        do {
          fVar85 = _UNK_180b2851c;
          fVar66 = _UNK_180b28518;
          fVar63 = _UNK_180b28514;
          fVar53 = _DAT_180b28510;
          fVar61 = _UNK_180b27fac;
          fVar54 = _UNK_180b27fa8;
          fVar89 = _UNK_180b27fa4;
          fVar86 = _DAT_180b27fa0;
          uVar33 = (ulonglong)local_a24;
          cVar34 = *(char *)(lVar30 + 0xa4);
          cVar3 = cVar34;
          if (0 < (int)local_a24) {
            do {
              cVar35 = cVar3;
              cVar3 = *(char *)((longlong)cVar35 + 0x100 + param_6);
              uVar33 = uVar33 - 1;
            } while (uVar33 != 0);
          }
          uStack_9a0 = CONCAT44(fVar87,fVar52);
          local_9b8 = fVar78;
          fStack_9b4 = fVar80;
          fStack_9b0 = fVar95;
          fStack_9ac = fVar99;
          local_998 = pfVar23;
          local_9a8._0_4_ = fVar94;
          local_9a8._4_4_ = fVar92;
          pfVar27 = (float *)FUN_1801f0cb0(&local_9b8,local_7c8,pfVar23 + 4);
          fVar51 = fStack_7cc;
          fVar50 = fStack_7d0;
          fVar77 = fStack_7d4;
          fVar76 = local_7d8;
          fVar87 = fStack_9bc;
          fVar88 = *pfVar23;
          fVar91 = pfVar23[1];
          fVar74 = pfVar23[2];
          fVar75 = pfVar23[3];
          auVar69._4_4_ = fVar95;
          auVar69._0_4_ = fVar80;
          auVar69._8_4_ = fVar99;
          auVar69._12_4_ = fVar78;
          local_968 = (float)local_9a8;
          local_974 = local_9a8._4_4_;
          fVar52 = (float)uStack_930 + pfVar27[2];
          fVar94 = (float)local_938 + *pfVar27;
          fVar92 = local_938._4_4_ + pfVar27[1];
          fVar81 = (float)uStack_9a0;
          local_950 = CONCAT44(local_950._4_4_,(float)uStack_9a0);
          local_938 = CONCAT44(fVar92,fVar94);
          uStack_930 = CONCAT44(fStack_9bc,fVar52);
          fVar100 = fVar99 * fVar75 * fVar79 + fVar95 * fVar74 * fVar79 +
                    (fVar88 * fVar78 - fVar80 * fVar91);
          fVar97 = fVar95 * fVar75 * fVar5 + fVar78 * fVar91 * fVar5 +
                   (fVar88 * fVar80 - fVar99 * fVar74);
          fVar98 = fVar99 * fVar91 * fVar6 + fVar78 * fVar74 * fVar6 +
                   (fVar88 * fVar95 - fVar80 * fVar75);
          fVar88 = fVar80 * fVar74 * fVar7 + fVar78 * fVar75 * fVar7 +
                   (fVar88 * fVar99 - fVar95 * fVar91);
          local_9c8 = fVar94;
          fStack_9c4 = fVar92;
          fStack_9c0 = fVar52;
          if (cVar3 == cVar34) {
            auVar18._4_4_ = fStack_7d4;
            auVar18._0_4_ = local_7d8;
            auVar18._8_4_ = fStack_7d0;
            auVar18._12_4_ = fStack_7cc;
            local_9d8 = fVar94 - (float)local_9a8;
            fStack_9d4 = fVar92 - local_9a8._4_4_;
            uStack_9cc = 0x7f7fffff;
            fStack_9d0 = fVar52 - (float)uStack_9a0;
            FUN_1802c7840(&local_9b8,&local_828,&local_9d8);
            auVar69._0_8_ = auVar18._8_8_;
            auVar69._8_4_ = fVar77;
            auVar69._12_4_ = fVar77;
            *pfVar23 = fVar99 * fVar51 * fVar65 + fVar76 * fVar78 * fVar65 +
                       fVar95 * fVar50 + fVar80 * fVar77;
            pfVar23[1] = fVar95 * fVar51 * fVar93 + fVar76 * fVar80 * fVar93 +
                         fVar78 * fVar77 + fVar99 * fVar50;
            pfVar23[2] = fVar99 * fVar77 * fVar60 + fVar76 * fVar95 * fVar60 +
                         fVar78 * fVar50 + fVar80 * fVar51;
            pfVar23[3] = fVar80 * fVar50 * fVar62 + fVar76 * fVar99 * fVar62 +
                         fVar78 * fVar51 + fVar95 * fVar77;
            *(ulonglong *)(pfVar23 + 4) = CONCAT44(fStack_824,local_828);
            *(ulonglong *)(pfVar23 + 6) = CONCAT44(uStack_81c,fStack_820);
            fVar100 = fVar76;
            fVar97 = fVar77;
            fVar98 = fVar50;
            fVar88 = fVar51;
          }
          fVar74 = *pfVar23;
          fVar75 = pfVar23[1];
          fVar76 = pfVar23[2];
          fVar77 = pfVar23[3];
          local_928 = (longlong)cVar3;
          fVar50 = fVar77 * fVar77 + fVar74 * fVar74;
          fVar51 = fVar76 * fVar76 + fVar75 * fVar75;
          fVar64 = fVar50 + fVar75 * fVar75 + fVar76 * fVar76;
          fVar67 = fVar51 + fVar74 * fVar74 + fVar77 * fVar77;
          auVar39._0_4_ = fVar51 + fVar50 + fVar90;
          auVar39._4_4_ = fVar50 + fVar51 + fVar82;
          auVar39._8_4_ = fVar64 + fVar84;
          auVar39._12_4_ = fVar67 + fVar83;
          auVar55 = *(undefined1 (*) [16])(lVar32 + (local_928 + 0x82) * 0x10);
          fVar82 = auVar55._0_4_;
          fVar84 = auVar55._4_4_;
          fVar83 = auVar55._8_4_;
          fVar91 = auVar55._12_4_;
          auVar70 = rsqrtps(auVar69,auVar39);
          fVar90 = *(float *)(local_958 + 0x1dc);
          fVar68 = auVar70._0_4_;
          fVar71 = auVar70._4_4_;
          fVar72 = auVar70._8_4_;
          fVar73 = auVar70._12_4_;
          uStack_840._0_4_ = fVar84;
          _local_848 = auVar55._8_8_;
          uStack_840._4_4_ = fVar91;
          fVar74 = fVar74 * (fVar53 - fVar68 * fVar68 * (fVar51 + fVar50)) * fVar86 * fVar68;
          fVar75 = fVar75 * (fVar63 - fVar71 * fVar71 * (fVar50 + fVar51)) * fVar89 * fVar71;
          fVar76 = fVar76 * (fVar66 - fVar72 * fVar72 * fVar64) * fVar54 * fVar72;
          fVar77 = fVar77 * (fVar85 - fVar73 * fVar73 * fVar67) * fVar61 * fVar73;
          fVar53 = fVar74 * fVar84 * fVar93 + fVar77 * fVar83 * fVar93 +
                   fVar76 * fVar91 + fVar75 * fVar82;
          fVar63 = fVar74 * fVar83 * fVar60 + fVar75 * fVar91 * fVar60 +
                   fVar77 * fVar84 + fVar76 * fVar82;
          fVar66 = fVar74 * fVar91 * fVar62 + fVar76 * fVar84 * fVar62 +
                   fVar75 * fVar83 + fVar77 * fVar82;
          fVar85 = fVar74 * fVar82 * fVar65 + fVar77 * fVar91 * fVar65 +
                   fVar75 * fVar84 + fVar76 * fVar83;
          fVar86 = fVar85;
          fVar89 = fVar53;
          fVar54 = fVar63;
          fVar61 = fVar66;
          local_878 = fVar91;
          fStack_874 = fVar84;
          fStack_870 = fVar83;
          fStack_86c = fVar84;
          local_838 = fVar82;
          fStack_834 = fVar82;
          fStack_830 = fVar82;
          fStack_82c = fVar83;
          if ((fVar90 < DAT_180b27310) && (cVar3 != cVar34)) {
            fVar74 = *pfVar26;
            fVar75 = pfVar26[1];
            fVar76 = pfVar26[2];
            fVar77 = pfVar26[3];
            fStack_8c4 = fVar76 * fVar66 * fVar93 + fVar85 * fVar75 * fVar93 +
                         fVar74 * fVar53 + fVar77 * fVar63;
            fStack_8c0 = fVar77 * fVar53 * fVar60 + fVar85 * fVar76 * fVar60 +
                         fVar74 * fVar63 + fVar75 * fVar66;
            fStack_8bc = fVar75 * fVar63 * fVar62 + fVar85 * fVar77 * fVar62 +
                         fVar74 * fVar66 + fVar76 * fVar53;
            local_8c8 = fVar77 * fVar66 * fVar65 + fVar85 * fVar74 * fVar65 +
                        fVar76 * fVar63 + fVar75 * fVar53;
            uVar21 = FUN_180737a60(local_788,local_a04,&local_8c8);
            if (DAT_180b27104 < local_a04[0]) {
              local_a04[0] = DAT_180b271fc - local_a04[0];
            }
            fVar90 = fVar90 * param_8;
            if (fVar90 < local_a04[0]) {
              fVar90 = fVar90 / local_a04[0];
              fVar86 = fVar74;
              fVar89 = fVar75;
              fVar54 = fVar76;
              fVar61 = fVar77;
              if ((DAT_180b268a0 <= fVar90) &&
                 (fVar86 = fVar85, fVar89 = fVar53, fVar54 = fVar63, fVar61 = fVar66,
                 fVar90 <= DAT_180b26df4)) {
                fVar87 = fVar76 * fVar63;
                fVar94 = fVar77 * fVar66;
                local_708 = _DAT_180b28a50;
                uStack_700 = _UNK_180b28a58;
                auVar56._0_4_ = fVar87 + fVar74 * fVar85;
                auVar56._4_4_ = fVar94 + fVar75 * fVar53;
                auVar56._8_4_ = fVar87 + fVar87;
                auVar56._12_4_ = fVar94 + fVar94;
                auVar57._4_12_ = auVar56._4_12_;
                auVar57._0_4_ = auVar56._0_4_ + auVar56._4_4_;
                local_718 = _DAT_180b283f0;
                uStack_710 = _DAT_180b283f8;
                uVar36 = movmskps(uVar21,auVar57);
                uVar33 = (ulonglong)(uVar36 & 1);
                fVar87 = *(float *)(&local_718 + uVar33 * 2);
                fVar94 = *(float *)(&uStack_710 + uVar33 * 2);
                fVar53 = *(float *)((longlong)&local_718 + uVar33 * 0x10 + 4) * fVar53;
                fVar66 = *(float *)((longlong)&uStack_710 + uVar33 * 0x10 + 4) * fVar66;
                if (DAT_180b26dfc < (float)((uint)auVar57._0_4_ & DAT_180b28950)) {
                  fVar92 = DAT_180b26e1c - fVar90;
                  fVar86 = fVar92 * fVar74 + fVar90 * fVar87 * fVar85;
                  fVar89 = fVar92 * fVar75 + fVar90 * fVar53;
                  fVar63 = fVar92 * fVar76 + fVar90 * fVar94 * fVar63;
                  fVar66 = fVar92 * fVar77 + fVar90 * fVar66;
                  fVar90 = fVar66 * fVar66 + fVar86 * fVar86;
                  fVar87 = fVar63 * fVar63 + fVar89 * fVar89;
                  fVar54 = fVar90 + fVar89 * fVar89 + fVar63 * fVar63;
                  fVar53 = fVar87 + fVar86 * fVar86 + fVar66 * fVar66;
                  auVar40._0_4_ = fVar87 + fVar90 + ram0x000180b27bc0;
                  auVar40._4_4_ = fVar90 + fVar87 + _UNK_180b27bc4;
                  auVar40._8_4_ = fVar54 + _UNK_180b27bc8;
                  auVar40._12_4_ = fVar53 + _UNK_180b27bcc;
                  auVar55 = rsqrtps(auVar57,auVar40);
                  fVar94 = auVar55._0_4_;
                  fVar92 = auVar55._4_4_;
                  fVar52 = auVar55._8_4_;
                  fVar61 = auVar55._12_4_;
                  fVar86 = fVar86 * (_DAT_180b28510 - fVar94 * fVar94 * (fVar87 + fVar90)) *
                                    _DAT_180b27fa0 * fVar94;
                  fVar89 = fVar89 * (_UNK_180b28514 - fVar92 * fVar92 * (fVar90 + fVar87)) *
                                    _UNK_180b27fa4 * fVar92;
                  fVar54 = fVar63 * (_UNK_180b28518 - fVar52 * fVar52 * fVar54) *
                                    _UNK_180b27fa8 * fVar52;
                  fVar61 = fVar66 * (_UNK_180b2851c - fVar61 * fVar61 * fVar53) *
                                    _UNK_180b27fac * fVar61;
                }
                else {
                  fVar93 = acosf((float)((uint)auVar57._0_4_ & DAT_180b28950));
                  fVar60 = sinf(fVar93);
                  fVar60 = DAT_180b26e1c / fVar60;
                  fVar88 = sinf(fVar93 - fVar93 * fVar90);
                  fVar88 = fVar88 * fVar60;
                  fVar92 = *pfVar26;
                  fVar52 = pfVar26[1];
                  fVar54 = pfVar26[2];
                  fVar61 = pfVar26[3];
                  fVar90 = sinf(fVar93 * fVar90);
                  fVar90 = fVar90 * fVar60;
                  fVar81 = (float)local_950;
                  fVar93 = _DAT_180b28430;
                  fVar60 = _UNK_180b28434;
                  fVar62 = _UNK_180b28438;
                  fVar65 = _UNK_180b2843c;
                  fVar86 = fVar88 * fVar92 + fVar90 * fVar87 * fVar85;
                  fVar89 = fVar88 * fVar52 + fVar90 * fVar53;
                  fVar54 = fVar88 * fVar54 + fVar90 * fVar94 * fVar63;
                  fVar61 = fVar88 * fVar61 + fVar90 * fVar66;
                }
              }
              fVar90 = fVar89 * local_838 * fVar5 + fVar61 * (float)local_848 * fVar5 +
                       (fVar86 * fVar84 - fVar54 * local_878);
              fVar84 = fVar54 * fStack_834 * fVar6 + fVar89 * (float)auStack_844 * fVar6 +
                       (fVar86 * fVar83 - fVar61 * fStack_874);
              fVar83 = fVar61 * fStack_830 * fVar7 + fVar54 * (float)uStack_840 * fVar7 +
                       (fVar86 * fVar91 - fVar89 * fStack_870);
              fVar82 = fVar54 * fStack_82c * fVar79 + fVar61 * uStack_840._4_4_ * fVar79 +
                       (fVar86 * fVar82 - fVar89 * fStack_86c);
              *pfVar23 = fVar82;
              pfVar23[1] = fVar90;
              pfVar23[2] = fVar84;
              pfVar23[3] = fVar83;
              pfVar27 = (float *)FUN_1801f0cb0(&local_9b8,local_798,pfVar23 + 4);
              fVar94 = local_968 + *pfVar27;
              fVar92 = local_974 + pfVar27[1];
              fVar52 = fVar81 + pfVar27[2];
              fVar87 = 3.4028235e+38;
              local_938 = CONCAT44(fVar92,fVar94);
              uStack_930 = CONCAT44(0x7f7fffff,fVar52);
              uStack_8cc = 0x7f7fffff;
              fVar97 = fVar95 * fVar83 * fVar5 + fVar78 * fVar90 * fVar5 +
                       (fVar82 * fVar80 - fVar99 * fVar84);
              fVar98 = fVar99 * fVar90 * fVar6 + fVar78 * fVar84 * fVar6 +
                       (fVar82 * fVar95 - fVar80 * fVar83);
              fVar88 = fVar80 * fVar84 * fVar7 + fVar78 * fVar83 * fVar7 +
                       (fVar82 * fVar99 - fVar95 * fVar90);
              fVar100 = fVar99 * fVar83 * fVar79 + fVar95 * fVar84 * fVar79 +
                        (fVar82 * fVar78 - fVar80 * fVar90);
              local_8d8 = fVar94;
              fStack_8d4 = fVar92;
              fStack_8d0 = fVar52;
            }
          }
          fVar83 = _UNK_180b27bcc;
          fVar84 = _UNK_180b27bc8;
          fVar82 = _UNK_180b27bc4;
          fVar90 = ram0x000180b27bc0;
          lVar30 = (longlong)cVar3;
          *pfVar26 = fVar86;
          pfVar26[1] = fVar89;
          pfVar26[2] = fVar54;
          pfVar26[3] = fVar61;
          fVar78 = DAT_180b26e1c;
          auVar58._0_4_ = fVar97 * local_918;
          auVar58._4_4_ = fVar98 * fStack_914;
          auVar58._8_4_ = fVar88 * fStack_910;
          auVar58._12_4_ = fVar98 * fStack_90c;
          fStack_8c4 = fVar88 * local_868 * fVar93 + fVar100 * (float)local_908._0_4_ * fVar93 +
                       fVar98 * local_858 + auVar58._0_4_;
          fStack_8c0 = fVar97 * fStack_864 * fVar60 + fVar100 * (float)local_908._4_4_ * fVar60 +
                       fVar88 * fStack_854 + auVar58._4_4_;
          fStack_8bc = fVar98 * fStack_860 * fVar62 + fVar100 * fStack_900 * fVar62 +
                       fVar97 * fStack_850 + auVar58._8_4_;
          local_8c8 = fVar88 * fStack_85c * fVar65 + fVar100 * fStack_8fc * fVar65 +
                      fVar97 * fStack_84c + auVar58._12_4_;
          if (6 < lVar31) {
            fVar80 = fStack_8bc * fStack_8bc + local_8c8 * local_8c8;
            fVar95 = fStack_8c0 * fStack_8c0 + fStack_8c4 * fStack_8c4;
            fVar61 = fVar80 + fStack_8c4 * fStack_8c4 + fStack_8c0 * fStack_8c0;
            fVar53 = fVar95 + local_8c8 * local_8c8 + fStack_8bc * fStack_8bc;
            auVar41._0_4_ = fVar95 + fVar80 + fVar90;
            auVar41._4_4_ = fVar80 + fVar95 + fVar82;
            auVar41._8_4_ = fVar61 + fVar84;
            auVar41._12_4_ = fVar53 + fVar83;
            auVar58 = rsqrtps(auVar58,auVar41);
            fVar99 = auVar58._0_4_;
            fVar86 = auVar58._4_4_;
            fVar89 = auVar58._8_4_;
            fVar54 = auVar58._12_4_;
            local_8c8 = local_8c8 *
                        (_DAT_180b28510 - fVar99 * fVar99 * (fVar95 + fVar80)) *
                        _DAT_180b27fa0 * fVar99;
            fStack_8c4 = fStack_8c4 *
                         (_UNK_180b28514 - fVar86 * fVar86 * (fVar80 + fVar95)) *
                         _UNK_180b27fa4 * fVar86;
            fStack_8c0 = fStack_8c0 *
                         (_UNK_180b28518 - fVar89 * fVar89 * fVar61) * _UNK_180b27fa8 * fVar89;
            fStack_8bc = fStack_8bc *
                         (_UNK_180b2851c - fVar54 * fVar54 * fVar53) * _UNK_180b27fac * fVar54;
          }
          bVar4 = DAT_180b26e1c <= param_9;
          pfVar26[0x20] = local_8c8;
          pfVar26[0x21] = fStack_8c4;
          pfVar26[0x22] = fStack_8c0;
          pfVar26[0x23] = fStack_8bc;
          if (bVar4) {
            FUN_1802675b0(lVar32,cVar3,&local_8c8,param_6);
            if (cVar3 == '\0') {
              uVar38 = *(undefined8 *)(lVar32 + 0x1028);
              fVar78 = (float)*(undefined8 *)(lVar32 + 0x1020) + local_988;
              local_9f8._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(lVar32 + 0x1020) >> 0x20);
              uStack_9f0._0_4_ = (float)uVar38;
              uStack_9f0._4_4_ = (float)((ulonglong)uVar38 >> 0x20);
              auVar10._4_8_ = uVar38;
              auVar10._0_4_ = local_9f8._4_4_;
              auVar47._0_8_ = auVar10._0_8_ << 0x20;
              auVar47._8_4_ = (float)uStack_9f0;
              auVar47._12_4_ = uStack_9f0._4_4_;
              auVar11._4_8_ = auVar47._8_8_;
              auVar11._0_4_ = fVar78;
              auVar48._0_8_ = auVar11._0_8_ << 0x20;
              auVar48._8_4_ = (float)uStack_9f0;
              auVar48._12_4_ = uStack_9f0._4_4_;
              auVar12._4_8_ = auVar48._8_8_;
              auVar12._0_4_ = fVar78;
              auVar49._0_8_ = auVar12._0_8_ << 0x20;
              auVar49._8_4_ = (float)local_9f8._4_4_ + local_978;
              auVar49._12_4_ = uStack_9f0._4_4_;
              auVar46._4_12_ = auVar49._4_12_;
              auVar46._0_4_ = (float)uStack_9f0 + local_9e8;
              goto LAB_1807655a1;
            }
          }
          else {
            if (DAT_180b268a0 <= param_9) {
              if (param_9 <= DAT_180b26df4) {
                fVar80 = local_4e8[lVar30 * 4];
                fVar95 = local_4e8[lVar30 * 4 + 1];
                fVar99 = *(float *)(&uStack_4e0 + lVar30 * 2);
                fVar86 = *(float *)((longlong)&uStack_4e0 + lVar30 * 0x10 + 4);
                fVar89 = fStack_8c0 * fVar99;
                fVar54 = fStack_8bc * fVar86;
                local_708 = _DAT_180b28a50;
                uStack_700 = _UNK_180b28a58;
                auVar59._0_4_ = fVar89 + local_8c8 * fVar80;
                auVar59._4_4_ = fVar54 + fStack_8c4 * fVar95;
                auVar59._8_4_ = fVar89 + fVar89;
                auVar59._12_4_ = fVar54 + fVar54;
                auVar58._4_12_ = auVar59._4_12_;
                auVar58._0_4_ = auVar59._0_4_ + auVar59._4_4_;
                local_718 = _DAT_180b283f0;
                uStack_710 = _DAT_180b283f8;
                uVar36 = movmskps(cVar3 * 2,auVar58);
                uVar33 = (ulonglong)(uVar36 & 1);
                fVar89 = *(float *)(&local_718 + uVar33 * 2) * local_8c8;
                fVar54 = *(float *)((longlong)&local_718 + uVar33 * 0x10 + 4) * fStack_8c4;
                fVar61 = *(float *)(&uStack_710 + uVar33 * 2) * fStack_8c0;
                fVar53 = *(float *)((longlong)&uStack_710 + uVar33 * 0x10 + 4) * fStack_8bc;
                if (DAT_180b26dfc < (float)((uint)auVar58._0_4_ & DAT_180b28950)) {
                  fVar78 = fVar78 - param_9;
                  local_8c8 = fVar78 * fVar80 + param_9 * fVar89;
                  fStack_8c4 = fVar78 * fVar95 + param_9 * fVar54;
                  fStack_8c0 = fVar78 * fVar99 + param_9 * fVar61;
                  fStack_8bc = fVar78 * fVar86 + param_9 * fVar53;
                  fVar78 = fStack_8bc * fStack_8bc + local_8c8 * local_8c8;
                  fVar80 = fStack_8c0 * fStack_8c0 + fStack_8c4 * fStack_8c4;
                  fVar54 = fVar78 + fStack_8c4 * fStack_8c4 + fStack_8c0 * fStack_8c0;
                  fVar61 = fVar80 + local_8c8 * local_8c8 + fStack_8bc * fStack_8bc;
                  auVar42._0_4_ = fVar80 + fVar78 + fVar90;
                  auVar42._4_4_ = fVar78 + fVar80 + fVar82;
                  auVar42._8_4_ = fVar54 + fVar84;
                  auVar42._12_4_ = fVar61 + fVar83;
                  auVar58 = rsqrtps(auVar58,auVar42);
                  fVar95 = auVar58._0_4_;
                  fVar99 = auVar58._4_4_;
                  fVar86 = auVar58._8_4_;
                  fVar89 = auVar58._12_4_;
                  local_8c8 = local_8c8 *
                              (_DAT_180b28510 - fVar95 * fVar95 * (fVar80 + fVar78)) *
                              _DAT_180b27fa0 * fVar95;
                  fStack_8c4 = fStack_8c4 *
                               (_UNK_180b28514 - fVar99 * fVar99 * (fVar78 + fVar80)) *
                               _UNK_180b27fa4 * fVar99;
                  fStack_8c0 = fStack_8c0 *
                               (_UNK_180b28518 - fVar86 * fVar86 * fVar54) * _UNK_180b27fa8 * fVar86
                  ;
                  fStack_8bc = fStack_8bc *
                               (_UNK_180b2851c - fVar89 * fVar89 * fVar61) * _UNK_180b27fac * fVar89
                  ;
                }
                else {
                  fVar93 = acosf((float)((uint)auVar58._0_4_ & DAT_180b28950));
                  fVar60 = sinf(fVar93);
                  fVar78 = fVar78 / fVar60;
                  fVar60 = sinf(fVar93 - fVar93 * param_9);
                  fVar60 = fVar60 * fVar78;
                  fVar93 = sinf(fVar93 * param_9);
                  fVar93 = fVar93 * fVar78;
                  local_8c8 = fVar60 * fVar80 + fVar93 * fVar89;
                  fStack_8c4 = fVar60 * fVar95 + fVar93 * fVar54;
                  fStack_8c0 = fVar60 * fVar99 + fVar93 * fVar61;
                  fStack_8bc = fVar60 * fVar86 + fVar93 * fVar53;
                  fVar93 = _DAT_180b28430;
                  fVar60 = _UNK_180b28434;
                  fVar62 = _UNK_180b28438;
                  fVar65 = _UNK_180b2843c;
                }
              }
            }
            else {
              local_8c8 = local_4e8[lVar30 * 4];
              fStack_8c4 = local_4e8[lVar30 * 4 + 1];
              fStack_8c0 = *(float *)(&uStack_4e0 + lVar30 * 2);
              fStack_8bc = *(float *)((longlong)&uStack_4e0 + lVar30 * 0x10 + 4);
            }
            fVar78 = fStack_8bc * fStack_8bc + local_8c8 * local_8c8;
            fVar80 = fStack_8c0 * fStack_8c0 + fStack_8c4 * fStack_8c4;
            fVar54 = fVar78 + fStack_8c4 * fStack_8c4 + fStack_8c0 * fStack_8c0;
            fVar61 = fVar80 + local_8c8 * local_8c8 + fStack_8bc * fStack_8bc;
            auVar43._0_4_ = fVar80 + fVar78 + fVar90;
            auVar43._4_4_ = fVar78 + fVar80 + fVar82;
            auVar43._8_4_ = fVar54 + fVar84;
            auVar43._12_4_ = fVar61 + fVar83;
            auVar55 = rsqrtps(auVar58,auVar43);
            fVar95 = auVar55._0_4_;
            fVar99 = auVar55._4_4_;
            fVar86 = auVar55._8_4_;
            fVar89 = auVar55._12_4_;
            local_8c8 = local_8c8 *
                        (_DAT_180b28510 - fVar95 * fVar95 * (fVar80 + fVar78)) *
                        _DAT_180b27fa0 * fVar95;
            fStack_8c4 = fStack_8c4 *
                         (_UNK_180b28514 - fVar99 * fVar99 * (fVar78 + fVar80)) *
                         _UNK_180b27fa4 * fVar99;
            fStack_8c0 = fStack_8c0 *
                         (_UNK_180b28518 - fVar86 * fVar86 * fVar54) * _UNK_180b27fa8 * fVar86;
            fStack_8bc = fStack_8bc *
                         (_UNK_180b2851c - fVar89 * fVar89 * fVar61) * _UNK_180b27fac * fVar89;
            FUN_1802675b0(lVar32,cVar3,&local_8c8,param_6);
            if (cVar3 == '\0') {
              fVar78 = *(float *)(lVar32 + 0x1028);
              uVar21 = *(undefined4 *)(lVar32 + 0x102c);
              auVar19._4_8_ = uStack_9f0;
              auVar19._0_4_ = *(float *)(lVar32 + 0x1024);
              local_9f8 = (undefined1  [8])(auVar19._0_8_ << 0x20);
              uStack_9f0._0_4_ = fVar78;
              uStack_9f0._4_4_ = (float)uVar21;
              fVar80 = local_988 * param_9 + *(float *)(lVar32 + 0x1020);
              auVar8._4_8_ = local_9f8._8_8_;
              auVar8._0_4_ = fVar80;
              auVar44._0_8_ = auVar8._0_8_ << 0x20;
              auVar44._8_4_ = fVar78;
              auVar44._12_4_ = uVar21;
              auVar9._4_8_ = auVar44._8_8_;
              auVar9._0_4_ = fVar80;
              auVar45._0_8_ = auVar9._0_8_ << 0x20;
              auVar45._8_4_ = *(float *)(lVar32 + 0x1024) + local_978 * param_9;
              auVar45._12_4_ = uVar21;
              auVar46._4_12_ = auVar45._4_12_;
              auVar46._0_4_ = fVar78 + local_9e8 * param_9;
LAB_1807655a1:
              *(ulonglong *)(lVar32 + 0x800) =
                   *(ulonglong *)(lVar32 + 0x800) | *(ulonglong *)(lVar32 + 0x810);
              uStack_9f0._4_4_ = auVar46._12_4_;
              local_9f8 = auVar46._4_8_;
              uStack_9f0._0_4_ = (float)auVar46._0_4_;
              *(undefined1 (*) [16])(lVar32 + 0x1020) = _local_9f8;
            }
          }
          lVar30 = local_928 * 0x1b0;
          bVar2 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar30);
          if ('\x01' < (char)bVar2) {
            lVar31 = 0;
            uVar33 = (ulonglong)bVar2;
            do {
              cVar34 = *(char *)(lVar31 + *(longlong *)
                                           (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar30));
              if (cVar34 != cVar35) {
                FUN_1802675b0(lVar32,cVar34,local_4e8 + (longlong)cVar34 * 4,param_6);
              }
              lVar31 = lVar31 + 1;
              uVar33 = uVar33 - 1;
              pfVar23 = local_998;
            } while (uVar33 != 0);
          }
          pfVar23 = pfVar23 + -8;
          local_a24 = local_a24 - 1;
          local_8f8 = local_8f8 + -1;
          pfVar26 = pfVar26 + -4;
          lVar30 = local_958;
          lVar31 = local_888;
          fVar78 = fVar100;
          fVar80 = fVar97;
          fVar95 = fVar98;
          fVar99 = fVar88;
        } while (-1 < local_8f8);
      }
    }
  }
  return;
}



