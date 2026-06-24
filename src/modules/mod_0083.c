/* Module 83: address range 0x18076e0f0 .. 0x180780720 */
/* 159 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18076e0f0 @ 0x18076e0f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18076e0f0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,float param_11,float param_12,
                  float param_13,float param_14,float *param_15,undefined8 param_16,
                  undefined4 param_17,float param_18,float param_19,char param_20,longlong param_21,
                  undefined1 *param_22,longlong param_23)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float *pfVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined *puVar15;
  undefined1 uVar16;
  char cVar17;
  undefined1 uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  undefined **ppuVar21;
  longlong lVar22;
  float *pfVar23;
  longlong lVar24;
  float *pfVar25;
  undefined1 *puVar26;
  char *pcVar27;
  int iVar28;
  float *pfVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 local_res8;
  longlong local_res10;
  longlong local_res18;
  char cStack00000000000000a1;
  undefined8 in_stack_fffffffffffffc88;
  undefined4 uVar40;
  undefined8 local_328;
  undefined8 uStack_320;
  float local_318;
  float fStack_314;
  float fStack_310;
  float local_308;
  float fStack_304;
  float fStack_300;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float local_2d8 [4];
  undefined8 local_2c8;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined4 uStack_2ac;
  float local_2a8;
  float fStack_2a4;
  float local_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float local_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float local_280;
  float fStack_27c;
  longlong local_278;
  float local_270;
  float fStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  undefined4 uStack_254;
  float local_250;
  float fStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  float local_240;
  float fStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  float local_230;
  float fStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  float local_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float local_210;
  float fStack_20c;
  float fStack_208;
  undefined4 uStack_204;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  undefined4 local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 local_118;
  undefined4 local_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 local_f8 [16];
  undefined1 local_e8 [176];
  
  fVar34 = param_14;
  uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffffc88 >> 0x20);
  lVar19 = *(longlong *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(lVar19 + 0x80);
  uVar4 = *(undefined8 *)(lVar19 + 0x88);
  uVar5 = *(undefined8 *)(lVar19 + 0x70);
  uVar6 = *(undefined8 *)(lVar19 + 0x78);
  uVar7 = *(undefined8 *)(lVar19 + 0xa0);
  uVar8 = *(undefined8 *)(lVar19 + 0xa8);
  uVar9 = *(undefined8 *)(lVar19 + 0x90);
  uVar10 = *(undefined8 *)(lVar19 + 0x98);
  local_res8 = *(undefined **)param_15;
  local_res10 = param_2;
  local_res18 = param_3;
  uVar32 = FUN_1809dd4e0((uint)param_14 ^ DAT_180b28980);
  fVar31 = DAT_180b26e1c;
  local_1a8 = (float)((ulonglong)uVar32 >> 0x20);
  fStack_1a4 = (float)uVar32;
  lVar19 = *(longlong *)(param_1 + 0x10);
  fVar38 = local_1a8 * (float)local_res8 - fStack_1a4 * local_res8._4_4_;
  fVar37 = fStack_1a4 * (float)local_res8 + local_1a8 * local_res8._4_4_;
  if (0.0 <= fVar37) {
    fVar36 = *(float *)(lVar19 + 0x9c);
  }
  else {
    fVar36 = *(float *)(lVar19 + 0x98);
  }
  if (0.0 <= fVar37) {
    fVar39 = *(float *)(lVar19 + 0x90);
  }
  else {
    fVar39 = *(float *)(lVar19 + 0x94);
  }
  fVar33 = DAT_180b26e1c / *(float *)(*(longlong *)(lVar19 + 8) + 0x188);
  fVar36 = (SQRT((fVar38 / fVar39) * (fVar38 / fVar39) + (fVar37 / fVar36) * (fVar37 / fVar36)) *
           fVar33) / param_11;
  if (DAT_180b27244 <= fVar36) {
    fVar36 = DAT_180b27244;
  }
  if (fVar36 < fVar33) {
    fVar36 = fVar36 * DAT_180b26b00 + fVar33 * DAT_180b26d1c;
  }
  pfVar12 = (float *)CONCAT44(param_5._4_4_,(float)param_5);
  fVar36 = fVar36 * param_12;
  fVar39 = pfVar12[1];
  fVar33 = pfVar12[2];
  fStack_1a0 = fStack_1a4;
  fStack_19c = fStack_1a4;
  local_198 = fStack_1a4;
  fStack_194 = local_1a8;
  fVar30 = atan2f(pfVar12[8] - (((pfVar12[4] + pfVar12[3] + pfVar12[7]) - pfVar12[5]) - pfVar12[6]),
                  fVar39 - fVar33);
  uVar32 = FUN_1809dd4e0(fVar30);
  if (0.0 <= fVar39 - fVar33) {
    lVar19 = FUN_180758420(*(undefined8 *)(lVar19 + 0x18));
    fVar39 = *(float *)(lVar19 + 8);
  }
  else {
    lVar19 = FUN_180758420(*(undefined8 *)(lVar19 + 0x20));
    fVar39 = *(float *)(lVar19 + 8);
  }
  lVar19 = FUN_180758420();
  puVar26 = param_22;
  cVar17 = param_20;
  uVar14 = param_10;
  uVar2 = param_9;
  uVar1 = param_7;
  fVar33 = DAT_180b2721c;
  pfVar29 = (float *)(param_1 + 0x74);
  fVar30 = *(float *)(lVar19 + 8) * (float)((ulonglong)uVar32 >> 0x20);
  fVar39 = (float)uVar32 * fVar39;
  fVar37 = (fVar31 / (SQRT(fVar30 * fVar30 + fVar39 * fVar39) * fVar36)) *
           SQRT(fVar37 * fVar37 + fVar38 * fVar38);
  if (*(float *)(param_1 + 4) == 0.0) {
    *pfVar29 = fVar37;
  }
  else {
    fVar38 = *(float *)(param_2 + 0x38) * DAT_180b2721c;
    if (fVar31 <= fVar38) {
      fVar38 = fVar31;
    }
    *pfVar29 = fVar38 * (fVar37 - *pfVar29) + *pfVar29;
  }
  if (*(float *)(param_1 + 4) == 0.0) {
    *(float *)(param_1 + 0xd8) = fVar37;
  }
  else {
    fVar33 = *(float *)(param_2 + 0x38) * fVar33;
    if (fVar31 <= fVar33) {
      fVar33 = fVar31;
    }
    *(float *)(param_1 + 0xd8) =
         fVar33 * (fVar37 - *(float *)(param_1 + 0xd8)) + *(float *)(param_1 + 0xd8);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  FUN_180756950(*(undefined8 *)(param_1 + 0x10),param_2,local_res18,param_4,pfVar12,param_6,
                CONCAT44(uVar40,fVar34),param_7,param_8,param_9,param_10,
                *(undefined4 *)(param_1 + 4),(undefined8 *)(param_1 + 0x18),param_20,param_22);
  if (cVar17 != '\0') {
    lVar19 = 2;
    local_278 = 2;
    puVar20 = &local_2c8;
    do {
      pointer_init_null(puVar20);
      puVar20 = puVar20 + 1;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    iVar28 = 0;
    uVar32 = FUN_1809dd4e0(fVar34);
    uVar13 = param_6;
    fVar38 = (float)((ulonglong)uVar32 >> 0x20);
    fVar37 = (float)uVar32;
    pfVar23 = (float *)&local_2c8;
    fStack_100 = fVar37;
    fStack_fc = fVar37;
    local_118 = uVar32;
    uVar11 = uVar32;
    do {
      local_108 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uStack_104 = (undefined4)uVar11;
      puVar20 = (undefined8 *)
                FUN_18076fec0(param_1,&param_5,*(undefined8 *)(local_res10 + 0x248),iVar28,*puVar26,
                              pfVar12,uVar13,fVar34,*pfVar29,uVar1,uVar2,uVar14);
      lVar19 = param_23;
      fVar33 = DAT_180b27584;
      iVar28 = iVar28 + 1;
      pfVar29 = pfVar29 + 0x19;
      puVar26 = puVar26 + 1;
      *(undefined8 *)pfVar23 = *puVar20;
      fVar39 = pfVar23[1];
      pfVar23[1] = fVar38 * fVar39 + fVar37 * *pfVar23;
      *pfVar23 = fVar38 * *pfVar23 - fVar37 * fVar39;
      uVar11 = CONCAT44(local_108,uStack_104);
      pfVar23 = pfVar23 + 2;
    } while (iVar28 < 2);
    fVar34 = *(float *)(param_1 + 0xf0);
    fVar36 = fVar31 / fVar36;
    if (*(char *)(param_1 + 0xf6) == '\0') {
      fVar37 = 0.0;
    }
    else {
      fVar37 = fVar34 * DAT_180b269d0;
    }
    fVar38 = *(float *)(param_1 + 0xe0);
    local_2d8[2] = *(float *)(param_1 + 0xec);
    lVar24 = 0;
    if ((fVar38 + fVar37 < local_2d8[2]) || (*(char *)(param_1 + 0x79) == '\0')) {
      uVar18 = 0;
    }
    else {
      uVar18 = 1;
    }
    if (*(char *)(param_1 + 0xf6) == '\0') {
      fVar37 = 0.0;
    }
    else {
      fVar37 = fVar34 * DAT_180b269d0;
    }
    pfVar29 = (float *)(param_1 + 0xf0);
    if (fVar38 + fVar37 < local_2d8[2]) {
      local_2d8[2] = local_2d8[2] - fVar38;
    }
    else {
      local_2d8[2] = *(float *)(param_1 + 0xe8);
    }
    if (0.0 < fVar34) {
      local_2d8[2] = local_2d8[2] / fVar34;
    }
    local_2d8[0] = *(float *)(param_1 + 0xe4);
    param_5._0_4_ = local_2d8[2] * fVar36;
    if (0.0 < fVar34) {
      local_2d8[0] = local_2d8[0] / fVar34;
      fVar38 = fVar38 / fVar34;
    }
    local_2d8[0] = local_2d8[0] - fVar38;
    if (fVar31 <= param_13) {
      param_5._0_4_ = 0.0;
    }
    if (0.0 < param_13) {
      param_5._0_4_ = (fVar31 - param_13) * (float)param_5;
    }
    if (*(char *)(param_1 + 0x10e) == '\0') {
      fVar34 = 0.0;
    }
    else {
      fVar34 = *(float *)(param_1 + 0x108) * DAT_180b269d0;
    }
    fVar37 = *(float *)(param_1 + 0xf8);
    local_2d8[3] = *(float *)(param_1 + 0x104);
    if ((fVar37 + fVar34 < local_2d8[3]) || (*(char *)(param_1 + 0xdd) == '\0')) {
      uVar16 = 0;
    }
    else {
      uVar16 = 1;
    }
    fVar34 = *(float *)(param_1 + 0x108);
    param_11._0_2_ = CONCAT11(uVar16,uVar18);
    if (*(char *)(param_1 + 0x10e) == '\0') {
      fVar38 = 0.0;
    }
    else {
      fVar38 = fVar34 * DAT_180b269d0;
    }
    if (fVar37 + fVar38 < local_2d8[3]) {
      local_2d8[3] = local_2d8[3] - fVar37;
    }
    else {
      local_2d8[3] = *(float *)(param_1 + 0x100);
    }
    if (0.0 < fVar34) {
      local_2d8[3] = local_2d8[3] / fVar34;
    }
    local_2d8[1] = *(float *)(param_1 + 0xfc);
    param_5._4_4_ = local_2d8[3] * fVar36;
    if (0.0 < fVar34) {
      local_2d8[1] = local_2d8[1] / fVar34;
      fVar37 = fVar37 / fVar34;
    }
    local_2d8[1] = local_2d8[1] - fVar37;
    if (fVar31 <= param_13) {
      param_5._4_4_ = 0.0;
    }
    if (0.0 < param_13) {
      param_5._4_4_ = (fVar31 - param_13) * param_5._4_4_;
    }
    if ((param_23 != 0) && (DAT_180b27584 == *(float *)(param_1 + 0x148))) {
      uVar11 = *(undefined8 *)(param_23 + 0x78);
      *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_23 + 0x70);
      *(undefined8 *)(param_1 + 0x118) = uVar11;
      uVar11 = *(undefined8 *)(param_23 + 0x88);
      *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_23 + 0x80);
      *(undefined8 *)(param_1 + 0x128) = uVar11;
      uVar11 = *(undefined8 *)(param_23 + 0x98);
      *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_23 + 0x90);
      *(undefined8 *)(param_1 + 0x138) = uVar11;
      uVar40 = *(undefined4 *)(param_23 + 0xa4);
      uVar1 = *(undefined4 *)(param_23 + 0xa8);
      uVar2 = *(undefined4 *)(param_23 + 0xac);
      *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_23 + 0xa0);
      *(undefined4 *)(param_1 + 0x144) = uVar40;
      *(undefined4 *)(param_1 + 0x148) = uVar1;
      *(undefined4 *)(param_1 + 0x14c) = uVar2;
    }
    param_20 = *(undefined1 *)(param_1 + 0x50);
    cStack00000000000000a1 = *(char *)(param_1 + 0xb4);
    local_138 = FUN_1809dd4e0(param_17);
    fVar34 = (float)local_138;
    uStack_130 = extraout_XMM0_Dc;
    uStack_12c = extraout_XMM0_Dd;
    pcVar27 = &stack0x000000a1;
    lVar22 = param_21 - (longlong)&param_20;
    local_148 = (float)((ulonglong)local_138 >> 0x20);
    fStack_144 = fVar34;
    fStack_140 = fVar34;
    fStack_13c = fVar34;
    param_21 = lVar22;
    pfVar23 = (float *)(param_1 + 0x38);
    do {
      fVar37 = (float)((ulonglong)uVar32 >> 0x20);
      local_318 = (float)uVar5;
      local_308 = (float)uVar3;
      fStack_314 = (float)((ulonglong)uVar5 >> 0x20);
      fStack_304 = (float)((ulonglong)uVar3 >> 0x20);
      fStack_2e4 = (float)((ulonglong)uVar7 >> 0x20);
      local_2e8 = (float)uVar7;
      if (fVar33 == pfVar23[-4]) {
        fVar34 = *(float *)((longlong)&local_2c8 + lVar24 * 8 + 4);
        local_2a8 = *(float *)(&local_2c8 + lVar24) * local_318 + local_308 * fVar34 + local_2e8;
        fStack_2a4 = *(float *)(&local_2c8 + lVar24) * fStack_314 + fStack_304 * fVar34 + fStack_2e4
        ;
        *(ulonglong *)(pfVar23 + -4) = CONCAT44(fStack_2a4,local_2a8);
        fVar34 = pfVar23[-4];
        local_270 = pfVar23[-4];
        fStack_26c = pfVar23[-3];
        pfVar23[-2] = local_270;
        pfVar23[-1] = fStack_26c;
        *pfVar23 = 1e+30;
        pfVar23[1] = 3.4028235e+38;
        pfVar23[2] = local_270;
        pfVar23[3] = fStack_26c;
        pfVar23[4] = 1e+30;
        pfVar23[5] = 3.4028235e+38;
        uStack_268 = 0x7149f2ca;
        uStack_264 = 0x7f7fffff;
      }
      fStack_310 = (float)uVar6;
      fStack_300 = (float)uVar4;
      local_2f8 = (float)uVar9;
      fStack_2f4 = (float)((ulonglong)uVar9 >> 0x20);
      fStack_2f0 = (float)uVar10;
      fStack_2e0 = (float)uVar8;
      fVar38 = fStack_314;
      if (*(char *)(pfVar23 + 0x10) == '\0') {
        cVar17 = FUN_180369410(fVar34);
        if (cVar17 != '\0') {
          cVar17 = FUN_180369410(param_15);
          if ((cVar17 != '\0') && (fVar31 == *pfVar12)) goto LAB_18076e94a;
        }
      }
      else {
LAB_18076e94a:
        *(undefined1 *)((longlong)pfVar23 + 0x19) = *(undefined1 *)(pfVar23 + 6);
        *(undefined1 *)(pfVar23 + 6) = 0;
        *(undefined8 *)(pfVar23 + 2) = *(undefined8 *)(pfVar23 + -2);
        *(undefined8 *)(pfVar23 + 4) = *(undefined8 *)pfVar23;
        fVar31 = pfVar23[-7];
        fVar34 = pfVar23[-8];
        fVar36 = pfVar23[-6];
        fVar39 = pfVar23[-1] -
                 (fVar38 * fVar34 + fStack_304 * fVar31 + fStack_2f4 * fVar36 + fStack_2e4);
        fVar38 = pfVar23[-2] -
                 (local_318 * fVar34 + local_308 * fVar31 + local_2f8 * fVar36 + local_2e8);
        fVar31 = *pfVar23 -
                 (fStack_310 * fVar34 + fStack_300 * fVar31 + fStack_2f0 * fVar36 + fStack_2e0);
        if (fVar38 * fVar38 + fVar39 * fVar39 + fVar31 * fVar31 < DAT_180b26b00) {
          *(undefined1 *)((longlong)pfVar23 + 0x41) = 1;
        }
        if (*(char *)((longlong)pfVar29 + 6) == '\0') {
          fVar31 = 0.0;
        }
        else {
          fVar31 = *pfVar29 * DAT_180b269d0;
        }
        if ((fVar31 + pfVar29[-4] < pfVar29[-1]) || (*(char *)((longlong)pfVar23 + 0x41) == '\0')) {
          uVar18 = 0;
        }
        else {
          uVar18 = 1;
        }
        *(undefined1 *)((longlong)&param_11 + lVar24) = uVar18;
        fVar31 = DAT_180b26e1c;
        fVar33 = DAT_180b27584;
      }
      if (lVar19 != 0) {
        if (fVar33 == pfVar23[4]) {
          pfVar23[4] = *(float *)(param_1 + 0x148);
        }
        pfVar25 = pfVar23 + 2;
        puVar20 = (undefined8 *)FUN_1801f0e40(param_1 + 0x110,local_f8);
        fVar34 = *pfVar23;
        uVar11 = puVar20[1];
        *(undefined8 *)pfVar25 = *puVar20;
        *(undefined8 *)(pfVar25 + 2) = uVar11;
        fVar38 = pfVar23[3];
        fVar36 = *pfVar25;
        fVar39 = pfVar23[4];
        local_260 = fVar36 * *(float *)(lVar19 + 0x70) + fVar38 * *(float *)(lVar19 + 0x80) +
                    fVar39 * *(float *)(lVar19 + 0x90) + *(float *)(lVar19 + 0xa0);
        fStack_25c = fVar38 * *(float *)(lVar19 + 0x84) + fVar36 * *(float *)(lVar19 + 0x74) +
                     fVar39 * *(float *)(lVar19 + 0x94) + *(float *)(lVar19 + 0xa4);
        fStack_258 = fVar36 * *(float *)(lVar19 + 0x78) + fVar38 * *(float *)(lVar19 + 0x88) +
                     fVar39 * *(float *)(lVar19 + 0x98) + *(float *)(lVar19 + 0xa8);
        uStack_254 = 0x7f7fffff;
        *pfVar25 = local_260;
        pfVar25[1] = fStack_25c;
        pfVar25[2] = fStack_258;
        pfVar25[3] = 3.4028235e+38;
        if (fVar33 == fVar34) {
          *pfVar23 = *(float *)(param_1 + 0x148);
        }
        pfVar25 = pfVar23 + -2;
        puVar20 = (undefined8 *)FUN_1801f0e40(param_1 + 0x110,local_e8);
        uVar11 = puVar20[1];
        *(undefined8 *)pfVar25 = *puVar20;
        *(undefined8 *)(pfVar25 + 2) = uVar11;
        fVar34 = pfVar23[-1];
        fVar38 = *pfVar25;
        fVar36 = *pfVar23;
        local_250 = fVar38 * *(float *)(lVar19 + 0x70) + fVar34 * *(float *)(lVar19 + 0x80) +
                    fVar36 * *(float *)(lVar19 + 0x90) + *(float *)(lVar19 + 0xa0);
        fStack_24c = fVar34 * *(float *)(lVar19 + 0x84) + fVar38 * *(float *)(lVar19 + 0x74) +
                     fVar36 * *(float *)(lVar19 + 0x94) + *(float *)(lVar19 + 0xa4);
        fStack_248 = fVar38 * *(float *)(lVar19 + 0x78) + fVar34 * *(float *)(lVar19 + 0x88) +
                     fVar36 * *(float *)(lVar19 + 0x98) + *(float *)(lVar19 + 0xa8);
        uStack_244 = 0x7f7fffff;
        *pfVar25 = local_250;
        pfVar25[1] = fStack_24c;
        pfVar25[2] = fStack_248;
        pfVar25[3] = 3.4028235e+38;
        lVar22 = param_21;
      }
      if ((param_19 <= 0.0) ||
         (((&param_20)[lVar24] == '\0' &&
          ((*(char *)((longlong)&param_11 + lVar24) == '\0' || (*pcVar27 == '\0')))))) {
        fVar34 = *(float *)((longlong)&param_5 + lVar24 * 4);
        local_res8 = (undefined *)CONCAT44(fVar34 * param_15[1],fVar34 * *param_15);
      }
      else {
        local_res8 = *(undefined **)param_15;
        local_res8._4_4_ = (float)((ulonglong)local_res8 >> 0x20);
        fVar34 = (float)local_res8 * (float)local_res8 + local_res8._4_4_ * local_res8._4_4_;
        if (fVar34 <= DAT_180b267d8) {
          local_res8._0_4_ = 0.0;
          fVar34 = 0.0;
          fVar38 = fVar31;
        }
        else {
          fVar34 = SQRT(fVar34);
          local_res8._0_4_ = (float)local_res8 * (fVar31 / fVar34);
          fVar38 = local_res8._4_4_ * (fVar31 / fVar34);
        }
        fVar36 = *(float *)((longlong)&param_5 + lVar24 * 4);
        fVar39 = fVar34 + param_18;
        fVar34 = (float)((uint)(fVar34 - param_18) & DAT_180b28950) / param_19;
        if (fVar34 <= fVar36) {
          fStack_294 = (fVar36 - fVar34) * param_18 + fVar39 * fVar34 * DAT_180b26c6c;
          local_298 = (float)local_res8 * fStack_294;
          fStack_294 = fVar38 * fStack_294;
          local_res8 = (undefined *)CONCAT44(fStack_294,local_298);
        }
        else {
          fStack_29c = fVar36 * fVar38 * fVar39 * DAT_180b26c6c;
          local_2a0 = fVar36 * (float)local_res8 * fVar39 * DAT_180b26c6c;
          local_res8 = (undefined *)CONCAT44(fStack_29c,local_2a0);
        }
      }
      ppuVar21 = &PTR_180ae1378;
      if (pfVar12[9] + *pfVar12 <= 0.0) {
        ppuVar21 = (undefined **)&local_res8;
      }
      fVar34 = *(float *)((longlong)&local_2c8 + lVar24 * 8 + 4) +
               *(float *)((longlong)ppuVar21 + 4);
      fVar36 = local_148 * (*(float *)(&local_2c8 + lVar24) + *(float *)ppuVar21) -
               (float)local_138 * fVar34;
      fVar38 = (float)local_138 * (*(float *)(&local_2c8 + lVar24) + *(float *)ppuVar21) +
               local_148 * fVar34;
      fVar34 = fStack_314 * fVar36;
      local_290 = local_308 * fVar38 + local_318 * fVar36 + local_2e8;
      fStack_28c = fStack_304 * fVar38 + fVar34 + fStack_2e4;
      *(ulonglong *)(pfVar23 + -4) = CONCAT44(fStack_28c,local_290);
      if ((&param_20)[lVar24] == '\0') {
        fVar34 = pfVar23[-4];
        local_240 = pfVar23[-4];
        fStack_23c = pfVar23[-3];
        uStack_238 = 0x7149f2ca;
        uStack_234 = 0x7f7fffff;
        pfVar23[-2] = local_240;
        pfVar23[-1] = pfVar23[-3];
        *pfVar23 = 1e+30;
        pfVar23[1] = 3.4028235e+38;
      }
      fVar38 = DAT_180b26e1c;
      if ((*(ulonglong *)(local_res18 + 0x810) >>
           ((ulonglong)(byte)(&param_20 + lVar24)[lVar22] & 0x3f) & 1) != 0) {
        if (*(char *)((longlong)&param_11 + lVar24) == '\0') {
          if ((local_2d8[lVar24] <= local_2d8[lVar24 + 2]) ||
             (*(char *)((longlong)pfVar23 + 0x41) == '\0')) {
            fVar34 = fVar31 - *(float *)(local_res10 + 0x38) * DAT_180b2716c;
            if (fVar34 <= 0.0) {
              fVar34 = 0.0;
            }
            uStack_320 = CONCAT44(pfVar23[0xe],pfVar23[0xd] * fVar34);
            local_328 = (undefined *)CONCAT44(pfVar23[0xc] * fVar34,pfVar23[0xb] * fVar34);
            pfVar23[-6] = pfVar23[0xd] * fVar34 + pfVar23[-6];
            pfVar23[-7] = pfVar23[0xc] * fVar34 + pfVar23[-7];
            pfVar23[-8] = pfVar23[0xb] * fVar34 + pfVar23[-8];
            *(undefined **)(pfVar23 + 0xb) = local_328;
            *(undefined8 *)(pfVar23 + 0xd) = uStack_320;
            uVar11 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
            *(ulonglong *)(pfVar23 + 7) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
            *(undefined8 *)(pfVar23 + 9) = uVar11;
          }
          else {
            fVar31 = *(float *)((longlong)&param_5 + lVar24 * 4);
            fVar34 = fVar31 * *param_15;
            fVar31 = fVar31 * param_15[1];
            local_2e8 = local_308 * fVar31 + local_318 * fVar34 + local_2e8;
            fStack_2e4 = fStack_304 * fVar31 + fStack_314 * fVar34 + fStack_2e4;
            fStack_2e0 = fStack_300 * fVar31 + fStack_310 * fVar34 + fStack_2e0;
            fVar37 = fStack_2f4 * fStack_2e0 - fStack_2f0 * fStack_2e4;
            fVar31 = fStack_2f0 * fStack_304 - fStack_2f4 * fStack_300;
            fVar36 = fStack_2f4 * fStack_310 - fStack_2f0 * fStack_314;
            fVar34 = DAT_180b26e1c /
                     ((fStack_300 * fStack_314 - fStack_310 * fStack_304) * local_2f8 +
                     local_308 * fVar36 + local_318 * fVar31);
            local_280 = ((((fStack_304 * fStack_2e0 - fStack_300 * fStack_2e4) * local_2f8 -
                          local_308 * fVar37) - fVar31 * local_2e8) +
                        (local_2f8 * fStack_300 - fStack_2f0 * local_308) * pfVar23[-1] +
                        fVar31 * pfVar23[-2]) * fVar34 - *(float *)(&local_2c8 + lVar24);
            uStack_2ac = 0;
            fVar31 = local_2d8[lVar24];
            fStack_27c = ((local_318 * fVar37 -
                          (fStack_314 * fStack_2e0 - fStack_310 * fStack_2e4) * local_2f8) +
                          (fStack_2f0 * fStack_314 - fStack_2f4 * fStack_310) * local_2e8 +
                         (fStack_2f0 * local_318 - local_2f8 * fStack_310) * pfVar23[-1] +
                         fVar36 * pfVar23[-2]) * fVar34 -
                         *(float *)((longlong)&local_2c8 + lVar24 * 8 + 4);
            fVar34 = (fVar31 - local_2d8[lVar24 + 2]) * (DAT_180b26f04 / fVar31);
            if (DAT_180b26e1c <= fVar34) {
              fVar34 = DAT_180b26e1c;
            }
            fVar37 = fVar34 * (local_280 * local_1a8 - fStack_27c * local_198);
            fVar31 = (fVar31 * DAT_180b26a2c - local_2d8[lVar24 + 2]) * (DAT_180b2728c / fVar31);
            if (fVar31 <= 0.0) {
              fVar31 = 0.0;
            }
            fVar33 = (fStack_27c * local_1a8 + local_280 * local_198) * fVar34;
            fVar36 = *(float *)((longlong)(char)param_22[lVar24] * 0x1b0 + 0x38 +
                               *(longlong *)(*(longlong *)(local_res10 + 0x248) + 0x140));
            pfVar23[-7] = fVar33 + pfVar23[-7];
            fStack_2b0 = fVar31 * fVar36 - fVar31 * pfVar23[-6];
            pfVar23[-8] = fVar37 + pfVar23[-8];
            pfVar23[-6] = fStack_2b0 + pfVar23[-6];
            local_210 = (pfVar23[7] + pfVar23[0xb]) - fVar37;
            fStack_20c = (pfVar23[8] + pfVar23[0xc]) - fVar33;
            fStack_208 = (pfVar23[0xd] + pfVar23[9]) - fStack_2b0;
            pfVar23[0xb] = local_210;
            pfVar23[0xc] = fStack_20c;
            pfVar23[0xd] = fStack_208;
            pfVar23[0xe] = 3.4028235e+38;
            pfVar23[7] = fVar37;
            pfVar23[8] = fVar33;
            pfVar23[9] = fStack_2b0;
            pfVar23[10] = 0.0;
            fVar36 = pfVar23[0xc];
            fVar39 = pfVar23[0xb];
            uStack_204 = 0x7f7fffff;
            _local_2b8 = CONCAT44(fVar33,fVar37);
            uStack_2ac = 0;
            fVar37 = fVar34 * *(float *)(local_res10 + 0x38);
            fVar37 = fVar37 + fVar37;
            if (fVar37 * fVar37 <= fVar36 * fVar36 + fVar39 * fVar39) {
              fVar34 = fVar38 - (fVar34 * DAT_180b27244 + DAT_180b2716c) *
                                *(float *)(local_res10 + 0x38);
              if (fVar34 <= 0.0) {
                fVar34 = 0.0;
              }
              fVar36 = fVar36 * (fVar38 - fVar34);
              fVar39 = (fVar38 - fVar34) * fVar39;
              fVar34 = fVar36 * fVar36 + fVar39 * fVar39;
              if (fVar34 < fVar37 * fVar37) {
                auVar35 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
                fVar33 = auVar35._0_4_;
                fVar34 = _DAT_180b27fa0 * fVar33 * (_DAT_180b28510 - fVar34 * fVar33 * fVar33);
                fVar39 = fVar39 * fVar34 * fVar37;
                fVar36 = fVar36 * fVar34 * fVar37;
              }
              local_328._4_4_ = (float)((ulonglong)*(undefined8 *)(pfVar23 + 0xb) >> 0x20);
              local_328._0_4_ = (float)*(undefined8 *)(pfVar23 + 0xb);
              fVar36 = local_328._4_4_ - fVar36;
              fVar39 = (float)local_328 - fVar39;
              local_328 = (undefined *)CONCAT44(fVar36,fVar39);
            }
            else {
              local_328 = PTR_180ae1378;
              puVar15 = local_328;
              local_328._4_4_ = (float)((ulonglong)PTR_180ae1378 >> 0x20);
              local_328._0_4_ = SUB84(PTR_180ae1378,0);
              fVar39 = (float)local_328;
              fVar36 = local_328._4_4_;
              local_328 = puVar15;
            }
            uStack_320._0_4_ = (float)*(undefined8 *)(pfVar23 + 0xd);
            uStack_320._0_4_ = (float)uStack_320 * (fVar38 - fVar31);
            uStack_320._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(pfVar23 + 0xd) >> 0x20);
            *(undefined **)(pfVar23 + 0xb) = local_328;
            *(undefined8 *)(pfVar23 + 0xd) = uStack_320;
            pfVar23[-8] = fVar39 + pfVar23[-8];
            pfVar23[-7] = fVar36 + pfVar23[-7];
            pfVar23[-6] = (float)uStack_320 + pfVar23[-6];
            lVar22 = param_21;
            fVar31 = fVar38;
            uVar32 = CONCAT44(local_108,(undefined4)local_118);
          }
        }
        else {
          fVar34 = pfVar23[2];
          fVar38 = pfVar23[3];
          fStack_120 = pfVar23[4];
          fStack_11c = pfVar23[5];
          local_1ec = 0;
          local_1f0 = fStack_310;
          local_1e0 = fStack_300;
          local_1d8 = local_2f8;
          local_1d4 = fStack_2f4;
          local_1d0 = fStack_2f0;
          local_1c0 = fStack_2e0;
          local_1f8 = local_318;
          local_1f4 = fStack_314;
          local_1e8 = local_308;
          local_1e4 = fStack_304;
          local_1c8 = local_2e8;
          local_1c4 = fStack_2e4;
          local_1dc = 0;
          local_1cc = 0;
          local_1bc = 0x3f800000;
          pfVar25 = param_15;
          local_128 = fVar34;
          fStack_124 = fVar38;
          matrix4_inverse(&local_1f8,&local_188);
          fVar36 = local_188 * fVar34 + local_178 * fVar38 + local_158;
          fVar39 = local_184 * fVar34 + local_174 * fVar38 + local_154;
          fStack_214 = local_17c * fVar34 + local_16c * fVar38 + local_14c;
          fStack_218 = *(float *)((longlong)(char)param_22[lVar24] * 0x1b0 + 0x38 +
                                 *(longlong *)(*(longlong *)(local_res10 + 0x248) + 0x140));
          local_220 = fVar36 * local_1a8 - fVar39 * local_198;
          fStack_21c = fVar39 * local_1a8 + fVar36 * local_198;
          fStack_228 = fStack_218 - pfVar23[-6];
          local_230 = local_220 - pfVar23[-8];
          fStack_22c = fStack_21c - pfVar23[-7];
          uStack_224 = 0x7f7fffff;
          pfVar23[0xb] = local_230;
          pfVar23[0xc] = fStack_22c;
          pfVar23[0xd] = fStack_228;
          pfVar23[0xe] = 3.4028235e+38;
          fVar36 = _UNK_180ae266c;
          fVar38 = DAT_180ae2668;
          fVar34 = DAT_180ae2664;
          fVar33 = SQRT(pfVar23[0xc] * pfVar23[0xc] + pfVar23[0xb] * pfVar23[0xb]);
          fVar39 = DAT_180b26a2c;
          if (*(char *)((longlong)pfVar23 + 0x19) != '\0') {
            fVar39 = DAT_180b26b48;
          }
          pfVar23[7] = DAT_180ae2660;
          pfVar23[8] = fVar34;
          pfVar23[9] = fVar38;
          pfVar23[10] = fVar36;
          cVar17 = FUN_18038f5f0(pfVar25);
          lVar22 = param_21;
          if ((cVar17 == '\0') || (fVar33 <= fVar39)) {
            *(ulonglong *)(pfVar23 + -8) = CONCAT44(fStack_21c,local_220);
            *(ulonglong *)(pfVar23 + -6) = CONCAT44(fStack_214,fStack_218);
          }
          else {
            fVar34 = pfVar23[0xd];
            fVar38 = pfVar23[0xc] * (fVar39 / fVar33);
            fVar39 = pfVar23[0xb] * (fVar39 / fVar33);
            pfVar23[0xb] = fVar39;
            pfVar23[0xc] = fVar38;
            pfVar23[0xd] = fVar34;
            pfVar23[0xe] = pfVar23[0xe];
            fVar38 = fVar38 + pfVar23[-7];
            fVar39 = fVar39 + pfVar23[-8];
            pfVar23[-7] = fVar38;
            pfVar23[-6] = fVar34 + pfVar23[-6];
            fVar36 = fVar39 * fVar37 - fVar38 * (float)uVar32;
            pfVar23[-8] = fVar39;
            fVar34 = (float)uVar32 * fVar39 + fVar38 * fVar37;
            local_288 = fVar36 * local_318 + local_308 * fVar34 + local_2e8;
            fStack_284 = fVar36 * fStack_314 + fStack_304 * fVar34 + fStack_2e4;
            pfVar23[-2] = local_288;
            pfVar23[-1] = fStack_284;
            *pfVar23 = fStack_120;
            pfVar23[1] = 3.4028235e+38;
            pfVar23[2] = local_288;
            pfVar23[3] = fStack_284;
            pfVar23[4] = fStack_120;
            pfVar23[5] = 3.4028235e+38;
            _local_1b8 = CONCAT44(fStack_284,local_288);
            fStack_1b0 = fStack_120;
            uStack_1ac = 0x7f7fffff;
          }
        }
        fVar37 = (float)((ulonglong)uVar32 >> 0x20);
        fVar34 = param_14;
        if (param_14 != 0.0) {
          fVar38 = pfVar23[-8];
          fVar34 = fVar38 * fVar37 - pfVar23[-7] * (float)uVar32;
          pfVar23[-8] = fVar34;
          pfVar23[-7] = fVar38 * (float)uVar32 + pfVar23[-7] * fVar37;
          pfVar23[-6] = pfVar23[-6];
          pfVar23[-5] = pfVar23[-5];
        }
      }
      fVar33 = DAT_180b27584;
      pfVar29 = pfVar29 + 6;
      *(undefined1 *)(pfVar23 + 0x10) = 0;
      pcVar27 = pcVar27 + -1;
      pfVar23 = pfVar23 + 0x19;
      lVar24 = lVar24 + 1;
      local_278 = local_278 + -1;
    } while (local_278 != 0);
    if (lVar19 != 0) {
      uVar3 = *(undefined8 *)(lVar19 + 0x78);
      *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(lVar19 + 0x70);
      *(undefined8 *)(param_1 + 0x118) = uVar3;
      uVar3 = *(undefined8 *)(lVar19 + 0x88);
      *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(lVar19 + 0x80);
      *(undefined8 *)(param_1 + 0x128) = uVar3;
      uVar3 = *(undefined8 *)(lVar19 + 0x98);
      *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(lVar19 + 0x90);
      *(undefined8 *)(param_1 + 0x138) = uVar3;
      uVar3 = *(undefined8 *)(lVar19 + 0xa8);
      *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(lVar19 + 0xa0);
      *(undefined8 *)(param_1 + 0x148) = uVar3;
    }
  }
  return;
}




/* FUN_18076f900 @ 0x18076f900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18076f900(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_180b28878;
  uVar1 = _DAT_180b28870;
  *(undefined8 *)(param_1 + 4) = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0x3f800000;
  *(undefined8 *)(param_1 + 2) = 0x3f800000;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  *(undefined8 *)(param_1 + 0xe) = uVar2;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x12) = uVar2;
  *(undefined8 *)(param_1 + 10) = 0x7149f2ca7149f2ca;
  *(undefined8 *)(param_1 + 0x15) = 0;
  *(undefined8 *)(param_1 + 0x17) = 0;
  *(undefined8 *)(param_1 + 0x19) = 0;
  *(undefined8 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  param_1[0x1d] = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x21) = 0;
  *(undefined8 *)(param_1 + 0x25) = uVar1;
  *(undefined8 *)(param_1 + 0x27) = uVar2;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined8 *)(param_1 + 0x29) = uVar1;
  *(undefined8 *)(param_1 + 0x2b) = uVar2;
  *(undefined8 *)(param_1 + 0x23) = 0x7149f2ca7149f2ca;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0x1010000;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0x1010000;
  param_1[0x52] = 0x7149f2ca;
  return;
}




/* FUN_18076fa20 @ 0x18076fa20 */

void FUN_18076fa20(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x12) = uVar1;
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x51);
  uVar1 = *(undefined8 *)(param_2 + 0x17);
  *(undefined8 *)(param_1 + 0x15) = *(undefined8 *)(param_2 + 0x15);
  *(undefined8 *)(param_1 + 0x17) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x19) = *(undefined8 *)(param_2 + 0x19);
  *(undefined8 *)(param_1 + 0x1b) = uVar1;
  param_1[0x1d] = param_2[0x1d];
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x79) = *(undefined1 *)((longlong)param_2 + 0x79);
  uVar1 = *(undefined8 *)(param_2 + 0x21);
  *(undefined8 *)(param_1 + 0x1f) = *(undefined8 *)(param_2 + 0x1f);
  *(undefined8 *)(param_1 + 0x21) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x27);
  *(undefined8 *)(param_1 + 0x25) = *(undefined8 *)(param_2 + 0x25);
  *(undefined8 *)(param_1 + 0x27) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x2b);
  *(undefined8 *)(param_1 + 0x29) = *(undefined8 *)(param_2 + 0x29);
  *(undefined8 *)(param_1 + 0x2b) = uVar1;
  *(undefined8 *)(param_1 + 0x23) = *(undefined8 *)(param_2 + 0x23);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined1 *)((longlong)param_1 + 0xb5) = *(undefined1 *)((longlong)param_2 + 0xb5);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_1 + 0x34) = uVar1;
  param_1[0x36] = param_2[0x36];
  *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(param_2 + 0x37);
  *(undefined1 *)((longlong)param_1 + 0xdd) = *(undefined1 *)((longlong)param_2 + 0xdd);
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_2 + 0x3d);
  *(undefined1 *)((longlong)param_1 + 0xf5) = *(undefined1 *)((longlong)param_2 + 0xf5);
  *(undefined1 *)((longlong)param_1 + 0xf6) = *(undefined1 *)((longlong)param_2 + 0xf6);
  *(undefined1 *)((longlong)param_1 + 0xf7) = *(undefined1 *)((longlong)param_2 + 0xf7);
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(param_2 + 0x43);
  *(undefined1 *)((longlong)param_1 + 0x10d) = *(undefined1 *)((longlong)param_2 + 0x10d);
  *(undefined1 *)((longlong)param_1 + 0x10e) = *(undefined1 *)((longlong)param_2 + 0x10e);
  *(undefined1 *)((longlong)param_1 + 0x10f) = *(undefined1 *)((longlong)param_2 + 0x10f);
  uVar1 = *(undefined8 *)(param_2 + 0x46);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x46) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x4a);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x4a) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x4e);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x4e) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x52);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x52) = uVar1;
  return;
}




/* FUN_18076fc40 @ 0x18076fc40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18076fc40(undefined4 *param_1,undefined4 *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  param_1[2] = 0x3f800000;
  param_1[1] = 0;
  *param_1 = *param_2;
  param_1[3] = param_2[3];
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  param_1[0x52] = 0x7149f2ca;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  param_1[0x3c] = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x21) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  param_1[0x42] = 0;
  uVar2 = _UNK_180b28878;
  uVar1 = _DAT_180b28870;
  if (param_3 != 0) {
    uVar1 = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(param_1 + 0xe) = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x48);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_3 + 0x40);
    *(undefined8 *)(param_1 + 0x12) = uVar1;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_3 + 0x28);
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_3 + 0x50);
    *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_3 + 0x51);
    uVar1 = *(undefined8 *)(param_3 + 0x5c);
    *(undefined8 *)(param_1 + 0x15) = *(undefined8 *)(param_3 + 0x54);
    *(undefined8 *)(param_1 + 0x17) = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x6c);
    *(undefined8 *)(param_1 + 0x19) = *(undefined8 *)(param_3 + 100);
    *(undefined8 *)(param_1 + 0x1b) = uVar1;
    param_1[0x1d] = *(undefined4 *)(param_3 + 0x74);
    *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_3 + 0x78);
    *(undefined1 *)((longlong)param_1 + 0x79) = *(undefined1 *)(param_3 + 0x79);
    *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_3 + 0xf4);
    *(undefined1 *)((longlong)param_1 + 0xf5) = *(undefined1 *)(param_3 + 0xf5);
    *(undefined1 *)((longlong)param_1 + 0xf6) = *(undefined1 *)(param_3 + 0xf6);
    *(undefined1 *)((longlong)param_1 + 0xf7) = *(undefined1 *)(param_3 + 0xf7);
    uVar1 = *(undefined8 *)(param_3 + 0x84);
    *(undefined8 *)(param_1 + 0x1f) = *(undefined8 *)(param_3 + 0x7c);
    *(undefined8 *)(param_1 + 0x21) = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x9c);
    *(undefined8 *)(param_1 + 0x25) = *(undefined8 *)(param_3 + 0x94);
    *(undefined8 *)(param_1 + 0x27) = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0xac);
    *(undefined8 *)(param_1 + 0x29) = *(undefined8 *)(param_3 + 0xa4);
    *(undefined8 *)(param_1 + 0x2b) = uVar1;
    *(undefined8 *)(param_1 + 0x23) = *(undefined8 *)(param_3 + 0x8c);
    *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_3 + 0xb4);
    *(undefined1 *)((longlong)param_1 + 0xb5) = *(undefined1 *)(param_3 + 0xb5);
    uVar1 = *(undefined8 *)(param_3 + 0xc0);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_3 + 0xb8);
    *(undefined8 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0xd0);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_3 + 200);
    *(undefined8 *)(param_1 + 0x34) = uVar1;
    param_1[0x36] = *(undefined4 *)(param_3 + 0xd8);
    *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(param_3 + 0xdc);
    *(undefined1 *)((longlong)param_1 + 0xdd) = *(undefined1 *)(param_3 + 0xdd);
    *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(param_3 + 0x10c);
    *(undefined1 *)((longlong)param_1 + 0x10d) = *(undefined1 *)(param_3 + 0x10d);
    *(undefined1 *)((longlong)param_1 + 0x10e) = *(undefined1 *)(param_3 + 0x10e);
    *(undefined1 *)((longlong)param_1 + 0x10f) = *(undefined1 *)(param_3 + 0x10f);
    return;
  }
  *(undefined8 *)(param_1 + 0xc) = _DAT_180b28870;
  *(undefined8 *)(param_1 + 0xe) = uVar2;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x12) = uVar2;
  *(undefined8 *)(param_1 + 10) = 0x7149f2ca7149f2ca;
  *(undefined8 *)(param_1 + 0x15) = 0;
  *(undefined8 *)(param_1 + 0x17) = 0;
  *(undefined8 *)(param_1 + 0x19) = 0;
  *(undefined8 *)(param_1 + 0x1b) = 0;
  param_1[0x1d] = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  param_1[0x3d] = 0x1010000;
  *(undefined8 *)(param_1 + 0x25) = uVar1;
  *(undefined8 *)(param_1 + 0x27) = uVar2;
  *(undefined8 *)(param_1 + 0x29) = uVar1;
  *(undefined8 *)(param_1 + 0x2b) = uVar2;
  *(undefined8 *)(param_1 + 0x23) = 0x7149f2ca7149f2ca;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  param_1[0x43] = 0x1010000;
  return;
}




/* FUN_18076fec0 @ 0x18076fec0 */

undefined8
FUN_18076fec0(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined1 param_5,
             undefined8 param_6,undefined8 param_7,undefined4 param_8,undefined4 param_9,
             float param_10,float param_11,float param_12)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  
  lVar3 = (longlong)param_4;
  fVar1 = *(float *)(param_1 + 0xf0 + lVar3 * 0x18);
  if (*(char *)(param_1 + 0xf6 + lVar3 * 0x18) == '\0') {
    fVar5 = 0.0;
  }
  else {
    fVar5 = fVar1 * DAT_180b269d0;
  }
  fVar2 = *(float *)(param_1 + 0xe0 + lVar3 * 0x18);
  fVar4 = *(float *)(param_1 + 0xec + lVar3 * 0x18);
  if (fVar2 + fVar5 < fVar4) {
    fVar4 = fVar4 - fVar2;
  }
  else {
    fVar4 = *(float *)(param_1 + 0xe8 + lVar3 * 0x18);
  }
  if (0.0 < fVar1) {
    fVar4 = fVar4 / fVar1;
  }
  param_10 = fVar4 + param_10;
  if (DAT_180b26e1c <= param_10) {
    param_10 = param_10 + DAT_180b27698;
  }
  param_11 = fVar4 + param_11;
  if (DAT_180b26e1c <= param_11) {
    param_11 = param_11 + DAT_180b27698;
  }
  fVar4 = fVar4 + param_12;
  if (DAT_180b26e1c <= fVar4) {
    fVar4 = fVar4 + DAT_180b27698;
  }
  FUN_180757950(*(undefined8 *)(param_1 + 0x10),param_8,param_11,DAT_180b27698,param_5,param_6,
                param_7,param_8,param_9,param_10,param_11,fVar4);
  return param_2;
}




/* FUN_18076fff0 @ 0x18076fff0 */

undefined8 * FUN_18076fff0(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0x14) = 0x1010000;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return param_1;
}




/* FUN_180770010 @ 0x180770010 */

void FUN_180770010(float *param_1,float param_2,float *param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  
  param_1[4] = param_6 + param_1[4];
  *param_1 = param_2 * param_6 + *param_1;
  param_1[1] = param_4 * param_6 + param_1[1];
  if (*param_3 != param_3[1]) {
    fVar1 = *param_3 - param_5;
    if (fVar1 < 0.0) {
      fVar1 = fVar1 + DAT_180b26e1c;
    }
    param_5 = param_3[1] - param_5;
    if (param_5 < 0.0) {
      param_5 = param_5 + DAT_180b26e1c;
    }
    param_1[2] = fVar1 * param_6 + param_1[2];
    param_1[3] = param_5 * param_6 + param_1[3];
  }
  return;
}




/* FUN_1807700a0 @ 0x1807700a0 */

void FUN_1807700a0(float *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = DAT_180b269d0;
  cVar3 = *(char *)((longlong)param_1 + 0x16);
  fVar5 = 0.0;
  if (cVar3 == '\0') {
    fVar6 = 0.0;
  }
  else {
    fVar6 = param_1[4] * DAT_180b269d0;
  }
  fVar1 = *param_1;
  fVar2 = param_1[3];
  if ((fVar1 + fVar6 < fVar2) || (cVar3 != '\0')) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 5) = uVar4;
  if (cVar3 != '\0') {
    fVar5 = param_1[4] * fVar7;
  }
  fVar7 = fVar1 + DAT_180b26ad8;
  *(bool *)((longlong)param_1 + 0x16) = fVar2 <= fVar1 + fVar5;
  if ((fVar2 <= fVar7) && (*(char *)((longlong)param_1 + 0x17) == '\0')) {
    *(undefined1 *)((longlong)param_1 + 0x15) = 1;
    *(bool *)((longlong)param_1 + 0x17) = fVar2 <= fVar7;
    return;
  }
  *(undefined1 *)((longlong)param_1 + 0x15) = 0;
  *(bool *)((longlong)param_1 + 0x17) = fVar2 <= fVar7;
  return;
}




/* FUN_180770140 @ 0x180770140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180770140(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_180b28878;
  uVar1 = _DAT_180b28870;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[2] = 0x7149f2ca7149f2ca;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  return param_1;
}




/* FUN_1807701a0 @ 0x1807701a0 */

undefined8 * FUN_1807701a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807701e0 @ 0x1807701e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807701e0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,char param_5,
                  char param_6,char param_7,float param_8,char param_9,float param_10)

{
  float *pfVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  uint *puVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  char cVar19;
  char cVar20;
  ulonglong uVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [12];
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
  uint uVar46;
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined1 local_220;
  char local_218;
  char local_217;
  char local_216;
  char local_215;
  undefined1 local_208 [8];
  float fStack_200;
  undefined4 uStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  float local_1e8;
  float fStack_1e4;
  undefined8 uStack_1e0;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  longlong local_1c0;
  float local_1b8;
  longlong local_1b0;
  undefined1 local_1a8 [16];
  undefined8 local_198;
  undefined4 local_190;
  undefined1 local_188 [16];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  float local_158;
  undefined1 local_154;
  undefined8 local_150;
  undefined1 local_148 [16];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  float local_118;
  undefined1 local_114;
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  float fStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  ulonglong local_f0;
  ulonglong uVar14;
  
  uVar46 = DAT_180b28980;
  fVar43 = DAT_180b26e1c;
  local_150 = 0xfffffffffffffffe;
  local_f0 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_215 = param_6;
  local_218 = param_7;
  lVar16 = *(longlong *)(param_3 + 0x10);
  local_1c0 = *(longlong *)(lVar16 + 0x20);
  if ((local_1c0 == 0) || (*(char *)(local_1c0 + 0x2be8) != '\0')) {
    bVar22 = false;
  }
  else {
    bVar22 = true;
  }
  lVar2 = *(longlong *)(param_3 + 0x248);
  local_1b0 = param_4;
  if (((param_5 < '\x01') || (param_8 <= 0.0)) || (!bVar22)) {
    fVar24 = *(float *)(param_3 + 0x38);
    fVar41 = fVar24;
    if (0.0 < *(float *)(param_1 + 0x24)) {
      fVar41 = fVar24 / *(float *)(param_1 + 0x24);
    }
    fVar44 = (float)((uint)*(float *)(param_1 + 8) ^ DAT_180b28980);
    fVar23 = (float)((uint)fVar41 ^ DAT_180b28980);
    if (((float)((uint)fVar41 ^ DAT_180b28980) <= fVar44) && (fVar23 = fVar44, fVar41 <= fVar44)) {
      fVar23 = fVar41;
    }
    fVar23 = fVar23 + *(float *)(param_1 + 8);
    *(float *)(param_1 + 8) = fVar23;
    fVar44 = (float)((uint)*(float *)(param_1 + 0x14) ^ uVar46);
    fVar41 = fVar24 * DAT_180b276e0;
    if ((fVar24 * DAT_180b276e0 <= fVar44) && (fVar41 = fVar24 + fVar24, fVar44 <= fVar24 + fVar24))
    {
      fVar41 = fVar44;
    }
    fVar41 = fVar41 + *(float *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    fVar24 = *(float *)(param_1 + 0x38);
    fVar41 = *(float *)(lVar16 + 0x88) * fVar24 + *(float *)(lVar16 + 0xa8);
    fStack_1e4 = *(float *)(lVar16 + 0x84) * fVar24 + *(float *)(lVar16 + 0xa4);
    local_1e8 = *(float *)(lVar16 + 0x80) * fVar24 + *(float *)(lVar16 + 0xa0);
    uStack_1e0._4_4_ = 3.4028235e+38;
    fVar24 = *(float *)(param_1 + 0x3c);
    local_1c8 = fVar24 * *(float *)(lVar16 + 0x88) + *(float *)(lVar16 + 0xa8);
    local_1cc = fVar24 * *(float *)(lVar16 + 0x84) + *(float *)(lVar16 + 0xa4);
    local_1d0 = fVar24 * *(float *)(lVar16 + 0x80) + *(float *)(lVar16 + 0xa0);
    local_1c4 = 0x7f7fffff;
    fVar24 = *(float *)(param_3 + 0x38);
    fVar23 = *(float *)(param_1 + 0x20) - fVar24;
    *(float *)(param_1 + 0x20) = fVar23;
    uVar46 = DAT_180b28950;
    uVar21 = 0;
    if (fVar23 < 0.0) {
      *(float *)(param_1 + 0x20) = (fVar43 - param_10) * DAT_180b26b48;
      local_154 = 0;
      local_178 = _DAT_180b28730;
      uStack_170 = _UNK_180b28738;
      local_158 = 0.0;
      local_168 = 0;
      uStack_160 = 0;
      local_220 = 0;
      local_228 = 0x2051b189;
      uStack_1e0._0_4_ = fVar41;
      scene_get_height_at_position(local_1c0,&local_1e8,param_3,local_188);
      fVar41 = (float)uStack_1e0;
      *(float *)(param_1 + 0x28) = local_158 - (float)uStack_1e0;
      fVar23 = (float)((uint)(local_158 - (float)uStack_1e0) & uVar46);
      if (*(float *)(param_1 + 0x24) <= fVar23 && fVar23 != *(float *)(param_1 + 0x24)) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      local_220 = 0;
      local_228 = 0x2051b189;
      scene_get_height_at_position(local_1c0,&local_1d0);
      *(float *)(param_1 + 0x30) = local_158 - local_1c8;
      fVar23 = (float)((uint)(local_158 - local_1c8) & uVar46);
      if (*(float *)(param_1 + 0x24) <= fVar23 && fVar23 != *(float *)(param_1 + 0x24)) {
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
    }
    fVar23 = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x2c);
    fVar45 = fVar24 + fVar24;
    fVar44 = fVar24 * DAT_180b271e0;
    if (fVar45 <= (float)((uint)fVar23 & uVar46)) {
      fVar30 = fVar44;
      if (fVar43 <= fVar44) {
        fVar30 = fVar43;
      }
      fVar23 = fVar23 * (fVar43 - fVar30);
    }
    else {
      fVar23 = 0.0;
    }
    fVar23 = *(float *)(param_1 + 0x28) - fVar23;
    *(float *)(param_1 + 0x2c) = fVar23;
    fVar30 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x34);
    if (fVar45 <= (float)((uint)fVar30 & uVar46)) {
      fVar35 = fVar44;
      if (fVar43 <= fVar44) {
        fVar35 = fVar43;
      }
      fVar30 = fVar30 * (fVar43 - fVar35);
    }
    else {
      fVar30 = 0.0;
    }
    fVar30 = *(float *)(param_1 + 0x30) - fVar30;
    *(float *)(param_1 + 0x34) = fVar30;
    uVar46 = DAT_180b28980;
    fVar41 = fVar41 + fVar23;
    uStack_1e0 = CONCAT44(uStack_1e0._4_4_,fVar41);
    local_1c8 = local_1c8 + fVar30;
    fVar41 = fVar41 - local_1c8;
    local_1d8 = fStack_1e4 - local_1cc;
    local_1d4 = local_1e8 - local_1d0;
    fVar43 = local_1d4 * local_1d4 + local_1d8 * local_1d8;
    local_1b8 = fVar41 / SQRT(fVar41 * fVar41 + fVar43);
    if (param_9 != '\0') {
      fVar35 = (float)((uint)(local_1d4 * fVar41) ^ DAT_180b28980);
      fVar30 = (float)((uint)(local_1d8 * fVar41) ^ DAT_180b28980);
      fVar41 = fVar43 * fVar43 + fVar30 * fVar30 + fVar35 * fVar35;
      auVar26 = rsqrtss(ZEXT416((uint)fVar41),ZEXT416((uint)fVar41));
      fVar23 = auVar26._0_4_;
      fVar41 = _DAT_180b27fa0 * fVar23 * (_DAT_180b28510 - fVar41 * fVar23 * fVar23);
      fVar35 = fVar41 * fVar35;
      fVar30 = fVar41 * fVar30;
      fVar41 = fVar41 * fVar43;
      local_1a8 = ZEXT416(0);
      local_198 = 0;
      local_190 = 3;
      FUN_1803439c0(*(undefined8 *)(param_3 + 0x10),local_1a8,1,0xffffffff);
      uVar18 = (longlong)(local_1a8._8_8_ - local_1a8._0_8_) >> 3;
      lVar3 = *(longlong *)(param_3 + 0x10);
      fStack_1f0 = fVar41 * DAT_180b26a90 + *(float *)(lVar3 + 0xa8);
      fStack_1f4 = fVar30 * DAT_180b26a90 + *(float *)(lVar3 + 0xa4);
      local_1f8 = fVar35 * DAT_180b26a90 + *(float *)(lVar3 + 0xa0);
      uStack_1ec = 0x7f7fffff;
      local_208._4_4_ = fVar30;
      local_208._0_4_ = fVar35;
      fStack_200 = fVar41;
      uVar14 = uVar21;
      if (uVar18 != 0) {
        do {
          lVar3 = *(longlong *)(local_1a8._0_8_ + uVar21);
          *(float *)(lVar3 + 200) = local_1f8;
          *(float *)(lVar3 + 0xcc) = fStack_1f4;
          *(float *)(lVar3 + 0xd0) = fStack_1f0;
          *(undefined4 *)(lVar3 + 0xd4) = 0x7f7fffff;
          *(float *)(lVar3 + 0xd8) = fVar35;
          *(float *)(lVar3 + 0xdc) = fVar30;
          *(float *)(lVar3 + 0xe0) = fVar41;
          *(undefined4 *)(lVar3 + 0xe4) = uStack_1fc;
          *(byte *)(lVar3 + 0xfe) = *(byte *)(lVar3 + 0xfe) | 4;
          uVar13 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar13;
          uVar21 = uVar21 + 8;
        } while ((ulonglong)(longlong)(int)uVar13 < uVar18);
      }
      if (local_1a8._0_8_ != 0) {
        FUN_18074b280();
      }
    }
    fVar30 = local_1b8;
    fVar41 = local_1d4;
    fVar43 = local_1d8;
    fVar42 = SQRT(*(float *)(lVar16 + 0x70) * *(float *)(lVar16 + 0x70) +
                  *(float *)(lVar16 + 0x74) * *(float *)(lVar16 + 0x74) +
                  *(float *)(lVar16 + 0x78) * *(float *)(lVar16 + 0x78));
    fVar23 = asinf(local_1b8);
    fVar35 = (float)((uint)(fVar23 * param_8) ^ uVar46);
    fVar23 = DAT_180b2764c;
    if ((DAT_180b2764c <= fVar35) && (fVar23 = fVar35, DAT_180b26cac <= fVar35)) {
      fVar23 = DAT_180b26cac;
    }
    *(float *)(param_1 + 8) = fVar23;
    fVar30 = fVar42 * fVar30;
    *(float *)(param_1 + 0xc) =
         (((*(float *)(param_1 + 0x34) - fVar30 * *(float *)(param_1 + 0x3c)) +
          (*(float *)(param_1 + 0x2c) - fVar30 * *(float *)(param_1 + 0x38))) * DAT_180b26c6c *
         param_8) / fVar42;
    if (param_7 < '\0') {
      fVar43 = (float)((uint)*(float *)(param_1 + 0x14) ^ uVar46);
      fVar41 = fVar24 * DAT_180b276e0;
      if ((fVar24 * DAT_180b276e0 <= fVar43) && (fVar41 = fVar45, fVar43 <= fVar45)) {
        fVar41 = fVar43;
      }
      fVar41 = fVar41 + *(float *)(param_1 + 0x14);
      fVar43 = DAT_180b26e1c;
    }
    else {
      lVar17 = (longlong)param_7 * 0x1b0;
      lVar3 = *(longlong *)(lVar2 + 0x140);
      puVar15 = (uint *)((longlong)param_7 * 0x100 + *(longlong *)(param_3 + 0x18));
      do {
        LOCK();
        bVar22 = (*puVar15 & 1) != 0;
        *puVar15 = *puVar15 | 1;
        UNLOCK();
      } while (bVar22);
      local_110 = *(undefined8 *)(puVar15 + 1);
      uStack_108 = *(undefined8 *)(puVar15 + 3);
      local_100 = (float)puVar15[5];
      fStack_fc = (float)puVar15[6];
      uStack_f8 = puVar15[7];
      uStack_f4 = puVar15[8];
      *puVar15 = 0;
      fVar24 = *(float *)(lVar17 + 0x34 + lVar3);
      fVar23 = *(float *)(lVar17 + 0x30 + lVar3);
      fVar45 = *(float *)(lVar17 + 0x38 + lVar3);
      fVar45 = fVar45 * fVar45;
      if ((local_100 - fVar23) * (local_100 - fVar23) + (fStack_fc - fVar24) * (fStack_fc - fVar24)
          < fVar45 * DAT_180b26b00) {
        fVar43 = 0.0;
      }
      else {
        fVar30 = local_100 * local_100 + fStack_fc * fStack_fc;
        auVar26 = rsqrtss(ZEXT416((uint)fVar30),ZEXT416((uint)fVar30));
        fVar35 = auVar26._0_4_;
        fVar30 = _DAT_180b27fa0 * fVar35 * (_DAT_180b28510 - fVar30 * fVar35 * fVar35);
        fVar24 = SQRT(fVar23 * fVar23 + fVar24 * fVar24 + fVar45);
        fVar23 = local_100 * fVar30 * fVar24;
        fVar24 = fStack_fc * fVar30 * fVar24;
        local_1f8 = fVar23 * *(float *)(lVar16 + 0x70) + fVar24 * *(float *)(lVar16 + 0x80) +
                    *(float *)(lVar16 + 0xa0);
        fStack_1f4 = fVar23 * *(float *)(lVar16 + 0x74) + fVar24 * *(float *)(lVar16 + 0x84) +
                     *(float *)(lVar16 + 0xa4);
        fStack_1f0 = fVar24 * *(float *)(lVar16 + 0x88) + fVar23 * *(float *)(lVar16 + 0x78) +
                     *(float *)(lVar16 + 0xa8);
        uStack_1ec = 0x7f7fffff;
        local_138 = _DAT_180b28730;
        uStack_130 = _UNK_180b28738;
        local_118 = 0.0;
        local_128 = 0;
        uStack_120 = 0;
        local_228 = 0x2051b189;
        local_220 = bVar22;
        local_114 = bVar22;
        scene_get_height_at_position(local_1c0,&local_1f8,lVar17,local_148);
        fStack_200 = (float)uStack_1e0 - local_1c8;
        local_208._4_4_ = fVar43;
        local_208._0_4_ = fVar41;
        uStack_1fc = 0x7f7fffff;
        fVar24 = fVar41 * fVar41 + fVar43 * fVar43 + fStack_200 * fStack_200;
        auVar26 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
        fVar23 = auVar26._0_4_;
        fVar23 = _DAT_180b27fa0 * fVar23 * (_DAT_180b28510 - fVar24 * fVar23 * fVar23);
        fVar41 = fVar23 * fVar41;
        fVar43 = fVar23 * fVar43;
        fVar30 = (local_1d0 + local_1e8) * DAT_180b26c6c - local_1f8;
        fVar45 = (local_1cc + fStack_1e4) * DAT_180b26c6c - fStack_1f4;
        fVar35 = (local_1c8 + (float)uStack_1e0) * DAT_180b26c6c - local_118;
        fVar24 = fVar30 * fVar41 + fVar45 * fVar43 + fVar35 * fVar23 * fStack_200;
        fVar30 = fVar30 - fVar24 * fVar41;
        fVar45 = fVar45 - fVar43 * fVar24;
        fVar35 = fVar35 - fVar24 * fVar23 * fStack_200;
        fVar24 = fVar45 * fVar45 + fVar30 * fVar30 + fVar35 * fVar35;
        auVar26 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
        fVar23 = auVar26._0_4_;
        fVar23 = _DAT_180b27fa0 * fVar23 * (_DAT_180b28510 - fVar24 * fVar23 * fVar23);
        fVar24 = asinf(fVar35 * fVar23);
        iVar11 = -1;
        if (fVar30 * fVar23 * fVar43 - fVar45 * fVar23 * fVar41 < 0.0) {
          iVar11 = 1;
        }
        param_8 = fVar24 * (float)iVar11 * param_8;
        fVar43 = DAT_180b276a0;
        if ((DAT_180b276a0 <= param_8) && (fVar43 = param_8, DAT_180b26e54 <= param_8)) {
          fVar43 = DAT_180b26e54;
        }
      }
      if (DAT_180b26e1c <= fVar44) {
        fVar44 = DAT_180b26e1c;
      }
      fVar41 = (fVar43 - *(float *)(param_1 + 0x14)) * fVar44 + *(float *)(param_1 + 0x14);
      fVar23 = *(float *)(param_1 + 8);
      fVar43 = DAT_180b26e1c;
    }
  }
  lVar16 = 0;
  *(float *)(param_1 + 0x14) = fVar41;
  if ((fVar23 < DAT_180b275c4) || (DAT_180b26854 <= fVar23)) {
    cVar20 = '\x01';
  }
  else {
    cVar20 = '\0';
  }
  if ((*(float *)(param_1 + 0x10) < DAT_180b275c4) || (DAT_180b26854 <= *(float *)(param_1 + 0x10)))
  {
    bVar22 = true;
  }
  else {
    bVar22 = false;
  }
  if ((fVar41 < DAT_180b275c4) || (DAT_180b26854 <= fVar41)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if ((*(float *)(param_1 + 0x18) < DAT_180b275c4) || (DAT_180b26854 <= *(float *)(param_1 + 0x18)))
  {
    local_216 = '\x01';
  }
  else {
    local_216 = '\0';
  }
  fVar24 = *(float *)(param_1 + 0xc);
  if ((fVar24 < DAT_180b275c4) || (DAT_180b26854 <= fVar24)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  if ((((cVar20 != '\0') || (bVar22)) || (local_216 != '\0')) || (bVar7)) {
    if (!bVar8) goto LAB_180770d78;
  }
  else if (!bVar8) {
    return;
  }
  auVar31 = *(undefined1 (*) [12])(param_2 + 0x1020);
  fStack_200 = *(float *)(param_2 + 0x1028) + fVar24;
  *(ulonglong *)(param_2 + 0x800) =
       *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(param_2 + 0x810);
  local_208._0_4_ = auVar31._0_4_;
  uVar9 = local_208._0_4_;
  local_208._4_4_ = auVar31._4_4_;
  uVar10 = local_208._4_4_;
  local_208 = auVar31._0_8_;
  uStack_1fc = *(undefined4 *)(param_2 + 0x102c);
  *(undefined4 *)(param_2 + 0x1020) = uVar9;
  *(undefined4 *)(param_2 + 0x1024) = uVar10;
  *(float *)(param_2 + 0x1028) = fStack_200;
  *(undefined4 *)(param_2 + 0x102c) = *(undefined4 *)(param_2 + 0x102c);
LAB_180770d78:
  local_217 = cVar20;
  uVar25 = FUN_1809dd4e0(local_216,*(float *)(param_1 + 8) * DAT_180b27648);
  fVar24 = (float)uVar25;
  fVar41 = (float)((ulonglong)uVar25 >> 0x20);
  uStack_1e0 = 0;
  cVar19 = local_218;
  local_1e8 = fVar41;
  fStack_1e4 = fVar24;
  if ((-1 < local_218) && (((bVar22 || (bVar7)) || (cVar20 != '\0')))) {
    uVar21 = (ulonglong)local_218;
    local_1c0 = (uVar21 + 0x82) * 0x10;
    pfVar1 = (float *)(local_1c0 + param_2);
    fVar23 = *pfVar1;
    fVar44 = pfVar1[1];
    fVar45 = pfVar1[2];
    fVar30 = pfVar1[3];
    if (bVar22) {
      local_208._4_4_ = 0;
      uVar25 = FUN_1809dd4e0();
      cVar19 = local_218;
      fVar35 = (float)uVar25;
      fVar42 = (float)((ulonglong)uVar25 >> 0x20);
      fVar38 = local_208._4_4_;
      fVar37 = fVar44 * 0.0;
      fVar39 = fVar38 * fVar45;
      fVar40 = fVar30 * 0.0;
      fVar27 = fVar35 * fVar45;
      fVar28 = fVar35 * fVar44;
      fVar29 = fVar38 * fVar44;
      fVar44 = fVar35 * fVar30 * _DAT_180b28a30 + fVar42 * fVar44 * _DAT_180b28a30 +
               (fVar23 * fVar38 - fVar45 * 0.0);
      fVar45 = fVar37 * _UNK_180b28a34 + fVar42 * fVar45 * _UNK_180b28a34 +
               (fVar23 * fVar35 - fVar38 * fVar30);
      fVar30 = fVar39 * _UNK_180b28a38 + fVar42 * fVar30 * _UNK_180b28a38 + (fVar23 * 0.0 - fVar28);
      fVar23 = fVar40 * _UNK_180b28a3c + fVar27 * _UNK_180b28a3c + (fVar23 * fVar42 - fVar29);
      fVar35 = *(float *)(param_2 + 0x1028);
      _local_208 = *(undefined1 (*) [16])(param_2 + 0x1020);
      FUN_180266c00(param_2,local_218,lVar2);
      fVar42 = *(float *)(param_2 + (uVar21 + 0x40) * 0x10 + 8);
      fVar27 = cosf(*(float *)(param_1 + 0x10));
      fVar35 = fVar35 + (fVar27 - fVar43) * fVar42;
      *(ulonglong *)(param_2 + 0x800) =
           *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(param_2 + 0x810);
      uVar9 = local_208._0_4_;
      uVar10 = local_208._4_4_;
      fStack_200 = fVar35;
      *(undefined4 *)(param_2 + 0x1020) = uVar9;
      *(undefined4 *)(param_2 + 0x1024) = uVar10;
      *(float *)(param_2 + 0x1028) = fVar35;
      *(undefined4 *)(param_2 + 0x102c) = uStack_1fc;
    }
    uVar14 = *(ulonglong *)(param_2 + 0x800);
    if (bVar7) {
      local_208._4_4_ = 0;
      uVar25 = FUN_1809dd4e0();
      fVar42 = (float)uVar25;
      fVar27 = (float)((ulonglong)uVar25 >> 0x20);
      fVar29 = local_208._4_4_;
      auVar31._0_8_ = CONCAT44(fVar29,fVar29) << 0x20;
      auVar31._8_4_ = fVar42;
      register0x000012c4 = auVar31._4_8_;
      local_208._0_4_ = fVar27;
      uStack_1fc = 0;
      fVar38 = fVar44 * 0.0;
      fVar37 = fVar29 * fVar45;
      fVar39 = fVar30 * 0.0;
      fVar43 = fVar42 * fVar45;
      fVar35 = fVar42 * fVar44;
      fVar28 = fVar29 * fVar44;
      fVar44 = fVar42 * fVar30 * _DAT_180b28a30 + fVar27 * fVar44 * _DAT_180b28a30 +
               (fVar23 * fVar29 - fVar45 * 0.0);
      fVar45 = fVar38 * _UNK_180b28a34 + fVar27 * fVar45 * _UNK_180b28a34 +
               (fVar23 * fVar42 - fVar29 * fVar30);
      fVar30 = fVar37 * _UNK_180b28a38 + fVar27 * fVar30 * _UNK_180b28a38 + (fVar23 * 0.0 - fVar35);
      fVar23 = fVar39 * _UNK_180b28a3c + fVar43 * _UNK_180b28a3c + (fVar23 * fVar27 - fVar28);
      FUN_180266c00(param_2,cVar19,lVar2);
      pfVar1 = (float *)(param_2 + (uVar21 + 0x40) * 0x10);
      fVar43 = *pfVar1;
      fVar35 = pfVar1[2];
      fVar29 = (float)((uint)(fVar43 * fVar42) ^ uVar46);
      fVar28 = fVar35 * fVar42 + fVar35 * fVar42;
      fVar29 = fVar29 + fVar29;
      uStack_1ec = *(undefined4 *)(param_2 + 0x102c);
      local_1f8 = *(float *)(param_2 + 0x1020) +
                  ((fVar29 * fVar42 + fVar28 * fVar27 + fVar43) - fVar43);
      fStack_1f4 = *(float *)(param_2 + 0x1024) + (pfVar1[1] - pfVar1[1]);
      fStack_1f0 = *(float *)(param_2 + 0x1028) +
                   (((fVar29 * fVar27 + fVar35) - fVar28 * fVar42) - fVar35);
      *(ulonglong *)(param_2 + 0x800) =
           *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(param_2 + 0x810);
      uVar14 = *(ulonglong *)(param_2 + 0x800);
      *(float *)(param_2 + 0x1020) = local_1f8;
      *(float *)(param_2 + 0x1024) = fStack_1f4;
      *(float *)(param_2 + 0x1028) = fStack_1f0;
      *(undefined4 *)(param_2 + 0x102c) = uStack_1ec;
    }
    if (local_217 != '\0') {
      fVar27 = uStack_1e0._4_4_ * fVar44;
      fVar28 = fStack_1e4 * fVar45;
      fVar29 = uStack_1e0._4_4_ * fVar30;
      fVar43 = (float)uStack_1e0 * fVar45;
      fVar35 = (float)uStack_1e0 * fVar44;
      fVar42 = fStack_1e4 * fVar44;
      fVar44 = (float)uStack_1e0 * fVar30 * _DAT_180b28a30 + local_1e8 * fVar44 * _DAT_180b28a30 +
               (fVar23 * fStack_1e4 - uStack_1e0._4_4_ * fVar45);
      fVar45 = fVar27 * _UNK_180b28a34 + local_1e8 * fVar45 * _UNK_180b28a34 +
               (fVar23 * (float)uStack_1e0 - fStack_1e4 * fVar30);
      fVar30 = fVar28 * _UNK_180b28a38 + local_1e8 * fVar30 * _UNK_180b28a38 +
               (fVar23 * uStack_1e0._4_4_ - fVar35);
      fVar23 = fVar29 * _UNK_180b28a3c + fVar43 * _UNK_180b28a3c + (fVar23 * local_1e8 - fVar42);
      fVar43 = *(float *)(uVar21 * 0x1b0 + 0x84 + *(longlong *)(lVar2 + 0x140));
      fVar35 = fVar24 * fVar43 + fVar24 * fVar43;
      local_1f8 = *(float *)(param_2 + 0x1020);
      fStack_1f4 = *(float *)(param_2 + 0x1024);
      fStack_1f0 = *(float *)(param_2 + 0x1028);
      uStack_1ec = *(undefined4 *)(param_2 + 0x102c);
      *(ulonglong *)(param_2 + 0x800) = *(ulonglong *)(param_2 + 0x810) | uVar14;
      *(float *)(param_2 + 0x1020) = local_1f8 + 0.0;
      *(float *)(param_2 + 0x1024) = fStack_1f4 + ((fVar43 - fVar35 * fVar24) - fVar43);
      *(float *)(param_2 + 0x1028) = fStack_1f0 + fVar35 * fVar41;
      *(undefined4 *)(param_2 + 0x102c) = uStack_1ec;
    }
    pfVar1 = (float *)(local_1c0 + param_2);
    *pfVar1 = fVar23;
    pfVar1[1] = fVar44;
    pfVar1[2] = fVar45;
    pfVar1[3] = fVar30;
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) |
         *(ulonglong *)(uVar21 * 0x1b0 + 0xe8 + *(longlong *)(lVar2 + 0x140));
    *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar21 & 0x3f);
  }
  cVar20 = local_215;
  if ((local_216 != '\0') && (-1 < local_215)) {
    stack0xfffffffffffffdfc = 0;
    uVar25 = FUN_1809dd4e0();
    fVar27 = (float)uVar25;
    fVar28 = (float)((ulonglong)uVar25 >> 0x20);
    uVar21 = (ulonglong)cVar20;
    pfVar12 = (float *)FUN_180266c00(param_2,*(undefined1 *)(uVar21 + 0x100 + lVar2),lVar2);
    pfVar1 = (float *)(param_2 + (uVar21 + 0x82) * 0x10);
    fVar43 = *pfVar1;
    fVar41 = pfVar1[1];
    fVar23 = pfVar1[2];
    fVar44 = pfVar1[3];
    fVar45 = *pfVar12;
    fVar30 = pfVar12[1];
    fVar35 = pfVar12[2];
    fVar42 = pfVar12[3];
    fVar39 = fVar41 * fVar45 * _DAT_180b28a30 + fVar44 * fVar35 * _DAT_180b28a30 +
             (fVar43 * fVar30 - fVar23 * fVar42);
    fVar40 = fVar23 * fVar45 * _UNK_180b28a34 + fVar41 * fVar42 * _UNK_180b28a34 +
             (fVar43 * fVar35 - fVar44 * fVar30);
    fVar36 = fVar44 * fVar45 * _UNK_180b28a38 + fVar23 * fVar30 * _UNK_180b28a38 +
             (fVar43 * fVar42 - fVar41 * fVar35);
    fVar43 = fVar23 * fVar35 * _UNK_180b28a3c + fVar44 * fVar42 * _UNK_180b28a3c +
             (fVar43 * fVar45 - fVar41 * fVar30);
    fVar29 = fStack_200 * fVar36 * _DAT_180b28a30 + fVar28 * fVar39 * _DAT_180b28a30 +
             (fVar43 * (float)local_208._4_4_ - fVar27 * fVar40);
    fVar38 = fVar27 * fVar39 * _UNK_180b28a34 + fVar28 * fVar40 * _UNK_180b28a34 +
             (fVar43 * fStack_200 - (float)local_208._4_4_ * fVar36);
    fVar37 = (float)local_208._4_4_ * fVar40 * _UNK_180b28a38 + fVar28 * fVar36 * _UNK_180b28a38 +
             (fVar43 * fVar27 - fStack_200 * fVar39);
    fVar39 = fVar27 * fVar36 * _UNK_180b28a3c + fStack_200 * fVar40 * _UNK_180b28a3c +
             (fVar43 * fVar28 - (float)local_208._4_4_ * fVar39);
    fVar44 = fVar39 * fVar30 * _DAT_180b28430;
    fVar27 = fVar39 * fVar35 * _UNK_180b28434;
    fVar28 = fVar39 * fVar42 * _UNK_180b28438;
    fVar43 = fVar37 * fVar35 * _DAT_180b28430;
    fVar41 = fVar29 * fVar42 * _UNK_180b28434;
    fVar23 = fVar38 * fVar30 * _UNK_180b28438;
    pfVar1 = (float *)(param_2 + (uVar21 + 0x82) * 0x10);
    *pfVar1 = fVar39 * fVar45 * _UNK_180b2843c + fVar37 * fVar42 * _UNK_180b2843c +
              fVar29 * fVar30 + fVar38 * fVar35;
    pfVar1[1] = fVar44 + fVar43 + fVar38 * fVar42 + fVar29 * fVar45;
    pfVar1[2] = fVar27 + fVar41 + fVar37 * fVar30 + fVar38 * fVar45;
    pfVar1[3] = fVar28 + fVar23 + fVar29 * fVar35 + fVar37 * fVar45;
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) |
         *(ulonglong *)(uVar21 * 0x1b0 + 0xe8 + *(longlong *)(lVar2 + 0x140));
    *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar21 & 0x3f);
  }
  lVar3 = local_1b0;
  fVar27 = local_1e8;
  fVar42 = _UNK_180b28a3c;
  fVar35 = _UNK_180b28a38;
  fVar30 = _UNK_180b28a34;
  fVar45 = _DAT_180b28a30;
  fVar44 = _UNK_180b2843c;
  fVar23 = _UNK_180b28438;
  fVar41 = _UNK_180b28434;
  fVar43 = _DAT_180b28430;
  if ((-1 < cVar19) && ('\0' < param_5)) {
    fVar24 = (float)((uint)fVar24 ^ uVar46);
    fVar28 = (float)uStack_1e0;
    fVar29 = uStack_1e0._4_4_;
    fStack_1e4 = fVar24;
    do {
      uVar21 = (ulonglong)*(char *)(lVar16 + lVar3);
      pfVar12 = (float *)FUN_180266c00(param_2,*(undefined1 *)(uVar21 + 0x100 + lVar2),lVar2);
      pfVar1 = (float *)(param_2 + (uVar21 + 0x82) * 0x10);
      fVar38 = *pfVar1;
      fVar37 = pfVar1[1];
      fVar39 = pfVar1[2];
      fVar40 = pfVar1[3];
      fVar36 = *pfVar12;
      fVar4 = pfVar12[1];
      fVar5 = pfVar12[2];
      fVar6 = pfVar12[3];
      fVar32 = fVar37 * fVar36 * fVar45 + fVar40 * fVar5 * fVar45 +
               (fVar38 * fVar4 - fVar39 * fVar6);
      fVar33 = fVar39 * fVar36 * fVar30 + fVar37 * fVar6 * fVar30 +
               (fVar38 * fVar5 - fVar40 * fVar4);
      fVar34 = fVar40 * fVar36 * fVar35 + fVar39 * fVar4 * fVar35 +
               (fVar38 * fVar6 - fVar37 * fVar5);
      fVar40 = fVar39 * fVar5 * fVar42 + fVar40 * fVar6 * fVar42 +
               (fVar38 * fVar36 - fVar37 * fVar4);
      fVar38 = fVar32 * fVar27 * fVar45 + fVar34 * fVar28 * fVar45 +
               (fVar40 * fVar24 - fVar33 * fVar29);
      fVar37 = fVar33 * fVar27 * fVar30 + fVar32 * fVar29 * fVar30 +
               (fVar40 * fVar28 - fVar34 * fVar24);
      fVar39 = fVar34 * fVar27 * fVar35 + fVar33 * fVar24 * fVar35 +
               (fVar40 * fVar29 - fVar32 * fVar28);
      fVar40 = fVar33 * fVar28 * fVar42 + fVar34 * fVar29 * fVar42 +
               (fVar40 * fVar27 - fVar32 * fVar24);
      pfVar1 = (float *)(param_2 + (uVar21 + 0x82) * 0x10);
      *pfVar1 = fVar40 * fVar36 * fVar44 + fVar39 * fVar6 * fVar44 + fVar38 * fVar4 + fVar37 * fVar5
      ;
      pfVar1[1] = fVar40 * fVar4 * fVar43 + fVar39 * fVar5 * fVar43 +
                  fVar37 * fVar6 + fVar38 * fVar36;
      pfVar1[2] = fVar40 * fVar5 * fVar41 + fVar38 * fVar6 * fVar41 +
                  fVar39 * fVar4 + fVar37 * fVar36;
      pfVar1[3] = fVar40 * fVar6 * fVar23 + fVar37 * fVar4 * fVar23 +
                  fVar38 * fVar5 + fVar39 * fVar36;
      *(ulonglong *)(param_2 + 0x800) =
           *(ulonglong *)(param_2 + 0x800) |
           *(ulonglong *)(uVar21 * 0x1b0 + 0xe8 + *(longlong *)(lVar2 + 0x140));
      *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar21 & 0x3f);
      lVar16 = lVar16 + 1;
    } while (lVar16 < param_5);
  }
  return;
}




/* FUN_1807715c0 @ 0x1807715c0 */

void FUN_1807715c0(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  param_2 = param_2 * DAT_180b26ad8;
  fVar1 = *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_1 + 0x1c) - fVar1;
  if (((float)((uint)param_2 ^ DAT_180b28980) <= fVar2) && (fVar2 < param_2)) {
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x1c);
    return;
  }
  if (0.0 <= fVar2) {
    *(float *)(param_1 + 0x18) = DAT_180b26e1c * param_2 + fVar1;
    return;
  }
  *(float *)(param_1 + 0x18) = DAT_180b27698 * param_2 + fVar1;
  return;
}




/* FUN_180771630 @ 0x180771630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180771630(longlong param_1,longlong param_2,float *param_3,float *param_4,char param_5,
                  undefined4 *param_6,byte param_7,undefined4 param_8)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_res8 [2];
  longlong local_res10;
  undefined8 uVar7;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  char local_54;
  
  uVar7 = 0xfffffffffffffffe;
  local_res10 = param_1;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_a8 = *param_3;
  fStack_a4 = param_3[1];
  fStack_a0 = param_3[2];
  fStack_9c = param_3[3];
  fVar4 = param_3[2] + param_4[2];
  fVar6 = param_3[1] + param_4[1];
  fVar5 = *param_3 + *param_4;
  fStack_8c = 3.4028235e+38;
  local_98 = fVar5;
  fStack_94 = fVar6;
  if (param_2 != 0) {
    local_res8[0] = 0.0;
    if (*(longlong *)(param_2 + 0x2bf0) == 0) {
      physics_raycast_single(param_2,&local_a8,0x2031b189,local_res8);
      fStack_90 = local_res8[0] + DAT_180b26924;
      physics_raycast_single(param_2,&local_98,0x2031b189,local_res8);
      fVar4 = local_res8[0];
    }
    else {
      local_54 = '\0';
      local_78 = _DAT_180b28730;
      uStack_70 = _UNK_180b28738;
      local_58 = 0.0;
      local_68 = 0;
      uStack_60 = 0;
      local_98 = local_a8;
      fStack_94 = fStack_a4;
      fStack_90 = fStack_a0;
      fStack_8c = fStack_9c;
      scene_get_height_at_position(param_2,&local_98,0,&local_88,0,1,uVar7);
      if (local_54 == '\0') {
        local_58 = 0.0;
      }
      fStack_90 = local_58 + DAT_180b26924;
      local_54 = '\0';
      local_78 = _DAT_180b28730;
      uStack_70 = _UNK_180b28738;
      local_58 = 0.0;
      local_68 = 0;
      uStack_60 = 0;
      fStack_8c = 3.4028235e+38;
      local_98 = fVar5;
      fStack_94 = fVar6;
      scene_get_height_at_position(param_2,&local_98,0,&local_88,0,1,uVar7);
      fVar4 = 0.0;
      if (local_54 != '\0') {
        fVar4 = local_58;
      }
    }
    fVar4 = fVar4 + DAT_180b26924;
  }
  fStack_8c = 3.4028235e+38;
  local_88 = local_a8;
  local_84 = fStack_a4;
  local_80 = fStack_a0;
  local_7c = fStack_9c;
  local_78 = CONCAT44(fVar6 - fStack_a4,fVar5 - local_a8);
  uStack_70 = CONCAT44(0x7f7fffff,fVar4 - fStack_a0);
  local_68 = CONCAT44(*param_6,*param_6);
  uStack_60 = CONCAT44(param_8,(float)DAT_180d9d9c0 * DAT_180b26804);
  if (param_5 == '\0') {
    lVar3 = 0x98;
    if (param_7 != 0) {
      lVar3 = 0xb8;
    }
  }
  else {
    lVar3 = (ulonglong)param_7 * 0x20 + 0x58;
  }
  plVar1 = (longlong *)(lVar3 + param_1);
  if ((plVar1 != (longlong *)0x0) && ((ulonglong)((plVar1[1] - *plVar1) / 0x30) < 10000)) {
    render_item_vector_push(plVar1,&local_88);
  }
  iVar2 = _Mtx_unlock(param_1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_180771910 @ 0x180771910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180771910(ulonglong param_1,longlong param_2,float *param_3,undefined8 param_4,
                  float param_5,float param_6,float param_7,undefined4 param_8,undefined8 param_9,
                  undefined8 param_10,undefined1 param_11,char param_12)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  longlong lVar5;
  float *pfVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 extraout_XMM0_Qb;
  undefined4 uVar18;
  undefined8 extraout_XMM0_Qb_00;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 auStack_3a8 [32];
  undefined4 local_388;
  undefined4 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  float fStack_360;
  undefined4 uStack_35c;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  float local_318;
  char local_314;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  ulonglong local_2f0;
  float local_2e8 [2];
  undefined8 uStack_2e0;
  float local_2d8 [124];
  ulonglong local_e8;
  
  local_2f8 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_3a8;
  local_368 = param_1;
  local_2f0 = param_1;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if (*(char *)(param_1 + 0x50) != '\0') {
    if (DAT_180e57f8c == '\0') {
      iVar2 = 0;
      local_358 = 0;
      uStack_350 = 0;
      local_308 = 0;
      uStack_300 = 0;
      local_378 = 0;
      uStack_370 = 0;
      puVar8 = &DAT_180e59000;
      lVar5 = 0;
      uVar31 = 0;
      uVar32 = 0;
      do {
        uVar13 = thunk_FUN_1809dd9c0();
        uVar10 = (undefined4)uVar13;
        uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar16 = (undefined4)extraout_XMM0_Qb;
        uVar18 = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
        uVar13 = thunk_FUN_1809de280();
        uVar11 = (undefined4)uVar13;
        puVar8[-8] = uVar10;
        puVar8[-4] = uVar14;
        *puVar8 = uVar16;
        puVar8[4] = uVar18;
        puVar8[-7] = uVar11;
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar17 = (undefined4)extraout_XMM0_Qb_00;
        uVar19 = (undefined4)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
        puVar8[-3] = uVar15;
        puVar8[1] = uVar17;
        puVar8[5] = uVar19;
        puVar8[-6] = 0;
        puVar8[-2] = 0;
        puVar8[2] = 0;
        puVar8[6] = uVar32;
        *(undefined4 *)((longlong)&DAT_180e591e0 + lVar5) = 0;
        *(undefined4 *)((longlong)&DAT_180e591f0 + lVar5) = 0;
        *(undefined4 *)((longlong)&DAT_180e59200 + lVar5) = uVar31;
        *(undefined4 *)((longlong)&DAT_180e59210 + lVar5) = (undefined4)local_378;
        *(undefined4 *)((longlong)&DAT_180e591e4 + lVar5) = uVar11;
        *(undefined4 *)((longlong)&DAT_180e591f4 + lVar5) = uVar15;
        *(undefined4 *)((longlong)&DAT_180e59204 + lVar5) = uVar17;
        *(undefined4 *)((longlong)&DAT_180e59214 + lVar5) = uVar19;
        *(undefined4 *)((longlong)&DAT_180e591e8 + lVar5) = uVar10;
        *(undefined4 *)((longlong)&DAT_180e591f8 + lVar5) = uVar14;
        *(undefined4 *)((longlong)&DAT_180e59208 + lVar5) = uVar16;
        *(undefined4 *)((longlong)&DAT_180e59218 + lVar5) = uVar18;
        *(undefined4 *)((longlong)&DAT_180e593e0 + lVar5) = uVar10;
        *(undefined4 *)((longlong)&DAT_180e593f0 + lVar5) = uVar14;
        *(undefined4 *)((longlong)&DAT_180e59400 + lVar5) = uVar16;
        *(undefined4 *)((longlong)&DAT_180e59410 + lVar5) = uVar18;
        *(undefined4 *)((longlong)&DAT_180e593e4 + lVar5) = 0;
        *(undefined4 *)((longlong)&DAT_180e593f4 + lVar5) = 0;
        *(undefined4 *)((longlong)&DAT_180e59404 + lVar5) = (undefined4)local_308;
        *(undefined4 *)((longlong)&DAT_180e59414 + lVar5) = (undefined4)local_378;
        *(undefined4 *)((longlong)&DAT_180e593e8 + lVar5) = uVar11;
        *(undefined4 *)((longlong)&DAT_180e593f8 + lVar5) = uVar15;
        *(undefined4 *)((longlong)&DAT_180e59408 + lVar5) = uVar17;
        *(undefined4 *)((longlong)&DAT_180e59418 + lVar5) = uVar19;
        iVar2 = iVar2 + 4;
        lVar5 = lVar5 + 0x40;
        puVar8 = puVar8 + 0x10;
        uVar31 = (undefined4)local_308;
        uVar32 = (undefined4)local_358;
      } while (iVar2 < 0x20);
      DAT_180e57f8c = '\x01';
      param_1 = local_368;
    }
    fVar12 = DAT_180b26924;
    uStack_370 = 0x7f7fffff00000000;
    pfVar3 = local_2e8;
    lVar5 = 0;
    lVar9 = 0x20;
    lVar7 = 0x20;
    do {
      fVar26 = param_5 * *(float *)((longlong)&DAT_180e58fe8 + lVar5);
      fVar23 = param_5 * *(float *)((longlong)&DAT_180e58fe4 + lVar5);
      fVar25 = param_5 * *(float *)((longlong)&DAT_180e58fe0 + lVar5);
      fVar28 = fVar23 * param_3[6] + fVar25 * param_3[2] + fVar26 * param_3[10] + param_3[0xe];
      fVar20 = fVar23 * param_3[5] + fVar25 * param_3[1] + fVar26 * param_3[9] + param_3[0xd];
      fVar23 = fVar25 * *param_3 + fVar23 * param_3[4] + fVar26 * param_3[8] + param_3[0xc];
      local_378 = CONCAT44(fVar20,fVar23);
      uStack_370 = CONCAT44(uStack_370._4_4_,fVar28);
      *(float *)((longlong)local_2e8 + lVar5) = fVar23;
      *(float *)((longlong)local_2e8 + lVar5 + 4) = fVar20;
      *(float *)((longlong)&uStack_2e0 + lVar5) = fVar28;
      *(undefined4 *)((longlong)&uStack_2e0 + lVar5 + 4) = uStack_370._4_4_;
      if (param_2 != 0) {
        local_368 = local_368 & 0xffffffff00000000;
        if (*(longlong *)(param_2 + 0x2bf0) == 0) {
          physics_raycast_single(param_2,pfVar3,0x2031b189,&local_368);
          fVar20 = (float)local_368;
        }
        else {
          local_314 = '\0';
          local_338 = _DAT_180b28730;
          uStack_330 = _UNK_180b28738;
          local_318 = 0.0;
          local_328 = 0;
          uStack_320 = 0;
          local_358 = CONCAT44(fVar20,fVar23);
          uStack_350 = CONCAT44(uStack_370._4_4_,fVar28);
          local_380 = CONCAT31(local_380._1_3_,1);
          local_388 = 0;
          scene_get_height_at_position(param_2,&local_358);
          fVar20 = local_318;
          if (local_314 == '\0') {
            fVar20 = 0.0;
          }
        }
        *(float *)((longlong)&uStack_2e0 + lVar5) = fVar20 + fVar12;
      }
      fVar20 = DAT_180b26924;
      pfVar3 = pfVar3 + 4;
      lVar5 = lVar5 + 0x10;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    fVar12 = param_3[9];
    fVar23 = param_3[8];
    fVar25 = param_3[10];
    uStack_370 = 0x7f7fffff00000000;
    fVar26 = param_3[0xe];
    fVar28 = param_3[0xd];
    uStack_35c = 0x7f7fffff;
    pfVar3 = local_2d8 + 1;
    lVar5 = 0x10;
    do {
      fVar21 = fVar23 * (pfVar3[-5] - param_3[0xc]) + (pfVar3[-4] - fVar28) * fVar12 +
               (pfVar3[-3] - fVar26) * fVar25;
      fVar27 = (pfVar3[-5] - param_3[0xc]) - fVar23 * fVar21;
      fVar29 = (pfVar3[-4] - fVar28) - fVar12 * fVar21;
      fVar30 = (pfVar3[-3] - fVar26) - fVar25 * fVar21;
      fVar21 = fVar29 * fVar29 + fVar27 * fVar27 + fVar30 * fVar30;
      auVar22 = rsqrtss(ZEXT416((uint)fVar21),ZEXT416((uint)fVar21));
      fVar24 = auVar22._0_4_;
      fVar21 = (float)DAT_180b27fa0 * fVar24 * (_DAT_180b28510 - fVar21 * fVar24 * fVar24);
      pfVar3[-5] = fVar21 * fVar27 * param_5 + param_3[0xc];
      pfVar3[-4] = fVar21 * fVar29 * param_5 + fVar28;
      pfVar3[-3] = fVar21 * fVar30 * param_5 + fVar26;
      pfVar3[-2] = 3.4028235e+38;
      fVar21 = fVar12 * (*pfVar3 - fVar28) + (pfVar3[-1] - param_3[0xc]) * fVar23 +
               fVar25 * (pfVar3[1] - fVar26);
      fVar29 = (pfVar3[1] - fVar26) - fVar25 * fVar21;
      fVar24 = (*pfVar3 - fVar28) - fVar12 * fVar21;
      fVar30 = (pfVar3[-1] - param_3[0xc]) - fVar23 * fVar21;
      local_378 = CONCAT44(fVar24,fVar30);
      uStack_370 = CONCAT44(uStack_370._4_4_,fVar29);
      fVar27 = fVar24 * fVar24 + fVar30 * fVar30 + fVar29 * fVar29;
      auVar22 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
      fVar21 = auVar22._0_4_;
      fVar21 = (float)DAT_180b27fa0 * fVar21 * (_DAT_180b28510 - fVar27 * fVar21 * fVar21);
      fStack_360 = fVar29 * fVar21 * param_5 + fVar26;
      fVar24 = fVar24 * fVar21 * param_5 + fVar28;
      fVar21 = fVar30 * fVar21 * param_5 + param_3[0xc];
      local_368 = CONCAT44(fVar24,fVar21);
      pfVar3[-1] = fVar21;
      *pfVar3 = fVar24;
      pfVar3[1] = fStack_360;
      pfVar3[2] = 3.4028235e+38;
      pfVar3 = pfVar3 + 8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    if (param_2 != 0) {
      pfVar3 = (float *)&uStack_2e0;
      pfVar6 = local_2e8;
      do {
        local_368 = local_368 & 0xffffffff00000000;
        if (*(longlong *)(param_2 + 0x2bf0) == 0) {
          physics_raycast_single(param_2,pfVar6,0x2031b189,&local_368);
          fVar12 = (float)local_368;
        }
        else {
          local_314 = '\0';
          local_338 = _DAT_180b28730;
          uStack_330 = _UNK_180b28738;
          local_318 = 0.0;
          local_328 = 0;
          uStack_320 = 0;
          local_358 = *(undefined8 *)(pfVar3 + -2);
          uStack_350 = *(undefined8 *)pfVar3;
          local_380 = CONCAT31(local_380._1_3_,1);
          local_388 = 0;
          scene_get_height_at_position(param_2,&local_358);
          fVar12 = local_318;
          if (local_314 == '\0') {
            fVar12 = 0.0;
          }
        }
        *pfVar3 = fVar12 + fVar20;
        pfVar6 = pfVar6 + 4;
        pfVar3 = pfVar3 + 4;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    fVar12 = DAT_180b26ad0;
    uVar4 = 0;
    lVar5 = 0;
    do {
      lVar7 = 0;
      if (uVar4 != 0x1f) {
        lVar7 = lVar5 + 1;
      }
      if (((param_12 == '\0') || ((uVar4 & 1) != 0)) &&
         (cVar1 = FUN_180731a70((double)((float)(int)uVar4 * fVar12),SUB84((double)param_6,0),
                                (double)param_7), cVar1 != '\0')) {
        local_378 = CONCAT44(local_2e8[lVar7 * 4 + 1] - local_2e8[lVar5 * 4 + 1],
                             local_2e8[lVar7 * 4] - local_2e8[lVar5 * 4]);
        uStack_370 = CONCAT44(0x7f7fffff,
                              *(float *)(&uStack_2e0 + lVar7 * 2) -
                              *(float *)(&uStack_2e0 + lVar5 * 2));
        local_380 = 0;
        local_388 = CONCAT31(local_388._1_3_,param_11);
        FUN_18072ee90(param_1,local_2e8 + lVar5 * 4,&local_378,param_8);
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 1;
    } while ((int)uVar4 < 0x20);
  }
  iVar2 = _Mtx_unlock(param_1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_1807722a0 @ 0x1807722a0 */

void * FUN_1807722a0(void *param_1,ulonglong param_2)

{
  if ((*(int *)((longlong)param_1 + 8) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180772300 @ 0x180772300 */

void FUN_180772300(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018077230a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x1b8))(*(undefined4 *)(param_1 + 8));
  return;
}




/* FUN_180772320 @ 0x180772320 */

void FUN_180772320(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018077232a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x1b0))(*(undefined4 *)(param_1 + 8));
  return;
}




/* FUN_180772340 @ 0x180772340 */

void FUN_180772340(longlong param_1,undefined4 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000180772353. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x1a8))(*(undefined4 *)(param_1 + 8),param_3,param_2);
  return;
}




/* FUN_180772360 @ 0x180772360 */

void FUN_180772360(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x00018077237f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x1a0))(*(undefined4 *)(param_1 + 8),puVar1,*param_3);
  return;
}




/* FUN_180772390 @ 0x180772390 */

undefined8 * FUN_180772390(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  
  puVar2 = (undefined8 *)param_1[2];
  if (((undefined8 *)puVar2[2] == param_1) && (*(char *)(param_1 + 3) == '\0')) {
    return (undefined8 *)*param_1;
  }
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    for (puVar2 = (undefined8 *)*puVar1; puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2
        ) {
      puVar1 = puVar2;
    }
    return puVar1;
  }
  puVar1 = puVar2;
  if (param_1 == (undefined8 *)puVar2[1]) {
    do {
      puVar2 = (undefined8 *)puVar1[2];
      bVar3 = puVar1 == (undefined8 *)puVar2[1];
      puVar1 = puVar2;
    } while (bVar3);
  }
  return puVar2;
}




/* FUN_1807723f0 @ 0x1807723f0 */

void FUN_1807723f0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  plVar4 = (longlong *)param_1[1];
  plVar7 = param_1;
  if (plVar4 == (longlong *)0x0) {
    plVar6 = (longlong *)*param_1;
  }
  else {
    plVar1 = (longlong *)*param_1;
    plVar6 = plVar4;
    if (plVar1 != (longlong *)0x0) {
      for (plVar7 = (longlong *)plVar1[1]; plVar7 != (longlong *)0x0; plVar7 = (longlong *)plVar7[1]
          ) {
        plVar1 = plVar7;
      }
      plVar6 = (longlong *)*plVar1;
      plVar7 = plVar1;
      if (plVar1 != param_1) {
        plVar4[2] = (longlong)plVar1;
        plVar1[1] = param_1[1];
        plVar4 = plVar1;
        if (plVar1 != (longlong *)*param_1) {
          plVar4 = (longlong *)plVar1[2];
          if (plVar6 != (longlong *)0x0) {
            plVar6[2] = (longlong)plVar4;
          }
          plVar4[1] = (longlong)plVar6;
          *plVar1 = *param_1;
          *(longlong **)(*param_1 + 0x10) = plVar1;
        }
        if (param_1 == (longlong *)param_2[2]) {
          param_2[2] = (longlong)plVar1;
        }
        else {
          puVar2 = (undefined8 *)param_1[2];
          if (param_1 == (longlong *)puVar2[1]) {
            puVar2[1] = plVar1;
          }
          else {
            *puVar2 = plVar1;
          }
        }
        plVar1[2] = param_1[2];
        lVar3 = plVar1[3];
        *(char *)(plVar1 + 3) = (char)param_1[3];
        *(char *)(param_1 + 3) = (char)lVar3;
        goto LAB_180772559;
      }
    }
  }
  plVar4 = (longlong *)plVar7[2];
  if (plVar6 != (longlong *)0x0) {
    plVar6[2] = (longlong)plVar4;
  }
  if (param_1 == (longlong *)param_2[2]) {
    param_2[2] = (longlong)plVar6;
  }
  else {
    puVar2 = (undefined8 *)param_1[2];
    if (param_1 == (longlong *)puVar2[1]) {
      puVar2[1] = plVar6;
    }
    else {
      *puVar2 = plVar6;
    }
  }
  if (param_1 == (longlong *)param_2[1]) {
    if ((*param_1 == 0) || (plVar6 == (longlong *)0x0)) {
      param_2[1] = param_1[2];
    }
    else {
      plVar1 = (longlong *)plVar6[1];
      plVar7 = plVar6;
      while (plVar5 = plVar1, plVar5 != (longlong *)0x0) {
        plVar7 = plVar5;
        plVar1 = (longlong *)plVar5[1];
      }
      param_2[1] = (longlong)plVar7;
    }
  }
  if (param_1 == (longlong *)*param_2) {
    if ((param_1[1] == 0) || (plVar6 == (longlong *)0x0)) {
      *param_2 = param_1[2];
    }
    else {
      plVar1 = (longlong *)*plVar6;
      plVar7 = plVar6;
      while (plVar5 = plVar1, plVar5 != (longlong *)0x0) {
        plVar7 = plVar5;
        plVar1 = (longlong *)*plVar5;
      }
      *param_2 = (longlong)plVar7;
    }
  }
LAB_180772559:
  if ((char)param_1[3] == '\x01') {
    if (plVar6 != (longlong *)param_2[2]) {
      do {
        plVar7 = plVar4;
        if ((plVar6 != (longlong *)0x0) && ((char)plVar6[3] != '\x01')) break;
        plVar4 = (longlong *)plVar7[1];
        if (plVar6 == plVar4) {
          plVar4 = (longlong *)*plVar7;
          if ((char)plVar4[3] == '\0') {
            *(undefined1 *)(plVar4 + 3) = 1;
            plVar4 = (longlong *)*plVar7;
            *(undefined1 *)(plVar7 + 3) = 0;
            plVar1 = (longlong *)param_2[2];
            *plVar7 = plVar4[1];
            if (plVar4[1] != 0) {
              *(longlong **)(plVar4[1] + 0x10) = plVar7;
            }
            plVar4[2] = plVar7[2];
            plVar5 = plVar4;
            if (plVar7 != plVar1) {
              puVar2 = (undefined8 *)plVar7[2];
              plVar5 = plVar1;
              if (plVar7 == (longlong *)puVar2[1]) {
                puVar2[1] = plVar4;
              }
              else {
                *puVar2 = plVar4;
              }
            }
            plVar4[1] = (longlong)plVar7;
            plVar7[2] = (longlong)plVar4;
            param_2[2] = (longlong)plVar5;
            plVar4 = (longlong *)*plVar7;
          }
          lVar3 = plVar4[1];
          if (((lVar3 != 0) && (*(char *)(lVar3 + 0x18) != '\x01')) ||
             ((*plVar4 != 0 && (*(char *)(*plVar4 + 0x18) != '\x01')))) {
            if ((*plVar4 == 0) || (*(char *)(*plVar4 + 0x18) == '\x01')) {
              *(undefined1 *)(lVar3 + 0x18) = 1;
              *(undefined1 *)(plVar4 + 3) = 0;
              lVar3 = FUN_180772a50(plVar4,param_2[2]);
              param_2[2] = lVar3;
              plVar4 = (longlong *)*plVar7;
            }
            *(char *)(plVar4 + 3) = (char)plVar7[3];
            *(undefined1 *)(plVar7 + 3) = 1;
            if (*plVar4 != 0) {
              *(undefined1 *)(*plVar4 + 0x18) = 1;
            }
            lVar3 = FUN_1807729f0(plVar7,param_2[2]);
LAB_18077273e:
            param_2[2] = lVar3;
            break;
          }
        }
        else {
          if ((char)plVar4[3] == '\0') {
            *(undefined1 *)(plVar4 + 3) = 1;
            plVar4 = (longlong *)plVar7[1];
            *(undefined1 *)(plVar7 + 3) = 0;
            plVar1 = (longlong *)param_2[2];
            plVar7[1] = *plVar4;
            if (*plVar4 != 0) {
              *(longlong **)(*plVar4 + 0x10) = plVar7;
            }
            plVar4[2] = plVar7[2];
            plVar5 = plVar4;
            if (plVar7 != plVar1) {
              puVar2 = (undefined8 *)plVar7[2];
              plVar5 = plVar1;
              if (plVar7 == (longlong *)*puVar2) {
                *puVar2 = plVar4;
              }
              else {
                puVar2[1] = plVar4;
              }
            }
            *plVar4 = (longlong)plVar7;
            plVar7[2] = (longlong)plVar4;
            param_2[2] = (longlong)plVar5;
            plVar4 = (longlong *)plVar7[1];
          }
          lVar3 = *plVar4;
          if (((lVar3 != 0) && (*(char *)(lVar3 + 0x18) != '\x01')) ||
             ((plVar4[1] != 0 && (*(char *)(plVar4[1] + 0x18) != '\x01')))) {
            if ((plVar4[1] == 0) || (*(char *)(plVar4[1] + 0x18) == '\x01')) {
              *(undefined1 *)(lVar3 + 0x18) = 1;
              *(undefined1 *)(plVar4 + 3) = 0;
              lVar3 = FUN_1807729f0(plVar4,param_2[2]);
              param_2[2] = lVar3;
              plVar4 = (longlong *)plVar7[1];
            }
            *(char *)(plVar4 + 3) = (char)plVar7[3];
            *(undefined1 *)(plVar7 + 3) = 1;
            if (plVar4[1] != 0) {
              *(undefined1 *)(plVar4[1] + 0x18) = 1;
            }
            lVar3 = FUN_180772a50(plVar7,param_2[2]);
            goto LAB_18077273e;
          }
        }
        *(undefined1 *)(plVar4 + 3) = 0;
        plVar4 = (longlong *)plVar7[2];
        plVar6 = plVar7;
      } while (plVar7 != (longlong *)param_2[2]);
    }
    if (plVar6 != (longlong *)0x0) {
      *(undefined1 *)(plVar6 + 3) = 1;
    }
  }
  return;
}




/* FUN_180772760 @ 0x180772760 */

longlong * FUN_180772760(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)param_1[2];
    plVar2 = (longlong *)0x0;
    if (param_1 == (longlong *)*plVar1) {
      do {
        param_1 = plVar1;
        plVar1 = (longlong *)param_1[2];
      } while (param_1 == (longlong *)*plVar1);
      plVar2 = (longlong *)*param_1;
    }
    if (plVar2 != plVar1) {
      param_1 = plVar1;
    }
    return param_1;
  }
  for (plVar2 = (longlong *)plVar1[1]; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[1]) {
    plVar1 = plVar2;
  }
  return plVar1;
}




/* FUN_1807727b0 @ 0x1807727b0 */

void FUN_1807727b0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  param_1[2] = (longlong)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_4 == 0) {
    param_2[1] = param_1;
    if (param_2 != param_3) {
      if (param_2 == (undefined8 *)param_3[1]) {
        param_3[1] = param_1;
      }
      goto LAB_1807727f5;
    }
    param_3[2] = param_1;
  }
  else {
    *param_2 = param_1;
    if (param_2 != (undefined8 *)*param_3) goto LAB_1807727f5;
  }
  *param_3 = param_1;
LAB_1807727f5:
  plVar5 = (longlong *)param_3[2];
  if (param_1 == plVar5) {
    *(undefined1 *)(plVar5 + 3) = 1;
    return;
  }
  do {
    plVar1 = (longlong *)param_1[2];
    if ((char)plVar1[3] != '\0') break;
    plVar8 = (longlong *)plVar1[2];
    plVar7 = plVar1 + 2;
    plVar6 = (longlong *)plVar8[1];
    if (plVar1 == plVar6) {
      lVar2 = *plVar8;
      if ((lVar2 == 0) || (*(char *)(lVar2 + 0x18) != '\0')) {
        plVar6 = plVar1;
        if ((plVar1 != (longlong *)0x0) && (plVar4 = (longlong *)*plVar1, param_1 == plVar4)) {
          *plVar1 = plVar4[1];
          if (plVar4[1] != 0) {
            *(longlong **)(plVar4[1] + 0x10) = plVar1;
          }
          plVar4[2] = *plVar7;
          plVar6 = plVar4;
          if (plVar1 != plVar5) {
            puVar3 = (undefined8 *)*plVar7;
            plVar6 = plVar5;
            if (plVar1 == (longlong *)puVar3[1]) {
              puVar3[1] = plVar4;
            }
            else {
              *puVar3 = plVar4;
            }
          }
          plVar4[1] = (longlong)plVar1;
          *plVar7 = (longlong)plVar4;
          param_3[2] = plVar6;
          plVar6 = (longlong *)*plVar7;
          param_1 = plVar1;
        }
        *(undefined1 *)(plVar6 + 3) = 1;
        plVar5 = (longlong *)plVar8[1];
        *(undefined1 *)(plVar8 + 3) = 0;
        plVar7 = (longlong *)param_3[2];
        plVar8[1] = *plVar5;
        if (*plVar5 != 0) {
          *(longlong **)(*plVar5 + 0x10) = plVar8;
        }
        plVar5[2] = plVar8[2];
        if (plVar8 == plVar7) {
          *plVar5 = (longlong)plVar8;
          plVar7 = plVar5;
        }
        else {
          puVar3 = (undefined8 *)plVar8[2];
          if (plVar8 == (longlong *)*puVar3) {
            *puVar3 = plVar5;
            *plVar5 = (longlong)plVar8;
          }
          else {
            puVar3[1] = plVar5;
            *plVar5 = (longlong)plVar8;
          }
        }
LAB_1807729c1:
        plVar8[2] = (longlong)plVar5;
        param_3[2] = plVar7;
        plVar8 = param_1;
      }
      else {
        *(undefined1 *)(plVar1 + 3) = 1;
        *(undefined1 *)(lVar2 + 0x18) = 1;
        *(undefined1 *)(plVar8 + 3) = 0;
      }
    }
    else {
      if ((plVar6 == (longlong *)0x0) || ((char)plVar6[3] != '\0')) {
        plVar6 = (longlong *)plVar1[1];
        plVar4 = plVar1;
        if (param_1 == plVar6) {
          plVar1[1] = *plVar6;
          if (*plVar6 != 0) {
            *(longlong **)(*plVar6 + 0x10) = plVar1;
          }
          plVar6[2] = *plVar7;
          plVar4 = plVar6;
          if (plVar1 != plVar5) {
            puVar3 = (undefined8 *)*plVar7;
            plVar4 = plVar5;
            if (plVar1 == (longlong *)*puVar3) {
              *puVar3 = plVar6;
            }
            else {
              puVar3[1] = plVar6;
            }
          }
          *plVar6 = (longlong)plVar1;
          *plVar7 = (longlong)plVar6;
          param_3[2] = plVar4;
          plVar4 = (longlong *)*plVar7;
          param_1 = plVar1;
        }
        *(undefined1 *)(plVar4 + 3) = 1;
        plVar5 = (longlong *)*plVar8;
        *(undefined1 *)(plVar8 + 3) = 0;
        plVar1 = (longlong *)param_3[2];
        *plVar8 = plVar5[1];
        if (plVar5[1] != 0) {
          *(longlong **)(plVar5[1] + 0x10) = plVar8;
        }
        plVar5[2] = plVar8[2];
        plVar7 = plVar5;
        if (plVar8 != plVar1) {
          puVar3 = (undefined8 *)plVar8[2];
          plVar7 = plVar1;
          if (plVar8 == (longlong *)puVar3[1]) {
            puVar3[1] = plVar5;
          }
          else {
            *puVar3 = plVar5;
          }
        }
        plVar5[1] = (longlong)plVar8;
        goto LAB_1807729c1;
      }
      *(undefined1 *)(plVar1 + 3) = 1;
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar8 + 3) = 0;
    }
    plVar5 = (longlong *)param_3[2];
    param_1 = plVar8;
  } while (plVar8 != plVar5);
  *(undefined1 *)(plVar5 + 3) = 1;
  return;
}




/* FUN_1807729f0 @ 0x1807729f0 */

longlong * FUN_1807729f0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_1;
  *param_1 = plVar1[1];
  if (plVar1[1] != 0) {
    *(longlong **)(plVar1[1] + 0x10) = param_1;
  }
  plVar1[2] = param_1[2];
  if (param_1 == param_2) {
    plVar1[1] = (longlong)param_1;
    param_1[2] = (longlong)plVar1;
    return plVar1;
  }
  plVar2 = (longlong *)param_1[2];
  if (param_1 == (longlong *)plVar2[1]) {
    plVar2[1] = (longlong)plVar1;
    plVar1[1] = (longlong)param_1;
    param_1[2] = (longlong)plVar1;
    return param_2;
  }
  *plVar2 = (longlong)plVar1;
  plVar1[1] = (longlong)param_1;
  param_1[2] = (longlong)plVar1;
  return param_2;
}




/* FUN_180772a50 @ 0x180772a50 */

longlong * FUN_180772a50(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  param_1[1] = *plVar1;
  if (*plVar1 != 0) {
    *(longlong **)(*plVar1 + 0x10) = param_1;
  }
  plVar1[2] = param_1[2];
  if (param_1 == param_2) {
    *plVar1 = (longlong)param_1;
    param_1[2] = (longlong)plVar1;
    return plVar1;
  }
  plVar2 = (longlong *)param_1[2];
  if (param_1 == (longlong *)*plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = (longlong)param_1;
    param_1[2] = (longlong)plVar1;
    return param_2;
  }
  plVar2[1] = (longlong)plVar1;
  *plVar1 = (longlong)param_1;
  param_1[2] = (longlong)plVar1;
  return param_2;
}




/* FUN_180772ab0 @ 0x180772ab0 */

uint FUN_180772ab0(float *param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint *puVar4;
  float fVar5;
  
  puVar4 = (uint *)&DAT_180a2b540;
  lVar3 = 0x100;
  do {
    lVar2 = lVar3 >> 1;
    if (puVar4[lVar2] < (uint)(longlong)((float)param_2 / *param_1)) {
      puVar4 = puVar4 + lVar2 + 1;
      lVar2 = lVar3 + (-1 - lVar2);
    }
    lVar3 = lVar2;
  } while (0 < lVar2);
  uVar1 = *puVar4;
  fVar5 = ceilf((float)uVar1 * *param_1);
  param_1[2] = (float)(longlong)fVar5;
  return uVar1;
}




/* FUN_180772b50 @ 0x180772b50 */

uint FUN_180772b50(float *param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint *puVar4;
  float fVar5;
  
  puVar4 = (uint *)&DAT_180a2b540;
  lVar3 = 0x100;
  do {
    lVar2 = lVar3 >> 1;
    if (puVar4[lVar2] < param_2) {
      puVar4 = puVar4 + lVar2 + 1;
      lVar2 = lVar3 + (-1 - lVar2);
    }
    lVar3 = lVar2;
  } while (0 < lVar2);
  uVar1 = *puVar4;
  fVar5 = ceilf((float)uVar1 * *param_1);
  param_1[2] = (float)(longlong)fVar5;
  return uVar1;
}




/* FUN_180772bd0 @ 0x180772bd0 */

undefined4 FUN_180772bd0(uint param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined *puVar3;
  
  puVar3 = &DAT_180a2b540;
  lVar1 = 0x100;
  do {
    lVar2 = lVar1 >> 1;
    if (*(uint *)(puVar3 + lVar2 * 4) <= param_1) {
      puVar3 = puVar3 + lVar2 * 4 + 4;
      lVar2 = lVar1 + (-1 - lVar2);
    }
    lVar1 = lVar2;
  } while (0 < lVar2);
  return *(undefined4 *)(puVar3 + -4);
}




/* FUN_180772c10 @ 0x180772c10 */

undefined1 * FUN_180772c10(float *param_1,undefined1 *param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((uint)(param_5 + param_4) <= (uint)param_1[2]) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    return param_2;
  }
  fVar7 = *param_1;
  uVar1 = 0;
  if (param_3 != 1) {
    uVar1 = param_3;
  }
  fVar8 = (float)(uint)(param_5 + param_4) / fVar7;
  fVar5 = (float)uVar1;
  if (fVar8 <= fVar5) {
    fVar7 = ceilf(fVar5 * fVar7);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    param_1[2] = (float)(longlong)fVar7;
    return param_2;
  }
  puVar4 = (uint *)&DAT_180a2b540;
  fVar6 = fVar5 * param_1[1];
  if (fVar5 * param_1[1] <= fVar8) {
    fVar6 = fVar8;
  }
  lVar3 = 0x100;
  do {
    lVar2 = lVar3 >> 1;
    if (puVar4[lVar2] < (uint)(longlong)fVar6) {
      puVar4 = puVar4 + lVar2 + 1;
      lVar2 = lVar3 + (-1 - lVar2);
    }
    lVar3 = lVar2;
  } while (0 < lVar2);
  uVar1 = *puVar4;
  fVar7 = ceilf((float)uVar1 * fVar7);
  *(uint *)(param_2 + 4) = uVar1;
  *param_2 = 1;
  param_1[2] = (float)(longlong)fVar7;
  return param_2;
}




/* FUN_180772d30 @ 0x180772d30 */

void FUN_180772d30(undefined8 *param_1,longlong param_2,longlong param_3,ulonglong param_4,
                  longlong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_2 != 0) {
    lVar1 = 1;
    if (param_5 != 0) {
      lVar1 = param_5;
    }
    uVar2 = param_2 + -1 + lVar1 & -lVar1;
    param_1[1] = uVar2;
    if (param_4 < 8) {
      param_4 = ~(lVar1 - 1U) & lVar1 + 7U;
    }
    *param_1 = 0;
    param_1[3] = param_4;
    param_1[2] = ((param_3 + (param_2 - uVar2)) / param_4) * param_4 + uVar2;
  }
  return;
}




/* FUN_180772da0 @ 0x180772da0 */

int FUN_180772da0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,uint param_4,
                 int param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_5 == 9) {
    if ((param_1 == (undefined8 *)0x0) || (param_2 == (undefined8 *)0x0)) {
      iVar1 = 8;
    }
    else if (*(int *)(param_2 + 1) == 5) {
      if (((param_4 >> 0x10 & 1) == 0) || ((*(uint *)((longlong)param_2 + 0xc) & 0x40000) != 0)) {
        if (((param_4 >> 0x11 & 1) == 0) || ((*(uint *)((longlong)param_2 + 0xc) & 0x80000) != 0)) {
          if (((param_4 >> 0x12 & 1) == 0) || ((*(uint *)((longlong)param_2 + 0xc) & 0x100000) != 0)
             ) {
            if ((*(byte *)((longlong)param_2 + 0xc) & 1) == 0) {
              iVar1 = 4;
            }
            else {
              uVar2 = 0;
              *param_1 = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              param_1[4] = 0;
              param_1[5] = 0;
              param_1[6] = 0;
              param_1[1] = param_2;
              *param_1 = *param_2;
              param_1[6] = 0;
              *(uint *)(param_1 + 4) = param_4;
              param_1[5] = param_3;
              iVar1 = (*(code *)param_2[2])(param_1,0);
              if (iVar1 != 0) {
                if ((undefined8 *)param_1[6] != (undefined8 *)0x0) {
                  uVar2 = *(undefined8 *)param_1[6];
                }
                param_1[3] = uVar2;
                FUN_180773d00(param_1);
              }
            }
          }
          else {
            iVar1 = 4;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else {
        iVar1 = 4;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else {
    iVar1 = 3;
  }
  if (param_1 != (undefined8 *)0x0) {
    *(int *)(param_1 + 2) = iVar1;
  }
  return iVar1;
}




/* FUN_180772ec0 @ 0x180772ec0 */

void FUN_180772ec0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      if (param_3 == 0) {
LAB_180772ef0:
        if ((*(longlong *)(param_1 + 8) == 0) || (*(longlong *)(param_1 + 0x30) == 0)) {
          uVar1 = 1;
        }
        else {
          uVar1 = (**(code **)(*(longlong *)(param_1 + 8) + 0x38))();
        }
        goto LAB_180772edd;
      }
    }
    else if (param_3 != 0) goto LAB_180772ef0;
  }
  uVar1 = 8;
LAB_180772edd:
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  return;
}




/* FUN_180772f20 @ 0x180772f20 */

undefined8 FUN_180772f20(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (*(longlong *)(param_1 + 8) != 0)) &&
     (*(longlong *)(param_1 + 0x30) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x000180772f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(longlong *)(param_1 + 8) + 0x40))();
    return uVar1;
  }
  return 0;
}




/* FUN_180772f90 @ 0x180772f90 */

undefined8 FUN_180772f90(longlong param_1,longlong *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  puVar1 = (uint *)*param_2;
  if ((puVar1 != (uint *)0x0) && (*(int *)(param_1 + 0x1a8) == 0)) {
    lVar5 = *(longlong *)(param_1 + 0x1b0) + 0x12c0;
    iVar2 = FUN_180775c70(lVar5,3);
    iVar3 = FUN_180775c70(lVar5,2);
    iVar4 = FUN_180775c70(lVar5,1);
    *puVar1 = (uint)(iVar4 != 0) | -(uint)(iVar3 != 0) & 2 | -(uint)(iVar2 != 0) & 4;
    return 0;
  }
  return 8;
}




/* FUN_1807730b0 @ 0x1807730b0 */

undefined8 FUN_1807730b0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  FUN_1807740d0();
  FUN_180774c10();
  FUN_180774d50();
  if (*(longlong *)(param_1 + 0x30) == 0) {
    lVar2 = FUN_1807752e0(1);
    *(longlong *)(param_1 + 0x30) = lVar2;
    *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(lVar2 + 0xe4) = 0x10;
    *(undefined8 *)(lVar2 + 0x108) = 0;
    *(undefined8 *)(lVar2 + 0x110) = 0;
    puVar1 = *(undefined8 **)(param_1 + 0x28);
    if (puVar1 != (undefined8 *)0x0) {
      *(undefined8 *)(lVar2 + 0xd8) = *puVar1;
      *(undefined4 *)(lVar2 + 0xe0) = *(undefined4 *)(puVar1 + 1);
      *(undefined8 **)(param_1 + 0x28) = (undefined8 *)(lVar2 + 0xd8);
    }
    lVar2 = *(longlong *)(param_1 + 0x30);
    *(undefined4 *)(lVar2 + 700) = 0;
    *(uint *)(lVar2 + 0x2b8) = *(uint *)(lVar2 + 8) & 0x40000;
    *(undefined4 *)(lVar2 + 0x1a8) = 0;
    return 0;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x30) + 0x1a8) = 0;
  return 0;
}




/* FUN_180773160 @ 0x180773160 */

undefined8 FUN_180773160(longlong param_1)

{
  FUN_1807758f0(param_1 + 0x1a8);
  FUN_180775330(param_1);
  return 0;
}




/* FUN_180773190 @ 0x180773190 */

void FUN_180773190(void)

{
  FUN_180773c00();
  return;
}




/* vp8_alloc_frame_buffers @ 0x1807731d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int vp8_alloc_frame_buffers(longlong *param_1,longlong param_2,ulonglong param_3,longlong param_4,int param_5)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auStack_d8 [32];
  longlong local_b8;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  uint local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong *local_78;
  longlong local_70;
  undefined4 local_68;
  int local_64;
  undefined8 local_60;
  undefined4 local_58;
  uint local_54;
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_98 = (uint)param_3;
  uVar16 = param_3 & 0xffffffff;
  local_a8 = 0;
  local_a4 = 0;
  if (((((int)param_1[0x57] != 0) || (param_2 != 0)) || (iVar12 = 0, local_98 != 0)) &&
     (local_78 = param_1, local_70 = param_2,
     iVar11 = FUN_180773b20(param_1,param_2,param_3,&local_a8), iVar12 = local_a8, 0 < iVar11)) {
    local_b8 = param_1[0x22];
    lVar13 = param_1[0x1d];
    iVar12 = *(int *)((longlong)param_1 + 0xec);
    local_a0 = (int)lVar13;
    local_9c = iVar12;
    local_a8 = FUN_180773c00(param_1[0x58],(int)param_1[0x61],(longlong)param_1 + 0xe4,param_1[0x21]
                            );
    if ((local_a8 == 5) && ((int)param_1[0x1e] == 0)) {
      local_a8 = 0;
    }
    if ((*(int *)((longlong)param_1 + 0xf4) == 0) && ((int)param_1[0x1e] == 0)) {
      local_a8 = 5;
    }
    if ((*(int *)((longlong)param_1 + 0xec) != iVar12) ||
       (iVar11 = local_a4, (int)param_1[0x1d] != (int)lVar13)) {
      iVar11 = 1;
    }
    if ((local_a8 == 0) && (*(int *)((longlong)param_1 + 0xf4) == 0)) {
      local_68 = (undefined4)param_1[0x1d];
      local_60 = 9;
      local_58 = (undefined4)param_1[0x1b];
      local_54 = *(uint *)(param_1 + 1) & 0x20000;
      if (((int)param_1[0x1f] == 0) && ((*(uint *)(param_1 + 1) & 0x10000) != 0)) {
        *(undefined4 *)((longlong)param_1 + 0xfc) = 0x403;
        param_1[0x20] = 4;
      }
      local_64 = *(int *)((longlong)param_1 + 0xec);
      local_a8 = FUN_180775890(param_1 + 0x35,&local_68);
      *(undefined4 *)((longlong)param_1 + 0xf4) = 1;
    }
    if (*(int *)((longlong)param_1 + 0xf4) != 0) {
      *(longlong *)(param_1[0x36] + 0x4430) = param_1[0x21];
      *(longlong *)(param_1[0x36] + 0x4438) = param_1[0x22];
    }
    iVar12 = local_a8;
    if (local_a8 == 0) {
      lVar13 = param_1[0x36];
      local_90 = lVar13;
      if (iVar11 != 0) {
        local_88 = lVar13 + 0x12c0;
        *(int *)(lVar13 + 0x1a20) = (int)param_1[0x1d];
        *(undefined4 *)(lVar13 + 0x1a24) = *(undefined4 *)((longlong)param_1 + 0xec);
        local_a4 = *(int *)(lVar13 + 0x1e74);
        local_80 = lVar13;
        iVar12 = __intrinsic_setjmp(lVar13 + 0x1320,auStack_d8);
        lVar15 = local_88;
        lVar10 = local_90;
        if (iVar12 != 0) {
          *(undefined4 *)(local_90 + 0x1318) = 0;
          FUN_180001000();
          return -1;
        }
        *(undefined4 *)(local_90 + 0x1318) = 1;
        if (*(int *)(local_88 + 0x760) < 1) {
          *(int *)(local_88 + 0x760) = local_a0;
          FUN_180773d60(local_88,7,"Invalid frame width");
        }
        if (*(int *)(lVar15 + 0x764) < 1) {
          *(int *)(lVar15 + 0x764) = local_9c;
          FUN_180773d60(lVar15,7,"Invalid frame height");
        }
        iVar12 = FUN_180774ef0(lVar15,*(undefined4 *)(lVar15 + 0x760),
                               *(undefined4 *)(lVar15 + 0x764));
        if (iVar12 != 0) {
          FUN_180773d60(lVar15,2,"Failed to allocate frame buffers");
        }
        lVar13 = (longlong)*(int *)(lVar15 + 0x9d4);
        iVar12 = 0;
        puVar1 = (undefined8 *)(lVar15 + 0x780 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xde0) = *puVar1;
        *(undefined8 *)(local_80 + 0xde8) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x790 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xdf0) = *puVar1;
        *(undefined8 *)(local_80 + 0xdf8) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7a0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe00) = *puVar1;
        *(undefined8 *)(local_80 + 0xe08) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7b0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe10) = *puVar1;
        *(undefined8 *)(local_80 + 0xe18) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7c0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe20) = *puVar1;
        *(undefined8 *)(local_80 + 0xe28) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 2000 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe30) = *puVar1;
        *(undefined8 *)(local_80 + 0xe38) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7e0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe40) = *puVar1;
        *(undefined8 *)(local_80 + 0xe48) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7f0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe50) = *puVar1;
        *(undefined8 *)(local_80 + 0xe58) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x800 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe60) = *puVar1;
        *(undefined8 *)(local_80 + 0xe68) = uVar9;
        lVar13 = (longlong)*(int *)(lVar15 + 0x9d0);
        puVar1 = (undefined8 *)(lVar15 + 0x780 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe70) = *puVar1;
        *(undefined8 *)(local_80 + 0xe78) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x790 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe80) = *puVar1;
        *(undefined8 *)(local_80 + 0xe88) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7a0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xe90) = *puVar1;
        *(undefined8 *)(local_80 + 0xe98) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7b0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xea0) = *puVar1;
        *(undefined8 *)(local_80 + 0xea8) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7c0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xeb0) = *puVar1;
        *(undefined8 *)(local_80 + 0xeb8) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 2000 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xec0) = *puVar1;
        *(undefined8 *)(local_80 + 0xec8) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7e0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xed0) = *puVar1;
        *(undefined8 *)(local_80 + 0xed8) = uVar9;
        puVar1 = (undefined8 *)(lVar15 + 0x7f0 + lVar13 * 0x90);
        uVar9 = puVar1[1];
        *(undefined8 *)(local_80 + 0xee0) = *puVar1;
        *(undefined8 *)(local_80 + 0xee8) = uVar9;
        puVar2 = (undefined4 *)(lVar15 + 0x800 + lVar13 * 0x90);
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        *(undefined4 *)(local_80 + 0xef0) = *puVar2;
        *(undefined4 *)(local_80 + 0xef4) = uVar6;
        *(undefined4 *)(local_80 + 0xef8) = uVar7;
        *(undefined4 *)(local_80 + 0xefc) = uVar8;
        if (0 < *(int *)(lVar10 + 0x4390)) {
          lVar13 = 0;
          do {
            lVar14 = (longlong)*(int *)(lVar15 + 0x9d0);
            lVar5 = *(longlong *)(lVar10 + 0x43e0);
            puVar1 = (undefined8 *)(lVar15 + 0x780 + lVar14 * 0x90);
            uVar9 = puVar1[1];
            puVar3 = (undefined8 *)(lVar5 + 0xe70 + lVar13);
            *puVar3 = *puVar1;
            puVar3[1] = uVar9;
            puVar1 = (undefined8 *)(lVar15 + 0x790 + lVar14 * 0x90);
            uVar9 = puVar1[1];
            puVar3 = (undefined8 *)(lVar5 + 0xe80 + lVar13);
            *puVar3 = *puVar1;
            puVar3[1] = uVar9;
            puVar1 = (undefined8 *)(lVar15 + 0x7a0 + lVar14 * 0x90);
            uVar9 = puVar1[1];
            puVar3 = (undefined8 *)(lVar5 + 0xe90 + lVar13);
            *puVar3 = *puVar1;
            puVar3[1] = uVar9;
            puVar1 = (undefined8 *)(lVar15 + 0x7b0 + lVar14 * 0x90);
            uVar9 = puVar1[1];
            puVar3 = (undefined8 *)(lVar5 + 0xea0 + lVar13);
            *puVar3 = *puVar1;
            puVar3[1] = uVar9;
            puVar1 = (undefined8 *)(lVar15 + 0x7c0 + lVar14 * 0x90);
            uVar9 = puVar1[1];
            puVar3 = (undefined8 *)(lVar5 + 0xeb0 + lVar13);
            *puVar3 = *puVar1;
            puVar3[1] = uVar9;
            puVar1 = (undefined8 *)(lVar15 + 2000 + lVar14 * 0x90);
            uVar9 = puVar1[1];
            puVar3 = (undefined8 *)(lVar5 + 0xec0 + lVar13);
            *puVar3 = *puVar1;
            puVar3[1] = uVar9;
            puVar1 = (undefined8 *)(lVar15 + 0x7e0 + lVar14 * 0x90);
            uVar9 = puVar1[1];
            puVar3 = (undefined8 *)(lVar5 + 0xed0 + lVar13);
            *puVar3 = *puVar1;
            puVar3[1] = uVar9;
            puVar2 = (undefined4 *)(lVar15 + 0x7f0 + lVar14 * 0x90);
            uVar6 = puVar2[1];
            uVar7 = puVar2[2];
            uVar8 = puVar2[3];
            puVar4 = (undefined4 *)(lVar5 + 0xee0 + lVar13);
            *puVar4 = *puVar2;
            puVar4[1] = uVar6;
            puVar4[2] = uVar7;
            puVar4[3] = uVar8;
            puVar2 = (undefined4 *)(lVar15 + 0x800 + lVar14 * 0x90);
            uVar6 = puVar2[1];
            uVar7 = puVar2[2];
            uVar8 = puVar2[3];
            puVar4 = (undefined4 *)(lVar5 + 0xef0 + lVar13);
            *puVar4 = *puVar2;
            puVar4[1] = uVar6;
            puVar4[2] = uVar7;
            puVar4[3] = uVar8;
            FUN_180774d60((longlong)iVar12 * 0x12a0 + *(longlong *)(lVar10 + 0x43e0));
            iVar12 = iVar12 + 1;
            lVar13 = lVar13 + 0x12a0;
          } while (iVar12 < *(int *)(lVar10 + 0x4390));
        }
        FUN_180774d60(lVar10);
        lVar13 = local_90;
        if (*(int *)(lVar10 + 0x4380) != 0) {
          vp8_alloc_mt_row_buffers(local_90,*(undefined4 *)(lVar15 + 0x760),local_a4);
        }
        uVar16 = (ulonglong)local_98;
        *(undefined4 *)(lVar10 + 0x1318) = 0;
        *(undefined4 *)(lVar13 + 0x1c80) = 0;
        param_1 = local_78;
        param_2 = local_70;
      }
      iVar12 = local_a8;
      lVar15 = 0;
      lVar10 = param_1[0x58];
      *(longlong *)(lVar13 + 0x4308) = param_1[0x57];
      *(longlong *)(lVar13 + 0x4310) = lVar10;
      lVar10 = param_1[0x5a];
      *(longlong *)(lVar13 + 0x4318) = param_1[0x59];
      *(longlong *)(lVar13 + 0x4320) = lVar10;
      lVar10 = param_1[0x5c];
      *(longlong *)(lVar13 + 0x4328) = param_1[0x5b];
      *(longlong *)(lVar13 + 0x4330) = lVar10;
      lVar10 = param_1[0x5e];
      *(longlong *)(lVar13 + 0x4338) = param_1[0x5d];
      *(longlong *)(lVar13 + 0x4340) = lVar10;
      lVar10 = param_1[0x60];
      *(longlong *)(lVar13 + 0x4348) = param_1[0x5f];
      *(longlong *)(lVar13 + 0x4350) = lVar10;
      lVar10 = param_1[0x62];
      *(longlong *)(lVar13 + 0x4358) = param_1[0x61];
      *(longlong *)(lVar13 + 0x4360) = lVar10;
      uVar6 = *(undefined4 *)((longlong)param_1 + 0x31c);
      lVar10 = param_1[100];
      uVar7 = *(undefined4 *)((longlong)param_1 + 0x324);
      *(int *)(lVar13 + 0x4368) = (int)param_1[99];
      *(undefined4 *)(lVar13 + 0x436c) = uVar6;
      *(int *)(lVar13 + 0x4370) = (int)lVar10;
      *(undefined4 *)(lVar13 + 0x4374) = uVar7;
      *(longlong *)(lVar13 + 0x4378) = param_1[0x65];
      param_1[0x56] = param_4;
      iVar11 = FUN_180775a70(lVar13,uVar16,param_2,(longlong)param_5);
      if ((iVar11 != 0) && (iVar12 = *(int *)(lVar13 + 0x12c0), iVar12 != 0)) {
        if (*(int *)(lVar13 + 0x12c4) != 0) {
          lVar15 = lVar13 + 0x12c8;
        }
        *param_1 = lVar15;
      }
      *(undefined4 *)((longlong)param_1 + 700) = 0;
    }
  }
  return iVar12;
}




/* FUN_1807737e0 @ 0x1807737e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_1807737e0(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_108 [32];
  undefined4 *local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  int local_c4;
  undefined4 local_b8;
  undefined4 local_a4;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined4 local_38;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  puVar2 = (undefined4 *)0x0;
  if ((*param_2 == 0) && (*(longlong *)(param_1 + 0x1b0) != 0)) {
    local_d0 = 0;
    local_d8 = 0;
    local_38 = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    if ((*(uint *)(param_1 + 8) & 0x10000) != 0) {
      local_38 = *(undefined4 *)(param_1 + 0xfc);
      local_34 = *(undefined8 *)(param_1 + 0x100);
    }
    local_e8 = &local_38;
    iVar1 = FUN_180775950(*(longlong *)(param_1 + 0x1b0),&local_c8,&local_d0,&local_d8);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0x118);
      *(int *)(param_1 + 0x13c) = local_c4;
      *(int *)(param_1 + 0x134) = local_c4;
      *puVar2 = 0x102;
      *(uint *)(param_1 + 0x128) = local_c4 + 0x4fU & 0xfffffff0;
      *(undefined4 *)(param_1 + 0x138) = local_c8;
      *(undefined4 *)(param_1 + 0x130) = local_c8;
      *(undefined4 *)(param_1 + 0x124) = local_b8;
      *(undefined4 *)(param_1 + 0x140) = 1;
      *(undefined4 *)(param_1 + 0x144) = 1;
      *(undefined8 *)(param_1 + 0x148) = local_90;
      *(undefined8 *)(param_1 + 0x150) = local_88;
      *(undefined4 *)(param_1 + 0x16c) = local_a4;
      *(undefined4 *)(param_1 + 0x170) = local_a4;
      *(undefined8 *)(param_1 + 0x158) = local_80;
      *(undefined8 *)(param_1 + 0x160) = 0;
      *(undefined4 *)(param_1 + 0x168) = local_b8;
      *(undefined4 *)(param_1 + 0x174) = local_b8;
      *(undefined4 *)(param_1 + 300) = 8;
      *(undefined4 *)(param_1 + 0x178) = 0xc;
      *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0x2b0);
      *(undefined8 *)(param_1 + 0x188) = local_70;
      *(undefined8 *)(param_1 + 400) = 0;
      *param_2 = (longlong)puVar2;
    }
  }
  return puVar2;
}




/* FUN_180773970 @ 0x180773970 */

undefined8 FUN_180773970(longlong param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  uint local_34;
  
  puVar1 = (undefined4 *)*param_2;
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x1a8) == 0)) {
    local_94 = puVar1[9];
    local_98 = puVar1[8];
    local_60 = *(undefined8 *)(puVar1 + 0xe);
    local_58 = *(undefined8 *)(puVar1 + 0x10);
    local_80 = local_94 + 1U >> 1;
    local_88 = puVar1[0x16];
    local_84 = local_98 + 1U >> 1;
    local_50 = *(undefined8 *)(puVar1 + 0x12);
    local_34 = (uint)(local_88 - local_98) >> 1;
    local_74 = puVar1[0x17];
    local_90 = local_98;
    local_8c = local_94;
    local_7c = local_84;
    local_78 = local_80;
    uVar2 = vp8_setup_reference_frame(*(undefined8 *)(param_1 + 0x1b0),*puVar1,&local_98);
    return uVar2;
  }
  return 8;
}




/* FUN_180773a30 @ 0x180773a30 */

undefined8 FUN_180773a30(longlong param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  uint local_34;
  
  puVar1 = (undefined4 *)*param_2;
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x1a8) == 0)) {
    local_94 = puVar1[9];
    local_98 = puVar1[8];
    local_60 = *(undefined8 *)(puVar1 + 0xe);
    local_58 = *(undefined8 *)(puVar1 + 0x10);
    local_80 = local_94 + 1U >> 1;
    local_88 = puVar1[0x16];
    local_84 = local_98 + 1U >> 1;
    local_50 = *(undefined8 *)(puVar1 + 0x12);
    local_34 = (uint)(local_88 - local_98) >> 1;
    local_74 = puVar1[0x17];
    local_90 = local_98;
    local_8c = local_94;
    local_7c = local_84;
    local_78 = local_80;
    uVar2 = vp8_validate_reference_frame(*(undefined8 *)(param_1 + 0x1b0),*puVar1,&local_98);
    return uVar2;
  }
  return 8;
}




/* FUN_180773b20 @ 0x180773b20 */

undefined8 FUN_180773b20(longlong param_1,longlong param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  *param_4 = 0;
  if (*(int *)(param_1 + 700) == 0) {
    memset((void *)(param_1 + 0x2c0),0,0x6c);
  }
  iVar1 = *(int *)(param_1 + 0x2b8);
  if (iVar1 != 0) {
    if ((param_2 != 0) || (param_3 != 0)) {
      *(longlong *)(param_1 + 0x2c0 + (ulonglong)*(uint *)(param_1 + 700) * 8) = param_2;
      *(int *)(param_1 + 0x308 + (ulonglong)*(uint *)(param_1 + 700) * 4) = param_3;
      *(int *)(param_1 + 700) = *(int *)(param_1 + 700) + 1;
      if (*(uint *)(param_1 + 700) < 10) {
        return 0;
      }
      *(undefined4 *)(param_1 + 700) = 0;
      *param_4 = 8;
      return 0xffffffff;
    }
    if (iVar1 != 0) {
      return 1;
    }
  }
  if ((param_2 == 0) && (param_3 == 0)) {
    return 0;
  }
  if (iVar1 == 0) {
    *(longlong *)(param_1 + 0x2c0) = param_2;
    *(int *)(param_1 + 0x308) = param_3;
    *(undefined4 *)(param_1 + 700) = 1;
  }
  return 1;
}




/* FUN_180773c00 @ 0x180773c00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_180773c00(byte *param_1,uint param_2,longlong param_3,code *param_4,undefined8 param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 auStack_58 [32];
  byte local_38 [16];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (param_1 + param_2 <= param_1) {
    return 8;
  }
  if (param_4 != (code *)0x0) {
    uVar3 = param_2;
    if (10 < param_2) {
      uVar3 = 10;
    }
    (*param_4)(param_5,param_1,local_38,uVar3);
    param_1 = local_38;
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  if ((9 < param_2) && ((*param_1 & 1) == 0)) {
    *(undefined4 *)(param_3 + 0xc) = 1;
    if ((param_1[3] != 0x9d) || ((param_1[4] != 1 || (param_1[5] != 0x2a)))) {
      return 5;
    }
    uVar1 = *(ushort *)(param_1 + 6);
    *(uint *)(param_3 + 4) = uVar1 & 0x3fff;
    uVar2 = *(ushort *)(param_1 + 8);
    *(uint *)(param_3 + 8) = uVar2 & 0x3fff;
    if ((uVar1 & 0x3fff) != 0 || (uVar2 & 0x3fff) != 0) {
      return 0;
    }
  }
  return 5;
}




/* FUN_180773cf0 @ 0x180773cf0 */

undefined ** FUN_180773cf0(void)

{
  return &PTR_s_WebM_Project_VP8_Decoder_v1_5_0_180a2ba30;
}




/* FUN_180773d00 @ 0x180773d00 */

undefined8 FUN_180773d00(undefined8 *param_1)

{
  if (param_1 == (undefined8 *)0x0) {
    return 8;
  }
  if ((param_1[1] != 0) && (param_1[6] != 0)) {
    (**(code **)(param_1[1] + 0x18))();
    param_1[1] = 0;
    *param_1 = 0;
    param_1[6] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    return 0;
  }
  *(undefined4 *)(param_1 + 2) = 1;
  return 1;
}




/* FUN_180773d60 @ 0x180773d60 */

void FUN_180773d60(int *param_1,int param_2,longlong param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res20;
  
  *param_1 = param_2;
  param_1[1] = 0;
  local_res20 = param_4;
  if (param_3 != 0) {
    param_1[1] = 1;
    puVar1 = (ulonglong *)get_stdio_options_ptr();
    __stdio_common_vsprintf(*puVar1 | 2,param_1 + 2,0x4f,param_3,0,&local_res20);
    *(undefined1 *)((longlong)param_1 + 0x57) = 0;
  }
  if (param_1[0x16] == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  longjmp((_JBTYPE *)(param_1 + 0x18),*param_1);
}




/* FUN_180773e00 @ 0x180773e00 */

void FUN_180773e00(code *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar3;
  
  if (DAT_180d17d0c == 0) {
    LOCK();
    DAT_180d17d08 = DAT_180d17d08 + 1;
    UNLOCK();
    lpCriticalSection = malloc(0x28);
    InitializeCriticalSection(lpCriticalSection);
    LOCK();
    bVar3 = DAT_180d17d00 != (LPCRITICAL_SECTION)0x0;
    p_Var2 = lpCriticalSection;
    if (bVar3) {
      p_Var2 = DAT_180d17d00;
    }
    DAT_180d17d00 = p_Var2;
    UNLOCK();
    if (bVar3) {
      DeleteCriticalSection(lpCriticalSection);
      free(lpCriticalSection);
    }
    EnterCriticalSection(DAT_180d17d00);
    if (DAT_180d17d0c == 0) {
      (*param_1)();
      DAT_180d17d0c = 1;
    }
    LeaveCriticalSection(DAT_180d17d00);
    LOCK();
    iVar1 = DAT_180d17d08 + -1;
    UNLOCK();
    bVar3 = DAT_180d17d08 == 1;
    DAT_180d17d08 = iVar1;
    if (bVar3) {
      DeleteCriticalSection(DAT_180d17d00);
      free(DAT_180d17d00);
      DAT_180d17d00 = (LPCRITICAL_SECTION)0x0;
    }
  }
  return;
}




/* FUN_180773ed0 @ 0x180773ed0 */

/* WARNING: Removing unreachable block (ram,0x000180773f65) */
/* WARNING: Removing unreachable block (ram,0x000180773ef6) */
/* WARNING: Removing unreachable block (ram,0x000180773eda) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180773ed0(void)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte in_XCR0;
  
  puVar1 = (uint *)cpuid_basic_info(0);
  bVar6 = false;
  bVar7 = false;
  bVar5 = false;
  if (*puVar1 != 0) {
    lVar2 = cpuid_Version_info(1);
    uVar3 = *(uint *)(lVar2 + 0xc);
    bVar7 = (uVar3 & 1) != 0;
    bVar5 = (uVar3 >> 9 & 1) != 0;
    bVar6 = (uVar3 >> 0x13 & 1) != 0;
    if ((((uVar3 & 0x18000000) == 0x18000000) &&
        (uVar4 = xinuse(0), (in_XCR0 & (byte)uVar4 & 6) == 6)) && (6 < *puVar1)) {
      cpuid_Extended_Feature_Enumeration_info(7);
    }
  }
  DAT_180e598f0 = &LAB_1800018c7;
  if (bVar5) {
    DAT_180e598f0 = &LAB_1800025f0;
  }
  DAT_180e598e8 = &LAB_180001b8d;
  if (bVar5) {
    DAT_180e598e8 = &LAB_1800028e4;
  }
  _DAT_180e598d0 = &LAB_180002cb0;
  if (bVar7) {
    _DAT_180e598d0 = &LAB_180002d90;
  }
  _DAT_180e59908 = FUN_180777e90;
  if (bVar7) {
    _DAT_180e59908 = FUN_1807782c0;
  }
  _DAT_180e59900 = FUN_180779c10;
  if (bVar5) {
    _DAT_180e59900 = FUN_18077a240;
  }
  _DAT_180e598f8 = FUN_1807788a0;
  if (bVar7) {
    _DAT_180e598f8 = FUN_180778bc0;
  }
  if (bVar6) {
    _DAT_180e598f8 = FUN_180778fb0;
  }
  _DAT_180e598e0 = FUN_180779440;
  if (bVar7) {
    _DAT_180e598e0 = FUN_180779790;
  }
  _DAT_180e598d8 = FUN_180779d50;
  if (bVar6) {
    _DAT_180e598d8 = FUN_18077a360;
  }
  DAT_180e598c8 = FUN_18077a800;
  if (bVar5) {
    DAT_180e598c8 = FUN_18077a940;
  }
  DAT_180e598c0 = FUN_18077aa30;
  if (bVar5) {
    DAT_180e598c0 = FUN_18077ab10;
  }
  DAT_180e598b8 = FUN_18077ac90;
  if (bVar5) {
    DAT_180e598b8 = FUN_18077add0;
  }
  DAT_180e598b0 = FUN_18077aec0;
  if (bVar5) {
    DAT_180e598b0 = FUN_18077b000;
  }
  return;
}




/* FUN_1807740d0 @ 0x1807740d0 */

void FUN_1807740d0(void)

{
  FUN_180773e00(FUN_180773ed0);
  return;
}




/* FUN_1807740e0 @ 0x1807740e0 */

void FUN_1807740e0(code *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar3;
  
  if (DAT_180d17d1c == 0) {
    LOCK();
    DAT_180d17d18 = DAT_180d17d18 + 1;
    UNLOCK();
    lpCriticalSection = malloc(0x28);
    InitializeCriticalSection(lpCriticalSection);
    LOCK();
    bVar3 = DAT_180d17d10 != (LPCRITICAL_SECTION)0x0;
    p_Var2 = lpCriticalSection;
    if (bVar3) {
      p_Var2 = DAT_180d17d10;
    }
    DAT_180d17d10 = p_Var2;
    UNLOCK();
    if (bVar3) {
      DeleteCriticalSection(lpCriticalSection);
      free(lpCriticalSection);
    }
    EnterCriticalSection(DAT_180d17d10);
    if (DAT_180d17d1c == 0) {
      (*param_1)();
      DAT_180d17d1c = 1;
    }
    LeaveCriticalSection(DAT_180d17d10);
    LOCK();
    iVar1 = DAT_180d17d18 + -1;
    UNLOCK();
    bVar3 = DAT_180d17d18 == 1;
    DAT_180d17d18 = iVar1;
    if (bVar3) {
      DeleteCriticalSection(DAT_180d17d10);
      free(DAT_180d17d10);
      DAT_180d17d10 = (LPCRITICAL_SECTION)0x0;
    }
  }
  return;
}




/* FUN_1807741b0 @ 0x1807741b0 */

/* WARNING: Removing unreachable block (ram,0x000180774245) */
/* WARNING: Removing unreachable block (ram,0x0001807741d6) */
/* WARNING: Removing unreachable block (ram,0x0001807741ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807741b0(void)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  byte in_XCR0;
  
  puVar1 = (uint *)cpuid_basic_info(0);
  bVar8 = false;
  bVar9 = false;
  bVar6 = false;
  bVar7 = false;
  bVar5 = false;
  if (*puVar1 != 0) {
    lVar2 = cpuid_Version_info(1);
    uVar3 = *(uint *)(lVar2 + 0xc);
    bVar9 = (uVar3 & 1) != 0;
    bVar7 = (uVar3 >> 9 & 1) != 0;
    bVar8 = (uVar3 >> 0x13 & 1) != 0;
    bVar6 = false;
    bVar5 = false;
    if (((uVar3 & 0x18000000) == 0x18000000) &&
       (uVar4 = xinuse(0), (in_XCR0 & (byte)uVar4 & 6) == 6)) {
      bVar6 = true;
      bVar5 = false;
      if ((6 < *puVar1) &&
         (lVar2 = cpuid_Extended_Feature_Enumeration_info(7), bVar5 = false,
         (*(uint *)(lVar2 + 4) & 0x20) != 0)) {
        bVar6 = true;
        bVar5 = true;
      }
    }
  }
  _DAT_180e59698 = FUN_18077b930;
  if (bVar7) {
    _DAT_180e59698 = FUN_18077d320;
  }
  if (bVar5) {
    _DAT_180e59698 = FUN_18077db80;
  }
  _DAT_180e59650 = FUN_18077b320;
  if (bVar7) {
    _DAT_180e59650 = FUN_18077cd10;
  }
  _DAT_180e59610 = FUN_18077b0f0;
  if (bVar7) {
    _DAT_180e59610 = FUN_18077cae0;
  }
  _DAT_180e595e8 = FUN_18077b490;
  if (bVar7) {
    _DAT_180e595e8 = FUN_18077ce80;
  }
  _DAT_180e59890 = FUN_18077b700;
  if (bVar7) {
    _DAT_180e59890 = FUN_18077d0f0;
  }
  if (bVar5) {
    _DAT_180e59890 = FUN_18077dcf0;
  }
  _DAT_180e59858 = FUN_18077baa0;
  if (bVar7) {
    _DAT_180e59858 = FUN_18077d490;
  }
  if (bVar5) {
    _DAT_180e59858 = FUN_18077df20;
  }
  _DAT_180e597d0 = FUN_18077eab0;
  if (bVar7) {
    _DAT_180e597d0 = (code *)&LAB_1800036c0;
  }
  _DAT_180e597c0 = FUN_18077ecb0;
  if (bVar7) {
    _DAT_180e597c0 = (code *)&LAB_180003880;
  }
  DAT_180e597a8 = FUN_18077ee20;
  if (bVar7) {
    DAT_180e597a8 = (code *)&LAB_180003540;
  }
  _DAT_180e59790 = FUN_18077ef30;
  if (bVar7) {
    _DAT_180e59790 = (code *)&LAB_1800035c0;
  }
  _DAT_180e59778 = FUN_18077f200;
  if (bVar7) {
    _DAT_180e59778 = (code *)&LAB_180003e90;
  }
  _DAT_180e59750 = FUN_18077f3b0;
  if (bVar7) {
    _DAT_180e59750 = (code *)&LAB_180003fa0;
  }
  DAT_180e59738 = FUN_18077f500;
  if (bVar7) {
    DAT_180e59738 = (code *)&LAB_180003d80;
  }
  _DAT_180e59710 = FUN_18077f5b0;
  if (bVar7) {
    _DAT_180e59710 = (code *)&LAB_180003de0;
  }
  _DAT_180e596f8 = FUN_18077f810;
  if (bVar7) {
    _DAT_180e596f8 = (code *)&LAB_180003050;
  }
  _DAT_180e596e8 = FUN_18077f8e0;
  if (bVar7) {
    _DAT_180e596e8 = (code *)&LAB_180003110;
  }
  _DAT_180e596d8 = FUN_18077f9b0;
  if (bVar7) {
    _DAT_180e596d8 = (code *)&LAB_180002f70;
  }
  _DAT_180e596c0 = FUN_18077faa0;
  if (bVar7) {
    _DAT_180e596c0 = (code *)&LAB_180002fd0;
  }
  _DAT_180e59688 = FUN_18077fd00;
  if (bVar7) {
    _DAT_180e59688 = (code *)&LAB_1800033b0;
  }
  _DAT_180e59670 = FUN_18077fe70;
  if (bVar7) {
    _DAT_180e59670 = (code *)&LAB_180003430;
  }
  _DAT_180e59658 = FUN_18077ffe0;
  if (bVar7) {
    _DAT_180e59658 = (code *)&LAB_1800032a0;
  }
  _DAT_180e59638 = FUN_1807800e0;
  if (bVar7) {
    _DAT_180e59638 = (code *)&LAB_180003300;
  }
  _DAT_180e59838 = FUN_180782e60;
  if (bVar5) {
    _DAT_180e59838 = FUN_18078ae90;
  }
  _DAT_180e59820 = FUN_180780720;
  if (bVar5) {
    _DAT_180e59820 = FUN_180791a70;
  }
  _DAT_180e59808 = FUN_18078a980;
  if (bVar7) {
    _DAT_180e59808 = idct8x8_simd;
  }
  _DAT_180e597c8 = FUN_180793ca0;
  if (bVar5) {
    _DAT_180e597c8 = FUN_180796fb0;
  }
  DAT_180e59788 = FUN_1807804b0;
  if (bVar7) {
    DAT_180e59788 = (code *)&LAB_180002ee0;
  }
  _DAT_180e59768 = FUN_180780510;
  if (bVar7) {
    _DAT_180e59768 = (code *)&LAB_180002f20;
  }
  _DAT_180e59748 = &LAB_180780570;
  if (bVar7) {
    _DAT_180e59748 = &LAB_180002e60;
  }
  DAT_180e59730 = &LAB_1807805a0;
  if (bVar7) {
    DAT_180e59730 = &LAB_180002ea0;
  }
  _DAT_180e596d0 = FUN_1807981b0;
  if (bVar7) {
    _DAT_180e596d0 = (code *)&LAB_180005080;
  }
  _DAT_180e596a0 = FUN_1807987a0;
  if (bVar7) {
    _DAT_180e596a0 = idct_8x8_add;
  }
  _DAT_180e59668 = FUN_18079aa00;
  if (bVar5) {
    _DAT_180e59668 = FUN_18079bf20;
  }
  _DAT_180e59878 = FUN_180793e70;
  if (bVar5) {
    _DAT_180e59878 = FUN_18079bf50;
  }
  _DAT_180e597f8 = FUN_18079c5e0;
  if (bVar7) {
    _DAT_180e597f8 = (code *)&LAB_180005440;
  }
  if (bVar6) {
    _DAT_180e597f8 = (code *)&LAB_180005bc0;
  }
  _DAT_180e597a0 = FUN_18079c960;
  if (bVar7) {
    _DAT_180e597a0 = (code *)&LAB_1800057b0;
  }
  if (bVar6) {
    _DAT_180e597a0 = (code *)&LAB_180006190;
  }
  _DAT_180e59740 = FUN_18079cb90;
  if (bVar9) {
    _DAT_180e59740 = (code *)&LAB_1800065d0;
  }
  if (bVar7) {
    _DAT_180e59740 = (code *)&LAB_180006ff0;
  }
  _DAT_180e59708 = FUN_18079cd60;
  if (bVar8) {
    _DAT_180e59708 = (code *)&LAB_18000d630;
  }
  _DAT_180e596a8 = FUN_18079cf30;
  if (bVar9) {
    _DAT_180e596a8 = (code *)&LAB_180006945;
  }
  if (bVar7) {
    _DAT_180e596a8 = (code *)&LAB_18000b3dd;
  }
  _DAT_180e59678 = FUN_18079d100;
  if (bVar8) {
    _DAT_180e59678 = (code *)&LAB_18000dbc6;
  }
  _DAT_180e59660 = (code *)&LAB_18000e750;
  if (bVar5) {
    _DAT_180e59660 = FUN_18079dd30;
  }
  _DAT_180e59628 = (code *)&LAB_18000e8e0;
  if (bVar5) {
    _DAT_180e59628 = FUN_18079dc90;
  }
  _DAT_180e59608 = (code *)&LAB_18000e6e0;
  if (bVar5) {
    _DAT_180e59608 = FUN_18079de50;
  }
  _DAT_180e59600 = (code *)&LAB_18000e850;
  if (bVar5) {
    _DAT_180e59600 = FUN_18079ddb0;
  }
  _DAT_180e595e0 = (code *)&LAB_180017300;
  if (bVar5) {
    _DAT_180e595e0 = FUN_18079e1d0;
  }
  _DAT_180e598a0 = (code *)&LAB_18000e670;
  if (bVar5) {
    _DAT_180e598a0 = FUN_18079df70;
  }
  _DAT_180e59880 = (code *)&LAB_18000e7c0;
  if (bVar5) {
    _DAT_180e59880 = FUN_18079ded0;
  }
  _DAT_180e59848 = FUN_18079d2d0;
  if (bVar9) {
    _DAT_180e59848 = (code *)&LAB_180006f34;
  }
  _DAT_180e59828 = FUN_18079d450;
  if (bVar8) {
    _DAT_180e59828 = (code *)&LAB_18000e39c;
  }
  _DAT_180e597e0 = (code *)&LAB_18000e4e0;
  if (bVar5) {
    _DAT_180e597e0 = FUN_18079e070;
  }
  _DAT_180e597b8 = (code *)&LAB_18000e5e0;
  if (bVar5) {
    _DAT_180e597b8 = FUN_18079dff0;
  }
  _DAT_180e59780 = (code *)&LAB_18000e470;
  if (bVar5) {
    _DAT_180e59780 = FUN_18079e160;
  }
  _DAT_180e59758 = (code *)&LAB_18000e550;
  if (bVar5) {
    _DAT_180e59758 = FUN_18079e0e0;
  }
  _DAT_180e59718 = (code *)&LAB_18000f120;
  if (bVar5) {
    _DAT_180e59718 = FUN_18079e2a0;
  }
  _DAT_180e596e0 = FUN_18079d5d0;
  if (bVar9) {
    _DAT_180e596e0 = (code *)&LAB_180006b22;
  }
  _DAT_180e596b0 = FUN_18079d780;
  if (bVar8) {
    _DAT_180e596b0 = (code *)&LAB_18000e06e;
  }
  _DAT_180e59630 = FUN_18079d930;
  if (bVar9) {
    _DAT_180e59630 = (code *)&LAB_180006dcf;
  }
  _DAT_180e59618 = FUN_18079dae0;
  if (bVar8) {
    _DAT_180e59618 = (code *)&LAB_18000deb4;
  }
  _DAT_180e595f0 = FUN_18079e7c0;
  if (bVar7) {
    _DAT_180e595f0 = FUN_18077daf0;
  }
  _DAT_180e59870 = FUN_180793ea0;
  if (bVar7) {
    _DAT_180e59870 = FUN_180793f20;
  }
  _DAT_180e59840 = FUN_180793fa0;
  if (bVar7) {
    _DAT_180e59840 = FUN_180794020;
  }
  _DAT_180e59818 = FUN_1807940a0;
  if (bVar7) {
    _DAT_180e59818 = FUN_180794120;
  }
  _DAT_180e597f0 = FUN_1807941a0;
  if (bVar7) {
    _DAT_180e597f0 = FUN_1807942c0;
  }
  _DAT_180e597b0 = FUN_1807943e0;
  if (bVar7) {
    _DAT_180e597b0 = FUN_180794500;
  }
  if (bVar5) {
    _DAT_180e597b0 = FUN_18079bf80;
  }
  _DAT_180e59770 = FUN_180794620;
  if (bVar7) {
    _DAT_180e59770 = FUN_180794740;
  }
  _DAT_180e59728 = FUN_180794860;
  if (bVar7) {
    _DAT_180e59728 = FUN_1807948e0;
  }
  _DAT_180e59700 = FUN_180794960;
  if (bVar7) {
    _DAT_180e59700 = FUN_1807949e0;
  }
  _DAT_180e596c8 = FUN_180794a60;
  if (bVar7) {
    _DAT_180e596c8 = FUN_180794c40;
  }
  _DAT_180e59680 = FUN_180794e20;
  if (bVar7) {
    _DAT_180e59680 = FUN_180795000;
  }
  if (bVar5) {
    _DAT_180e59680 = FUN_18079bff0;
  }
  _DAT_180e59640 = FUN_1807951e0;
  if (bVar7) {
    _DAT_180e59640 = FUN_180795260;
  }
  _DAT_180e59620 = FUN_1807952e0;
  if (bVar7) {
    _DAT_180e59620 = FUN_180795360;
  }
  _DAT_180e595f8 = FUN_1807953e0;
  if (bVar7) {
    _DAT_180e595f8 = FUN_180795460;
  }
  _DAT_180e598a8 = FUN_1807954e0;
  if (bVar7) {
    _DAT_180e598a8 = FUN_180795550;
  }
  _DAT_180e59888 = FUN_1807955c0;
  if (bVar7) {
    _DAT_180e59888 = FUN_180795630;
  }
  _DAT_180e59860 = FUN_1807956a0;
  if (bVar7) {
    _DAT_180e59860 = FUN_180795710;
  }
  _DAT_180e59830 = FUN_180795780;
  if (bVar7) {
    _DAT_180e59830 = FUN_180795870;
  }
  _DAT_180e59810 = FUN_180795960;
  if (bVar7) {
    _DAT_180e59810 = FUN_180795a50;
  }
  if (bVar5) {
    _DAT_180e59810 = FUN_18079c0f0;
  }
  _DAT_180e597d8 = FUN_180795b40;
  if (bVar7) {
    _DAT_180e597d8 = FUN_180795c30;
  }
  _DAT_180e59798 = FUN_180795d20;
  if (bVar7) {
    _DAT_180e59798 = FUN_180795d90;
  }
  _DAT_180e59760 = FUN_180795e00;
  if (bVar7) {
    _DAT_180e59760 = FUN_180795e70;
  }
  _DAT_180e59720 = FUN_180795ee0;
  if (bVar7) {
    _DAT_180e59720 = FUN_180796070;
  }
  _DAT_180e596f0 = FUN_180796200;
  if (bVar7) {
    _DAT_180e596f0 = FUN_180796390;
  }
  if (bVar5) {
    _DAT_180e596f0 = FUN_18079c140;
  }
  _DAT_180e596b8 = FUN_180796520;
  if (bVar7) {
    _DAT_180e596b8 = FUN_180796590;
  }
  _DAT_180e59690 = FUN_180796600;
  if (bVar7) {
    _DAT_180e59690 = FUN_180796670;
  }
  _DAT_180e59648 = FUN_1807966e0;
  if (bVar7) {
    _DAT_180e59648 = FUN_180796750;
  }
  DAT_180e59898 = FUN_1807967c0;
  if (bVar5) {
    DAT_180e59898 = FUN_18079c210;
  }
  _DAT_180e59868 = FUN_180796800;
  if (bVar5) {
    _DAT_180e59868 = FUN_18079c260;
  }
  _DAT_180e59850 = FUN_180796950;
  if (bVar5) {
    _DAT_180e59850 = FUN_18079c2b0;
  }
  _DAT_180e59800 = FUN_180796bf0;
  if (bVar5) {
    _DAT_180e59800 = FUN_18079c380;
  }
  _DAT_180e597e8 = FUN_180796db0;
  if (bVar5) {
    _DAT_180e597e8 = FUN_18079c4b0;
  }
  return;
}




/* FUN_180774c10 @ 0x180774c10 */

void FUN_180774c10(void)

{
  FUN_1807740e0(FUN_1807741b0);
  return;
}




/* FUN_180774c20 @ 0x180774c20 */

void FUN_180774c20(code *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar3;
  
  if (DAT_180d17d2c == 0) {
    LOCK();
    DAT_180d17d28 = DAT_180d17d28 + 1;
    UNLOCK();
    lpCriticalSection = malloc(0x28);
    InitializeCriticalSection(lpCriticalSection);
    LOCK();
    bVar3 = DAT_180d17d20 != (LPCRITICAL_SECTION)0x0;
    p_Var2 = lpCriticalSection;
    if (bVar3) {
      p_Var2 = DAT_180d17d20;
    }
    DAT_180d17d20 = p_Var2;
    UNLOCK();
    if (bVar3) {
      DeleteCriticalSection(lpCriticalSection);
      free(lpCriticalSection);
    }
    EnterCriticalSection(DAT_180d17d20);
    if (DAT_180d17d2c == 0) {
      (*param_1)();
      DAT_180d17d2c = 1;
    }
    LeaveCriticalSection(DAT_180d17d20);
    LOCK();
    iVar1 = DAT_180d17d28 + -1;
    UNLOCK();
    bVar3 = DAT_180d17d28 == 1;
    DAT_180d17d28 = iVar1;
    if (bVar3) {
      DeleteCriticalSection(DAT_180d17d20);
      free(DAT_180d17d20);
      DAT_180d17d20 = (LPCRITICAL_SECTION)0x0;
    }
  }
  return;
}




/* FUN_180774cf0 @ 0x180774cf0 */

/* WARNING: Removing unreachable block (ram,0x000180774d3a) */
/* WARNING: Removing unreachable block (ram,0x000180774d0b) */
/* WARNING: Removing unreachable block (ram,0x000180774cfa) */

ulonglong FUN_180774cf0(void)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong in_XCR0;
  
  puVar1 = (uint *)cpuid_basic_info(0);
  uVar2 = *puVar1;
  uVar3 = (ulonglong)uVar2;
  if (uVar2 != 0) {
    puVar1 = (uint *)cpuid_Version_info(1);
    uVar3 = (ulonglong)*puVar1;
    if ((puVar1[3] & 0x18000000) == 0x18000000) {
      uVar3 = xinuse(0);
      uVar3 = in_XCR0 & uVar3 & 0xffffffff;
      if ((((byte)uVar3 & 6) == 6) && (6 < uVar2)) {
        puVar1 = (uint *)cpuid_Extended_Feature_Enumeration_info(7);
        uVar3 = (ulonglong)*puVar1;
      }
    }
  }
  return uVar3;
}




/* FUN_180774d50 @ 0x180774d50 */

void FUN_180774d50(void)

{
  FUN_180774c20(FUN_180774cf0);
  return;
}




/* FUN_180774d60 @ 0x180774d60 */

void FUN_180774d60(longlong param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  piVar4 = (int *)(param_1 + 0x880);
  do {
    iVar2 = (int)uVar3 >> 2;
    uVar1 = uVar3 & 3;
    uVar3 = uVar3 + 1;
    *piVar4 = (iVar2 * *(int *)(param_1 + 0xe80) + uVar1) * 4;
    piVar4 = piVar4 + 0xe;
  } while ((int)uVar3 < 0x10);
  *(undefined4 *)(param_1 + 0xc00) = 0;
  *(undefined4 *)(param_1 + 0xce0) = 0;
  *(undefined4 *)(param_1 + 0xc38) = 4;
  *(undefined4 *)(param_1 + 0xd18) = 4;
  iVar2 = *(int *)(param_1 + 0xe94) << 2;
  *(int *)(param_1 + 0xc70) = iVar2;
  *(int *)(param_1 + 0xd50) = iVar2;
  iVar2 = *(int *)(param_1 + 0xe94) * 4 + 4;
  *(int *)(param_1 + 0xca8) = iVar2;
  *(int *)(param_1 + 0xd88) = iVar2;
  return;
}




/* FUN_180774df0 @ 0x180774df0 */

void FUN_180774df0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = param_1 + 8;
  lVar2 = 4;
  plVar3 = (longlong *)(param_1 + 0x8a8);
  do {
    plVar3[7] = lVar4;
    plVar3[-7] = lVar4 + -8;
    *plVar3 = lVar4 + -4;
    lVar5 = lVar4 + 4;
    lVar4 = lVar4 + 0x40;
    plVar3[0xe] = lVar5;
    lVar2 = lVar2 + -1;
    plVar3 = plVar3 + 0x1c;
  } while (lVar2 != 0);
  lVar2 = 2;
  plVar3 = (longlong *)(param_1 + 0xc28);
  lVar5 = 2;
  lVar4 = param_1 + 0x100;
  do {
    plVar3[-7] = lVar4;
    lVar1 = lVar4 + 4;
    lVar4 = lVar4 + 0x20;
    *plVar3 = lVar1;
    plVar3 = plVar3 + 0xe;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  plVar3 = (longlong *)(param_1 + 0xd08);
  lVar4 = param_1 + 0x140;
  do {
    plVar3[-7] = lVar4;
    lVar5 = lVar4 + 4;
    lVar4 = lVar4 + 0x20;
    *plVar3 = lVar5;
    plVar3 = plVar3 + 0xe;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar4 = param_1 + 0x7c0;
  plVar3 = (longlong *)(param_1 + 0x868);
  param_1 = param_1 + 0x4a0;
  lVar2 = 0x19;
  do {
    lVar5 = param_1 + -800;
    *plVar3 = param_1;
    plVar3[4] = lVar4;
    param_1 = param_1 + 0x20;
    plVar3[-1] = lVar5;
    plVar3 = plVar3 + 7;
    lVar4 = lVar4 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}




/* FUN_180774ef0 @ 0x180774ef0 */

undefined8 FUN_180774ef0(longlong param_1,uint param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_180775190();
  if ((param_2 & 0xf) != 0) {
    param_2 = param_2 + (0x10 - (param_2 & 0xf));
  }
  if ((param_3 & 0xf) != 0) {
    param_3 = param_3 + (0x10 - (param_3 & 0xf));
  }
  puVar3 = (undefined4 *)(param_1 + 0x80c);
  iVar4 = 0;
  puVar5 = (undefined4 *)(param_1 + 0x9c0);
  do {
    *puVar5 = 0;
    *puVar3 = 0;
    iVar1 = FUN_18079e850((longlong)iVar4 * 0x90 + 0x780 + param_1,param_2,param_3,0x20);
    if (iVar1 < 0) goto LAB_1807750f4;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
    puVar3 = puVar3 + 0x24;
  } while (iVar4 < 4);
  *(undefined4 *)(param_1 + 0x9d0) = 0;
  *(undefined4 *)(param_1 + 0x9d4) = 1;
  *(undefined4 *)(param_1 + 0x9d8) = 2;
  *(undefined4 *)(param_1 + 0x9dc) = 3;
  *(undefined8 *)(param_1 + 0x9c0) = 0x100000001;
  *(undefined8 *)(param_1 + 0x9c8) = 0x100000001;
  iVar4 = FUN_18079e850(param_1 + 0x9e0,param_2,0x10);
  if (-1 < iVar4) {
    iVar1 = (int)param_3 >> 4;
    iVar4 = (int)param_2 >> 4;
    *(int *)(param_1 + 3000) = iVar4;
    *(int *)(param_1 + 0xbb4) = iVar1;
    *(int *)(param_1 + 0xbbc) = iVar4 + 1;
    *(int *)(param_1 + 0xbb0) = iVar4 * iVar1;
    lVar2 = FUN_1807752e0((longlong)((iVar1 + 1) * (iVar4 + 1)),0x4c);
    *(longlong *)(param_1 + 0xbe8) = lVar2;
    if (lVar2 != 0) {
      *(longlong *)(param_1 + 0xbf0) = ((longlong)*(int *)(param_1 + 0xbbc) + 1) * 0x4c + lVar2;
      lVar2 = FUN_1807752e0((longlong)*(int *)(param_1 + 3000) * 9,1);
      *(longlong *)(param_1 + 0x1958) = lVar2;
      if ((lVar2 != 0) && (iVar4 = FUN_18079e850(param_1 + 0xa70,param_2,param_3,0x20), -1 < iVar4))
      {
        *(undefined4 *)(param_1 + 0xb90) = 0;
        memset((void *)(param_1 + 0x2230),0,0xc40);
        memset(*(void **)(param_1 + 0xac8),0x80,(longlong)*(int *)(param_1 + 0xad8));
        lVar2 = FUN_180775350(0x10,(longlong)
                                   (int)((*(int *)(param_1 + 3000) + 1U & 0xfffffffe) * 0x18));
        *(longlong *)(param_1 + 0xb98) = lVar2;
        if (lVar2 != 0) {
          return 0;
        }
      }
    }
  }
LAB_1807750f4:
  FUN_180775190(param_1);
  return 1;
}




/* FUN_180775120 @ 0x180775120 */

void FUN_180775120(longlong param_1)

{
  FUN_18079eb30();
  FUN_18079eae0(param_1);
  FUN_18079eac0();
  *(undefined8 *)(param_1 + 0xbc0) = 1;
  *(undefined4 *)(param_1 + 0xc00) = 0;
  *(undefined8 *)(param_1 + 0xbc8) = 0;
  *(undefined4 *)(param_1 + 0x2224) = 0;
  *(undefined4 *)(param_1 + 0x770) = 0;
  *(undefined8 *)(param_1 + 0x1944) = 0;
  *(undefined8 *)(param_1 + 0x194c) = 0;
  *(undefined8 *)(param_1 + 0x1938) = 0;
  return;
}




/* FUN_180775190 @ 0x180775190 */

void FUN_180775190(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1 + 0x780;
  lVar2 = 4;
  do {
    FUN_18079e8c0(lVar1);
    lVar1 = lVar1 + 0x90;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_18079e8c0(param_1 + 0x9e0);
  FUN_18079e8c0(param_1 + 0xa70);
  if (*(int *)(param_1 + 0xb90) != 0) {
    FUN_18079e8c0(param_1 + 0xb00);
  }
  FUN_180775330(*(undefined8 *)(param_1 + 0xb98));
  *(undefined8 *)(param_1 + 0xb98) = 0;
  FUN_180775330(*(undefined8 *)(param_1 + 0x1958));
  FUN_180775330(*(undefined8 *)(param_1 + 0xbe8));
  *(undefined8 *)(param_1 + 0x1958) = 0;
  *(undefined8 *)(param_1 + 0xbe8) = 0;
  return;
}




/* thunk_FUN_180775190 @ 0x180775240 */

void thunk_FUN_180775190(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1 + 0x780;
  lVar2 = 4;
  do {
    FUN_18079e8c0(lVar1);
    lVar1 = lVar1 + 0x90;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_18079e8c0(param_1 + 0x9e0);
  FUN_18079e8c0(param_1 + 0xa70);
  if (*(int *)(param_1 + 0xb90) != 0) {
    FUN_18079e8c0(param_1 + 0xb00);
  }
  FUN_180775330(*(undefined8 *)(param_1 + 0xb98));
  *(undefined8 *)(param_1 + 0xb98) = 0;
  FUN_180775330(*(undefined8 *)(param_1 + 0x1958));
  FUN_180775330(*(undefined8 *)(param_1 + 0xbe8));
  *(undefined8 *)(param_1 + 0x1958) = 0;
  *(undefined8 *)(param_1 + 0xbe8) = 0;
  return;
}




/* FUN_180775250 @ 0x180775250 */

void FUN_180775250(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2220);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0xc00) = 1;
      *(undefined4 *)(param_1 + 0xbc4) = 0;
      *(undefined8 *)(param_1 + 0xbc8) = 1;
      return;
    }
    if (iVar1 == 2) {
      *(undefined4 *)(param_1 + 0xbc4) = 1;
      *(undefined4 *)(param_1 + 0xc00) = 0;
      *(undefined8 *)(param_1 + 0xbc8) = 1;
      return;
    }
    if (iVar1 == 3) {
      *(undefined4 *)(param_1 + 0xbc4) = 1;
      *(undefined4 *)(param_1 + 0xc00) = 1;
      *(undefined4 *)(param_1 + 0xbc8) = 1;
      *(undefined4 *)(param_1 + 0xbcc) = 1;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0xbcc) = 0;
  *(undefined8 *)(param_1 + 0xbc4) = 0;
  *(undefined4 *)(param_1 + 0xc00) = 0;
  return;
}




/* FUN_1807752e0 @ 0x1807752e0 */

void * FUN_1807752e0(longlong param_1,longlong param_2)

{
  void *pvVar1;
  void *_Dst;
  
  pvVar1 = malloc(param_1 * param_2 + 0x17);
  if (pvVar1 != (void *)0x0) {
    _Dst = (void *)((longlong)pvVar1 + 0x17U & 0xfffffffffffffff0);
    *(void **)((longlong)_Dst + -8) = pvVar1;
    memset(_Dst,0,param_1 * param_2);
    return _Dst;
  }
  return (void *)0x0;
}




/* FUN_180775330 @ 0x180775330 */

void FUN_180775330(longlong param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000180775339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    free(*(void **)(param_1 + -8));
    return;
  }
  return;
}




/* FUN_180775350 @ 0x180775350 */

ulonglong FUN_180775350(longlong param_1,longlong param_2)

{
  void *pvVar1;
  ulonglong uVar2;
  
  pvVar1 = malloc(param_2 + 7 + param_1);
  if (pvVar1 != (void *)0x0) {
    uVar2 = (longlong)((int)param_1 + -1) + 8 + (longlong)pvVar1 & (longlong)-(int)param_1;
    *(void **)(uVar2 - 8) = pvVar1;
    return uVar2;
  }
  return 0;
}




/* FUN_1807753a0 @ 0x1807753a0 */

undefined8 FUN_1807753a0(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  if (((*(int *)(param_1 + 0x441c) == 0) && (*(uint *)(param_1 + 0x430c) < 2)) &&
     (*(int *)(param_1 + 0x4358) == 0)) {
    lVar3 = (longlong)*(int *)(param_1 + 0x1c94);
    if (1 < *(int *)(param_1 + 0x1c80 + lVar3 * 4)) {
      piVar1 = (int *)(param_1 + 0x1c80 + lVar3 * 4);
      *piVar1 = *piVar1 + -1;
      iVar2 = FUN_180775570(param_1 + 0x12c0);
      *(int *)(param_1 + 0x1c94) = iVar2;
      FUN_1807a2f30(param_1 + 0x1a40 + lVar3 * 0x90,param_1 + 0x1a40 + (longlong)iVar2 * 0x90);
    }
    *(undefined4 *)(param_1 + 0x1ac8 + (longlong)*(int *)(param_1 + 0x1c94) * 0x90) = 1;
    *(undefined4 *)(param_1 + 0x1e68) = 0;
    return 0;
  }
  return 1;
}




/* FUN_180775470 @ 0x180775470 */

void * FUN_180775470(void)

{
  int iVar1;
  void *pvVar2;
  undefined1 auStack_38 [32];
  void *local_18;
  
  pvVar2 = (void *)FUN_180775350(0x20);
  if (pvVar2 != (void *)0x0) {
    local_18 = pvVar2;
    memset(pvVar2,0,0x4440);
    iVar1 = __intrinsic_setjmp((longlong)pvVar2 + 0x1320,auStack_38);
    pvVar2 = local_18;
    if (iVar1 == 0) {
      *(undefined4 *)((longlong)local_18 + 0x1318) = 1;
      FUN_180775120((longlong)local_18 + 0x12c0);
      *(undefined4 *)((longlong)pvVar2 + 0x34dc) = 0;
      *(undefined4 *)((longlong)pvVar2 + 0x4410) = 1;
      FUN_1807a2510(pvVar2);
      FUN_18079ee30((longlong)pvVar2 + 0x12c0);
      *(undefined4 *)((longlong)pvVar2 + 0x1318) = 0;
      *(undefined8 *)((longlong)pvVar2 + 0x4418) = 0;
      *(undefined8 *)((longlong)pvVar2 + 0x4420) = 0;
      FUN_180774df0(pvVar2);
      FUN_1807755e0(FUN_1807755b0);
      return pvVar2;
    }
    *(undefined4 *)((longlong)local_18 + 0x1318) = 0;
    thunk_FUN_180775190((longlong)local_18 + 0x12c0);
    FUN_180775330(pvVar2);
  }
  return (void *)0x0;
}




/* FUN_180775570 @ 0x180775570 */

void FUN_180775570(longlong param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x9c0);
  lVar3 = 0;
  do {
    if (*piVar2 == 0) break;
    iVar1 = iVar1 + 1;
    lVar3 = lVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (lVar3 < 4);
  *(undefined4 *)(param_1 + 0x9c0 + (longlong)iVar1 * 4) = 1;
  return;
}




/* FUN_1807755b0 @ 0x1807755b0 */

void FUN_1807755b0(void)

{
  if (DAT_180d17d40 == 0) {
    FUN_180774c10();
    FUN_1807a2cc0();
    DAT_180d17d40 = 1;
  }
  return;
}




/* FUN_1807755e0 @ 0x1807755e0 */

void FUN_1807755e0(code *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar3;
  
  if (DAT_180d17d3c == 0) {
    LOCK();
    DAT_180d17d38 = DAT_180d17d38 + 1;
    UNLOCK();
    lpCriticalSection = malloc(0x28);
    InitializeCriticalSection(lpCriticalSection);
    LOCK();
    bVar3 = DAT_180d17d30 != (LPCRITICAL_SECTION)0x0;
    p_Var2 = lpCriticalSection;
    if (bVar3) {
      p_Var2 = DAT_180d17d30;
    }
    DAT_180d17d30 = p_Var2;
    UNLOCK();
    if (bVar3) {
      DeleteCriticalSection(lpCriticalSection);
      free(lpCriticalSection);
    }
    EnterCriticalSection(DAT_180d17d30);
    if (DAT_180d17d3c == 0) {
      (*param_1)();
      DAT_180d17d3c = 1;
    }
    LeaveCriticalSection(DAT_180d17d30);
    LOCK();
    iVar1 = DAT_180d17d38 + -1;
    UNLOCK();
    bVar3 = DAT_180d17d38 == 1;
    DAT_180d17d38 = iVar1;
    if (bVar3) {
      DeleteCriticalSection(DAT_180d17d30);
      free(DAT_180d17d30);
      DAT_180d17d30 = (LPCRITICAL_SECTION)0x0;
    }
  }
  return;
}




/* FUN_1807756b0 @ 0x1807756b0 */

undefined4 FUN_1807756b0(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = 0;
  uVar6 = 0;
  iVar3 = *(int *)(param_1 + 0x193c);
  if (iVar3 != 0) {
    iVar5 = 0;
    if (iVar3 == 1) {
      iVar5 = *(int *)(param_1 + 0x9d4);
    }
    else if (iVar3 == 2) {
      iVar5 = *(int *)(param_1 + 0x9d8);
    }
    else {
      uVar6 = 0xffffffff;
    }
    lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x9dc) * 4;
    iVar3 = *(int *)(lVar1 + 0x9c0);
    if (0 < iVar3) {
      *(int *)(lVar1 + 0x9c0) = iVar3 + -1;
    }
    *(int *)(param_1 + 0x9dc) = iVar5;
    piVar2 = (int *)(param_1 + 0x9c0 + (longlong)iVar5 * 4);
    *piVar2 = *piVar2 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x1938);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      iVar4 = *(int *)(param_1 + 0x9d4);
    }
    else if (iVar3 == 2) {
      iVar4 = *(int *)(param_1 + 0x9dc);
    }
    else {
      uVar6 = 0xffffffff;
    }
    lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x9d8) * 4;
    iVar3 = *(int *)(lVar1 + 0x9c0);
    if (0 < iVar3) {
      *(int *)(lVar1 + 0x9c0) = iVar3 + -1;
    }
    *(int *)(param_1 + 0x9d8) = iVar4;
    piVar2 = (int *)(param_1 + 0x9c0 + (longlong)iVar4 * 4);
    *piVar2 = *piVar2 + 1;
  }
  if (*(int *)(param_1 + 0x1930) != 0) {
    iVar3 = *(int *)(param_1 + 0x9d0);
    lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x9d8) * 4;
    iVar4 = *(int *)(lVar1 + 0x9c0);
    if (0 < iVar4) {
      *(int *)(lVar1 + 0x9c0) = iVar4 + -1;
    }
    *(int *)(param_1 + 0x9d8) = iVar3;
    piVar2 = (int *)(param_1 + 0x9c0 + (longlong)iVar3 * 4);
    *piVar2 = *piVar2 + 1;
  }
  if (*(int *)(param_1 + 0x1934) != 0) {
    iVar3 = *(int *)(param_1 + 0x9d0);
    lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x9dc) * 4;
    iVar4 = *(int *)(lVar1 + 0x9c0);
    if (0 < iVar4) {
      *(int *)(lVar1 + 0x9c0) = iVar4 + -1;
    }
    *(int *)(param_1 + 0x9dc) = iVar3;
    piVar2 = (int *)(param_1 + 0x9c0 + (longlong)iVar3 * 4);
    *piVar2 = *piVar2 + 1;
  }
  if (*(int *)(param_1 + 0x192c) != 0) {
    iVar3 = *(int *)(param_1 + 0x9d0);
    lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x9d4) * 4;
    iVar4 = *(int *)(lVar1 + 0x9c0);
    if (0 < iVar4) {
      *(int *)(lVar1 + 0x9c0) = iVar4 + -1;
    }
    *(int *)(param_1 + 0x9d4) = iVar3;
    piVar2 = (int *)(param_1 + 0x9c0 + (longlong)iVar3 * 4);
    *piVar2 = *piVar2 + 1;
    *(longlong *)(param_1 + 0x778) = param_1 + 0x780 + (longlong)*(int *)(param_1 + 0x9d4) * 0x90;
    piVar2 = (int *)(param_1 + 0x9c0 + (longlong)*(int *)(param_1 + 0x9d0) * 4);
    *piVar2 = *piVar2 + -1;
    return uVar6;
  }
  *(longlong *)(param_1 + 0x778) = param_1 + 0x780 + (longlong)*(int *)(param_1 + 0x9d0) * 0x90;
  piVar2 = (int *)(param_1 + 0x9c0 + (longlong)*(int *)(param_1 + 0x9d0) * 4);
  *piVar2 = *piVar2 + -1;
  return uVar6;
}




/* FUN_180775890 @ 0x180775890 */

undefined4 FUN_180775890(int *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (*param_1 == 0) {
    lVar1 = FUN_180775470(param_2);
    *(longlong *)(param_1 + 2) = lVar1;
    if (lVar1 == 0) {
      return 1;
    }
    *(undefined4 *)(lVar1 + 0x4384) = *(undefined4 *)(param_2 + 0x10);
    vp8_init_mt_decoding(*(undefined8 *)(param_1 + 2));
  }
  return 0;
}




/* FUN_1807758f0 @ 0x1807758f0 */

undefined4 FUN_1807758f0(int *param_1)

{
  longlong lVar1;
  
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 2);
    if (lVar1 == 0) {
      return 1;
    }
    if (*(int *)(lVar1 + 0x4380) != 0) {
      FUN_180777a70(lVar1,*(undefined4 *)(lVar1 + 0x1e74));
    }
    FUN_1807774f0(lVar1);
    thunk_FUN_180775190(lVar1 + 0x12c0);
    FUN_180775330(lVar1);
  }
  return 0;
}




/* FUN_180775950 @ 0x180775950 */

undefined4
FUN_180775950(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
             undefined8 param_5)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x4410) != 1) && (*(int *)(param_1 + 0x1e68) != 0)) {
    *(undefined4 *)(param_1 + 0x4410) = 1;
    *param_3 = *(undefined8 *)(param_1 + 0x4408);
    *param_4 = 0;
    uVar1 = vp8_mfqe_alloc_framebuffer(param_1 + 0x12c0,param_2,param_5);
    FUN_180001000();
    return uVar1;
  }
  return 0xffffffff;
}




/* vp8_validate_reference_frame @ 0x1807759c0 */

undefined4 vp8_validate_reference_frame(longlong param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar4;
  longlong lVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0x12c0);
  if (param_2 == 1) {
    iVar2 = *(int *)(param_1 + 0x1c94);
  }
  else if (param_2 == 2) {
    iVar2 = *(int *)(param_1 + 0x1c98);
  }
  else {
    if (param_2 != 4) {
      pcVar4 = "Invalid reference frame";
      goto LAB_180775a59;
    }
    iVar2 = *(int *)(param_1 + 0x1c9c);
  }
  lVar3 = (longlong)iVar2;
  if ((((*(int *)(param_1 + 0x1a44 + lVar3 * 0x90) == param_3[1]) &&
       (puVar1[lVar3 * 0x24 + 0x1e0] == *param_3)) &&
      (*(int *)(param_1 + 0x1a58 + lVar3 * 0x90) == param_3[6])) &&
     (*(int *)(param_1 + 0x1a54 + lVar3 * 0x90) == param_3[5])) {
    FUN_1807a2f30(puVar1 + lVar3 * 0x24 + 0x1e0,param_3);
    return *puVar1;
  }
  pcVar4 = "Incorrect buffer dimensions";
LAB_180775a59:
  FUN_180773d60(puVar1,1,pcVar4);
  return *puVar1;
}




/* FUN_180775a70 @ 0x180775a70 */

ulonglong FUN_180775a70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined1 auStack_38 [32];
  uint local_18;
  undefined4 *local_10;
  
  puVar1 = (undefined4 *)(param_1 + 0x12c0);
  *puVar1 = 0;
  local_10 = puVar1;
  uVar3 = FUN_1807753a0();
  local_18 = (uint)uVar3;
  if ((int)local_18 < 1) {
    return uVar3;
  }
  iVar4 = 0;
  do {
    if (*(int *)(param_1 + 0x1c80 + (longlong)iVar4 * 4) == 0) break;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  *(undefined4 *)(param_1 + 0x1c80 + (longlong)iVar4 * 4) = 1;
  *(int *)(param_1 + 0x1c90) = iVar4;
  *(undefined4 **)(param_1 + 0x12a0) = puVar1 + (longlong)iVar4 * 0x24 + 0x1e0;
  *(longlong *)(param_1 + 0x12a8) = param_1 + 0x1a40 + (longlong)*(int *)(param_1 + 0x1c94) * 0x90;
  *(longlong *)(param_1 + 0x12b0) = param_1 + 0x1a40 + (longlong)*(int *)(param_1 + 0x1c98) * 0x90;
  *(longlong *)(param_1 + 0x12b8) = param_1 + 0x1a40 + (longlong)*(int *)(param_1 + 0x1c9c) * 0x90;
  iVar4 = __intrinsic_setjmp(param_1 + 0x1320,auStack_38);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x1318) = 1;
    uVar2 = vp8_decode_frame(param_1);
    puVar1 = local_10;
    local_18 = uVar2;
    if ((int)uVar2 < 0) {
      if (0 < (int)local_10[(longlong)(int)local_10[0x274] + 0x270]) {
        local_10[(longlong)(int)local_10[0x274] + 0x270] =
             local_10[(longlong)(int)local_10[0x274] + 0x270] + -1;
      }
    }
    else {
      iVar4 = FUN_1807756b0(local_10);
      if (iVar4 == 0) {
        FUN_180001000();
        if (puVar1[0x2ea] != 0) {
          puVar1[0x887] = puVar1[0x887] + 1;
          *(undefined8 *)(puVar1 + 0x2fe) = *(undefined8 *)(puVar1 + 0x2fc);
        }
        *(undefined8 *)(param_1 + 0x4408) = param_4;
        *(undefined4 *)(param_1 + 0x4410) = 0;
        goto LAB_180775c44;
      }
    }
    *(undefined4 *)(param_1 + 0x12c0) = 1;
  }
  else {
    local_10[(longlong)(int)local_10[0x275] * 0x24 + 0x202] = 1;
    uVar2 = local_18;
    if (0 < (int)local_10[(longlong)(int)local_10[0x274] + 0x270]) {
      local_10[(longlong)(int)local_10[0x274] + 0x270] =
           local_10[(longlong)(int)local_10[0x274] + 0x270] + -1;
    }
  }
LAB_180775c44:
  *(undefined4 *)(param_1 + 0x1318) = 0;
  FUN_180001000();
  return (ulonglong)uVar2;
}




/* FUN_180775c70 @ 0x180775c70 */

undefined8 FUN_180775c70(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  lVar1 = *(longlong *)(param_1 + 0xbf0);
  if (0 < *(int *)(param_1 + 0xbb4)) {
    do {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 3000)) {
        do {
          if (*(byte *)(lVar1 + 2) == param_2) {
            return 1;
          }
          iVar2 = iVar2 + 1;
          lVar1 = lVar1 + 0x4c;
        } while (iVar2 < *(int *)(param_1 + 3000));
      }
      lVar1 = lVar1 + 0x4c;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xbb4));
  }
  return 0;
}




/* vp8_setup_reference_frame @ 0x180775cd0 */

undefined4 vp8_setup_reference_frame(longlong param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  int *piVar6;
  
  puVar1 = (undefined4 *)(param_1 + 0x12c0);
  if (param_2 == 1) {
    piVar6 = (int *)(param_1 + 0x1c94);
  }
  else if (param_2 == 2) {
    piVar6 = (int *)(param_1 + 0x1c98);
  }
  else {
    if (param_2 != 4) {
      pcVar5 = "Invalid reference frame";
      goto LAB_180775db7;
    }
    piVar6 = (int *)(param_1 + 0x1c9c);
  }
  lVar4 = (longlong)*piVar6;
  if ((((*(int *)(param_1 + 0x1a44 + lVar4 * 0x90) == param_3[1]) &&
       (*(int *)(param_1 + 0x1a40 + lVar4 * 0x90) == *param_3)) &&
      (*(int *)(param_1 + 0x1a58 + lVar4 * 0x90) == param_3[6])) &&
     (*(int *)(param_1 + 0x1a54 + lVar4 * 0x90) == param_3[5])) {
    iVar3 = FUN_180775570(puVar1);
    piVar2 = (int *)(param_1 + 0x1c80 + (longlong)iVar3 * 4);
    *piVar2 = *piVar2 + -1;
    if (0 < (int)puVar1[(longlong)*piVar6 + 0x270]) {
      puVar1[(longlong)*piVar6 + 0x270] = puVar1[(longlong)*piVar6 + 0x270] + -1;
    }
    *piVar6 = iVar3;
    piVar2 = (int *)(param_1 + 0x1c80 + (longlong)iVar3 * 4);
    *piVar2 = *piVar2 + 1;
    FUN_1807a2f30(param_3,param_1 + 0x1a40 + (longlong)*piVar6 * 0x90);
    return *puVar1;
  }
  pcVar5 = "Incorrect buffer dimensions";
LAB_180775db7:
  FUN_180773d60(puVar1,1,pcVar5);
  return *puVar1;
}




/* FUN_180775dd0 @ 0x180775dd0 */

void FUN_180775dd0(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  char *pcVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong local_res20;
  undefined8 in_stack_ffffffffffffff88;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  if (*(char *)(*(longlong *)(param_2 + 0xf00) + 9) == '\0') {
    if (0x3fffffbe < *(int *)(*(longlong *)(param_2 + 0xfb8) + 0x18) - 0x41U) {
      iVar3 = FUN_1807a3970(param_1);
      *(bool *)(*(longlong *)(param_2 + 0xf00) + 9) = iVar3 == 0;
    }
  }
  else {
    FUN_1807a3bb0(param_2);
  }
  cVar1 = **(char **)(param_2 + 0xf00);
  if (*(char *)(param_2 + 0xf60) != '\0') {
    FUN_1807a2430(param_1,param_2);
  }
  if (*(char *)(*(longlong *)(param_2 + 0xf00) + 2) == '\0') {
    FUN_1807a2a70(param_2,*(undefined8 *)(param_2 + 0xf20),*(undefined8 *)(param_2 + 0xf28),
                  *(undefined8 *)(param_2 + 0xf38),*(undefined8 *)(param_2 + 0xf40),
                  *(undefined4 *)(param_2 + 0xf4c),*(undefined8 *)(param_2 + 0xeb0),
                  *(undefined8 *)(param_2 + 0xeb8),*(undefined4 *)(param_2 + 0xe94));
    if (cVar1 == '\x04') {
      iVar3 = *(int *)(param_2 + 0xe80);
      if (*(char *)(*(longlong *)(param_2 + 0xf00) + 9) != '\0') {
        *(undefined8 *)(param_2 + 0x7c0) = 0;
        *(undefined8 *)(param_2 + 0x7c8) = 0;
        *(undefined8 *)(param_2 + 2000) = 0;
        *(undefined1 *)(param_2 + 0x7d8) = 0;
      }
      lVar5 = *(longlong *)(param_2 + 0xf18);
      pcVar9 = (char *)(param_2 + 0x7c0);
      lVar4 = (longlong)*(int *)(param_2 + 0xe80);
      puVar11 = (undefined8 *)(param_2 + 0x860);
      uVar6 = 0;
      lVar8 = *(longlong *)(param_2 + 0xea8) - lVar4;
      lVar10 = 0xc;
      *(undefined4 *)(lVar8 + 0x10 + lVar4 * 4) = *(undefined4 *)(lVar5 + 0x10);
      *(undefined4 *)(lVar8 + 0x10 + lVar4 * 8) = *(undefined4 *)(lVar5 + 0x10);
      local_res20 = 0;
      *(undefined4 *)(lVar8 + 0x10 + lVar4 * 0xc) = *(undefined4 *)(lVar5 + 0x10);
      do {
        lVar5 = *(longlong *)(param_2 + 0xea8) + (longlong)*(int *)(puVar11 + 4);
        if (((int)uVar6 < 4) && (*(int *)(param_1 + 0x2be0) != 0)) {
          lVar4 = *(longlong *)(param_2 + 0xf18) + (longlong)*(int *)(puVar11 + 4);
        }
        else {
          lVar4 = lVar5 - iVar3;
        }
        if (((uVar6 & 3) == 0) && (*(int *)(param_1 + 0x2be0) != 0)) {
          lVar8 = local_res20 + *(longlong *)(param_2 + 0xf30);
          iVar7 = 1;
        }
        else {
          lVar8 = lVar5 + -1;
          iVar7 = iVar3;
        }
        if ((((uVar6 - 4 & 0xfffffff3) == 0) && (uVar6 != 0x10)) &&
           (*(int *)(param_1 + 0x2be0) != 0)) {
          cVar2 = pcVar9[(*(longlong *)(param_2 + 0xf30) - param_2) + -0x7c1];
        }
        else {
          cVar2 = *(char *)(lVar4 + -1);
        }
        lVar12 = lVar5;
        FUN_1807a3c70(lVar4,lVar8,iVar7,*(undefined4 *)(*(longlong *)(param_2 + 0xf00) + lVar10),
                      lVar5,iVar3,cVar2);
        uVar14 = (undefined4)((ulonglong)lVar12 >> 0x20);
        if (*pcVar9 != '\0') {
          if (*pcVar9 < '\x02') {
            uVar13 = CONCAT44(uVar14,iVar3);
            dc_4x4_add((int)*(short *)*puVar11 * (int)*(short *)(param_2 + 0x7e0),lVar5,iVar3,
                          lVar5,uVar13);
            uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
            *(undefined4 *)*puVar11 = 0;
          }
          else {
            idct_4x4_add(*puVar11,param_2 + 0x7e0,lVar5,iVar3);
          }
        }
        uVar6 = uVar6 + 1;
        local_res20 = local_res20 + 1;
        lVar10 = lVar10 + 4;
        puVar11 = puVar11 + 7;
        pcVar9 = pcVar9 + 1;
      } while ((int)uVar6 < 0x10);
    }
    else {
      uVar13 = *(undefined8 *)(param_2 + 0xea8);
      FUN_1807a2bf0(param_2,*(undefined8 *)(param_2 + 0xf18),*(undefined8 *)(param_2 + 0xf30),
                    *(undefined4 *)(param_2 + 0xf48),uVar13,*(undefined4 *)(param_2 + 0xe80));
      uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  else {
    FUN_1807a4880(param_2);
  }
  if (*(char *)(*(longlong *)(param_2 + 0xf00) + 9) == '\0') {
    if (cVar1 != '\x04') {
      lVar5 = param_2 + 0x7e0;
      if (cVar1 != '\t') {
        puVar11 = (undefined8 *)(param_2 + 0xda0);
        if (*(char *)(param_2 + 0x7d8) < '\x02') {
          **(short **)(param_2 + 0xda8) = *(short *)(param_2 + 0x820) * *(short *)*puVar11;
          FUN_1807a35a0(*(undefined8 *)(param_2 + 0xda8),param_2 + 0x180);
          *(undefined4 *)*puVar11 = 0;
        }
        else {
          FUN_1807a32e0(puVar11,param_2 + 0x820);
          inverse_transform_8point(*(undefined8 *)(param_2 + 0xda8),param_2 + 0x180);
          puVar11 = (undefined8 *)*puVar11;
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
        }
        lVar5 = param_2 + 0x800;
      }
      lVar4 = param_2 + 0x7c0;
      FUN_1807a3210(param_2 + 0x180,lVar5,*(undefined8 *)(param_2 + 0xea8),
                    *(undefined4 *)(param_2 + 0xe80),lVar4);
      uVar14 = (undefined4)((ulonglong)lVar4 >> 0x20);
    }
    FUN_1807a3100(param_2 + 0x380,param_2 + 0x840,*(undefined8 *)(param_2 + 0xeb0),
                  *(undefined8 *)(param_2 + 0xeb8),CONCAT44(uVar14,*(undefined4 *)(param_2 + 0xe94))
                  ,param_2 + 2000);
  }
  return;
}




/* FUN_180776200 @ 0x180776200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180776200(longlong param_1,longlong param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  undefined1 *puVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  undefined1 auStack_198 [32];
  uint local_178;
  longlong *local_170;
  longlong local_168;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  uint local_148;
  int local_144;
  uint local_140;
  uint local_13c;
  int local_138;
  int local_134;
  longlong local_130;
  longlong local_128;
  ulonglong local_120;
  ulonglong local_118;
  int *local_110;
  int *local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  int *local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  uint local_b8 [4];
  longlong alStack_a8 [6];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_160 = *(int *)(param_1 + 0x43a4);
  local_e0 = *(longlong *)(param_1 + 0x12a0);
  local_144 = *(int *)(param_1 + 0x1e78) + local_160;
  uVar21 = (ulonglong)(int)*(uint *)(local_e0 + 0x10);
  local_148 = *(uint *)(local_e0 + 0x24);
  uVar19 = (ulonglong)(int)local_148;
  local_e8 = *(int **)(param_1 + 0x12a8);
  local_138 = 1 << ((byte)*(undefined4 *)(param_1 + 0x34e4) & 0x1f);
  alStack_a8[3] = *(undefined8 *)(local_e8 + 0xe);
  alStack_a8[4] = *(undefined8 *)(local_e8 + 0x10);
  alStack_a8[5] = *(undefined8 *)(local_e8 + 0x12);
  lVar20 = *(longlong *)(param_1 + 0x12b0);
  local_b8[1] = local_e8[0x22];
  local_13c = *(uint *)(local_e0 + 0x10);
  local_78 = *(undefined8 *)(lVar20 + 0x38);
  local_70 = *(undefined8 *)(lVar20 + 0x40);
  local_68 = *(undefined8 *)(lVar20 + 0x48);
  lVar18 = *(longlong *)(param_1 + 0x12b8);
  local_b8[2] = *(undefined4 *)(lVar20 + 0x88);
  local_b8[0] = 0;
  local_60 = *(undefined8 *)(lVar18 + 0x38);
  local_58 = *(undefined8 *)(lVar18 + 0x40);
  local_50 = *(undefined8 *)(lVar18 + 0x48);
  local_b8[3] = *(undefined4 *)(lVar18 + 0x88);
  local_100 = *(longlong *)(local_e0 + 0x38);
  local_f8 = *(longlong *)(local_e0 + 0x40);
  local_f0 = *(longlong *)(local_e0 + 0x48);
  *(uint *)(param_2 + 0xf10) = (uint)(param_3 != 0);
  local_15c = param_3;
  if (param_3 < *(int *)(param_1 + 0x1e74)) {
    local_120 = uVar21;
    local_118 = uVar19;
    uVar22 = uVar21;
    do {
      local_134 = local_15c;
      *(longlong *)(param_2 + 0xfb8) = ((longlong)(local_15c % local_138) + 0x15c) * 0x30 + param_1;
      if (local_15c < 1) {
        local_110 = &local_144;
      }
      else {
        local_110 = (int *)(*(longlong *)(param_1 + 0x43a8) + (longlong)(local_15c + -1) * 4);
      }
      local_168 = (longlong)local_15c;
      local_108 = (int *)(*(longlong *)(param_1 + 0x43a8) + local_168 * 4);
      *(undefined8 *)(param_2 + 0xf50) = *(undefined8 *)(param_1 + 0x2c18);
      puVar6 = *(undefined8 **)(param_2 + 0xf58);
      local_154 = local_15c * (int)uVar22 * 0x10;
      local_150 = local_15c * (int)uVar19 * 8;
      *puVar6 = 0;
      *(undefined1 *)(puVar6 + 1) = 0;
      *(undefined4 *)(param_2 + 0xf14) = 0;
      *(int *)(param_2 + 0xf8c) = local_15c * -0x80;
      *(int *)(param_2 + 0xf90) = ((*(int *)(param_1 + 0x1e74) - local_15c) + -1) * 0x80;
      if (*(int *)(param_1 + 0x2be0) == 0) {
        *(longlong *)(param_2 + 0xf18) = local_154 + local_100;
        *(longlong *)(param_2 + 0xf20) = local_f8 + local_150;
        *(longlong *)(param_2 + 0xf28) = local_f0 + local_150;
        *(longlong *)(param_2 + 0xf30) = *(longlong *)(param_2 + 0xf18) + -1;
        *(longlong *)(param_2 + 0xf38) = *(longlong *)(param_2 + 0xf20) + -1;
        puVar7 = *(undefined1 **)(param_2 + 0xf38);
        *(longlong *)(param_2 + 0xf40) = *(longlong *)(param_2 + 0xf28) + -1;
        puVar8 = *(undefined1 **)(param_2 + 0xf40);
        *(longlong *)(param_2 + 0xf18) =
             *(longlong *)(param_2 + 0xf18) - (longlong)*(int *)(param_2 + 0xe80);
        lVar20 = 0x10;
        *(longlong *)(param_2 + 0xf20) =
             *(longlong *)(param_2 + 0xf20) - (longlong)*(int *)(param_2 + 0xe94);
        *(longlong *)(param_2 + 0xf28) =
             *(longlong *)(param_2 + 0xf28) - (longlong)*(int *)(param_2 + 0xe94);
        *(undefined4 *)(param_2 + 0xf48) = *(undefined4 *)(param_2 + 0xe80);
        *(undefined4 *)(param_2 + 0xf4c) = *(undefined4 *)(param_2 + 0xe94);
        lVar18 = (longlong)*(int *)(param_2 + 0xe94);
        puVar15 = *(undefined1 **)(param_2 + 0xf30);
        iVar5 = *(int *)(param_2 + 0xe80);
        do {
          *puVar15 = 0x81;
          puVar15 = puVar15 + iVar5;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        *puVar7 = 0x81;
        puVar7[lVar18] = 0x81;
        puVar7[lVar18 * 2] = 0x81;
        puVar7[lVar18 * 3] = 0x81;
        puVar7[lVar18 * 4] = 0x81;
        puVar7[lVar18 * 5] = 0x81;
        puVar7[lVar18 * 6] = 0x81;
        puVar7[lVar18 * 7] = 0x81;
        *puVar8 = 0x81;
        puVar8[lVar18] = 0x81;
        puVar8[lVar18 * 2] = 0x81;
        puVar8[lVar18 * 3] = 0x81;
        puVar8[lVar18 * 4] = 0x81;
        puVar8[lVar18 * 5] = 0x81;
        puVar8[lVar18 * 6] = 0x81;
        puVar8[lVar18 * 7] = 0x81;
      }
      else {
        *(longlong *)(param_2 + 0xf18) =
             *(longlong *)(*(longlong *)(param_1 + 0x43b0) + local_168 * 8) + 0x20;
        *(longlong *)(param_2 + 0xf20) =
             *(longlong *)(*(longlong *)(param_1 + 0x43b8) + local_168 * 8) + 0x10;
        *(longlong *)(param_2 + 0xf28) =
             *(longlong *)(*(longlong *)(param_1 + 0x43c0) + local_168 * 8) + 0x10;
        *(undefined8 *)(param_2 + 0xf30) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x43c8) + local_168 * 8);
        *(undefined8 *)(param_2 + 0xf38) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8);
        *(undefined8 *)(param_2 + 0xf40) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8);
        *(undefined4 *)(param_2 + 0xf48) = 1;
        *(undefined4 *)(param_2 + 0xf4c) = 1;
      }
      uVar17 = 0;
      if (0 < *(int *)(param_1 + 0x1e78)) {
        local_128 = 0x10;
        local_14c = 0;
        local_130 = 0x20;
        do {
          piVar14 = local_110;
          iVar5 = local_160;
          *local_108 = uVar17 - 1;
          if (((uVar17 & local_160 - 1U) == 0) && (*local_110 - local_160 < (int)uVar17)) {
            do {
              Sleep(0);
            } while (*piVar14 - iVar5 < (int)uVar17);
            uVar21 = (ulonglong)(int)uVar22;
          }
          lVar20 = *(longlong *)(param_2 + 0xf00);
          lVar18 = (longlong)local_150;
          *(int *)(param_2 + 0xf84) = local_14c;
          iVar5 = *(int *)(param_1 + 0x1e78);
          *(longlong *)(param_2 + 0xea8) = local_100 + local_154;
          *(longlong *)(param_2 + 0xeb0) = local_f8 + lVar18;
          *(uint *)(param_2 + 0xf88) = ((iVar5 - uVar17) + -1) * 0x80;
          *(longlong *)(param_2 + 0xeb8) = local_f0 + lVar18;
          *(longlong *)(param_2 + 0xe18) =
               alStack_a8[(ulonglong)*(byte *)(lVar20 + 2) * 3] + (longlong)local_154;
          *(longlong *)(param_2 + 0xe20) =
               alStack_a8[(ulonglong)*(byte *)(lVar20 + 2) * 3 + 1] + lVar18;
          *(longlong *)(param_2 + 0xe28) =
               alStack_a8[(ulonglong)*(byte *)(lVar20 + 2) * 3 + 2] + lVar18;
          *(uint *)(param_2 + 0xfc0) = *(uint *)(param_2 + 0xfc0) | local_b8[*(byte *)(lVar20 + 2)];
          FUN_180775dd0(param_1,param_2,0);
          uVar13 = local_148;
          *(undefined4 *)(param_2 + 0xf14) = 1;
          *(uint *)(param_2 + 0xfc0) =
               *(uint *)(param_2 + 0xfc0) |
               (uint)(*(int *)(*(longlong *)(param_2 + 0xfb8) + 0x18) - 0x41U < 0x3fffffbf);
          *(longlong *)(param_2 + 0xf18) = *(longlong *)(param_2 + 0xf18) + 0x10;
          *(longlong *)(param_2 + 0xf20) = *(longlong *)(param_2 + 0xf20) + 8;
          *(longlong *)(param_2 + 0xf28) = *(longlong *)(param_2 + 0xf28) + 8;
          if (*(int *)(param_1 + 0x2be0) == 0) {
            *(longlong *)(param_2 + 0xf30) = *(longlong *)(param_2 + 0xf30) + 0x10;
            *(longlong *)(param_2 + 0xf38) = *(longlong *)(param_2 + 0xf38) + 8;
            *(longlong *)(param_2 + 0xf40) = *(longlong *)(param_2 + 0xf40) + 8;
            if (*(int *)(param_1 + 0x2be0) != 0) goto LAB_1807767b2;
          }
          else {
LAB_1807767b2:
            pbVar9 = *(byte **)(param_2 + 0xf00);
            bVar4 = *pbVar9;
            if (((bVar4 == 4) || (bVar4 == 9)) || (local_158 = 1, pbVar9[9] == 0)) {
              local_158 = 0;
            }
            bVar4 = *(byte *)((ulonglong)*(byte *)((ulonglong)bVar4 + 0xd00 + param_1 + 0x1ed0) +
                              param_1 + 0x1ed0 + 0xc40 +
                             ((ulonglong)pbVar9[2] + (ulonglong)pbVar9[0xb] * 4) * 4);
            local_140 = (uint)bVar4;
            if (local_15c != *(int *)(param_1 + 0x1e74) + -1) {
              puVar1 = (undefined4 *)(uVar21 * 0xf + *(longlong *)(param_2 + 0xea8));
              uVar10 = puVar1[1];
              uVar11 = puVar1[2];
              uVar12 = puVar1[3];
              puVar2 = (undefined4 *)
                       (*(longlong *)(*(longlong *)(param_1 + 0x43b0) + 8 + local_168 * 8) +
                       local_130);
              *puVar2 = *puVar1;
              puVar2[1] = uVar10;
              puVar2[2] = uVar11;
              puVar2[3] = uVar12;
              *(undefined8 *)
               (local_128 + *(longlong *)(*(longlong *)(param_1 + 0x43b8) + 8 + local_168 * 8)) =
                   *(undefined8 *)(local_118 * 7 + *(longlong *)(param_2 + 0xeb0));
              *(undefined8 *)
               (local_128 + *(longlong *)(*(longlong *)(param_1 + 0x43c0) + 8 + local_168 * 8)) =
                   *(undefined8 *)(local_118 * 7 + *(longlong *)(param_2 + 0xeb8));
            }
            if ((uVar17 != *(int *)(param_1 + 0x1e78) - 1U) &&
               (*(char *)(*(longlong *)(param_2 + 0xf00) + 0x4e) == '\0')) {
              lVar18 = 0;
              lVar20 = local_120 * 2;
              do {
                lVar16 = lVar20 + local_120;
                *(undefined1 *)
                 (lVar18 + *(longlong *)(*(longlong *)(param_1 + 0x43c8) + local_168 * 8)) =
                     *(undefined1 *)(lVar20 + local_120 * -2 + 0xf + *(longlong *)(param_2 + 0xea8))
                ;
                *(undefined1 *)
                 (*(longlong *)(*(longlong *)(param_1 + 0x43c8) + local_168 * 8) + 1 + lVar18) =
                     *(undefined1 *)((*(longlong *)(param_2 + 0xea8) + lVar20 + 0xf) - local_120);
                lVar3 = lVar20 + 0xf;
                lVar20 = lVar20 + local_120 * 4;
                *(undefined1 *)
                 (*(longlong *)(*(longlong *)(param_1 + 0x43c8) + local_168 * 8) + 2 + lVar18) =
                     *(undefined1 *)(lVar3 + *(longlong *)(param_2 + 0xea8));
                *(undefined1 *)
                 (*(longlong *)(*(longlong *)(param_1 + 0x43c8) + local_168 * 8) + 3 + lVar18) =
                     *(undefined1 *)(lVar16 + 0xf + *(longlong *)(param_2 + 0xea8));
                lVar18 = lVar18 + 4;
              } while (lVar18 < 0x10);
              **(undefined1 **)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb0) + 7);
              **(undefined1 **)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb8) + 7);
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8) + 1) =
                   *(undefined1 *)(local_118 + 7 + *(longlong *)(param_2 + 0xeb0));
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8) + 1) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb8) + 7 + local_118);
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8) + 2) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb0) + 7 + local_118 * 2);
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8) + 2) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb8) + 7 + local_118 * 2);
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8) + 3) =
                   *(undefined1 *)(local_118 * 3 + 7 + *(longlong *)(param_2 + 0xeb0));
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8) + 3) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb8) + 7 + local_118 * 3);
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8) + 4) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb0) + 7 + local_118 * 4);
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8) + 4) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb8) + 7 + local_118 * 4);
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8) + 5) =
                   *(undefined1 *)(local_118 * 5 + 7 + *(longlong *)(param_2 + 0xeb0));
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8) + 5) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb8) + 7 + local_118 * 5);
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8) + 6) =
                   *(undefined1 *)(local_118 * 6 + 7 + *(longlong *)(param_2 + 0xeb0));
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8) + 6) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb8) + 7 + local_118 * 6);
              uVar22 = (ulonglong)local_13c;
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d0) + local_168 * 8) + 7) =
                   *(undefined1 *)(local_118 * 7 + 7 + *(longlong *)(param_2 + 0xeb0));
              *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43d8) + local_168 * 8) + 7) =
                   *(undefined1 *)(*(longlong *)(param_2 + 0xeb8) + 7 + local_118 * 7);
            }
            uVar23 = (uint)bVar4;
            lVar20 = param_1 + 0x1ed0;
            if (uVar23 != 0) {
              if (*(int *)(param_1 + 0x1ec0) == 0) {
                lVar18 = (longlong)(int)uVar23;
                local_d8 = lVar18 * 0x10 + lVar20;
                local_d0 = (lVar18 + 0x40) * 0x10 + lVar20;
                local_c8 = (lVar18 + 0x80) * 0x10 + lVar20;
                local_c0 = ((ulonglong)
                            *(byte *)(((longlong)*(int *)(param_1 + 0x1e64) + 0x32) * 0x40 + lVar18
                                     + lVar20) + 0xc0) * 0x10 + lVar20;
                if (0 < (int)uVar17) {
                  local_170 = &local_d8;
                  local_178 = local_148;
                  FUN_1807a3530(*(undefined8 *)(param_2 + 0xea8),*(undefined8 *)(param_2 + 0xeb0),
                                *(undefined8 *)(param_2 + 0xeb8),uVar22 & 0xffffffff);
                }
                iVar5 = local_158;
                if (local_158 == 0) {
                  local_170 = &local_d8;
                  local_178 = uVar13;
                  FUN_1807a33f0(*(undefined8 *)(param_2 + 0xea8),*(undefined8 *)(param_2 + 0xeb0),
                                *(undefined8 *)(param_2 + 0xeb8),uVar22 & 0xffffffff);
                }
                if (0 < local_168) {
                  local_170 = &local_d8;
                  local_178 = uVar13;
                  FUN_1807a34c0(*(undefined8 *)(param_2 + 0xea8),*(undefined8 *)(param_2 + 0xeb0),
                                *(undefined8 *)(param_2 + 0xeb8),uVar22 & 0xffffffff);
                }
                if (iVar5 == 0) {
                  local_170 = &local_d8;
                  local_178 = uVar13;
                  FUN_1807a32f0(*(undefined8 *)(param_2 + 0xea8),*(undefined8 *)(param_2 + 0xeb0),
                                *(undefined8 *)(param_2 + 0xeb8),uVar22 & 0xffffffff);
                }
              }
              else {
                if (0 < (int)uVar17) {
                  deblock_chroma_edge(*(undefined8 *)(param_2 + 0xea8),uVar22 & 0xffffffff,
                                (longlong)(int)uVar23 * 0x10 + lVar20);
                }
                iVar5 = local_158;
                if (local_158 == 0) {
                  FUN_1807a3470(*(undefined8 *)(param_2 + 0xea8),uVar22 & 0xffffffff,
                                ((longlong)(int)uVar23 + 0x40) * 0x10 + lVar20);
                }
                if (0 < local_168) {
                  deblock_edge_p0q0(*(undefined8 *)(param_2 + 0xea8),uVar22 & 0xffffffff,
                                (longlong)(int)uVar23 * 0x10 + lVar20);
                }
                if (iVar5 == 0) {
                  FUN_1807a3380(*(undefined8 *)(param_2 + 0xea8),uVar22 & 0xffffffff,
                                ((longlong)(int)uVar23 + 0x40) * 0x10 + lVar20);
                }
              }
            }
          }
          uVar17 = uVar17 + 1;
          local_14c = local_14c + -0x80;
          local_154 = local_154 + 0x10;
          local_150 = local_150 + 8;
          *(longlong *)(param_2 + 0xf00) = *(longlong *)(param_2 + 0xf00) + 0x4c;
          *(longlong *)(param_2 + 0xf50) = *(longlong *)(param_2 + 0xf50) + 9;
          local_130 = local_130 + 0x10;
          local_128 = local_128 + 8;
          uVar21 = (ulonglong)(int)uVar22;
        } while ((int)uVar17 < *(int *)(param_1 + 0x1e78));
        uVar21 = (ulonglong)(int)uVar22;
      }
      if (*(int *)(param_1 + 0x2be0) == 0) {
        FUN_1807a35c0(local_e0,*(longlong *)(param_2 + 0xea8) + 0x10,
                      *(longlong *)(param_2 + 0xeb0) + 8,*(longlong *)(param_2 + 0xeb8) + 8);
      }
      else if (local_15c != *(int *)(param_1 + 0x1e74) + -1) {
        lVar20 = 0;
        iVar5 = *local_e8;
        lVar18 = (longlong)((iVar5 >> 1) + 0x10);
        do {
          lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x43b0) + 8 + local_168 * 8) +
                   (longlong)(iVar5 + 0x20);
          *(undefined1 *)(lVar16 + lVar20) = *(undefined1 *)(lVar16 + -1);
          lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x43b8) + 8 + local_168 * 8) + lVar18;
          *(undefined1 *)(lVar16 + lVar20) = *(undefined1 *)(lVar16 + -1);
          lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x43c0) + 8 + local_168 * 8) + lVar18;
          *(undefined1 *)(lVar16 + lVar20) = *(undefined1 *)(lVar16 + -1);
          lVar20 = lVar20 + 1;
        } while (lVar20 < 4);
      }
      uVar19 = (ulonglong)local_148;
      *local_108 = uVar17 + local_160;
      *(longlong *)(param_2 + 0xf00) = *(longlong *)(param_2 + 0xf00) + 0x4c;
      *(undefined4 *)(param_2 + 0xf10) = 1;
      *(longlong *)(param_2 + 0xf00) =
           *(longlong *)(param_2 + 0xf00) +
           (ulonglong)(uint)(*(int *)(param_2 + 0xf08) * *(int *)(param_1 + 0x438c)) * 0x4c;
      local_15c = local_15c + 1 + *(int *)(param_1 + 0x438c);
      param_3 = local_134;
    } while (local_15c < *(int *)(param_1 + 0x1e74));
  }
  if (param_3 == *(int *)(param_1 + 0x1e74) + -1) {
    ReleaseSemaphore(*(HANDLE *)(param_1 + 0x4400),1,(LPLONG)0x0);
  }
  return;
}




/* FUN_180776f00 @ 0x180776f00 */

void FUN_180776f00(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  
  lVar6 = (longlong)param_4;
  if (0 < lVar6) {
    iVar5 = 1;
    puVar4 = (undefined8 *)(param_3 + 4000);
    do {
      puVar4[-1] = *(undefined8 *)(param_2 + 0xf98);
      *puVar4 = *(undefined8 *)(param_2 + 4000);
      puVar4[1] = *(undefined8 *)(param_2 + 0xfa8);
      puVar4[2] = *(undefined8 *)(param_2 + 0xfb0);
      puVar4[-0x14] =
           (longlong)(*(int *)(param_1 + 0x1e7c) * iVar5) * 0x4c + *(longlong *)(param_1 + 0x1eb0);
      *(undefined4 *)(puVar4 + -0x13) = *(undefined4 *)(param_1 + 0x1e7c);
      *(undefined4 *)((longlong)puVar4 + -0x94) = *(undefined4 *)(param_1 + 0x1e64);
      uVar2 = *(undefined8 *)(param_2 + 0xde8);
      puVar4[-0x38] = *(undefined8 *)(param_2 + 0xde0);
      puVar4[-0x37] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xdf8);
      puVar4[-0x36] = *(undefined8 *)(param_2 + 0xdf0);
      puVar4[-0x35] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe08);
      puVar4[-0x34] = *(undefined8 *)(param_2 + 0xe00);
      puVar4[-0x33] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe18);
      puVar4[-0x32] = *(undefined8 *)(param_2 + 0xe10);
      puVar4[-0x31] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe28);
      puVar4[-0x30] = *(undefined8 *)(param_2 + 0xe20);
      puVar4[-0x2f] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe38);
      puVar4[-0x2e] = *(undefined8 *)(param_2 + 0xe30);
      puVar4[-0x2d] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe48);
      puVar4[-0x2c] = *(undefined8 *)(param_2 + 0xe40);
      puVar4[-0x2b] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe58);
      puVar4[-0x2a] = *(undefined8 *)(param_2 + 0xe50);
      puVar4[-0x29] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe68);
      puVar4[-0x28] = *(undefined8 *)(param_2 + 0xe60);
      puVar4[-0x27] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe78);
      puVar4[-0x26] = *(undefined8 *)(param_2 + 0xe70);
      puVar4[-0x25] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe88);
      puVar4[-0x24] = *(undefined8 *)(param_2 + 0xe80);
      puVar4[-0x23] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xe98);
      puVar4[-0x22] = *(undefined8 *)(param_2 + 0xe90);
      puVar4[-0x21] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xea8);
      puVar4[-0x20] = *(undefined8 *)(param_2 + 0xea0);
      puVar4[-0x1f] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xeb8);
      puVar4[-0x1e] = *(undefined8 *)(param_2 + 0xeb0);
      puVar4[-0x1d] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xec8);
      puVar4[-0x1c] = *(undefined8 *)(param_2 + 0xec0);
      puVar4[-0x1b] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xed8);
      puVar4[-0x1a] = *(undefined8 *)(param_2 + 0xed0);
      puVar4[-0x19] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xee8);
      puVar4[-0x18] = *(undefined8 *)(param_2 + 0xee0);
      puVar4[-0x17] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0xef8);
      puVar4[-0x16] = *(undefined8 *)(param_2 + 0xef0);
      puVar4[-0x15] = uVar2;
      *(undefined1 *)(puVar4 + -8) = *(undefined1 *)(param_2 + 0xf60);
      *(undefined1 *)((longlong)puVar4 + -0x3d) = *(undefined1 *)(param_2 + 0xf63);
      *(undefined8 *)((longlong)puVar4 + -0x39) = *(undefined8 *)(param_2 + 0xf67);
      *(undefined4 *)((longlong)puVar4 + -0x2b) = *(undefined4 *)(param_2 + 0xf75);
      *(undefined4 *)((longlong)puVar4 + -0x23) = *(undefined4 *)(param_2 + 0xf7d);
      *(undefined1 *)((longlong)puVar4 + -0x31) = *(undefined1 *)(param_2 + 0xf6f);
      *(undefined1 *)(puVar4 + -6) = *(undefined1 *)(param_2 + 0xf70);
      puVar4[3] = param_1 + 0x4140;
      uVar2 = *(undefined8 *)(param_2 + 0x808);
      puVar4[-0xf4] = *(undefined8 *)(param_2 + 0x800);
      puVar4[-0xf3] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x818);
      puVar4[-0xf2] = *(undefined8 *)(param_2 + 0x810);
      puVar4[-0xf1] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x7e8);
      puVar4[-0xf8] = *(undefined8 *)(param_2 + 0x7e0);
      puVar4[-0xf7] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x7f8);
      puVar4[-0xf6] = *(undefined8 *)(param_2 + 0x7f0);
      puVar4[-0xf5] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x828);
      puVar4[-0xf0] = *(undefined8 *)(param_2 + 0x820);
      puVar4[-0xef] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x838);
      puVar4[-0xee] = *(undefined8 *)(param_2 + 0x830);
      puVar4[-0xed] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x848);
      puVar4[-0xec] = *(undefined8 *)(param_2 + 0x840);
      puVar4[-0xeb] = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x850);
      uVar3 = *(undefined8 *)(param_2 + 0x858);
      *(undefined4 *)(puVar4 + -0x39) = 0xffffffff;
      puVar4[-0xea] = uVar2;
      puVar4[-0xe9] = uVar3;
      uVar1 = *(undefined4 *)(puVar4 + -0x39);
      if (*(int *)(param_1 + 0x1e8c) != 0) {
        uVar1 = 0xfffffff8;
      }
      iVar5 = iVar5 + 1;
      *(undefined4 *)(puVar4 + -0x39) = uVar1;
      lVar6 = lVar6 + -1;
      puVar4 = puVar4 + 0x254;
    } while (lVar6 != 0);
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x1e74)) {
    lVar6 = 0;
    do {
      iVar5 = iVar5 + 1;
      *(undefined4 *)(lVar6 + *(longlong *)(param_1 + 0x43a8)) = 0xffffffff;
      lVar6 = lVar6 + 4;
    } while (iVar5 < *(int *)(param_1 + 0x1e74));
  }
  return;
}




/* FUN_1807771f0 @ 0x1807771f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1807771f0(int *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  DWORD DVar4;
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  lVar2 = *(longlong *)(param_1 + 2);
  iVar1 = *param_1;
  lVar3 = *(longlong *)(param_1 + 4);
  if (*(int *)(lVar2 + 0x4380) != 0) {
    do {
      DVar4 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(lVar2 + 0x43f8) + (longlong)iVar1 * 8),
                                  0xffffffff);
      if (DVar4 == 0) {
        if (*(int *)(lVar2 + 0x4380) == 0) {
          return 0;
        }
        *(undefined1 **)(lVar3 + 0xf58) = local_28;
        FUN_180776200(lVar2,lVar3,iVar1 + 1);
      }
    } while (*(int *)(lVar2 + 0x4380) != 0);
  }
  return 0;
}




/* vp8_init_mt_decoding @ 0x1807772a0 */

void vp8_init_mt_decoding(longlong param_1)

{
  longlong lVar1;
  HANDLE pvVar2;
  uintptr_t uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x4380) = 0;
  *(undefined4 *)(param_1 + 0x4390) = 0;
  iVar4 = *(int *)(param_1 + 0x4384);
  if (8 < iVar4) {
    iVar4 = 8;
  }
  if (*(int *)(param_1 + 0x34e8) < iVar4) {
    iVar4 = *(int *)(param_1 + 0x34e8);
  }
  if (1 < iVar4) {
    *(undefined4 *)(param_1 + 0x4380) = 1;
    *(int *)(param_1 + 0x438c) = iVar4 + -1;
    lVar1 = FUN_1807752e0(8,iVar4 + -1);
    *(longlong *)(param_1 + 0x43f0) = lVar1;
    if (lVar1 == 0) {
      FUN_180773d60(param_1 + 0x12c0,2,"Failed to allocate (pbi->h_decoding_thread)");
    }
    lVar1 = FUN_1807752e0(8,*(undefined4 *)(param_1 + 0x438c));
    *(longlong *)(param_1 + 0x43f8) = lVar1;
    if (lVar1 == 0) {
      FUN_180773d60(param_1 + 0x12c0,2,"Failed to allocate (pbi->h_event_start_decoding)");
    }
    lVar1 = FUN_180775350(0x20);
    *(longlong *)(param_1 + 0x43e0) = lVar1;
    if (lVar1 == 0) {
      FUN_180773d60(param_1 + 0x12c0,2,"Failed to allocate (pbi->mb_row_di)");
    }
    memset(*(void **)(param_1 + 0x43e0),0,(ulonglong)*(uint *)(param_1 + 0x438c) * 0x12a0);
    lVar1 = FUN_1807752e0(0x18,*(undefined4 *)(param_1 + 0x438c));
    *(longlong *)(param_1 + 0x43e8) = lVar1;
    if (lVar1 == 0) {
      FUN_180773d60(param_1 + 0x12c0,2,"Failed to allocate (pbi->de_thread_data)");
    }
    if (*(int *)(param_1 + 0x438c) != 0) {
      do {
        pvVar2 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,0x8000,(LPCWSTR)0x0);
        *(HANDLE *)(*(longlong *)(param_1 + 0x43f8) + uVar6 * 8) = pvVar2;
        FUN_180774df0(*(longlong *)(param_1 + 0x43e0) + uVar6 * 0x12a0);
        lVar1 = uVar6 * 0x18;
        *(int *)(lVar1 + *(longlong *)(param_1 + 0x43e8)) = (int)uVar6;
        *(longlong *)(lVar1 + 8 + *(longlong *)(param_1 + 0x43e8)) = param_1;
        *(ulonglong *)(lVar1 + 0x10 + *(longlong *)(param_1 + 0x43e8)) =
             *(longlong *)(param_1 + 0x43e0) + uVar6 * 0x12a0;
        uVar3 = _beginthreadex((void *)0x0,0,FUN_1807771f0,
                               (void *)(*(longlong *)(param_1 + 0x43e8) + lVar1),0,(uint *)0x0);
        uVar5 = (int)uVar6 + 1;
        *(uintptr_t *)(*(longlong *)(param_1 + 0x43f0) + uVar6 * 8) = uVar3;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 0x438c));
    }
    pvVar2 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,0x8000,(LPCWSTR)0x0);
    *(HANDLE *)(param_1 + 0x4400) = pvVar2;
    *(undefined4 *)(param_1 + 0x4390) = *(undefined4 *)(param_1 + 0x438c);
  }
  return;
}




/* FUN_1807774f0 @ 0x1807774f0 */

void FUN_1807774f0(longlong param_1)

{
  HANDLE hObject;
  DWORD DVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (*(int *)(param_1 + 0x4380) != 0) {
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x4380) = 0;
    uVar3 = uVar4;
    uVar5 = uVar4;
    if (0 < *(int *)(param_1 + 0x4390)) {
      do {
        ReleaseSemaphore(*(HANDLE *)(*(longlong *)(param_1 + 0x43f8) + uVar5),1,(LPLONG)0x0);
        DVar1 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(param_1 + 0x43f0) + uVar5),0xffffffff)
        ;
        if (DVar1 == 0) {
          CloseHandle(*(HANDLE *)(*(longlong *)(param_1 + 0x43f0) + uVar5));
        }
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        uVar5 = uVar5 + 8;
      } while ((int)uVar2 < *(int *)(param_1 + 0x4390));
    }
    uVar3 = uVar4;
    if (0 < *(int *)(param_1 + 0x4390)) {
      do {
        hObject = *(HANDLE *)(uVar4 + *(longlong *)(param_1 + 0x43f8));
        if (hObject != (HANDLE)0x0) {
          CloseHandle(hObject);
        }
        uVar2 = (int)uVar3 + 1;
        uVar4 = uVar4 + 8;
        uVar3 = (ulonglong)uVar2;
      } while ((int)uVar2 < *(int *)(param_1 + 0x4390));
    }
    if (*(HANDLE *)(param_1 + 0x4400) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x4400));
    }
    FUN_180775330(*(undefined8 *)(param_1 + 0x43f0));
    *(undefined8 *)(param_1 + 0x43f0) = 0;
    FUN_180775330(*(undefined8 *)(param_1 + 0x43f8));
    *(undefined8 *)(param_1 + 0x43f8) = 0;
    FUN_180775330(*(undefined8 *)(param_1 + 0x43e0));
    *(undefined8 *)(param_1 + 0x43e0) = 0;
    FUN_180775330(*(undefined8 *)(param_1 + 0x43e8));
    *(undefined8 *)(param_1 + 0x43e8) = 0;
  }
  return;
}




/* vp8_alloc_mt_row_buffers @ 0x180777630 */

void vp8_alloc_mt_row_buffers(longlong param_1,uint param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  lVar1 = param_1 + 0x12c0;
  if (*(int *)(param_1 + 0x4380) != 0) {
    FUN_180777a70(param_1,param_3);
    if ((param_2 & 0xf) != 0) {
      param_2 = param_2 + (0x10 - (param_2 & 0xf));
    }
    if ((int)param_2 < 0x280) {
      *(undefined4 *)(param_1 + 0x43a4) = 1;
    }
    else if ((int)param_2 < 0x501) {
      *(undefined4 *)(param_1 + 0x43a4) = 8;
    }
    else {
      uVar2 = 0x20;
      if ((int)param_2 < 0xa01) {
        uVar2 = 0x10;
      }
      *(undefined4 *)(param_1 + 0x43a4) = uVar2;
    }
    lVar3 = FUN_1807752e0(4,(longlong)*(int *)(param_1 + 0x1e74));
    *(longlong *)(param_1 + 0x43a8) = lVar3;
    if (lVar3 == 0) {
      FUN_180773d60(lVar1,2,"Failed to allocate (pbi->mt_current_mb_col)");
    }
    lVar3 = FUN_1807752e0(8,(longlong)*(int *)(param_1 + 0x1e74));
    *(longlong *)(param_1 + 0x43b0) = lVar3;
    if (lVar3 == 0) {
      FUN_180773d60(lVar1,2,"Failed to allocate (pbi->mt_yabove_row)");
    }
    uVar5 = 0;
    if (0 < *(int *)(param_1 + 0x1e74)) {
      uVar6 = uVar5;
      uVar8 = uVar5;
      do {
        uVar4 = FUN_180775350(0x10,(longlong)(int)(param_2 + 0x40));
        *(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x43b0)) = uVar4;
        if (*(longlong *)(uVar6 + *(longlong *)(param_1 + 0x43b0)) == 0) {
          FUN_180773d60(lVar1,2,"Failed to allocate pbi->mt_yabove_row[i]");
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        uVar6 = uVar6 + 8;
      } while ((int)uVar7 < *(int *)(param_1 + 0x1e74));
    }
    lVar3 = FUN_1807752e0(8,(longlong)*(int *)(param_1 + 0x1e74));
    *(longlong *)(param_1 + 0x43b8) = lVar3;
    if (lVar3 == 0) {
      FUN_180773d60(lVar1,2,"Failed to allocate (pbi->mt_uabove_row)");
    }
    if (0 < *(int *)(param_1 + 0x1e74)) {
      uVar6 = uVar5;
      uVar8 = uVar5;
      do {
        uVar4 = FUN_180775350(0x10,(longlong)(((int)param_2 >> 1) + 0x20));
        *(undefined8 *)(uVar8 + *(longlong *)(param_1 + 0x43b8)) = uVar4;
        if (*(longlong *)(uVar8 + *(longlong *)(param_1 + 0x43b8)) == 0) {
          FUN_180773d60(lVar1,2,"Failed to allocate pbi->mt_uabove_row[i]");
        }
        uVar7 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar7;
        uVar8 = uVar8 + 8;
      } while ((int)uVar7 < *(int *)(param_1 + 0x1e74));
    }
    lVar3 = FUN_1807752e0(8,(longlong)*(int *)(param_1 + 0x1e74));
    *(longlong *)(param_1 + 0x43c0) = lVar3;
    if (lVar3 == 0) {
      FUN_180773d60(lVar1,2,"Failed to allocate (pbi->mt_vabove_row)");
    }
    if (0 < *(int *)(param_1 + 0x1e74)) {
      uVar6 = uVar5;
      uVar8 = uVar5;
      do {
        uVar4 = FUN_180775350(0x10,(longlong)(((int)param_2 >> 1) + 0x20));
        *(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x43c0)) = uVar4;
        if (*(longlong *)(uVar6 + *(longlong *)(param_1 + 0x43c0)) == 0) {
          FUN_180773d60(lVar1,2,"Failed to allocate pbi->mt_vabove_row[i]");
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        uVar6 = uVar6 + 8;
      } while ((int)uVar7 < *(int *)(param_1 + 0x1e74));
    }
    lVar3 = FUN_1807752e0(8,(longlong)*(int *)(param_1 + 0x1e74));
    *(longlong *)(param_1 + 0x43c8) = lVar3;
    if (lVar3 == 0) {
      FUN_180773d60(lVar1,2,"Failed to allocate (pbi->mt_yleft_col)");
    }
    uVar6 = uVar5;
    uVar8 = uVar5;
    if (0 < *(int *)(param_1 + 0x1e74)) {
      do {
        uVar4 = FUN_1807752e0(0x10,1);
        *(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x43c8)) = uVar4;
        if (*(longlong *)(uVar6 + *(longlong *)(param_1 + 0x43c8)) == 0) {
          FUN_180773d60(lVar1,2,"Failed to allocate pbi->mt_yleft_col[i]");
        }
        uVar7 = (int)uVar8 + 1;
        uVar6 = uVar6 + 8;
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 < *(int *)(param_1 + 0x1e74));
    }
    lVar3 = FUN_1807752e0(8,(longlong)*(int *)(param_1 + 0x1e74));
    *(longlong *)(param_1 + 0x43d0) = lVar3;
    if (lVar3 == 0) {
      FUN_180773d60(lVar1,2,"Failed to allocate (pbi->mt_uleft_col)");
    }
    uVar6 = uVar5;
    uVar8 = uVar5;
    if (0 < *(int *)(param_1 + 0x1e74)) {
      do {
        uVar4 = FUN_1807752e0(8);
        *(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x43d0)) = uVar4;
        if (*(longlong *)(uVar6 + *(longlong *)(param_1 + 0x43d0)) == 0) {
          FUN_180773d60(lVar1,2,"Failed to allocate pbi->mt_uleft_col[i]");
        }
        uVar7 = (int)uVar8 + 1;
        uVar6 = uVar6 + 8;
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 < *(int *)(param_1 + 0x1e74));
    }
    lVar3 = FUN_1807752e0(8,(longlong)*(int *)(param_1 + 0x1e74));
    *(longlong *)(param_1 + 0x43d8) = lVar3;
    if (lVar3 == 0) {
      FUN_180773d60(lVar1,2,"Failed to allocate (pbi->mt_vleft_col)");
    }
    uVar6 = uVar5;
    if (0 < *(int *)(param_1 + 0x1e74)) {
      do {
        uVar4 = FUN_1807752e0(8);
        *(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x43d8)) = uVar4;
        if (*(longlong *)(uVar6 + *(longlong *)(param_1 + 0x43d8)) == 0) {
          FUN_180773d60(lVar1,2,"Failed to allocate pbi->mt_vleft_col[i]");
        }
        uVar7 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar6 = uVar6 + 8;
      } while ((int)uVar7 < *(int *)(param_1 + 0x1e74));
    }
  }
  return;
}




/* FUN_180777a70 @ 0x180777a70 */

void FUN_180777a70(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_2;
  if (*(int *)(param_1 + 0x4380) != 0) {
    FUN_180775330(*(undefined8 *)(param_1 + 0x43a8));
    lVar2 = 0;
    *(undefined8 *)(param_1 + 0x43a8) = 0;
    if (*(longlong *)(param_1 + 0x43b0) != 0) {
      lVar1 = lVar2;
      if (0 < lVar3) {
        do {
          FUN_180775330(*(undefined8 *)(*(longlong *)(param_1 + 0x43b0) + lVar1 * 8));
          *(undefined8 *)(*(longlong *)(param_1 + 0x43b0) + lVar1 * 8) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < lVar3);
      }
      FUN_180775330(*(undefined8 *)(param_1 + 0x43b0));
      *(undefined8 *)(param_1 + 0x43b0) = 0;
    }
    if (*(longlong *)(param_1 + 0x43b8) != 0) {
      lVar1 = lVar2;
      if (0 < lVar3) {
        do {
          FUN_180775330(*(undefined8 *)(*(longlong *)(param_1 + 0x43b8) + lVar1 * 8));
          *(undefined8 *)(*(longlong *)(param_1 + 0x43b8) + lVar1 * 8) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < lVar3);
      }
      FUN_180775330(*(undefined8 *)(param_1 + 0x43b8));
      *(undefined8 *)(param_1 + 0x43b8) = 0;
    }
    if (*(longlong *)(param_1 + 0x43c0) != 0) {
      lVar1 = lVar2;
      if (0 < lVar3) {
        do {
          FUN_180775330(*(undefined8 *)(*(longlong *)(param_1 + 0x43c0) + lVar1 * 8));
          *(undefined8 *)(*(longlong *)(param_1 + 0x43c0) + lVar1 * 8) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < lVar3);
      }
      FUN_180775330(*(undefined8 *)(param_1 + 0x43c0));
      *(undefined8 *)(param_1 + 0x43c0) = 0;
    }
    if (*(longlong *)(param_1 + 0x43c8) != 0) {
      lVar1 = lVar2;
      if (0 < lVar3) {
        do {
          FUN_180775330(*(undefined8 *)(*(longlong *)(param_1 + 0x43c8) + lVar1 * 8));
          *(undefined8 *)(*(longlong *)(param_1 + 0x43c8) + lVar1 * 8) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < lVar3);
      }
      FUN_180775330(*(undefined8 *)(param_1 + 0x43c8));
      *(undefined8 *)(param_1 + 0x43c8) = 0;
    }
    if (*(longlong *)(param_1 + 0x43d0) != 0) {
      lVar1 = lVar2;
      if (0 < lVar3) {
        do {
          FUN_180775330(*(undefined8 *)(*(longlong *)(param_1 + 0x43d0) + lVar1 * 8));
          *(undefined8 *)(*(longlong *)(param_1 + 0x43d0) + lVar1 * 8) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < lVar3);
      }
      FUN_180775330(*(undefined8 *)(param_1 + 0x43d0));
      *(undefined8 *)(param_1 + 0x43d0) = 0;
    }
    if (*(longlong *)(param_1 + 0x43d8) != 0) {
      if (0 < lVar3) {
        do {
          FUN_180775330(*(undefined8 *)(*(longlong *)(param_1 + 0x43d8) + lVar2 * 8));
          *(undefined8 *)(*(longlong *)(param_1 + 0x43d8) + lVar2 * 8) = 0;
          lVar2 = lVar2 + 1;
        } while (lVar2 < lVar3);
      }
      FUN_180775330(*(undefined8 *)(param_1 + 0x43d8));
      *(undefined8 *)(param_1 + 0x43d8) = 0;
    }
  }
  return;
}




/* FUN_180777ca0 @ 0x180777ca0 */

void FUN_180777ca0(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  
  iVar2 = *(int *)(param_1 + 0x2be0);
  piVar3 = *(int **)(param_1 + 0x12a0);
  uVar7 = 0;
  if (iVar2 == 0) {
    FUN_1807a48e0(piVar3);
  }
  else {
    memset((void *)(**(longlong **)(param_1 + 0x43b0) + 0x1f),0x7f,(longlong)(*piVar3 + 5));
    memset((void *)(**(longlong **)(param_1 + 0x43b8) + 0xf),0x7f,(longlong)((*piVar3 >> 1) + 5));
    memset((void *)(**(longlong **)(param_1 + 0x43c0) + 0xf),0x7f,(longlong)((*piVar3 >> 1) + 5));
    iVar8 = 1;
    if (1 < *(int *)(param_1 + 0x1e74)) {
      lVar5 = 8;
      do {
        iVar8 = iVar8 + 1;
        *(undefined1 *)(*(longlong *)(lVar5 + *(longlong *)(param_1 + 0x43b0)) + 0x1f) = 0x81;
        *(undefined1 *)(*(longlong *)(lVar5 + *(longlong *)(param_1 + 0x43b8)) + 0xf) = 0x81;
        *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x43c0) + -8 + lVar5 + 8) + 0xf) =
             0x81;
        lVar5 = lVar5 + 8;
      } while (iVar8 < *(int *)(param_1 + 0x1e74));
    }
    uVar6 = uVar7;
    uVar10 = uVar7;
    if (0 < *(int *)(param_1 + 0x1e74)) {
      do {
        uVar1 = uVar6 + 8;
        uVar9 = (int)uVar10 + 1;
        puVar4 = *(undefined8 **)(*(longlong *)(param_1 + 0x43c8) + -8 + uVar1);
        *puVar4 = 0x8181818181818181;
        puVar4[1] = 0x8181818181818181;
        **(undefined8 **)(uVar6 + *(longlong *)(param_1 + 0x43d0)) = 0x8181818181818181;
        **(undefined8 **)(*(longlong *)(param_1 + 0x43d8) + -8 + uVar1) = 0x8181818181818181;
        uVar6 = uVar1;
        uVar10 = (ulonglong)uVar9;
      } while ((int)uVar9 < *(int *)(param_1 + 0x1e74));
    }
    FUN_18079ec90(param_1 + 0x12c0,param_1,iVar2);
  }
  FUN_180776f00(param_1,param_2,*(undefined8 *)(param_1 + 0x43e0),*(undefined4 *)(param_1 + 0x438c))
  ;
  if (*(int *)(param_1 + 0x438c) != 0) {
    do {
      ReleaseSemaphore(*(HANDLE *)(*(longlong *)(param_1 + 0x43f8) + uVar7 * 8),1,(LPLONG)0x0);
      uVar9 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar9;
    } while (uVar9 < *(uint *)(param_1 + 0x438c));
  }
  FUN_180776200(param_1,param_2,0);
                    /* WARNING: Could not recover jumptable at 0x000180777e84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WaitForSingleObject(*(HANDLE *)(param_1 + 0x4400),0xffffffff);
  return;
}




/* FUN_180777e90 @ 0x180777e90 */

int FUN_180777e90(longlong param_1,longlong param_2,longlong param_3,short *param_4,short *param_5,
                 int param_6,int param_7,int *param_8,undefined8 *param_9,longlong *param_10,
                 short *param_11)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  int *piVar13;
  short sVar14;
  longlong lVar15;
  ulonglong uVar16;
  int iVar17;
  int local_res8;
  int local_res20;
  uint local_a8 [2];
  ulonglong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  ulonglong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  
  psVar5 = param_5;
  lVar15 = *(longlong *)(param_1 + 0x1e98);
  iVar10 = *(int *)(param_1 + 0x23dc);
  iVar17 = *(int *)(param_1 + 0x23d8);
  local_res8 = 0;
  local_78 = (longlong)*(int *)(param_2 + 0x50) + **(longlong **)(param_2 + 0x48);
  uVar2 = *(undefined4 *)(param_2 + 0x54);
  iVar3 = *(int *)(param_1 + 0x1e70);
  local_90 = *(longlong *)(param_1 + 0x2398);
  local_88 = *(longlong *)(param_1 + 0x23a0);
  local_res20 = 0;
  sVar1 = *param_11;
  sVar8 = param_11[1];
  iVar6 = (int)param_4[1];
  if ((int)param_4[1] < *(int *)(param_1 + 0x23d0)) {
    iVar6 = *(int *)(param_1 + 0x23d0);
  }
  iVar4 = (int)(short)iVar6;
  if (*(int *)(param_1 + 0x23d4) < (int)(short)iVar6) {
    iVar4 = *(int *)(param_1 + 0x23d4);
  }
  sVar14 = (short)iVar4;
  param_4[1] = sVar14;
  iVar6 = (int)*param_4;
  if (*param_4 < iVar17) {
    iVar6 = iVar17;
  }
  iVar17 = (int)(short)iVar6;
  if (iVar10 < (short)iVar6) {
    iVar17 = iVar10;
  }
  local_68 = (longlong)(sVar8 >> 3);
  sVar8 = (short)iVar17;
  *param_4 = sVar8;
  *param_8 = 0;
  *param_5 = sVar8;
  param_5[1] = sVar14;
  local_70 = (longlong)(sVar1 >> 3);
  lVar11 = *(int *)(param_3 + 0x20) + lVar15 + (longlong)(sVar8 * iVar3) + (longlong)sVar14;
  iVar10 = *(int *)(local_90 + (sVar8 - local_70) * 4);
  iVar17 = *(int *)(local_88 + (sVar14 - local_68) * 4);
  local_98 = lVar11;
  local_58 = lVar11;
  iVar6 = (*(code *)*param_9)(local_78,uVar2,lVar11,iVar3);
  uVar12 = 1;
  param_5._0_4_ = iVar6 + ((iVar10 + iVar17) * param_7 + 0x80 >> 8);
  lVar15 = *(longlong *)(param_1 + 0x2348) + (longlong)(*(int *)(param_1 + 0x2354) * param_6) * 8;
  uVar7 = *(int *)(param_1 + 0x2350) / *(int *)(param_1 + 0x2354) - param_6;
  local_60 = lVar15;
  if (0 < (int)uVar7) {
    uVar9 = 0;
    local_80 = (ulonglong)uVar7;
    local_a0 = 0;
    iVar10 = 0;
    uVar16 = uVar12;
    do {
      iVar17 = 0;
      if (0 < *(int *)(param_1 + 0x2354)) {
        piVar13 = (int *)(uVar12 * 8 + 4 + lVar15);
        do {
          iVar10 = (int)(short)piVar13[-1] + (int)*psVar5;
          iVar6 = (int)*(short *)((longlong)piVar13 + -2) + (int)psVar5[1];
          if ((((*(int *)(param_1 + 0x23d0) < iVar6) && (iVar6 < *(int *)(param_1 + 0x23d4))) &&
              (*(int *)(param_1 + 0x23d8) < iVar10)) &&
             (((iVar10 < *(int *)(param_1 + 0x23dc) &&
               (local_a8[0] = (*(code *)*param_9)(local_78,uVar2,*piVar13 + local_98,iVar3),
               uVar9 = local_a0, local_a8[0] < (uint)param_5)) &&
              (local_a8[0] = local_a8[0] +
                             ((*(int *)(local_90 + ((short)iVar10 - local_70) * 4) +
                              *(int *)(local_88 + ((short)iVar6 - local_68) * 4)) * param_7 + 0x80
                             >> 8), local_a8[0] < (uint)param_5)))) {
            uVar9 = uVar12;
            local_res8 = (int)uVar16;
            param_5._0_4_ = local_a8[0];
            local_a0 = uVar12;
          }
          uVar16 = (ulonglong)((int)uVar16 + 1);
          uVar12 = uVar12 + 1;
          piVar13 = piVar13 + 2;
          iVar17 = iVar17 + 1;
          lVar11 = local_98;
          lVar15 = local_60;
          iVar10 = local_res8;
        } while (iVar17 < *(int *)(param_1 + 0x2354));
      }
      if (iVar10 == local_res20) {
        if (lVar11 == local_58) {
          *param_8 = *param_8 + 1;
        }
      }
      else {
        *psVar5 = *psVar5 + *(short *)(lVar15 + uVar9 * 8);
        psVar5[1] = psVar5[1] + *(short *)(lVar15 + 2 + uVar9 * 8);
        lVar11 = lVar11 + *(int *)(lVar15 + 4 + uVar9 * 8);
        local_res20 = iVar10;
        local_98 = lVar11;
      }
      local_80 = local_80 - 1;
    } while (local_80 != 0);
    local_80 = 0;
  }
  iVar10 = 0;
  if (param_10 != (longlong *)0x0) {
    iVar10 = (*(int *)(param_10[1] +
                      ((longlong)((int)(short)(psVar5[1] << 3) - (int)param_11[1]) >> 1) * 4) +
             *(int *)(*param_10 + ((longlong)((int)(short)(*psVar5 << 3) - (int)*param_11) >> 1) * 4
                     )) * *(int *)(param_1 + 0x2358) + 0x80 >> 8;
  }
  iVar17 = (*(code *)param_9[1])(local_78,uVar2,lVar11,iVar3,local_a8);
  return iVar17 + iVar10;
}




/* FUN_1807782c0 @ 0x1807782c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1807782c0(longlong param_1,longlong param_2,longlong param_3,short *param_4,short *param_5,
                 int param_6,int param_7,int *param_8,undefined8 *param_9,longlong *param_10,
                 short *param_11)

{
  short *psVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  short sVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  short sVar15;
  int *piVar16;
  longlong lVar17;
  undefined1 auStack_138 [32];
  uint *local_118;
  int local_108;
  int local_104;
  undefined4 local_100;
  int local_fc;
  int local_f8;
  uint local_f4;
  int local_f0;
  longlong local_e8;
  longlong local_e0;
  undefined8 *local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  int *local_b0;
  ulonglong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  short *local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  uint local_60 [4];
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  iVar10 = *(int *)(param_1 + 0x23d8);
  iVar11 = *(int *)(param_1 + 0x23dc);
  lVar17 = *(longlong *)(param_1 + 0x1e98);
  sVar3 = *param_11;
  sVar8 = param_11[1];
  local_c8 = *(longlong *)(param_1 + 0x2398);
  local_b0 = param_8;
  local_d8 = param_9;
  lVar9 = (longlong)*(int *)(param_2 + 0x50) + **(longlong **)(param_2 + 0x48);
  local_100 = *(undefined4 *)(param_2 + 0x54);
  local_104 = *(int *)(param_1 + 0x1e70);
  local_f0 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_d0 = *(longlong *)(param_1 + 0x23a0);
  local_88 = param_11;
  iVar5 = (int)param_4[1];
  if ((int)param_4[1] < *(int *)(param_1 + 0x23d0)) {
    iVar5 = *(int *)(param_1 + 0x23d0);
  }
  iVar4 = (int)(short)iVar5;
  if (*(int *)(param_1 + 0x23d4) < (int)(short)iVar5) {
    iVar4 = *(int *)(param_1 + 0x23d4);
  }
  sVar15 = (short)iVar4;
  param_4[1] = sVar15;
  iVar5 = (int)*param_4;
  if (*param_4 < iVar10) {
    iVar5 = iVar10;
  }
  local_b8 = (longlong)(sVar8 >> 3);
  iVar10 = (int)(short)iVar5;
  if (iVar11 < (short)iVar5) {
    iVar10 = iVar11;
  }
  sVar8 = (short)iVar10;
  *param_4 = sVar8;
  *param_8 = 0;
  *param_5 = sVar8;
  param_5[1] = sVar15;
  local_c0 = (longlong)(sVar3 >> 3);
  lVar13 = *(int *)(param_3 + 0x20) + lVar17 + (longlong)(sVar8 * local_104) + (longlong)sVar15;
  iVar10 = *(int *)(local_c8 + (sVar8 - local_c0) * 4);
  iVar11 = *(int *)(local_d0 + (sVar15 - local_b8) * 4);
  local_e8 = lVar13;
  local_e0 = lVar9;
  local_a0 = param_1;
  local_90 = lVar13;
  iVar5 = (*(code *)*param_9)(lVar9,local_100,lVar13,local_104);
  uVar12 = ((iVar10 + iVar11) * param_7 + 0x80 >> 8) + iVar5;
  iVar10 = 1;
  lVar17 = *(longlong *)(param_1 + 0x2348) + (longlong)(param_6 * *(int *)(param_1 + 0x2354)) * 8;
  uVar6 = *(int *)(param_1 + 0x2350) / *(int *)(param_1 + 0x2354) - param_6;
  local_98 = lVar17;
  if (0 < (int)uVar6) {
    lVar14 = 1;
    local_a8 = (ulonglong)uVar6;
    lVar9 = local_c8;
    do {
      psVar1 = (short *)(lVar17 + lVar14 * 8);
      local_108 = 0;
      if (((*(int *)(param_1 + 0x23d0) < (int)psVar1[9] + (int)param_5[1] &&
           (int)psVar1[4] + (int)*param_5 < *(int *)(param_1 + 0x23dc)) &&
          (int)psVar1[0xd] + (int)param_5[1] < *(int *)(param_1 + 0x23d4)) &&
          *(int *)(param_1 + 0x23d8) < (int)*psVar1 + (int)*param_5) {
        if (0 < *(int *)(param_1 + 0x2354)) {
          do {
            local_80 = *(int *)(lVar17 + 4 + lVar14 * 8) + lVar13;
            local_78 = *(int *)(lVar17 + 0xc + lVar14 * 8) + lVar13;
            local_70 = *(int *)(lVar17 + 0x14 + lVar14 * 8) + lVar13;
            local_68 = *(int *)(lVar17 + 0x1c + lVar14 * 8) + lVar13;
            local_118 = local_60;
            (*(code *)local_d8[8])(local_e0,local_100,&local_80,local_104);
            puVar7 = local_60;
            lVar13 = 4;
            do {
              if (*puVar7 < uVar12) {
                uVar6 = ((*(int *)(lVar9 + ((short)(*(short *)(lVar17 + lVar14 * 8) + *param_5) -
                                           local_c0) * 4) +
                         *(int *)(local_d0 +
                                 ((short)(*(short *)(lVar17 + 2 + lVar14 * 8) + param_5[1]) -
                                 local_b8) * 4)) * param_7 + 0x80 >> 8) + *puVar7;
                *puVar7 = uVar6;
                if (uVar6 < uVar12) {
                  uVar12 = uVar6;
                  local_fc = iVar10;
                }
              }
              puVar7 = puVar7 + 1;
              iVar10 = iVar10 + 1;
              lVar14 = lVar14 + 1;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
            local_108 = local_108 + 4;
            lVar13 = local_e8;
            param_1 = local_a0;
          } while (local_108 < *(int *)(local_a0 + 0x2354));
        }
      }
      else if (0 < *(int *)(param_1 + 0x2354)) {
        piVar16 = (int *)(psVar1 + 2);
        do {
          iVar11 = (int)(short)piVar16[-1] + (int)*param_5;
          iVar5 = (int)*(short *)((longlong)piVar16 + -2) + (int)param_5[1];
          if ((((*(int *)(param_1 + 0x23d0) < iVar5) && (iVar5 < *(int *)(param_1 + 0x23d4))) &&
              (*(int *)(param_1 + 0x23d8) < iVar11)) &&
             (((iVar11 < *(int *)(param_1 + 0x23dc) &&
               (local_f4 = (*(code *)*local_d8)(local_e0,local_100,*piVar16 + local_e8,local_104),
               local_f4 < uVar12)) &&
              (local_f4 = local_f4 +
                          ((*(int *)(local_c8 + ((short)iVar11 - local_c0) * 4) +
                           *(int *)(local_d0 + ((short)iVar5 - local_b8) * 4)) * param_7 + 0x80 >> 8
                          ), local_f4 < uVar12)))) {
            uVar12 = local_f4;
            local_fc = iVar10;
          }
          iVar10 = iVar10 + 1;
          local_108 = local_108 + 1;
          lVar14 = lVar14 + 1;
          piVar16 = piVar16 + 2;
          lVar13 = local_e8;
          lVar17 = local_98;
          lVar9 = local_c8;
        } while (local_108 < *(int *)(param_1 + 0x2354));
      }
      if (local_fc == local_f8) {
        if (lVar13 == local_90) {
          *local_b0 = *local_b0 + 1;
        }
      }
      else {
        lVar2 = lVar17 + (longlong)local_fc * 8;
        *param_5 = *param_5 + *(short *)(lVar17 + (longlong)local_fc * 8);
        param_5[1] = param_5[1] + *(short *)(lVar2 + 2);
        lVar13 = lVar13 + *(int *)(lVar2 + 4);
        local_f8 = local_fc;
        local_e8 = lVar13;
      }
      local_a8 = local_a8 - 1;
    } while (local_a8 != 0);
    local_a8 = 0;
    lVar9 = local_e0;
  }
  if (param_10 != (longlong *)0x0) {
    local_f0 = (*(int *)(param_10[1] +
                        ((longlong)((int)(short)(param_5[1] << 3) - (int)local_88[1]) >> 1) * 4) +
               *(int *)(*param_10 +
                       ((longlong)((int)(short)(*param_5 << 3) - (int)*local_88) >> 1) * 4)) *
               *(int *)(param_1 + 0x2358) + 0x80 >> 8;
  }
  local_118 = &local_f4;
  iVar10 = (*(code *)local_d8[1])(lVar9,local_100,lVar13,local_104);
  return iVar10 + local_f0;
}




/* FUN_1807788a0 @ 0x1807788a0 */

int FUN_1807788a0(longlong param_1,longlong param_2,longlong param_3,short *param_4,int param_5,
                 int param_6,undefined8 *param_7,longlong *param_8,short *param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  uint local_res20 [2];
  
  uVar5 = *(uint *)(param_1 + 0x1e70);
  sVar1 = *param_4;
  sVar2 = param_4[1];
  lVar18 = (longlong)*(int *)(param_2 + 0x50) + **(longlong **)(param_2 + 0x48);
  uVar6 = *(undefined4 *)(param_2 + 0x54);
  lVar7 = *(longlong *)(param_1 + 0x23a0);
  lVar16 = (longlong)*(int *)(param_3 + 0x20) + *(longlong *)(param_1 + 0x1e98);
  lVar8 = *(longlong *)(param_1 + 0x2398);
  sVar3 = *param_9;
  sVar4 = param_9[1];
  *(short *)(param_3 + 0x30) = sVar1;
  *(short *)(param_3 + 0x32) = sVar2;
  lVar19 = (int)((int)sVar1 * uVar5) + lVar16 + (longlong)sVar2;
  iVar15 = *(int *)(lVar8 + ((longlong)sVar1 - (longlong)(sVar3 >> 3)) * 4);
  iVar11 = *(int *)(lVar7 + ((longlong)sVar2 - (longlong)(sVar4 >> 3)) * 4);
  iVar9 = (*(code *)*param_7)(lVar18,uVar6,lVar19,uVar5);
  uVar20 = ((iVar15 + iVar11) * param_5 + 0x80 >> 8) + iVar9;
  iVar15 = sVar2 - param_6;
  if (sVar2 - param_6 < *(int *)(param_1 + 0x23d0)) {
    iVar15 = *(int *)(param_1 + 0x23d0);
  }
  iVar11 = sVar2 + param_6;
  if (*(int *)(param_1 + 0x23d4) < sVar2 + param_6) {
    iVar11 = *(int *)(param_1 + 0x23d4);
  }
  iVar9 = sVar1 - param_6;
  if (sVar1 - param_6 < *(int *)(param_1 + 0x23d8)) {
    iVar9 = *(int *)(param_1 + 0x23d8);
  }
  iVar12 = sVar1 + param_6;
  if (*(int *)(param_1 + 0x23dc) < sVar1 + param_6) {
    iVar12 = *(int *)(param_1 + 0x23dc);
  }
  if (iVar9 < iVar12) {
    lVar16 = (longlong)iVar15 + lVar16 + (int)(iVar9 * uVar5);
    uVar13 = (longlong)(int)uVar5;
    do {
      if (iVar15 < iVar11) {
        lVar17 = lVar16;
        iVar14 = iVar15;
        do {
          iVar10 = (*(code *)*param_7)(lVar18,uVar6,lVar17,uVar13 & 0xffffffff);
          local_res20[0] =
               iVar10 + ((*(int *)(lVar7 + ((longlong)(short)iVar14 - (longlong)(sVar4 >> 3)) * 4) +
                         *(int *)(lVar8 + ((longlong)(short)iVar9 - (longlong)(sVar3 >> 3)) * 4)) *
                         param_5 + 0x80 >> 8);
          if (local_res20[0] < uVar20) {
            *(short *)(param_3 + 0x30) = (short)iVar9;
            *(short *)(param_3 + 0x32) = (short)iVar14;
            lVar19 = lVar17;
            uVar20 = local_res20[0];
          }
          uVar13 = (ulonglong)uVar5;
          lVar17 = lVar17 + 1;
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar11);
      }
      lVar16 = lVar16 + (int)uVar5;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar12);
  }
  if (param_8 == (longlong *)0x0) {
    iVar15 = 0;
  }
  else {
    iVar15 = (*(int *)(param_8[1] +
                      ((longlong)((int)(short)(*(short *)(param_3 + 0x32) << 3) - (int)param_9[1])
                      >> 1) * 4) +
             *(int *)(*param_8 +
                     ((longlong)((int)(short)(*(short *)(param_3 + 0x30) << 3) - (int)*param_9) >> 1
                     ) * 4)) * *(int *)(param_1 + 0x2358) + 0x80 >> 8;
  }
  iVar11 = (*(code *)param_7[1])(lVar18,uVar6,lVar19,uVar5,local_res20);
  return iVar11 + iVar15;
}




/* FUN_180778bc0 @ 0x180778bc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180778bc0(longlong param_1,longlong param_2,longlong param_3,short *param_4,int param_5,
                 int param_6,undefined8 *param_7,longlong *param_8,short *param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auStack_e8 [32];
  uint *local_c8;
  uint local_b8;
  int local_b4;
  uint local_b0;
  undefined4 local_ac;
  int local_a8;
  int local_a4;
  longlong local_a0;
  undefined8 *local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  ulonglong local_70;
  short *local_68;
  uint local_60 [4];
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  uVar12 = *(uint *)(param_1 + 0x1e70);
  sVar9 = *param_4;
  sVar1 = param_4[1];
  lVar4 = *(longlong *)(param_1 + 0x2398);
  lVar5 = *(longlong *)(param_1 + 0x23a0);
  local_a0 = (longlong)*(int *)(param_3 + 0x20) + *(longlong *)(param_1 + 0x1e98);
  sVar2 = *param_9;
  local_98 = param_7;
  local_68 = param_9;
  local_90 = (longlong)*(int *)(param_2 + 0x50) + **(longlong **)(param_2 + 0x48);
  local_ac = *(undefined4 *)(param_2 + 0x54);
  sVar3 = param_9[1];
  *(short *)(param_3 + 0x30) = sVar9;
  *(short *)(param_3 + 0x32) = sVar1;
  local_a8 = sVar9 + param_6;
  local_a4 = sVar1 - param_6;
  local_b4 = sVar1 + param_6;
  local_80 = (longlong)(sVar3 >> 3);
  local_88 = (longlong)(sVar2 >> 3);
  lVar16 = (int)((int)sVar9 * uVar12) + local_a0 + (longlong)sVar1;
  iVar10 = *(int *)(lVar5 + (sVar1 - local_80) * 4);
  iVar7 = *(int *)(lVar4 + (sVar9 - local_88) * 4);
  local_b8 = uVar12;
  local_78 = param_1;
  iVar6 = (*(code *)*param_7)(local_90,local_ac,lVar16,uVar12);
  uVar11 = ((iVar10 + iVar7) * param_5 + 0x80 >> 8) + iVar6;
  if (local_a4 < *(int *)(local_78 + 0x23d0)) {
    local_a4 = *(int *)(local_78 + 0x23d0);
  }
  if (*(int *)(local_78 + 0x23d4) < local_b4) {
    local_b4 = *(int *)(local_78 + 0x23d4);
  }
  iVar10 = sVar9 - param_6;
  if (sVar9 - param_6 < *(int *)(local_78 + 0x23d8)) {
    iVar10 = *(int *)(local_78 + 0x23d8);
  }
  if (*(int *)(local_78 + 0x23dc) < local_a8) {
    local_a8 = *(int *)(local_78 + 0x23dc);
  }
  if (iVar10 < local_a8) {
    uVar13 = (ulonglong)(int)uVar12;
    lVar14 = (longlong)local_a4 + local_a0 + (int)(iVar10 * uVar12);
    local_70 = uVar13;
    iVar7 = local_b4;
    do {
      sVar9 = (short)iVar10;
      local_a0 = lVar14;
      iVar6 = local_a4;
      if (local_a4 + 2 < iVar7) {
        do {
          local_c8 = local_60;
          (*(code *)local_98[6])(local_90,local_ac,lVar14);
          lVar15 = 0;
          do {
            iVar8 = iVar6;
            local_b0 = local_60[lVar15];
            if (local_b0 < uVar11) {
              local_b0 = local_b0 +
                         ((*(int *)(lVar4 + (sVar9 - local_88) * 4) +
                          *(int *)(lVar5 + ((short)iVar8 - local_80) * 4)) * param_5 + 0x80 >> 8);
              if (local_b0 < uVar11) {
                *(short *)(param_3 + 0x30) = sVar9;
                *(short *)(param_3 + 0x32) = (short)iVar8;
                lVar16 = lVar14;
                uVar11 = local_b0;
              }
            }
            lVar14 = lVar14 + 1;
            iVar6 = iVar8 + 1;
            lVar15 = lVar15 + 1;
          } while (lVar15 < 3);
          uVar13 = (ulonglong)local_b8;
          iVar7 = local_b4;
        } while (iVar8 + 3 < local_b4);
      }
      if (iVar6 < iVar7) {
        do {
          local_b0 = (*(code *)*local_98)(local_90,local_ac,lVar14,uVar13 & 0xffffffff);
          if (local_b0 < uVar11) {
            local_b0 = local_b0 +
                       ((*(int *)(lVar4 + (sVar9 - local_88) * 4) +
                        *(int *)(lVar5 + ((short)iVar6 - local_80) * 4)) * param_5 + 0x80 >> 8);
            if (local_b0 < uVar11) {
              *(short *)(param_3 + 0x30) = sVar9;
              *(short *)(param_3 + 0x32) = (short)iVar6;
              lVar16 = lVar14;
              uVar11 = local_b0;
            }
          }
          lVar14 = lVar14 + 1;
          uVar13 = (ulonglong)local_b8;
          iVar6 = iVar6 + 1;
          iVar7 = local_b4;
        } while (iVar6 < local_b4);
      }
      lVar14 = local_a0 + local_70;
      iVar10 = iVar10 + 1;
      uVar13 = (ulonglong)local_b8;
      uVar12 = local_b8;
      local_a0 = lVar14;
    } while (iVar10 < local_a8);
  }
  iVar10 = 0;
  if (param_8 != (longlong *)0x0) {
    iVar10 = (*(int *)(param_8[1] +
                      ((longlong)((int)(short)(*(short *)(param_3 + 0x32) << 3) - (int)local_68[1])
                      >> 1) * 4) +
             *(int *)(*param_8 +
                     ((longlong)((int)(short)(*(short *)(param_3 + 0x30) << 3) - (int)*local_68) >>
                     1) * 4)) * *(int *)(local_78 + 0x2358) + 0x80 >> 8;
  }
  local_c8 = &local_b0;
  iVar7 = (*(code *)local_98[1])(local_90,local_ac,lVar16,uVar12);
  return iVar7 + iVar10;
}




/* FUN_180778fb0 @ 0x180778fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180778fb0(longlong param_1,longlong param_2,longlong param_3,short *param_4,int param_5,
                 int param_6,undefined8 *param_7,longlong *param_8,short *param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 auStack_118 [32];
  uint *local_f8;
  int local_e8;
  uint local_e4;
  int local_e0;
  undefined4 local_dc;
  int local_d8;
  int local_d4;
  longlong local_d0;
  undefined8 *local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  short *local_98;
  uint local_90 [6];
  uint local_78 [8];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  sVar9 = *param_4;
  sVar1 = param_4[1];
  local_e8 = *(int *)(param_1 + 0x1e70);
  lVar4 = *(longlong *)(param_1 + 0x2398);
  sVar2 = *param_9;
  lVar5 = *(longlong *)(param_1 + 0x23a0);
  lVar12 = (longlong)*(int *)(param_3 + 0x20) + *(longlong *)(param_1 + 0x1e98);
  local_c8 = param_7;
  local_98 = param_9;
  local_d0 = (longlong)*(int *)(param_2 + 0x50) + **(longlong **)(param_2 + 0x48);
  local_dc = *(undefined4 *)(param_2 + 0x54);
  sVar3 = param_9[1];
  local_d8 = sVar9 + param_6;
  *(short *)(param_3 + 0x30) = sVar9;
  local_d4 = sVar1 - param_6;
  *(short *)(param_3 + 0x32) = sVar1;
  local_e0 = sVar1 + param_6;
  local_c0 = (longlong)(sVar3 >> 3);
  local_b8 = (longlong)(sVar2 >> 3);
  lVar14 = sVar9 * local_e8 + lVar12 + (longlong)sVar1;
  iVar10 = *(int *)(lVar5 + (sVar1 - local_c0) * 4);
  iVar7 = *(int *)(lVar4 + (sVar9 - local_b8) * 4);
  local_a8 = param_1;
  iVar6 = (*(code *)*param_7)(local_d0,local_dc,lVar14,local_e8);
  uVar11 = ((iVar10 + iVar7) * param_5 + 0x80 >> 8) + iVar6;
  if (local_d4 < *(int *)(local_a8 + 0x23d0)) {
    local_d4 = *(int *)(local_a8 + 0x23d0);
  }
  if (*(int *)(local_a8 + 0x23d4) < local_e0) {
    local_e0 = *(int *)(local_a8 + 0x23d4);
  }
  iVar10 = sVar9 - param_6;
  if (sVar9 - param_6 < *(int *)(local_a8 + 0x23d8)) {
    iVar10 = *(int *)(local_a8 + 0x23d8);
  }
  if (*(int *)(local_a8 + 0x23dc) < local_d8) {
    local_d8 = *(int *)(local_a8 + 0x23dc);
  }
  if (iVar10 < local_d8) {
    local_a0 = (longlong)local_e8;
    lVar12 = (longlong)local_d4 + lVar12 + iVar10 * local_e8;
    iVar7 = local_e0;
    do {
      sVar9 = (short)iVar10;
      local_b0 = lVar12;
      iVar6 = local_d4;
      if (local_d4 + 7 < iVar7) {
        do {
          local_f8 = local_78;
          (*(code *)local_c8[7])(local_d0,local_dc,lVar12);
          lVar13 = 0;
          do {
            iVar8 = iVar6;
            local_e4 = local_78[lVar13];
            if (local_e4 < uVar11) {
              local_e4 = local_e4 +
                         ((*(int *)(lVar5 + ((short)iVar8 - local_c0) * 4) +
                          *(int *)(lVar4 + (sVar9 - local_b8) * 4)) * param_5 + 0x80 >> 8);
              if (local_e4 < uVar11) {
                *(short *)(param_3 + 0x30) = sVar9;
                *(short *)(param_3 + 0x32) = (short)iVar8;
                lVar14 = lVar12;
                uVar11 = local_e4;
              }
            }
            lVar12 = lVar12 + 1;
            iVar6 = iVar8 + 1;
            lVar13 = lVar13 + 1;
          } while (lVar13 < 8);
          iVar7 = local_e0;
        } while (iVar8 + 8 < local_e0);
      }
      if (iVar6 + 2 < iVar7) {
        do {
          local_f8 = local_90;
          (*(code *)local_c8[6])(local_d0,local_dc,lVar12);
          lVar13 = 0;
          do {
            iVar8 = iVar6;
            local_e4 = local_90[lVar13];
            if (local_e4 < uVar11) {
              local_e4 = local_e4 +
                         ((*(int *)(lVar5 + ((short)iVar8 - local_c0) * 4) +
                          *(int *)(lVar4 + (sVar9 - local_b8) * 4)) * param_5 + 0x80 >> 8);
              if (local_e4 < uVar11) {
                *(short *)(param_3 + 0x30) = sVar9;
                *(short *)(param_3 + 0x32) = (short)iVar8;
                lVar14 = lVar12;
                uVar11 = local_e4;
              }
            }
            lVar12 = lVar12 + 1;
            iVar6 = iVar8 + 1;
            lVar13 = lVar13 + 1;
          } while (lVar13 < 3);
          iVar7 = local_e0;
        } while (iVar8 + 3 < local_e0);
      }
      if (iVar6 < iVar7) {
        do {
          local_e4 = (*(code *)*local_c8)(local_d0,local_dc,lVar12,local_e8);
          if (local_e4 < uVar11) {
            local_e4 = local_e4 +
                       ((*(int *)(lVar5 + ((short)iVar6 - local_c0) * 4) +
                        *(int *)(lVar4 + (sVar9 - local_b8) * 4)) * param_5 + 0x80 >> 8);
            if (local_e4 < uVar11) {
              *(short *)(param_3 + 0x30) = sVar9;
              *(short *)(param_3 + 0x32) = (short)iVar6;
              lVar14 = lVar12;
              uVar11 = local_e4;
            }
          }
          lVar12 = lVar12 + 1;
          iVar6 = iVar6 + 1;
          iVar7 = local_e0;
        } while (iVar6 < local_e0);
      }
      iVar10 = iVar10 + 1;
      lVar12 = local_b0 + local_a0;
      local_b0 = lVar12;
    } while (iVar10 < local_d8);
  }
  iVar10 = 0;
  if (param_8 != (longlong *)0x0) {
    iVar10 = (*(int *)(param_8[1] +
                      ((longlong)((int)(short)(*(short *)(param_3 + 0x32) << 3) - (int)local_98[1])
                      >> 1) * 4) +
             *(int *)(*param_8 +
                     ((longlong)((int)(short)(*(short *)(param_3 + 0x30) << 3) - (int)*local_98) >>
                     1) * 4)) * *(int *)(local_a8 + 0x2358) + 0x80 >> 8;
  }
  local_f8 = &local_e4;
  iVar7 = (*(code *)local_c8[1])(local_d0,local_dc,lVar14,local_e8);
  return iVar7 + iVar10;
}




/* FUN_180779440 @ 0x180779440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_180779440(longlong param_1,longlong param_2,longlong param_3,short *param_4,int param_5,
                 int param_6,undefined8 *param_7,longlong *param_8,short *param_9)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 auStack_e8 [32];
  uint *local_c8;
  int local_b8;
  int local_b4;
  uint local_b0;
  undefined4 local_ac;
  longlong local_a8;
  ulonglong local_a0;
  longlong local_98;
  undefined8 *local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  short *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  iVar6 = *(int *)(param_1 + 0x1e70);
  local_70 = *(longlong *)(param_1 + 0x23a0);
  local_ac = *(undefined4 *)(param_2 + 0x54);
  lVar10 = (longlong)*(int *)(param_2 + 0x50) + **(longlong **)(param_2 + 0x48);
  local_68 = param_9;
  local_90 = param_7;
  local_60 = _DAT_180a2beb0;
  uStack_58 = _UNK_180a2beb8;
  local_78 = *(longlong *)(param_1 + 0x2398);
  lVar12 = (longlong)(*param_4 * iVar6) + (longlong)*(int *)(param_3 + 0x20) +
           *(longlong *)(param_1 + 0x1e98) + (longlong)param_4[1];
  local_80 = (longlong)(param_9[1] >> 3);
  local_88 = (longlong)(*param_9 >> 3);
  iVar8 = *(int *)(local_78 + (*param_4 - local_88) * 4);
  iVar3 = *(int *)(local_70 + (param_4[1] - local_80) * 4);
  local_a8 = lVar12;
  local_98 = lVar10;
  iVar5 = (*(code *)*param_7)(lVar10,local_ac);
  uVar15 = ((iVar8 + iVar3) * param_5 + 0x80 >> 8) + iVar5;
  local_b4 = 0;
  if (0 < param_6) {
    do {
      uVar11 = 0;
      iVar8 = -1;
      uVar14 = 0xffffffffffffffff;
      local_b8 = -1;
      local_a0 = 0xffffffffffffffff;
      uVar13 = uVar11;
      do {
        sVar1 = *(short *)((longlong)&local_60 + uVar11 * 4 + 2);
        sVar2 = *(short *)((longlong)&local_60 + uVar11 * 4);
        sVar9 = sVar1 + param_4[1];
        sVar7 = sVar2 + *param_4;
        iVar5 = (int)uVar13;
        uVar4 = uVar15;
        iVar3 = local_b8;
        uVar13 = local_a0;
        if ((((*(int *)(param_1 + 0x23d0) < (int)sVar9) && ((int)sVar9 < *(int *)(param_1 + 0x23d4))
             ) && (*(int *)(param_1 + 0x23d8) < (int)sVar7)) &&
           (((int)sVar7 < *(int *)(param_1 + 0x23dc) &&
            ((local_b0 = (*(code *)*local_90)
                                   (local_98,local_ac,(sVar2 * iVar6 + (int)sVar1) + local_a8,iVar6)
             , uVar15 <= local_b0 ||
             (local_b0 = local_b0 +
                         ((*(int *)(local_78 + (sVar7 - local_88) * 4) +
                          *(int *)(local_70 + (sVar9 - local_80) * 4)) * param_5 + 0x80 >> 8),
             uVar14 = uVar11, uVar4 = local_b0, iVar8 = iVar5, iVar3 = iVar5, uVar13 = uVar11,
             uVar15 <= local_b0)))))) {
          uVar14 = local_a0;
          uVar4 = uVar15;
          iVar8 = local_b8;
          iVar3 = local_b8;
          uVar13 = local_a0;
        }
        local_a0 = uVar13;
        local_b8 = iVar3;
        uVar15 = uVar4;
        uVar13 = (ulonglong)(iVar5 + 1U);
        uVar11 = uVar11 + 1;
      } while ((int)(iVar5 + 1U) < 4);
      param_7 = local_90;
      lVar10 = local_98;
      lVar12 = local_a8;
      if (iVar8 == -1) break;
      sVar1 = *(short *)((longlong)&local_60 + uVar14 * 4);
      *param_4 = *param_4 + sVar1;
      sVar2 = *(short *)((longlong)&local_60 + uVar14 * 4 + 2);
      param_4[1] = param_4[1] + sVar2;
      lVar12 = local_a8 + (sVar1 * iVar6 + (int)sVar2);
      local_b4 = local_b4 + 1;
      local_a8 = lVar12;
    } while (local_b4 < param_6);
  }
  iVar8 = 0;
  if (param_8 != (longlong *)0x0) {
    iVar8 = (*(int *)(param_8[1] +
                     ((longlong)((int)(short)(param_4[1] << 3) - (int)local_68[1]) >> 1) * 4) +
            *(int *)(*param_8 + ((longlong)((int)(short)(*param_4 << 3) - (int)*local_68) >> 1) * 4)
            ) * *(int *)(param_1 + 0x2358) + 0x80 >> 8;
  }
  local_c8 = &local_b0;
  iVar6 = (*(code *)param_7[1])(lVar10,local_ac,lVar12,iVar6);
  return iVar6 + iVar8;
}




/* FUN_180779790 @ 0x180779790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_180779790(longlong param_1,longlong param_2,longlong param_3,short *param_4,int param_5,
                 int param_6,undefined8 *param_7,longlong *param_8,short *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  short *psVar15;
  longlong lVar16;
  undefined1 auStack_118 [32];
  uint *local_f8;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  uint local_dc;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  undefined8 *local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  short *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  uint local_80 [4];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  iVar3 = *(int *)(param_1 + 0x1e70);
  lVar16 = *(longlong *)(param_1 + 0x2398);
  local_e4 = *(undefined4 *)(param_2 + 0x54);
  lVar13 = (longlong)*(int *)(param_2 + 0x50) + **(longlong **)(param_2 + 0x48);
  local_98 = param_9;
  local_c0 = param_7;
  local_90 = _DAT_180a2beb0;
  uStack_88 = _UNK_180a2beb8;
  local_d0 = *(longlong *)(param_1 + 0x23a0);
  lVar10 = (longlong)(*param_4 * iVar3) + (longlong)*(int *)(param_3 + 0x20) +
           *(longlong *)(param_1 + 0x1e98) + (longlong)param_4[1];
  local_b0 = (longlong)(param_9[1] >> 3);
  local_b8 = (longlong)(*param_9 >> 3);
  iVar7 = *(int *)(lVar16 + (*param_4 - local_b8) * 4);
  iVar1 = *(int *)(local_d0 + (param_4[1] - local_b0) * 4);
  local_e8 = iVar3;
  local_d8 = lVar10;
  local_c8 = lVar13;
  local_a8 = lVar16;
  local_a0 = param_1;
  iVar2 = (*(code *)*param_7)(lVar13,local_e4,lVar10,iVar3);
  uVar11 = ((iVar7 + iVar1) * param_5 + 0x80 >> 8) + iVar2;
  local_e0 = 0;
  lVar9 = local_d0;
  if (0 < param_6) {
    do {
      uVar4 = 0;
      uVar14 = 0xffffffff;
      if (((*(int *)(param_1 + 0x23d0) < param_4[1] + -1 &&
           *(int *)(param_1 + 0x23d8) < *param_4 + -1) && *param_4 + 1 < *(int *)(param_1 + 0x23dc))
          && param_4[1] + 1 < *(int *)(param_1 + 0x23d4)) {
        local_70 = lVar10 - iVar3;
        local_68 = lVar10 + -1;
        local_60 = lVar10 + 1;
        local_58 = iVar3 + lVar10;
        local_f8 = local_80;
        (*(code *)local_c0[8])(local_c8,local_e4,&local_70,iVar3);
        uVar12 = uVar4;
        do {
          if (*(uint *)((longlong)local_80 + uVar12) < uVar11) {
            uVar5 = ((*(int *)(lVar16 + ((short)(*(short *)((longlong)&local_90 + uVar12) + *param_4
                                                ) - local_b8) * 4) +
                     *(int *)(lVar9 + ((short)(param_4[1] +
                                              *(short *)((longlong)&local_90 + uVar12 + 2)) -
                                      local_b0) * 4)) * param_5 + 0x80 >> 8) +
                    *(uint *)((longlong)local_80 + uVar12);
            *(uint *)((longlong)local_80 + uVar12) = uVar5;
            if (uVar5 < uVar11) {
              uVar14 = uVar4;
              uVar11 = uVar5;
            }
          }
          iVar7 = (int)uVar14;
          uVar5 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar5;
          uVar12 = uVar12 + 4;
          param_1 = local_a0;
        } while ((int)uVar5 < 4);
      }
      else {
        psVar15 = (short *)((longlong)&local_90 + 2);
        do {
          sVar8 = param_4[1] + *psVar15;
          sVar6 = *param_4 + psVar15[-1];
          if ((((*(int *)(param_1 + 0x23d0) < (int)sVar8) &&
               ((int)sVar8 < *(int *)(param_1 + 0x23d4))) &&
              (*(int *)(param_1 + 0x23d8) < (int)sVar6)) &&
             ((((int)sVar6 < *(int *)(param_1 + 0x23dc) &&
               (local_dc = (*(code *)*local_c0)
                                     (local_c8,local_e4,
                                      (psVar15[-1] * iVar3 + (int)*psVar15) + local_d8,iVar3),
               local_dc < uVar11)) &&
              (local_dc = local_dc +
                          ((*(int *)(local_a8 + (sVar6 - local_b8) * 4) +
                           *(int *)(local_d0 + (sVar8 - local_b0) * 4)) * param_5 + 0x80 >> 8),
              local_dc < uVar11)))) {
            uVar14 = uVar4;
            uVar11 = local_dc;
          }
          iVar7 = (int)uVar14;
          uVar5 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar5;
          psVar15 = psVar15 + 2;
          lVar9 = local_d0;
          lVar16 = local_a8;
          iVar3 = local_e8;
        } while ((int)uVar5 < 4);
      }
      lVar10 = local_d8;
      lVar13 = local_c8;
      iVar3 = local_e8;
      if (iVar7 == -1) break;
      local_e0 = local_e0 + 1;
      sVar6 = *(short *)((longlong)&local_90 + (longlong)iVar7 * 4);
      sVar8 = *(short *)((longlong)&local_90 + (longlong)iVar7 * 4 + 2);
      *param_4 = *param_4 + sVar6;
      param_4[1] = param_4[1] + sVar8;
      lVar10 = local_d8 + (sVar6 * local_e8 + (int)sVar8);
      local_d8 = lVar10;
    } while (local_e0 < param_6);
  }
  iVar7 = 0;
  if (param_8 != (longlong *)0x0) {
    iVar7 = (*(int *)(param_8[1] +
                     ((longlong)((int)(short)(param_4[1] << 3) - (int)local_98[1]) >> 1) * 4) +
            *(int *)(*param_8 + ((longlong)((int)(short)(*param_4 << 3) - (int)*local_98) >> 1) * 4)
            ) * *(int *)(param_1 + 0x2358) + 0x80 >> 8;
  }
  local_f8 = &local_dc;
  iVar3 = (*(code *)local_c0[1])(lVar13,local_e4,lVar10,iVar3);
  return iVar3 + iVar7;
}




/* FUN_180779c10 @ 0x180779c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180779c10(longlong param_1,longlong *param_2)

{
  short *psVar1;
  longlong lVar2;
  short sVar3;
  bool bVar4;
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
  short sVar17;
  short sVar18;
  short sVar19;
  undefined6 uVar20;
  ushort uVar21;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  ushort uVar28;
  undefined1 auVar22 [16];
  ushort uVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  undefined1 auVar38 [16];
  short sVar39;
  short sVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  short sVar48;
  short sVar49;
  short sVar52;
  short sVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  short sVar58;
  
  uVar29 = _UNK_180a2e58e;
  uVar28 = _UNK_180a2e58c;
  uVar27 = _UNK_180a2e58a;
  uVar26 = _UNK_180a2e588;
  uVar25 = _UNK_180a2e586;
  uVar24 = _UNK_180a2e584;
  uVar23 = _UNK_180a2e582;
  uVar21 = _DAT_180a2e580;
  uVar37 = _UNK_180a2e57e;
  uVar36 = _UNK_180a2e57c;
  uVar35 = _UNK_180a2e57a;
  uVar34 = _UNK_180a2e578;
  uVar33 = _UNK_180a2e576;
  uVar32 = _UNK_180a2e574;
  uVar31 = _UNK_180a2e572;
  uVar30 = _DAT_180a2e570;
  auVar50 = **(undefined1 (**) [16])(param_1 + 8);
  auVar40 = (*(undefined1 (**) [16])(param_1 + 8))[1];
  psVar1 = (short *)param_2[3];
  auVar22 = psraw(auVar50,0xf);
  sVar3 = *psVar1;
  sVar5 = psVar1[1];
  sVar6 = psVar1[2];
  sVar7 = psVar1[3];
  sVar8 = psVar1[4];
  sVar9 = psVar1[5];
  sVar10 = psVar1[6];
  sVar11 = psVar1[7];
  sVar12 = psVar1[8];
  sVar13 = psVar1[9];
  sVar14 = psVar1[10];
  sVar15 = psVar1[0xb];
  sVar16 = psVar1[0xc];
  sVar17 = psVar1[0xd];
  sVar18 = psVar1[0xe];
  sVar19 = psVar1[0xf];
  auVar50 = auVar22 ^ auVar50;
  psVar1 = *(short **)(param_1 + 0x38);
  auVar38 = psraw(auVar40,0xf);
  auVar51._0_2_ = (auVar50._0_2_ - auVar22._0_2_) + *psVar1;
  auVar51._2_2_ = (auVar50._2_2_ - auVar22._2_2_) + psVar1[1];
  auVar51._4_2_ = (auVar50._4_2_ - auVar22._4_2_) + psVar1[2];
  auVar51._6_2_ = (auVar50._6_2_ - auVar22._6_2_) + psVar1[3];
  auVar51._8_2_ = (auVar50._8_2_ - auVar22._8_2_) + psVar1[4];
  auVar51._10_2_ = (auVar50._10_2_ - auVar22._10_2_) + psVar1[5];
  auVar51._12_2_ = (auVar50._12_2_ - auVar22._12_2_) + psVar1[6];
  auVar51._14_2_ = (auVar50._14_2_ - auVar22._14_2_) + psVar1[7];
  auVar51 = pmulhw(auVar51,**(undefined1 (**) [16])(param_1 + 0x18));
  auVar40 = auVar38 ^ auVar40;
  auVar41._0_2_ = (auVar40._0_2_ - auVar38._0_2_) + psVar1[8];
  auVar41._2_2_ = (auVar40._2_2_ - auVar38._2_2_) + psVar1[9];
  auVar41._4_2_ = (auVar40._4_2_ - auVar38._4_2_) + psVar1[10];
  auVar41._6_2_ = (auVar40._6_2_ - auVar38._6_2_) + psVar1[0xb];
  auVar41._8_2_ = (auVar40._8_2_ - auVar38._8_2_) + psVar1[0xc];
  auVar41._10_2_ = (auVar40._10_2_ - auVar38._10_2_) + psVar1[0xd];
  auVar41._12_2_ = (auVar40._12_2_ - auVar38._12_2_) + psVar1[0xe];
  auVar41._14_2_ = (auVar40._14_2_ - auVar38._14_2_) + psVar1[0xf];
  auVar50 = pmulhw(auVar41,(*(undefined1 (**) [16])(param_1 + 0x18))[1]);
  psVar1 = (short *)*param_2;
  auVar51 = auVar51 ^ auVar22;
  sVar49 = auVar51._0_2_ - auVar22._0_2_;
  sVar52 = auVar51._2_2_ - auVar22._2_2_;
  sVar53 = auVar51._4_2_ - auVar22._4_2_;
  sVar54 = auVar51._6_2_ - auVar22._6_2_;
  sVar55 = auVar51._8_2_ - auVar22._8_2_;
  sVar56 = auVar51._10_2_ - auVar22._10_2_;
  sVar57 = auVar51._12_2_ - auVar22._12_2_;
  sVar58 = auVar51._14_2_ - auVar22._14_2_;
  auVar50 = auVar50 ^ auVar38;
  *psVar1 = sVar49;
  psVar1[1] = sVar52;
  psVar1[2] = sVar53;
  psVar1[3] = sVar54;
  psVar1[4] = sVar55;
  psVar1[5] = sVar56;
  psVar1[6] = sVar57;
  psVar1[7] = sVar58;
  sVar39 = auVar50._0_2_ - auVar38._0_2_;
  sVar42 = auVar50._2_2_ - auVar38._2_2_;
  sVar43 = auVar50._4_2_ - auVar38._4_2_;
  sVar44 = auVar50._6_2_ - auVar38._6_2_;
  sVar45 = auVar50._8_2_ - auVar38._8_2_;
  sVar46 = auVar50._10_2_ - auVar38._10_2_;
  sVar47 = auVar50._12_2_ - auVar38._12_2_;
  sVar48 = auVar50._14_2_ - auVar38._14_2_;
  lVar2 = *param_2;
  *(short *)(lVar2 + 0x10) = sVar39;
  *(short *)(lVar2 + 0x12) = sVar42;
  *(short *)(lVar2 + 0x14) = sVar43;
  *(short *)(lVar2 + 0x16) = sVar44;
  *(short *)(lVar2 + 0x18) = sVar45;
  *(short *)(lVar2 + 0x1a) = sVar46;
  *(short *)(lVar2 + 0x1c) = sVar47;
  *(short *)(lVar2 + 0x1e) = sVar48;
  psVar1 = (short *)param_2[1];
  *psVar1 = sVar49 * sVar3;
  psVar1[1] = sVar52 * sVar5;
  psVar1[2] = sVar53 * sVar6;
  psVar1[3] = sVar54 * sVar7;
  psVar1[4] = sVar55 * sVar8;
  psVar1[5] = sVar56 * sVar9;
  psVar1[6] = sVar57 * sVar10;
  psVar1[7] = sVar58 * sVar11;
  lVar2 = param_2[1];
  *(short *)(lVar2 + 0x10) = sVar39 * sVar12;
  *(short *)(lVar2 + 0x12) = sVar42 * sVar13;
  *(short *)(lVar2 + 0x14) = sVar43 * sVar14;
  *(short *)(lVar2 + 0x16) = sVar44 * sVar15;
  *(short *)(lVar2 + 0x18) = sVar45 * sVar16;
  *(short *)(lVar2 + 0x1a) = sVar46 * sVar17;
  *(short *)(lVar2 + 0x1c) = sVar47 * sVar18;
  *(short *)(lVar2 + 0x1e) = sVar48 * sVar19;
  uVar30 = (-(ushort)(sVar49 == 0) ^ 0xffff) & uVar30;
  uVar31 = (-(ushort)(sVar52 == 0) ^ 0xffff) & uVar31;
  uVar32 = (-(ushort)(sVar53 == 0) ^ 0xffff) & uVar32;
  uVar33 = (-(ushort)(sVar54 == 0) ^ 0xffff) & uVar33;
  uVar34 = (-(ushort)(sVar55 == 0) ^ 0xffff) & uVar34;
  uVar35 = (-(ushort)(sVar56 == 0) ^ 0xffff) & uVar35;
  uVar36 = (-(ushort)(sVar57 == 0) ^ 0xffff) & uVar36;
  uVar37 = (-(ushort)(sVar58 == 0) ^ 0xffff) & uVar37;
  uVar21 = (-(ushort)(sVar39 == 0) ^ 0xffff) & uVar21;
  uVar23 = (-(ushort)(sVar42 == 0) ^ 0xffff) & uVar23;
  uVar24 = (-(ushort)(sVar43 == 0) ^ 0xffff) & uVar24;
  uVar25 = (-(ushort)(sVar44 == 0) ^ 0xffff) & uVar25;
  uVar26 = (-(ushort)(sVar45 == 0) ^ 0xffff) & uVar26;
  uVar27 = (-(ushort)(sVar46 == 0) ^ 0xffff) & uVar27;
  uVar28 = (-(ushort)(sVar47 == 0) ^ 0xffff) & uVar28;
  uVar29 = (-(ushort)(sVar48 == 0) ^ 0xffff) & uVar29;
  uVar30 = ((short)uVar30 < (short)uVar21) * uVar21 | ((short)uVar30 >= (short)uVar21) * uVar30;
  uVar31 = ((short)uVar31 < (short)uVar23) * uVar23 | ((short)uVar31 >= (short)uVar23) * uVar31;
  uVar32 = ((short)uVar32 < (short)uVar24) * uVar24 | ((short)uVar32 >= (short)uVar24) * uVar32;
  uVar33 = ((short)uVar33 < (short)uVar25) * uVar25 | ((short)uVar33 >= (short)uVar25) * uVar33;
  uVar34 = ((short)uVar34 < (short)uVar26) * uVar26 | ((short)uVar34 >= (short)uVar26) * uVar34;
  uVar35 = ((short)uVar35 < (short)uVar27) * uVar27 | ((short)uVar35 >= (short)uVar27) * uVar35;
  uVar20 = CONCAT24(uVar35,CONCAT22(uVar34,uVar33));
  uVar36 = ((short)uVar36 < (short)uVar28) * uVar28 | ((short)uVar36 >= (short)uVar28) * uVar36;
  uVar37 = ((short)uVar37 < (short)uVar29) * uVar29 | ((short)uVar37 >= (short)uVar29) * uVar37;
  auVar50._4_4_ = (int)(CONCAT28(uVar37,CONCAT26(uVar36,uVar20)) >> 0x30);
  auVar50._0_4_ = (int)((uint6)uVar20 >> 0x10);
  auVar50._8_4_ = CONCAT22(uVar31,uVar30);
  auVar50._12_4_ = CONCAT22(uVar31,uVar30);
  auVar40._0_2_ =
       ((short)uVar30 < (short)uVar34) * uVar34 | ((short)uVar30 >= (short)uVar34) * uVar30;
  auVar40._2_2_ =
       ((short)uVar31 < (short)uVar35) * uVar35 | ((short)uVar31 >= (short)uVar35) * uVar31;
  auVar40._4_2_ =
       ((short)uVar32 < (short)uVar36) * uVar36 | ((short)uVar32 >= (short)uVar36) * uVar32;
  auVar40._6_2_ =
       ((short)uVar33 < (short)uVar37) * uVar37 | ((short)uVar33 >= (short)uVar37) * uVar33;
  auVar40._8_2_ =
       ((short)uVar34 < (short)uVar30) * uVar30 | ((short)uVar34 >= (short)uVar30) * uVar34;
  auVar40._10_2_ =
       ((short)uVar35 < (short)uVar31) * uVar31 | ((short)uVar35 >= (short)uVar31) * uVar35;
  auVar40._12_2_ =
       ((short)uVar36 < (short)uVar30) * uVar30 | ((short)uVar36 >= (short)uVar30) * uVar36;
  auVar40._14_2_ =
       ((short)uVar37 < (short)uVar31) * uVar31 | ((short)uVar37 >= (short)uVar31) * uVar37;
  auVar50 = pshuflw(auVar50,auVar40,0xe);
  sVar3 = auVar50._0_2_;
  auVar22._0_2_ =
       (ushort)((short)auVar40._0_2_ < sVar3) * sVar3 |
       ((short)auVar40._0_2_ >= sVar3) * auVar40._0_2_;
  sVar3 = auVar50._2_2_;
  auVar22._2_2_ =
       (ushort)((short)auVar40._2_2_ < sVar3) * sVar3 |
       ((short)auVar40._2_2_ >= sVar3) * auVar40._2_2_;
  sVar3 = auVar50._4_2_;
  auVar22._4_2_ =
       (ushort)((short)auVar40._4_2_ < sVar3) * sVar3 |
       ((short)auVar40._4_2_ >= sVar3) * auVar40._4_2_;
  sVar3 = auVar50._6_2_;
  auVar22._6_2_ =
       (ushort)((short)auVar40._6_2_ < sVar3) * sVar3 |
       ((short)auVar40._6_2_ >= sVar3) * auVar40._6_2_;
  sVar3 = auVar50._8_2_;
  auVar22._8_2_ =
       (ushort)((short)auVar40._8_2_ < sVar3) * sVar3 |
       ((short)auVar40._8_2_ >= sVar3) * auVar40._8_2_;
  sVar3 = auVar50._10_2_;
  auVar22._10_2_ =
       (ushort)((short)auVar40._10_2_ < sVar3) * sVar3 |
       ((short)auVar40._10_2_ >= sVar3) * auVar40._10_2_;
  sVar3 = auVar50._12_2_;
  auVar22._12_2_ =
       (ushort)((short)auVar40._12_2_ < sVar3) * sVar3 |
       ((short)auVar40._12_2_ >= sVar3) * auVar40._12_2_;
  sVar3 = auVar50._14_2_;
  auVar22._14_2_ =
       (ushort)((short)auVar40._14_2_ < sVar3) * sVar3 |
       ((short)auVar40._14_2_ >= sVar3) * auVar40._14_2_;
  auVar50 = pshuflw(auVar50,auVar22,1);
  bVar4 = (short)auVar22._0_2_ < auVar50._0_2_;
  *(char *)param_2[5] = bVar4 * auVar50[0] | !bVar4 * (char)auVar22._0_2_;
  return;
}




/* FUN_180779d50 @ 0x180779d50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180779d50(longlong param_1,longlong *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  short *psVar3;
  longlong lVar4;
  bool bVar5;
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
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short *psVar29;
  short *psVar30;
  undefined1 uVar31;
  short sVar32;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  undefined1 auVar33 [16];
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  short sVar53;
  short sVar54;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  undefined1 auVar55 [16];
  short sVar63;
  undefined1 auVar56 [16];
  short sVar64;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  undefined1 auVar65 [16];
  short sVar73;
  undefined1 auVar66 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  short local_108;
  short sStack_106;
  short sStack_104;
  short sStack_102;
  short sStack_100;
  short sStack_fe;
  short sStack_fc;
  short sStack_fa;
  
  psVar3 = (short *)*param_2;
  auVar33 = **(undefined1 (**) [16])(param_1 + 0x20);
  auVar1 = (*(undefined1 (**) [16])(param_1 + 0x20))[1];
  auVar55 = **(undefined1 (**) [16])(param_1 + 8);
  auVar65 = (*(undefined1 (**) [16])(param_1 + 8))[1];
  auVar74 = psraw(auVar55,0xf);
  auVar75 = psraw(auVar65,0xf);
  auVar55 = auVar74 ^ auVar55;
  auVar65 = auVar75 ^ auVar65;
  psVar30 = *(short **)(param_1 + 0x28);
  sVar54 = auVar55._0_2_ - auVar74._0_2_;
  sVar57 = auVar55._2_2_ - auVar74._2_2_;
  sVar58 = auVar55._4_2_ - auVar74._4_2_;
  sVar59 = auVar55._6_2_ - auVar74._6_2_;
  sVar60 = auVar55._8_2_ - auVar74._8_2_;
  sVar61 = auVar55._10_2_ - auVar74._10_2_;
  sVar62 = auVar55._12_2_ - auVar74._12_2_;
  sVar63 = auVar55._14_2_ - auVar74._14_2_;
  sVar64 = auVar65._0_2_ - auVar75._0_2_;
  sVar67 = auVar65._2_2_ - auVar75._2_2_;
  sVar68 = auVar65._4_2_ - auVar75._4_2_;
  sVar69 = auVar65._6_2_ - auVar75._6_2_;
  sVar70 = auVar65._8_2_ - auVar75._8_2_;
  sVar71 = auVar65._10_2_ - auVar75._10_2_;
  sVar72 = auVar65._12_2_ - auVar75._12_2_;
  sVar73 = auVar65._14_2_ - auVar75._14_2_;
  sVar32 = *psVar30;
  sVar6 = psVar30[1];
  sVar7 = psVar30[2];
  sVar8 = psVar30[3];
  sVar9 = psVar30[4];
  sVar10 = psVar30[5];
  sVar11 = psVar30[6];
  sVar12 = psVar30[7];
  sVar13 = psVar30[8];
  sVar14 = psVar30[9];
  sVar15 = psVar30[10];
  sVar16 = psVar30[0xb];
  sVar17 = psVar30[0xc];
  sVar18 = psVar30[0xd];
  sVar19 = psVar30[0xe];
  sVar20 = psVar30[0xf];
  psVar30 = *(short **)(param_1 + 0x38);
  auVar56._0_2_ = sVar54 + *psVar30;
  auVar56._2_2_ = sVar57 + psVar30[1];
  auVar56._4_2_ = sVar58 + psVar30[2];
  auVar56._6_2_ = sVar59 + psVar30[3];
  auVar56._8_2_ = sVar60 + psVar30[4];
  auVar56._10_2_ = sVar61 + psVar30[5];
  auVar56._12_2_ = sVar62 + psVar30[6];
  auVar56._14_2_ = sVar63 + psVar30[7];
  auVar55 = **(undefined1 (**) [16])(param_1 + 0x10);
  auVar65 = (*(undefined1 (**) [16])(param_1 + 0x10))[1];
  psVar29 = (short *)param_2[3];
  auVar2 = *(undefined1 (*) [16])(psVar29 + 8);
  sVar21 = *psVar29;
  sVar22 = psVar29[1];
  sVar23 = psVar29[2];
  sVar24 = psVar29[3];
  sVar25 = psVar29[4];
  sVar26 = psVar29[5];
  sVar27 = psVar29[6];
  sVar28 = psVar29[7];
  auVar42 = pshuflw(auVar2,ZEXT416((uint)(int)*(short *)(param_1 + 0x40)),0);
  sVar48 = auVar42._6_2_;
  sVar46 = auVar42._4_2_;
  sVar44 = auVar42._2_2_;
  sVar40 = auVar42._0_2_;
  auVar66._0_2_ = sVar64 + psVar30[8];
  auVar66._2_2_ = sVar67 + psVar30[9];
  auVar66._4_2_ = sVar68 + psVar30[10];
  auVar66._6_2_ = sVar69 + psVar30[0xb];
  auVar66._8_2_ = sVar70 + psVar30[0xc];
  auVar66._10_2_ = sVar71 + psVar30[0xd];
  auVar66._12_2_ = sVar72 + psVar30[0xe];
  auVar66._14_2_ = sVar73 + psVar30[0xf];
  psVar3[0] = 0;
  psVar3[1] = 0;
  psVar3[2] = 0;
  psVar3[3] = 0;
  psVar3[4] = 0;
  psVar3[5] = 0;
  psVar3[6] = 0;
  psVar3[7] = 0;
  psVar3[8] = 0;
  psVar3[9] = 0;
  psVar3[10] = 0;
  psVar3[0xb] = 0;
  psVar3[0xc] = 0;
  psVar3[0xd] = 0;
  psVar3[0xe] = 0;
  psVar3[0xf] = 0;
  auVar42 = pmulhw(auVar56,auVar55);
  auVar55 = pmulhw(auVar66,auVar65);
  auVar43._0_2_ = auVar42._0_2_ + auVar56._0_2_;
  auVar43._2_2_ = auVar42._2_2_ + auVar56._2_2_;
  auVar43._4_2_ = auVar42._4_2_ + auVar56._4_2_;
  auVar43._6_2_ = auVar42._6_2_ + auVar56._6_2_;
  auVar43._8_2_ = auVar42._8_2_ + auVar56._8_2_;
  auVar43._10_2_ = auVar42._10_2_ + auVar56._10_2_;
  auVar43._12_2_ = auVar42._12_2_ + auVar56._12_2_;
  auVar43._14_2_ = auVar42._14_2_ + auVar56._14_2_;
  auVar65._0_2_ = auVar55._0_2_ + auVar66._0_2_;
  auVar65._2_2_ = auVar55._2_2_ + auVar66._2_2_;
  auVar65._4_2_ = auVar55._4_2_ + auVar66._4_2_;
  auVar65._6_2_ = auVar55._6_2_ + auVar66._6_2_;
  auVar65._8_2_ = auVar55._8_2_ + auVar66._8_2_;
  auVar65._10_2_ = auVar55._10_2_ + auVar66._10_2_;
  auVar65._12_2_ = auVar55._12_2_ + auVar66._12_2_;
  auVar65._14_2_ = auVar55._14_2_ + auVar66._14_2_;
  auVar55 = pmulhw(auVar43,auVar33);
  bVar5 = **(short **)(param_1 + 0x30) <= (short)(sVar54 - (sVar32 + sVar40));
  auVar33 = pmulhw(auVar65,auVar1);
  auVar55 = auVar55 ^ auVar74;
  sVar41 = auVar55._0_2_ - auVar74._0_2_;
  sVar45 = auVar55._2_2_ - auVar74._2_2_;
  sVar47 = auVar55._4_2_ - auVar74._4_2_;
  sVar49 = auVar55._6_2_ - auVar74._6_2_;
  sVar50 = auVar55._8_2_ - auVar74._8_2_;
  sVar51 = auVar55._10_2_ - auVar74._10_2_;
  sVar52 = auVar55._12_2_ - auVar74._12_2_;
  sVar53 = auVar55._14_2_ - auVar74._14_2_;
  auVar33 = auVar33 ^ auVar75;
  sVar32 = auVar33._0_2_ - auVar75._0_2_;
  sVar54 = auVar33._2_2_ - auVar75._2_2_;
  sVar34 = auVar33._4_2_ - auVar75._4_2_;
  sVar35 = auVar33._6_2_ - auVar75._6_2_;
  sVar36 = auVar33._8_2_ - auVar75._8_2_;
  sVar37 = auVar33._10_2_ - auVar75._10_2_;
  sVar38 = auVar33._12_2_ - auVar75._12_2_;
  sVar39 = auVar33._14_2_ - auVar75._14_2_;
  psVar30 = *(short **)(param_1 + 0x30) + 1;
  if (bVar5 && sVar41 != 0) {
    *psVar3 = sVar41;
    psVar30 = *(short **)(param_1 + 0x30);
  }
  uVar31 = bVar5 && sVar41 != 0;
  psVar29 = psVar30 + 1;
  if (*psVar30 <= (short)(sVar57 - (sVar6 + sVar40)) && sVar45 != 0) {
    psVar3[1] = sVar45;
    uVar31 = 2;
    psVar29 = *(short **)(param_1 + 0x30);
  }
  psVar30 = psVar29 + 1;
  if (*psVar29 <= (short)(sVar60 - (sVar9 + sVar46)) && sVar50 != 0) {
    psVar3[4] = sVar50;
    uVar31 = 3;
    psVar30 = *(short **)(param_1 + 0x30);
  }
  psVar29 = psVar30 + 1;
  if (*psVar30 <= (short)(sVar64 - (sVar13 + sVar40)) && sVar32 != 0) {
    psVar3[8] = sVar32;
    uVar31 = 4;
    psVar29 = *(short **)(param_1 + 0x30);
  }
  psVar30 = psVar29 + 1;
  if (*psVar29 <= (short)(sVar61 - (sVar10 + sVar46)) && sVar51 != 0) {
    psVar3[5] = sVar51;
    uVar31 = 5;
    psVar30 = *(short **)(param_1 + 0x30);
  }
  psVar29 = psVar30 + 1;
  if (*psVar30 <= (short)(sVar58 - (sVar7 + sVar44)) && sVar47 != 0) {
    psVar3[2] = sVar47;
    uVar31 = 6;
    psVar29 = *(short **)(param_1 + 0x30);
  }
  psVar30 = psVar29 + 1;
  if (*psVar29 <= (short)(sVar59 - (sVar8 + sVar44)) && sVar49 != 0) {
    psVar3[3] = sVar49;
    uVar31 = 7;
    psVar30 = *(short **)(param_1 + 0x30);
  }
  psVar29 = psVar30 + 1;
  if (*psVar30 <= (short)(sVar62 - (sVar11 + sVar48)) && sVar52 != 0) {
    psVar3[6] = sVar52;
    uVar31 = 8;
    psVar29 = *(short **)(param_1 + 0x30);
  }
  psVar30 = psVar29 + 1;
  if (*psVar29 <= (short)(sVar67 - (sVar14 + sVar40)) && sVar54 != 0) {
    psVar3[9] = sVar54;
    uVar31 = 9;
    psVar30 = *(short **)(param_1 + 0x30);
  }
  psVar29 = psVar30 + 1;
  if (*psVar30 <= (short)(sVar70 - (sVar17 + sVar46)) && sVar36 != 0) {
    psVar3[0xc] = sVar36;
    uVar31 = 10;
    psVar29 = *(short **)(param_1 + 0x30);
  }
  psVar30 = psVar29 + 1;
  if (*psVar29 <= (short)(sVar71 - (sVar18 + sVar46)) && sVar37 != 0) {
    psVar3[0xd] = sVar37;
    uVar31 = 0xb;
    psVar30 = *(short **)(param_1 + 0x30);
  }
  psVar29 = psVar30 + 1;
  if (*psVar30 <= (short)(sVar68 - (sVar15 + sVar44)) && sVar34 != 0) {
    psVar3[10] = sVar34;
    uVar31 = 0xc;
    psVar29 = *(short **)(param_1 + 0x30);
  }
  psVar30 = psVar29 + 1;
  if (*psVar29 <= (short)(sVar63 - (sVar12 + sVar48)) && sVar53 != 0) {
    psVar3[7] = sVar53;
    uVar31 = 0xd;
    psVar30 = *(short **)(param_1 + 0x30);
  }
  psVar29 = psVar30 + 1;
  if (*psVar30 <= (short)(sVar69 - (sVar16 + sVar44)) && sVar35 != 0) {
    psVar3[0xb] = sVar35;
    uVar31 = 0xe;
    psVar29 = *(short **)(param_1 + 0x30);
  }
  psVar30 = psVar29 + 1;
  if (*psVar29 <= (short)(sVar72 - (sVar19 + sVar48)) && sVar38 != 0) {
    psVar3[0xe] = sVar38;
    uVar31 = 0xf;
    psVar30 = *(short **)(param_1 + 0x30);
  }
  if (*psVar30 <= (short)(sVar73 - (sVar20 + sVar48)) && sVar39 != 0) {
    psVar3[0xf] = sVar39;
    uVar31 = 0x10;
  }
  psVar3 = (short *)*param_2;
  sVar32 = psVar3[1];
  sVar6 = psVar3[2];
  sVar7 = psVar3[3];
  sVar8 = psVar3[4];
  sVar9 = psVar3[5];
  sVar10 = psVar3[6];
  sVar11 = psVar3[7];
  sVar12 = psVar3[8];
  sVar13 = psVar3[9];
  sVar14 = psVar3[10];
  sVar15 = psVar3[0xb];
  sVar16 = psVar3[0xc];
  sVar17 = psVar3[0xd];
  sVar18 = psVar3[0xe];
  sVar19 = psVar3[0xf];
  psVar30 = (short *)param_2[1];
  local_108 = auVar2._0_2_;
  sStack_106 = auVar2._2_2_;
  sStack_104 = auVar2._4_2_;
  sStack_102 = auVar2._6_2_;
  sStack_100 = auVar2._8_2_;
  sStack_fe = auVar2._10_2_;
  sStack_fc = auVar2._12_2_;
  sStack_fa = auVar2._14_2_;
  *psVar30 = *psVar3 * sVar21;
  psVar30[1] = sVar32 * sVar22;
  psVar30[2] = sVar6 * sVar23;
  psVar30[3] = sVar7 * sVar24;
  psVar30[4] = sVar8 * sVar25;
  psVar30[5] = sVar9 * sVar26;
  psVar30[6] = sVar10 * sVar27;
  psVar30[7] = sVar11 * sVar28;
  lVar4 = param_2[1];
  *(short *)(lVar4 + 0x10) = sVar12 * local_108;
  *(short *)(lVar4 + 0x12) = sVar13 * sStack_106;
  *(short *)(lVar4 + 0x14) = sVar14 * sStack_104;
  *(short *)(lVar4 + 0x16) = sVar15 * sStack_102;
  *(short *)(lVar4 + 0x18) = sVar16 * sStack_100;
  *(short *)(lVar4 + 0x1a) = sVar17 * sStack_fe;
  *(short *)(lVar4 + 0x1c) = sVar18 * sStack_fc;
  *(short *)(lVar4 + 0x1e) = sVar19 * sStack_fa;
  *(undefined1 *)param_2[5] = uVar31;
  return;
}




/* FUN_18077a240 @ 0x18077a240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077a240(longlong param_1,longlong *param_2)

{
  short *psVar1;
  short *psVar2;
  longlong lVar3;
  int iVar4;
  ushort uVar5;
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
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  char cVar22;
  short sVar23;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  
  auVar25 = (*(undefined1 (**) [16])(param_1 + 8))[1];
  auVar41 = **(undefined1 (**) [16])(param_1 + 8);
  psVar1 = (short *)param_2[3];
  auVar24 = pabsw(auVar41,auVar41);
  auVar41 = psraw(auVar41,0xf);
  auVar42 = psraw(auVar25,0xf);
  sVar6 = *psVar1;
  sVar7 = psVar1[1];
  sVar8 = psVar1[2];
  sVar9 = psVar1[3];
  sVar10 = psVar1[4];
  sVar11 = psVar1[5];
  sVar12 = psVar1[6];
  sVar13 = psVar1[7];
  sVar14 = psVar1[8];
  sVar15 = psVar1[9];
  sVar16 = psVar1[10];
  sVar17 = psVar1[0xb];
  sVar18 = psVar1[0xc];
  sVar19 = psVar1[0xd];
  sVar20 = psVar1[0xe];
  sVar21 = psVar1[0xf];
  psVar1 = *(short **)(param_1 + 0x38);
  auVar43._0_2_ = *psVar1 + auVar24._0_2_;
  auVar43._2_2_ = psVar1[1] + auVar24._2_2_;
  auVar43._4_2_ = psVar1[2] + auVar24._4_2_;
  auVar43._6_2_ = psVar1[3] + auVar24._6_2_;
  auVar43._8_2_ = psVar1[4] + auVar24._8_2_;
  auVar43._10_2_ = psVar1[5] + auVar24._10_2_;
  auVar43._12_2_ = psVar1[6] + auVar24._12_2_;
  auVar43._14_2_ = psVar1[7] + auVar24._14_2_;
  auVar43 = pmulhw(auVar43,**(undefined1 (**) [16])(param_1 + 0x18));
  auVar25 = pabsw(auVar24,auVar25);
  psVar2 = (short *)*param_2;
  auVar24._0_2_ = psVar1[8] + auVar25._0_2_;
  auVar24._2_2_ = psVar1[9] + auVar25._2_2_;
  auVar24._4_2_ = psVar1[10] + auVar25._4_2_;
  auVar24._6_2_ = psVar1[0xb] + auVar25._6_2_;
  auVar24._8_2_ = psVar1[0xc] + auVar25._8_2_;
  auVar24._10_2_ = psVar1[0xd] + auVar25._10_2_;
  auVar24._12_2_ = psVar1[0xe] + auVar25._12_2_;
  auVar24._14_2_ = psVar1[0xf] + auVar25._14_2_;
  auVar24 = pmulhw(auVar24,(*(undefined1 (**) [16])(param_1 + 0x18))[1]);
  auVar25 = auVar43 ^ auVar41;
  sVar33 = auVar25._0_2_ - auVar41._0_2_;
  sVar34 = auVar25._2_2_ - auVar41._2_2_;
  sVar35 = auVar25._4_2_ - auVar41._4_2_;
  sVar36 = auVar25._6_2_ - auVar41._6_2_;
  sVar37 = auVar25._8_2_ - auVar41._8_2_;
  sVar38 = auVar25._10_2_ - auVar41._10_2_;
  sVar39 = auVar25._12_2_ - auVar41._12_2_;
  sVar40 = auVar25._14_2_ - auVar41._14_2_;
  *psVar2 = sVar33;
  psVar2[1] = sVar34;
  psVar2[2] = sVar35;
  psVar2[3] = sVar36;
  psVar2[4] = sVar37;
  psVar2[5] = sVar38;
  psVar2[6] = sVar39;
  psVar2[7] = sVar40;
  auVar25 = auVar24 ^ auVar42;
  lVar3 = *param_2;
  sVar23 = auVar25._0_2_ - auVar42._0_2_;
  sVar26 = auVar25._2_2_ - auVar42._2_2_;
  sVar27 = auVar25._4_2_ - auVar42._4_2_;
  sVar28 = auVar25._6_2_ - auVar42._6_2_;
  sVar29 = auVar25._8_2_ - auVar42._8_2_;
  sVar30 = auVar25._10_2_ - auVar42._10_2_;
  sVar31 = auVar25._12_2_ - auVar42._12_2_;
  sVar32 = auVar25._14_2_ - auVar42._14_2_;
  *(short *)(lVar3 + 0x10) = sVar23;
  *(short *)(lVar3 + 0x12) = sVar26;
  *(short *)(lVar3 + 0x14) = sVar27;
  *(short *)(lVar3 + 0x16) = sVar28;
  *(short *)(lVar3 + 0x18) = sVar29;
  *(short *)(lVar3 + 0x1a) = sVar30;
  *(short *)(lVar3 + 0x1c) = sVar31;
  *(short *)(lVar3 + 0x1e) = sVar32;
  psVar1 = (short *)param_2[1];
  *psVar1 = sVar33 * sVar6;
  psVar1[1] = sVar34 * sVar7;
  psVar1[2] = sVar35 * sVar8;
  psVar1[3] = sVar36 * sVar9;
  psVar1[4] = sVar37 * sVar10;
  psVar1[5] = sVar38 * sVar11;
  psVar1[6] = sVar39 * sVar12;
  psVar1[7] = sVar40 * sVar13;
  lVar3 = param_2[1];
  *(short *)(lVar3 + 0x10) = sVar23 * sVar14;
  *(short *)(lVar3 + 0x12) = sVar26 * sVar15;
  *(short *)(lVar3 + 0x14) = sVar27 * sVar16;
  *(short *)(lVar3 + 0x16) = sVar28 * sVar17;
  *(short *)(lVar3 + 0x18) = sVar29 * sVar18;
  *(short *)(lVar3 + 0x1a) = sVar30 * sVar19;
  *(short *)(lVar3 + 0x1c) = sVar31 * sVar20;
  *(short *)(lVar3 + 0x1e) = sVar32 * sVar21;
  auVar42._0_2_ = -(ushort)(0 < auVar43._0_2_);
  auVar42._2_2_ = -(ushort)(0 < auVar43._2_2_);
  auVar42._4_2_ = -(ushort)(0 < auVar43._4_2_);
  auVar42._6_2_ = -(ushort)(0 < auVar43._6_2_);
  auVar42._8_2_ = -(ushort)(0 < auVar43._8_2_);
  auVar42._10_2_ = -(ushort)(0 < auVar43._10_2_);
  auVar42._12_2_ = -(ushort)(0 < auVar43._12_2_);
  auVar42._14_2_ = -(ushort)(0 < auVar43._14_2_);
  auVar41._0_2_ = -(ushort)(0 < auVar24._0_2_);
  auVar41._2_2_ = -(ushort)(0 < auVar24._2_2_);
  auVar41._4_2_ = -(ushort)(0 < auVar24._4_2_);
  auVar41._6_2_ = -(ushort)(0 < auVar24._6_2_);
  auVar41._8_2_ = -(ushort)(0 < auVar24._8_2_);
  auVar41._10_2_ = -(ushort)(0 < auVar24._10_2_);
  auVar41._12_2_ = -(ushort)(0 < auVar24._12_2_);
  auVar41._14_2_ = -(ushort)(0 < auVar24._14_2_);
  auVar41 = packsswb(auVar42,auVar41);
  auVar25._8_4_ = 0xa0d0c09;
  auVar25._0_8_ = 0x603020508040100;
  auVar25._12_4_ = 0xf0e0b07;
  auVar25 = pshufb(auVar41,auVar25);
  uVar5 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
  iVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  cVar22 = (char)iVar4 + '\x01';
  if (uVar5 == 0) {
    cVar22 = '\0';
  }
  *(char *)param_2[5] = cVar22;
  return;
}




/* FUN_18077a360 @ 0x18077a360 */

void FUN_18077a360(longlong param_1,longlong *param_2)

{
  short *psVar1;
  short *psVar2;
  longlong lVar3;
  bool bVar4;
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
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short *psVar21;
  short *psVar22;
  undefined1 uVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  undefined1 auVar32 [16];
  short sVar33;
  short sVar34;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  undefined1 auVar35 [16];
  short sVar49;
  undefined1 auVar36 [16];
  short sVar50;
  short sVar51;
  short sVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  short sVar58;
  undefined1 auVar52 [16];
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  undefined1 in_XMM5 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  
  psVar1 = *(short **)(param_1 + 0x30);
  auVar52 = **(undefined1 (**) [16])(param_1 + 8);
  auVar35 = (*(undefined1 (**) [16])(param_1 + 8))[1];
  psVar2 = (short *)param_2[3];
  auVar64 = psraw(auVar52,0xf);
  auVar65 = psraw(auVar35,0xf);
  auVar52 = auVar64 ^ auVar52;
  sVar5 = *psVar2;
  sVar6 = psVar2[1];
  sVar7 = psVar2[2];
  sVar8 = psVar2[3];
  sVar9 = psVar2[4];
  sVar10 = psVar2[5];
  sVar11 = psVar2[6];
  sVar12 = psVar2[7];
  sVar51 = auVar52._0_2_ - auVar64._0_2_;
  sVar53 = auVar52._2_2_ - auVar64._2_2_;
  sVar54 = auVar52._4_2_ - auVar64._4_2_;
  sVar55 = auVar52._6_2_ - auVar64._6_2_;
  sVar56 = auVar52._8_2_ - auVar64._8_2_;
  sVar57 = auVar52._10_2_ - auVar64._10_2_;
  sVar58 = auVar52._12_2_ - auVar64._12_2_;
  sVar59 = auVar52._14_2_ - auVar64._14_2_;
  sVar13 = psVar2[8];
  sVar14 = psVar2[9];
  sVar15 = psVar2[10];
  sVar16 = psVar2[0xb];
  sVar17 = psVar2[0xc];
  sVar18 = psVar2[0xd];
  sVar19 = psVar2[0xe];
  sVar20 = psVar2[0xf];
  auVar35 = auVar65 ^ auVar35;
  sVar33 = auVar35._0_2_ - auVar65._0_2_;
  sVar37 = auVar35._2_2_ - auVar65._2_2_;
  sVar39 = auVar35._4_2_ - auVar65._4_2_;
  sVar41 = auVar35._6_2_ - auVar65._6_2_;
  sVar43 = auVar35._8_2_ - auVar65._8_2_;
  sVar45 = auVar35._10_2_ - auVar65._10_2_;
  sVar47 = auVar35._12_2_ - auVar65._12_2_;
  sVar49 = auVar35._14_2_ - auVar65._14_2_;
  psVar2 = *(short **)(param_1 + 0x28);
  auVar52 = pshuflw(in_XMM5,ZEXT416((uint)(int)*(short *)(param_1 + 0x40)),0);
  sVar63 = auVar52._6_2_;
  sVar62 = auVar52._4_2_;
  sVar61 = auVar52._2_2_;
  sVar60 = auVar52._0_2_;
  psVar22 = *(short **)(param_1 + 0x38);
  auVar52._0_2_ = *psVar22 + sVar51;
  auVar52._2_2_ = psVar22[1] + sVar53;
  auVar52._4_2_ = psVar22[2] + sVar54;
  auVar52._6_2_ = psVar22[3] + sVar55;
  auVar52._8_2_ = psVar22[4] + sVar56;
  auVar52._10_2_ = psVar22[5] + sVar57;
  auVar52._12_2_ = psVar22[6] + sVar58;
  auVar52._14_2_ = psVar22[7] + sVar59;
  auVar32._0_2_ = psVar22[8] + sVar33;
  auVar32._2_2_ = psVar22[9] + sVar37;
  auVar32._4_2_ = psVar22[10] + sVar39;
  auVar32._6_2_ = psVar22[0xb] + sVar41;
  auVar32._8_2_ = psVar22[0xc] + sVar43;
  auVar32._10_2_ = psVar22[0xd] + sVar45;
  auVar32._12_2_ = psVar22[0xe] + sVar47;
  auVar32._14_2_ = psVar22[0xf] + sVar49;
  auVar35 = pmulhw(**(undefined1 (**) [16])(param_1 + 0x10),auVar52);
  auVar36._0_2_ = auVar35._0_2_ + auVar52._0_2_;
  auVar36._2_2_ = auVar35._2_2_ + auVar52._2_2_;
  auVar36._4_2_ = auVar35._4_2_ + auVar52._4_2_;
  auVar36._6_2_ = auVar35._6_2_ + auVar52._6_2_;
  auVar36._8_2_ = auVar35._8_2_ + auVar52._8_2_;
  auVar36._10_2_ = auVar35._10_2_ + auVar52._10_2_;
  auVar36._12_2_ = auVar35._12_2_ + auVar52._12_2_;
  auVar36._14_2_ = auVar35._14_2_ + auVar52._14_2_;
  auVar36 = pmulhw(auVar36,**(undefined1 (**) [16])(param_1 + 0x20));
  auVar52 = pmulhw((*(undefined1 (**) [16])(param_1 + 0x10))[1],auVar32);
  auVar36 = auVar36 ^ auVar64;
  auVar35._0_2_ = auVar52._0_2_ + auVar32._0_2_;
  auVar35._2_2_ = auVar52._2_2_ + auVar32._2_2_;
  auVar35._4_2_ = auVar52._4_2_ + auVar32._4_2_;
  auVar35._6_2_ = auVar52._6_2_ + auVar32._6_2_;
  auVar35._8_2_ = auVar52._8_2_ + auVar32._8_2_;
  auVar35._10_2_ = auVar52._10_2_ + auVar32._10_2_;
  auVar35._12_2_ = auVar52._12_2_ + auVar32._12_2_;
  auVar35._14_2_ = auVar52._14_2_ + auVar32._14_2_;
  auVar52 = pmulhw(auVar35,(*(undefined1 (**) [16])(param_1 + 0x20))[1]);
  sVar34 = auVar36._0_2_ - auVar64._0_2_;
  sVar38 = auVar36._2_2_ - auVar64._2_2_;
  sVar40 = auVar36._4_2_ - auVar64._4_2_;
  sVar42 = auVar36._6_2_ - auVar64._6_2_;
  sVar44 = auVar36._8_2_ - auVar64._8_2_;
  sVar46 = auVar36._10_2_ - auVar64._10_2_;
  sVar48 = auVar36._12_2_ - auVar64._12_2_;
  sVar50 = auVar36._14_2_ - auVar64._14_2_;
  bVar4 = *psVar1 <= (short)(sVar51 - (*psVar2 + sVar60));
  auVar52 = auVar52 ^ auVar65;
  sVar24 = auVar52._0_2_ - auVar65._0_2_;
  sVar25 = auVar52._2_2_ - auVar65._2_2_;
  sVar26 = auVar52._4_2_ - auVar65._4_2_;
  sVar27 = auVar52._6_2_ - auVar65._6_2_;
  sVar28 = auVar52._8_2_ - auVar65._8_2_;
  sVar29 = auVar52._10_2_ - auVar65._10_2_;
  sVar30 = auVar52._12_2_ - auVar65._12_2_;
  sVar31 = auVar52._14_2_ - auVar65._14_2_;
  psVar22 = psVar1 + 1;
  sVar51 = 0;
  if (bVar4 && sVar34 != 0) {
    psVar22 = psVar1;
    sVar51 = sVar34;
  }
  uVar23 = bVar4 && sVar34 != 0;
  psVar21 = psVar22 + 1;
  sVar34 = 0;
  if (*psVar22 <= (short)(sVar53 - (psVar2[1] + sVar60)) && sVar38 != 0) {
    uVar23 = 2;
    psVar21 = psVar1;
    sVar34 = sVar38;
  }
  psVar22 = psVar21 + 1;
  sVar38 = 0;
  if (*psVar21 <= (short)(sVar56 - (psVar2[4] + sVar62)) && sVar44 != 0) {
    uVar23 = 3;
    psVar22 = psVar1;
    sVar38 = sVar44;
  }
  psVar21 = psVar22 + 1;
  sVar44 = 0;
  if (*psVar22 <= (short)(sVar33 - (psVar2[8] + sVar60)) && sVar24 != 0) {
    uVar23 = 4;
    psVar21 = psVar1;
    sVar44 = sVar24;
  }
  psVar22 = psVar21 + 1;
  sVar24 = 0;
  if (*psVar21 <= (short)(sVar57 - (psVar2[5] + sVar62)) && sVar46 != 0) {
    uVar23 = 5;
    psVar22 = psVar1;
    sVar24 = sVar46;
  }
  psVar21 = psVar22 + 1;
  sVar33 = 0;
  if (*psVar22 <= (short)(sVar54 - (psVar2[2] + sVar61)) && sVar40 != 0) {
    uVar23 = 6;
    psVar21 = psVar1;
    sVar33 = sVar40;
  }
  psVar22 = psVar21 + 1;
  sVar40 = 0;
  if (*psVar21 <= (short)(sVar55 - (psVar2[3] + sVar61)) && sVar42 != 0) {
    uVar23 = 7;
    psVar22 = psVar1;
    sVar40 = sVar42;
  }
  psVar21 = psVar22 + 1;
  sVar42 = 0;
  if (*psVar22 <= (short)(sVar58 - (psVar2[6] + sVar63)) && sVar48 != 0) {
    uVar23 = 8;
    psVar21 = psVar1;
    sVar42 = sVar48;
  }
  psVar22 = psVar21 + 1;
  sVar46 = 0;
  if (*psVar21 <= (short)(sVar37 - (psVar2[9] + sVar60)) && sVar25 != 0) {
    uVar23 = 9;
    psVar22 = psVar1;
    sVar46 = sVar25;
  }
  psVar21 = psVar22 + 1;
  sVar25 = 0;
  if (*psVar22 <= (short)(sVar43 - (psVar2[0xc] + sVar62)) && sVar28 != 0) {
    uVar23 = 10;
    psVar21 = psVar1;
    sVar25 = sVar28;
  }
  psVar22 = psVar21 + 1;
  sVar28 = 0;
  if (*psVar21 <= (short)(sVar45 - (psVar2[0xd] + sVar62)) && sVar29 != 0) {
    uVar23 = 0xb;
    psVar22 = psVar1;
    sVar28 = sVar29;
  }
  psVar21 = psVar22 + 1;
  sVar29 = 0;
  if (*psVar22 <= (short)(sVar39 - (psVar2[10] + sVar61)) && sVar26 != 0) {
    uVar23 = 0xc;
    psVar21 = psVar1;
    sVar29 = sVar26;
  }
  psVar22 = psVar21 + 1;
  sVar26 = 0;
  if (*psVar21 <= (short)(sVar59 - (psVar2[7] + sVar63)) && sVar50 != 0) {
    uVar23 = 0xd;
    psVar22 = psVar1;
    sVar26 = sVar50;
  }
  psVar21 = psVar22 + 1;
  sVar37 = 0;
  if (*psVar22 <= (short)(sVar41 - (psVar2[0xb] + sVar61)) && sVar27 != 0) {
    uVar23 = 0xe;
    psVar21 = psVar1;
    sVar37 = sVar27;
  }
  psVar22 = psVar21 + 1;
  sVar27 = 0;
  if (*psVar21 <= (short)(sVar47 - (psVar2[0xe] + sVar63)) && sVar30 != 0) {
    uVar23 = 0xf;
    psVar22 = psVar1;
    sVar27 = sVar30;
  }
  sVar30 = 0;
  if (*psVar22 <= (short)(sVar49 - (psVar2[0xf] + sVar63)) && sVar31 != 0) {
    uVar23 = 0x10;
    sVar30 = sVar31;
  }
  psVar1 = (short *)*param_2;
  *psVar1 = sVar51;
  psVar1[1] = sVar34;
  psVar1[2] = sVar33;
  psVar1[3] = sVar40;
  psVar1[4] = sVar38;
  psVar1[5] = sVar24;
  psVar1[6] = sVar42;
  psVar1[7] = sVar26;
  lVar3 = *param_2;
  *(short *)(lVar3 + 0x10) = sVar44;
  *(short *)(lVar3 + 0x12) = sVar46;
  *(short *)(lVar3 + 0x14) = sVar29;
  *(short *)(lVar3 + 0x16) = sVar37;
  *(short *)(lVar3 + 0x18) = sVar25;
  *(short *)(lVar3 + 0x1a) = sVar28;
  *(short *)(lVar3 + 0x1c) = sVar27;
  *(short *)(lVar3 + 0x1e) = sVar30;
  psVar1 = (short *)param_2[1];
  *psVar1 = sVar51 * sVar5;
  psVar1[1] = sVar34 * sVar6;
  psVar1[2] = sVar33 * sVar7;
  psVar1[3] = sVar40 * sVar8;
  psVar1[4] = sVar38 * sVar9;
  psVar1[5] = sVar24 * sVar10;
  psVar1[6] = sVar42 * sVar11;
  psVar1[7] = sVar26 * sVar12;
  lVar3 = param_2[1];
  *(short *)(lVar3 + 0x10) = sVar44 * sVar13;
  *(short *)(lVar3 + 0x12) = sVar46 * sVar14;
  *(short *)(lVar3 + 0x14) = sVar29 * sVar15;
  *(short *)(lVar3 + 0x16) = sVar37 * sVar16;
  *(short *)(lVar3 + 0x18) = sVar25 * sVar17;
  *(short *)(lVar3 + 0x1a) = sVar28 * sVar18;
  *(short *)(lVar3 + 0x1c) = sVar27 * sVar19;
  *(short *)(lVar3 + 0x1e) = sVar30 * sVar20;
  *(undefined1 *)param_2[5] = uVar23;
  return;
}




/* FUN_18077a800 @ 0x18077a800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077a800(longlong param_1,int param_2,int param_3,int param_4,undefined8 param_5,
                  undefined4 param_6)

{
  undefined1 auStack_4e8 [32];
  undefined4 local_4c8;
  undefined *local_4c0;
  undefined *local_4b8;
  undefined *local_4b0;
  undefined1 local_4a8 [64];
  undefined1 local_468 [1088];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_4e8;
  if (param_3 == 0) {
    local_4c8 = 0x20;
    simd_zero_extend_bytes_to_words(param_1 - param_2 * 2,local_4a8,param_2,0x15);
  }
  else {
    local_4b8 = &DAT_180eb0670 + (longlong)param_3 * 0x60;
    if (param_4 == 0) {
      local_4c8 = 0x10;
      local_4c0 = local_4b8;
      image_filter_horizontal_16_packed(param_1,param_2,param_5,param_6);
      return;
    }
    local_4c0 = (undefined *)CONCAT44(local_4c0._4_4_,0x20);
    local_4c8 = 0x15;
    image_filter_horizontal_16_strided(param_1 - param_2 * 2,local_4a8,param_2,1);
  }
  local_4b0 = &DAT_180eb0670 + (longlong)param_4 * 0x60;
  local_4b8 = (undefined *)CONCAT44(local_4b8._4_4_,param_6);
  local_4c0 = (undefined *)CONCAT44(local_4c0._4_4_,0x10);
  local_4c8 = 0x10;
  image_filter_vertical_16(local_468,param_5,param_6,0x20);
  return;
}




/* FUN_18077a940 @ 0x18077a940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077a940(longlong param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
                  undefined4 param_6)

{
  undefined1 auStack_298 [32];
  undefined4 local_278;
  int local_270;
  undefined1 local_268 [576];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  if (param_3 == 0) {
    if (param_4 == 0) {
      copy_pixel_block_strided(param_1,param_2,param_5,param_6);
    }
    else {
      local_278 = 0x10;
      local_270 = param_4;
      simd_color_transform_5tap_2x(param_1 - (int)param_2 * 2);
    }
  }
  else {
    local_270 = param_3;
    if (param_4 == 0) {
      local_278 = 0x10;
      simd_color_transform_3tap_2x(param_1,param_2,param_5,param_6);
    }
    else {
      local_278 = 0x15;
      simd_color_transform_3tap_2x(param_1 - (int)param_2 * 2,param_2,local_268,0x10);
      local_278 = 0x10;
      local_270 = param_4;
      simd_color_transform_5tap_2x(local_268,0x10,param_5,param_6);
    }
  }
  return;
}




/* FUN_18077aa30 @ 0x18077aa30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077aa30(longlong param_1,int param_2,int param_3,int param_4,undefined8 param_5,
                  undefined4 param_6)

{
  undefined1 auStack_268 [32];
  undefined4 local_248;
  undefined4 local_240;
  undefined *local_238;
  undefined *local_230;
  undefined1 local_228 [16];
  undefined1 local_218 [496];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_238 = &DAT_180eb0670 + (longlong)param_3 * 0x60;
  local_240 = 8;
  local_248 = 9;
  filter_h_6tap_bgra(param_1 - param_2 * 2,local_228,param_2,1);
  local_230 = &DAT_180eb0670 + (longlong)param_4 * 0x60;
  local_238 = (undefined *)CONCAT44(local_238._4_4_,4);
  local_240 = 4;
  local_248 = 4;
  filter_v_6tap_bgra(local_218,param_5,param_6,8);
  return;
}




/* FUN_18077ab10 @ 0x18077ab10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077ab10(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 *param_5,
                  int param_6)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  int local_60;
  undefined1 local_58 [48];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  lVar1 = (longlong)param_6;
  if (param_3 == 0) {
    if (param_4 == 0) {
      puVar2 = param_1 + param_2;
      *param_5 = *param_1;
      param_5[1] = param_1[1];
      param_5[2] = param_1[2];
      param_5[3] = param_1[3];
      param_5 = param_5 + lVar1;
      *param_5 = *puVar2;
      param_5[1] = puVar2[1];
      param_5[2] = puVar2[2];
      puVar3 = puVar2 + param_2;
      param_5[3] = puVar2[3];
      param_5 = param_5 + lVar1;
      *param_5 = *puVar3;
      param_5[1] = puVar3[1];
      param_5[2] = puVar3[2];
      param_5[3] = puVar3[3];
      param_5 = param_5 + lVar1;
      puVar3 = puVar3 + param_2;
      *param_5 = *puVar3;
      param_5[1] = puVar3[1];
      param_5[2] = puVar3[2];
      param_5[3] = puVar3[3];
    }
    else {
      local_68 = 4;
      local_60 = param_4;
      simd_color_transform_3tap_4byte((longlong)param_1 - (longlong)(param_2 * 2),param_2,param_5,param_6);
    }
  }
  else {
    local_60 = param_3;
    if (param_4 == 0) {
      local_68 = 4;
      simd_color_transform_3tap_4out(param_1,param_2,param_5,param_6);
    }
    else {
      local_68 = 9;
      simd_color_transform_3tap_4out((longlong)param_1 - (longlong)(param_2 * 2),param_2,local_58,4);
      local_68 = 4;
      local_60 = param_4;
      simd_color_transform_3tap_4byte(local_58,4,param_5,param_6);
    }
  }
  return;
}




/* FUN_18077ac90 @ 0x18077ac90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077ac90(longlong param_1,int param_2,int param_3,int param_4,undefined8 param_5,
                  undefined4 param_6)

{
  undefined1 auStack_268 [32];
  undefined4 local_248;
  undefined *local_240;
  undefined *local_238;
  undefined *local_230;
  undefined1 local_228 [32];
  undefined1 local_208 [480];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  if (param_3 == 0) {
    local_240 = &DAT_180eb0670 + (longlong)param_4 * 0x60;
    local_248 = 4;
    simd_pixel_blend_6tap(param_1 - param_2 * 2,param_2,param_5,param_6);
  }
  else {
    local_238 = &DAT_180eb0670 + (longlong)param_3 * 0x60;
    if (param_4 == 0) {
      local_248 = 4;
      local_240 = local_238;
      image_filter_horizontal_8_packed(param_1,param_2,param_5,param_6);
    }
    else {
      local_240._0_4_ = 0x10;
      local_248 = 9;
      image_filter_horizontal_8_strided(param_1 - param_2 * 2,local_228,param_2,1);
      local_230 = &DAT_180eb0670 + (longlong)param_4 * 0x60;
      local_238 = (undefined *)CONCAT44(local_238._4_4_,param_6);
      local_240 = (undefined *)CONCAT44(local_240._4_4_,4);
      local_248 = 8;
      image_filter_vertical_8(local_208,param_5,param_6,0x10);
    }
  }
  return;
}




/* FUN_18077add0 @ 0x18077add0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077add0(longlong param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
                  undefined4 param_6)

{
  undefined1 auStack_158 [32];
  undefined4 local_138;
  int local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_3 == 0) {
    if (param_4 == 0) {
      copy_row32_strided(param_1,param_2,param_5,param_6);
    }
    else {
      local_138 = 4;
      local_130 = param_4;
      simd_color_transform_5tap(param_1 - (int)param_2 * 2);
    }
  }
  else {
    local_130 = param_3;
    if (param_4 == 0) {
      local_138 = 4;
      simd_color_transform_3tap_8out(param_1,param_2,param_5,param_6);
    }
    else {
      local_138 = 9;
      simd_color_transform_3tap_8out(param_1 - (int)param_2 * 2,param_2,local_128,8);
      local_138 = 4;
      local_130 = param_4;
      simd_color_transform_5tap(local_128,8,param_5,param_6);
    }
  }
  return;
}




/* FUN_18077aec0 @ 0x18077aec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077aec0(longlong param_1,int param_2,int param_3,int param_4,undefined8 param_5,
                  undefined4 param_6)

{
  undefined1 auStack_268 [32];
  undefined4 local_248;
  undefined *local_240;
  undefined *local_238;
  undefined *local_230;
  undefined1 local_228 [32];
  undefined1 local_208 [480];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  if (param_3 == 0) {
    local_240 = &DAT_180eb0670 + (longlong)param_4 * 0x60;
    local_248 = 8;
    simd_pixel_blend_6tap(param_1 - param_2 * 2,param_2,param_5,param_6);
  }
  else {
    local_238 = &DAT_180eb0670 + (longlong)param_3 * 0x60;
    if (param_4 == 0) {
      local_248 = 8;
      local_240 = local_238;
      image_filter_horizontal_8_packed(param_1,param_2,param_5,param_6);
    }
    else {
      local_240._0_4_ = 0x10;
      local_248 = 0xd;
      image_filter_horizontal_8_strided(param_1 - param_2 * 2,local_228,param_2,1);
      local_230 = &DAT_180eb0670 + (longlong)param_4 * 0x60;
      local_238 = (undefined *)CONCAT44(local_238._4_4_,param_6);
      local_240 = (undefined *)CONCAT44(local_240._4_4_,8);
      local_248 = 8;
      image_filter_vertical_8(local_208,param_5,param_6,0x10);
    }
  }
  return;
}




/* FUN_18077b000 @ 0x18077b000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077b000(longlong param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
                  undefined4 param_6)

{
  undefined1 auStack_158 [32];
  undefined4 local_138;
  int local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_3 == 0) {
    if (param_4 == 0) {
      copy_small_block_strided(param_1,param_2,param_5,param_6);
    }
    else {
      local_138 = 8;
      local_130 = param_4;
      simd_color_transform_5tap(param_1 - (int)param_2 * 2);
    }
  }
  else {
    local_130 = param_3;
    if (param_4 == 0) {
      local_138 = 8;
      simd_color_transform_3tap_8out(param_1,param_2,param_5,param_6);
    }
    else {
      local_138 = 0xd;
      simd_color_transform_3tap_8out(param_1 - (int)param_2 * 2,param_2,local_128,8);
      local_138 = 8;
      local_130 = param_4;
      simd_color_transform_5tap(local_128,8,param_5,param_6);
    }
  }
  return;
}




/* FUN_18077b0f0 @ 0x18077b0f0 */

void FUN_18077b0f0(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  short *param_5)

{
  ulonglong uVar1;
  uint in_stack_00000048;
  undefined4 in_stack_00000050;
  
  if (((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        scale_8tap_blend_16px_v(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        scale_2tap_blend_8px_row(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        scale_2tap_blend_4px(param_1 + param_3,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        scale_8byte_8tap_blend_dual(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        scale_8byte_8tap_blend(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        scale_bgra_8tap_blend(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077b320 @ 0x18077b320 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077b320(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  short *param_5,undefined4 param_6,short *param_7,undefined4 param_8,
                  undefined4 param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 auStackX_10 [24];
  undefined1 auStack_1268 [32];
  short *local_1248;
  undefined4 local_1240;
  short *local_1238;
  undefined4 local_1230;
  undefined4 local_1228;
  int local_1220;
  undefined1 local_1218 [4544];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x18077b337;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1268;
  if ((((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) &&
     (((*param_7 == 0 && (param_7[1] == 0)) && (param_7[2] == 0)))) {
    local_1220 = param_10 + 1;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077b700(param_1,param_2,local_1218,0x40);
    puVar1 = auStackX_10;
  }
  else {
    local_1220 = param_10 + 7;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077b700(param_1 + param_2 * -3,param_2,local_1218,0x40);
    puVar1 = &stack0x000000d0;
  }
  local_1220 = param_10;
  local_1228 = param_9;
  local_1230 = param_8;
  local_1238 = param_7;
  local_1240 = param_6;
  local_1248 = param_5;
  FUN_18077b490(puVar1 + -0x1228,0x40,param_3,param_4);
  return;
}




/* FUN_18077b490 @ 0x18077b490 */

void FUN_18077b490(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,short *param_7,undefined8 param_8,
                  uint param_9,undefined4 param_10)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (((*param_7 == 0) && (param_7[1] == 0)) && (param_7[2] == 0)) {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      do {
        scale_8tap_blend_16px(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        scale_2tap_blend_8px(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        scale_bgra_2tap_blend(param_1 + param_3,param_2,param_3,param_4,param_10,param_7);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      lVar2 = param_1 + param_2 * -3;
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      param_1 = param_1 + uVar1 * 0x10;
      do {
        blur_vertical_8tap_blend_16(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      lVar2 = param_1 + param_2 * -3;
      param_1 = param_1 + uVar1 * 8;
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        blur_vertical_8tap_blend_8(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 + param_2 * -3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        convolve_8tap_bgra_blend(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077b700 @ 0x18077b700 */

void FUN_18077b700(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  short *param_5)

{
  ulonglong uVar1;
  uint in_stack_00000048;
  undefined4 in_stack_00000050;
  
  if (((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        scale_8tap_store_16px(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        scale_2tap_store_8px(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        scale_2tap_store_4px(param_1 + param_3,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        blur_horizontal_8tap_16(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        blur_horizontal_8tap_8(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        blur_horizontal_8tap_4(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077b930 @ 0x18077b930 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077b930(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  short *param_5,undefined4 param_6,short *param_7,undefined4 param_8,
                  undefined4 param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 auStackX_10 [24];
  undefined1 auStack_1268 [32];
  short *local_1248;
  undefined4 local_1240;
  short *local_1238;
  undefined4 local_1230;
  undefined4 local_1228;
  int local_1220;
  undefined1 local_1218 [4544];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x18077b947;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1268;
  if ((((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) &&
     (((*param_7 == 0 && (param_7[1] == 0)) && (param_7[2] == 0)))) {
    local_1220 = param_10 + 1;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077b700(param_1,param_2,local_1218,0x40);
    puVar1 = auStackX_10;
  }
  else {
    local_1220 = param_10 + 7;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077b700(param_1 + param_2 * -3,param_2,local_1218,0x40);
    puVar1 = &stack0x000000d0;
  }
  local_1220 = param_10;
  local_1228 = param_9;
  local_1230 = param_8;
  local_1238 = param_7;
  local_1240 = param_6;
  local_1248 = param_5;
  FUN_18077baa0(puVar1 + -0x1228,0x40,param_3,param_4);
  return;
}




/* FUN_18077baa0 @ 0x18077baa0 */

void FUN_18077baa0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,short *param_7,undefined8 param_8,
                  uint param_9,undefined4 param_10)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (((*param_7 == 0) && (param_7[1] == 0)) && (param_7[2] == 0)) {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      do {
        scale_16byte_2tap(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        scale_8byte_2tap(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        scale_bgra_2tap(param_1 + param_3,param_2,param_3,param_4,param_10,param_7);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      lVar2 = param_1 + param_2 * -3;
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      param_1 = param_1 + uVar1 * 0x10;
      do {
        convolve_8tap_2px_x2(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      lVar2 = param_1 + param_2 * -3;
      param_1 = param_1 + uVar1 * 8;
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        convolve_8tap_2px(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 + param_2 * -3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        convolve_8tap_bgra(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077bd10 @ 0x18077bd10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077bd10(ulonglong *param_1,longlong param_2,undefined8 *param_3,
                  undefined1 (*param_4) [16])

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  short sVar17;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  undefined1 auVar18 [16];
  short sVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  
  uVar1 = *(undefined8 *)((longlong)param_1 + param_2);
  uVar2 = *(ulonglong *)((longlong)param_1 + param_2 * 2);
  uVar3 = *(ulonglong *)((longlong)param_1 + param_2 * 4);
  auVar41 = *param_4;
  uVar4 = *param_1;
  auVar45._8_4_ = 0;
  auVar45._0_8_ = uVar4;
  auVar45._12_2_ = (short)(uVar4 >> 0x30);
  auVar45._14_2_ = (short)((ulonglong)uVar1 >> 0x30);
  auVar44._12_4_ = auVar45._12_4_;
  auVar44._8_2_ = 0;
  auVar44._0_8_ = uVar4;
  auVar44._10_2_ = (short)((ulonglong)uVar1 >> 0x20);
  auVar43._10_6_ = auVar44._10_6_;
  auVar43._8_2_ = (short)(uVar4 >> 0x20);
  auVar43._0_8_ = uVar4;
  auVar13._4_8_ = auVar43._8_8_;
  auVar13._2_2_ = (short)((ulonglong)uVar1 >> 0x10);
  auVar13._0_2_ = (short)(uVar4 >> 0x10);
  auVar42._0_4_ = CONCAT22((short)uVar1,(short)uVar4);
  auVar42._4_12_ = auVar13;
  uVar1 = *(undefined8 *)((longlong)param_1 + param_2 * 3);
  auVar30._8_4_ = 0;
  auVar30._0_8_ = uVar2;
  auVar30._12_2_ = (short)(uVar2 >> 0x30);
  auVar30._14_2_ = (short)((ulonglong)uVar1 >> 0x30);
  auVar29._12_4_ = auVar30._12_4_;
  auVar29._8_2_ = 0;
  auVar29._0_8_ = uVar2;
  auVar29._10_2_ = (short)((ulonglong)uVar1 >> 0x20);
  auVar28._10_6_ = auVar29._10_6_;
  auVar28._8_2_ = (short)(uVar2 >> 0x20);
  auVar28._0_8_ = uVar2;
  auVar14._4_8_ = auVar28._8_8_;
  auVar14._2_2_ = (short)((ulonglong)uVar1 >> 0x10);
  auVar14._0_2_ = (short)(uVar2 >> 0x10);
  auVar35._6_2_ = (short)uVar1;
  auVar35._4_2_ = (short)uVar2;
  uVar1 = *(undefined8 *)((longlong)param_1 + param_2 * 5);
  uVar2 = *(ulonglong *)((longlong)param_1 + param_2 * 6);
  auVar39._8_4_ = 0;
  auVar39._0_8_ = uVar3;
  auVar39._12_2_ = (short)(uVar3 >> 0x30);
  auVar39._14_2_ = (short)((ulonglong)uVar1 >> 0x30);
  auVar38._12_4_ = auVar39._12_4_;
  auVar38._8_2_ = 0;
  auVar38._0_8_ = uVar3;
  auVar38._10_2_ = (short)((ulonglong)uVar1 >> 0x20);
  auVar37._10_6_ = auVar38._10_6_;
  auVar37._8_2_ = (short)(uVar3 >> 0x20);
  auVar37._0_8_ = uVar3;
  auVar15._4_8_ = auVar37._8_8_;
  auVar15._2_2_ = (short)((ulonglong)uVar1 >> 0x10);
  auVar15._0_2_ = (short)(uVar3 >> 0x10);
  auVar36._0_4_ = CONCAT22((short)uVar1,(short)uVar3);
  auVar36._4_12_ = auVar15;
  auVar46._0_8_ = CONCAT44(auVar28._8_4_,auVar43._8_4_);
  auVar46._8_4_ = auVar44._12_4_;
  auVar46._12_4_ = auVar29._12_4_;
  auVar34._0_8_ = auVar42._0_8_;
  auVar34._8_4_ = auVar13._0_4_;
  auVar34._12_4_ = auVar14._0_4_;
  auVar35._0_4_ = auVar42._0_4_;
  uVar1 = *(undefined8 *)(param_2 * 7 + (longlong)param_1);
  auVar18._8_4_ = 0;
  auVar18._0_8_ = uVar2;
  auVar18._12_2_ = (short)(uVar2 >> 0x30);
  auVar18._14_2_ = (short)((ulonglong)uVar1 >> 0x30);
  auVar33._12_4_ = auVar18._12_4_;
  auVar33._8_2_ = 0;
  auVar33._0_8_ = uVar2;
  auVar33._10_2_ = (short)((ulonglong)uVar1 >> 0x20);
  auVar26._10_6_ = auVar33._10_6_;
  auVar26._8_2_ = (short)(uVar2 >> 0x20);
  auVar26._0_8_ = uVar2;
  auVar16._4_8_ = auVar26._8_8_;
  auVar16._2_2_ = (short)((ulonglong)uVar1 >> 0x10);
  auVar16._0_2_ = (short)(uVar2 >> 0x10);
  auVar35._14_2_ = (short)uVar1;
  auVar35._12_2_ = (short)uVar2;
  auVar18 = pshufb(auVar41,_DAT_180a2bf70);
  auVar31._0_8_ = auVar36._0_8_;
  auVar31._8_4_ = auVar15._0_4_;
  auVar31._12_4_ = auVar16._0_4_;
  auVar35._8_4_ = auVar36._0_4_;
  auVar40._0_8_ = CONCAT44(auVar26._8_4_,auVar37._8_4_);
  auVar40._8_4_ = auVar38._12_4_;
  auVar40._12_4_ = auVar33._12_4_;
  auVar47._8_8_ = auVar40._8_8_;
  auVar47._0_8_ = auVar46._8_8_;
  auVar48._8_8_ = auVar40._0_8_;
  auVar48._0_8_ = auVar46._0_8_;
  auVar32._8_8_ = auVar31._8_8_;
  auVar32._0_8_ = auVar34._8_8_;
  auVar33 = pmaddubsw(auVar32,auVar18);
  auVar18 = pshufb(auVar41,_DAT_180a2bf90);
  auVar26 = pmaddubsw(auVar48,auVar18);
  auVar18 = pshufb(auVar41,_DAT_180a2bfa0);
  auVar41 = pshufb(auVar41,_DAT_180a2bf40);
  auVar48 = pmaddubsw(auVar47,auVar18);
  auVar18 = pmaddubsw(auVar35,auVar41);
  sVar5 = auVar33._0_2_;
  sVar17 = auVar26._0_2_;
  auVar41._0_2_ = (ushort)(sVar5 < sVar17) * sVar5 | (ushort)(sVar5 >= sVar17) * sVar17;
  sVar6 = auVar33._2_2_;
  sVar19 = auVar26._2_2_;
  auVar41._2_2_ = (ushort)(sVar6 < sVar19) * sVar6 | (ushort)(sVar6 >= sVar19) * sVar19;
  sVar7 = auVar33._4_2_;
  sVar20 = auVar26._4_2_;
  auVar41._4_2_ = (ushort)(sVar7 < sVar20) * sVar7 | (ushort)(sVar7 >= sVar20) * sVar20;
  sVar8 = auVar33._6_2_;
  sVar21 = auVar26._6_2_;
  auVar41._6_2_ = (ushort)(sVar8 < sVar21) * sVar8 | (ushort)(sVar8 >= sVar21) * sVar21;
  sVar9 = auVar33._8_2_;
  sVar22 = auVar26._8_2_;
  auVar41._8_2_ = (ushort)(sVar9 < sVar22) * sVar9 | (ushort)(sVar9 >= sVar22) * sVar22;
  sVar10 = auVar33._10_2_;
  sVar23 = auVar26._10_2_;
  auVar41._10_2_ = (ushort)(sVar10 < sVar23) * sVar10 | (ushort)(sVar10 >= sVar23) * sVar23;
  sVar11 = auVar33._12_2_;
  sVar24 = auVar26._12_2_;
  sVar25 = auVar26._14_2_;
  auVar41._12_2_ = (ushort)(sVar11 < sVar24) * sVar11 | (ushort)(sVar11 >= sVar24) * sVar24;
  sVar12 = auVar33._14_2_;
  auVar41._14_2_ = (ushort)(sVar12 < sVar25) * sVar12 | (ushort)(sVar12 >= sVar25) * sVar25;
  auVar27._0_2_ = (ushort)(sVar17 < sVar5) * sVar5 | (ushort)(sVar17 >= sVar5) * sVar17;
  auVar27._2_2_ = (ushort)(sVar19 < sVar6) * sVar6 | (ushort)(sVar19 >= sVar6) * sVar19;
  auVar27._4_2_ = (ushort)(sVar20 < sVar7) * sVar7 | (ushort)(sVar20 >= sVar7) * sVar20;
  auVar27._6_2_ = (ushort)(sVar21 < sVar8) * sVar8 | (ushort)(sVar21 >= sVar8) * sVar21;
  auVar27._8_2_ = (ushort)(sVar22 < sVar9) * sVar9 | (ushort)(sVar22 >= sVar9) * sVar22;
  auVar27._10_2_ = (ushort)(sVar23 < sVar10) * sVar10 | (ushort)(sVar23 >= sVar10) * sVar23;
  auVar27._12_2_ = (ushort)(sVar24 < sVar11) * sVar11 | (ushort)(sVar24 >= sVar11) * sVar24;
  auVar27._14_2_ = (ushort)(sVar25 < sVar12) * sVar12 | (ushort)(sVar25 >= sVar12) * sVar25;
  auVar18 = paddsw(auVar48,auVar18);
  auVar41 = paddsw(auVar18,auVar41);
  auVar41 = paddsw(auVar41,auVar27);
  auVar41 = pmulhrsw(auVar41,_DAT_180a2bf30);
  sVar5 = auVar41._0_2_;
  sVar6 = auVar41._2_2_;
  sVar7 = auVar41._4_2_;
  sVar8 = auVar41._6_2_;
  sVar9 = auVar41._8_2_;
  sVar10 = auVar41._10_2_;
  sVar11 = auVar41._12_2_;
  sVar12 = auVar41._14_2_;
  *param_3 = CONCAT17((0 < sVar12) * (sVar12 < 0x100) * auVar41[0xe] - (0xff < sVar12),
                      CONCAT16((0 < sVar11) * (sVar11 < 0x100) * auVar41[0xc] - (0xff < sVar11),
                               CONCAT15((0 < sVar10) * (sVar10 < 0x100) * auVar41[10] -
                                        (0xff < sVar10),
                                        CONCAT14((0 < sVar9) * (sVar9 < 0x100) * auVar41[8] -
                                                 (0xff < sVar9),
                                                 CONCAT13((0 < sVar8) * (sVar8 < 0x100) * auVar41[6]
                                                          - (0xff < sVar8),
                                                          CONCAT12((0 < sVar7) * (sVar7 < 0x100) *
                                                                   auVar41[4] - (0xff < sVar7),
                                                                   CONCAT11((0 < sVar6) *
                                                                            (sVar6 < 0x100) *
                                                                            auVar41[2] -
                                                                            (0xff < sVar6),
                                                                            (0 < sVar5) *
                                                                            (sVar5 < 0x100) *
                                                                            auVar41[0] -
                                                                            (0xff < sVar5))))))));
  return;
}




/* FUN_18077be20 @ 0x18077be20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077be20(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                  int param_9,int param_10,int param_11,int param_12)

{
  undefined1 auStack_2458 [32];
  undefined8 local_2438;
  int local_2430;
  int local_2428;
  int local_2420;
  int local_2418;
  undefined1 local_2408 [192];
  undefined1 local_2348 [8960];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18077be35;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2458;
  local_2418 = ((param_12 + -1) * param_10 + param_9 >> 4) + 8;
  local_2420 = param_11;
  local_2428 = param_7;
  local_2430 = param_6;
  local_2438 = param_5;
  if (param_11 < 8) {
    FUN_18077bf60(param_1 + param_2 * -3,param_2,local_2408,0x40);
  }
  else {
    FUN_18077c200();
  }
  local_2418 = param_12;
  if (param_11 < 0x10) {
    if (param_11 == 8) {
      local_2420 = param_11;
      local_2428 = param_10;
      local_2430 = param_9;
      local_2438 = param_8;
      FUN_18077c960();
    }
    else {
      local_2420 = param_11;
      local_2428 = param_10;
      local_2430 = param_9;
      local_2438 = param_8;
      FUN_18077c7e0(local_2348,0x40,param_3,param_4);
    }
  }
  else {
    local_2420 = param_11;
    local_2428 = param_10;
    local_2430 = param_9;
    local_2438 = param_8;
    FUN_18077c530();
  }
  return;
}




/* FUN_18077bf60 @ 0x18077bf60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077bf60(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,uint param_6,int param_7,int param_8,int param_9)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined2 uVar14;
  undefined6 uVar15;
  undefined1 auVar16 [12];
  ulonglong *puVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  undefined4 *puVar22;
  short sVar23;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  undefined1 auVar24 [16];
  short sVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined2 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  
  param_1 = param_1 + -3;
  if (0 < param_9) {
    uVar18 = (ulonglong)((param_9 - 1U >> 2) + 1);
    do {
      if (0 < (longlong)param_8) {
        puVar22 = (undefined4 *)(param_3 + param_4 * 2);
        lVar20 = ((longlong)param_8 - 1U >> 2) + 1;
        uVar21 = param_6;
        do {
          lVar19 = 0;
          do {
            puVar17 = (ulonglong *)(((longlong)(int)uVar21 >> 4) + param_1);
            if ((uVar21 & 0xf) == 0) {
              *(undefined1 *)(&local_58 + lVar19) = *(undefined1 *)((longlong)puVar17 + 3);
              *(undefined1 *)((longlong)&local_58 + lVar19 * 4 + 1) =
                   *(undefined1 *)((longlong)puVar17 + param_2 + 3);
              *(undefined1 *)((longlong)&local_58 + lVar19 * 4 + 2) =
                   *(undefined1 *)((longlong)puVar17 + param_2 * 2 + 3);
              *(undefined1 *)((longlong)&local_58 + lVar19 * 4 + 3) =
                   *(undefined1 *)(param_2 * 3 + 3 + (longlong)puVar17);
            }
            else {
              uVar1 = *(undefined8 *)((longlong)puVar17 + param_2);
              uVar2 = *puVar17;
              uVar3 = *(ulonglong *)((longlong)puVar17 + param_2 * 2);
              auVar45._8_4_ = 0;
              auVar45._0_8_ = uVar2;
              auVar45._12_2_ = (short)(uVar2 >> 0x30);
              auVar45._14_2_ = (short)((ulonglong)uVar1 >> 0x30);
              auVar44._12_4_ = auVar45._12_4_;
              auVar44._8_2_ = 0;
              auVar44._0_8_ = uVar2;
              auVar44._10_2_ = (short)((ulonglong)uVar1 >> 0x20);
              auVar43._10_6_ = auVar44._10_6_;
              auVar43._8_2_ = (short)(uVar2 >> 0x20);
              auVar43._0_8_ = uVar2;
              auVar12._4_8_ = auVar43._8_8_;
              auVar12._2_2_ = (short)((ulonglong)uVar1 >> 0x10);
              auVar12._0_2_ = (short)(uVar2 >> 0x10);
              auVar42._0_4_ = CONCAT22((short)uVar1,(short)uVar2);
              auVar42._4_12_ = auVar12;
              uVar1 = *(undefined8 *)(param_2 * 3 + (longlong)puVar17);
              auVar41 = *(undefined1 (*) [16])(param_5 + (ulonglong)(uVar21 & 0xf) * 0x10);
              auVar24._8_4_ = 0;
              auVar24._0_8_ = uVar3;
              auVar24._12_2_ = (short)(uVar3 >> 0x30);
              auVar24._14_2_ = (short)((ulonglong)uVar1 >> 0x30);
              auVar40._12_4_ = auVar24._12_4_;
              auVar40._8_2_ = 0;
              auVar40._0_8_ = uVar3;
              auVar40._10_2_ = (short)((ulonglong)uVar1 >> 0x20);
              auVar32._10_6_ = auVar40._10_6_;
              auVar32._8_2_ = (short)(uVar3 >> 0x20);
              auVar32._0_8_ = uVar3;
              auVar13._4_8_ = auVar32._8_8_;
              auVar13._2_2_ = (short)((ulonglong)uVar1 >> 0x10);
              auVar13._0_2_ = (short)(uVar3 >> 0x10);
              auVar35._6_2_ = (short)uVar1;
              auVar35._4_2_ = (short)uVar3;
              auVar24 = pshufb(auVar41,_DAT_180a2bf70);
              auVar46._4_4_ = auVar32._8_4_;
              auVar46._0_4_ = auVar43._8_4_;
              auVar46._8_4_ = auVar44._12_4_;
              auVar46._12_4_ = auVar40._12_4_;
              auVar47._0_8_ = auVar42._0_8_;
              auVar47._8_4_ = auVar12._0_4_;
              auVar47._12_4_ = auVar13._0_4_;
              auVar35._8_8_ = auVar47._8_8_;
              auVar35._0_4_ = auVar42._0_4_;
              auVar39._8_8_ = 0;
              auVar39._0_8_ = auVar35._8_8_;
              auVar40 = pmaddubsw(auVar39,auVar24);
              auVar24 = pshufb(auVar41,_DAT_180a2bf90);
              auVar32 = pmaddubsw(auVar46,auVar24);
              auVar24 = pshufb(auVar41,_DAT_180a2bfa0);
              auVar41 = pshufb(auVar41,_DAT_180a2bf40);
              auVar47 = pmaddubsw(auVar46 >> 0x40,auVar24);
              auVar24 = pmaddubsw(auVar35,auVar41);
              sVar4 = auVar40._0_2_;
              sVar23 = auVar32._0_2_;
              auVar41._0_2_ = (ushort)(sVar4 < sVar23) * sVar4 | (ushort)(sVar4 >= sVar23) * sVar23;
              sVar5 = auVar40._2_2_;
              sVar25 = auVar32._2_2_;
              auVar41._2_2_ = (ushort)(sVar5 < sVar25) * sVar5 | (ushort)(sVar5 >= sVar25) * sVar25;
              sVar6 = auVar40._4_2_;
              sVar26 = auVar32._4_2_;
              auVar41._4_2_ = (ushort)(sVar6 < sVar26) * sVar6 | (ushort)(sVar6 >= sVar26) * sVar26;
              sVar7 = auVar40._6_2_;
              sVar27 = auVar32._6_2_;
              auVar41._6_2_ = (ushort)(sVar7 < sVar27) * sVar7 | (ushort)(sVar7 >= sVar27) * sVar27;
              sVar8 = auVar40._8_2_;
              sVar28 = auVar32._8_2_;
              auVar41._8_2_ = (ushort)(sVar8 < sVar28) * sVar8 | (ushort)(sVar8 >= sVar28) * sVar28;
              sVar9 = auVar40._10_2_;
              sVar29 = auVar32._10_2_;
              auVar41._10_2_ = (ushort)(sVar9 < sVar29) * sVar9 | (ushort)(sVar9 >= sVar29) * sVar29
              ;
              sVar10 = auVar40._12_2_;
              sVar30 = auVar32._12_2_;
              sVar31 = auVar32._14_2_;
              auVar41._12_2_ =
                   (ushort)(sVar10 < sVar30) * sVar10 | (ushort)(sVar10 >= sVar30) * sVar30;
              sVar11 = auVar40._14_2_;
              auVar41._14_2_ =
                   (ushort)(sVar11 < sVar31) * sVar11 | (ushort)(sVar11 >= sVar31) * sVar31;
              auVar33._0_2_ = (ushort)(sVar23 < sVar4) * sVar4 | (ushort)(sVar23 >= sVar4) * sVar23;
              auVar33._2_2_ = (ushort)(sVar25 < sVar5) * sVar5 | (ushort)(sVar25 >= sVar5) * sVar25;
              auVar33._4_2_ = (ushort)(sVar26 < sVar6) * sVar6 | (ushort)(sVar26 >= sVar6) * sVar26;
              auVar33._6_2_ = (ushort)(sVar27 < sVar7) * sVar7 | (ushort)(sVar27 >= sVar7) * sVar27;
              auVar33._8_2_ = (ushort)(sVar28 < sVar8) * sVar8 | (ushort)(sVar28 >= sVar8) * sVar28;
              auVar33._10_2_ = (ushort)(sVar29 < sVar9) * sVar9 | (ushort)(sVar29 >= sVar9) * sVar29
              ;
              auVar33._12_2_ =
                   (ushort)(sVar30 < sVar10) * sVar10 | (ushort)(sVar30 >= sVar10) * sVar30;
              auVar33._14_2_ =
                   (ushort)(sVar31 < sVar11) * sVar11 | (ushort)(sVar31 >= sVar11) * sVar31;
              auVar24 = paddsw(auVar47,auVar24);
              auVar41 = paddsw(auVar24,auVar41);
              auVar41 = paddsw(auVar41,auVar33);
              auVar41 = pmulhrsw(auVar41,_DAT_180a2bf30);
              sVar4 = auVar41._0_2_;
              sVar5 = auVar41._2_2_;
              sVar6 = auVar41._4_2_;
              sVar7 = auVar41._6_2_;
              (&local_58)[lVar19] =
                   CONCAT13((0 < sVar7) * (sVar7 < 0x100) * auVar41[6] - (0xff < sVar7),
                            CONCAT12((0 < sVar6) * (sVar6 < 0x100) * auVar41[4] - (0xff < sVar6),
                                     CONCAT11((0 < sVar5) * (sVar5 < 0x100) * auVar41[2] -
                                              (0xff < sVar5),
                                              (0 < sVar4) * (sVar4 < 0x100) * auVar41[0] -
                                              (0xff < sVar4))));
            }
            uVar21 = uVar21 + param_7;
            lVar19 = lVar19 + 1;
          } while (lVar19 < 4);
          uVar14 = CONCAT11((char)((uint)local_54 >> 0x18),(char)((uint)local_58 >> 0x18));
          uVar1 = CONCAT35(CONCAT21(uVar14,(char)((uint)local_54 >> 0x10)),
                           CONCAT14((char)((uint)local_58 >> 0x10),local_58));
          uVar15 = CONCAT51(CONCAT41((int)((ulonglong)uVar1 >> 0x20),(char)((uint)local_54 >> 8)),
                            (char)((uint)local_58 >> 8));
          uVar34 = CONCAT11((char)local_54,(char)local_58);
          uVar2 = CONCAT62(uVar15,uVar34);
          auVar38[0xf] = (char)((uint)local_4c >> 0x18);
          auVar38[0xe] = (char)((uint)local_50 >> 0x18);
          auVar16[3] = (char)((uint)local_4c >> 8);
          auVar16[2] = (char)((uint)local_50 >> 8);
          auVar38._8_4_ = 0;
          auVar38._0_8_ = uVar2;
          auVar38._12_2_ = uVar14;
          auVar37._12_4_ = auVar38._12_4_;
          auVar37._8_2_ = 0;
          auVar37._0_8_ = uVar2;
          auVar37._10_2_ =
               (short)(CONCAT15((char)((uint)local_4c >> 0x10),
                                CONCAT14((char)((uint)local_50 >> 0x10),local_50)) >> 0x20);
          auVar36._10_6_ = auVar37._10_6_;
          auVar36._8_2_ = (short)((ulonglong)uVar1 >> 0x20);
          auVar36._0_8_ = uVar2;
          auVar16._4_8_ = auVar36._8_8_;
          auVar16._0_2_ = (short)uVar15;
          *(uint *)(param_4 * -2 + (longlong)puVar22) =
               CONCAT22(CONCAT11((char)local_4c,(char)local_50),uVar34);
          *(int *)((longlong)puVar22 - param_4) = auVar16._0_4_;
          *puVar22 = auVar36._8_4_;
          *(undefined4 *)(param_4 + (longlong)puVar22) = auVar37._12_4_;
          puVar22 = puVar22 + 1;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  return;
}




/* FUN_18077c200 @ 0x18077c200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077c200(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,uint param_6,int param_7,int param_8,uint param_9)

{
  undefined1 uVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [12];
  unkbyte10 Var4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [12];
  unkbyte10 Var7;
  undefined1 auVar8 [14];
  undefined1 auVar9 [12];
  unkbyte10 Var10;
  undefined1 auVar11 [14];
  undefined1 auVar12 [12];
  unkbyte10 Var13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  int iVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  undefined1 auVar22 [16];
  undefined1 auVar25 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar40 [16];
  undefined4 uVar41;
  undefined1 auVar43 [16];
  undefined1 auVar52 [16];
  undefined4 uVar56;
  undefined1 auVar58 [16];
  undefined1 auStack_108 [32];
  undefined4 *local_e8;
  ulonglong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar42 [12];
  undefined1 auVar51 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar57 [12];
  undefined1 auVar66 [16];
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  param_1 = param_1 + -3;
  lVar17 = param_2 * 8;
  iVar16 = (param_9 - (param_9 & 7)) + 8;
  local_a0 = param_4 * 8;
  lVar19 = param_4 * 8;
  local_d8 = param_3;
  local_a8 = param_4;
  do {
    if (0 < param_8) {
      local_e8 = (undefined4 *)(param_4 * 2 + local_d8);
      local_c0 = param_4 * 2;
      local_b8 = param_4 * 3;
      local_b0 = param_4 * 5;
      local_e0 = (ulonglong)((param_8 - 1U >> 3) + 1);
      uVar18 = param_6;
      local_d0 = -param_4;
      local_c8 = param_4;
      do {
        puVar21 = (undefined1 *)((longlong)&local_98 + 1);
        lVar19 = 8;
        puVar20 = &local_98;
        do {
          lVar17 = ((longlong)(int)uVar18 >> 4) + param_1;
          if ((uVar18 & 0xf) == 0) {
            puVar21[-1] = *(undefined1 *)(lVar17 + 3);
            *puVar21 = *(undefined1 *)(param_2 + 3 + lVar17);
            puVar21[1] = *(undefined1 *)(lVar17 + 3 + param_2 * 2);
            uVar1 = *(undefined1 *)(param_2 * 3 + 3 + lVar17);
            puVar21[3] = *(undefined1 *)(lVar17 + 3 + param_2 * 4);
            puVar21[2] = uVar1;
            puVar21[4] = *(undefined1 *)(param_2 * 5 + 3 + lVar17);
            puVar21[5] = *(undefined1 *)(lVar17 + 3 + param_2 * 6);
            puVar21[6] = *(undefined1 *)(param_2 * 7 + 3 + lVar17);
          }
          else {
            FUN_18077bd10(lVar17,param_2,puVar20,(ulonglong)(uVar18 & 0xf) * 0x10 + param_5);
          }
          uVar18 = uVar18 + param_7;
          puVar20 = puVar20 + 1;
          puVar21 = puVar21 + 8;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
        auVar65._8_6_ = 0;
        auVar65._0_8_ = local_98;
        auVar65[0xe] = (char)(local_98 >> 0x38);
        auVar65[0xf] = (char)((ulonglong)local_90 >> 0x38);
        auVar64._14_2_ = auVar65._14_2_;
        auVar64._8_5_ = 0;
        auVar64._0_8_ = local_98;
        auVar64[0xd] = (char)((ulonglong)local_90 >> 0x30);
        auVar63._13_3_ = auVar64._13_3_;
        auVar63._8_4_ = 0;
        auVar63._0_8_ = local_98;
        auVar63[0xc] = (char)(local_98 >> 0x30);
        auVar62._12_4_ = auVar63._12_4_;
        auVar62._8_3_ = 0;
        auVar62._0_8_ = local_98;
        auVar62[0xb] = (char)((ulonglong)local_90 >> 0x28);
        auVar61._11_5_ = auVar62._11_5_;
        auVar61._8_2_ = 0;
        auVar61._0_8_ = local_98;
        auVar61[10] = (char)(local_98 >> 0x28);
        auVar60._10_6_ = auVar61._10_6_;
        auVar60[8] = 0;
        auVar60._0_8_ = local_98;
        auVar60[9] = (char)((ulonglong)local_90 >> 0x20);
        auVar59._9_7_ = auVar60._9_7_;
        auVar59[8] = (char)(local_98 >> 0x20);
        auVar59._0_8_ = local_98;
        Var4 = CONCAT91(CONCAT81(auVar59._8_8_,(char)((ulonglong)local_90 >> 0x18)),
                        (char)(local_98 >> 0x18));
        auVar3._2_10_ = Var4;
        auVar3[1] = (char)((ulonglong)local_90 >> 0x10);
        auVar3[0] = (char)(local_98 >> 0x10);
        auVar2._2_12_ = auVar3;
        auVar2[1] = (char)((ulonglong)local_90 >> 8);
        auVar2[0] = (char)(local_98 >> 8);
        auVar58._0_2_ = CONCAT11((char)local_90,(char)local_98);
        auVar58._2_14_ = auVar2;
        auVar39._8_6_ = 0;
        auVar39._0_8_ = local_88;
        auVar39[0xe] = (char)(local_88 >> 0x38);
        auVar39[0xf] = (char)((ulonglong)local_80 >> 0x38);
        auVar38._14_2_ = auVar39._14_2_;
        auVar38._8_5_ = 0;
        auVar38._0_8_ = local_88;
        auVar38[0xd] = (char)((ulonglong)local_80 >> 0x30);
        auVar37._13_3_ = auVar38._13_3_;
        auVar37._8_4_ = 0;
        auVar37._0_8_ = local_88;
        auVar37[0xc] = (char)(local_88 >> 0x30);
        auVar36._12_4_ = auVar37._12_4_;
        auVar36._8_3_ = 0;
        auVar36._0_8_ = local_88;
        auVar36[0xb] = (char)((ulonglong)local_80 >> 0x28);
        auVar35._11_5_ = auVar36._11_5_;
        auVar35._8_2_ = 0;
        auVar35._0_8_ = local_88;
        auVar35[10] = (char)(local_88 >> 0x28);
        auVar34._10_6_ = auVar35._10_6_;
        auVar34[8] = 0;
        auVar34._0_8_ = local_88;
        auVar34[9] = (char)((ulonglong)local_80 >> 0x20);
        auVar33._9_7_ = auVar34._9_7_;
        auVar33[8] = (char)(local_88 >> 0x20);
        auVar33._0_8_ = local_88;
        Var7 = CONCAT91(CONCAT81(auVar33._8_8_,(char)((ulonglong)local_80 >> 0x18)),
                        (char)(local_88 >> 0x18));
        auVar6._2_10_ = Var7;
        auVar6[1] = (char)((ulonglong)local_80 >> 0x10);
        auVar6[0] = (char)(local_88 >> 0x10);
        auVar5._2_12_ = auVar6;
        auVar5[1] = (char)((ulonglong)local_80 >> 8);
        auVar5[0] = (char)(local_88 >> 8);
        auVar50._8_6_ = 0;
        auVar50._0_8_ = local_78;
        auVar50[0xe] = (char)(local_78 >> 0x38);
        auVar50[0xf] = (char)((ulonglong)local_70 >> 0x38);
        auVar49._14_2_ = auVar50._14_2_;
        auVar49._8_5_ = 0;
        auVar49._0_8_ = local_78;
        auVar49[0xd] = (char)((ulonglong)local_70 >> 0x30);
        auVar48._13_3_ = auVar49._13_3_;
        auVar48._8_4_ = 0;
        auVar48._0_8_ = local_78;
        auVar48[0xc] = (char)(local_78 >> 0x30);
        auVar47._12_4_ = auVar48._12_4_;
        auVar47._8_3_ = 0;
        auVar47._0_8_ = local_78;
        auVar47[0xb] = (char)((ulonglong)local_70 >> 0x28);
        auVar46._11_5_ = auVar47._11_5_;
        auVar46._8_2_ = 0;
        auVar46._0_8_ = local_78;
        auVar46[10] = (char)(local_78 >> 0x28);
        auVar45._10_6_ = auVar46._10_6_;
        auVar45[8] = 0;
        auVar45._0_8_ = local_78;
        auVar45[9] = (char)((ulonglong)local_70 >> 0x20);
        auVar44._9_7_ = auVar45._9_7_;
        auVar44[8] = (char)(local_78 >> 0x20);
        auVar44._0_8_ = local_78;
        Var10 = CONCAT91(CONCAT81(auVar44._8_8_,(char)((ulonglong)local_70 >> 0x18)),
                         (char)(local_78 >> 0x18));
        auVar9._2_10_ = Var10;
        auVar9[1] = (char)((ulonglong)local_70 >> 0x10);
        auVar9[0] = (char)(local_78 >> 0x10);
        auVar8._2_12_ = auVar9;
        auVar8[1] = (char)((ulonglong)local_70 >> 8);
        auVar8[0] = (char)(local_78 >> 8);
        auVar43._0_2_ = CONCAT11((char)local_70,(char)local_78);
        auVar43._2_14_ = auVar8;
        auVar31._8_6_ = 0;
        auVar31._0_8_ = local_68;
        auVar31[0xe] = (char)(local_68 >> 0x38);
        auVar31[0xf] = (char)((ulonglong)local_60 >> 0x38);
        auVar30._14_2_ = auVar31._14_2_;
        auVar30._8_5_ = 0;
        auVar30._0_8_ = local_68;
        auVar30[0xd] = (char)((ulonglong)local_60 >> 0x30);
        auVar29._13_3_ = auVar30._13_3_;
        auVar29._8_4_ = 0;
        auVar29._0_8_ = local_68;
        auVar29[0xc] = (char)(local_68 >> 0x30);
        auVar28._12_4_ = auVar29._12_4_;
        auVar28._8_3_ = 0;
        auVar28._0_8_ = local_68;
        auVar28[0xb] = (char)((ulonglong)local_60 >> 0x28);
        auVar27._11_5_ = auVar28._11_5_;
        auVar27._8_2_ = 0;
        auVar27._0_8_ = local_68;
        auVar27[10] = (char)(local_68 >> 0x28);
        auVar26._10_6_ = auVar27._10_6_;
        auVar26[8] = 0;
        auVar26._0_8_ = local_68;
        auVar26[9] = (char)((ulonglong)local_60 >> 0x20);
        auVar25._9_7_ = auVar26._9_7_;
        auVar25[8] = (char)(local_68 >> 0x20);
        auVar25._0_8_ = local_68;
        Var13 = CONCAT91(CONCAT81(auVar25._8_8_,(char)((ulonglong)local_60 >> 0x18)),
                         (char)(local_68 >> 0x18));
        auVar12._2_10_ = Var13;
        auVar12[1] = (char)((ulonglong)local_60 >> 0x10);
        auVar12[0] = (char)(local_68 >> 0x10);
        auVar11._2_12_ = auVar12;
        auVar11[1] = (char)((ulonglong)local_60 >> 8);
        auVar11[0] = (char)(local_68 >> 8);
        auVar24._0_12_ = auVar43._0_12_;
        auVar24._12_2_ = (short)Var10;
        auVar24._14_2_ = (short)Var13;
        auVar23._12_4_ = auVar24._12_4_;
        auVar23._0_10_ = auVar43._0_10_;
        auVar23._10_2_ = auVar12._0_2_;
        auVar22._10_6_ = auVar23._10_6_;
        auVar22._0_8_ = auVar43._0_8_;
        auVar22._8_2_ = auVar9._0_2_;
        auVar14._4_8_ = auVar22._8_8_;
        auVar14._2_2_ = auVar11._0_2_;
        auVar14._0_2_ = auVar8._0_2_;
        auVar55._0_12_ = auVar58._0_12_;
        auVar55._12_2_ = (short)Var4;
        auVar55._14_2_ = (short)Var7;
        auVar54._12_4_ = auVar55._12_4_;
        auVar54._0_10_ = auVar58._0_10_;
        auVar54._10_2_ = auVar6._0_2_;
        auVar53._10_6_ = auVar54._10_6_;
        auVar53._0_8_ = auVar58._0_8_;
        auVar53._8_2_ = auVar3._0_2_;
        auVar15._4_8_ = auVar53._8_8_;
        auVar15._2_2_ = auVar5._0_2_;
        auVar15._0_2_ = auVar2._0_2_;
        auVar52._0_4_ = CONCAT22(CONCAT11((char)local_80,(char)local_88),auVar58._0_2_);
        auVar52._4_12_ = auVar15;
        uVar41 = CONCAT22(auVar25._8_2_,auVar44._8_2_);
        auVar42._0_8_ = CONCAT26(auVar27._10_2_,CONCAT24(auVar46._10_2_,uVar41));
        auVar42._8_2_ = auVar48._12_2_;
        auVar42._10_2_ = auVar29._12_2_;
        auVar51._12_2_ = auVar49._14_2_;
        auVar51._0_12_ = auVar42;
        auVar51._14_2_ = auVar30._14_2_;
        auVar32._0_8_ = auVar52._0_8_;
        auVar32._8_4_ = auVar15._0_4_;
        auVar32._12_4_ = auVar14._0_4_;
        *(ulonglong *)((longlong)local_e8 + param_4 * -2) =
             CONCAT44(CONCAT22(CONCAT11((char)local_60,(char)local_68),auVar43._0_2_),auVar52._0_4_)
        ;
        uVar56 = CONCAT22(auVar33._8_2_,auVar59._8_2_);
        auVar57._0_8_ = CONCAT26(auVar35._10_2_,CONCAT24(auVar61._10_2_,uVar56));
        auVar57._8_2_ = auVar63._12_2_;
        auVar57._10_2_ = auVar37._12_2_;
        auVar66._12_2_ = auVar64._14_2_;
        auVar66._0_12_ = auVar57;
        auVar66._14_2_ = auVar38._14_2_;
        *(longlong *)(-param_4 + (longlong)local_e8) = auVar32._8_8_;
        *local_e8 = auVar53._8_4_;
        local_e8[1] = auVar22._8_4_;
        auVar40._8_4_ = (int)((ulonglong)auVar57._0_8_ >> 0x20);
        auVar40._0_8_ = auVar57._0_8_;
        auVar40._12_4_ = (int)((ulonglong)auVar42._0_8_ >> 0x20);
        *(undefined4 *)(local_c8 + (longlong)local_e8) = auVar54._12_4_;
        ((undefined4 *)(local_c8 + (longlong)local_e8))[1] = auVar23._12_4_;
        *(ulonglong *)(local_c0 + (longlong)local_e8) = CONCAT44(uVar41,uVar56);
        *(longlong *)(local_b8 + (longlong)local_e8) = auVar40._8_8_;
        local_e8[param_4] = auVar57._8_4_;
        (local_e8 + param_4)[1] = auVar42._8_4_;
        *(undefined4 *)(local_b0 + (longlong)local_e8) = auVar66._12_4_;
        ((undefined4 *)(local_b0 + (longlong)local_e8))[1] = auVar51._12_4_;
        local_e8 = local_e8 + 2;
        local_e0 = local_e0 - 1;
      } while (local_e0 != 0);
      lVar17 = param_2 * 8;
      lVar19 = local_a0;
      param_4 = local_a8;
    }
    local_d8 = local_d8 + lVar19;
    param_1 = param_1 + lVar17;
    iVar16 = iVar16 + -8;
  } while (iVar16 != 0);
  return;
}




/* FUN_18077c530 @ 0x18077c530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077c530(longlong param_1,longlong param_2,char *param_3,longlong param_4,longlong param_5
                  ,uint param_6,int param_7,int param_8,uint param_9)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  undefined1 auVar13 [16];
  longlong lVar14;
  undefined1 (*pauVar15) [16];
  char *pcVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 auVar20 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar31 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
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
  short sVar19;
  undefined1 auVar21 [16];
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  
  if (0 < (int)param_9) {
    uVar18 = (ulonglong)param_9;
    do {
      auVar13 = _DAT_180a2bf30;
      lVar14 = ((longlong)(int)param_6 >> 4) * param_2 + param_1 + param_2 * -3;
      if ((param_6 & 0xf) == 0) {
        memcpy(param_3,(void *)(param_2 * 3 + lVar14),(longlong)param_8);
      }
      else {
        auVar67 = *(undefined1 (*) [16])((ulonglong)(param_6 & 0xf) * 0x10 + param_5);
        auVar68 = pshufb(auVar67,_DAT_180a2bf40);
        auVar69 = pshufb(auVar67,_DAT_180a2bf70);
        auVar70 = pshufb(auVar67,_DAT_180a2bf90);
        auVar67 = pshufb(auVar67,_DAT_180a2bfa0);
        if (0 < param_8) {
          pauVar15 = (undefined1 (*) [16])(lVar14 + param_2 * 2);
          uVar17 = (ulonglong)((param_8 - 1U >> 4) + 1);
          pcVar16 = param_3;
          do {
            puVar1 = *pauVar15 + param_2;
            puVar2 = *pauVar15 + param_2 * 3;
            auVar22 = *pauVar15;
            auVar39 = *(undefined1 (*) [16])(*pauVar15 + param_2 * 2);
            auVar23 = *(undefined1 (*) [16])(param_2 * -2 + (longlong)pauVar15);
            auVar48 = *(undefined1 (*) [16])(*pauVar15 + param_2 * 4);
            puVar3 = (undefined1 *)((longlong)pauVar15 - param_2);
            puVar4 = *pauVar15 + param_2 * 5;
            pauVar15 = pauVar15 + 1;
            auVar64[1] = puVar1[8];
            auVar64[0] = auVar22[8];
            auVar64[2] = auVar22[9];
            auVar64[3] = puVar1[9];
            auVar64[4] = auVar22[10];
            auVar64[5] = puVar1[10];
            auVar64[6] = auVar22[0xb];
            auVar64[7] = puVar1[0xb];
            auVar64[8] = auVar22[0xc];
            auVar64[9] = puVar1[0xc];
            auVar64[10] = auVar22[0xd];
            auVar64[0xb] = puVar1[0xd];
            auVar64[0xc] = auVar22[0xe];
            auVar64[0xd] = puVar1[0xe];
            auVar64[0xe] = auVar22[0xf];
            auVar64[0xf] = puVar1[0xf];
            auVar56._0_14_ = auVar22._0_14_;
            auVar56[0xe] = auVar22[7];
            auVar56[0xf] = puVar1[7];
            auVar55._14_2_ = auVar56._14_2_;
            auVar55._0_13_ = auVar22._0_13_;
            auVar55[0xd] = puVar1[6];
            auVar54._13_3_ = auVar55._13_3_;
            auVar54._0_12_ = auVar22._0_12_;
            auVar54[0xc] = auVar22[6];
            auVar53._12_4_ = auVar54._12_4_;
            auVar53._0_11_ = auVar22._0_11_;
            auVar53[0xb] = puVar1[5];
            auVar52._11_5_ = auVar53._11_5_;
            auVar52._0_10_ = auVar22._0_10_;
            auVar52[10] = auVar22[5];
            auVar51._10_6_ = auVar52._10_6_;
            auVar51._0_9_ = auVar22._0_9_;
            auVar51[9] = puVar1[4];
            auVar50._9_7_ = auVar51._9_7_;
            auVar50._0_8_ = auVar22._0_8_;
            auVar50[8] = auVar22[4];
            auVar49._8_8_ = auVar50._8_8_;
            auVar49[7] = puVar1[3];
            auVar49[6] = auVar22[3];
            auVar49[5] = puVar1[2];
            auVar49[4] = auVar22[2];
            auVar49[3] = puVar1[1];
            auVar49[2] = auVar22[1];
            auVar49[0] = auVar22[0];
            auVar49[1] = *puVar1;
            auVar47._0_14_ = auVar39._0_14_;
            auVar47[0xe] = auVar39[7];
            auVar47[0xf] = puVar2[7];
            auVar46._14_2_ = auVar47._14_2_;
            auVar46._0_13_ = auVar39._0_13_;
            auVar46[0xd] = puVar2[6];
            auVar45._13_3_ = auVar46._13_3_;
            auVar45._0_12_ = auVar39._0_12_;
            auVar45[0xc] = auVar39[6];
            auVar44._12_4_ = auVar45._12_4_;
            auVar44._0_11_ = auVar39._0_11_;
            auVar44[0xb] = puVar2[5];
            auVar43._11_5_ = auVar44._11_5_;
            auVar43._0_10_ = auVar39._0_10_;
            auVar43[10] = auVar39[5];
            auVar42._10_6_ = auVar43._10_6_;
            auVar42._0_9_ = auVar39._0_9_;
            auVar42[9] = puVar2[4];
            auVar41._9_7_ = auVar42._9_7_;
            auVar41._0_8_ = auVar39._0_8_;
            auVar41[8] = auVar39[4];
            auVar40._8_8_ = auVar41._8_8_;
            auVar40[7] = puVar2[3];
            auVar40[6] = auVar39[3];
            auVar40[5] = puVar2[2];
            auVar40[4] = auVar39[2];
            auVar40[3] = puVar2[1];
            auVar40[2] = auVar39[1];
            auVar40[0] = auVar39[0];
            auVar40[1] = *puVar2;
            auVar59[1] = puVar2[8];
            auVar59[0] = auVar39[8];
            auVar59[2] = auVar39[9];
            auVar59[3] = puVar2[9];
            auVar59[4] = auVar39[10];
            auVar59[5] = puVar2[10];
            auVar59[6] = auVar39[0xb];
            auVar59[7] = puVar2[0xb];
            auVar59[8] = auVar39[0xc];
            auVar59[9] = puVar2[0xc];
            auVar59[10] = auVar39[0xd];
            auVar59[0xb] = puVar2[0xd];
            auVar59[0xc] = auVar39[0xe];
            auVar59[0xd] = puVar2[0xe];
            auVar59[0xe] = auVar39[0xf];
            auVar59[0xf] = puVar2[0xf];
            auVar38._0_14_ = auVar48._0_14_;
            auVar38[0xe] = auVar48[7];
            auVar38[0xf] = puVar4[7];
            auVar37._14_2_ = auVar38._14_2_;
            auVar37._0_13_ = auVar48._0_13_;
            auVar37[0xd] = puVar4[6];
            auVar36._13_3_ = auVar37._13_3_;
            auVar36._0_12_ = auVar48._0_12_;
            auVar36[0xc] = auVar48[6];
            auVar35._12_4_ = auVar36._12_4_;
            auVar35._0_11_ = auVar48._0_11_;
            auVar35[0xb] = puVar4[5];
            auVar34._11_5_ = auVar35._11_5_;
            auVar34._0_10_ = auVar48._0_10_;
            auVar34[10] = auVar48[5];
            auVar33._10_6_ = auVar34._10_6_;
            auVar33._0_9_ = auVar48._0_9_;
            auVar33[9] = puVar4[4];
            auVar32._9_7_ = auVar33._9_7_;
            auVar32._0_8_ = auVar48._0_8_;
            auVar32[8] = auVar48[4];
            auVar31._8_8_ = auVar32._8_8_;
            auVar31[7] = puVar4[3];
            auVar31[6] = auVar48[3];
            auVar31[5] = puVar4[2];
            auVar31[4] = auVar48[2];
            auVar31[3] = puVar4[1];
            auVar31[2] = auVar48[1];
            auVar31[0] = auVar48[0];
            auVar31[1] = *puVar4;
            auVar21._0_14_ = auVar23._0_14_;
            auVar21[0xe] = auVar23[7];
            auVar21[0xf] = puVar3[7];
            auVar20._14_2_ = auVar21._14_2_;
            auVar20._0_13_ = auVar23._0_13_;
            auVar20[0xd] = puVar3[6];
            auVar65._13_3_ = auVar20._13_3_;
            auVar65._0_12_ = auVar23._0_12_;
            auVar65[0xc] = auVar23[6];
            auVar63._12_4_ = auVar65._12_4_;
            auVar63._0_11_ = auVar23._0_11_;
            auVar63[0xb] = puVar3[5];
            auVar61._11_5_ = auVar63._11_5_;
            auVar61._0_10_ = auVar23._0_10_;
            auVar61[10] = auVar23[5];
            auVar57._10_6_ = auVar61._10_6_;
            auVar57._0_9_ = auVar23._0_9_;
            auVar57[9] = puVar3[4];
            auVar39._9_7_ = auVar57._9_7_;
            auVar39._0_8_ = auVar23._0_8_;
            auVar39[8] = auVar23[4];
            auVar22._8_8_ = auVar39._8_8_;
            auVar22[7] = puVar3[3];
            auVar22[6] = auVar23[3];
            auVar22[5] = puVar3[2];
            auVar22[4] = auVar23[2];
            auVar22[3] = puVar3[1];
            auVar22[2] = auVar23[1];
            auVar22[0] = auVar23[0];
            auVar22[1] = *puVar3;
            auVar39 = pmaddubsw(auVar31,auVar67);
            auVar22 = pmaddubsw(auVar22,auVar68);
            auVar62[1] = puVar4[8];
            auVar62[0] = auVar48[8];
            auVar62[2] = auVar48[9];
            auVar62[3] = puVar4[9];
            auVar62[4] = auVar48[10];
            auVar62[5] = puVar4[10];
            auVar62[6] = auVar48[0xb];
            auVar62[7] = puVar4[0xb];
            auVar62[8] = auVar48[0xc];
            auVar62[9] = puVar4[0xc];
            auVar62[10] = auVar48[0xd];
            auVar62[0xb] = puVar4[0xd];
            auVar62[0xc] = auVar48[0xe];
            auVar62[0xd] = puVar4[0xe];
            auVar62[0xe] = auVar48[0xf];
            auVar62[0xf] = puVar4[0xf];
            auVar63 = pmaddubsw(auVar62,auVar67);
            auVar57 = pmaddubsw(auVar49,auVar69);
            auVar48 = pmaddubsw(auVar40,auVar70);
            auVar65 = pmaddubsw(auVar64,auVar69);
            auVar22 = paddsw(auVar39,auVar22);
            auVar39 = pmaddubsw(auVar59,auVar70);
            auVar60[1] = puVar3[8];
            auVar60[0] = auVar23[8];
            auVar60[2] = auVar23[9];
            auVar60[3] = puVar3[9];
            auVar60[4] = auVar23[10];
            auVar60[5] = puVar3[10];
            auVar60[6] = auVar23[0xb];
            auVar60[7] = puVar3[0xb];
            auVar60[8] = auVar23[0xc];
            auVar60[9] = puVar3[0xc];
            auVar60[10] = auVar23[0xd];
            auVar60[0xb] = puVar3[0xd];
            auVar60[0xc] = auVar23[0xe];
            auVar60[0xd] = puVar3[0xe];
            auVar60[0xe] = auVar23[0xf];
            auVar60[0xf] = puVar3[0xf];
            auVar61 = pmaddubsw(auVar60,auVar68);
            sVar5 = auVar48._0_2_;
            sVar19 = auVar57._0_2_;
            auVar23._0_2_ = (ushort)(sVar5 < sVar19) * sVar5 | (ushort)(sVar5 >= sVar19) * sVar19;
            sVar6 = auVar48._2_2_;
            sVar24 = auVar57._2_2_;
            auVar23._2_2_ = (ushort)(sVar6 < sVar24) * sVar6 | (ushort)(sVar6 >= sVar24) * sVar24;
            sVar7 = auVar48._4_2_;
            sVar25 = auVar57._4_2_;
            auVar23._4_2_ = (ushort)(sVar7 < sVar25) * sVar7 | (ushort)(sVar7 >= sVar25) * sVar25;
            sVar8 = auVar48._6_2_;
            sVar26 = auVar57._6_2_;
            auVar23._6_2_ = (ushort)(sVar8 < sVar26) * sVar8 | (ushort)(sVar8 >= sVar26) * sVar26;
            sVar9 = auVar48._8_2_;
            sVar27 = auVar57._8_2_;
            auVar23._8_2_ = (ushort)(sVar9 < sVar27) * sVar9 | (ushort)(sVar9 >= sVar27) * sVar27;
            sVar10 = auVar48._10_2_;
            sVar28 = auVar57._10_2_;
            auVar23._10_2_ =
                 (ushort)(sVar10 < sVar28) * sVar10 | (ushort)(sVar10 >= sVar28) * sVar28;
            sVar11 = auVar48._12_2_;
            sVar29 = auVar57._12_2_;
            sVar30 = auVar57._14_2_;
            auVar23._12_2_ =
                 (ushort)(sVar11 < sVar29) * sVar11 | (ushort)(sVar11 >= sVar29) * sVar29;
            sVar12 = auVar48._14_2_;
            auVar23._14_2_ =
                 (ushort)(sVar12 < sVar30) * sVar12 | (ushort)(sVar12 >= sVar30) * sVar30;
            auVar58._0_2_ = (ushort)(sVar19 < sVar5) * sVar5 | (ushort)(sVar19 >= sVar5) * sVar19;
            auVar58._2_2_ = (ushort)(sVar24 < sVar6) * sVar6 | (ushort)(sVar24 >= sVar6) * sVar24;
            auVar58._4_2_ = (ushort)(sVar25 < sVar7) * sVar7 | (ushort)(sVar25 >= sVar7) * sVar25;
            auVar58._6_2_ = (ushort)(sVar26 < sVar8) * sVar8 | (ushort)(sVar26 >= sVar8) * sVar26;
            auVar58._8_2_ = (ushort)(sVar27 < sVar9) * sVar9 | (ushort)(sVar27 >= sVar9) * sVar27;
            auVar58._10_2_ =
                 (ushort)(sVar28 < sVar10) * sVar10 | (ushort)(sVar28 >= sVar10) * sVar28;
            auVar58._12_2_ =
                 (ushort)(sVar29 < sVar11) * sVar11 | (ushort)(sVar29 >= sVar11) * sVar29;
            auVar58._14_2_ =
                 (ushort)(sVar30 < sVar12) * sVar12 | (ushort)(sVar30 >= sVar12) * sVar30;
            auVar22 = paddsw(auVar22,auVar23);
            auVar22 = paddsw(auVar22,auVar58);
            sVar5 = auVar39._0_2_;
            sVar19 = auVar65._0_2_;
            auVar48._0_2_ = (ushort)(sVar5 < sVar19) * sVar5 | (ushort)(sVar5 >= sVar19) * sVar19;
            sVar6 = auVar39._2_2_;
            sVar24 = auVar65._2_2_;
            auVar48._2_2_ = (ushort)(sVar6 < sVar24) * sVar6 | (ushort)(sVar6 >= sVar24) * sVar24;
            sVar7 = auVar39._4_2_;
            sVar25 = auVar65._4_2_;
            auVar48._4_2_ = (ushort)(sVar7 < sVar25) * sVar7 | (ushort)(sVar7 >= sVar25) * sVar25;
            sVar8 = auVar39._6_2_;
            sVar26 = auVar65._6_2_;
            auVar48._6_2_ = (ushort)(sVar8 < sVar26) * sVar8 | (ushort)(sVar8 >= sVar26) * sVar26;
            sVar9 = auVar39._8_2_;
            sVar27 = auVar65._8_2_;
            auVar48._8_2_ = (ushort)(sVar9 < sVar27) * sVar9 | (ushort)(sVar9 >= sVar27) * sVar27;
            sVar10 = auVar39._10_2_;
            sVar28 = auVar65._10_2_;
            auVar48._10_2_ =
                 (ushort)(sVar10 < sVar28) * sVar10 | (ushort)(sVar10 >= sVar28) * sVar28;
            sVar11 = auVar39._12_2_;
            sVar29 = auVar65._12_2_;
            sVar30 = auVar65._14_2_;
            auVar48._12_2_ =
                 (ushort)(sVar11 < sVar29) * sVar11 | (ushort)(sVar11 >= sVar29) * sVar29;
            sVar12 = auVar39._14_2_;
            auVar48._14_2_ =
                 (ushort)(sVar12 < sVar30) * sVar12 | (ushort)(sVar12 >= sVar30) * sVar30;
            auVar22 = pmulhrsw(auVar22,auVar13);
            auVar66._0_2_ = (ushort)(sVar19 < sVar5) * sVar5 | (ushort)(sVar19 >= sVar5) * sVar19;
            auVar66._2_2_ = (ushort)(sVar24 < sVar6) * sVar6 | (ushort)(sVar24 >= sVar6) * sVar24;
            auVar66._4_2_ = (ushort)(sVar25 < sVar7) * sVar7 | (ushort)(sVar25 >= sVar7) * sVar25;
            auVar66._6_2_ = (ushort)(sVar26 < sVar8) * sVar8 | (ushort)(sVar26 >= sVar8) * sVar26;
            auVar66._8_2_ = (ushort)(sVar27 < sVar9) * sVar9 | (ushort)(sVar27 >= sVar9) * sVar27;
            auVar66._10_2_ =
                 (ushort)(sVar28 < sVar10) * sVar10 | (ushort)(sVar28 >= sVar10) * sVar28;
            auVar66._12_2_ =
                 (ushort)(sVar29 < sVar11) * sVar11 | (ushort)(sVar29 >= sVar11) * sVar29;
            auVar66._14_2_ =
                 (ushort)(sVar30 < sVar12) * sVar12 | (ushort)(sVar30 >= sVar12) * sVar30;
            auVar39 = paddsw(auVar63,auVar61);
            auVar39 = paddsw(auVar39,auVar48);
            auVar39 = paddsw(auVar39,auVar66);
            auVar39 = pmulhrsw(auVar39,auVar13);
            sVar5 = auVar22._0_2_;
            sVar6 = auVar22._2_2_;
            sVar7 = auVar22._4_2_;
            sVar8 = auVar22._6_2_;
            sVar9 = auVar22._8_2_;
            sVar10 = auVar22._10_2_;
            sVar11 = auVar22._12_2_;
            sVar12 = auVar22._14_2_;
            sVar19 = auVar39._0_2_;
            sVar24 = auVar39._2_2_;
            sVar25 = auVar39._4_2_;
            sVar26 = auVar39._6_2_;
            sVar27 = auVar39._8_2_;
            sVar28 = auVar39._10_2_;
            sVar29 = auVar39._12_2_;
            sVar30 = auVar39._14_2_;
            *pcVar16 = (0 < sVar5) * (sVar5 < 0x100) * auVar22[0] - (0xff < sVar5);
            pcVar16[1] = (0 < sVar6) * (sVar6 < 0x100) * auVar22[2] - (0xff < sVar6);
            pcVar16[2] = (0 < sVar7) * (sVar7 < 0x100) * auVar22[4] - (0xff < sVar7);
            pcVar16[3] = (0 < sVar8) * (sVar8 < 0x100) * auVar22[6] - (0xff < sVar8);
            pcVar16[4] = (0 < sVar9) * (sVar9 < 0x100) * auVar22[8] - (0xff < sVar9);
            pcVar16[5] = (0 < sVar10) * (sVar10 < 0x100) * auVar22[10] - (0xff < sVar10);
            pcVar16[6] = (0 < sVar11) * (sVar11 < 0x100) * auVar22[0xc] - (0xff < sVar11);
            pcVar16[7] = (0 < sVar12) * (sVar12 < 0x100) * auVar22[0xe] - (0xff < sVar12);
            pcVar16[8] = (0 < sVar19) * (sVar19 < 0x100) * auVar39[0] - (0xff < sVar19);
            pcVar16[9] = (0 < sVar24) * (sVar24 < 0x100) * auVar39[2] - (0xff < sVar24);
            pcVar16[10] = (0 < sVar25) * (sVar25 < 0x100) * auVar39[4] - (0xff < sVar25);
            pcVar16[0xb] = (0 < sVar26) * (sVar26 < 0x100) * auVar39[6] - (0xff < sVar26);
            pcVar16[0xc] = (0 < sVar27) * (sVar27 < 0x100) * auVar39[8] - (0xff < sVar27);
            pcVar16[0xd] = (0 < sVar28) * (sVar28 < 0x100) * auVar39[10] - (0xff < sVar28);
            pcVar16[0xe] = (0 < sVar29) * (sVar29 < 0x100) * auVar39[0xc] - (0xff < sVar29);
            pcVar16[0xf] = (0 < sVar30) * (sVar30 < 0x100) * auVar39[0xe] - (0xff < sVar30);
            uVar17 = uVar17 - 1;
            pcVar16 = pcVar16 + 0x10;
          } while (uVar17 != 0);
        }
      }
      param_3 = param_3 + param_4;
      param_6 = param_6 + param_7;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  return;
}




/* FUN_18077c7e0 @ 0x18077c7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077c7e0(longlong param_1,longlong param_2,undefined4 *param_3,longlong param_4,
                  longlong param_5,uint param_6,int param_7,int param_8,uint param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  undefined4 *_Dst;
  short sVar15;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  undefined1 auVar16 [16];
  short sVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  if (0 < (int)param_9) {
    uVar14 = (ulonglong)param_9;
    _Dst = param_3;
    do {
      puVar13 = (undefined4 *)(((longlong)(int)param_6 >> 4) * param_2 + param_1 + param_2 * -3);
      if ((param_6 & 0xf) == 0) {
        memcpy(_Dst,(void *)((longlong)puVar13 + param_2 * 3),(longlong)param_8);
      }
      else {
        uVar1 = *(undefined4 *)((longlong)puVar13 + param_2 * 3);
        uVar2 = *(undefined4 *)((longlong)puVar13 + param_2 * 2);
        uVar3 = puVar13[param_2];
        uVar4 = *puVar13;
        auVar27._4_4_ =
             (int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)uVar1 >> 0x18),
                                              (char)((uint)uVar2 >> 0x18)),
                                     (char)((uint)uVar1 >> 0x10)),
                            CONCAT14((char)((uint)uVar2 >> 0x10),uVar2)) >> 0x20);
        auVar27[3] = (char)((uint)uVar1 >> 8);
        auVar27[2] = (char)((uint)uVar2 >> 8);
        auVar27[0] = (undefined1)uVar2;
        auVar27[1] = (char)uVar1;
        auVar27._8_8_ = 0;
        auVar25 = *(undefined1 (*) [16])((ulonglong)(param_6 & 0xf) * 0x10 + param_5);
        auVar16 = pshufb(auVar25,_DAT_180a2bf70);
        auVar28 = pmaddubsw(auVar27,auVar16);
        uVar1 = *(undefined4 *)((longlong)puVar13 + param_2 * 5);
        uVar2 = *(undefined4 *)((longlong)puVar13 + param_2 * 6);
        auVar26._4_4_ =
             (int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)uVar1 >> 0x18),
                                              (char)((uint)uVar3 >> 0x18)),
                                     (char)((uint)uVar1 >> 0x10)),
                            CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >> 0x20);
        auVar26[3] = (char)((uint)uVar1 >> 8);
        auVar26[2] = (char)((uint)uVar3 >> 8);
        auVar26[0] = (undefined1)uVar3;
        auVar26[1] = (char)uVar1;
        auVar26._8_8_ = 0;
        auVar16 = pshufb(auVar25,_DAT_180a2bf90);
        auVar26 = pmaddubsw(auVar26,auVar16);
        uVar1 = *(undefined4 *)(param_2 * 7 + (longlong)puVar13);
        auVar24._4_4_ =
             (int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)uVar1 >> 0x18),
                                              (char)((uint)uVar2 >> 0x18)),
                                     (char)((uint)uVar1 >> 0x10)),
                            CONCAT14((char)((uint)uVar2 >> 0x10),uVar2)) >> 0x20);
        auVar24[3] = (char)((uint)uVar1 >> 8);
        auVar24[2] = (char)((uint)uVar2 >> 8);
        auVar24[0] = (undefined1)uVar2;
        auVar24[1] = (char)uVar1;
        auVar24._8_8_ = 0;
        auVar16 = pshufb(auVar25,_DAT_180a2bfa0);
        auVar25 = pshufb(auVar25,_DAT_180a2bf40);
        auVar24 = pmaddubsw(auVar24,auVar16);
        uVar1 = *(undefined4 *)((longlong)puVar13 + param_2);
        auVar16._4_4_ =
             (int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)uVar1 >> 0x18),
                                              (char)((uint)uVar4 >> 0x18)),
                                     (char)((uint)uVar1 >> 0x10)),
                            CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >> 0x20);
        auVar16[3] = (char)((uint)uVar1 >> 8);
        auVar16[2] = (char)((uint)uVar4 >> 8);
        auVar16[0] = (undefined1)uVar4;
        auVar16[1] = (char)uVar1;
        auVar16._8_8_ = 0;
        auVar16 = pmaddubsw(auVar16,auVar25);
        sVar5 = auVar28._0_2_;
        sVar15 = auVar26._0_2_;
        auVar25._0_2_ = (ushort)(sVar5 < sVar15) * sVar5 | (ushort)(sVar5 >= sVar15) * sVar15;
        sVar6 = auVar28._2_2_;
        sVar17 = auVar26._2_2_;
        auVar25._2_2_ = (ushort)(sVar6 < sVar17) * sVar6 | (ushort)(sVar6 >= sVar17) * sVar17;
        sVar7 = auVar28._4_2_;
        sVar18 = auVar26._4_2_;
        auVar25._4_2_ = (ushort)(sVar7 < sVar18) * sVar7 | (ushort)(sVar7 >= sVar18) * sVar18;
        sVar8 = auVar28._6_2_;
        sVar19 = auVar26._6_2_;
        auVar25._6_2_ = (ushort)(sVar8 < sVar19) * sVar8 | (ushort)(sVar8 >= sVar19) * sVar19;
        sVar9 = auVar28._8_2_;
        sVar20 = auVar26._8_2_;
        auVar25._8_2_ = (ushort)(sVar9 < sVar20) * sVar9 | (ushort)(sVar9 >= sVar20) * sVar20;
        sVar10 = auVar28._10_2_;
        sVar21 = auVar26._10_2_;
        auVar25._10_2_ = (ushort)(sVar10 < sVar21) * sVar10 | (ushort)(sVar10 >= sVar21) * sVar21;
        sVar11 = auVar28._12_2_;
        sVar22 = auVar26._12_2_;
        sVar23 = auVar26._14_2_;
        auVar25._12_2_ = (ushort)(sVar11 < sVar22) * sVar11 | (ushort)(sVar11 >= sVar22) * sVar22;
        sVar12 = auVar28._14_2_;
        auVar25._14_2_ = (ushort)(sVar12 < sVar23) * sVar12 | (ushort)(sVar12 >= sVar23) * sVar23;
        auVar28._0_2_ = (ushort)(sVar15 < sVar5) * sVar5 | (ushort)(sVar15 >= sVar5) * sVar15;
        auVar28._2_2_ = (ushort)(sVar17 < sVar6) * sVar6 | (ushort)(sVar17 >= sVar6) * sVar17;
        auVar28._4_2_ = (ushort)(sVar18 < sVar7) * sVar7 | (ushort)(sVar18 >= sVar7) * sVar18;
        auVar28._6_2_ = (ushort)(sVar19 < sVar8) * sVar8 | (ushort)(sVar19 >= sVar8) * sVar19;
        auVar28._8_2_ = (ushort)(sVar20 < sVar9) * sVar9 | (ushort)(sVar20 >= sVar9) * sVar20;
        auVar28._10_2_ = (ushort)(sVar21 < sVar10) * sVar10 | (ushort)(sVar21 >= sVar10) * sVar21;
        auVar28._12_2_ = (ushort)(sVar22 < sVar11) * sVar11 | (ushort)(sVar22 >= sVar11) * sVar22;
        auVar28._14_2_ = (ushort)(sVar23 < sVar12) * sVar12 | (ushort)(sVar23 >= sVar12) * sVar23;
        auVar16 = paddsw(auVar24,auVar16);
        auVar25 = paddsw(auVar16,auVar25);
        auVar25 = paddsw(auVar25,auVar28);
        auVar25 = pmulhrsw(auVar25,_DAT_180a2bf30);
        sVar5 = auVar25._0_2_;
        sVar6 = auVar25._2_2_;
        sVar7 = auVar25._4_2_;
        sVar8 = auVar25._6_2_;
        *param_3 = CONCAT13((0 < sVar8) * (sVar8 < 0x100) * auVar25[6] - (0xff < sVar8),
                            CONCAT12((0 < sVar7) * (sVar7 < 0x100) * auVar25[4] - (0xff < sVar7),
                                     CONCAT11((0 < sVar6) * (sVar6 < 0x100) * auVar25[2] -
                                              (0xff < sVar6),
                                              (0 < sVar5) * (sVar5 < 0x100) * auVar25[0] -
                                              (0xff < sVar5))));
      }
      param_6 = param_6 + param_7;
      _Dst = (undefined4 *)((longlong)_Dst + param_4);
      param_3 = (undefined4 *)((longlong)param_3 + param_4);
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  return;
}




/* FUN_18077c960 @ 0x18077c960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077c960(longlong param_1,longlong param_2,undefined8 *param_3,longlong param_4,
                  longlong param_5,uint param_6,int param_7,int param_8,uint param_9)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  short sVar15;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  undefined1 auVar16 [16];
  short sVar23;
  undefined1 auVar24 [16];
  undefined1 auVar31 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar56 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  
  if (0 < (int)param_9) {
    uVar14 = (ulonglong)param_9;
    do {
      puVar13 = (ulonglong *)(((longlong)(int)param_6 >> 4) * param_2 + param_1 + param_2 * -3);
      if ((param_6 & 0xf) == 0) {
        memcpy(param_3,(void *)(param_2 * 3 + (longlong)puVar13),(longlong)param_8);
      }
      else {
        uVar1 = *(undefined8 *)(param_2 * 3 + (longlong)puVar13);
        uVar2 = *(ulonglong *)((longlong)puVar13 + param_2 * 2);
        uVar3 = *(ulonglong *)((longlong)puVar13 + param_2 * 4);
        uVar4 = *puVar13;
        auVar55._8_6_ = 0;
        auVar55._0_8_ = uVar2;
        auVar55[0xe] = (char)(uVar2 >> 0x38);
        auVar55[0xf] = (char)((ulonglong)uVar1 >> 0x38);
        auVar54._14_2_ = auVar55._14_2_;
        auVar54._8_5_ = 0;
        auVar54._0_8_ = uVar2;
        auVar54[0xd] = (char)((ulonglong)uVar1 >> 0x30);
        auVar53._13_3_ = auVar54._13_3_;
        auVar53._8_4_ = 0;
        auVar53._0_8_ = uVar2;
        auVar53[0xc] = (char)(uVar2 >> 0x30);
        auVar52._12_4_ = auVar53._12_4_;
        auVar52._8_3_ = 0;
        auVar52._0_8_ = uVar2;
        auVar52[0xb] = (char)((ulonglong)uVar1 >> 0x28);
        auVar51._11_5_ = auVar52._11_5_;
        auVar51._8_2_ = 0;
        auVar51._0_8_ = uVar2;
        auVar51[10] = (char)(uVar2 >> 0x28);
        auVar50._10_6_ = auVar51._10_6_;
        auVar50[8] = 0;
        auVar50._0_8_ = uVar2;
        auVar50[9] = (char)((ulonglong)uVar1 >> 0x20);
        auVar49._9_7_ = auVar50._9_7_;
        auVar49[8] = (char)(uVar2 >> 0x20);
        auVar49._0_8_ = uVar2;
        auVar48._8_8_ = auVar49._8_8_;
        auVar48[7] = (char)((ulonglong)uVar1 >> 0x18);
        auVar48[6] = (char)(uVar2 >> 0x18);
        auVar48[5] = (char)((ulonglong)uVar1 >> 0x10);
        auVar48[4] = (char)(uVar2 >> 0x10);
        auVar48[3] = (char)((ulonglong)uVar1 >> 8);
        auVar48[2] = (char)(uVar2 >> 8);
        auVar48[0] = (undefined1)uVar2;
        auVar48[1] = (char)uVar1;
        auVar47 = *(undefined1 (*) [16])((ulonglong)(param_6 & 0xf) * 0x10 + param_5);
        auVar16 = pshufb(auVar47,_DAT_180a2bf70);
        auVar56 = pmaddubsw(auVar48,auVar16);
        uVar1 = *(undefined8 *)((longlong)puVar13 + param_2 * 5);
        uVar2 = *(ulonglong *)((longlong)puVar13 + param_2 * 6);
        auVar45._8_6_ = 0;
        auVar45._0_8_ = uVar3;
        auVar45[0xe] = (char)(uVar3 >> 0x38);
        auVar45[0xf] = (char)((ulonglong)uVar1 >> 0x38);
        auVar44._14_2_ = auVar45._14_2_;
        auVar44._8_5_ = 0;
        auVar44._0_8_ = uVar3;
        auVar44[0xd] = (char)((ulonglong)uVar1 >> 0x30);
        auVar43._13_3_ = auVar44._13_3_;
        auVar43._8_4_ = 0;
        auVar43._0_8_ = uVar3;
        auVar43[0xc] = (char)(uVar3 >> 0x30);
        auVar42._12_4_ = auVar43._12_4_;
        auVar42._8_3_ = 0;
        auVar42._0_8_ = uVar3;
        auVar42[0xb] = (char)((ulonglong)uVar1 >> 0x28);
        auVar41._11_5_ = auVar42._11_5_;
        auVar41._8_2_ = 0;
        auVar41._0_8_ = uVar3;
        auVar41[10] = (char)(uVar3 >> 0x28);
        auVar40._10_6_ = auVar41._10_6_;
        auVar40[8] = 0;
        auVar40._0_8_ = uVar3;
        auVar40[9] = (char)((ulonglong)uVar1 >> 0x20);
        auVar39._9_7_ = auVar40._9_7_;
        auVar39[8] = (char)(uVar3 >> 0x20);
        auVar39._0_8_ = uVar3;
        auVar46._8_8_ = auVar39._8_8_;
        auVar46[7] = (char)((ulonglong)uVar1 >> 0x18);
        auVar46[6] = (char)(uVar3 >> 0x18);
        auVar46[5] = (char)((ulonglong)uVar1 >> 0x10);
        auVar46[4] = (char)(uVar3 >> 0x10);
        auVar46[3] = (char)((ulonglong)uVar1 >> 8);
        auVar46[2] = (char)(uVar3 >> 8);
        auVar46[0] = (undefined1)uVar3;
        auVar46[1] = (char)uVar1;
        auVar16 = pshufb(auVar47,_DAT_180a2bf90);
        auVar46 = pmaddubsw(auVar46,auVar16);
        uVar1 = *(undefined8 *)(param_2 * 7 + (longlong)puVar13);
        auVar37._8_6_ = 0;
        auVar37._0_8_ = uVar2;
        auVar37[0xe] = (char)(uVar2 >> 0x38);
        auVar37[0xf] = (char)((ulonglong)uVar1 >> 0x38);
        auVar36._14_2_ = auVar37._14_2_;
        auVar36._8_5_ = 0;
        auVar36._0_8_ = uVar2;
        auVar36[0xd] = (char)((ulonglong)uVar1 >> 0x30);
        auVar35._13_3_ = auVar36._13_3_;
        auVar35._8_4_ = 0;
        auVar35._0_8_ = uVar2;
        auVar35[0xc] = (char)(uVar2 >> 0x30);
        auVar34._12_4_ = auVar35._12_4_;
        auVar34._8_3_ = 0;
        auVar34._0_8_ = uVar2;
        auVar34[0xb] = (char)((ulonglong)uVar1 >> 0x28);
        auVar33._11_5_ = auVar34._11_5_;
        auVar33._8_2_ = 0;
        auVar33._0_8_ = uVar2;
        auVar33[10] = (char)(uVar2 >> 0x28);
        auVar32._10_6_ = auVar33._10_6_;
        auVar32[8] = 0;
        auVar32._0_8_ = uVar2;
        auVar32[9] = (char)((ulonglong)uVar1 >> 0x20);
        auVar31._9_7_ = auVar32._9_7_;
        auVar31[8] = (char)(uVar2 >> 0x20);
        auVar31._0_8_ = uVar2;
        auVar38._8_8_ = auVar31._8_8_;
        auVar38[7] = (char)((ulonglong)uVar1 >> 0x18);
        auVar38[6] = (char)(uVar2 >> 0x18);
        auVar38[5] = (char)((ulonglong)uVar1 >> 0x10);
        auVar38[4] = (char)(uVar2 >> 0x10);
        auVar38[3] = (char)((ulonglong)uVar1 >> 8);
        auVar38[2] = (char)(uVar2 >> 8);
        auVar38[0] = (undefined1)uVar2;
        auVar38[1] = (char)uVar1;
        auVar16 = pshufb(auVar47,_DAT_180a2bfa0);
        auVar47 = pshufb(auVar47,_DAT_180a2bf40);
        auVar38 = pmaddubsw(auVar38,auVar16);
        uVar1 = *(undefined8 *)((longlong)puVar13 + param_2);
        auVar30._8_6_ = 0;
        auVar30._0_8_ = uVar4;
        auVar30[0xe] = (char)(uVar4 >> 0x38);
        auVar30[0xf] = (char)((ulonglong)uVar1 >> 0x38);
        auVar29._14_2_ = auVar30._14_2_;
        auVar29._8_5_ = 0;
        auVar29._0_8_ = uVar4;
        auVar29[0xd] = (char)((ulonglong)uVar1 >> 0x30);
        auVar28._13_3_ = auVar29._13_3_;
        auVar28._8_4_ = 0;
        auVar28._0_8_ = uVar4;
        auVar28[0xc] = (char)(uVar4 >> 0x30);
        auVar27._12_4_ = auVar28._12_4_;
        auVar27._8_3_ = 0;
        auVar27._0_8_ = uVar4;
        auVar27[0xb] = (char)((ulonglong)uVar1 >> 0x28);
        auVar26._11_5_ = auVar27._11_5_;
        auVar26._8_2_ = 0;
        auVar26._0_8_ = uVar4;
        auVar26[10] = (char)(uVar4 >> 0x28);
        auVar25._10_6_ = auVar26._10_6_;
        auVar25[8] = 0;
        auVar25._0_8_ = uVar4;
        auVar25[9] = (char)((ulonglong)uVar1 >> 0x20);
        auVar24._9_7_ = auVar25._9_7_;
        auVar24[8] = (char)(uVar4 >> 0x20);
        auVar24._0_8_ = uVar4;
        auVar16._8_8_ = auVar24._8_8_;
        auVar16[7] = (char)((ulonglong)uVar1 >> 0x18);
        auVar16[6] = (char)(uVar4 >> 0x18);
        auVar16[5] = (char)((ulonglong)uVar1 >> 0x10);
        auVar16[4] = (char)(uVar4 >> 0x10);
        auVar16[3] = (char)((ulonglong)uVar1 >> 8);
        auVar16[2] = (char)(uVar4 >> 8);
        auVar16[0] = (undefined1)uVar4;
        auVar16[1] = (char)uVar1;
        auVar16 = pmaddubsw(auVar16,auVar47);
        sVar5 = auVar56._0_2_;
        sVar15 = auVar46._0_2_;
        auVar47._0_2_ = (ushort)(sVar5 < sVar15) * sVar5 | (ushort)(sVar5 >= sVar15) * sVar15;
        sVar6 = auVar56._2_2_;
        sVar17 = auVar46._2_2_;
        auVar47._2_2_ = (ushort)(sVar6 < sVar17) * sVar6 | (ushort)(sVar6 >= sVar17) * sVar17;
        sVar7 = auVar56._4_2_;
        sVar18 = auVar46._4_2_;
        auVar47._4_2_ = (ushort)(sVar7 < sVar18) * sVar7 | (ushort)(sVar7 >= sVar18) * sVar18;
        sVar8 = auVar56._6_2_;
        sVar19 = auVar46._6_2_;
        auVar47._6_2_ = (ushort)(sVar8 < sVar19) * sVar8 | (ushort)(sVar8 >= sVar19) * sVar19;
        sVar9 = auVar56._8_2_;
        sVar20 = auVar46._8_2_;
        auVar47._8_2_ = (ushort)(sVar9 < sVar20) * sVar9 | (ushort)(sVar9 >= sVar20) * sVar20;
        sVar10 = auVar56._10_2_;
        sVar21 = auVar46._10_2_;
        auVar47._10_2_ = (ushort)(sVar10 < sVar21) * sVar10 | (ushort)(sVar10 >= sVar21) * sVar21;
        sVar11 = auVar56._12_2_;
        sVar22 = auVar46._12_2_;
        sVar23 = auVar46._14_2_;
        auVar47._12_2_ = (ushort)(sVar11 < sVar22) * sVar11 | (ushort)(sVar11 >= sVar22) * sVar22;
        sVar12 = auVar56._14_2_;
        auVar47._14_2_ = (ushort)(sVar12 < sVar23) * sVar12 | (ushort)(sVar12 >= sVar23) * sVar23;
        auVar56._0_2_ = (ushort)(sVar15 < sVar5) * sVar5 | (ushort)(sVar15 >= sVar5) * sVar15;
        auVar56._2_2_ = (ushort)(sVar17 < sVar6) * sVar6 | (ushort)(sVar17 >= sVar6) * sVar17;
        auVar56._4_2_ = (ushort)(sVar18 < sVar7) * sVar7 | (ushort)(sVar18 >= sVar7) * sVar18;
        auVar56._6_2_ = (ushort)(sVar19 < sVar8) * sVar8 | (ushort)(sVar19 >= sVar8) * sVar19;
        auVar56._8_2_ = (ushort)(sVar20 < sVar9) * sVar9 | (ushort)(sVar20 >= sVar9) * sVar20;
        auVar56._10_2_ = (ushort)(sVar21 < sVar10) * sVar10 | (ushort)(sVar21 >= sVar10) * sVar21;
        auVar56._12_2_ = (ushort)(sVar22 < sVar11) * sVar11 | (ushort)(sVar22 >= sVar11) * sVar22;
        auVar56._14_2_ = (ushort)(sVar23 < sVar12) * sVar12 | (ushort)(sVar23 >= sVar12) * sVar23;
        auVar16 = paddsw(auVar38,auVar16);
        auVar47 = paddsw(auVar16,auVar47);
        auVar47 = paddsw(auVar47,auVar56);
        auVar47 = pmulhrsw(auVar47,_DAT_180a2bf30);
        sVar5 = auVar47._0_2_;
        sVar6 = auVar47._2_2_;
        sVar7 = auVar47._4_2_;
        sVar8 = auVar47._6_2_;
        sVar9 = auVar47._8_2_;
        sVar10 = auVar47._10_2_;
        sVar11 = auVar47._12_2_;
        sVar12 = auVar47._14_2_;
        *param_3 = CONCAT17((0 < sVar12) * (sVar12 < 0x100) * auVar47[0xe] - (0xff < sVar12),
                            CONCAT16((0 < sVar11) * (sVar11 < 0x100) * auVar47[0xc] -
                                     (0xff < sVar11),
                                     CONCAT15((0 < sVar10) * (sVar10 < 0x100) * auVar47[10] -
                                              (0xff < sVar10),
                                              CONCAT14((0 < sVar9) * (sVar9 < 0x100) * auVar47[8] -
                                                       (0xff < sVar9),
                                                       CONCAT13((0 < sVar8) * (sVar8 < 0x100) *
                                                                auVar47[6] - (0xff < sVar8),
                                                                CONCAT12((0 < sVar7) *
                                                                         (sVar7 < 0x100) *
                                                                         auVar47[4] - (0xff < sVar7)
                                                                         ,CONCAT11((0 < sVar6) *
                                                                                   (sVar6 < 0x100) *
                                                                                   auVar47[2] -
                                                                                   (0xff < sVar6),
                                                                                   (0 < sVar5) *
                                                                                   (sVar5 < 0x100) *
                                                                                   auVar47[0] -
                                                                                   (0xff < sVar5))))
                                                      ))));
      }
      param_6 = param_6 + param_7;
      param_3 = (undefined8 *)((longlong)param_3 + param_4);
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  return;
}




/* FUN_18077cae0 @ 0x18077cae0 */

void FUN_18077cae0(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  short *param_5)

{
  ulonglong uVar1;
  uint in_stack_00000048;
  undefined4 in_stack_00000050;
  
  if (((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        downscale2x_h_rgba32_blend(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        downscale2x_h_rgba16_blend(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        downscale2x_h_rgba8_blend(param_1 + param_3,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        maxfilter_4tap_blend_16px(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        blur_3tap_bgra_blend(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        blur_3tap_rgb_blend(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077cd10 @ 0x18077cd10 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077cd10(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  short *param_5,undefined4 param_6,short *param_7,undefined4 param_8,
                  undefined4 param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 auStackX_10 [24];
  undefined1 auStack_1268 [32];
  short *local_1248;
  undefined4 local_1240;
  short *local_1238;
  undefined4 local_1230;
  undefined4 local_1228;
  int local_1220;
  undefined1 local_1218 [4544];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x18077cd27;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1268;
  if ((((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) &&
     (((*param_7 == 0 && (param_7[1] == 0)) && (param_7[2] == 0)))) {
    local_1220 = param_10 + 1;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077d0f0(param_1,param_2,local_1218,0x40);
    puVar1 = auStackX_10;
  }
  else {
    local_1220 = param_10 + 7;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077d0f0(param_1 + param_2 * -3,param_2,local_1218,0x40);
    puVar1 = &stack0x000000d0;
  }
  local_1220 = param_10;
  local_1228 = param_9;
  local_1230 = param_8;
  local_1238 = param_7;
  local_1240 = param_6;
  local_1248 = param_5;
  FUN_18077ce80(puVar1 + -0x1228,0x40,param_3,param_4);
  return;
}




/* FUN_18077ce80 @ 0x18077ce80 */

void FUN_18077ce80(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,short *param_7,undefined8 param_8,
                  uint param_9,undefined4 param_10)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (((*param_7 == 0) && (param_7[1] == 0)) && (param_7[2] == 0)) {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      do {
        downscale2x_v_rgba32_blend(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        downscale2x_v_rgba16_blend(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        downscale2x_v_rgba8_blend(param_1 + param_3,param_2,param_3,param_4,param_10,param_7);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      lVar2 = param_1 + param_2 * -3;
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      param_1 = param_1 + uVar1 * 0x10;
      do {
        blur_8tap_bgra_blend(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      lVar2 = param_1 + param_2 * -3;
      param_1 = param_1 + uVar1 * 8;
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        blur_pass_8b_blend(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 + param_2 * -3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        blur_pass_4b_blend(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077d0f0 @ 0x18077d0f0 */

void FUN_18077d0f0(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  short *param_5)

{
  ulonglong uVar1;
  uint in_stack_00000048;
  undefined4 in_stack_00000050;
  
  if (((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        downscale2x_h_rgba32(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        downscale2x_h_rgba16(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        downscale2x_h_rgba8(param_1 + param_3,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        maxfilter_4tap_store_16px(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        maxfilter_4tap_store_2row(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        blur_3tap_rgb(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077d320 @ 0x18077d320 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077d320(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  short *param_5,undefined4 param_6,short *param_7,undefined4 param_8,
                  undefined4 param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 auStackX_10 [24];
  undefined1 auStack_1268 [32];
  short *local_1248;
  undefined4 local_1240;
  short *local_1238;
  undefined4 local_1230;
  undefined4 local_1228;
  int local_1220;
  undefined1 local_1218 [4544];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x18077d337;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1268;
  if ((((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) &&
     (((*param_7 == 0 && (param_7[1] == 0)) && (param_7[2] == 0)))) {
    local_1220 = param_10 + 1;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077d0f0(param_1,param_2,local_1218,0x40);
    puVar1 = auStackX_10;
  }
  else {
    local_1220 = param_10 + 7;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077d0f0(param_1 + param_2 * -3,param_2,local_1218,0x40);
    puVar1 = &stack0x000000d0;
  }
  local_1220 = param_10;
  local_1228 = param_9;
  local_1230 = param_8;
  local_1238 = param_7;
  local_1240 = param_6;
  local_1248 = param_5;
  FUN_18077d490(puVar1 + -0x1228,0x40,param_3,param_4);
  return;
}




/* FUN_18077d490 @ 0x18077d490 */

void FUN_18077d490(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,short *param_7,undefined8 param_8,
                  uint param_9,undefined4 param_10)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (((*param_7 == 0) && (param_7[1] == 0)) && (param_7[2] == 0)) {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      do {
        downscale2x_v_rgba32(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        downscale2x_v_rgba16(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        downscale2x_v_rgba8(param_1 + param_3,param_2,param_3,param_4,param_10,param_7);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      lVar2 = param_1 + param_2 * -3;
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      param_1 = param_1 + uVar1 * 0x10;
      do {
        blur_8tap_bgra(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      lVar2 = param_1 + param_2 * -3;
      param_1 = param_1 + uVar1 * 8;
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        blur_pass_8b_overwrite(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 + param_2 * -3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        blur_pass_4b_overwrite(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077d700 @ 0x18077d700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077d700(longlong param_1,longlong param_2,undefined4 *param_3,longlong param_4,
                  uint param_5,undefined1 (*param_6) [16])

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 (*pauVar12) [16];
  ulonglong uVar13;
  short sVar14;
  short sVar18;
  short sVar19;
  short sVar20;
  undefined1 in_XMM0 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 in_XMM5 [16];
  undefined1 unaff_XMM6 [16];
  
  auVar11 = _DAT_180a2bf20;
  auVar10 = _DAT_180a2bed0;
  auVar9 = _DAT_180a2bec0;
  auVar21 = packsswb(*param_6,*param_6);
  auVar15 = pshuflw(in_XMM0,auVar21,0);
  auVar21 = pshuflw(auVar21,auVar21,0xaa);
  auVar21 = pshufhw(unaff_XMM6,auVar21,0xff);
  auVar15 = pshufhw(in_XMM5,auVar15,0x55);
  if (param_5 != 0) {
    pauVar12 = (undefined1 (*) [16])(param_1 + -3);
    uVar13 = (ulonglong)param_5;
    do {
      auVar17 = *pauVar12;
      pauVar12 = (undefined1 (*) [16])(*pauVar12 + param_2);
      auVar16 = pshufb(auVar17,auVar9);
      auVar22 = pshufb(auVar17,auVar10);
      auVar17 = pmaddubsw(auVar16,auVar15);
      auVar23 = pmaddubsw(auVar22,auVar21);
      auVar22 = paddsw(auVar23 >> 0x40,auVar17);
      sVar1 = auVar23._0_2_;
      sVar14 = auVar17._8_2_;
      auVar16._0_2_ = (ushort)(sVar1 < sVar14) * sVar1 | (ushort)(sVar1 >= sVar14) * sVar14;
      sVar2 = auVar23._2_2_;
      sVar18 = auVar17._10_2_;
      auVar16._2_2_ = (ushort)(sVar2 < sVar18) * sVar2 | (ushort)(sVar2 >= sVar18) * sVar18;
      sVar3 = auVar23._4_2_;
      sVar19 = auVar17._12_2_;
      auVar16._4_2_ = (ushort)(sVar3 < sVar19) * sVar3 | (ushort)(sVar3 >= sVar19) * sVar19;
      sVar4 = auVar23._6_2_;
      sVar20 = auVar17._14_2_;
      auVar16._6_2_ = (ushort)(sVar4 < sVar20) * sVar4 | (ushort)(sVar4 >= sVar20) * sVar20;
      sVar5 = auVar23._8_2_;
      auVar16._8_2_ = (ushort)(sVar5 < 0) * sVar5;
      sVar6 = auVar23._10_2_;
      auVar16._10_2_ = (ushort)(sVar6 < 0) * sVar6;
      sVar7 = auVar23._12_2_;
      auVar16._12_2_ = (ushort)(sVar7 < 0) * sVar7;
      sVar8 = auVar23._14_2_;
      auVar16._14_2_ = (ushort)(sVar8 < 0) * sVar8;
      auVar17._0_2_ = (ushort)(sVar14 < sVar1) * sVar1 | (ushort)(sVar14 >= sVar1) * sVar14;
      auVar17._2_2_ = (ushort)(sVar18 < sVar2) * sVar2 | (ushort)(sVar18 >= sVar2) * sVar18;
      auVar17._4_2_ = (ushort)(sVar19 < sVar3) * sVar3 | (ushort)(sVar19 >= sVar3) * sVar19;
      auVar17._6_2_ = (ushort)(sVar20 < sVar4) * sVar4 | (ushort)(sVar20 >= sVar4) * sVar20;
      auVar17._8_2_ = (ushort)(0 < sVar5) * sVar5;
      auVar17._10_2_ = (ushort)(0 < sVar6) * sVar6;
      auVar17._12_2_ = (ushort)(0 < sVar7) * sVar7;
      auVar17._14_2_ = (ushort)(0 < sVar8) * sVar8;
      auVar16 = paddsw(auVar22,auVar16);
      auVar17 = paddsw(auVar16,auVar17);
      auVar17 = paddsw(auVar17,auVar11);
      auVar17 = psraw(auVar17,7);
      sVar1 = auVar17._0_2_;
      sVar2 = auVar17._2_2_;
      sVar3 = auVar17._4_2_;
      sVar4 = auVar17._6_2_;
      *param_3 = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * auVar17[6] - (0xff < sVar4),
                          CONCAT12((0 < sVar3) * (sVar3 < 0x100) * auVar17[4] - (0xff < sVar3),
                                   CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar17[2] -
                                            (0xff < sVar2),
                                            (0 < sVar1) * (sVar1 < 0x100) * auVar17[0] -
                                            (0xff < sVar1))));
      param_3 = (undefined4 *)((longlong)param_3 + param_4);
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  return;
}




/* FUN_18077d7e0 @ 0x18077d7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077d7e0(longlong param_1,longlong param_2,undefined8 *param_3,longlong param_4,
                  uint param_5,undefined1 (*param_6) [16])

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 (*pauVar14) [16];
  ulonglong uVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  auVar13 = _DAT_180a2bf20;
  auVar12 = _DAT_180a2bf10;
  auVar11 = _DAT_180a2bf00;
  auVar10 = _DAT_180a2bef0;
  auVar9 = _DAT_180a2bee0;
  auVar28 = packsswb(*param_6,*param_6);
  auVar29 = pshufb(auVar28,_DAT_180a2bf30);
  auVar30 = pshufb(auVar28,_DAT_180a2bf50);
  auVar31 = pshufb(auVar28,_DAT_180a2bf60);
  auVar28 = pshufb(auVar28,_DAT_180a2bf80);
  if (param_5 != 0) {
    pauVar14 = (undefined1 (*) [16])(param_1 + -3);
    uVar15 = (ulonglong)param_5;
    do {
      auVar24 = *pauVar14;
      pauVar14 = (undefined1 (*) [16])(*pauVar14 + param_2);
      auVar26 = pshufb(auVar24,auVar12);
      auVar27 = pmaddubsw(auVar26,auVar28);
      auVar26 = pshufb(auVar24,auVar9);
      auVar25 = pshufb(auVar24,auVar10);
      auVar26 = pmaddubsw(auVar26,auVar29);
      auVar25 = pmaddubsw(auVar25,auVar30);
      auVar24 = pshufb(auVar24,auVar11);
      auVar27 = paddsw(auVar27,auVar26);
      auVar26 = pmaddubsw(auVar24,auVar31);
      sVar1 = auVar26._0_2_;
      sVar16 = auVar25._0_2_;
      auVar24._0_2_ = (ushort)(sVar1 < sVar16) * sVar1 | (ushort)(sVar1 >= sVar16) * sVar16;
      sVar2 = auVar26._2_2_;
      sVar17 = auVar25._2_2_;
      auVar24._2_2_ = (ushort)(sVar2 < sVar17) * sVar2 | (ushort)(sVar2 >= sVar17) * sVar17;
      sVar3 = auVar26._4_2_;
      sVar18 = auVar25._4_2_;
      auVar24._4_2_ = (ushort)(sVar3 < sVar18) * sVar3 | (ushort)(sVar3 >= sVar18) * sVar18;
      sVar4 = auVar26._6_2_;
      sVar19 = auVar25._6_2_;
      auVar24._6_2_ = (ushort)(sVar4 < sVar19) * sVar4 | (ushort)(sVar4 >= sVar19) * sVar19;
      sVar5 = auVar26._8_2_;
      sVar20 = auVar25._8_2_;
      auVar24._8_2_ = (ushort)(sVar5 < sVar20) * sVar5 | (ushort)(sVar5 >= sVar20) * sVar20;
      sVar6 = auVar26._10_2_;
      sVar21 = auVar25._10_2_;
      auVar24._10_2_ = (ushort)(sVar6 < sVar21) * sVar6 | (ushort)(sVar6 >= sVar21) * sVar21;
      sVar7 = auVar26._12_2_;
      sVar22 = auVar25._12_2_;
      sVar23 = auVar25._14_2_;
      auVar24._12_2_ = (ushort)(sVar7 < sVar22) * sVar7 | (ushort)(sVar7 >= sVar22) * sVar22;
      sVar8 = auVar26._14_2_;
      auVar24._14_2_ = (ushort)(sVar8 < sVar23) * sVar8 | (ushort)(sVar8 >= sVar23) * sVar23;
      auVar26._0_2_ = (ushort)(sVar16 < sVar1) * sVar1 | (ushort)(sVar16 >= sVar1) * sVar16;
      auVar26._2_2_ = (ushort)(sVar17 < sVar2) * sVar2 | (ushort)(sVar17 >= sVar2) * sVar17;
      auVar26._4_2_ = (ushort)(sVar18 < sVar3) * sVar3 | (ushort)(sVar18 >= sVar3) * sVar18;
      auVar26._6_2_ = (ushort)(sVar19 < sVar4) * sVar4 | (ushort)(sVar19 >= sVar4) * sVar19;
      auVar26._8_2_ = (ushort)(sVar20 < sVar5) * sVar5 | (ushort)(sVar20 >= sVar5) * sVar20;
      auVar26._10_2_ = (ushort)(sVar21 < sVar6) * sVar6 | (ushort)(sVar21 >= sVar6) * sVar21;
      auVar26._12_2_ = (ushort)(sVar22 < sVar7) * sVar7 | (ushort)(sVar22 >= sVar7) * sVar22;
      auVar26._14_2_ = (ushort)(sVar23 < sVar8) * sVar8 | (ushort)(sVar23 >= sVar8) * sVar23;
      auVar24 = paddsw(auVar27,auVar24);
      auVar24 = paddsw(auVar24,auVar26);
      auVar24 = paddsw(auVar24,auVar13);
      auVar24 = psraw(auVar24,7);
      sVar1 = auVar24._0_2_;
      sVar2 = auVar24._2_2_;
      sVar3 = auVar24._4_2_;
      sVar4 = auVar24._6_2_;
      sVar5 = auVar24._8_2_;
      sVar6 = auVar24._10_2_;
      sVar7 = auVar24._12_2_;
      sVar8 = auVar24._14_2_;
      *param_3 = CONCAT17((0 < sVar8) * (sVar8 < 0x100) * auVar24[0xe] - (0xff < sVar8),
                          CONCAT16((0 < sVar7) * (sVar7 < 0x100) * auVar24[0xc] - (0xff < sVar7),
                                   CONCAT15((0 < sVar6) * (sVar6 < 0x100) * auVar24[10] -
                                            (0xff < sVar6),
                                            CONCAT14((0 < sVar5) * (sVar5 < 0x100) * auVar24[8] -
                                                     (0xff < sVar5),
                                                     CONCAT13((0 < sVar4) * (sVar4 < 0x100) *
                                                              auVar24[6] - (0xff < sVar4),
                                                              CONCAT12((0 < sVar3) * (sVar3 < 0x100)
                                                                       * auVar24[4] - (0xff < sVar3)
                                                                       ,CONCAT11((0 < sVar2) *
                                                                                 (sVar2 < 0x100) *
                                                                                 auVar24[2] -
                                                                                 (0xff < sVar2),
                                                                                 (0 < sVar1) *
                                                                                 (sVar1 < 0x100) *
                                                                                 auVar24[0] -
                                                                                 (0xff < sVar1))))))
                                  ));
      param_3 = (undefined8 *)((longlong)param_3 + param_4);
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  return;
}




/* FUN_18077d930 @ 0x18077d930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077d930(ulonglong *param_1,longlong param_2,undefined8 *param_3,longlong param_4,
                  uint param_5,undefined1 (*param_6) [16])

{
  ulonglong uVar1;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined1 auVar12 [16];
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong *puVar18;
  ulonglong uVar19;
  short sVar20;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  undefined1 auVar21 [16];
  undefined1 auVar26 [16];
  short sVar33;
  undefined1 auVar34 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  
  auVar12 = _DAT_180a2bf20;
  uVar19 = (ulonglong)param_5;
  auVar62 = packsswb(*param_6,*param_6);
  auVar63 = pshufb(auVar62,_DAT_180a2bf30);
  auVar64 = pshufb(auVar62,_DAT_180a2bf50);
  auVar65 = pshufb(auVar62,_DAT_180a2bf60);
  auVar62 = pshufb(auVar62,_DAT_180a2bf80);
  if (param_5 != 0) {
    puVar18 = (ulonglong *)(param_2 * 7 + (longlong)param_1);
    uVar1 = *(ulonglong *)((longlong)param_1 + param_2 * 6);
    uVar13 = *(ulonglong *)((longlong)param_1 + param_2 * 5);
    uVar14 = *(ulonglong *)((longlong)param_1 + param_2 * 4);
    uVar15 = *(ulonglong *)((longlong)param_1 + param_2 * 3);
    uVar16 = *(ulonglong *)((longlong)param_1 + param_2 * 2);
    uVar17 = *(ulonglong *)((longlong)param_1 + param_2);
    uVar2 = *param_1;
    do {
      uVar3 = uVar17;
      uVar17 = uVar16;
      uVar16 = uVar15;
      uVar15 = uVar14;
      uVar14 = uVar13;
      uVar13 = uVar1;
      uVar1 = *puVar18;
      auVar60._8_6_ = 0;
      auVar60._0_8_ = uVar13;
      auVar60[0xe] = (char)(uVar13 >> 0x38);
      auVar60[0xf] = (char)(uVar1 >> 0x38);
      auVar59._14_2_ = auVar60._14_2_;
      auVar59._8_5_ = 0;
      auVar59._0_8_ = uVar13;
      auVar59[0xd] = (char)(uVar1 >> 0x30);
      auVar58._13_3_ = auVar59._13_3_;
      auVar58._8_4_ = 0;
      auVar58._0_8_ = uVar13;
      auVar58[0xc] = (char)(uVar13 >> 0x30);
      auVar57._12_4_ = auVar58._12_4_;
      auVar57._8_3_ = 0;
      auVar57._0_8_ = uVar13;
      auVar57[0xb] = (char)(uVar1 >> 0x28);
      auVar56._11_5_ = auVar57._11_5_;
      auVar56._8_2_ = 0;
      auVar56._0_8_ = uVar13;
      auVar56[10] = (char)(uVar13 >> 0x28);
      auVar55._10_6_ = auVar56._10_6_;
      auVar55[8] = 0;
      auVar55._0_8_ = uVar13;
      auVar55[9] = (char)(uVar1 >> 0x20);
      auVar54._9_7_ = auVar55._9_7_;
      auVar54[8] = (char)(uVar13 >> 0x20);
      auVar54._0_8_ = uVar13;
      auVar53._8_8_ = auVar54._8_8_;
      auVar53[7] = (char)(uVar1 >> 0x18);
      auVar53[6] = (char)(uVar13 >> 0x18);
      auVar53[5] = (char)(uVar1 >> 0x10);
      auVar53[4] = (char)(uVar13 >> 0x10);
      auVar53[3] = (char)(uVar1 >> 8);
      auVar53[2] = (char)(uVar13 >> 8);
      auVar53[0] = (undefined1)uVar13;
      auVar53[1] = (char)uVar1;
      auVar61 = pmaddubsw(auVar53,auVar62);
      auVar25._8_6_ = 0;
      auVar25._0_8_ = uVar2;
      auVar25[0xe] = (char)(uVar2 >> 0x38);
      auVar25[0xf] = (char)(uVar3 >> 0x38);
      auVar24._14_2_ = auVar25._14_2_;
      auVar24._8_5_ = 0;
      auVar24._0_8_ = uVar2;
      auVar24[0xd] = (char)(uVar3 >> 0x30);
      auVar23._13_3_ = auVar24._13_3_;
      auVar23._8_4_ = 0;
      auVar23._0_8_ = uVar2;
      auVar23[0xc] = (char)(uVar2 >> 0x30);
      auVar22._12_4_ = auVar23._12_4_;
      auVar22._8_3_ = 0;
      auVar22._0_8_ = uVar2;
      auVar22[0xb] = (char)(uVar3 >> 0x28);
      auVar21._11_5_ = auVar22._11_5_;
      auVar21._8_2_ = 0;
      auVar21._0_8_ = uVar2;
      auVar21[10] = (char)(uVar2 >> 0x28);
      auVar52._10_6_ = auVar21._10_6_;
      auVar52[8] = 0;
      auVar52._0_8_ = uVar2;
      auVar52[9] = (char)(uVar3 >> 0x20);
      auVar42._9_7_ = auVar52._9_7_;
      auVar42[8] = (char)(uVar2 >> 0x20);
      auVar42._0_8_ = uVar2;
      auVar26._8_8_ = auVar42._8_8_;
      auVar26[7] = (char)(uVar3 >> 0x18);
      auVar26[6] = (char)(uVar2 >> 0x18);
      auVar26[5] = (char)(uVar3 >> 0x10);
      auVar26[4] = (char)(uVar2 >> 0x10);
      auVar26[3] = (char)(uVar3 >> 8);
      auVar26[2] = (char)(uVar2 >> 8);
      auVar26[0] = (undefined1)uVar2;
      auVar26[1] = (char)uVar3;
      puVar18 = (ulonglong *)((longlong)puVar18 + param_2);
      auVar26 = pmaddubsw(auVar26,auVar63);
      auVar41._8_6_ = 0;
      auVar41._0_8_ = uVar15;
      auVar41[0xe] = (char)(uVar15 >> 0x38);
      auVar41[0xf] = (char)(uVar14 >> 0x38);
      auVar40._14_2_ = auVar41._14_2_;
      auVar40._8_5_ = 0;
      auVar40._0_8_ = uVar15;
      auVar40[0xd] = (char)(uVar14 >> 0x30);
      auVar39._13_3_ = auVar40._13_3_;
      auVar39._8_4_ = 0;
      auVar39._0_8_ = uVar15;
      auVar39[0xc] = (char)(uVar15 >> 0x30);
      auVar38._12_4_ = auVar39._12_4_;
      auVar38._8_3_ = 0;
      auVar38._0_8_ = uVar15;
      auVar38[0xb] = (char)(uVar14 >> 0x28);
      auVar37._11_5_ = auVar38._11_5_;
      auVar37._8_2_ = 0;
      auVar37._0_8_ = uVar15;
      auVar37[10] = (char)(uVar15 >> 0x28);
      auVar36._10_6_ = auVar37._10_6_;
      auVar36[8] = 0;
      auVar36._0_8_ = uVar15;
      auVar36[9] = (char)(uVar14 >> 0x20);
      auVar35._9_7_ = auVar36._9_7_;
      auVar35[8] = (char)(uVar15 >> 0x20);
      auVar35._0_8_ = uVar15;
      auVar34._8_8_ = auVar35._8_8_;
      auVar34[7] = (char)(uVar14 >> 0x18);
      auVar34[6] = (char)(uVar15 >> 0x18);
      auVar34[5] = (char)(uVar14 >> 0x10);
      auVar34[4] = (char)(uVar15 >> 0x10);
      auVar34[3] = (char)(uVar14 >> 8);
      auVar34[2] = (char)(uVar15 >> 8);
      auVar34[0] = (undefined1)uVar15;
      auVar34[1] = (char)uVar14;
      auVar51._8_6_ = 0;
      auVar51._0_8_ = uVar17;
      auVar51[0xe] = (char)(uVar17 >> 0x38);
      auVar51[0xf] = (char)(uVar16 >> 0x38);
      auVar50._14_2_ = auVar51._14_2_;
      auVar50._8_5_ = 0;
      auVar50._0_8_ = uVar17;
      auVar50[0xd] = (char)(uVar16 >> 0x30);
      auVar49._13_3_ = auVar50._13_3_;
      auVar49._8_4_ = 0;
      auVar49._0_8_ = uVar17;
      auVar49[0xc] = (char)(uVar17 >> 0x30);
      auVar48._12_4_ = auVar49._12_4_;
      auVar48._8_3_ = 0;
      auVar48._0_8_ = uVar17;
      auVar48[0xb] = (char)(uVar16 >> 0x28);
      auVar47._11_5_ = auVar48._11_5_;
      auVar47._8_2_ = 0;
      auVar47._0_8_ = uVar17;
      auVar47[10] = (char)(uVar17 >> 0x28);
      auVar46._10_6_ = auVar47._10_6_;
      auVar46[8] = 0;
      auVar46._0_8_ = uVar17;
      auVar46[9] = (char)(uVar16 >> 0x20);
      auVar45._9_7_ = auVar46._9_7_;
      auVar45[8] = (char)(uVar17 >> 0x20);
      auVar45._0_8_ = uVar17;
      auVar44._8_8_ = auVar45._8_8_;
      auVar44[7] = (char)(uVar16 >> 0x18);
      auVar44[6] = (char)(uVar17 >> 0x18);
      auVar44[5] = (char)(uVar16 >> 0x10);
      auVar44[4] = (char)(uVar17 >> 0x10);
      auVar44[3] = (char)(uVar16 >> 8);
      auVar44[2] = (char)(uVar17 >> 8);
      auVar44[0] = (undefined1)uVar17;
      auVar44[1] = (char)uVar16;
      auVar42 = pmaddubsw(auVar34,auVar65);
      auVar52 = pmaddubsw(auVar44,auVar64);
      auVar26 = paddsw(auVar61,auVar26);
      sVar4 = auVar52._0_2_;
      sVar20 = auVar42._0_2_;
      auVar61._0_2_ = (ushort)(sVar4 < sVar20) * sVar4 | (ushort)(sVar4 >= sVar20) * sVar20;
      sVar5 = auVar52._2_2_;
      sVar27 = auVar42._2_2_;
      auVar61._2_2_ = (ushort)(sVar5 < sVar27) * sVar5 | (ushort)(sVar5 >= sVar27) * sVar27;
      sVar6 = auVar52._4_2_;
      sVar28 = auVar42._4_2_;
      auVar61._4_2_ = (ushort)(sVar6 < sVar28) * sVar6 | (ushort)(sVar6 >= sVar28) * sVar28;
      sVar7 = auVar52._6_2_;
      sVar29 = auVar42._6_2_;
      auVar61._6_2_ = (ushort)(sVar7 < sVar29) * sVar7 | (ushort)(sVar7 >= sVar29) * sVar29;
      sVar8 = auVar52._8_2_;
      sVar30 = auVar42._8_2_;
      auVar61._8_2_ = (ushort)(sVar8 < sVar30) * sVar8 | (ushort)(sVar8 >= sVar30) * sVar30;
      sVar9 = auVar52._10_2_;
      sVar31 = auVar42._10_2_;
      auVar61._10_2_ = (ushort)(sVar9 < sVar31) * sVar9 | (ushort)(sVar9 >= sVar31) * sVar31;
      sVar10 = auVar52._12_2_;
      sVar32 = auVar42._12_2_;
      sVar33 = auVar42._14_2_;
      auVar61._12_2_ = (ushort)(sVar10 < sVar32) * sVar10 | (ushort)(sVar10 >= sVar32) * sVar32;
      sVar11 = auVar52._14_2_;
      auVar61._14_2_ = (ushort)(sVar11 < sVar33) * sVar11 | (ushort)(sVar11 >= sVar33) * sVar33;
      auVar43._0_2_ = (ushort)(sVar20 < sVar4) * sVar4 | (ushort)(sVar20 >= sVar4) * sVar20;
      auVar43._2_2_ = (ushort)(sVar27 < sVar5) * sVar5 | (ushort)(sVar27 >= sVar5) * sVar27;
      auVar43._4_2_ = (ushort)(sVar28 < sVar6) * sVar6 | (ushort)(sVar28 >= sVar6) * sVar28;
      auVar43._6_2_ = (ushort)(sVar29 < sVar7) * sVar7 | (ushort)(sVar29 >= sVar7) * sVar29;
      auVar43._8_2_ = (ushort)(sVar30 < sVar8) * sVar8 | (ushort)(sVar30 >= sVar8) * sVar30;
      auVar43._10_2_ = (ushort)(sVar31 < sVar9) * sVar9 | (ushort)(sVar31 >= sVar9) * sVar31;
      auVar43._12_2_ = (ushort)(sVar32 < sVar10) * sVar10 | (ushort)(sVar32 >= sVar10) * sVar32;
      auVar43._14_2_ = (ushort)(sVar33 < sVar11) * sVar11 | (ushort)(sVar33 >= sVar11) * sVar33;
      auVar26 = paddsw(auVar26,auVar61);
      auVar26 = paddsw(auVar26,auVar43);
      auVar26 = paddsw(auVar26,auVar12);
      auVar26 = psraw(auVar26,7);
      sVar4 = auVar26._0_2_;
      sVar5 = auVar26._2_2_;
      sVar6 = auVar26._4_2_;
      sVar7 = auVar26._6_2_;
      sVar8 = auVar26._8_2_;
      sVar9 = auVar26._10_2_;
      sVar10 = auVar26._12_2_;
      sVar11 = auVar26._14_2_;
      *param_3 = CONCAT17((0 < sVar11) * (sVar11 < 0x100) * auVar26[0xe] - (0xff < sVar11),
                          CONCAT16((0 < sVar10) * (sVar10 < 0x100) * auVar26[0xc] - (0xff < sVar10),
                                   CONCAT15((0 < sVar9) * (sVar9 < 0x100) * auVar26[10] -
                                            (0xff < sVar9),
                                            CONCAT14((0 < sVar8) * (sVar8 < 0x100) * auVar26[8] -
                                                     (0xff < sVar8),
                                                     CONCAT13((0 < sVar7) * (sVar7 < 0x100) *
                                                              auVar26[6] - (0xff < sVar7),
                                                              CONCAT12((0 < sVar6) * (sVar6 < 0x100)
                                                                       * auVar26[4] - (0xff < sVar6)
                                                                       ,CONCAT11((0 < sVar5) *
                                                                                 (sVar5 < 0x100) *
                                                                                 auVar26[2] -
                                                                                 (0xff < sVar5),
                                                                                 (0 < sVar4) *
                                                                                 (sVar4 < 0x100) *
                                                                                 auVar26[0] -
                                                                                 (0xff < sVar4))))))
                                  ));
      param_3 = (undefined8 *)((longlong)param_3 + param_4);
      uVar19 = uVar19 - 1;
      uVar2 = uVar3;
    } while (uVar19 != 0);
  }
  return;
}




/* FUN_18077daf0 @ 0x18077daf0 */

void FUN_18077daf0(void)

{
  FUN_18077be20();
  return;
}




/* FUN_18077db80 @ 0x18077db80 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18077db80(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  short *param_5,undefined4 param_6,short *param_7,undefined4 param_8,
                  undefined4 param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 auStackX_10 [24];
  undefined1 auStack_1268 [32];
  short *local_1248;
  undefined4 local_1240;
  short *local_1238;
  undefined4 local_1230;
  undefined4 local_1228;
  int local_1220;
  undefined1 local_1218 [4544];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x18077db97;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1268;
  if ((((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) &&
     (((*param_7 == 0 && (param_7[1] == 0)) && (param_7[2] == 0)))) {
    local_1220 = param_10 + 1;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077dcf0(param_1,param_2,local_1218,0x40);
    puVar1 = auStackX_10;
  }
  else {
    local_1220 = param_10 + 7;
    local_1228 = param_9;
    local_1230 = param_8;
    local_1238 = param_7;
    local_1240 = param_6;
    local_1248 = param_5;
    FUN_18077dcf0(param_1 + param_2 * -3,param_2,local_1218,0x40);
    puVar1 = &stack0x000000d0;
  }
  local_1220 = param_10;
  local_1228 = param_9;
  local_1230 = param_8;
  local_1238 = param_7;
  local_1240 = param_6;
  local_1248 = param_5;
  FUN_18077df20(puVar1 + -0x1228,0x40,param_3,param_4);
  return;
}




/* FUN_18077dcf0 @ 0x18077dcf0 */

void FUN_18077dcf0(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  short *param_5)

{
  ulonglong uVar1;
  uint in_stack_00000048;
  undefined4 in_stack_00000050;
  
  if (((*param_5 == 0) && (param_5[1] == 0)) && (param_5[2] == 0)) {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        downscale2x_h_rgba32(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        downscale2x_h_rgba16(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        downscale2x_h_rgba8(param_1 + param_3,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 4);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 4) * -0x10;
      do {
        FUN_18077e190(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 3);
      in_stack_00000048 = in_stack_00000048 + (in_stack_00000048 >> 3) * -8;
      do {
        FUN_18077d7e0(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)in_stack_00000048) {
      uVar1 = (ulonglong)(in_stack_00000048 >> 2);
      do {
        FUN_18077d700(param_1,param_2,param_3,param_4,in_stack_00000050,param_5);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077df20 @ 0x18077df20 */

void FUN_18077df20(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,short *param_7,undefined8 param_8,
                  uint param_9,undefined4 param_10)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (((*param_7 == 0) && (param_7[1] == 0)) && (param_7[2] == 0)) {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      do {
        downscale2x_v_rgba32(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        downscale2x_v_rgba16(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 - param_3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        downscale2x_v_rgba8(param_1 + param_3,param_2,param_3,param_4,param_10,param_7);
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else {
    if (0xf < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 4);
      lVar2 = param_1 + param_2 * -3;
      param_9 = param_9 + (param_9 >> 4) * -0x10;
      param_1 = param_1 + uVar1 * 0x10;
      do {
        FUN_18077e4d0(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 0x10;
        param_3 = param_3 + 0x10;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (7 < (int)param_9) {
      uVar1 = (ulonglong)(param_9 >> 3);
      lVar2 = param_1 + param_2 * -3;
      param_1 = param_1 + uVar1 * 8;
      param_9 = param_9 + (param_9 >> 3) * -8;
      do {
        FUN_18077d930(lVar2,param_2,param_3,param_4,param_10,param_7);
        lVar2 = lVar2 + 8;
        param_3 = param_3 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (3 < (int)param_9) {
      param_1 = param_1 + param_2 * -3;
      uVar1 = (ulonglong)(param_9 >> 2);
      do {
        blur_pass_4b_overwrite(param_1,param_2,param_3,param_4,param_10,param_7);
        param_1 = param_1 + 4;
        param_3 = param_3 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  return;
}




/* FUN_18077e190 @ 0x18077e190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077e190(longlong param_1,longlong param_2,undefined1 (*param_3) [16],longlong param_4,
                  uint param_5,undefined1 (*param_6) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [32];
  ulonglong uVar19;
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 local_1e0 [16];
  undefined1 local_1c0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_180 [16];
  undefined1 local_140 [16];
  undefined1 local_120 [16];
  undefined1 local_100 [16];
  undefined1 local_e0 [16];
  
  auVar18 = _DAT_180a2c040;
  uVar17 = _UNK_180a2c038;
  uVar16 = _UNK_180a2c030;
  uVar15 = _UNK_180a2c028;
  uVar14 = _DAT_180a2c020;
  auVar13 = _DAT_180a2c000;
  auVar12 = _DAT_180a2bfe0;
  auVar11 = _DAT_180a2bfc0;
  auVar22 = vpacksswb_avx(*param_6,*param_6);
  auVar20._16_16_ = auVar22;
  auVar20._0_16_ = auVar22;
  auVar6 = vpshufb_avx2(auVar20,_DAT_180a2c060);
  auVar7 = vpshufb_avx2(auVar20,_DAT_180a2c080);
  auVar8 = vpshufb_avx2(auVar20,_DAT_180a2c0a0);
  auVar20 = vpshufb_avx2(auVar20,_DAT_180a2c0c0);
  if (1 < param_5) {
    uVar19 = (ulonglong)((param_5 - 2 >> 1) + 1);
    do {
      auVar22 = *(undefined1 (*) [16])(param_2 + -3 + param_1);
      auVar24._0_16_ = ZEXT116(0) * auVar22 + ZEXT116(1) * *(undefined1 (*) [16])(param_1 + -3);
      auVar24._16_16_ = ZEXT116(1) * auVar22;
      auVar21 = vpshufb_avx2(auVar24,auVar13);
      auVar21 = vpmaddubsw_avx2(auVar21,auVar8);
      auVar22 = *(undefined1 (*) [16])(param_2 + 5 + param_1);
      auVar26._0_16_ = ZEXT116(0) * auVar22 + ZEXT116(1) * *(undefined1 (*) [16])(param_1 + 5);
      auVar26._16_16_ = ZEXT116(1) * auVar22;
      auVar23._8_8_ = uVar15;
      auVar23._0_8_ = uVar14;
      auVar23._16_8_ = uVar16;
      auVar23._24_8_ = uVar17;
      auVar23 = vpshufb_avx2(auVar24,auVar23);
      auVar23 = vpmaddubsw_avx2(auVar23,auVar20);
      auVar9 = vpshufb_avx2(auVar24,auVar12);
      auVar9 = vpmaddubsw_avx2(auVar9,auVar7);
      auVar5 = vpmaxsw_avx2(auVar9,auVar21);
      auVar9 = vpminsw_avx2(auVar9,auVar21);
      auVar21 = vpshufb_avx2(auVar24,auVar11);
      auVar21 = vpmaddubsw_avx2(auVar21,auVar6);
      auVar21 = vpaddsw_avx2(auVar23,auVar21);
      auVar21 = vpaddsw_avx2(auVar21,auVar9);
      auVar21 = vpaddsw_avx2(auVar21,auVar5);
      auVar23 = vpshufb_avx2(auVar26,auVar12);
      auVar23 = vpmaddubsw_avx2(auVar23,auVar7);
      auVar9 = vpshufb_avx2(auVar26,auVar13);
      auVar9 = vpmaddubsw_avx2(auVar9,auVar8);
      auVar5._8_8_ = uVar15;
      auVar5._0_8_ = uVar14;
      auVar5._16_8_ = uVar16;
      auVar5._24_8_ = uVar17;
      auVar10 = vpshufb_avx2(auVar26,auVar5);
      auVar24 = vpminsw_avx2(auVar23,auVar9);
      auVar5 = vpmaxsw_avx2(auVar23,auVar9);
      auVar23 = vpmaddubsw_avx2(auVar10,auVar20);
      auVar9 = vpshufb_avx2(auVar26,auVar11);
      auVar9 = vpmaddubsw_avx2(auVar9,auVar6);
      auVar23 = vpaddsw_avx2(auVar23,auVar9);
      auVar23 = vpaddsw_avx2(auVar23,auVar24);
      auVar23 = vpaddsw_avx2(auVar23,auVar5);
      auVar23 = vpaddsw_avx2(auVar23,auVar18);
      auVar21 = vpaddsw_avx2(auVar21,auVar18);
      auVar21 = vpsraw_avx2(auVar21,7);
      auVar23 = vpsraw_avx2(auVar23,7);
      auVar21 = vpackuswb_avx2(auVar21,auVar23);
      *param_3 = auVar21._0_16_;
      *(undefined1 (*) [16])(*param_3 + param_4) = auVar21._16_16_;
      param_3 = (undefined1 (*) [16])(*param_3 + param_4 * 2);
      param_1 = param_1 + param_2 * 2;
      param_5 = param_5 - 2;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  if (param_5 != 0) {
    auVar22 = *(undefined1 (*) [16])(param_1 + -3);
    local_1e0 = auVar12._0_16_;
    auVar4 = vpshufb_avx(auVar22,local_1e0);
    local_1c0 = auVar7._0_16_;
    auVar1 = vpmaddubsw_avx(auVar4,local_1c0);
    local_1a0 = auVar13._0_16_;
    auVar4 = vpshufb_avx(auVar22,local_1a0);
    local_180 = auVar8._0_16_;
    auVar2 = vpmaddubsw_avx(auVar4,local_180);
    local_120 = auVar11._0_16_;
    auVar4 = vpshufb_avx(auVar22,local_120);
    local_100 = auVar6._0_16_;
    auVar4 = vpmaddubsw_avx(auVar4,local_100);
    auVar3._8_8_ = uVar15;
    auVar3._0_8_ = uVar14;
    auVar22 = vpshufb_avx(auVar22,auVar3);
    local_140 = auVar20._0_16_;
    auVar3 = vpmaddubsw_avx(auVar22,local_140);
    auVar22 = *(undefined1 (*) [16])(param_1 + 5);
    auVar4 = vpaddsw_avx(auVar4,auVar3);
    auVar3 = vpminsw_avx(auVar1,auVar2);
    auVar4 = vpaddsw_avx(auVar4,auVar3);
    auVar3 = vpshufb_avx(auVar22,local_1e0);
    auVar3 = vpmaddubsw_avx(auVar3,local_1c0);
    auVar1 = vpmaxsw_avx(auVar1,auVar2);
    auVar4 = vpaddsw_avx(auVar4,auVar1);
    local_e0 = auVar18._0_16_;
    auVar4 = vpaddsw_avx(auVar4,local_e0);
    auVar1 = vpshufb_avx(auVar22,local_1a0);
    auVar1 = vpmaddubsw_avx(auVar1,local_180);
    auVar2 = vpshufb_avx(auVar22,local_120);
    auVar2 = vpmaddubsw_avx(auVar2,local_100);
    auVar25 = vpsraw_avx(auVar4,7);
    auVar4._8_8_ = uVar15;
    auVar4._0_8_ = uVar14;
    auVar22 = vpshufb_avx(auVar22,auVar4);
    auVar22 = vpmaddubsw_avx(auVar22,local_140);
    auVar22 = vpaddsw_avx(auVar2,auVar22);
    auVar4 = vpminsw_avx(auVar3,auVar1);
    auVar22 = vpaddsw_avx(auVar22,auVar4);
    auVar4 = vpmaxsw_avx(auVar3,auVar1);
    auVar22 = vpaddsw_avx(auVar22,auVar4);
    auVar22 = vpaddsw_avx(auVar22,local_e0);
    auVar22 = vpsraw_avx(auVar22,7);
    auVar22 = vpackuswb_avx(auVar25,auVar22);
    *param_3 = auVar22;
  }
  return;
}




/* FUN_18077e4d0 @ 0x18077e4d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18077e4d0(undefined1 (*param_1) [16],longlong param_2,undefined1 (*param_3) [16],
                  longlong param_4,uint param_5,undefined1 (*param_6) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  ulonglong uVar15;
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 local_240 [16];
  undefined1 local_220 [16];
  undefined1 local_200 [16];
  undefined1 local_1e0 [16];
  undefined1 local_1c0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_180 [16];
  undefined1 local_160 [16];
  undefined1 local_140 [16];
  undefined1 local_100 [16];
  undefined1 local_e0 [16];
  
  auVar14 = _DAT_180a2c040;
  auVar22 = *(undefined1 (*) [16])(*param_1 + param_2);
  auVar1 = *(undefined1 (*) [16])(*param_1 + param_2 * 2);
  auVar23._0_16_ = ZEXT116(0) * auVar1 + ZEXT116(1) * auVar22;
  auVar23._16_16_ = ZEXT116(1) * auVar1;
  auVar2 = vpacksswb_avx(*param_6,*param_6);
  auVar16._16_16_ = auVar2;
  auVar16._0_16_ = auVar2;
  auVar7 = vpshufb_avx2(auVar16,_DAT_180a2c080);
  auVar8 = vpshufb_avx2(auVar16,_DAT_180a2c0c0);
  auVar9 = vpshufb_avx2(auVar16,_DAT_180a2c060);
  auVar16 = vpshufb_avx2(auVar16,_DAT_180a2c0a0);
  auVar27._0_16_ = ZEXT116(0) * auVar22 + ZEXT116(1) * *param_1;
  auVar27._16_16_ = ZEXT116(1) * auVar22;
  auVar22 = *(undefined1 (*) [16])(*param_1 + param_2 * 5);
  auVar21._0_16_ =
       ZEXT116(0) * auVar22 + ZEXT116(1) * *(undefined1 (*) [16])(*param_1 + param_2 * 4);
  auVar21._16_16_ = ZEXT116(1) * auVar22;
  auVar24 = vpunpcklbw_avx2(auVar27,auVar23);
  local_160 = auVar24._0_16_;
  auVar2 = *(undefined1 (*) [16])(*param_1 + param_2 * 3);
  auVar25 = *(undefined1 (*) [16])(*param_1 + param_2 * 6);
  auVar17._0_16_ = ZEXT116(0) * auVar25 + ZEXT116(1) * auVar22;
  auVar17._16_16_ = ZEXT116(1) * auVar25;
  auVar26._0_16_ = ZEXT116(0) * auVar2 + ZEXT116(1) * auVar1;
  auVar26._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar2;
  auVar19._0_16_ = ZEXT116(0) * *(undefined1 (*) [16])(*param_1 + param_2 * 4) + ZEXT116(1) * auVar2
  ;
  auVar19._16_16_ = ZEXT116(1) * *(undefined1 (*) [16])(*param_1 + param_2 * 4);
  auVar10 = vpunpcklbw_avx2(auVar21,auVar17);
  local_1c0 = auVar10._0_16_;
  auVar17 = vpunpckhbw_avx2(auVar21,auVar17);
  local_1a0 = auVar17._0_16_;
  auVar21 = vpunpckhbw_avx2(auVar27,auVar23);
  local_140 = auVar21._0_16_;
  auVar23 = vpunpcklbw_avx2(auVar26,auVar19);
  local_200 = auVar23._0_16_;
  auVar19 = vpunpckhbw_avx2(auVar26,auVar19);
  local_1e0 = auVar19._0_16_;
  if (1 < param_5) {
    uVar15 = (ulonglong)((param_5 - 2 >> 1) + 1);
    do {
      auVar27 = auVar17;
      auVar11 = auVar10;
      auVar13 = auVar19;
      auVar12 = auVar23;
      auVar22 = *(undefined1 (*) [16])(*param_1 + param_2 * 7);
      auVar19 = vpmaddubsw_avx2(auVar11,auVar16);
      auVar20._0_16_ = ZEXT116(0) * auVar22 + ZEXT116(1) * auVar25;
      auVar20._16_16_ = ZEXT116(1) * auVar22;
      auVar25 = *(undefined1 (*) [16])(*param_1 + param_2 * 8);
      auVar18._0_16_ = ZEXT116(0) * auVar25 + ZEXT116(1) * auVar22;
      auVar18._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar25;
      auVar10 = vpunpcklbw_avx2(auVar20,auVar18);
      auVar17 = vpunpckhbw_avx2(auVar20,auVar18);
      auVar23 = vpmaddubsw_avx2(auVar12,auVar7);
      auVar26 = vpmaxsw_avx2(auVar19,auVar23);
      auVar23 = vpminsw_avx2(auVar19,auVar23);
      auVar19 = vpmaddubsw_avx2(auVar10,auVar8);
      auVar24 = vpmaddubsw_avx2(auVar24,auVar9);
      auVar19 = vpaddsw_avx2(auVar19,auVar24);
      auVar24 = vpmaddubsw_avx2(auVar27,auVar16);
      auVar19 = vpaddsw_avx2(auVar19,auVar23);
      auVar23 = vpmaddubsw_avx2(auVar13,auVar7);
      auVar19 = vpaddsw_avx2(auVar19,auVar26);
      auVar26 = vpmaxsw_avx2(auVar24,auVar23);
      auVar23 = vpminsw_avx2(auVar24,auVar23);
      auVar24 = vpmaddubsw_avx2(auVar17,auVar8);
      auVar21 = vpmaddubsw_avx2(auVar21,auVar9);
      auVar21 = vpaddsw_avx2(auVar24,auVar21);
      auVar21 = vpaddsw_avx2(auVar21,auVar23);
      auVar21 = vpaddsw_avx2(auVar21,auVar26);
      auVar21 = vpaddsw_avx2(auVar21,auVar14);
      auVar24 = vpsraw_avx2(auVar21,7);
      auVar21 = vpaddsw_avx2(auVar19,auVar14);
      auVar21 = vpsraw_avx2(auVar21,7);
      auVar21 = vpackuswb_avx2(auVar21,auVar24);
      *param_3 = auVar21._0_16_;
      *(undefined1 (*) [16])(*param_3 + param_4) = auVar21._16_16_;
      param_3 = (undefined1 (*) [16])(*param_3 + param_4 * 2);
      param_1 = (undefined1 (*) [16])(*param_1 + param_2 * 2);
      param_5 = param_5 - 2;
      uVar15 = uVar15 - 1;
      auVar21 = auVar13;
      auVar23 = auVar11;
      auVar19 = auVar27;
      auVar24 = auVar12;
    } while (uVar15 != 0);
    local_200 = auVar11._0_16_;
    local_1e0 = auVar27._0_16_;
    local_1c0 = auVar10._0_16_;
    local_1a0 = auVar17._0_16_;
    local_160 = auVar12._0_16_;
    local_140 = auVar13._0_16_;
  }
  if (param_5 != 0) {
    local_240 = auVar7._0_16_;
    auVar1 = vpmaddubsw_avx(local_200,local_240);
    auVar2 = vpmaddubsw_avx(local_1e0,local_240);
    local_220 = auVar16._0_16_;
    auVar3 = vpmaddubsw_avx(local_1c0,local_220);
    auVar4 = vpmaddubsw_avx(local_1a0,local_220);
    local_100 = auVar9._0_16_;
    auVar22 = vpmaddubsw_avx(local_160,local_100);
    auVar5 = vpmaxsw_avx(auVar1,auVar3);
    auVar6 = vpunpcklbw_avx(auVar25,*(undefined1 (*) [16])(*param_1 + param_2 * 7));
    local_180 = auVar8._0_16_;
    auVar6 = vpmaddubsw_avx(auVar6,local_180);
    auVar22 = vpaddsw_avx(auVar6,auVar22);
    auVar1 = vpminsw_avx(auVar1,auVar3);
    auVar22 = vpaddsw_avx(auVar22,auVar1);
    auVar22 = vpaddsw_avx(auVar22,auVar5);
    local_e0 = auVar14._0_16_;
    auVar22 = vpaddsw_avx(auVar22,local_e0);
    auVar1 = vpunpckhbw_avx(auVar25,*(undefined1 (*) [16])(*param_1 + param_2 * 7));
    auVar1 = vpmaddubsw_avx(auVar1,local_180);
    auVar25 = vpsraw_avx(auVar22,7);
    auVar22 = vpmaddubsw_avx(local_140,local_100);
    auVar22 = vpaddsw_avx(auVar1,auVar22);
    auVar1 = vpminsw_avx(auVar2,auVar4);
    auVar22 = vpaddsw_avx(auVar22,auVar1);
    auVar1 = vpmaxsw_avx(auVar2,auVar4);
    auVar22 = vpaddsw_avx(auVar22,auVar1);
    auVar22 = vpaddsw_avx(auVar22,local_e0);
    auVar22 = vpsraw_avx(auVar22,7);
    auVar22 = vpackuswb_avx(auVar25,auVar22);
    *param_3 = auVar22;
  }
  return;
}




/* FUN_18077e8a0 @ 0x18077e8a0 */

void FUN_18077e8a0(undefined1 *param_1,longlong param_2,byte *param_3,byte *param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  uint uVar10;
  
  bVar2 = *param_3;
  bVar3 = param_3[1];
  bVar4 = param_3[2];
  bVar5 = *param_4;
  bVar6 = param_4[1];
  bVar7 = param_4[2];
  uVar10 = (uint)param_3[-1];
  bVar8 = param_3[3];
  uVar9 = (undefined1)((int)(param_3[-1] + 1 + (uint)bVar2) >> 1);
  param_1[param_2 * 2 + 1] = uVar9;
  *param_1 = uVar9;
  uVar9 = (undefined1)((int)(bVar2 + 1 + (uint)bVar3) >> 1);
  param_1[param_2 * 2 + 2] = uVar9;
  param_1[1] = uVar9;
  uVar9 = (undefined1)((int)(bVar3 + 1 + (uint)bVar4) >> 1);
  param_1[param_2 * 2 + 3] = uVar9;
  param_1[2] = uVar9;
  param_1[3] = (char)((int)(bVar4 + 1 + (uint)bVar8) >> 1);
  puVar1 = param_1 + param_2 * 3;
  *puVar1 = (char)((int)((uint)bVar7 + (bVar6 + 1) * 2 + (uint)bVar5) >> 2);
  param_1[param_2 * 2] = (char)((int)(uVar10 + (bVar5 + 1) * 2 + (uint)bVar6) >> 2);
  uVar9 = (undefined1)((int)((uint)bVar2 + uVar10 * 2 + bVar5 + 2) >> 2);
  puVar1[1] = uVar9;
  param_1[param_2] = uVar9;
  uVar9 = (undefined1)((int)((uint)bVar3 + (bVar2 + 1) * 2 + uVar10) >> 2);
  puVar1[2] = uVar9;
  param_1[param_2 + 1] = uVar9;
  uVar9 = (undefined1)((int)((uint)bVar3 * 2 + (uint)bVar4 + bVar2 + 2) >> 2);
  puVar1[3] = uVar9;
  param_1[param_2 + 2] = uVar9;
  param_1[param_2 + 3] = (char)((int)((uint)bVar8 + (uint)bVar4 * 2 + bVar3 + 2) >> 2);
  return;
}




/* FUN_18077e9b0 @ 0x18077e9b0 */

void FUN_18077e9b0(undefined1 *param_1,longlong param_2,byte *param_3,byte *param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  uint uVar10;
  
  uVar10 = (uint)param_3[-1];
  bVar2 = *param_3;
  bVar3 = param_3[1];
  bVar4 = param_3[2];
  bVar5 = *param_4;
  bVar6 = param_3[3];
  puVar1 = param_1 + param_2 * 3;
  bVar7 = param_4[1];
  bVar8 = param_4[2];
  *puVar1 = (char)((int)((uint)param_4[3] + (uint)bVar7 + (bVar8 + 1) * 2) >> 2);
  uVar9 = (undefined1)((int)((uint)bVar8 + (bVar7 + 1) * 2 + (uint)bVar5) >> 2);
  param_1[param_2 * 2] = uVar9;
  puVar1[1] = uVar9;
  uVar9 = (undefined1)((int)(uVar10 + (bVar5 + 1) * 2 + (uint)bVar7) >> 2);
  param_1[param_2] = uVar9;
  param_1[param_2 * 2 + 1] = uVar9;
  puVar1[2] = uVar9;
  uVar9 = (undefined1)((int)(uVar10 * 2 + (uint)bVar2 + bVar5 + 2) >> 2);
  *param_1 = uVar9;
  param_1[param_2 + 1] = uVar9;
  param_1[param_2 * 2 + 2] = uVar9;
  puVar1[3] = uVar9;
  uVar9 = (undefined1)((int)((uint)bVar3 + (uint)bVar2 * 2 + uVar10 + 2) >> 2);
  param_1[1] = uVar9;
  param_1[param_2 + 2] = uVar9;
  param_1[param_2 * 2 + 3] = uVar9;
  uVar9 = (undefined1)((int)((uint)bVar4 + (uint)bVar3 * 2 + bVar2 + 2) >> 2);
  param_1[2] = uVar9;
  param_1[param_2 + 3] = uVar9;
  param_1[3] = (char)((int)((uint)bVar6 + (uint)bVar4 * 2 + bVar3 + 2) >> 2);
  return;
}




/* FUN_18077eab0 @ 0x18077eab0 */

void FUN_18077eab0(undefined1 *param_1,longlong param_2,byte *param_3,byte *param_4)

{
  longlong lVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  longlong lVar6;
  
  pbVar2 = param_3 + -1;
  puVar3 = param_1 + param_2 * 3;
  *param_1 = (char)((int)((uint)*pbVar2 + *param_4 + 1) >> 1);
  lVar6 = 3;
  pbVar4 = param_4 + 1;
  do {
    puVar3[param_2 * -2] = (char)((int)((uint)*pbVar4 + pbVar4[-1] + 1) >> 1);
    puVar3[-param_2] = (char)((int)((uint)pbVar4[1] + *pbVar4 + 1) >> 1);
    *puVar3 = (char)((int)((uint)pbVar4[1] + pbVar4[2] + 1) >> 1);
    puVar3[param_2] = (char)((int)((uint)pbVar4[2] + pbVar4[3] + 1) >> 1);
    puVar3[param_2 * 2] = (char)((int)(pbVar4[3] + 1 + (uint)pbVar4[4]) >> 1);
    puVar3 = puVar3 + param_2 * 5;
    lVar6 = lVar6 + -1;
    pbVar4 = pbVar4 + 5;
  } while (lVar6 != 0);
  puVar3 = param_1 + 1;
  puVar5 = puVar3 + param_2 * 2;
  lVar6 = 0xe;
  *puVar3 = (char)((int)(*param_3 + 2 + (uint)*pbVar2 * 2 + (uint)*param_4) >> 2);
  puVar3[param_2] = (char)((int)(param_4[1] + 2 + (uint)*param_4 * 2 + (uint)*pbVar2) >> 2);
  do {
    *puVar5 = (char)((int)(param_4[2] + 2 + (uint)param_4[1] * 2 + (uint)*param_4) >> 2);
    puVar5 = puVar5 + param_2;
    lVar6 = lVar6 + -1;
    param_4 = param_4 + 1;
  } while (lVar6 != 0);
  param_1 = param_1 + 2;
  lVar6 = 0xe;
  do {
    (pbVar2 + 1)[(longlong)param_1 - (longlong)param_3] =
         (byte)((int)(pbVar2[2] + 2 + (uint)pbVar2[1] * 2 + (uint)*pbVar2) >> 2);
    lVar6 = lVar6 + -1;
    pbVar2 = pbVar2 + 1;
  } while (lVar6 != 0);
  lVar6 = 0xf;
  do {
    param_1 = param_1 + param_2;
    lVar1 = 0xe;
    puVar3 = param_1;
    do {
      *puVar3 = puVar3[-2 - param_2];
      puVar3 = puVar3 + 1;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return;
}




/* FUN_18077ecb0 @ 0x18077ecb0 */

void FUN_18077ecb0(undefined1 *param_1,longlong param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  longlong lVar6;
  longlong lVar7;
  
  pbVar1 = param_3 + -1;
  *param_1 = (char)((int)((uint)*pbVar1 + *param_4 + 1) >> 1);
  lVar6 = 0x1f;
  lVar2 = 0x1f;
  pbVar3 = param_4;
  puVar4 = param_1;
  do {
    puVar4 = puVar4 + param_2;
    *puVar4 = (char)((int)(pbVar3[1] + 1 + (uint)*pbVar3) >> 1);
    lVar2 = lVar2 + -1;
    pbVar3 = pbVar3 + 1;
  } while (lVar2 != 0);
  puVar4 = param_1 + 1;
  puVar5 = puVar4 + param_2 * 2;
  lVar2 = 0x1e;
  lVar7 = 0x1e;
  *puVar4 = (char)((int)(*param_3 + 2 + (uint)*pbVar1 * 2 + (uint)*param_4) >> 2);
  puVar4[param_2] = (char)((int)(param_4[1] + 2 + (uint)*param_4 * 2 + (uint)*pbVar1) >> 2);
  do {
    *puVar5 = (char)((int)(param_4[2] + 2 + (uint)param_4[1] * 2 + (uint)*param_4) >> 2);
    puVar5 = puVar5 + param_2;
    lVar7 = lVar7 + -1;
    param_4 = param_4 + 1;
  } while (lVar7 != 0);
  do {
    (pbVar1 + 1)[(longlong)(param_1 + (2 - (longlong)param_3))] =
         (byte)((int)(pbVar1[2] + 2 + (uint)pbVar1[1] * 2 + (uint)*pbVar1) >> 2);
    lVar2 = lVar2 + -1;
    pbVar1 = pbVar1 + 1;
  } while (lVar2 != 0);
  do {
    lVar2 = 0xf;
    puVar5 = puVar4;
    do {
      puVar5[param_2 + 1] = puVar5[-1];
      puVar5[param_2 + 2] = *puVar5;
      puVar5 = puVar5 + 2;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    puVar4 = puVar4 + param_2;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return;
}




/* FUN_18077ee20 @ 0x18077ee20 */

void FUN_18077ee20(undefined1 *param_1,longlong param_2,byte *param_3,byte *param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  
  bVar2 = *param_4;
  bVar3 = param_3[-1];
  bVar4 = param_4[1];
  bVar5 = param_4[2];
  bVar6 = *param_3;
  bVar7 = param_4[3];
  bVar8 = param_3[1];
  bVar9 = param_3[2];
  puVar1 = param_1 + param_2 * 3;
  uVar10 = (undefined1)((int)(bVar2 + 1 + (uint)bVar3) >> 1);
  param_1[param_2 + 2] = uVar10;
  *param_1 = uVar10;
  uVar10 = (undefined1)((int)(bVar2 + 1 + (uint)bVar4) >> 1);
  param_1[param_2 * 2 + 2] = uVar10;
  param_1[param_2] = uVar10;
  uVar10 = (undefined1)((int)(bVar4 + 1 + (uint)bVar5) >> 1);
  puVar1[2] = uVar10;
  param_1[param_2 * 2] = uVar10;
  *puVar1 = (char)((int)(bVar5 + 1 + (uint)bVar7) >> 1);
  param_1[3] = (char)((int)((uint)bVar9 + (bVar8 + 1) * 2 + (uint)bVar6) >> 2);
  param_1[2] = (char)((int)((uint)bVar8 + (bVar6 + 1) * 2 + (uint)bVar3) >> 2);
  uVar10 = (undefined1)((int)((uint)bVar6 + (bVar3 + 1) * 2 + (uint)bVar2) >> 2);
  param_1[param_2 + 3] = uVar10;
  param_1[1] = uVar10;
  uVar10 = (undefined1)((int)(bVar3 + 2 + (uint)bVar2 * 2 + (uint)bVar4) >> 2);
  param_1[param_2 * 2 + 3] = uVar10;
  param_1[param_2 + 1] = uVar10;
  uVar10 = (undefined1)((int)((uint)bVar5 + (uint)bVar4 * 2 + bVar2 + 2) >> 2);
  puVar1[3] = uVar10;
  param_1[param_2 * 2 + 1] = uVar10;
  puVar1[1] = (char)((int)((uint)bVar5 * 2 + (uint)bVar7 + bVar4 + 2) >> 2);
  return;
}




/* FUN_18077ef30 @ 0x18077ef30 */

void FUN_18077ef30(undefined1 *param_1,longlong param_2,byte *param_3,byte *param_4)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 *puVar3;
  
  *param_1 = (char)((int)((uint)param_3[-1] + *param_4 + 1) >> 1);
  param_1[param_2] = (char)((int)((uint)param_4[1] + *param_4 + 1) >> 1);
  param_1[param_2 * 2] = (char)((int)((uint)param_4[1] + param_4[2] + 1) >> 1);
  param_1[param_2 * 3] = (char)((int)((uint)param_4[2] + param_4[3] + 1) >> 1);
  param_1[param_2 * 4] = (char)((int)((uint)param_4[3] + param_4[4] + 1) >> 1);
  param_1[param_2 * 5] = (char)((int)((uint)param_4[4] + param_4[5] + 1) >> 1);
  param_1[param_2 * 6] = (char)((int)((uint)param_4[5] + param_4[6] + 1) >> 1);
  param_1[param_2 * 7] = (char)((int)(param_4[6] + 1 + (uint)param_4[7]) >> 1);
  param_1[1] = (char)((int)(*param_3 + 2 + (uint)param_3[-1] * 2 + (uint)*param_4) >> 2);
  param_1[param_2 + 1] = (char)((int)(param_4[1] + 2 + (uint)*param_4 * 2 + (uint)param_3[-1]) >> 2)
  ;
  param_1[param_2 * 2 + 1] =
       (char)((int)(*param_4 + 2 + (uint)param_4[1] * 2 + (uint)param_4[2]) >> 2);
  param_1[param_2 * 3 + 1] =
       (char)((int)(param_4[1] + 2 + (uint)param_4[2] * 2 + (uint)param_4[3]) >> 2);
  param_1[param_2 * 4 + 1] =
       (char)((int)(param_4[4] + 2 + (uint)param_4[3] * 2 + (uint)param_4[2]) >> 2);
  param_1[param_2 * 5 + 1] =
       (char)((int)(param_4[5] + 2 + (uint)param_4[4] * 2 + (uint)param_4[3]) >> 2);
  param_1[param_2 * 6 + 1] =
       (char)((int)(param_4[4] + 2 + (uint)param_4[5] * 2 + (uint)param_4[6]) >> 2);
  param_1[param_2 * 7 + 1] =
       (char)((int)(param_4[7] + 2 + (uint)param_4[6] * 2 + (uint)param_4[5]) >> 2);
  param_1[2] = (char)((int)(param_3[1] + 2 + (uint)*param_3 * 2 + (uint)param_3[-1]) >> 2);
  param_1[3] = (char)((int)(*param_3 + 2 + (uint)param_3[1] * 2 + (uint)param_3[2]) >> 2);
  param_1[4] = (char)((int)(param_3[1] + 2 + (uint)param_3[2] * 2 + (uint)param_3[3]) >> 2);
  param_1[5] = (char)((int)(param_3[4] + 2 + (uint)param_3[3] * 2 + (uint)param_3[2]) >> 2);
  param_1[6] = (char)((int)(param_3[5] + 2 + (uint)param_3[4] * 2 + (uint)param_3[3]) >> 2);
  param_1[7] = (char)((int)(param_3[6] + 2 + (uint)param_3[5] * 2 + (uint)param_3[4]) >> 2);
  puVar3 = param_1 + 2 + param_2;
  lVar2 = 7;
  puVar1 = puVar3 + (-1 - param_2);
  do {
    *puVar3 = puVar1[-1];
    puVar3 = puVar3 + param_2;
    puVar1[param_2 + 2] = *puVar1;
    puVar1[param_2 + 3] = puVar1[1];
    puVar1[param_2 + 4] = puVar1[2];
    puVar1[param_2 + 5] = puVar1[3];
    puVar1[param_2 + 6] = puVar1[4];
    puVar1 = puVar1 + param_2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}




/* FUN_18077f200 @ 0x18077f200 */

void FUN_18077f200(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  undefined1 *puVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  longlong lVar5;
  
  puVar4 = (undefined1 *)(param_1 + param_2 * 2);
  lVar2 = 3;
  pbVar3 = (byte *)(param_4 + 1);
  do {
    puVar4[param_2 * -2] = (char)((int)((uint)*pbVar3 + pbVar3[-1] + 1) >> 1);
    puVar4[-param_2] = (char)((int)((uint)*pbVar3 + pbVar3[1] + 1) >> 1);
    *puVar4 = (char)((int)((uint)pbVar3[1] + pbVar3[2] + 1) >> 1);
    puVar4[param_2] = (char)((int)((uint)pbVar3[2] + pbVar3[3] + 1) >> 1);
    puVar4[param_2 * 2] = (char)((int)(pbVar3[3] + 1 + (uint)pbVar3[4]) >> 1);
    puVar4 = puVar4 + param_2 * 5;
    lVar2 = lVar2 + -1;
    pbVar3 = pbVar3 + 5;
  } while (lVar2 != 0);
  lVar5 = param_2 * 0xf;
  puVar4 = (undefined1 *)(param_1 + 1);
  lVar2 = 0xe;
  *(undefined1 *)(lVar5 + param_1) = *(undefined1 *)(param_4 + 0xf);
  pbVar3 = (byte *)(param_4 + 2);
  do {
    *puVar4 = (char)((int)(pbVar3[-2] + 2 + (uint)pbVar3[-1] * 2 + (uint)*pbVar3) >> 2);
    puVar4 = puVar4 + param_2;
    lVar2 = lVar2 + -1;
    pbVar3 = pbVar3 + 1;
  } while (lVar2 != 0);
  *(char *)(param_2 * 0xe + 1 + param_1) =
       (char)((int)(*(byte *)(param_4 + 0xe) + 2 +
                   (uint)*(byte *)(param_4 + 0xf) + (uint)*(byte *)(param_4 + 0xf) * 2) >> 2);
  *(undefined1 *)(lVar5 + 1 + param_1) = *(undefined1 *)(param_4 + 0xf);
  lVar2 = 0;
  do {
    *(undefined1 *)(lVar5 + param_1 + 2 + lVar2) = *(undefined1 *)(param_4 + 0xf);
    lVar2 = lVar2 + 1;
  } while (lVar2 < 0xe);
  lVar2 = 0xe;
  puVar4 = (undefined1 *)(param_2 * 0xe + param_1 + 2);
  do {
    lVar5 = 0xe;
    puVar1 = puVar4;
    do {
      *puVar1 = puVar1[param_2 + -2];
      puVar1 = puVar1 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    puVar4 = puVar4 + -param_2;
    lVar2 = lVar2 + -1;
  } while (-1 < lVar2);
  return;
}




/* FUN_18077f3b0 @ 0x18077f3b0 */

void FUN_18077f3b0(undefined1 *param_1,longlong param_2,undefined8 param_3,byte *param_4)

{
  byte *pbVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar2 = 0x1f;
  pbVar1 = param_4;
  puVar4 = param_1;
  do {
    *puVar4 = (char)((int)(*pbVar1 + 1 + (uint)pbVar1[1]) >> 1);
    puVar4 = puVar4 + param_2;
    lVar2 = lVar2 + -1;
    pbVar1 = pbVar1 + 1;
  } while (lVar2 != 0);
  puVar4 = param_1 + 1;
  lVar6 = param_2 * 0x1f;
  lVar5 = 0x1e;
  lVar2 = 0x1e;
  param_1[lVar6] = param_4[0x1f];
  pbVar1 = param_4 + 2;
  puVar3 = puVar4;
  do {
    *puVar3 = (char)((int)(pbVar1[-2] + 2 + (uint)pbVar1[-1] * 2 + (uint)*pbVar1) >> 2);
    puVar3 = puVar3 + param_2;
    lVar2 = lVar2 + -1;
    pbVar1 = pbVar1 + 1;
  } while (lVar2 != 0);
  puVar4[param_2 * 0x1e] =
       (char)((int)(param_4[0x1e] + 2 + (uint)param_4[0x1f] + (uint)param_4[0x1f] * 2) >> 2);
  lVar2 = 0xf;
  puVar4[lVar6] = param_4[0x1f];
  pbVar1 = param_1 + lVar6 + 3;
  do {
    pbVar1[-1] = param_4[0x1f];
    *pbVar1 = param_4[0x1f];
    lVar2 = lVar2 + -1;
    pbVar1 = pbVar1 + 2;
  } while (lVar2 != 0);
  param_1 = param_1 + param_2 * 0x1e + 2;
  do {
    lVar2 = 0xf;
    puVar4 = param_1;
    do {
      *puVar4 = puVar4[param_2 + -2];
      puVar4[1] = puVar4[param_2 + -1];
      puVar4 = puVar4 + 2;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    param_1 = param_1 + -param_2;
    lVar5 = lVar5 + -1;
  } while (-1 < lVar5);
  return;
}




/* FUN_18077f500 @ 0x18077f500 */

void FUN_18077f500(undefined1 *param_1,longlong param_2,undefined8 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  
  bVar1 = param_4[2];
  uVar6 = (uint)bVar1;
  bVar2 = param_4[1];
  bVar3 = *param_4;
  bVar4 = param_4[3];
  *param_1 = (char)((int)(bVar3 + 1 + (uint)bVar2) >> 1);
  uVar5 = (undefined1)((int)(bVar2 + 1 + (uint)bVar1) >> 1);
  param_1[param_2] = uVar5;
  param_1[2] = uVar5;
  uVar5 = (undefined1)((int)(bVar1 + 1 + (uint)bVar4) >> 1);
  param_1[param_2 * 2] = uVar5;
  param_1[param_2 + 2] = uVar5;
  param_1[1] = (char)((int)(uVar6 + (bVar2 + 1) * 2 + (uint)bVar3) >> 2);
  uVar5 = (undefined1)((int)((uint)bVar4 + (uVar6 + 1) * 2 + (uint)bVar2) >> 2);
  param_1[param_2 + 1] = uVar5;
  param_1[3] = uVar5;
  uVar5 = (undefined1)((int)(uVar6 + (bVar4 + 1) * 2 + (uint)bVar4) >> 2);
  param_1[param_2 * 2 + 1] = uVar5;
  param_1[param_2 + 3] = uVar5;
  param_1[param_2 * 3 + 3] = bVar4;
  param_1[param_2 * 3 + 2] = bVar4;
  param_1[param_2 * 3 + 1] = bVar4;
  param_1[param_2 * 3] = bVar4;
  param_1[param_2 * 2 + 2] = bVar4;
  param_1[param_2 * 2 + 3] = bVar4;
  return;
}




/* FUN_18077f5b0 @ 0x18077f5b0 */

void FUN_18077f5b0(undefined1 *param_1,longlong param_2,undefined8 param_3,byte *param_4)

{
  undefined1 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = (char)((int)((uint)*param_4 + param_4[1] + 1) >> 1);
  puVar1 = param_1 + 1;
  param_1[param_2] = (char)((int)(param_4[2] + 1 + (uint)param_4[1]) >> 1);
  param_1[param_2 * 2] = (char)((int)((uint)param_4[3] + param_4[2] + 1) >> 1);
  param_1[param_2 * 3] = (char)((int)((uint)param_4[3] + param_4[4] + 1) >> 1);
  param_1[param_2 * 4] = (char)((int)((uint)param_4[4] + param_4[5] + 1) >> 1);
  param_1[param_2 * 5] = (char)((int)((uint)param_4[5] + param_4[6] + 1) >> 1);
  param_1[param_2 * 6] = (char)((int)((uint)param_4[6] + param_4[7] + 1) >> 1);
  lVar3 = param_2 * 7;
  param_1[lVar3] = param_4[7];
  *puVar1 = (char)((int)((uint)param_4[2] + (param_4[1] + 1) * 2 + (uint)*param_4) >> 2);
  puVar1[param_2] = (char)((int)((uint)param_4[1] + (param_4[2] + 1) * 2 + (uint)param_4[3]) >> 2);
  puVar1[param_2 * 2] =
       (char)((int)((uint)param_4[2] + (param_4[3] + 1) * 2 + (uint)param_4[4]) >> 2);
  puVar1[param_2 * 3] =
       (char)((int)((uint)param_4[5] + (param_4[4] + 1) * 2 + (uint)param_4[3]) >> 2);
  puVar1[param_2 * 4] =
       (char)((int)((uint)param_4[6] + (param_4[5] + 1) * 2 + (uint)param_4[4]) >> 2);
  puVar1[param_2 * 5] =
       (char)((int)((uint)param_4[7] + (param_4[6] + 1) * 2 + (uint)param_4[5]) >> 2);
  puVar1[param_2 * 6] = (char)((int)(param_4[6] + 2 + (uint)param_4[7] + (uint)param_4[7] * 2) >> 2)
  ;
  lVar2 = 6;
  puVar1[lVar3] = param_4[7];
  param_1[lVar3 + 2] = param_4[7];
  param_1[lVar3 + 3] = param_4[7];
  param_1[lVar3 + 4] = param_4[7];
  param_1[lVar3 + 5] = param_4[7];
  param_1[lVar3 + 6] = param_4[7];
  param_1[lVar3 + 7] = param_4[7];
  param_1 = param_1 + lVar3 + 1;
  do {
    param_1[1 - param_2] = param_1[-1];
    param_1[2 - param_2] = *param_1;
    param_1[3 - param_2] = param_1[1];
    param_1[4 - param_2] = param_1[2];
    param_1[5 - param_2] = param_1[3];
    param_1[6 - param_2] = param_1[4];
    param_1 = param_1 + -param_2;
    lVar2 = lVar2 + -1;
  } while (-1 < lVar2);
  return;
}




/* FUN_18077f810 @ 0x18077f810 */

void FUN_18077f810(void *param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  size_t _Size;
  void *_Dst;
  longlong lVar7;
  longlong lVar8;
  
  bVar3 = *(byte *)(param_3 + 0xf);
  pbVar5 = (byte *)(param_3 + 2);
  lVar8 = 0xf;
  lVar7 = 0xf;
  do {
    pbVar1 = pbVar5 + -1;
    pbVar2 = pbVar5 + -2;
    bVar4 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    pbVar5[(longlong)param_1 + (-3 - param_3)] =
         (byte)((int)((uint)*pbVar2 + (*pbVar1 + 1) * 2 + (uint)bVar4) >> 2);
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(byte *)((longlong)param_1 + 0xf) = bVar3;
  _Size = 2;
  iVar6 = 0xe;
  _Dst = param_1;
  do {
    _Dst = (void *)((longlong)_Dst + param_2);
    memcpy(_Dst,(void *)((longlong)param_1 + (_Size - 1)),(longlong)iVar6);
    memset((void *)((longlong)iVar6 + (longlong)_Dst),(uint)bVar3,_Size);
    _Size = _Size + 1;
    iVar6 = iVar6 + -1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  return;
}




/* FUN_18077f8e0 @ 0x18077f8e0 */

void FUN_18077f8e0(void *param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  size_t _Size;
  void *_Dst;
  longlong lVar7;
  longlong lVar8;
  
  bVar3 = *(byte *)(param_3 + 0x1f);
  pbVar5 = (byte *)(param_3 + 2);
  lVar8 = 0x1f;
  lVar7 = 0x1f;
  do {
    pbVar1 = pbVar5 + -1;
    pbVar2 = pbVar5 + -2;
    bVar4 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    pbVar5[(longlong)param_1 + (-3 - param_3)] =
         (byte)((int)((uint)*pbVar2 + (*pbVar1 + 1) * 2 + (uint)bVar4) >> 2);
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(byte *)((longlong)param_1 + 0x1f) = bVar3;
  _Size = 2;
  iVar6 = 0x1e;
  _Dst = param_1;
  do {
    _Dst = (void *)((longlong)_Dst + param_2);
    memcpy(_Dst,(void *)((longlong)param_1 + (_Size - 1)),(longlong)iVar6);
    memset((void *)((longlong)iVar6 + (longlong)_Dst),(uint)bVar3,_Size);
    _Size = _Size + 1;
    iVar6 = iVar6 + -1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  return;
}




/* FUN_18077f9b0 @ 0x18077f9b0 */

void FUN_18077f9b0(undefined1 *param_1,longlong param_2,byte *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  
  bVar2 = param_3[4];
  uVar8 = (uint)param_3[3];
  uVar9 = (uint)param_3[5];
  bVar3 = param_3[6];
  bVar4 = param_3[1];
  bVar5 = param_3[2];
  bVar6 = param_3[7];
  *param_1 = (char)((int)((uint)*param_3 + (uint)bVar5 + (bVar4 + 1) * 2) >> 2);
  uVar7 = (undefined1)((int)(uVar8 + (bVar5 + 1) * 2 + (uint)bVar4) >> 2);
  param_1[param_2] = uVar7;
  param_1[1] = uVar7;
  uVar7 = (undefined1)((int)((uint)bVar2 + (uVar8 + 1) * 2 + (uint)bVar5) >> 2);
  param_1[param_2 * 2] = uVar7;
  param_1[param_2 + 1] = uVar7;
  puVar1 = param_1 + param_2 * 3;
  param_1[2] = uVar7;
  uVar7 = (undefined1)((int)(uVar9 + (bVar2 + 1) * 2 + uVar8) >> 2);
  *puVar1 = uVar7;
  param_1[param_2 * 2 + 1] = uVar7;
  param_1[param_2 + 2] = uVar7;
  param_1[3] = uVar7;
  uVar7 = (undefined1)((int)(uVar9 * 2 + (uint)bVar3 + bVar2 + 2) >> 2);
  puVar1[1] = uVar7;
  param_1[param_2 * 2 + 2] = uVar7;
  param_1[param_2 + 3] = uVar7;
  uVar7 = (undefined1)((int)((uint)bVar6 + (uint)bVar3 * 2 + uVar9 + 2) >> 2);
  puVar1[2] = uVar7;
  param_1[param_2 * 2 + 3] = uVar7;
  puVar1[3] = bVar6;
  return;
}




/* FUN_18077faa0 @ 0x18077faa0 */

void FUN_18077faa0(undefined1 *param_1,longlong param_2,byte *param_3)

{
  byte bVar1;
  size_t _Size;
  int iVar2;
  undefined1 *_Dst;
  longlong lVar3;
  
  bVar1 = param_3[7];
  iVar2 = 6;
  _Size = 2;
  lVar3 = 7;
  *param_1 = (char)((int)(param_3[2] + 2 + (uint)param_3[1] * 2 + (uint)*param_3) >> 2);
  param_1[1] = (char)((int)(param_3[1] + 2 + (uint)param_3[2] * 2 + (uint)param_3[3]) >> 2);
  param_1[2] = (char)((int)(param_3[2] + 2 + (uint)param_3[3] * 2 + (uint)param_3[4]) >> 2);
  param_1[3] = (char)((int)(param_3[5] + 2 + (uint)param_3[4] * 2 + (uint)param_3[3]) >> 2);
  param_1[4] = (char)((int)(param_3[6] + 2 + (uint)param_3[5] * 2 + (uint)param_3[4]) >> 2);
  param_1[5] = (char)((int)(param_3[5] + 2 + (uint)param_3[6] * 2 + (uint)param_3[7]) >> 2);
  param_1[6] = (char)((int)(param_3[8] + 2 + (uint)param_3[7] * 2 + (uint)param_3[6]) >> 2);
  param_1[7] = bVar1;
  _Dst = param_1;
  do {
    _Dst = _Dst + param_2;
    memcpy(_Dst,param_1 + (_Size - 1),(longlong)iVar2);
    memset(_Dst + iVar2,(uint)bVar1,_Size);
    _Size = _Size + 1;
    iVar2 = iVar2 + -1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}




/* FUN_18077fc00 @ 0x18077fc00 */

void FUN_18077fc00(undefined1 *param_1,longlong param_2,byte *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  
  bVar2 = param_3[4];
  bVar3 = param_3[5];
  uVar9 = (uint)param_3[3];
  bVar4 = param_3[6];
  bVar5 = param_3[7];
  bVar6 = param_3[1];
  bVar7 = param_3[2];
  *param_1 = (char)((int)((uint)*param_3 + (uint)bVar7 + (bVar6 + 1) * 2) >> 2);
  uVar8 = (undefined1)((int)(uVar9 + (bVar7 + 1) * 2 + (uint)bVar6) >> 2);
  param_1[param_2] = uVar8;
  param_1[1] = uVar8;
  uVar8 = (undefined1)((int)((uint)bVar2 + (uVar9 + 1) * 2 + (uint)bVar7) >> 2);
  param_1[param_2 * 2] = uVar8;
  param_1[param_2 + 1] = uVar8;
  puVar1 = param_1 + param_2 * 3;
  param_1[2] = uVar8;
  uVar8 = (undefined1)((int)((uint)bVar2 * 2 + 2 + (uint)bVar3 + uVar9) >> 2);
  *puVar1 = uVar8;
  param_1[param_2 * 2 + 1] = uVar8;
  param_1[param_2 + 2] = uVar8;
  param_1[3] = uVar8;
  uVar8 = (undefined1)((int)((uint)bVar4 + (uint)bVar3 * 2 + bVar2 + 2) >> 2);
  puVar1[1] = uVar8;
  param_1[param_2 * 2 + 2] = uVar8;
  param_1[param_2 + 3] = uVar8;
  uVar8 = (undefined1)((int)((uint)bVar5 + (uint)bVar4 * 2 + bVar3 + 2) >> 2);
  puVar1[2] = uVar8;
  param_1[param_2 * 2 + 3] = uVar8;
  puVar1[3] = (char)((int)((uint)bVar4 + (uint)bVar5 * 2 + bVar5 + 2) >> 2);
  return;
}




/* FUN_18077fd00 @ 0x18077fd00 */

void FUN_18077fd00(longlong param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  void *_Src;
  size_t _Size;
  byte *pbVar2;
  longlong lVar3;
  void *_Dst;
  int local_48;
  int local_44;
  longlong local_40;
  
  lVar3 = 0x10;
  pbVar2 = (byte *)(param_3 + 1);
  do {
    pbVar1 = pbVar2 + 1;
    pbVar1[(param_1 - param_3) + -2] = (byte)((int)(*pbVar2 + 1 + (uint)pbVar2[-1]) >> 1);
    pbVar1[(param_1 - param_3) + param_2 + -2] =
         (byte)((int)(*pbVar1 + 2 + (uint)*pbVar2 * 2 + (uint)pbVar2[-1]) >> 2);
    lVar3 = lVar3 + -1;
    pbVar2 = pbVar1;
  } while (lVar3 != 0);
  lVar3 = 2;
  local_40 = 7;
  local_44 = 2;
  _Dst = (void *)(param_2 * 2 + param_1);
  local_48 = 0xe;
  do {
    _Size = (size_t)local_48;
    _Src = (void *)((lVar3 >> 1) + param_1);
    memcpy(_Dst,_Src,_Size);
    memset((void *)((longlong)_Dst + _Size),(uint)*(byte *)(param_3 + 0xf),(longlong)local_44);
    memcpy((void *)((longlong)_Dst + param_2),(void *)((longlong)_Src + param_2),_Size);
    memset((void *)((longlong)_Dst + _Size + param_2),(uint)*(byte *)(param_3 + 0xf),
           (longlong)local_44);
    _Dst = (void *)((longlong)_Dst + param_2 * 2);
    local_48 = local_48 + -1;
    local_44 = local_44 + 1;
    lVar3 = lVar3 + 2;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  return;
}




/* FUN_18077fe70 @ 0x18077fe70 */

void FUN_18077fe70(longlong param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  void *_Src;
  size_t _Size;
  byte *pbVar2;
  longlong lVar3;
  void *_Dst;
  int local_48;
  int local_44;
  longlong local_40;
  
  lVar3 = 0x20;
  pbVar2 = (byte *)(param_3 + 1);
  do {
    pbVar1 = pbVar2 + 1;
    pbVar1[(param_1 - param_3) + -2] = (byte)((int)(*pbVar2 + 1 + (uint)pbVar2[-1]) >> 1);
    pbVar1[(param_1 - param_3) + param_2 + -2] =
         (byte)((int)(*pbVar1 + 2 + (uint)*pbVar2 * 2 + (uint)pbVar2[-1]) >> 2);
    lVar3 = lVar3 + -1;
    pbVar2 = pbVar1;
  } while (lVar3 != 0);
  lVar3 = 2;
  local_40 = 0xf;
  local_44 = 2;
  _Dst = (void *)(param_2 * 2 + param_1);
  local_48 = 0x1e;
  do {
    _Size = (size_t)local_48;
    _Src = (void *)((lVar3 >> 1) + param_1);
    memcpy(_Dst,_Src,_Size);
    memset((void *)((longlong)_Dst + _Size),(uint)*(byte *)(param_3 + 0x1f),(longlong)local_44);
    memcpy((void *)((longlong)_Dst + param_2),(void *)((longlong)_Src + param_2),_Size);
    memset((void *)((longlong)_Dst + _Size + param_2),(uint)*(byte *)(param_3 + 0x1f),
           (longlong)local_44);
    _Dst = (void *)((longlong)_Dst + param_2 * 2);
    local_48 = local_48 + -1;
    local_44 = local_44 + 1;
    lVar3 = lVar3 + 2;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  return;
}




/* FUN_18077ffe0 @ 0x18077ffe0 */

void FUN_18077ffe0(undefined1 *param_1,longlong param_2,byte *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  
  bVar2 = param_3[2];
  bVar3 = param_3[3];
  bVar4 = param_3[4];
  bVar5 = param_3[1];
  bVar6 = param_3[5];
  bVar7 = *param_3;
  bVar8 = param_3[6];
  *param_1 = (char)((int)(bVar7 + 1 + (uint)bVar5) >> 1);
  uVar9 = (undefined1)((int)(bVar5 + 1 + (uint)bVar2) >> 1);
  param_1[param_2 * 2] = uVar9;
  param_1[1] = uVar9;
  uVar9 = (undefined1)((int)(bVar2 + 1 + (uint)bVar3) >> 1);
  param_1[param_2 * 2 + 1] = uVar9;
  param_1[2] = uVar9;
  uVar9 = (undefined1)((int)(bVar3 + 1 + (uint)bVar4) >> 1);
  param_1[param_2 * 2 + 2] = uVar9;
  param_1[3] = uVar9;
  param_1[param_2 * 2 + 3] = (char)((int)(bVar4 + 1 + (uint)bVar6) >> 1);
  param_1[param_2] = (char)((int)((uint)bVar2 + (bVar5 + 1) * 2 + (uint)bVar7) >> 2);
  puVar1 = param_1 + param_2 * 3;
  uVar9 = (undefined1)((int)((uint)bVar3 + (bVar2 + 1) * 2 + (uint)bVar5) >> 2);
  *puVar1 = uVar9;
  param_1[param_2 + 1] = uVar9;
  uVar9 = (undefined1)((int)((uint)bVar4 + (uint)bVar3 * 2 + bVar2 + 2) >> 2);
  puVar1[1] = uVar9;
  param_1[param_2 + 2] = uVar9;
  uVar9 = (undefined1)((int)((uint)bVar4 * 2 + (uint)bVar6 + bVar3 + 2) >> 2);
  puVar1[2] = uVar9;
  param_1[param_2 + 3] = uVar9;
  puVar1[3] = (char)((int)((uint)bVar8 + (uint)bVar6 * 2 + bVar4 + 2) >> 2);
  return;
}




/* FUN_1807800e0 @ 0x1807800e0 */

void FUN_1807800e0(undefined1 *param_1,longlong param_2,byte *param_3)

{
  undefined1 *_Dst;
  size_t _Size;
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong local_58;
  
  *param_1 = (char)((int)(param_3[1] + 1 + (uint)*param_3) >> 1);
  param_1[param_2] = (char)((int)(param_3[2] + 2 + (uint)param_3[1] * 2 + (uint)*param_3) >> 2);
  param_1[1] = (char)((int)((uint)param_3[1] + param_3[2] + 1) >> 1);
  param_1[param_2 + 1] =
       (char)((int)((uint)param_3[3] + (param_3[2] + 1) * 2 + (uint)param_3[1]) >> 2);
  param_1[2] = (char)((int)((uint)param_3[3] + param_3[2] + 1) >> 1);
  param_1[param_2 + 2] =
       (char)((int)((uint)param_3[2] + (param_3[3] + 1) * 2 + (uint)param_3[4]) >> 2);
  param_1[3] = (char)((int)((uint)param_3[3] + param_3[4] + 1) >> 1);
  param_1[param_2 + 3] =
       (char)((int)((uint)param_3[5] + (param_3[4] + 1) * 2 + (uint)param_3[3]) >> 2);
  param_1[4] = (char)((int)((uint)param_3[4] + param_3[5] + 1) >> 1);
  param_1[param_2 + 4] =
       (char)((int)((uint)param_3[6] + (param_3[5] + 1) * 2 + (uint)param_3[4]) >> 2);
  lVar3 = 2;
  iVar1 = 6;
  iVar2 = 2;
  local_58 = 3;
  param_1[5] = (char)((int)((uint)param_3[5] + param_3[6] + 1) >> 1);
  param_1[param_2 + 5] =
       (char)((int)((uint)param_3[5] + (param_3[6] + 1) * 2 + (uint)param_3[7]) >> 2);
  param_1[6] = (char)((int)((uint)param_3[7] + param_3[6] + 1) >> 1);
  param_1[param_2 + 6] =
       (char)((int)((uint)param_3[6] + (param_3[7] + 1) * 2 + (uint)param_3[8]) >> 2);
  param_1[7] = (char)((int)(param_3[7] + 1 + (uint)param_3[8]) >> 1);
  param_1[param_2 + 7] =
       (char)((int)(param_3[9] + 2 + (uint)param_3[8] * 2 + (uint)param_3[7]) >> 2);
  _Dst = param_1;
  do {
    _Dst = _Dst + param_2 * 2;
    _Size = (size_t)iVar1;
    memcpy(_Dst,param_1 + (lVar3 >> 1),_Size);
    memset(_Dst + _Size,(uint)param_3[7],(longlong)iVar2);
    memcpy(_Dst + param_2,param_1 + (lVar3 >> 1) + param_2,_Size);
    memset(_Dst + _Size + param_2,(uint)param_3[7],(longlong)iVar2);
    lVar3 = lVar3 + 2;
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + 1;
    local_58 = local_58 + -1;
  } while (local_58 != 0);
  return;
}




/* FUN_1807803a0 @ 0x1807803a0 */

void FUN_1807803a0(undefined1 *param_1,longlong param_2,byte *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  
  bVar2 = param_3[2];
  bVar3 = param_3[3];
  bVar4 = param_3[4];
  bVar5 = param_3[1];
  bVar6 = param_3[5];
  bVar7 = *param_3;
  bVar8 = param_3[6];
  bVar9 = param_3[7];
  *param_1 = (char)((int)(bVar7 + 1 + (uint)bVar5) >> 1);
  uVar10 = (undefined1)((int)(bVar5 + 1 + (uint)bVar2) >> 1);
  param_1[param_2 * 2] = uVar10;
  param_1[1] = uVar10;
  uVar10 = (undefined1)((int)(bVar2 + 1 + (uint)bVar3) >> 1);
  param_1[param_2 * 2 + 1] = uVar10;
  param_1[2] = uVar10;
  uVar10 = (undefined1)((int)(bVar3 + 1 + (uint)bVar4) >> 1);
  param_1[param_2 * 2 + 2] = uVar10;
  param_1[3] = uVar10;
  param_1[param_2 * 2 + 3] = (char)((int)((uint)bVar8 + (bVar6 + 1) * 2 + (uint)bVar4) >> 2);
  param_1[param_2] = (char)((int)((uint)bVar2 + (bVar5 + 1) * 2 + (uint)bVar7) >> 2);
  puVar1 = param_1 + param_2 * 3;
  uVar10 = (undefined1)((int)((uint)bVar2 * 2 + 2 + (uint)bVar3 + (uint)bVar5) >> 2);
  *puVar1 = uVar10;
  param_1[param_2 + 1] = uVar10;
  uVar10 = (undefined1)((int)((uint)bVar4 + (uint)bVar3 * 2 + bVar2 + 2) >> 2);
  puVar1[1] = uVar10;
  param_1[param_2 + 2] = uVar10;
  uVar10 = (undefined1)((int)((uint)bVar6 + (uint)bVar4 * 2 + bVar3 + 2) >> 2);
  puVar1[2] = uVar10;
  param_1[param_2 + 3] = uVar10;
  puVar1[3] = (char)((int)((uint)bVar9 + (uint)bVar8 * 2 + bVar6 + 2) >> 2);
  return;
}




/* FUN_1807804b0 @ 0x1807804b0 */

void FUN_1807804b0(void *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = 0;
  do {
    memset(param_1,(uint)*(byte *)(lVar1 + param_4),0x10);
    param_1 = (void *)((longlong)param_1 + param_2);
    lVar1 = lVar1 + 1;
  } while (lVar1 < 0x10);
  return;
}




/* FUN_180780510 @ 0x180780510 */

void FUN_180780510(void *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = 0;
  do {
    memset(param_1,(uint)*(byte *)(lVar1 + param_4),0x20);
    param_1 = (void *)((longlong)param_1 + param_2);
    lVar1 = lVar1 + 1;
  } while (lVar1 < 0x20);
  return;
}




/* FUN_1807805e0 @ 0x1807805e0 */

void FUN_1807805e0(undefined1 *param_1,longlong param_2,longlong param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  
  uVar5 = (uint)param_4[2];
  bVar1 = param_4[1];
  bVar2 = *param_4;
  bVar3 = param_4[3];
  uVar4 = (undefined1)((int)((uint)*(byte *)(param_3 + -1) + (uint)bVar1 + (bVar2 + 1) * 2) >> 2);
  *param_1 = uVar4;
  param_1[1] = uVar4;
  param_1[2] = uVar4;
  param_1[3] = uVar4;
  uVar4 = (undefined1)((int)(uVar5 + (bVar1 + 1) * 2 + (uint)bVar2) >> 2);
  param_1[param_2] = uVar4;
  param_1[param_2 + 1] = uVar4;
  param_1[param_2 + 2] = uVar4;
  param_1[param_2 + 3] = uVar4;
  uVar4 = (undefined1)((int)((uint)bVar3 + (uVar5 + 1) * 2 + (uint)bVar1) >> 2);
  param_1[param_2 * 2] = uVar4;
  param_1[param_2 * 2 + 1] = uVar4;
  param_1[param_2 * 2 + 2] = uVar4;
  param_1[param_2 * 2 + 3] = uVar4;
  param_1 = param_1 + param_2 * 3;
  uVar4 = (undefined1)((int)(uVar5 + 2 + (uint)bVar3 * 2 + (uint)bVar3) >> 2);
  *param_1 = uVar4;
  param_1[1] = uVar4;
  param_1[2] = uVar4;
  param_1[3] = uVar4;
  return;
}




/* FUN_180780690 @ 0x180780690 */

void FUN_180780690(undefined4 *param_1,longlong param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  
  uVar5 = (uint)param_3[2];
  bVar1 = param_3[3];
  bVar2 = *param_3;
  bVar3 = param_3[1];
  bVar4 = param_3[4];
  *(char *)param_1 = (char)((int)((uint)param_3[-1] + (uint)bVar3 + (bVar2 + 1) * 2) >> 2);
  *(char *)((longlong)param_1 + 1) = (char)((int)(uVar5 + (bVar3 + 1) * 2 + (uint)bVar2) >> 2);
  *(char *)((longlong)param_1 + 2) = (char)((int)((uint)bVar1 + (uVar5 + 1) * 2 + (uint)bVar3) >> 2)
  ;
  *(char *)((longlong)param_1 + 3) = (char)((int)((uint)bVar4 + (uint)bVar1 * 2 + uVar5 + 2) >> 2);
  *(undefined4 *)((longlong)param_1 + param_2) = *param_1;
  *(undefined4 *)((longlong)param_1 + param_2 * 2) = *param_1;
  *(undefined4 *)((longlong)param_1 + param_2 * 3) = *param_1;
  return;
}




/* FUN_180780720 @ 0x180780720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180780720(longlong param_1,undefined8 *param_2,int param_3)

{
  short *psVar1;
  short *psVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [14];
  longlong lVar15;
  longlong lVar16;
  short *psVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  undefined8 *puVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [14];
  undefined1 (*pauVar25) [16];
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  undefined8 *puVar29;
  short *psVar30;
  longlong lVar31;
  short sVar70;
  short sVar80;
  short sVar89;
  short sVar98;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  short sVar71;
  short sVar72;
  short sVar73;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  short sVar90;
  short sVar91;
  short sVar92;
  short sVar93;
  short sVar99;
  short sVar100;
  short sVar101;
  short sVar102;
  short sVar107;
  short sVar108;
  short sVar109;
  short sVar110;
  short sVar111;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  short sVar74;
  short sVar75;
  short sVar85;
  short sVar94;
  short sVar103;
  short sVar112;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  short sVar76;
  short sVar77;
  short sVar78;
  short sVar79;
  short sVar86;
  short sVar87;
  short sVar88;
  short sVar95;
  short sVar96;
  short sVar97;
  short sVar104;
  short sVar105;
  short sVar106;
  short sVar113;
  short sVar114;
  short sVar115;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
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
  short sVar116;
  short sVar117;
  short sVar118;
  short sVar119;
  short sVar143;
  short sVar147;
  short sVar151;
  short sVar155;
  short sVar159;
  short sVar163;
  short sVar167;
  undefined1 auVar120 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  short sVar144;
  short sVar148;
  short sVar156;
  short sVar160;
  short sVar164;
  short sVar168;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  short sVar145;
  short sVar146;
  short sVar149;
  short sVar150;
  short sVar152;
  short sVar153;
  short sVar154;
  short sVar157;
  short sVar158;
  short sVar161;
  short sVar162;
  short sVar165;
  short sVar166;
  short sVar169;
  short sVar170;
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  short sVar171;
  short sVar192;
  short sVar193;
  short sVar194;
  short sVar195;
  short sVar196;
  short sVar197;
  short sVar198;
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar191 [16];
  short sVar199;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  short sVar228;
  short sVar229;
  undefined1 auVar200 [16];
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  short sVar230;
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar223 [16];
  undefined1 auVar231 [12];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  undefined1 auVar236 [16];
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  undefined1 auVar246 [16];
  undefined1 auVar247 [16];
  undefined1 auVar249 [12];
  undefined1 auVar250 [16];
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
  undefined1 auVar255 [16];
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [16];
  undefined1 auVar262 [16];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar266 [16];
  undefined1 auVar267 [16];
  undefined1 auVar268 [16];
  undefined1 auVar269 [16];
  undefined1 auVar270 [16];
  undefined1 auVar271 [16];
  undefined1 auVar272 [16];
  undefined1 auVar273 [16];
  undefined1 auVar274 [16];
  undefined1 auVar275 [16];
  undefined1 auVar276 [16];
  undefined1 auVar277 [16];
  undefined1 auVar278 [16];
  undefined1 auVar279 [16];
  undefined1 auVar280 [16];
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar286 [16];
  undefined1 auVar287 [12];
  undefined1 auVar288 [16];
  undefined1 auVar289 [16];
  undefined1 auVar290 [16];
  undefined1 auVar291 [16];
  undefined1 auVar292 [16];
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  undefined1 auVar295 [16];
  undefined1 auVar296 [16];
  undefined1 auVar297 [16];
  undefined1 auVar298 [16];
  undefined1 auVar299 [16];
  undefined1 auVar300 [16];
  undefined1 auVar302 [12];
  undefined1 auVar303 [16];
  undefined1 auVar304 [16];
  undefined1 auVar305 [16];
  undefined1 auVar306 [16];
  undefined1 auVar307 [16];
  undefined1 auVar308 [16];
  undefined1 auVar309 [16];
  undefined1 auVar310 [16];
  undefined1 auVar311 [16];
  undefined1 auVar313 [16];
  short sVar314;
  short sVar330;
  short sVar331;
  short sVar332;
  short sVar334;
  short sVar335;
  short sVar336;
  undefined1 auVar315 [16];
  undefined1 auVar316 [16];
  undefined1 auVar317 [16];
  undefined1 auVar318 [16];
  short sVar337;
  undefined1 auVar319 [16];
  undefined1 auVar320 [16];
  short sVar333;
  undefined1 auVar321 [16];
  undefined1 auVar322 [16];
  undefined1 auVar323 [16];
  undefined1 auVar324 [16];
  undefined1 auVar325 [16];
  undefined1 auVar329 [16];
  short sVar338;
  short sVar355;
  short sVar356;
  short sVar357;
  short sVar358;
  short sVar359;
  short sVar360;
  undefined1 auVar339 [16];
  undefined1 auVar340 [16];
  undefined1 auVar341 [16];
  undefined1 auVar345 [16];
  undefined1 auVar346 [16];
  short sVar361;
  undefined1 auVar347 [16];
  undefined1 auVar348 [16];
  undefined1 auVar349 [16];
  undefined1 auVar350 [16];
  undefined1 auVar351 [16];
  undefined1 auVar352 [16];
  undefined1 auVar353 [16];
  undefined1 auVar354 [16];
  undefined1 auVar362 [16];
  undefined1 auVar363 [16];
  undefined1 auVar364 [16];
  undefined1 auVar365 [16];
  undefined1 auVar366 [16];
  undefined1 auVar367 [16];
  undefined1 auVar368 [16];
  undefined1 auVar369 [16];
  undefined1 auVar370 [16];
  undefined1 auVar371 [16];
  undefined1 auVar372 [16];
  undefined1 auVar373 [16];
  undefined1 auVar374 [16];
  undefined1 auVar375 [16];
  undefined1 auVar376 [16];
  undefined1 auVar377 [16];
  short sVar378;
  short sVar395;
  short sVar396;
  short sVar397;
  short sVar399;
  short sVar400;
  short sVar401;
  undefined1 auVar379 [16];
  undefined1 auVar380 [16];
  short sVar402;
  undefined1 auVar381 [16];
  undefined1 auVar382 [16];
  undefined1 auVar386 [16];
  undefined1 auVar387 [16];
  undefined1 auVar388 [16];
  undefined1 auVar389 [16];
  undefined1 auVar390 [16];
  short sVar398;
  undefined1 auVar391 [16];
  undefined1 auVar392 [16];
  undefined1 auVar393 [16];
  undefined1 auVar394 [16];
  undefined1 auVar403 [16];
  undefined1 auVar404 [16];
  undefined1 auVar405 [16];
  undefined1 auVar406 [16];
  undefined1 auVar407 [16];
  undefined1 auVar408 [16];
  undefined1 auVar409 [16];
  undefined1 auVar410 [16];
  undefined1 auVar411 [16];
  undefined1 auVar412 [12];
  short sVar431;
  undefined1 auVar413 [16];
  undefined1 auVar414 [16];
  undefined1 auVar416 [16];
  undefined1 auVar420 [16];
  undefined1 auVar421 [16];
  undefined1 auVar422 [16];
  undefined1 auVar423 [16];
  undefined1 auVar424 [16];
  undefined1 auVar425 [16];
  undefined1 auVar426 [16];
  undefined1 auVar427 [16];
  undefined1 auVar428 [16];
  undefined1 auVar429 [16];
  undefined1 auVar430 [16];
  short sVar432;
  short sVar449;
  short sVar450;
  short sVar451;
  short sVar452;
  short sVar453;
  short sVar454;
  undefined1 auVar433 [16];
  undefined1 auVar434 [16];
  undefined1 auVar435 [16];
  undefined1 auVar436 [16];
  undefined1 auVar440 [16];
  undefined1 auVar441 [16];
  short sVar455;
  undefined1 auVar442 [16];
  undefined1 auVar443 [16];
  undefined1 auVar444 [16];
  undefined1 auVar445 [16];
  undefined1 auVar446 [16];
  undefined1 auVar447 [16];
  undefined1 auVar448 [16];
  undefined1 local_d68 [16];
  undefined1 local_d58 [16];
  undefined1 local_d48 [16];
  undefined1 local_d38 [16];
  undefined1 local_d28 [16];
  undefined1 local_d18 [16];
  undefined1 local_d08 [16];
  undefined1 local_cf8 [16];
  undefined1 local_ce8 [16];
  undefined1 local_cd8 [16];
  undefined1 local_cc8 [16];
  undefined1 local_cb8 [16];
  undefined1 local_ca8 [16];
  undefined1 local_c98 [16];
  undefined1 local_c88 [16];
  undefined1 local_c68 [16];
  undefined1 local_c58 [16];
  undefined1 local_c48 [16];
  undefined1 local_c38 [16];
  undefined1 local_c28 [16];
  undefined1 local_c18 [16];
  undefined1 local_c08 [16];
  undefined1 local_bf8 [16];
  undefined1 local_be8 [16];
  undefined1 local_bd8 [16];
  undefined1 local_bc8 [16];
  undefined1 local_bb8 [16];
  undefined1 local_b98 [16];
  undefined1 local_b88 [16];
  undefined1 local_b78 [16];
  undefined1 local_b58 [16];
  longlong local_b40;
  short local_b38;
  short sStack_b36;
  short sStack_b34;
  short sStack_b32;
  short sStack_b30;
  short sStack_b2e;
  short sStack_b2c;
  short sStack_b2a;
  short local_b18;
  short sStack_b16;
  short sStack_b14;
  short sStack_b12;
  short sStack_b10;
  short sStack_b0e;
  short sStack_b0c;
  short sStack_b0a;
  short local_b08;
  short sStack_b06;
  short sStack_b04;
  short sStack_b02;
  short sStack_b00;
  short sStack_afe;
  short sStack_afc;
  short sStack_afa;
  short local_ae8;
  short sStack_ae6;
  short sStack_ae4;
  short sStack_ae2;
  short sStack_ae0;
  short sStack_ade;
  short sStack_adc;
  short sStack_ada;
  undefined1 local_ad8 [16];
  undefined1 local_ac8 [16];
  undefined1 local_ab8 [16];
  undefined1 local_aa8 [16];
  undefined1 local_a98 [16];
  undefined1 local_a88 [16];
  undefined1 local_a78 [16];
  undefined1 local_a68 [16];
  undefined1 local_a58 [16];
  undefined1 local_a48 [16];
  undefined1 local_a38 [16];
  undefined1 local_a28 [16];
  undefined1 local_a18 [16];
  undefined1 local_a08 [16];
  undefined1 local_9f8 [16];
  undefined1 local_9e8 [16];
  undefined1 local_9d8 [16];
  undefined1 local_9c8 [16];
  undefined1 local_9b8 [16];
  undefined1 local_9a8 [16];
  undefined1 local_998 [16];
  undefined1 local_988 [16];
  undefined1 local_978 [16];
  undefined1 local_968 [16];
  undefined1 local_958 [16];
  undefined1 local_948 [16];
  undefined1 local_938 [16];
  undefined1 local_928 [16];
  undefined1 local_918 [16];
  undefined1 local_908 [16];
  undefined1 local_8f8 [16];
  undefined1 local_8e8 [16];
  short local_8d8 [32];
  short asStack_898 [32];
  short local_858 [32];
  short asStack_818 [32];
  short asStack_7d8 [32];
  short asStack_798 [32];
  short asStack_758 [32];
  short asStack_718 [32];
  short asStack_6d8 [4];
  undefined8 uStack_6d0;
  short asStack_698 [4];
  undefined8 uStack_690;
  short asStack_658 [4];
  undefined8 uStack_650;
  short asStack_618 [32];
  short asStack_5d8 [4];
  undefined8 uStack_5d0;
  short asStack_598 [4];
  undefined8 uStack_590;
  short asStack_558 [32];
  short asStack_518 [32];
  short asStack_4d8 [32];
  short asStack_498 [32];
  short asStack_458 [32];
  short asStack_418 [32];
  short asStack_3d8 [32];
  short asStack_398 [32];
  short asStack_358 [32];
  short asStack_318 [32];
  short asStack_2d8 [32];
  short asStack_298 [32];
  short asStack_258 [32];
  short asStack_218 [32];
  short asStack_1d8 [32];
  short asStack_198 [32];
  short asStack_158 [32];
  short asStack_118 [32];
  ulonglong local_d8;
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar221 [16];
  undefined1 auVar203 [16];
  undefined1 auVar222 [16];
  undefined1 auVar248 [16];
  undefined1 auVar265 [16];
  undefined1 auVar283 [16];
  undefined1 auVar284 [16];
  undefined1 auVar285 [16];
  undefined1 auVar301 [16];
  undefined1 auVar312 [16];
  undefined1 auVar326 [16];
  undefined1 auVar327 [16];
  undefined1 auVar328 [16];
  undefined1 auVar342 [16];
  undefined1 auVar343 [16];
  undefined1 auVar344 [16];
  undefined1 auVar383 [16];
  undefined1 auVar384 [16];
  undefined1 auVar385 [16];
  undefined1 auVar417 [16];
  undefined1 auVar418 [16];
  undefined1 auVar415 [16];
  undefined1 auVar419 [16];
  undefined1 auVar437 [16];
  undefined1 auVar438 [16];
  undefined1 auVar439 [16];
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)local_d68;
  lVar31 = (longlong)param_3;
  param_1 = param_1 - (longlong)local_858;
  local_b40 = 2;
  lVar28 = 0;
  do {
    lVar27 = 4;
    psVar30 = local_858;
    local_c68._0_8_ = 4;
    puVar29 = param_2;
    do {
      if (lVar28 == 0) {
        psVar21 = (short *)(param_1 + (longlong)psVar30);
        psVar1 = (short *)((longlong)psVar30 + lVar31 * 2 + param_1);
        psVar2 = (short *)((longlong)psVar30 + (longlong)(param_3 * 0x1f) * 2 + param_1);
        lVar27 = (longlong)(param_3 * 0x1f) * 2 + param_1;
        lVar15 = (longlong)(param_3 * 2);
        auVar443._0_2_ = *psVar2 + *psVar21;
        auVar443._2_2_ = psVar2[1] + psVar21[1];
        auVar443._4_2_ = psVar2[2] + psVar21[2];
        auVar443._6_2_ = psVar2[3] + psVar21[3];
        auVar443._8_2_ = psVar2[4] + psVar21[4];
        auVar443._10_2_ = psVar2[5] + psVar21[5];
        auVar443._12_2_ = psVar2[6] + psVar21[6];
        auVar443._14_2_ = psVar2[7] + psVar21[7];
        auVar315._0_2_ = *psVar21 - *psVar2;
        auVar315._2_2_ = psVar21[1] - psVar2[1];
        auVar315._4_2_ = psVar21[2] - psVar2[2];
        auVar315._6_2_ = psVar21[3] - psVar2[3];
        auVar315._8_2_ = psVar21[4] - psVar2[4];
        auVar315._10_2_ = psVar21[5] - psVar2[5];
        auVar315._12_2_ = psVar21[6] - psVar2[6];
        auVar315._14_2_ = psVar21[7] - psVar2[7];
        local_c38 = psllw(auVar443,2);
        psVar21 = (short *)((longlong)psVar30 + lVar15 * 2 + param_1);
        lVar16 = (longlong)(param_3 * 3);
        local_bc8 = psllw(auVar315,2);
        psVar2 = (short *)((longlong)psVar30 + lVar16 * 2 + param_1);
        psVar17 = (short *)((longlong)psVar30 + lVar16 * -2 + lVar27);
        psVar18 = (short *)((longlong)psVar30 + lVar15 * -2 + lVar27);
        auVar413._0_2_ = *psVar17 + *psVar2;
        auVar413._2_2_ = psVar17[1] + psVar2[1];
        auVar413._4_2_ = psVar17[2] + psVar2[2];
        auVar413._6_2_ = psVar17[3] + psVar2[3];
        auVar413._8_2_ = psVar17[4] + psVar2[4];
        auVar413._10_2_ = psVar17[5] + psVar2[5];
        auVar413._12_2_ = psVar17[6] + psVar2[6];
        auVar413._14_2_ = psVar17[7] + psVar2[7];
        auVar267._0_2_ = *psVar2 - *psVar17;
        auVar267._2_2_ = psVar2[1] - psVar17[1];
        auVar267._4_2_ = psVar2[2] - psVar17[2];
        auVar267._6_2_ = psVar2[3] - psVar17[3];
        auVar267._8_2_ = psVar2[4] - psVar17[4];
        auVar267._10_2_ = psVar2[5] - psVar17[5];
        auVar267._12_2_ = psVar2[6] - psVar17[6];
        auVar267._14_2_ = psVar2[7] - psVar17[7];
        local_bf8 = psllw(auVar267,2);
        psVar19 = (short *)((longlong)psVar30 + lVar31 * -2 + lVar27);
        auVar414 = psllw(auVar413,2);
        auVar433._0_2_ = *psVar18 + *psVar21;
        auVar433._2_2_ = psVar18[1] + psVar21[1];
        auVar433._4_2_ = psVar18[2] + psVar21[2];
        auVar433._6_2_ = psVar18[3] + psVar21[3];
        auVar433._8_2_ = psVar18[4] + psVar21[4];
        auVar433._10_2_ = psVar18[5] + psVar21[5];
        auVar433._12_2_ = psVar18[6] + psVar21[6];
        auVar433._14_2_ = psVar18[7] + psVar21[7];
        auVar288._0_2_ = *psVar21 - *psVar18;
        auVar288._2_2_ = psVar21[1] - psVar18[1];
        auVar288._4_2_ = psVar21[2] - psVar18[2];
        auVar288._6_2_ = psVar21[3] - psVar18[3];
        auVar288._8_2_ = psVar21[4] - psVar18[4];
        auVar288._10_2_ = psVar21[5] - psVar18[5];
        auVar288._12_2_ = psVar21[6] - psVar18[6];
        auVar288._14_2_ = psVar21[7] - psVar18[7];
        local_be8 = psllw(auVar288,2);
        psVar21 = (short *)((longlong)psVar30 + (longlong)(param_3 * 4) * 2 + param_1);
        lVar27 = (longlong)(param_3 * 4) * 2 + param_1;
        auVar339._0_2_ = *psVar19 + *psVar1;
        auVar339._2_2_ = psVar19[1] + psVar1[1];
        auVar339._4_2_ = psVar19[2] + psVar1[2];
        auVar339._6_2_ = psVar19[3] + psVar1[3];
        auVar339._8_2_ = psVar19[4] + psVar1[4];
        auVar339._10_2_ = psVar19[5] + psVar1[5];
        auVar339._12_2_ = psVar19[6] + psVar1[6];
        auVar339._14_2_ = psVar19[7] + psVar1[7];
        psVar2 = (short *)((longlong)psVar30 + lVar31 * 2 + lVar27);
        psVar17 = (short *)((longlong)psVar30 + lVar15 * 2 + lVar27);
        auVar303._0_2_ = *psVar1 - *psVar19;
        auVar303._2_2_ = psVar1[1] - psVar19[1];
        auVar303._4_2_ = psVar1[2] - psVar19[2];
        auVar303._6_2_ = psVar1[3] - psVar19[3];
        auVar303._8_2_ = psVar1[4] - psVar19[4];
        auVar303._10_2_ = psVar1[5] - psVar19[5];
        auVar303._12_2_ = psVar1[6] - psVar19[6];
        auVar303._14_2_ = psVar1[7] - psVar19[7];
        local_c88 = psllw(auVar433,2);
        psVar1 = (short *)((longlong)psVar30 + (longlong)(param_3 * 0x1b) * 2 + param_1);
        lVar26 = (longlong)(param_3 * 0x1b) * 2 + param_1;
        local_bd8 = psllw(auVar303,2);
        psVar19 = (short *)((longlong)psVar30 + lVar16 * -2 + lVar26);
        psVar18 = (short *)((longlong)psVar30 + lVar16 * 2 + lVar27);
        auVar340 = psllw(auVar339,2);
        psVar20 = (short *)((longlong)psVar30 + lVar15 * -2 + lVar26);
        auVar403._0_2_ = *psVar1 + *psVar21;
        auVar403._2_2_ = psVar1[1] + psVar21[1];
        auVar403._4_2_ = psVar1[2] + psVar21[2];
        auVar403._6_2_ = psVar1[3] + psVar21[3];
        auVar403._8_2_ = psVar1[4] + psVar21[4];
        auVar403._10_2_ = psVar1[5] + psVar21[5];
        auVar403._12_2_ = psVar1[6] + psVar21[6];
        auVar403._14_2_ = psVar1[7] + psVar21[7];
        auVar362._0_2_ = *psVar19 + *psVar18;
        auVar362._2_2_ = psVar19[1] + psVar18[1];
        auVar362._4_2_ = psVar19[2] + psVar18[2];
        auVar362._6_2_ = psVar19[3] + psVar18[3];
        auVar362._8_2_ = psVar19[4] + psVar18[4];
        auVar362._10_2_ = psVar19[5] + psVar18[5];
        auVar362._12_2_ = psVar19[6] + psVar18[6];
        auVar362._14_2_ = psVar19[7] + psVar18[7];
        auVar446._0_2_ = *psVar21 - *psVar1;
        auVar446._2_2_ = psVar21[1] - psVar1[1];
        auVar446._4_2_ = psVar21[2] - psVar1[2];
        auVar446._6_2_ = psVar21[3] - psVar1[3];
        auVar446._8_2_ = psVar21[4] - psVar1[4];
        auVar446._10_2_ = psVar21[5] - psVar1[5];
        auVar446._12_2_ = psVar21[6] - psVar1[6];
        auVar446._14_2_ = psVar21[7] - psVar1[7];
        auVar304._0_2_ = *psVar18 - *psVar19;
        auVar304._2_2_ = psVar18[1] - psVar19[1];
        auVar304._4_2_ = psVar18[2] - psVar19[2];
        auVar304._6_2_ = psVar18[3] - psVar19[3];
        auVar304._8_2_ = psVar18[4] - psVar19[4];
        auVar304._10_2_ = psVar18[5] - psVar19[5];
        auVar304._12_2_ = psVar18[6] - psVar19[6];
        auVar304._14_2_ = psVar18[7] - psVar19[7];
        psVar21 = (short *)((longlong)psVar30 + lVar31 * -2 + lVar26);
        auVar316._0_2_ = *psVar20 + *psVar17;
        auVar316._2_2_ = psVar20[1] + psVar17[1];
        auVar316._4_2_ = psVar20[2] + psVar17[2];
        auVar316._6_2_ = psVar20[3] + psVar17[3];
        auVar316._8_2_ = psVar20[4] + psVar17[4];
        auVar316._10_2_ = psVar20[5] + psVar17[5];
        auVar316._12_2_ = psVar20[6] + psVar17[6];
        auVar316._14_2_ = psVar20[7] + psVar17[7];
        auVar289._0_2_ = *psVar17 - *psVar20;
        auVar289._2_2_ = psVar17[1] - psVar20[1];
        auVar289._4_2_ = psVar17[2] - psVar20[2];
        auVar289._6_2_ = psVar17[3] - psVar20[3];
        auVar289._8_2_ = psVar17[4] - psVar20[4];
        auVar289._10_2_ = psVar17[5] - psVar20[5];
        auVar289._12_2_ = psVar17[6] - psVar20[6];
        auVar289._14_2_ = psVar17[7] - psVar20[7];
        auVar379._0_2_ = *psVar21 + *psVar2;
        auVar379._2_2_ = psVar21[1] + psVar2[1];
        auVar379._4_2_ = psVar21[2] + psVar2[2];
        auVar379._6_2_ = psVar21[3] + psVar2[3];
        auVar379._8_2_ = psVar21[4] + psVar2[4];
        auVar379._10_2_ = psVar21[5] + psVar2[5];
        auVar379._12_2_ = psVar21[6] + psVar2[6];
        auVar379._14_2_ = psVar21[7] + psVar2[7];
        auVar268._0_2_ = *psVar2 - *psVar21;
        auVar268._2_2_ = psVar2[1] - psVar21[1];
        auVar268._4_2_ = psVar2[2] - psVar21[2];
        auVar268._6_2_ = psVar2[3] - psVar21[3];
        auVar268._8_2_ = psVar2[4] - psVar21[4];
        auVar268._10_2_ = psVar2[5] - psVar21[5];
        auVar268._12_2_ = psVar2[6] - psVar21[6];
        auVar268._14_2_ = psVar2[7] - psVar21[7];
        auVar404 = psllw(auVar403,2);
        puVar22 = (undefined8 *)((longlong)psVar30 + (longlong)(param_3 * 8) * 2 + param_1);
        uVar3 = *puVar22;
        uVar4 = puVar22[1];
        psVar21 = (short *)((longlong)psVar30 + (longlong)(param_3 * 8) * 2 + param_1);
        psVar1 = psVar21 + lVar16;
        uVar5 = *(undefined8 *)(psVar21 + lVar31);
        uVar6 = *(undefined8 *)(psVar21 + lVar31 + 4);
        psVar2 = psVar21 + lVar31;
        pauVar24 = (undefined1 (*) [14])
                   ((longlong)psVar30 + (longlong)(param_3 * 0x17) * 2 + param_1);
        auVar14 = *pauVar24;
        lVar27 = (longlong)(param_3 * 0x17) * 2 + param_1;
        psVar17 = psVar21 + lVar15;
        uVar7 = *(undefined8 *)psVar17;
        uVar8 = *(undefined8 *)(psVar17 + 4);
        psVar19 = (short *)((longlong)psVar30 + lVar15 * -2 + lVar27);
        psVar18 = (short *)((longlong)psVar30 + lVar16 * -2 + lVar27);
        auVar380 = psllw(auVar379,2);
        local_cb8._0_2_ = (undefined2)uVar3;
        local_cb8._2_2_ = (undefined2)((ulonglong)uVar3 >> 0x10);
        local_cb8._4_2_ = (undefined2)((ulonglong)uVar3 >> 0x20);
        local_cb8._6_2_ = (undefined2)((ulonglong)uVar3 >> 0x30);
        local_cb8._8_2_ = (undefined2)uVar4;
        local_cb8._10_2_ = (undefined2)((ulonglong)uVar4 >> 0x10);
        local_cb8._12_2_ = (undefined2)((ulonglong)uVar4 >> 0x20);
        local_cb8._14_2_ = (undefined2)((ulonglong)uVar4 >> 0x30);
        local_d28._2_2_ = *(short *)(*pauVar24 + 2) + local_cb8._2_2_;
        local_d28._0_2_ = *(short *)*pauVar24 + local_cb8._0_2_;
        local_d28._4_2_ = *(short *)(*pauVar24 + 4) + local_cb8._4_2_;
        local_d28._6_2_ = *(short *)(*pauVar24 + 6) + local_cb8._6_2_;
        local_d28._8_2_ = *(short *)(*pauVar24 + 8) + local_cb8._8_2_;
        local_d28._10_2_ = *(short *)(*pauVar24 + 10) + local_cb8._10_2_;
        local_d28._12_2_ = *(short *)(*pauVar24 + 0xc) + local_cb8._12_2_;
        local_d28._14_2_ = *(short *)pauVar24[1] + local_cb8._14_2_;
        psVar20 = (short *)((longlong)psVar30 + lVar31 * -2 + lVar27);
        auVar317 = psllw(auVar316,2);
        auVar363 = psllw(auVar362,2);
        auVar305 = psllw(auVar304,2);
        auVar290 = psllw(auVar289,2);
        auVar269 = psllw(auVar268,2);
        local_c98._0_2_ = (undefined2)uVar5;
        local_c98._2_2_ = (undefined2)((ulonglong)uVar5 >> 0x10);
        local_c98._4_2_ = (undefined2)((ulonglong)uVar5 >> 0x20);
        local_c98._6_2_ = (undefined2)((ulonglong)uVar5 >> 0x30);
        local_c98._8_2_ = (undefined2)uVar6;
        local_c98._10_2_ = (undefined2)((ulonglong)uVar6 >> 0x10);
        local_c98._12_2_ = (undefined2)((ulonglong)uVar6 >> 0x20);
        local_c98._14_2_ = (undefined2)((ulonglong)uVar6 >> 0x30);
        local_ca8._2_2_ = psVar20[1] + local_c98._2_2_;
        local_ca8._0_2_ = *psVar20 + local_c98._0_2_;
        local_ca8._4_2_ = psVar20[2] + local_c98._4_2_;
        local_ca8._6_2_ = psVar20[3] + local_c98._6_2_;
        local_ca8._8_2_ = psVar20[4] + local_c98._8_2_;
        local_ca8._10_2_ = psVar20[5] + local_c98._10_2_;
        local_ca8._12_2_ = psVar20[6] + local_c98._12_2_;
        local_ca8._14_2_ = psVar20[7] + local_c98._14_2_;
        local_c58._0_2_ = (undefined2)uVar7;
        local_c58._2_2_ = (undefined2)((ulonglong)uVar7 >> 0x10);
        local_c58._4_2_ = (undefined2)((ulonglong)uVar7 >> 0x20);
        local_c58._6_2_ = (undefined2)((ulonglong)uVar7 >> 0x30);
        local_c58._8_2_ = (undefined2)uVar8;
        local_c58._10_2_ = (undefined2)((ulonglong)uVar8 >> 0x10);
        local_c58._12_2_ = (undefined2)((ulonglong)uVar8 >> 0x20);
        local_c58._14_2_ = (undefined2)((ulonglong)uVar8 >> 0x30);
        local_d38._2_2_ = psVar19[1] + local_c58._2_2_;
        local_d38._0_2_ = *psVar19 + local_c58._0_2_;
        local_d38._4_2_ = psVar19[2] + local_c58._4_2_;
        local_d38._6_2_ = psVar19[3] + local_c58._6_2_;
        local_d38._8_2_ = psVar19[4] + local_c58._8_2_;
        local_d38._10_2_ = psVar19[5] + local_c58._10_2_;
        local_d38._12_2_ = psVar19[6] + local_c58._12_2_;
        local_d38._14_2_ = psVar19[7] + local_c58._14_2_;
        auVar250 = psllw(auVar446,2);
        auVar434._0_2_ = *psVar1 - *psVar18;
        auVar434._2_2_ = psVar1[1] - psVar18[1];
        auVar434._4_2_ = psVar1[2] - psVar18[2];
        auVar434._6_2_ = psVar1[3] - psVar18[3];
        auVar434._8_2_ = psVar1[4] - psVar18[4];
        auVar434._10_2_ = psVar1[5] - psVar18[5];
        auVar434._12_2_ = psVar1[6] - psVar18[6];
        auVar434._14_2_ = psVar1[7] - psVar18[7];
        local_d48._2_2_ = psVar18[1] + psVar1[1];
        local_d48._0_2_ = *psVar18 + *psVar1;
        local_d48._4_2_ = psVar18[2] + psVar1[2];
        local_d48._6_2_ = psVar18[3] + psVar1[3];
        local_d48._8_2_ = psVar18[4] + psVar1[4];
        local_d48._10_2_ = psVar18[5] + psVar1[5];
        local_d48._12_2_ = psVar18[6] + psVar1[6];
        local_d48._14_2_ = psVar18[7] + psVar1[7];
        auVar422._0_2_ = *psVar17 - *psVar19;
        auVar422._2_2_ = psVar17[1] - psVar19[1];
        auVar422._4_2_ = psVar17[2] - psVar19[2];
        auVar422._6_2_ = psVar17[3] - psVar19[3];
        auVar422._8_2_ = psVar17[4] - psVar19[4];
        auVar422._10_2_ = psVar17[5] - psVar19[5];
        auVar422._12_2_ = psVar17[6] - psVar19[6];
        auVar422._14_2_ = psVar17[7] - psVar19[7];
        local_d28 = psllw(local_d28,2);
        auVar387._0_2_ = *psVar2 - *psVar20;
        auVar387._2_2_ = psVar2[1] - psVar20[1];
        auVar387._4_2_ = psVar2[2] - psVar20[2];
        auVar387._6_2_ = psVar2[3] - psVar20[3];
        auVar387._8_2_ = psVar2[4] - psVar20[4];
        auVar387._10_2_ = psVar2[5] - psVar20[5];
        auVar387._12_2_ = psVar2[6] - psVar20[6];
        auVar387._14_2_ = psVar2[7] - psVar20[7];
        local_ca8 = psllw(local_ca8,2);
        local_bb8._0_2_ = auVar14._0_2_;
        local_bb8._2_2_ = auVar14._2_2_;
        local_bb8._4_2_ = auVar14._4_2_;
        local_bb8._6_2_ = auVar14._6_2_;
        local_bb8._8_2_ = auVar14._8_2_;
        local_bb8._10_2_ = auVar14._10_2_;
        local_bb8._12_2_ = auVar14._12_2_;
        auVar407._0_2_ = *psVar21 - local_bb8._0_2_;
        auVar407._2_2_ = psVar21[1] - local_bb8._2_2_;
        auVar407._4_2_ = psVar21[2] - local_bb8._4_2_;
        auVar407._6_2_ = psVar21[3] - local_bb8._6_2_;
        auVar407._8_2_ = psVar21[4] - local_bb8._8_2_;
        auVar407._10_2_ = psVar21[5] - local_bb8._10_2_;
        auVar407._12_2_ = psVar21[6] - local_bb8._12_2_;
        auVar407._14_2_ = psVar21[7] - *(short *)pauVar24[1];
        local_d38 = psllw(local_d38,2);
        local_d48 = psllw(local_d48,2);
        psVar21 = (short *)((longlong)psVar30 + (longlong)(param_3 * 0xc) * 2 + param_1);
        local_bb8 = psllw(auVar434,2);
        local_c58 = psllw(auVar422,2);
        local_c98 = psllw(auVar387,2);
        local_cb8 = psllw(auVar407,2);
        psVar1 = (short *)((longlong)psVar30 + (longlong)(param_3 * 0x13) * 2 + param_1);
        psVar2 = psVar21 + lVar31;
        uVar3 = *(undefined8 *)psVar21;
        uVar4 = *(undefined8 *)(psVar21 + 4);
        psVar17 = psVar21 + lVar16;
        psVar18 = psVar21 + lVar15;
        psVar19 = psVar1 + -lVar16;
        local_cc8._0_2_ = (undefined2)uVar3;
        local_cc8._2_2_ = (undefined2)((ulonglong)uVar3 >> 0x10);
        local_cc8._4_2_ = (undefined2)((ulonglong)uVar3 >> 0x20);
        local_cc8._6_2_ = (undefined2)((ulonglong)uVar3 >> 0x30);
        local_cc8._8_2_ = (undefined2)uVar4;
        local_cc8._10_2_ = (undefined2)((ulonglong)uVar4 >> 0x10);
        local_cc8._12_2_ = (undefined2)((ulonglong)uVar4 >> 0x20);
        local_cc8._14_2_ = (undefined2)((ulonglong)uVar4 >> 0x30);
        uVar3 = *(undefined8 *)psVar2;
        uVar4 = *(undefined8 *)(psVar2 + 4);
        local_d68._2_2_ = psVar1[1] + local_cc8._2_2_;
        local_d68._0_2_ = *psVar1 + local_cc8._0_2_;
        local_d68._4_2_ = psVar1[2] + local_cc8._4_2_;
        local_d68._6_2_ = psVar1[3] + local_cc8._6_2_;
        local_d68._8_2_ = psVar1[4] + local_cc8._8_2_;
        local_d68._10_2_ = psVar1[5] + local_cc8._10_2_;
        local_d68._12_2_ = psVar1[6] + local_cc8._12_2_;
        local_d68._14_2_ = psVar1[7] + local_cc8._14_2_;
        psVar20 = psVar1 + -lVar15;
        pauVar24 = (undefined1 (*) [14])(psVar1 + -lVar31);
        auVar14 = *pauVar24;
        local_d18._0_2_ = (undefined2)uVar3;
        local_d18._2_2_ = (undefined2)((ulonglong)uVar3 >> 0x10);
        local_d18._4_2_ = (undefined2)((ulonglong)uVar3 >> 0x20);
        local_d18._6_2_ = (undefined2)((ulonglong)uVar3 >> 0x30);
        local_d18._8_2_ = (undefined2)uVar4;
        local_d18._10_2_ = (undefined2)((ulonglong)uVar4 >> 0x10);
        local_d18._12_2_ = (undefined2)((ulonglong)uVar4 >> 0x20);
        local_d18._14_2_ = (undefined2)((ulonglong)uVar4 >> 0x30);
        local_cd8._2_2_ = *(short *)((longlong)*pauVar24 + 2) + local_d18._2_2_;
        local_cd8._0_2_ = *(short *)*pauVar24 + local_d18._0_2_;
        local_cd8._4_2_ = *(short *)((longlong)*pauVar24 + 4) + local_d18._4_2_;
        local_cd8._6_2_ = *(short *)((longlong)*pauVar24 + 6) + local_d18._6_2_;
        local_cd8._8_2_ = *(short *)((longlong)*pauVar24 + 8) + local_d18._8_2_;
        local_cd8._10_2_ = *(short *)((longlong)*pauVar24 + 10) + local_d18._10_2_;
        local_cd8._12_2_ = *(short *)((longlong)*pauVar24 + 0xc) + local_d18._12_2_;
        local_cd8._14_2_ = *(short *)pauVar24[1] + local_d18._14_2_;
        auVar435._0_2_ = *psVar18 - *psVar20;
        auVar435._2_2_ = psVar18[1] - psVar20[1];
        auVar435._4_2_ = psVar18[2] - psVar20[2];
        auVar435._6_2_ = psVar18[3] - psVar20[3];
        auVar435._8_2_ = psVar18[4] - psVar20[4];
        auVar435._10_2_ = psVar18[5] - psVar20[5];
        auVar435._12_2_ = psVar18[6] - psVar20[6];
        auVar435._14_2_ = psVar18[7] - psVar20[7];
        local_d58._2_2_ = psVar20[1] + psVar18[1];
        local_d58._0_2_ = *psVar20 + *psVar18;
        local_d58._4_2_ = psVar20[2] + psVar18[2];
        local_d58._6_2_ = psVar20[3] + psVar18[3];
        local_d58._8_2_ = psVar20[4] + psVar18[4];
        local_d58._10_2_ = psVar20[5] + psVar18[5];
        local_d58._12_2_ = psVar20[6] + psVar18[6];
        local_d58._14_2_ = psVar20[7] + psVar18[7];
        local_ce8._0_2_ = auVar14._0_2_;
        local_ce8._2_2_ = auVar14._2_2_;
        local_ce8._4_2_ = auVar14._4_2_;
        local_ce8._6_2_ = auVar14._6_2_;
        local_ce8._8_2_ = auVar14._8_2_;
        local_ce8._10_2_ = auVar14._10_2_;
        local_ce8._12_2_ = auVar14._12_2_;
        auVar390._0_2_ = *psVar2 - local_ce8._0_2_;
        auVar390._2_2_ = psVar2[1] - local_ce8._2_2_;
        auVar390._4_2_ = psVar2[2] - local_ce8._4_2_;
        auVar390._6_2_ = psVar2[3] - local_ce8._6_2_;
        auVar390._8_2_ = psVar2[4] - local_ce8._8_2_;
        auVar390._10_2_ = psVar2[5] - local_ce8._10_2_;
        auVar390._12_2_ = psVar2[6] - local_ce8._12_2_;
        auVar390._14_2_ = psVar2[7] - *(short *)pauVar24[1];
        local_d18 = psllw(auVar390,2);
        local_c48._2_2_ = psVar19[1] + psVar17[1];
        local_c48._0_2_ = *psVar19 + *psVar17;
        local_c48._4_2_ = psVar19[2] + psVar17[2];
        local_c48._6_2_ = psVar19[3] + psVar17[3];
        local_c48._8_2_ = psVar19[4] + psVar17[4];
        local_c48._10_2_ = psVar19[5] + psVar17[5];
        local_c48._12_2_ = psVar19[6] + psVar17[6];
        local_c48._14_2_ = psVar19[7] + psVar17[7];
        auVar424._0_2_ = *psVar17 - *psVar19;
        auVar424._2_2_ = psVar17[1] - psVar19[1];
        auVar424._4_2_ = psVar17[2] - psVar19[2];
        auVar424._6_2_ = psVar17[3] - psVar19[3];
        auVar424._8_2_ = psVar17[4] - psVar19[4];
        auVar424._10_2_ = psVar17[5] - psVar19[5];
        auVar424._12_2_ = psVar17[6] - psVar19[6];
        auVar424._14_2_ = psVar17[7] - psVar19[7];
        local_d68 = psllw(local_d68,2);
        auVar370._0_2_ = *psVar21 - *psVar1;
        auVar370._2_2_ = psVar21[1] - psVar1[1];
        auVar370._4_2_ = psVar21[2] - psVar1[2];
        auVar370._6_2_ = psVar21[3] - psVar1[3];
        auVar370._8_2_ = psVar21[4] - psVar1[4];
        auVar370._10_2_ = psVar21[5] - psVar1[5];
        auVar370._12_2_ = psVar21[6] - psVar1[6];
        auVar370._14_2_ = psVar21[7] - psVar1[7];
        local_cd8 = psllw(local_cd8,2);
        local_d58 = psllw(local_d58,2);
        local_c48 = psllw(local_c48,2);
        local_cf8 = psllw(auVar424,2);
        local_d08 = psllw(auVar435,2);
        local_cc8 = psllw(auVar370,2);
        lVar27 = local_c68._0_8_;
      }
      else {
        local_c38._2_2_ = psVar30[0x3a1] + psVar30[-0x3f];
        local_c38._0_2_ = psVar30[0x3a0] + psVar30[-0x40];
        local_c38._4_2_ = psVar30[0x3a2] + psVar30[-0x3e];
        local_c38._6_2_ = psVar30[0x3a3] + psVar30[-0x3d];
        local_c38._8_2_ = psVar30[0x3a4] + psVar30[-0x3c];
        local_c38._10_2_ = psVar30[0x3a5] + psVar30[-0x3b];
        local_c38._12_2_ = psVar30[0x3a6] + psVar30[-0x3a];
        local_c38._14_2_ = psVar30[0x3a7] + psVar30[-0x39];
        local_bc8._2_2_ = psVar30[-0x3f] - psVar30[0x3a1];
        local_bc8._0_2_ = psVar30[-0x40] - psVar30[0x3a0];
        local_bc8._4_2_ = psVar30[-0x3e] - psVar30[0x3a2];
        local_bc8._6_2_ = psVar30[-0x3d] - psVar30[0x3a3];
        local_bc8._8_2_ = psVar30[-0x3c] - psVar30[0x3a4];
        local_bc8._10_2_ = psVar30[-0x3b] - psVar30[0x3a5];
        local_bc8._12_2_ = psVar30[-0x3a] - psVar30[0x3a6];
        local_bc8._14_2_ = psVar30[-0x39] - psVar30[0x3a7];
        auVar340._0_2_ = psVar30[0x380] + psVar30[-0x20];
        auVar340._2_2_ = psVar30[0x381] + psVar30[-0x1f];
        auVar340._4_2_ = psVar30[0x382] + psVar30[-0x1e];
        auVar340._6_2_ = psVar30[899] + psVar30[-0x1d];
        auVar340._8_2_ = psVar30[900] + psVar30[-0x1c];
        auVar340._10_2_ = psVar30[0x385] + psVar30[-0x1b];
        auVar340._12_2_ = psVar30[0x386] + psVar30[-0x1a];
        auVar340._14_2_ = psVar30[0x387] + psVar30[-0x19];
        auVar414._0_2_ = psVar30[0x340] + psVar30[0x20];
        auVar414._2_2_ = psVar30[0x341] + psVar30[0x21];
        auVar414._4_2_ = psVar30[0x342] + psVar30[0x22];
        auVar414._6_2_ = psVar30[0x343] + psVar30[0x23];
        auVar414._8_2_ = psVar30[0x344] + psVar30[0x24];
        auVar414._10_2_ = psVar30[0x345] + psVar30[0x25];
        auVar414._12_2_ = psVar30[0x346] + psVar30[0x26];
        auVar414._14_2_ = psVar30[0x347] + psVar30[0x27];
        local_bd8._2_2_ = psVar30[-0x1f] - psVar30[0x381];
        local_bd8._0_2_ = psVar30[-0x20] - psVar30[0x380];
        local_bd8._4_2_ = psVar30[-0x1e] - psVar30[0x382];
        local_bd8._6_2_ = psVar30[-0x1d] - psVar30[899];
        local_bd8._8_2_ = psVar30[-0x1c] - psVar30[900];
        local_bd8._10_2_ = psVar30[-0x1b] - psVar30[0x385];
        local_bd8._12_2_ = psVar30[-0x1a] - psVar30[0x386];
        local_bd8._14_2_ = psVar30[-0x19] - psVar30[0x387];
        local_bf8._2_2_ = psVar30[0x21] - psVar30[0x341];
        local_bf8._0_2_ = psVar30[0x20] - psVar30[0x340];
        local_bf8._4_2_ = psVar30[0x22] - psVar30[0x342];
        local_bf8._6_2_ = psVar30[0x23] - psVar30[0x343];
        local_bf8._8_2_ = psVar30[0x24] - psVar30[0x344];
        local_bf8._10_2_ = psVar30[0x25] - psVar30[0x345];
        local_bf8._12_2_ = psVar30[0x26] - psVar30[0x346];
        local_bf8._14_2_ = psVar30[0x27] - psVar30[0x347];
        local_c88._2_2_ = psVar30[0x361] + psVar30[1];
        local_c88._0_2_ = psVar30[0x360] + *psVar30;
        local_c88._4_2_ = psVar30[0x362] + psVar30[2];
        local_c88._6_2_ = psVar30[0x363] + psVar30[3];
        local_c88._8_2_ = psVar30[0x364] + psVar30[4];
        local_c88._10_2_ = psVar30[0x365] + psVar30[5];
        local_c88._12_2_ = psVar30[0x366] + psVar30[6];
        local_c88._14_2_ = psVar30[0x367] + psVar30[7];
        local_be8._2_2_ = psVar30[1] - psVar30[0x361];
        local_be8._0_2_ = *psVar30 - psVar30[0x360];
        local_be8._4_2_ = psVar30[2] - psVar30[0x362];
        local_be8._6_2_ = psVar30[3] - psVar30[0x363];
        local_be8._8_2_ = psVar30[4] - psVar30[0x364];
        local_be8._10_2_ = psVar30[5] - psVar30[0x365];
        local_be8._12_2_ = psVar30[6] - psVar30[0x366];
        local_be8._14_2_ = psVar30[7] - psVar30[0x367];
        auVar404._0_2_ = psVar30[800] + psVar30[0x40];
        auVar404._2_2_ = psVar30[0x321] + psVar30[0x41];
        auVar404._4_2_ = psVar30[0x322] + psVar30[0x42];
        auVar404._6_2_ = psVar30[0x323] + psVar30[0x43];
        auVar404._8_2_ = psVar30[0x324] + psVar30[0x44];
        auVar404._10_2_ = psVar30[0x325] + psVar30[0x45];
        auVar404._12_2_ = psVar30[0x326] + psVar30[0x46];
        auVar404._14_2_ = psVar30[0x327] + psVar30[0x47];
        auVar250._0_2_ = psVar30[0x40] - psVar30[800];
        auVar250._2_2_ = psVar30[0x41] - psVar30[0x321];
        auVar250._4_2_ = psVar30[0x42] - psVar30[0x322];
        auVar250._6_2_ = psVar30[0x43] - psVar30[0x323];
        auVar250._8_2_ = psVar30[0x44] - psVar30[0x324];
        auVar250._10_2_ = psVar30[0x45] - psVar30[0x325];
        auVar250._12_2_ = psVar30[0x46] - psVar30[0x326];
        auVar250._14_2_ = psVar30[0x47] - psVar30[0x327];
        auVar14 = *(undefined1 (*) [14])(psVar30 + 0x2a0);
        auVar363._0_2_ = psVar30[0x2c0] + psVar30[0xa0];
        auVar363._2_2_ = psVar30[0x2c1] + psVar30[0xa1];
        auVar363._4_2_ = psVar30[0x2c2] + psVar30[0xa2];
        auVar363._6_2_ = psVar30[0x2c3] + psVar30[0xa3];
        auVar363._8_2_ = psVar30[0x2c4] + psVar30[0xa4];
        auVar363._10_2_ = psVar30[0x2c5] + psVar30[0xa5];
        auVar363._12_2_ = psVar30[0x2c6] + psVar30[0xa6];
        auVar363._14_2_ = psVar30[0x2c7] + psVar30[0xa7];
        auVar380._0_2_ = psVar30[0x300] + psVar30[0x60];
        auVar380._2_2_ = psVar30[0x301] + psVar30[0x61];
        auVar380._4_2_ = psVar30[0x302] + psVar30[0x62];
        auVar380._6_2_ = psVar30[0x303] + psVar30[99];
        auVar380._8_2_ = psVar30[0x304] + psVar30[100];
        auVar380._10_2_ = psVar30[0x305] + psVar30[0x65];
        auVar380._12_2_ = psVar30[0x306] + psVar30[0x66];
        auVar380._14_2_ = psVar30[0x307] + psVar30[0x67];
        auVar305._0_2_ = psVar30[0xa0] - psVar30[0x2c0];
        auVar305._2_2_ = psVar30[0xa1] - psVar30[0x2c1];
        auVar305._4_2_ = psVar30[0xa2] - psVar30[0x2c2];
        auVar305._6_2_ = psVar30[0xa3] - psVar30[0x2c3];
        auVar305._8_2_ = psVar30[0xa4] - psVar30[0x2c4];
        auVar305._10_2_ = psVar30[0xa5] - psVar30[0x2c5];
        auVar305._12_2_ = psVar30[0xa6] - psVar30[0x2c6];
        auVar305._14_2_ = psVar30[0xa7] - psVar30[0x2c7];
        uVar3 = *(undefined8 *)(psVar30 + 0xc0);
        uVar4 = *(undefined8 *)(psVar30 + 0xc4);
        auVar269._0_2_ = psVar30[0x60] - psVar30[0x300];
        auVar269._2_2_ = psVar30[0x61] - psVar30[0x301];
        auVar269._4_2_ = psVar30[0x62] - psVar30[0x302];
        auVar269._6_2_ = psVar30[99] - psVar30[0x303];
        auVar269._8_2_ = psVar30[100] - psVar30[0x304];
        auVar269._10_2_ = psVar30[0x65] - psVar30[0x305];
        auVar269._12_2_ = psVar30[0x66] - psVar30[0x306];
        auVar269._14_2_ = psVar30[0x67] - psVar30[0x307];
        auVar317._0_2_ = psVar30[0x2e0] + psVar30[0x80];
        auVar317._2_2_ = psVar30[0x2e1] + psVar30[0x81];
        auVar317._4_2_ = psVar30[0x2e2] + psVar30[0x82];
        auVar317._6_2_ = psVar30[0x2e3] + psVar30[0x83];
        auVar317._8_2_ = psVar30[0x2e4] + psVar30[0x84];
        auVar317._10_2_ = psVar30[0x2e5] + psVar30[0x85];
        auVar317._12_2_ = psVar30[0x2e6] + psVar30[0x86];
        auVar317._14_2_ = psVar30[0x2e7] + psVar30[0x87];
        local_cb8._0_2_ = (undefined2)uVar3;
        local_cb8._2_2_ = (undefined2)((ulonglong)uVar3 >> 0x10);
        local_cb8._4_2_ = (undefined2)((ulonglong)uVar3 >> 0x20);
        local_cb8._6_2_ = (undefined2)((ulonglong)uVar3 >> 0x30);
        local_cb8._8_2_ = (undefined2)uVar4;
        local_cb8._10_2_ = (undefined2)((ulonglong)uVar4 >> 0x10);
        local_cb8._12_2_ = (undefined2)((ulonglong)uVar4 >> 0x20);
        local_cb8._14_2_ = (undefined2)((ulonglong)uVar4 >> 0x30);
        auVar290._0_2_ = psVar30[0x80] - psVar30[0x2e0];
        auVar290._2_2_ = psVar30[0x81] - psVar30[0x2e1];
        auVar290._4_2_ = psVar30[0x82] - psVar30[0x2e2];
        auVar290._6_2_ = psVar30[0x83] - psVar30[0x2e3];
        auVar290._8_2_ = psVar30[0x84] - psVar30[0x2e4];
        auVar290._10_2_ = psVar30[0x85] - psVar30[0x2e5];
        auVar290._12_2_ = psVar30[0x86] - psVar30[0x2e6];
        auVar290._14_2_ = psVar30[0x87] - psVar30[0x2e7];
        uVar3 = *(undefined8 *)(psVar30 + 0xe0);
        uVar4 = *(undefined8 *)(psVar30 + 0xe4);
        uVar5 = *(undefined8 *)(psVar30 + 0x100);
        uVar6 = *(undefined8 *)(psVar30 + 0x104);
        local_d28._2_2_ = psVar30[0x2a1] + local_cb8._2_2_;
        local_d28._0_2_ = *(short *)*(undefined1 (*) [14])(psVar30 + 0x2a0) + local_cb8._0_2_;
        local_d28._4_2_ = psVar30[0x2a2] + local_cb8._4_2_;
        local_d28._6_2_ = psVar30[0x2a3] + local_cb8._6_2_;
        local_d28._8_2_ = psVar30[0x2a4] + local_cb8._8_2_;
        local_d28._10_2_ = psVar30[0x2a5] + local_cb8._10_2_;
        local_d28._12_2_ = psVar30[0x2a6] + local_cb8._12_2_;
        local_d28._14_2_ = psVar30[0x2a7] + local_cb8._14_2_;
        local_c98._0_2_ = (undefined2)uVar3;
        local_c98._2_2_ = (undefined2)((ulonglong)uVar3 >> 0x10);
        local_c98._4_2_ = (undefined2)((ulonglong)uVar3 >> 0x20);
        local_c98._6_2_ = (undefined2)((ulonglong)uVar3 >> 0x30);
        local_c98._8_2_ = (undefined2)uVar4;
        local_c98._10_2_ = (undefined2)((ulonglong)uVar4 >> 0x10);
        local_c98._12_2_ = (undefined2)((ulonglong)uVar4 >> 0x20);
        local_c98._14_2_ = (undefined2)((ulonglong)uVar4 >> 0x30);
        local_ca8._2_2_ = psVar30[0x281] + local_c98._2_2_;
        local_ca8._0_2_ = psVar30[0x280] + local_c98._0_2_;
        local_ca8._4_2_ = psVar30[0x282] + local_c98._4_2_;
        local_ca8._6_2_ = psVar30[0x283] + local_c98._6_2_;
        local_ca8._8_2_ = psVar30[0x284] + local_c98._8_2_;
        local_ca8._10_2_ = psVar30[0x285] + local_c98._10_2_;
        local_ca8._12_2_ = psVar30[0x286] + local_c98._12_2_;
        local_ca8._14_2_ = psVar30[0x287] + local_c98._14_2_;
        local_c58._0_2_ = (undefined2)uVar5;
        local_c58._2_2_ = (undefined2)((ulonglong)uVar5 >> 0x10);
        local_c58._4_2_ = (undefined2)((ulonglong)uVar5 >> 0x20);
        local_c58._6_2_ = (undefined2)((ulonglong)uVar5 >> 0x30);
        local_c58._8_2_ = (undefined2)uVar6;
        local_c58._10_2_ = (undefined2)((ulonglong)uVar6 >> 0x10);
        local_c58._12_2_ = (undefined2)((ulonglong)uVar6 >> 0x20);
        local_c58._14_2_ = (undefined2)((ulonglong)uVar6 >> 0x30);
        local_d38._2_2_ = psVar30[0x261] + local_c58._2_2_;
        local_d38._0_2_ = psVar30[0x260] + local_c58._0_2_;
        local_d38._4_2_ = psVar30[0x262] + local_c58._4_2_;
        local_d38._6_2_ = psVar30[0x263] + local_c58._6_2_;
        local_d38._8_2_ = psVar30[0x264] + local_c58._8_2_;
        local_d38._10_2_ = psVar30[0x265] + local_c58._10_2_;
        local_d38._12_2_ = psVar30[0x266] + local_c58._12_2_;
        local_d38._14_2_ = psVar30[0x267] + local_c58._14_2_;
        local_d48._2_2_ = psVar30[0x241] + psVar30[0x121];
        local_d48._0_2_ = psVar30[0x240] + psVar30[0x120];
        local_d48._4_2_ = psVar30[0x242] + psVar30[0x122];
        local_d48._6_2_ = psVar30[0x243] + psVar30[0x123];
        local_d48._8_2_ = psVar30[0x244] + psVar30[0x124];
        local_d48._10_2_ = psVar30[0x245] + psVar30[0x125];
        local_d48._12_2_ = psVar30[0x246] + psVar30[0x126];
        local_d48._14_2_ = psVar30[0x247] + psVar30[0x127];
        local_bb8._2_2_ = psVar30[0x121] - psVar30[0x241];
        local_bb8._0_2_ = psVar30[0x120] - psVar30[0x240];
        local_bb8._4_2_ = psVar30[0x122] - psVar30[0x242];
        local_bb8._6_2_ = psVar30[0x123] - psVar30[0x243];
        local_bb8._8_2_ = psVar30[0x124] - psVar30[0x244];
        local_bb8._10_2_ = psVar30[0x125] - psVar30[0x245];
        local_bb8._12_2_ = psVar30[0x126] - psVar30[0x246];
        local_bb8._14_2_ = psVar30[0x127] - psVar30[0x247];
        local_c58._2_2_ = psVar30[0x101] - psVar30[0x261];
        local_c58._0_2_ = psVar30[0x100] - psVar30[0x260];
        local_c58._4_2_ = psVar30[0x102] - psVar30[0x262];
        local_c58._6_2_ = psVar30[0x103] - psVar30[0x263];
        local_c58._8_2_ = psVar30[0x104] - psVar30[0x264];
        local_c58._10_2_ = psVar30[0x105] - psVar30[0x265];
        local_c58._12_2_ = psVar30[0x106] - psVar30[0x266];
        local_c58._14_2_ = psVar30[0x107] - psVar30[0x267];
        local_c98._2_2_ = psVar30[0xe1] - psVar30[0x281];
        local_c98._0_2_ = psVar30[0xe0] - psVar30[0x280];
        local_c98._4_2_ = psVar30[0xe2] - psVar30[0x282];
        local_c98._6_2_ = psVar30[0xe3] - psVar30[0x283];
        local_c98._8_2_ = psVar30[0xe4] - psVar30[0x284];
        local_c98._10_2_ = psVar30[0xe5] - psVar30[0x285];
        local_c98._12_2_ = psVar30[0xe6] - psVar30[0x286];
        local_c98._14_2_ = psVar30[0xe7] - psVar30[0x287];
        local_ce8._0_2_ = auVar14._0_2_;
        local_ce8._2_2_ = auVar14._2_2_;
        local_ce8._4_2_ = auVar14._4_2_;
        local_ce8._6_2_ = auVar14._6_2_;
        local_ce8._8_2_ = auVar14._8_2_;
        local_ce8._10_2_ = auVar14._10_2_;
        local_ce8._12_2_ = auVar14._12_2_;
        local_cb8._2_2_ = psVar30[0xc1] - local_ce8._2_2_;
        local_cb8._0_2_ = psVar30[0xc0] - local_ce8._0_2_;
        local_cb8._4_2_ = psVar30[0xc2] - local_ce8._4_2_;
        local_cb8._6_2_ = psVar30[0xc3] - local_ce8._6_2_;
        local_cb8._8_2_ = psVar30[0xc4] - local_ce8._8_2_;
        local_cb8._10_2_ = psVar30[0xc5] - local_ce8._10_2_;
        local_cb8._12_2_ = psVar30[0xc6] - local_ce8._12_2_;
        local_cb8._14_2_ = psVar30[199] - psVar30[0x2a7];
        auVar14 = *(undefined1 (*) [14])(psVar30 + 0x200);
        uVar3 = *(undefined8 *)(psVar30 + 0x140);
        uVar4 = *(undefined8 *)(psVar30 + 0x144);
        local_cc8._0_2_ = (undefined2)uVar3;
        local_cc8._2_2_ = (undefined2)((ulonglong)uVar3 >> 0x10);
        local_cc8._4_2_ = (undefined2)((ulonglong)uVar3 >> 0x20);
        local_cc8._6_2_ = (undefined2)((ulonglong)uVar3 >> 0x30);
        local_cc8._8_2_ = (undefined2)uVar4;
        local_cc8._10_2_ = (undefined2)((ulonglong)uVar4 >> 0x10);
        local_cc8._12_2_ = (undefined2)((ulonglong)uVar4 >> 0x20);
        local_cc8._14_2_ = (undefined2)((ulonglong)uVar4 >> 0x30);
        uVar3 = *(undefined8 *)(psVar30 + 0x160);
        uVar4 = *(undefined8 *)(psVar30 + 0x164);
        local_d68._2_2_ = psVar30[0x221] + local_cc8._2_2_;
        local_d68._0_2_ = psVar30[0x220] + local_cc8._0_2_;
        local_d68._4_2_ = psVar30[0x222] + local_cc8._4_2_;
        local_d68._6_2_ = psVar30[0x223] + local_cc8._6_2_;
        local_d68._8_2_ = psVar30[0x224] + local_cc8._8_2_;
        local_d68._10_2_ = psVar30[0x225] + local_cc8._10_2_;
        local_d68._12_2_ = psVar30[0x226] + local_cc8._12_2_;
        local_d68._14_2_ = psVar30[0x227] + local_cc8._14_2_;
        local_d18._0_2_ = (undefined2)uVar3;
        local_d18._2_2_ = (undefined2)((ulonglong)uVar3 >> 0x10);
        local_d18._4_2_ = (undefined2)((ulonglong)uVar3 >> 0x20);
        local_d18._6_2_ = (undefined2)((ulonglong)uVar3 >> 0x30);
        local_d18._8_2_ = (undefined2)uVar4;
        local_d18._10_2_ = (undefined2)((ulonglong)uVar4 >> 0x10);
        local_d18._12_2_ = (undefined2)((ulonglong)uVar4 >> 0x20);
        local_d18._14_2_ = (undefined2)((ulonglong)uVar4 >> 0x30);
        local_cd8._2_2_ = psVar30[0x201] + local_d18._2_2_;
        local_cd8._0_2_ = *(short *)*(undefined1 (*) [14])(psVar30 + 0x200) + local_d18._0_2_;
        local_cd8._4_2_ = psVar30[0x202] + local_d18._4_2_;
        local_cd8._6_2_ = psVar30[0x203] + local_d18._6_2_;
        local_cd8._8_2_ = psVar30[0x204] + local_d18._8_2_;
        local_cd8._10_2_ = psVar30[0x205] + local_d18._10_2_;
        local_cd8._12_2_ = psVar30[0x206] + local_d18._12_2_;
        local_cd8._14_2_ = psVar30[0x207] + local_d18._14_2_;
        local_d58._2_2_ = psVar30[0x1e1] + psVar30[0x181];
        local_d58._0_2_ = psVar30[0x1e0] + psVar30[0x180];
        local_d58._4_2_ = psVar30[0x1e2] + psVar30[0x182];
        local_d58._6_2_ = psVar30[0x1e3] + psVar30[0x183];
        local_d58._8_2_ = psVar30[0x1e4] + psVar30[0x184];
        local_d58._10_2_ = psVar30[0x1e5] + psVar30[0x185];
        local_d58._12_2_ = psVar30[0x1e6] + psVar30[0x186];
        local_d58._14_2_ = psVar30[0x1e7] + psVar30[0x187];
        local_d08._0_2_ = psVar30[0x180] - psVar30[0x1e0];
        local_d08._2_2_ = psVar30[0x181] - psVar30[0x1e1];
        local_d08._4_2_ = psVar30[0x182] - psVar30[0x1e2];
        local_d08._6_2_ = psVar30[0x183] - psVar30[0x1e3];
        local_d08._8_2_ = psVar30[0x184] - psVar30[0x1e4];
        local_d08._10_2_ = psVar30[0x185] - psVar30[0x1e5];
        local_d08._12_2_ = psVar30[0x186] - psVar30[0x1e6];
        local_d08._14_2_ = psVar30[0x187] - psVar30[0x1e7];
        local_c48._2_2_ = psVar30[0x1c1] + psVar30[0x1a1];
        local_c48._0_2_ = psVar30[0x1c0] + psVar30[0x1a0];
        local_c48._4_2_ = psVar30[0x1c2] + psVar30[0x1a2];
        local_c48._6_2_ = psVar30[0x1c3] + psVar30[0x1a3];
        local_c48._8_2_ = psVar30[0x1c4] + psVar30[0x1a4];
        local_c48._10_2_ = psVar30[0x1c5] + psVar30[0x1a5];
        local_c48._12_2_ = psVar30[0x1c6] + psVar30[0x1a6];
        local_c48._14_2_ = psVar30[0x1c7] + psVar30[0x1a7];
        local_ce8._0_2_ = auVar14._0_2_;
        local_ce8._2_2_ = auVar14._2_2_;
        local_ce8._4_2_ = auVar14._4_2_;
        local_ce8._6_2_ = auVar14._6_2_;
        local_ce8._8_2_ = auVar14._8_2_;
        local_ce8._10_2_ = auVar14._10_2_;
        local_ce8._12_2_ = auVar14._12_2_;
        local_d18._2_2_ = psVar30[0x161] - local_ce8._2_2_;
        local_d18._0_2_ = psVar30[0x160] - local_ce8._0_2_;
        local_d18._4_2_ = psVar30[0x162] - local_ce8._4_2_;
        local_d18._6_2_ = psVar30[0x163] - local_ce8._6_2_;
        local_d18._8_2_ = psVar30[0x164] - local_ce8._8_2_;
        local_d18._10_2_ = psVar30[0x165] - local_ce8._10_2_;
        local_d18._12_2_ = psVar30[0x166] - local_ce8._12_2_;
        local_d18._14_2_ = psVar30[0x167] - psVar30[0x207];
        local_cf8._2_2_ = psVar30[0x1a1] - psVar30[0x1c1];
        local_cf8._0_2_ = psVar30[0x1a0] - psVar30[0x1c0];
        local_cf8._4_2_ = psVar30[0x1a2] - psVar30[0x1c2];
        local_cf8._6_2_ = psVar30[0x1a3] - psVar30[0x1c3];
        local_cf8._8_2_ = psVar30[0x1a4] - psVar30[0x1c4];
        local_cf8._10_2_ = psVar30[0x1a5] - psVar30[0x1c5];
        local_cf8._12_2_ = psVar30[0x1a6] - psVar30[0x1c6];
        local_cf8._14_2_ = psVar30[0x1a7] - psVar30[0x1c7];
        local_cc8._0_2_ = psVar30[0x140] - psVar30[0x220];
        local_cc8._2_2_ = psVar30[0x141] - psVar30[0x221];
        local_cc8._4_2_ = psVar30[0x142] - psVar30[0x222];
        local_cc8._6_2_ = psVar30[0x143] - psVar30[0x223];
        local_cc8._8_2_ = psVar30[0x144] - psVar30[0x224];
        local_cc8._10_2_ = psVar30[0x145] - psVar30[0x225];
        local_cc8._12_2_ = psVar30[0x146] - psVar30[0x226];
        local_cc8._14_2_ = psVar30[0x147] - psVar30[0x227];
      }
      local_c68._0_2_ = local_c38._0_2_ + local_c48._0_2_;
      local_c68._2_2_ = local_c38._2_2_ + local_c48._2_2_;
      local_c68._4_2_ = local_c38._4_2_ + local_c48._4_2_;
      local_c68._6_2_ = local_c38._6_2_ + local_c48._6_2_;
      local_c68._8_2_ = local_c38._8_2_ + local_c48._8_2_;
      local_c68._10_2_ = local_c38._10_2_ + local_c48._10_2_;
      local_c68._12_2_ = local_c38._12_2_ + local_c48._12_2_;
      local_c68._14_2_ = local_c38._14_2_ + local_c48._14_2_;
      local_c38._0_2_ = local_c38._0_2_ - local_c48._0_2_;
      local_c38._2_2_ = local_c38._2_2_ - local_c48._2_2_;
      local_c38._4_2_ = local_c38._4_2_ - local_c48._4_2_;
      local_c38._6_2_ = local_c38._6_2_ - local_c48._6_2_;
      local_c38._8_2_ = local_c38._8_2_ - local_c48._8_2_;
      local_c38._10_2_ = local_c38._10_2_ - local_c48._10_2_;
      local_c38._12_2_ = local_c38._12_2_ - local_c48._12_2_;
      local_c38._14_2_ = local_c38._14_2_ - local_c48._14_2_;
      auVar439._0_12_ = auVar290._0_12_;
      auVar439._12_2_ = auVar290._6_2_;
      auVar439._14_2_ = local_c98._6_2_;
      auVar438._12_4_ = auVar439._12_4_;
      auVar438._0_10_ = auVar290._0_10_;
      auVar438._10_2_ = local_c98._4_2_;
      auVar437._10_6_ = auVar438._10_6_;
      auVar437._0_8_ = auVar290._0_8_;
      auVar437._8_2_ = auVar290._4_2_;
      auVar436._8_8_ = auVar437._8_8_;
      auVar436._6_2_ = local_c98._2_2_;
      auVar436._4_2_ = auVar290._2_2_;
      auVar436._0_2_ = auVar290._0_2_;
      auVar436._2_2_ = local_c98._0_2_;
      auVar291._2_2_ = local_c98._8_2_;
      auVar291._0_2_ = auVar290._8_2_;
      auVar291._4_2_ = auVar290._10_2_;
      auVar291._6_2_ = local_c98._10_2_;
      auVar291._8_2_ = auVar290._12_2_;
      auVar291._10_2_ = local_c98._12_2_;
      auVar291._12_2_ = auVar290._14_2_;
      auVar291._14_2_ = local_c98._14_2_;
      local_b98._0_2_ = local_d58._0_2_ + auVar340._0_2_;
      local_b98._2_2_ = local_d58._2_2_ + auVar340._2_2_;
      local_b98._4_2_ = local_d58._4_2_ + auVar340._4_2_;
      local_b98._6_2_ = local_d58._6_2_ + auVar340._6_2_;
      local_b98._8_2_ = local_d58._8_2_ + auVar340._8_2_;
      local_b98._10_2_ = local_d58._10_2_ + auVar340._10_2_;
      local_b98._12_2_ = local_d58._12_2_ + auVar340._12_2_;
      local_b98._14_2_ = local_d58._14_2_ + auVar340._14_2_;
      local_d58._0_2_ = auVar340._0_2_ - local_d58._0_2_;
      local_d58._2_2_ = auVar340._2_2_ - local_d58._2_2_;
      local_d58._4_2_ = auVar340._4_2_ - local_d58._4_2_;
      local_d58._6_2_ = auVar340._6_2_ - local_d58._6_2_;
      local_d58._8_2_ = auVar340._8_2_ - local_d58._8_2_;
      local_d58._10_2_ = auVar340._10_2_ - local_d58._10_2_;
      local_d58._12_2_ = auVar340._12_2_ - local_d58._12_2_;
      local_d58._14_2_ = auVar340._14_2_ - local_d58._14_2_;
      local_b88._0_2_ = local_cd8._0_2_ + local_c88._0_2_;
      local_b88._2_2_ = local_cd8._2_2_ + local_c88._2_2_;
      local_b88._4_2_ = local_cd8._4_2_ + local_c88._4_2_;
      local_b88._6_2_ = local_cd8._6_2_ + local_c88._6_2_;
      local_b88._8_2_ = local_cd8._8_2_ + local_c88._8_2_;
      local_b88._10_2_ = local_cd8._10_2_ + local_c88._10_2_;
      local_b88._12_2_ = local_cd8._12_2_ + local_c88._12_2_;
      local_b88._14_2_ = local_cd8._14_2_ + local_c88._14_2_;
      auVar172._0_2_ = local_c88._0_2_ - local_cd8._0_2_;
      auVar172._2_2_ = local_c88._2_2_ - local_cd8._2_2_;
      auVar172._4_2_ = local_c88._4_2_ - local_cd8._4_2_;
      auVar172._6_2_ = local_c88._6_2_ - local_cd8._6_2_;
      auVar172._8_2_ = local_c88._8_2_ - local_cd8._8_2_;
      auVar172._10_2_ = local_c88._10_2_ - local_cd8._10_2_;
      auVar172._12_2_ = local_c88._12_2_ - local_cd8._12_2_;
      auVar172._14_2_ = local_c88._14_2_ - local_cd8._14_2_;
      auVar344._0_12_ = auVar305._0_12_;
      auVar344._12_2_ = auVar305._6_2_;
      auVar344._14_2_ = local_cb8._6_2_;
      auVar343._12_4_ = auVar344._12_4_;
      auVar343._0_10_ = auVar305._0_10_;
      auVar343._10_2_ = local_cb8._4_2_;
      auVar342._10_6_ = auVar343._10_6_;
      auVar342._0_8_ = auVar305._0_8_;
      auVar342._8_2_ = auVar305._4_2_;
      auVar341._8_8_ = auVar342._8_8_;
      auVar341._6_2_ = local_cb8._2_2_;
      auVar341._4_2_ = auVar305._2_2_;
      auVar341._0_2_ = auVar305._0_2_;
      auVar341._2_2_ = local_cb8._0_2_;
      auVar306._2_2_ = local_cb8._8_2_;
      auVar306._0_2_ = auVar305._8_2_;
      auVar306._4_2_ = auVar305._10_2_;
      auVar306._6_2_ = local_cb8._10_2_;
      auVar306._8_2_ = auVar305._12_2_;
      auVar306._10_2_ = local_cb8._12_2_;
      auVar306._12_2_ = auVar305._14_2_;
      auVar306._14_2_ = local_cb8._14_2_;
      local_c08._0_2_ = local_d68._0_2_ + auVar414._0_2_;
      local_c08._2_2_ = local_d68._2_2_ + auVar414._2_2_;
      local_c08._4_2_ = local_d68._4_2_ + auVar414._4_2_;
      local_c08._6_2_ = local_d68._6_2_ + auVar414._6_2_;
      local_c08._8_2_ = local_d68._8_2_ + auVar414._8_2_;
      local_c08._10_2_ = local_d68._10_2_ + auVar414._10_2_;
      local_c08._12_2_ = local_d68._12_2_ + auVar414._12_2_;
      local_c08._14_2_ = local_d68._14_2_ + auVar414._14_2_;
      auVar412._0_2_ = auVar414._0_2_ - local_d68._0_2_;
      auVar412._2_2_ = auVar414._2_2_ - local_d68._2_2_;
      auVar412._4_2_ = auVar414._4_2_ - local_d68._4_2_;
      auVar412._6_2_ = auVar414._6_2_ - local_d68._6_2_;
      auVar412._8_2_ = auVar414._8_2_ - local_d68._8_2_;
      auVar412._10_2_ = auVar414._10_2_ - local_d68._10_2_;
      auVar415._12_2_ = auVar414._12_2_ - local_d68._12_2_;
      auVar415._0_12_ = auVar412;
      auVar415._14_2_ = auVar414._14_2_ - local_d68._14_2_;
      local_b58._0_2_ = local_d48._0_2_ + auVar404._0_2_;
      local_b58._2_2_ = local_d48._2_2_ + auVar404._2_2_;
      local_b58._4_2_ = local_d48._4_2_ + auVar404._4_2_;
      local_b58._6_2_ = local_d48._6_2_ + auVar404._6_2_;
      local_b58._8_2_ = local_d48._8_2_ + auVar404._8_2_;
      local_b58._10_2_ = local_d48._10_2_ + auVar404._10_2_;
      local_b58._12_2_ = local_d48._12_2_ + auVar404._12_2_;
      local_b58._14_2_ = local_d48._14_2_ + auVar404._14_2_;
      local_ce8._0_2_ = auVar404._0_2_ - local_d48._0_2_;
      local_ce8._2_2_ = auVar404._2_2_ - local_d48._2_2_;
      local_ce8._4_2_ = auVar404._4_2_ - local_d48._4_2_;
      local_ce8._6_2_ = auVar404._6_2_ - local_d48._6_2_;
      local_ce8._8_2_ = auVar404._8_2_ - local_d48._8_2_;
      local_ce8._10_2_ = auVar404._10_2_ - local_d48._10_2_;
      local_ce8._12_2_ = auVar404._12_2_ - local_d48._12_2_;
      local_ce8._14_2_ = auVar404._14_2_ - local_d48._14_2_;
      local_c28._0_2_ = local_d38._0_2_ + auVar380._0_2_;
      local_c28._2_2_ = local_d38._2_2_ + auVar380._2_2_;
      local_c28._4_2_ = local_d38._4_2_ + auVar380._4_2_;
      local_c28._6_2_ = local_d38._6_2_ + auVar380._6_2_;
      local_c28._8_2_ = local_d38._8_2_ + auVar380._8_2_;
      local_c28._10_2_ = local_d38._10_2_ + auVar380._10_2_;
      local_c28._12_2_ = local_d38._12_2_ + auVar380._12_2_;
      local_c28._14_2_ = local_d38._14_2_ + auVar380._14_2_;
      sVar378 = auVar380._0_2_ - local_d38._0_2_;
      sVar395 = auVar380._2_2_ - local_d38._2_2_;
      sVar396 = auVar380._4_2_ - local_d38._4_2_;
      sVar397 = auVar380._6_2_ - local_d38._6_2_;
      sVar399 = auVar380._8_2_ - local_d38._8_2_;
      sVar400 = auVar380._10_2_ - local_d38._10_2_;
      sVar401 = auVar380._12_2_ - local_d38._12_2_;
      sVar402 = auVar380._14_2_ - local_d38._14_2_;
      local_c18._0_2_ = local_ca8._0_2_ + auVar317._0_2_;
      local_c18._2_2_ = local_ca8._2_2_ + auVar317._2_2_;
      local_c18._4_2_ = local_ca8._4_2_ + auVar317._4_2_;
      local_c18._6_2_ = local_ca8._6_2_ + auVar317._6_2_;
      local_c18._8_2_ = local_ca8._8_2_ + auVar317._8_2_;
      local_c18._10_2_ = local_ca8._10_2_ + auVar317._10_2_;
      local_c18._12_2_ = local_ca8._12_2_ + auVar317._12_2_;
      local_c18._14_2_ = local_ca8._14_2_ + auVar317._14_2_;
      local_ca8._0_2_ = auVar317._0_2_ - local_ca8._0_2_;
      local_ca8._2_2_ = auVar317._2_2_ - local_ca8._2_2_;
      local_ca8._4_2_ = auVar317._4_2_ - local_ca8._4_2_;
      local_ca8._6_2_ = auVar317._6_2_ - local_ca8._6_2_;
      local_ca8._8_2_ = auVar317._8_2_ - local_ca8._8_2_;
      local_ca8._10_2_ = auVar317._10_2_ - local_ca8._10_2_;
      local_ca8._12_2_ = auVar317._12_2_ - local_ca8._12_2_;
      local_ca8._14_2_ = auVar317._14_2_ - local_ca8._14_2_;
      sVar116 = local_d28._0_2_ + auVar363._0_2_;
      sVar143 = local_d28._2_2_ + auVar363._2_2_;
      sVar147 = local_d28._4_2_ + auVar363._4_2_;
      sVar151 = local_d28._6_2_ + auVar363._6_2_;
      sVar155 = local_d28._8_2_ + auVar363._8_2_;
      sVar159 = local_d28._10_2_ + auVar363._10_2_;
      sVar163 = local_d28._12_2_ + auVar363._12_2_;
      sVar167 = local_d28._14_2_ + auVar363._14_2_;
      local_b78._0_2_ = auVar363._0_2_ - local_d28._0_2_;
      local_b78._2_2_ = auVar363._2_2_ - local_d28._2_2_;
      local_b78._4_2_ = auVar363._4_2_ - local_d28._4_2_;
      local_b78._6_2_ = auVar363._6_2_ - local_d28._6_2_;
      local_b78._8_2_ = auVar363._8_2_ - local_d28._8_2_;
      local_b78._10_2_ = auVar363._10_2_ - local_d28._10_2_;
      local_b78._12_2_ = auVar363._12_2_ - local_d28._12_2_;
      local_b78._14_2_ = auVar363._14_2_ - local_d28._14_2_;
      local_d28._2_2_ = sVar143;
      local_d28._0_2_ = sVar116;
      local_d28._4_2_ = sVar147;
      local_d28._6_2_ = sVar151;
      local_d28._8_2_ = sVar155;
      local_d28._10_2_ = sVar159;
      local_d28._12_2_ = sVar163;
      local_d28._14_2_ = sVar167;
      auVar123._0_12_ = auVar250._0_12_;
      auVar123._12_2_ = auVar250._6_2_;
      auVar123._14_2_ = local_bb8._6_2_;
      auVar122._12_4_ = auVar123._12_4_;
      auVar122._0_10_ = auVar250._0_10_;
      auVar122._10_2_ = local_bb8._4_2_;
      auVar121._10_6_ = auVar122._10_6_;
      auVar121._0_8_ = auVar250._0_8_;
      auVar121._8_2_ = auVar250._4_2_;
      auVar120._8_8_ = auVar121._8_8_;
      auVar120._6_2_ = local_bb8._2_2_;
      auVar120._4_2_ = auVar250._2_2_;
      auVar120._0_2_ = auVar250._0_2_;
      auVar120._2_2_ = local_bb8._0_2_;
      auVar251._2_2_ = local_bb8._8_2_;
      auVar251._0_2_ = auVar250._8_2_;
      auVar251._4_2_ = auVar250._10_2_;
      auVar251._6_2_ = local_bb8._10_2_;
      auVar251._8_2_ = auVar250._12_2_;
      auVar251._10_2_ = local_bb8._12_2_;
      auVar251._12_2_ = auVar250._14_2_;
      auVar251._14_2_ = local_bb8._14_2_;
      auVar250 = pmaddwd(auVar120,_DAT_180a2c510);
      auVar203._0_12_ = auVar269._0_12_;
      auVar203._12_2_ = auVar269._6_2_;
      auVar203._14_2_ = local_c58._6_2_;
      auVar202._12_4_ = auVar203._12_4_;
      auVar202._0_10_ = auVar269._0_10_;
      auVar202._10_2_ = local_c58._4_2_;
      auVar201._10_6_ = auVar202._10_6_;
      auVar201._0_8_ = auVar269._0_8_;
      auVar201._8_2_ = auVar269._4_2_;
      auVar200._8_8_ = auVar201._8_8_;
      auVar200._6_2_ = local_c58._2_2_;
      auVar200._4_2_ = auVar269._2_2_;
      auVar200._0_2_ = auVar269._0_2_;
      auVar200._2_2_ = local_c58._0_2_;
      auVar270._2_2_ = local_c58._8_2_;
      auVar270._0_2_ = auVar269._8_2_;
      auVar270._4_2_ = auVar269._10_2_;
      auVar270._6_2_ = local_c58._10_2_;
      auVar270._8_2_ = auVar269._12_2_;
      auVar270._10_2_ = local_c58._12_2_;
      auVar270._12_2_ = auVar269._14_2_;
      auVar270._14_2_ = local_c58._14_2_;
      local_cb8._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      local_cb8._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      local_cb8._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      local_cb8._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar250 = pmaddwd(auVar251,_DAT_180a2c510);
      auVar32._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar32._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar32._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar32._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_cb8 = packssdw(local_cb8,auVar32);
      auVar250 = pmaddwd(auVar270,_DAT_180a2c510);
      auVar269 = pmaddwd(auVar200,_DAT_180a2c510);
      auVar33._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar33._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar33._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar33._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar364._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar364._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar364._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar364._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      local_c88 = packssdw(auVar364,auVar33);
      auVar250 = pmaddwd(auVar436,_DAT_180a2c510);
      auVar365._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar365._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar365._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar365._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar250 = pmaddwd(auVar291,_DAT_180a2c510);
      auVar34._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar34._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar34._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar34._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_cd8 = packssdw(auVar365,auVar34);
      auVar250 = pmaddwd(auVar306,_DAT_180a2c510);
      auVar269 = pmaddwd(auVar341,_DAT_180a2c510);
      auVar35._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar35._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar35._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar35._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar366._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar366._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar366._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar366._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      local_c98 = packssdw(auVar366,auVar35);
      auVar363 = pmaddwd(auVar341,_DAT_180a2c3f0);
      auVar340 = pmaddwd(auVar306,_DAT_180a2c3f0);
      auVar380 = pmaddwd(auVar436,_DAT_180a2c3f0);
      auVar269 = pmaddwd(auVar200,_DAT_180a2c3f0);
      auVar250 = pmaddwd(auVar120,_DAT_180a2c3f0);
      auVar317 = pmaddwd(auVar291,_DAT_180a2c3f0);
      auVar305 = pmaddwd(auVar270,_DAT_180a2c3f0);
      auVar290 = pmaddwd(auVar251,_DAT_180a2c3f0);
      auVar307._0_4_ = auVar340._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar307._4_4_ = auVar340._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar307._8_4_ = auVar340._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar307._12_4_ = auVar340._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar345._0_4_ = auVar363._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar345._4_4_ = auVar363._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar345._8_4_ = auVar363._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar345._12_4_ = auVar363._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar340 = packssdw(auVar345,auVar307);
      auVar440._0_4_ = auVar380._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar440._4_4_ = auVar380._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar440._8_4_ = auVar380._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar440._12_4_ = auVar380._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar204._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar204._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar204._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar204._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar124._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar124._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar124._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar124._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar292._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar292._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar292._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar292._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar271._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar271._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar271._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar271._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar252._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar252._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar252._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar252._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar269 = packssdw(auVar440,auVar292);
      local_d38 = packssdw(auVar204,auVar271);
      auVar250 = packssdw(auVar124,auVar252);
      local_bb8._14_2_ = auVar269._14_2_;
      local_c48._14_2_ = auVar340._14_2_;
      if (lVar28 == 1) {
        local_c58._14_2_ = auVar250._14_2_;
        local_bb8._0_2_ = auVar269._0_2_;
        local_bb8._2_2_ = auVar269._2_2_;
        local_bb8._4_2_ = auVar269._4_2_;
        local_bb8._6_2_ = auVar269._6_2_;
        local_bb8._8_2_ = auVar269._8_2_;
        local_bb8._10_2_ = auVar269._10_2_;
        local_bb8._12_2_ = auVar269._12_2_;
        sVar171 = local_c88._0_2_ + (ushort)((short)local_c88._0_2_ < 0);
        sVar192 = local_c88._2_2_ + (ushort)((short)local_c88._2_2_ < 0);
        sVar193 = local_c88._4_2_ + (ushort)((short)local_c88._4_2_ < 0);
        sVar194 = local_c88._6_2_ + (ushort)((short)local_c88._6_2_ < 0);
        sVar195 = local_c88._8_2_ + (ushort)((short)local_c88._8_2_ < 0);
        sVar196 = local_c88._10_2_ + (ushort)((short)local_c88._10_2_ < 0);
        sVar197 = local_c88._12_2_ + (ushort)((short)local_c88._12_2_ < 0);
        sVar198 = local_c88._14_2_ + (ushort)((short)local_c88._14_2_ < 0);
        local_c48._0_2_ = auVar340._0_2_;
        local_c48._2_2_ = auVar340._2_2_;
        local_c48._4_2_ = auVar340._4_2_;
        local_c48._6_2_ = auVar340._6_2_;
        local_c48._8_2_ = auVar340._8_2_;
        local_c48._10_2_ = auVar340._10_2_;
        local_c48._12_2_ = auVar340._12_2_;
        local_c68._2_2_ = _UNK_180a2c2f2 + local_c68._2_2_ + (ushort)((short)local_c68._2_2_ < 0);
        local_c68._0_2_ = _DAT_180a2c2f0 + local_c68._0_2_ + (ushort)((short)local_c68._0_2_ < 0);
        local_c68._4_2_ = _UNK_180a2c2f4 + local_c68._4_2_ + (ushort)((short)local_c68._4_2_ < 0);
        local_c68._6_2_ = _UNK_180a2c2f6 + local_c68._6_2_ + (ushort)((short)local_c68._6_2_ < 0);
        local_c68._8_2_ = _UNK_180a2c2f8 + local_c68._8_2_ + (ushort)((short)local_c68._8_2_ < 0);
        local_c68._10_2_ = _UNK_180a2c2fa + local_c68._10_2_ + (ushort)((short)local_c68._10_2_ < 0)
        ;
        local_c68._12_2_ = _UNK_180a2c2fc + local_c68._12_2_ + (ushort)((short)local_c68._12_2_ < 0)
        ;
        local_c68._14_2_ = _UNK_180a2c2fe + local_c68._14_2_ + (ushort)((short)local_c68._14_2_ < 0)
        ;
        local_b98._2_2_ = _UNK_180a2c2f2 + local_b98._2_2_ + (ushort)((short)local_b98._2_2_ < 0);
        local_b98._0_2_ = _DAT_180a2c2f0 + local_b98._0_2_ + (ushort)((short)local_b98._0_2_ < 0);
        local_b98._4_2_ = _UNK_180a2c2f4 + local_b98._4_2_ + (ushort)((short)local_b98._4_2_ < 0);
        local_b98._6_2_ = _UNK_180a2c2f6 + local_b98._6_2_ + (ushort)((short)local_b98._6_2_ < 0);
        local_b98._8_2_ = _UNK_180a2c2f8 + local_b98._8_2_ + (ushort)((short)local_b98._8_2_ < 0);
        local_b98._10_2_ = _UNK_180a2c2fa + local_b98._10_2_ + (ushort)((short)local_b98._10_2_ < 0)
        ;
        local_b98._12_2_ = _UNK_180a2c2fc + local_b98._12_2_ + (ushort)((short)local_b98._12_2_ < 0)
        ;
        local_b98._14_2_ = _UNK_180a2c2fe + local_b98._14_2_ + (ushort)((short)local_b98._14_2_ < 0)
        ;
        local_b88._2_2_ = _UNK_180a2c2f2 + local_b88._2_2_ + (ushort)((short)local_b88._2_2_ < 0);
        local_b88._0_2_ = _DAT_180a2c2f0 + local_b88._0_2_ + (ushort)((short)local_b88._0_2_ < 0);
        local_b88._4_2_ = _UNK_180a2c2f4 + local_b88._4_2_ + (ushort)((short)local_b88._4_2_ < 0);
        local_b88._6_2_ = _UNK_180a2c2f6 + local_b88._6_2_ + (ushort)((short)local_b88._6_2_ < 0);
        local_b88._8_2_ = _UNK_180a2c2f8 + local_b88._8_2_ + (ushort)((short)local_b88._8_2_ < 0);
        local_b88._10_2_ = _UNK_180a2c2fa + local_b88._10_2_ + (ushort)((short)local_b88._10_2_ < 0)
        ;
        local_b88._12_2_ = _UNK_180a2c2fc + local_b88._12_2_ + (ushort)((short)local_b88._12_2_ < 0)
        ;
        local_b88._14_2_ = _UNK_180a2c2fe + local_b88._14_2_ + (ushort)((short)local_b88._14_2_ < 0)
        ;
        local_c08._2_2_ = _UNK_180a2c2f2 + local_c08._2_2_ + (ushort)((short)local_c08._2_2_ < 0);
        local_c08._0_2_ = _DAT_180a2c2f0 + local_c08._0_2_ + (ushort)((short)local_c08._0_2_ < 0);
        local_c08._4_2_ = _UNK_180a2c2f4 + local_c08._4_2_ + (ushort)((short)local_c08._4_2_ < 0);
        local_c08._6_2_ = _UNK_180a2c2f6 + local_c08._6_2_ + (ushort)((short)local_c08._6_2_ < 0);
        local_c08._8_2_ = _UNK_180a2c2f8 + local_c08._8_2_ + (ushort)((short)local_c08._8_2_ < 0);
        local_c08._10_2_ = _UNK_180a2c2fa + local_c08._10_2_ + (ushort)((short)local_c08._10_2_ < 0)
        ;
        local_c08._12_2_ = _UNK_180a2c2fc + local_c08._12_2_ + (ushort)((short)local_c08._12_2_ < 0)
        ;
        local_c08._14_2_ = _UNK_180a2c2fe + local_c08._14_2_ + (ushort)((short)local_c08._14_2_ < 0)
        ;
        local_b58._2_2_ = _UNK_180a2c2f2 + local_b58._2_2_ + (ushort)((short)local_b58._2_2_ < 0);
        local_b58._0_2_ = _DAT_180a2c2f0 + local_b58._0_2_ + (ushort)((short)local_b58._0_2_ < 0);
        local_b58._4_2_ = _UNK_180a2c2f4 + local_b58._4_2_ + (ushort)((short)local_b58._4_2_ < 0);
        local_b58._6_2_ = _UNK_180a2c2f6 + local_b58._6_2_ + (ushort)((short)local_b58._6_2_ < 0);
        local_b58._8_2_ = _UNK_180a2c2f8 + local_b58._8_2_ + (ushort)((short)local_b58._8_2_ < 0);
        local_b58._10_2_ = _UNK_180a2c2fa + local_b58._10_2_ + (ushort)((short)local_b58._10_2_ < 0)
        ;
        local_b58._12_2_ = _UNK_180a2c2fc + local_b58._12_2_ + (ushort)((short)local_b58._12_2_ < 0)
        ;
        local_b58._14_2_ = _UNK_180a2c2fe + local_b58._14_2_ + (ushort)((short)local_b58._14_2_ < 0)
        ;
        local_c28._2_2_ = _UNK_180a2c2f2 + local_c28._2_2_ + (ushort)((short)local_c28._2_2_ < 0);
        local_c28._0_2_ = _DAT_180a2c2f0 + local_c28._0_2_ + (ushort)((short)local_c28._0_2_ < 0);
        local_c28._4_2_ = _UNK_180a2c2f4 + local_c28._4_2_ + (ushort)((short)local_c28._4_2_ < 0);
        local_c28._6_2_ = _UNK_180a2c2f6 + local_c28._6_2_ + (ushort)((short)local_c28._6_2_ < 0);
        local_c28._8_2_ = _UNK_180a2c2f8 + local_c28._8_2_ + (ushort)((short)local_c28._8_2_ < 0);
        local_c28._10_2_ = _UNK_180a2c2fa + local_c28._10_2_ + (ushort)((short)local_c28._10_2_ < 0)
        ;
        local_c28._12_2_ = _UNK_180a2c2fc + local_c28._12_2_ + (ushort)((short)local_c28._12_2_ < 0)
        ;
        local_c28._14_2_ = _UNK_180a2c2fe + local_c28._14_2_ + (ushort)((short)local_c28._14_2_ < 0)
        ;
        local_c18._2_2_ = _UNK_180a2c2f2 + local_c18._2_2_ + (ushort)((short)local_c18._2_2_ < 0);
        local_c18._0_2_ = _DAT_180a2c2f0 + local_c18._0_2_ + (ushort)((short)local_c18._0_2_ < 0);
        local_c18._4_2_ = _UNK_180a2c2f4 + local_c18._4_2_ + (ushort)((short)local_c18._4_2_ < 0);
        local_c18._6_2_ = _UNK_180a2c2f6 + local_c18._6_2_ + (ushort)((short)local_c18._6_2_ < 0);
        local_c18._8_2_ = _UNK_180a2c2f8 + local_c18._8_2_ + (ushort)((short)local_c18._8_2_ < 0);
        local_c18._10_2_ = _UNK_180a2c2fa + local_c18._10_2_ + (ushort)((short)local_c18._10_2_ < 0)
        ;
        local_c18._12_2_ = _UNK_180a2c2fc + local_c18._12_2_ + (ushort)((short)local_c18._12_2_ < 0)
        ;
        local_c18._14_2_ = _UNK_180a2c2fe + local_c18._14_2_ + (ushort)((short)local_c18._14_2_ < 0)
        ;
        local_d28._2_2_ = _UNK_180a2c2f2 + sVar143 + (ushort)(sVar143 < 0);
        local_d28._0_2_ = _DAT_180a2c2f0 + sVar116 + (ushort)(sVar116 < 0);
        local_d28._4_2_ = _UNK_180a2c2f4 + sVar147 + (ushort)(sVar147 < 0);
        local_d28._6_2_ = _UNK_180a2c2f6 + sVar151 + (ushort)(sVar151 < 0);
        local_d28._8_2_ = _UNK_180a2c2f8 + sVar155 + (ushort)(sVar155 < 0);
        local_d28._10_2_ = _UNK_180a2c2fa + sVar159 + (ushort)(sVar159 < 0);
        local_d28._12_2_ = _UNK_180a2c2fc + sVar163 + (ushort)(sVar163 < 0);
        local_d28._14_2_ = _UNK_180a2c2fe + sVar167 + (ushort)(sVar167 < 0);
        local_b78._2_2_ = _UNK_180a2c2f2 + local_b78._2_2_ + (ushort)((short)local_b78._2_2_ < 0);
        local_b78._0_2_ = _DAT_180a2c2f0 + local_b78._0_2_ + (ushort)((short)local_b78._0_2_ < 0);
        local_b78._4_2_ = _UNK_180a2c2f4 + local_b78._4_2_ + (ushort)((short)local_b78._4_2_ < 0);
        local_b78._6_2_ = _UNK_180a2c2f6 + local_b78._6_2_ + (ushort)((short)local_b78._6_2_ < 0);
        local_b78._8_2_ = _UNK_180a2c2f8 + local_b78._8_2_ + (ushort)((short)local_b78._8_2_ < 0);
        local_b78._10_2_ = _UNK_180a2c2fa + local_b78._10_2_ + (ushort)((short)local_b78._10_2_ < 0)
        ;
        local_b78._12_2_ = _UNK_180a2c2fc + local_b78._12_2_ + (ushort)((short)local_b78._12_2_ < 0)
        ;
        local_b78._14_2_ = _UNK_180a2c2fe + local_b78._14_2_ + (ushort)((short)local_b78._14_2_ < 0)
        ;
        local_ca8._2_2_ = _UNK_180a2c2f2 + local_ca8._2_2_ + (ushort)((short)local_ca8._2_2_ < 0);
        local_ca8._0_2_ = _DAT_180a2c2f0 + local_ca8._0_2_ + (ushort)((short)local_ca8._0_2_ < 0);
        local_ca8._4_2_ = _UNK_180a2c2f4 + local_ca8._4_2_ + (ushort)((short)local_ca8._4_2_ < 0);
        local_ca8._6_2_ = _UNK_180a2c2f6 + local_ca8._6_2_ + (ushort)((short)local_ca8._6_2_ < 0);
        local_ca8._8_2_ = _UNK_180a2c2f8 + local_ca8._8_2_ + (ushort)((short)local_ca8._8_2_ < 0);
        local_ca8._10_2_ = _UNK_180a2c2fa + local_ca8._10_2_ + (ushort)((short)local_ca8._10_2_ < 0)
        ;
        local_ca8._12_2_ = _UNK_180a2c2fc + local_ca8._12_2_ + (ushort)((short)local_ca8._12_2_ < 0)
        ;
        local_ca8._14_2_ = _UNK_180a2c2fe + local_ca8._14_2_ + (ushort)((short)local_ca8._14_2_ < 0)
        ;
        local_ce8._2_2_ = _UNK_180a2c2f2 + local_ce8._2_2_ + (ushort)((short)local_ce8._2_2_ < 0);
        local_ce8._0_2_ = _DAT_180a2c2f0 + local_ce8._0_2_ + (ushort)((short)local_ce8._0_2_ < 0);
        local_ce8._4_2_ = _UNK_180a2c2f4 + local_ce8._4_2_ + (ushort)((short)local_ce8._4_2_ < 0);
        local_ce8._6_2_ = _UNK_180a2c2f6 + local_ce8._6_2_ + (ushort)((short)local_ce8._6_2_ < 0);
        local_ce8._8_2_ = _UNK_180a2c2f8 + local_ce8._8_2_ + (ushort)((short)local_ce8._8_2_ < 0);
        local_ce8._10_2_ = _UNK_180a2c2fa + local_ce8._10_2_ + (ushort)((short)local_ce8._10_2_ < 0)
        ;
        local_ce8._12_2_ = _UNK_180a2c2fc + local_ce8._12_2_ + (ushort)((short)local_ce8._12_2_ < 0)
        ;
        local_ce8._14_2_ = _UNK_180a2c2fe + local_ce8._14_2_ + (ushort)((short)local_ce8._14_2_ < 0)
        ;
        local_d48._2_2_ = _UNK_180a2c2f2 + auVar412._2_2_ + (ushort)(auVar412._2_2_ < 0);
        local_d48._0_2_ = _DAT_180a2c2f0 + auVar412._0_2_ + (ushort)(auVar412._0_2_ < 0);
        local_d48._4_2_ = _UNK_180a2c2f4 + auVar412._4_2_ + (ushort)(auVar412._4_2_ < 0);
        local_d48._6_2_ = _UNK_180a2c2f6 + auVar412._6_2_ + (ushort)(auVar412._6_2_ < 0);
        local_d48._8_2_ = _UNK_180a2c2f8 + auVar412._8_2_ + (ushort)(auVar412._8_2_ < 0);
        local_d48._10_2_ = _UNK_180a2c2fa + auVar412._10_2_ + (ushort)(auVar412._10_2_ < 0);
        local_d48._12_2_ = _UNK_180a2c2fc + auVar415._12_2_ + (ushort)(auVar415._12_2_ < 0);
        local_d48._14_2_ = _UNK_180a2c2fe + auVar415._14_2_ + (ushort)(auVar415._14_2_ < 0);
        local_c88._2_2_ = _UNK_180a2c2f2 + auVar172._2_2_ + (ushort)(auVar172._2_2_ < 0);
        local_c88._0_2_ = _DAT_180a2c2f0 + auVar172._0_2_ + (ushort)(auVar172._0_2_ < 0);
        local_c88._4_2_ = _UNK_180a2c2f4 + auVar172._4_2_ + (ushort)(auVar172._4_2_ < 0);
        local_c88._6_2_ = _UNK_180a2c2f6 + auVar172._6_2_ + (ushort)(auVar172._6_2_ < 0);
        local_c88._8_2_ = _UNK_180a2c2f8 + auVar172._8_2_ + (ushort)(auVar172._8_2_ < 0);
        local_c88._10_2_ = _UNK_180a2c2fa + auVar172._10_2_ + (ushort)(auVar172._10_2_ < 0);
        local_c88._12_2_ = _UNK_180a2c2fc + auVar172._12_2_ + (ushort)(auVar172._12_2_ < 0);
        local_c88._14_2_ = _UNK_180a2c2fe + auVar172._14_2_ + (ushort)(auVar172._14_2_ < 0);
        local_d58._2_2_ = _UNK_180a2c2f2 + local_d58._2_2_ + (ushort)((short)local_d58._2_2_ < 0);
        local_d58._0_2_ = _DAT_180a2c2f0 + local_d58._0_2_ + (ushort)((short)local_d58._0_2_ < 0);
        local_d58._4_2_ = _UNK_180a2c2f4 + local_d58._4_2_ + (ushort)((short)local_d58._4_2_ < 0);
        local_d58._6_2_ = _UNK_180a2c2f6 + local_d58._6_2_ + (ushort)((short)local_d58._6_2_ < 0);
        local_d58._8_2_ = _UNK_180a2c2f8 + local_d58._8_2_ + (ushort)((short)local_d58._8_2_ < 0);
        local_d58._10_2_ = _UNK_180a2c2fa + local_d58._10_2_ + (ushort)((short)local_d58._10_2_ < 0)
        ;
        local_d58._12_2_ = _UNK_180a2c2fc + local_d58._12_2_ + (ushort)((short)local_d58._12_2_ < 0)
        ;
        local_d58._14_2_ = _UNK_180a2c2fe + local_d58._14_2_ + (ushort)((short)local_d58._14_2_ < 0)
        ;
        local_c38._2_2_ = _UNK_180a2c2f2 + local_c38._2_2_ + (ushort)((short)local_c38._2_2_ < 0);
        local_c38._0_2_ = _DAT_180a2c2f0 + local_c38._0_2_ + (ushort)((short)local_c38._0_2_ < 0);
        local_c38._4_2_ = _UNK_180a2c2f4 + local_c38._4_2_ + (ushort)((short)local_c38._4_2_ < 0);
        local_c38._6_2_ = _UNK_180a2c2f6 + local_c38._6_2_ + (ushort)((short)local_c38._6_2_ < 0);
        local_c38._8_2_ = _UNK_180a2c2f8 + local_c38._8_2_ + (ushort)((short)local_c38._8_2_ < 0);
        local_c38._10_2_ = _UNK_180a2c2fa + local_c38._10_2_ + (ushort)((short)local_c38._10_2_ < 0)
        ;
        local_c38._12_2_ = _UNK_180a2c2fc + local_c38._12_2_ + (ushort)((short)local_c38._12_2_ < 0)
        ;
        local_c38._14_2_ = _UNK_180a2c2fe + local_c38._14_2_ + (ushort)((short)local_c38._14_2_ < 0)
        ;
        local_d08._2_2_ = _UNK_180a2c2f2 + local_d08._2_2_ + (ushort)((short)local_d08._2_2_ < 0);
        local_d08._0_2_ = _DAT_180a2c2f0 + local_d08._0_2_ + (ushort)((short)local_d08._0_2_ < 0);
        local_d08._4_2_ = _UNK_180a2c2f4 + local_d08._4_2_ + (ushort)((short)local_d08._4_2_ < 0);
        local_d08._6_2_ = _UNK_180a2c2f6 + local_d08._6_2_ + (ushort)((short)local_d08._6_2_ < 0);
        local_d08._8_2_ = _UNK_180a2c2f8 + local_d08._8_2_ + (ushort)((short)local_d08._8_2_ < 0);
        local_d08._10_2_ = _UNK_180a2c2fa + local_d08._10_2_ + (ushort)((short)local_d08._10_2_ < 0)
        ;
        local_d08._12_2_ = _UNK_180a2c2fc + local_d08._12_2_ + (ushort)((short)local_d08._12_2_ < 0)
        ;
        local_d08._14_2_ = _UNK_180a2c2fe + local_d08._14_2_ + (ushort)((short)local_d08._14_2_ < 0)
        ;
        local_cf8._2_2_ = _UNK_180a2c2f2 + local_cf8._2_2_ + (ushort)((short)local_cf8._2_2_ < 0);
        local_cf8._0_2_ = _DAT_180a2c2f0 + local_cf8._0_2_ + (ushort)((short)local_cf8._0_2_ < 0);
        local_cf8._4_2_ = _UNK_180a2c2f4 + local_cf8._4_2_ + (ushort)((short)local_cf8._4_2_ < 0);
        local_cf8._6_2_ = _UNK_180a2c2f6 + local_cf8._6_2_ + (ushort)((short)local_cf8._6_2_ < 0);
        local_cf8._8_2_ = _UNK_180a2c2f8 + local_cf8._8_2_ + (ushort)((short)local_cf8._8_2_ < 0);
        local_cf8._10_2_ = _UNK_180a2c2fa + local_cf8._10_2_ + (ushort)((short)local_cf8._10_2_ < 0)
        ;
        local_cf8._12_2_ = _UNK_180a2c2fc + local_cf8._12_2_ + (ushort)((short)local_cf8._12_2_ < 0)
        ;
        local_cf8._14_2_ = _UNK_180a2c2fe + local_cf8._14_2_ + (ushort)((short)local_cf8._14_2_ < 0)
        ;
        local_d18._2_2_ = _UNK_180a2c2f2 + local_d18._2_2_ + (ushort)((short)local_d18._2_2_ < 0);
        local_d18._0_2_ = _DAT_180a2c2f0 + local_d18._0_2_ + (ushort)((short)local_d18._0_2_ < 0);
        local_d18._4_2_ = _UNK_180a2c2f4 + local_d18._4_2_ + (ushort)((short)local_d18._4_2_ < 0);
        local_d18._6_2_ = _UNK_180a2c2f6 + local_d18._6_2_ + (ushort)((short)local_d18._6_2_ < 0);
        local_d18._8_2_ = _UNK_180a2c2f8 + local_d18._8_2_ + (ushort)((short)local_d18._8_2_ < 0);
        local_d18._10_2_ = _UNK_180a2c2fa + local_d18._10_2_ + (ushort)((short)local_d18._10_2_ < 0)
        ;
        local_d18._12_2_ = _UNK_180a2c2fc + local_d18._12_2_ + (ushort)((short)local_d18._12_2_ < 0)
        ;
        local_d18._14_2_ = _UNK_180a2c2fe + local_d18._14_2_ + (ushort)((short)local_d18._14_2_ < 0)
        ;
        local_cc8._2_2_ = _UNK_180a2c2f2 + local_cc8._2_2_ + (ushort)((short)local_cc8._2_2_ < 0);
        local_cc8._0_2_ = _DAT_180a2c2f0 + local_cc8._0_2_ + (ushort)((short)local_cc8._0_2_ < 0);
        local_cc8._4_2_ = _UNK_180a2c2f4 + local_cc8._4_2_ + (ushort)((short)local_cc8._4_2_ < 0);
        local_cc8._6_2_ = _UNK_180a2c2f6 + local_cc8._6_2_ + (ushort)((short)local_cc8._6_2_ < 0);
        local_cc8._8_2_ = _UNK_180a2c2f8 + local_cc8._8_2_ + (ushort)((short)local_cc8._8_2_ < 0);
        local_cc8._10_2_ = _UNK_180a2c2fa + local_cc8._10_2_ + (ushort)((short)local_cc8._10_2_ < 0)
        ;
        local_cc8._12_2_ = _UNK_180a2c2fc + local_cc8._12_2_ + (ushort)((short)local_cc8._12_2_ < 0)
        ;
        local_cc8._14_2_ = _UNK_180a2c2fe + local_cc8._14_2_ + (ushort)((short)local_cc8._14_2_ < 0)
        ;
        auVar405._0_2_ = _DAT_180a2c2f0 + local_cb8._0_2_ + (ushort)((short)local_cb8._0_2_ < 0);
        auVar405._2_2_ = _UNK_180a2c2f2 + local_cb8._2_2_ + (ushort)((short)local_cb8._2_2_ < 0);
        auVar405._4_2_ = _UNK_180a2c2f4 + local_cb8._4_2_ + (ushort)((short)local_cb8._4_2_ < 0);
        auVar405._6_2_ = _UNK_180a2c2f6 + local_cb8._6_2_ + (ushort)((short)local_cb8._6_2_ < 0);
        auVar405._8_2_ = _UNK_180a2c2f8 + local_cb8._8_2_ + (ushort)((short)local_cb8._8_2_ < 0);
        auVar405._10_2_ = _UNK_180a2c2fa + local_cb8._10_2_ + (ushort)((short)local_cb8._10_2_ < 0);
        auVar405._12_2_ = _UNK_180a2c2fc + local_cb8._12_2_ + (ushort)((short)local_cb8._12_2_ < 0);
        auVar405._14_2_ = _UNK_180a2c2fe + local_cb8._14_2_ + (ushort)((short)local_cb8._14_2_ < 0);
        auVar441._0_2_ = _DAT_180a2c2f0 + local_bb8._0_2_ + (ushort)((short)local_bb8._0_2_ < 0);
        auVar441._2_2_ = _UNK_180a2c2f2 + local_bb8._2_2_ + (ushort)((short)local_bb8._2_2_ < 0);
        auVar441._4_2_ = _UNK_180a2c2f4 + local_bb8._4_2_ + (ushort)((short)local_bb8._4_2_ < 0);
        auVar441._6_2_ = _UNK_180a2c2f6 + local_bb8._6_2_ + (ushort)((short)local_bb8._6_2_ < 0);
        auVar441._8_2_ = _UNK_180a2c2f8 + local_bb8._8_2_ + (ushort)((short)local_bb8._8_2_ < 0);
        auVar441._10_2_ = _UNK_180a2c2fa + local_bb8._10_2_ + (ushort)((short)local_bb8._10_2_ < 0);
        auVar441._12_2_ = _UNK_180a2c2fc + local_bb8._12_2_ + (ushort)((short)local_bb8._12_2_ < 0);
        auVar441._14_2_ = _UNK_180a2c2fe + local_bb8._14_2_ + (ushort)((short)local_bb8._14_2_ < 0);
        auVar381._0_2_ = _DAT_180a2c2f0 + sVar171;
        auVar381._2_2_ = _UNK_180a2c2f2 + sVar192;
        auVar381._4_2_ = _UNK_180a2c2f4 + sVar193;
        auVar381._6_2_ = _UNK_180a2c2f6 + sVar194;
        auVar381._8_2_ = _UNK_180a2c2f8 + sVar195;
        auVar381._10_2_ = _UNK_180a2c2fa + sVar196;
        auVar381._12_2_ = _UNK_180a2c2fc + sVar197;
        auVar381._14_2_ = _UNK_180a2c2fe + sVar198;
        auVar293._0_2_ = _DAT_180a2c2f0 + auVar250._0_2_ + (ushort)(auVar250._0_2_ < 0);
        auVar293._2_2_ = _UNK_180a2c2f2 + auVar250._2_2_ + (ushort)(auVar250._2_2_ < 0);
        auVar293._4_2_ = _UNK_180a2c2f4 + auVar250._4_2_ + (ushort)(auVar250._4_2_ < 0);
        auVar293._6_2_ = _UNK_180a2c2f6 + auVar250._6_2_ + (ushort)(auVar250._6_2_ < 0);
        auVar293._8_2_ = _UNK_180a2c2f8 + auVar250._8_2_ + (ushort)(auVar250._8_2_ < 0);
        auVar293._10_2_ = _UNK_180a2c2fa + auVar250._10_2_ + (ushort)(auVar250._10_2_ < 0);
        auVar293._12_2_ = _UNK_180a2c2fc + auVar250._12_2_ + (ushort)(auVar250._12_2_ < 0);
        auVar293._14_2_ = _UNK_180a2c2fe + local_c58._14_2_ + (ushort)((short)local_c58._14_2_ < 0);
        auVar367._0_2_ = _DAT_180a2c2f0 + local_cd8._0_2_ + (ushort)((short)local_cd8._0_2_ < 0);
        auVar367._2_2_ = _UNK_180a2c2f2 + local_cd8._2_2_ + (ushort)((short)local_cd8._2_2_ < 0);
        auVar367._4_2_ = _UNK_180a2c2f4 + local_cd8._4_2_ + (ushort)((short)local_cd8._4_2_ < 0);
        auVar367._6_2_ = _UNK_180a2c2f6 + local_cd8._6_2_ + (ushort)((short)local_cd8._6_2_ < 0);
        auVar367._8_2_ = _UNK_180a2c2f8 + local_cd8._8_2_ + (ushort)((short)local_cd8._8_2_ < 0);
        auVar367._10_2_ = _UNK_180a2c2fa + local_cd8._10_2_ + (ushort)((short)local_cd8._10_2_ < 0);
        auVar367._12_2_ = _UNK_180a2c2fc + local_cd8._12_2_ + (ushort)((short)local_cd8._12_2_ < 0);
        auVar367._14_2_ = _UNK_180a2c2fe + local_cd8._14_2_ + (ushort)((short)local_cd8._14_2_ < 0);
        auVar253._0_2_ = _DAT_180a2c2f0 + local_bf8._0_2_ + (ushort)((short)local_bf8._0_2_ < 0);
        auVar253._2_2_ = _UNK_180a2c2f2 + local_bf8._2_2_ + (ushort)((short)local_bf8._2_2_ < 0);
        auVar253._4_2_ = _UNK_180a2c2f4 + local_bf8._4_2_ + (ushort)((short)local_bf8._4_2_ < 0);
        auVar253._6_2_ = _UNK_180a2c2f6 + local_bf8._6_2_ + (ushort)((short)local_bf8._6_2_ < 0);
        auVar253._8_2_ = _UNK_180a2c2f8 + local_bf8._8_2_ + (ushort)((short)local_bf8._8_2_ < 0);
        auVar253._10_2_ = _UNK_180a2c2fa + local_bf8._10_2_ + (ushort)((short)local_bf8._10_2_ < 0);
        auVar253._12_2_ = _UNK_180a2c2fc + local_bf8._12_2_ + (ushort)((short)local_bf8._12_2_ < 0);
        auVar253._14_2_ = _UNK_180a2c2fe + local_bf8._14_2_ + (ushort)((short)local_bf8._14_2_ < 0);
        local_c98._2_2_ = _UNK_180a2c2f2 + local_c98._2_2_ + (ushort)((short)local_c98._2_2_ < 0);
        local_c98._0_2_ = _DAT_180a2c2f0 + local_c98._0_2_ + (ushort)((short)local_c98._0_2_ < 0);
        local_c98._4_2_ = _UNK_180a2c2f4 + local_c98._4_2_ + (ushort)((short)local_c98._4_2_ < 0);
        local_c98._6_2_ = _UNK_180a2c2f6 + local_c98._6_2_ + (ushort)((short)local_c98._6_2_ < 0);
        local_c98._8_2_ = _UNK_180a2c2f8 + local_c98._8_2_ + (ushort)((short)local_c98._8_2_ < 0);
        local_c98._10_2_ = _UNK_180a2c2fa + local_c98._10_2_ + (ushort)((short)local_c98._10_2_ < 0)
        ;
        local_c98._12_2_ = _UNK_180a2c2fc + local_c98._12_2_ + (ushort)((short)local_c98._12_2_ < 0)
        ;
        local_c98._14_2_ = _UNK_180a2c2fe + local_c98._14_2_ + (ushort)((short)local_c98._14_2_ < 0)
        ;
        auVar232._0_2_ = _DAT_180a2c2f0 + local_be8._0_2_ + (ushort)((short)local_be8._0_2_ < 0);
        auVar232._2_2_ = _UNK_180a2c2f2 + local_be8._2_2_ + (ushort)((short)local_be8._2_2_ < 0);
        auVar232._4_2_ = _UNK_180a2c2f4 + local_be8._4_2_ + (ushort)((short)local_be8._4_2_ < 0);
        auVar232._6_2_ = _UNK_180a2c2f6 + local_be8._6_2_ + (ushort)((short)local_be8._6_2_ < 0);
        auVar232._8_2_ = _UNK_180a2c2f8 + local_be8._8_2_ + (ushort)((short)local_be8._8_2_ < 0);
        auVar232._10_2_ = _UNK_180a2c2fa + local_be8._10_2_ + (ushort)((short)local_be8._10_2_ < 0);
        auVar232._12_2_ = _UNK_180a2c2fc + local_be8._12_2_ + (ushort)((short)local_be8._12_2_ < 0);
        auVar232._14_2_ = _UNK_180a2c2fe + local_be8._14_2_ + (ushort)((short)local_be8._14_2_ < 0);
        auVar346._0_2_ = _DAT_180a2c2f0 + local_c48._0_2_ + (ushort)((short)local_c48._0_2_ < 0);
        auVar346._2_2_ = _UNK_180a2c2f2 + local_c48._2_2_ + (ushort)((short)local_c48._2_2_ < 0);
        auVar346._4_2_ = _UNK_180a2c2f4 + local_c48._4_2_ + (ushort)((short)local_c48._4_2_ < 0);
        auVar346._6_2_ = _UNK_180a2c2f6 + local_c48._6_2_ + (ushort)((short)local_c48._6_2_ < 0);
        auVar346._8_2_ = _UNK_180a2c2f8 + local_c48._8_2_ + (ushort)((short)local_c48._8_2_ < 0);
        auVar346._10_2_ = _UNK_180a2c2fa + local_c48._10_2_ + (ushort)((short)local_c48._10_2_ < 0);
        auVar346._12_2_ = _UNK_180a2c2fc + local_c48._12_2_ + (ushort)((short)local_c48._12_2_ < 0);
        auVar346._14_2_ = _UNK_180a2c2fe + local_c48._14_2_ + (ushort)((short)local_c48._14_2_ < 0);
        auVar318._0_2_ = _DAT_180a2c2f0 + local_bc8._0_2_ + (ushort)((short)local_bc8._0_2_ < 0);
        auVar318._2_2_ = _UNK_180a2c2f2 + local_bc8._2_2_ + (ushort)((short)local_bc8._2_2_ < 0);
        auVar318._4_2_ = _UNK_180a2c2f4 + local_bc8._4_2_ + (ushort)((short)local_bc8._4_2_ < 0);
        auVar318._6_2_ = _UNK_180a2c2f6 + local_bc8._6_2_ + (ushort)((short)local_bc8._6_2_ < 0);
        auVar318._8_2_ = _UNK_180a2c2f8 + local_bc8._8_2_ + (ushort)((short)local_bc8._8_2_ < 0);
        auVar318._10_2_ = _UNK_180a2c2fa + local_bc8._10_2_ + (ushort)((short)local_bc8._10_2_ < 0);
        auVar318._12_2_ = _UNK_180a2c2fc + local_bc8._12_2_ + (ushort)((short)local_bc8._12_2_ < 0);
        auVar318._14_2_ = _UNK_180a2c2fe + local_bc8._14_2_ + (ushort)((short)local_bc8._14_2_ < 0);
        auVar308._0_2_ = _DAT_180a2c2f0 + local_d38._0_2_ + (ushort)(local_d38._0_2_ < 0);
        auVar308._2_2_ = _UNK_180a2c2f2 + local_d38._2_2_ + (ushort)(local_d38._2_2_ < 0);
        auVar308._4_2_ = _UNK_180a2c2f4 + local_d38._4_2_ + (ushort)(local_d38._4_2_ < 0);
        auVar308._6_2_ = _UNK_180a2c2f6 + local_d38._6_2_ + (ushort)(local_d38._6_2_ < 0);
        auVar308._8_2_ = _UNK_180a2c2f8 + local_d38._8_2_ + (ushort)(local_d38._8_2_ < 0);
        auVar308._10_2_ = _UNK_180a2c2fa + local_d38._10_2_ + (ushort)(local_d38._10_2_ < 0);
        auVar308._12_2_ = _UNK_180a2c2fc + local_d38._12_2_ + (ushort)(local_d38._12_2_ < 0);
        auVar308._14_2_ = _UNK_180a2c2fe + local_d38._14_2_ + (ushort)((short)local_d38._14_2_ < 0);
        auVar272._0_2_ = _DAT_180a2c2f0 + local_bd8._0_2_ + (ushort)((short)local_bd8._0_2_ < 0);
        auVar272._2_2_ = _UNK_180a2c2f2 + local_bd8._2_2_ + (ushort)((short)local_bd8._2_2_ < 0);
        auVar272._4_2_ = _UNK_180a2c2f4 + local_bd8._4_2_ + (ushort)((short)local_bd8._4_2_ < 0);
        auVar272._6_2_ = _UNK_180a2c2f6 + local_bd8._6_2_ + (ushort)((short)local_bd8._6_2_ < 0);
        auVar272._8_2_ = _UNK_180a2c2f8 + local_bd8._8_2_ + (ushort)((short)local_bd8._8_2_ < 0);
        auVar272._10_2_ = _UNK_180a2c2fa + local_bd8._10_2_ + (ushort)((short)local_bd8._10_2_ < 0);
        auVar272._12_2_ = _UNK_180a2c2fc + local_bd8._12_2_ + (ushort)((short)local_bd8._12_2_ < 0);
        auVar272._14_2_ = _UNK_180a2c2fe + local_bd8._14_2_ + (ushort)((short)local_bd8._14_2_ < 0);
        local_c68 = psraw(local_c68,2);
        local_b98 = psraw(local_b98,2);
        local_b78 = psraw(local_b78,2);
        local_b88 = psraw(local_b88,2);
        local_d58 = psraw(local_d58,2);
        local_c08 = psraw(local_c08,2);
        local_c38 = psraw(local_c38,2);
        local_b58 = psraw(local_b58,2);
        local_cf8 = psraw(local_cf8,2);
        local_c28 = psraw(local_c28,2);
        local_d08 = psraw(local_d08,2);
        local_c18 = psraw(local_c18,2);
        local_d18 = psraw(local_d18,2);
        local_d28 = psraw(local_d28,2);
        local_cc8 = psraw(local_cc8,2);
        local_ca8 = psraw(local_ca8,2);
        auVar9._2_2_ = _UNK_180a2c2f2 + sVar395 + (ushort)(sVar395 < 0);
        auVar9._0_2_ = _DAT_180a2c2f0 + sVar378 + (ushort)(sVar378 < 0);
        auVar9._4_2_ = _UNK_180a2c2f4 + sVar396 + (ushort)(sVar396 < 0);
        auVar9._6_2_ = _UNK_180a2c2f6 + sVar397 + (ushort)(sVar397 < 0);
        auVar9._8_2_ = _UNK_180a2c2f8 + sVar399 + (ushort)(sVar399 < 0);
        auVar9._10_2_ = _UNK_180a2c2fa + sVar400 + (ushort)(sVar400 < 0);
        auVar9._12_2_ = _UNK_180a2c2fc + sVar401 + (ushort)(sVar401 < 0);
        auVar9._14_2_ = _UNK_180a2c2fe + sVar402 + (ushort)(sVar402 < 0);
        local_d38 = psraw(auVar308,2);
        local_c98 = psraw(local_c98,2);
        local_d48 = psraw(local_d48,2);
        auVar412 = local_d48._0_12_;
        local_cb8 = psraw(auVar405,2);
        auVar290 = psraw(auVar381,2);
        local_cd8 = psraw(auVar367,2);
        local_bf8 = psraw(auVar253,2);
        local_be8 = psraw(auVar232,2);
        local_bd8 = psraw(auVar272,2);
        local_bc8 = psraw(auVar318,2);
        auVar36 = psraw(auVar9,2);
        local_ce8 = psraw(local_ce8,2);
        auVar172 = psraw(local_c88,2);
        auVar340 = psraw(auVar346,2);
        auVar269 = psraw(auVar441,2);
        auVar250 = psraw(auVar293,2);
        local_c88 = auVar290;
      }
      else {
        auVar36._2_2_ = sVar395;
        auVar36._0_2_ = sVar378;
        auVar36._4_2_ = sVar396;
        auVar36._6_2_ = sVar397;
        auVar36._8_2_ = sVar399;
        auVar36._10_2_ = sVar400;
        auVar36._12_2_ = sVar401;
        auVar36._14_2_ = sVar402;
        local_d48 = auVar415;
      }
      sVar314 = local_c68._0_2_ - local_d28._0_2_;
      sVar330 = local_c68._2_2_ - local_d28._2_2_;
      sVar331 = local_c68._4_2_ - local_d28._4_2_;
      sVar332 = local_c68._6_2_ - local_d28._6_2_;
      sVar334 = local_c68._8_2_ - local_d28._8_2_;
      sVar335 = local_c68._10_2_ - local_d28._10_2_;
      sVar336 = local_c68._12_2_ - local_d28._12_2_;
      sVar337 = local_c68._14_2_ - local_d28._14_2_;
      auVar234._0_2_ = local_b98._0_2_ - local_c18._0_2_;
      auVar419._12_2_ = auVar412._6_2_;
      auVar419._0_12_ = auVar412;
      auVar419._14_2_ = local_ce8._6_2_;
      auVar418._12_4_ = auVar419._12_4_;
      auVar418._0_10_ = auVar412._0_10_;
      auVar418._10_2_ = local_ce8._4_2_;
      auVar417._10_6_ = auVar418._10_6_;
      auVar417._0_8_ = auVar412._0_8_;
      auVar417._8_2_ = auVar412._4_2_;
      auVar416._8_8_ = auVar417._8_8_;
      auVar416._6_2_ = local_ce8._2_2_;
      auVar416._4_2_ = auVar412._2_2_;
      auVar416._0_2_ = auVar412._0_2_;
      auVar416._2_2_ = local_ce8._0_2_;
      auVar125._2_2_ = local_ce8._8_2_;
      auVar125._0_2_ = local_d48._8_2_;
      auVar125._4_2_ = local_d48._10_2_;
      auVar125._6_2_ = local_ce8._10_2_;
      auVar125._8_2_ = local_d48._12_2_;
      auVar125._10_2_ = local_ce8._12_2_;
      auVar125._12_2_ = local_d48._14_2_;
      auVar125._14_2_ = local_ce8._14_2_;
      auVar385._0_12_ = auVar172._0_12_;
      auVar385._12_2_ = auVar172._6_2_;
      auVar385._14_2_ = auVar36._6_2_;
      auVar384._12_4_ = auVar385._12_4_;
      auVar384._0_10_ = auVar172._0_10_;
      auVar384._10_2_ = auVar36._4_2_;
      auVar383._10_6_ = auVar384._10_6_;
      auVar383._0_8_ = auVar172._0_8_;
      auVar383._8_2_ = auVar172._4_2_;
      auVar382._8_8_ = auVar383._8_8_;
      auVar382._6_2_ = auVar36._2_2_;
      auVar382._4_2_ = auVar172._2_2_;
      auVar382._0_2_ = auVar172._0_2_;
      auVar382._2_2_ = auVar36._0_2_;
      auVar173._2_2_ = auVar36._8_2_;
      auVar173._0_2_ = auVar172._8_2_;
      auVar173._4_2_ = auVar172._10_2_;
      auVar173._6_2_ = auVar36._10_2_;
      auVar173._8_2_ = auVar172._12_2_;
      auVar173._10_2_ = auVar36._12_2_;
      auVar173._12_2_ = auVar172._14_2_;
      auVar173._14_2_ = auVar36._14_2_;
      auVar290 = pmaddwd(auVar173,_DAT_180a2c510);
      auVar317 = pmaddwd(auVar382,_DAT_180a2c510);
      auVar305 = pmaddwd(auVar416,_DAT_180a2c510);
      auVar37._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar37._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar37._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar37._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar233._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar233._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar233._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar233._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar363 = packssdw(auVar233,auVar37);
      auVar290 = pmaddwd(auVar125,_DAT_180a2c510);
      auVar205._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar205._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar205._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar205._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar38._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar38._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar38._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar38._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar317 = packssdw(auVar205,auVar38);
      auVar290 = pmaddwd(auVar125,_DAT_180a2c3f0);
      auVar305 = pmaddwd(auVar173,_DAT_180a2c3f0);
      auVar404 = pmaddwd(auVar416,_DAT_180a2c3f0);
      auVar380 = pmaddwd(auVar382,_DAT_180a2c3f0);
      auVar126._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar126._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar126._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar126._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar174._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar174._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar174._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar174._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar420._0_4_ = auVar404._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar420._4_4_ = auVar404._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar420._8_4_ = auVar404._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar420._12_4_ = auVar404._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar290 = packssdw(auVar420,auVar126);
      sVar116 = local_cd8._0_2_ + local_d08._0_2_;
      sVar378 = local_cd8._2_2_ + local_d08._2_2_;
      sVar171 = local_cd8._4_2_ + local_d08._4_2_;
      sVar80 = local_cd8._8_2_ + local_d08._8_2_;
      sVar89 = local_cd8._10_2_ + local_d08._10_2_;
      sVar98 = local_cd8._12_2_ + local_d08._12_2_;
      sVar107 = local_cd8._14_2_ + local_d08._14_2_;
      auVar386._0_4_ = auVar380._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar386._4_4_ = auVar380._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar386._8_4_ = auVar380._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar386._12_4_ = auVar380._12_4_ + _UNK_180a2c19c >> 0xe;
      sVar117 = local_d08._0_2_ - local_cd8._0_2_;
      sVar144 = local_d08._2_2_ - local_cd8._2_2_;
      sVar148 = local_d08._4_2_ - local_cd8._4_2_;
      sVar156 = local_d08._8_2_ - local_cd8._8_2_;
      sVar160 = local_d08._10_2_ - local_cd8._10_2_;
      sVar164 = local_d08._12_2_ - local_cd8._12_2_;
      sVar168 = local_d08._14_2_ - local_cd8._14_2_;
      auVar387 = packssdw(auVar386,auVar174);
      sVar163 = local_d18._0_2_ - local_c88._0_2_;
      sVar167 = local_d18._2_2_ - local_c88._2_2_;
      sVar400 = local_d18._4_2_ - local_c88._4_2_;
      sVar401 = local_d18._6_2_ - local_c88._6_2_;
      sVar143 = local_bc8._0_2_ - auVar340._0_2_;
      sVar395 = local_bc8._2_2_ - auVar340._2_2_;
      sVar192 = local_bc8._4_2_ - auVar340._4_2_;
      sVar70 = local_bc8._6_2_ - auVar340._6_2_;
      sVar81 = local_bc8._8_2_ - auVar340._8_2_;
      sVar90 = local_bc8._10_2_ - auVar340._10_2_;
      sVar99 = local_bc8._12_2_ - auVar340._12_2_;
      sVar108 = local_bc8._14_2_ - auVar340._14_2_;
      sVar338 = auVar340._0_2_ + local_bc8._0_2_;
      sVar355 = auVar340._2_2_ + local_bc8._2_2_;
      sVar356 = auVar340._4_2_ + local_bc8._4_2_;
      sVar357 = auVar340._6_2_ + local_bc8._6_2_;
      sVar358 = auVar340._8_2_ + local_bc8._8_2_;
      sVar359 = auVar340._10_2_ + local_bc8._10_2_;
      sVar360 = auVar340._12_2_ + local_bc8._12_2_;
      sVar361 = auVar340._14_2_ + local_bc8._14_2_;
      sVar196 = (local_c18._6_2_ + local_b98._6_2_) - (local_c28._6_2_ + local_b88._6_2_);
      sVar147 = local_bd8._0_2_ - auVar269._0_2_;
      sVar396 = local_bd8._2_2_ - auVar269._2_2_;
      sVar193 = local_bd8._4_2_ - auVar269._4_2_;
      sVar71 = local_bd8._6_2_ - auVar269._6_2_;
      sVar82 = local_bd8._8_2_ - auVar269._8_2_;
      sVar91 = local_bd8._10_2_ - auVar269._10_2_;
      sVar100 = local_bd8._12_2_ - auVar269._12_2_;
      sVar109 = local_bd8._14_2_ - auVar269._14_2_;
      sVar432 = auVar269._0_2_ + local_bd8._0_2_;
      sVar449 = auVar269._2_2_ + local_bd8._2_2_;
      sVar450 = auVar269._4_2_ + local_bd8._4_2_;
      sVar451 = auVar269._6_2_ + local_bd8._6_2_;
      sVar452 = auVar269._8_2_ + local_bd8._8_2_;
      sVar453 = auVar269._10_2_ + local_bd8._10_2_;
      sVar454 = auVar269._12_2_ + local_bd8._12_2_;
      sVar455 = auVar269._14_2_ + local_bd8._14_2_;
      sVar402 = local_b58._6_2_ + local_c08._6_2_ + local_d28._6_2_ + local_c68._6_2_;
      sVar151 = auVar317._0_2_ + local_b78._0_2_;
      sVar397 = auVar317._2_2_ + local_b78._2_2_;
      sVar194 = auVar317._4_2_ + local_b78._4_2_;
      sVar72 = auVar317._6_2_ + local_b78._6_2_;
      sVar83 = auVar317._8_2_ + local_b78._8_2_;
      sVar92 = auVar317._10_2_ + local_b78._10_2_;
      sVar101 = auVar317._12_2_ + local_b78._12_2_;
      sVar110 = auVar317._14_2_ + local_b78._14_2_;
      local_b78._0_2_ = local_b78._0_2_ - auVar317._0_2_;
      local_b78._2_2_ = local_b78._2_2_ - auVar317._2_2_;
      local_b78._4_2_ = local_b78._4_2_ - auVar317._4_2_;
      local_b78._6_2_ = local_b78._6_2_ - auVar317._6_2_;
      local_b78._8_2_ = local_b78._8_2_ - auVar317._8_2_;
      local_b78._10_2_ = local_b78._10_2_ - auVar317._10_2_;
      local_b78._12_2_ = local_b78._12_2_ - auVar317._12_2_;
      local_b78._14_2_ = local_b78._14_2_ - auVar317._14_2_;
      sVar159 = auVar363._6_2_ + local_ca8._6_2_;
      local_ca8._6_2_ = local_ca8._6_2_ - auVar363._6_2_;
      sVar155 = local_c38._0_2_ - auVar290._0_2_;
      sVar399 = local_c38._2_2_ - auVar290._2_2_;
      sVar195 = local_c38._4_2_ - auVar290._4_2_;
      sVar73 = local_c38._6_2_ - auVar290._6_2_;
      sVar84 = local_c38._8_2_ - auVar290._8_2_;
      sVar93 = local_c38._10_2_ - auVar290._10_2_;
      sVar102 = local_c38._12_2_ - auVar290._12_2_;
      sVar111 = local_c38._14_2_ - auVar290._14_2_;
      local_c38._0_2_ = auVar290._0_2_ + local_c38._0_2_;
      local_c38._2_2_ = auVar290._2_2_ + local_c38._2_2_;
      local_c38._4_2_ = auVar290._4_2_ + local_c38._4_2_;
      local_c38._6_2_ = auVar290._6_2_ + local_c38._6_2_;
      local_c38._8_2_ = auVar290._8_2_ + local_c38._8_2_;
      local_c38._10_2_ = auVar290._10_2_ + local_c38._10_2_;
      local_c38._12_2_ = auVar290._12_2_ + local_c38._12_2_;
      local_c38._14_2_ = auVar290._14_2_ + local_c38._14_2_;
      auVar368._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(local_d38._6_2_ + local_be8._6_2_,
                                       local_c88._6_2_ + local_d18._6_2_),
                              local_d38._4_2_ + local_be8._4_2_),
                     CONCAT22(local_c88._4_2_ + local_d18._4_2_,local_c88._6_2_ + local_d18._6_2_))
           >> 0x10);
      auVar368._6_2_ = local_d38._2_2_ + local_be8._2_2_;
      auVar368._4_2_ = local_c88._2_2_ + local_d18._2_2_;
      auVar368._2_2_ = local_d38._0_2_ + local_be8._0_2_;
      auVar368._0_2_ = local_c88._0_2_ + local_d18._0_2_;
      auVar319._2_2_ = local_d38._8_2_ + local_be8._8_2_;
      auVar319._0_2_ = local_c88._8_2_ + local_d18._8_2_;
      auVar319._4_2_ = local_c88._10_2_ + local_d18._10_2_;
      auVar319._6_2_ = local_d38._10_2_ + local_be8._10_2_;
      auVar319._8_2_ = local_c88._12_2_ + local_d18._12_2_;
      auVar319._10_2_ = local_d38._12_2_ + local_be8._12_2_;
      auVar319._12_2_ = local_c88._14_2_ + local_d18._14_2_;
      auVar319._14_2_ = local_d38._14_2_ + local_be8._14_2_;
      auVar254._2_2_ = local_b88._8_2_ - local_c28._8_2_;
      auVar254._0_2_ = local_b98._8_2_ - local_c18._8_2_;
      auVar254._4_2_ = local_b98._10_2_ - local_c18._10_2_;
      auVar254._6_2_ = local_b88._10_2_ - local_c28._10_2_;
      auVar254._8_2_ = local_b98._12_2_ - local_c18._12_2_;
      auVar254._10_2_ = local_b88._12_2_ - local_c28._12_2_;
      auVar254._12_2_ = local_b98._14_2_ - local_c18._14_2_;
      auVar254._14_2_ = local_b88._14_2_ - local_c28._14_2_;
      auVar234._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(local_b88._6_2_ - local_c28._6_2_,
                                       local_b98._6_2_ - local_c18._6_2_),
                              local_b88._4_2_ - local_c28._4_2_),
                     CONCAT22(local_b98._4_2_ - local_c18._4_2_,local_b98._6_2_ - local_c18._6_2_))
           >> 0x10);
      auVar234._6_2_ = local_b88._2_2_ - local_c28._2_2_;
      auVar234._4_2_ = local_b98._2_2_ - local_c18._2_2_;
      auVar234._2_2_ = local_b88._0_2_ - local_c28._0_2_;
      auVar317 = pmaddwd(auVar254,_DAT_180a2c3f0);
      auVar305 = pmaddwd(auVar234,_DAT_180a2c3f0);
      auVar290 = pmaddwd(auVar234,_DAT_180a2c510);
      auVar269 = pmaddwd(auVar254,_DAT_180a2c510);
      auVar255._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar255._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar255._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar255._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar235._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar235._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar235._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar235._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar380 = packssdw(auVar235,auVar255);
      auVar421._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(auVar250._6_2_ + local_bf8._6_2_,
                                       local_cb8._6_2_ + local_cc8._6_2_),
                              auVar250._4_2_ + local_bf8._4_2_),
                     CONCAT22(local_cb8._4_2_ + local_cc8._4_2_,local_cb8._6_2_ + local_cc8._6_2_))
           >> 0x10);
      auVar421._6_2_ = auVar250._2_2_ + local_bf8._2_2_;
      auVar421._4_2_ = local_cb8._2_2_ + local_cc8._2_2_;
      auVar421._2_2_ = auVar250._0_2_ + local_bf8._0_2_;
      auVar421._0_2_ = local_cb8._0_2_ + local_cc8._0_2_;
      auVar309._2_2_ = auVar250._8_2_ + local_bf8._8_2_;
      auVar309._0_2_ = local_cb8._8_2_ + local_cc8._8_2_;
      auVar309._4_2_ = local_cb8._10_2_ + local_cc8._10_2_;
      auVar309._6_2_ = auVar250._10_2_ + local_bf8._10_2_;
      auVar309._8_2_ = local_cb8._12_2_ + local_cc8._12_2_;
      auVar309._10_2_ = auVar250._12_2_ + local_bf8._12_2_;
      auVar309._12_2_ = local_cb8._14_2_ + local_cc8._14_2_;
      auVar309._14_2_ = auVar250._14_2_ + local_bf8._14_2_;
      auVar206._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar206._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar206._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar206._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar39._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar39._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar39._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar39._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar388._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(local_bf8._6_2_ - auVar250._6_2_,
                                       local_cc8._6_2_ - local_cb8._6_2_),
                              local_bf8._4_2_ - auVar250._4_2_),
                     CONCAT22(local_cc8._4_2_ - local_cb8._4_2_,local_cc8._6_2_ - local_cb8._6_2_))
           >> 0x10);
      auVar388._6_2_ = local_bf8._2_2_ - auVar250._2_2_;
      auVar388._4_2_ = local_cc8._2_2_ - local_cb8._2_2_;
      auVar388._2_2_ = local_bf8._0_2_ - auVar250._0_2_;
      auVar388._0_2_ = local_cc8._0_2_ - local_cb8._0_2_;
      auVar340 = packssdw(auVar206,auVar39);
      auVar256._2_2_ = local_bf8._8_2_ - auVar250._8_2_;
      auVar256._0_2_ = local_cc8._8_2_ - local_cb8._8_2_;
      auVar256._4_2_ = local_cc8._10_2_ - local_cb8._10_2_;
      auVar256._6_2_ = local_bf8._10_2_ - auVar250._10_2_;
      auVar256._8_2_ = local_cc8._12_2_ - local_cb8._12_2_;
      auVar256._10_2_ = local_bf8._12_2_ - auVar250._12_2_;
      auVar256._12_2_ = local_cc8._14_2_ - local_cb8._14_2_;
      auVar256._14_2_ = local_bf8._14_2_ - auVar250._14_2_;
      local_d18._2_2_ = local_be8._8_2_ - local_d38._8_2_;
      local_d18._0_2_ = local_d18._8_2_ - local_c88._8_2_;
      local_d18._4_2_ = local_d18._10_2_ - local_c88._10_2_;
      local_d18._6_2_ = local_be8._10_2_ - local_d38._10_2_;
      local_d18._8_2_ = local_d18._12_2_ - local_c88._12_2_;
      local_d18._10_2_ = local_be8._12_2_ - local_d38._12_2_;
      local_d18._12_2_ = local_d18._14_2_ - local_c88._14_2_;
      local_d18._14_2_ = local_be8._14_2_ - local_d38._14_2_;
      auVar127._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(local_be8._6_2_ - local_d38._6_2_,sVar401),
                              local_be8._4_2_ - local_d38._4_2_),CONCAT22(sVar400,sVar401)) >> 0x10)
      ;
      auVar127._6_2_ = local_be8._2_2_ - local_d38._2_2_;
      auVar127._4_2_ = sVar167;
      auVar127._2_2_ = local_be8._0_2_ - local_d38._0_2_;
      auVar127._0_2_ = sVar163;
      auVar250 = pmaddwd(auVar319,_DAT_180a2c370);
      auVar269 = pmaddwd(auVar368,_DAT_180a2c370);
      auVar40._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar40._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar40._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar40._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar442._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar442._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar442._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar442._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar422 = pmaddwd(auVar421,_DAT_180a2c470);
      auVar443 = packssdw(auVar442,auVar40);
      auVar305 = pmaddwd(auVar309,_DAT_180a2c470);
      auVar250 = pmaddwd(auVar309,_DAT_180a2c370);
      auVar269 = pmaddwd(auVar421,_DAT_180a2c370);
      auVar317 = pmaddwd(auVar388,_DAT_180a2c500);
      auVar404 = pmaddwd(auVar388,_DAT_180a2c370);
      auVar41._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar41._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar41._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar41._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar406._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar406._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar406._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar406._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar407 = packssdw(auVar406,auVar41);
      auVar250 = pmaddwd(auVar256,_DAT_180a2c500);
      auVar269 = pmaddwd(auVar127,_DAT_180a2c370);
      auVar290 = pmaddwd(auVar127,_DAT_180a2c500);
      auVar369._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar369._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar369._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar369._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar42._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar42._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar42._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar42._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar370 = packssdw(auVar369,auVar42);
      auVar250 = pmaddwd(local_d18,_DAT_180a2c500);
      auVar128._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar128._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar128._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar128._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar257._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar257._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar257._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar257._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar43._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar43._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar43._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar43._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar414 = packssdw(auVar257,auVar43);
      auVar250 = pmaddwd(local_d18,_DAT_180a2c370);
      auVar44._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar44._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar44._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar44._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar269 = packssdw(auVar128,auVar44);
      auVar250 = pmaddwd(auVar256,_DAT_180a2c370);
      auVar423._0_4_ = auVar422._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar423._4_4_ = auVar422._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar423._8_4_ = auVar422._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar423._12_4_ = auVar422._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar310._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar310._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar310._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar310._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar424 = packssdw(auVar423,auVar310);
      auVar45._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar45._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar45._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar45._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar250 = pmaddwd(auVar368,_DAT_180a2c470);
      auVar290 = pmaddwd(auVar319,_DAT_180a2c470);
      auVar389._0_4_ = auVar404._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar389._4_4_ = auVar404._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar389._8_4_ = auVar404._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar389._12_4_ = auVar404._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar390 = packssdw(auVar389,auVar45);
      auVar175._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar175._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar175._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar175._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar320._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar320._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar320._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar320._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar305 = packssdw(auVar175,auVar320);
      sVar74 = (local_c08._6_2_ - local_b58._6_2_) - auVar340._6_2_;
      sVar398 = (local_c08._6_2_ - local_b58._6_2_) + auVar340._6_2_;
      auVar176._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(local_c28._6_2_ + local_b88._6_2_ +
                                       local_c18._6_2_ + local_b98._6_2_,sVar402),
                              local_c28._4_2_ + local_b88._4_2_ + local_c18._4_2_ + local_b98._4_2_)
                     ,CONCAT22(local_b58._4_2_ + local_c08._4_2_ + local_d28._4_2_ + local_c68._4_2_
                               ,sVar402)) >> 0x10);
      auVar176._6_2_ = local_c28._2_2_ + local_b88._2_2_ + local_c18._2_2_ + local_b98._2_2_;
      auVar176._4_2_ = local_b58._2_2_ + local_c08._2_2_ + local_d28._2_2_ + local_c68._2_2_;
      auVar176._2_2_ = local_c28._0_2_ + local_b88._0_2_ + local_c18._0_2_ + local_b98._0_2_;
      auVar176._0_2_ = local_b58._0_2_ + local_c08._0_2_ + local_d28._0_2_ + local_c68._0_2_;
      sVar75 = sVar332 + auVar380._6_2_;
      sVar85 = sVar334 + auVar380._8_2_;
      sVar94 = sVar335 + auVar380._10_2_;
      sVar103 = sVar336 + auVar380._12_2_;
      sVar112 = sVar337 + auVar380._14_2_;
      auVar347._2_2_ = local_c28._8_2_ + local_b88._8_2_ + local_c18._8_2_ + local_b98._8_2_;
      auVar347._0_2_ = local_b58._8_2_ + local_c08._8_2_ + local_d28._8_2_ + local_c68._8_2_;
      auVar347._4_2_ = local_b58._10_2_ + local_c08._10_2_ + local_d28._10_2_ + local_c68._10_2_;
      auVar347._6_2_ = local_c28._10_2_ + local_b88._10_2_ + local_c18._10_2_ + local_b98._10_2_;
      auVar347._8_2_ = local_b58._12_2_ + local_c08._12_2_ + local_d28._12_2_ + local_c68._12_2_;
      auVar347._10_2_ = local_c28._12_2_ + local_b88._12_2_ + local_c18._12_2_ + local_b98._12_2_;
      auVar347._12_2_ = local_b58._14_2_ + local_c08._14_2_ + local_d28._14_2_ + local_c68._14_2_;
      auVar347._14_2_ = local_c28._14_2_ + local_b88._14_2_ + local_c18._14_2_ + local_b98._14_2_;
      auVar290 = pmaddwd(auVar176,_DAT_180a2c3f0);
      auVar317 = pmaddwd(auVar176,_DAT_180a2c510);
      auVar207._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22((local_d28._6_2_ + local_c68._6_2_) -
                                       (local_b58._6_2_ + local_c08._6_2_),sVar196),
                              (local_d28._4_2_ + local_c68._4_2_) -
                              (local_b58._4_2_ + local_c08._4_2_)),
                     CONCAT22((local_c18._4_2_ + local_b98._4_2_) -
                              (local_c28._4_2_ + local_b88._4_2_),sVar196)) >> 0x10);
      auVar207._6_2_ = (local_d28._2_2_ + local_c68._2_2_) - (local_b58._2_2_ + local_c08._2_2_);
      auVar207._4_2_ = (local_c18._2_2_ + local_b98._2_2_) - (local_c28._2_2_ + local_b88._2_2_);
      auVar207._2_2_ = (local_d28._0_2_ + local_c68._0_2_) - (local_b58._0_2_ + local_c08._0_2_);
      auVar207._0_2_ = (local_c18._0_2_ + local_b98._0_2_) - (local_c28._0_2_ + local_b88._0_2_);
      auVar250 = pmaddwd(auVar347,_DAT_180a2c3f0);
      auVar236._2_2_ = (local_d28._8_2_ + local_c68._8_2_) - (local_b58._8_2_ + local_c08._8_2_);
      auVar236._0_2_ = (local_c18._8_2_ + local_b98._8_2_) - (local_c28._8_2_ + local_b88._8_2_);
      auVar236._4_2_ = (local_c18._10_2_ + local_b98._10_2_) - (local_c28._10_2_ + local_b88._10_2_)
      ;
      auVar236._6_2_ = (local_d28._10_2_ + local_c68._10_2_) - (local_b58._10_2_ + local_c08._10_2_)
      ;
      auVar236._8_2_ = (local_c18._12_2_ + local_b98._12_2_) - (local_c28._12_2_ + local_b88._12_2_)
      ;
      auVar236._10_2_ =
           (local_d28._12_2_ + local_c68._12_2_) - (local_b58._12_2_ + local_c08._12_2_);
      auVar236._12_2_ =
           (local_c18._14_2_ + local_b98._14_2_) - (local_c28._14_2_ + local_b88._14_2_);
      auVar236._14_2_ =
           (local_d28._14_2_ + local_c68._14_2_) - (local_b58._14_2_ + local_c08._14_2_);
      auVar422 = pmaddwd(auVar347,_DAT_180a2c510);
      auVar129._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar129._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar129._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar129._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar177._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar177._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar177._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar177._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar46._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar46._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar46._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar46._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_ad8 = packssdw(auVar129,auVar46);
      auVar250 = pmaddwd(auVar236,_DAT_180a2c470);
      auVar317 = pmaddwd(auVar207,_DAT_180a2c370);
      auVar290 = pmaddwd(auVar207,_DAT_180a2c470);
      auVar404 = pmaddwd(auVar236,_DAT_180a2c370);
      auVar348._0_4_ = auVar422._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar348._4_4_ = auVar422._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar348._8_4_ = auVar422._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar348._12_4_ = auVar422._12_4_ + _UNK_180a2c19c >> 0xe;
      local_9d8 = packssdw(auVar177,auVar348);
      auVar47._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar47._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar47._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar47._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar208._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar208._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar208._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar208._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar130._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar130._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar130._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar130._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a58 = packssdw(auVar130,auVar47);
      auVar237._0_4_ = auVar404._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar237._4_4_ = auVar404._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar237._8_4_ = auVar404._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar237._12_4_ = auVar404._12_4_ + _UNK_180a2c19c >> 0xe;
      local_958 = packssdw(auVar208,auVar237);
      auVar294._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(local_d58._6_2_ - auVar387._6_2_,local_ca8._6_2_),
                              local_d58._4_2_ - auVar387._4_2_),
                     CONCAT22(local_ca8._4_2_ - auVar363._4_2_,local_ca8._6_2_)) >> 0x10);
      auVar294._6_2_ = local_d58._2_2_ - auVar387._2_2_;
      auVar294._4_2_ = local_ca8._2_2_ - auVar363._2_2_;
      auVar294._2_2_ = local_d58._0_2_ - auVar387._0_2_;
      auVar294._0_2_ = local_ca8._0_2_ - auVar363._0_2_;
      auVar238._2_2_ = local_d58._8_2_ - auVar387._8_2_;
      auVar238._0_2_ = local_ca8._8_2_ - auVar363._8_2_;
      auVar238._4_2_ = local_ca8._10_2_ - auVar363._10_2_;
      auVar238._6_2_ = local_d58._10_2_ - auVar387._10_2_;
      auVar238._8_2_ = local_ca8._12_2_ - auVar363._12_2_;
      auVar238._10_2_ = local_d58._12_2_ - auVar387._12_2_;
      auVar238._12_2_ = local_ca8._14_2_ - auVar363._14_2_;
      auVar238._14_2_ = local_d58._14_2_ - auVar387._14_2_;
      auVar250 = pmaddwd(auVar294,_DAT_180a2c500);
      auVar178._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(auVar387._6_2_ + local_d58._6_2_,sVar159),
                              auVar387._4_2_ + local_d58._4_2_),
                     CONCAT22(auVar363._4_2_ + local_ca8._4_2_,sVar159)) >> 0x10);
      auVar178._6_2_ = auVar387._2_2_ + local_d58._2_2_;
      auVar178._4_2_ = auVar363._2_2_ + local_ca8._2_2_;
      auVar178._2_2_ = auVar387._0_2_ + local_d58._0_2_;
      auVar178._0_2_ = auVar363._0_2_ + local_ca8._0_2_;
      auVar131._2_2_ = auVar387._8_2_ + local_d58._8_2_;
      auVar131._0_2_ = auVar363._8_2_ + local_ca8._8_2_;
      auVar131._4_2_ = auVar363._10_2_ + local_ca8._10_2_;
      auVar131._6_2_ = auVar387._10_2_ + local_d58._10_2_;
      auVar131._8_2_ = auVar363._12_2_ + local_ca8._12_2_;
      auVar131._10_2_ = auVar387._12_2_ + local_d58._12_2_;
      auVar131._12_2_ = auVar363._14_2_ + local_ca8._14_2_;
      auVar131._14_2_ = auVar387._14_2_ + local_d58._14_2_;
      auVar209._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar209._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar209._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar209._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar290 = pmaddwd(auVar178,_DAT_180a2c370);
      auVar250 = pmaddwd(auVar131,_DAT_180a2c370);
      auVar273._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar273._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar273._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar273._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar48._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar48._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar48._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar48._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar404 = packssdw(auVar273,auVar48);
      auVar250 = pmaddwd(auVar238,_DAT_180a2c500);
      auVar49._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar49._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar49._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar49._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar317 = packssdw(auVar209,auVar49);
      auVar250 = pmaddwd(auVar131,_DAT_180a2c470);
      auVar290 = pmaddwd(auVar178,_DAT_180a2c470);
      auVar363 = pmaddwd(auVar238,_DAT_180a2c370);
      auVar422 = pmaddwd(auVar294,_DAT_180a2c370);
      auVar132._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar132._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar132._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar132._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      sVar159 = local_c98._0_2_ + local_cf8._0_2_ + auVar407._0_2_;
      sVar400 = local_c98._2_2_ + local_cf8._2_2_ + auVar407._2_2_;
      sVar196 = local_c98._4_2_ + local_cf8._4_2_ + auVar407._4_2_;
      sVar76 = local_c98._6_2_ + local_cf8._6_2_ + auVar407._6_2_;
      sVar86 = local_c98._8_2_ + local_cf8._8_2_ + auVar407._8_2_;
      sVar95 = local_c98._10_2_ + local_cf8._10_2_ + auVar407._10_2_;
      sVar104 = local_c98._12_2_ + local_cf8._12_2_ + auVar407._12_2_;
      sVar113 = local_c98._14_2_ + local_cf8._14_2_ + auVar407._14_2_;
      auVar179._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar179._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar179._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar179._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      sVar199 = (local_c98._0_2_ + local_cf8._0_2_) - auVar407._0_2_;
      sVar224 = (local_c98._2_2_ + local_cf8._2_2_) - auVar407._2_2_;
      sVar225 = (local_c98._4_2_ + local_cf8._4_2_) - auVar407._4_2_;
      sVar226 = (local_c98._6_2_ + local_cf8._6_2_) - auVar407._6_2_;
      sVar227 = (local_c98._8_2_ + local_cf8._8_2_) - auVar407._8_2_;
      sVar228 = (local_c98._10_2_ + local_cf8._10_2_) - auVar407._10_2_;
      sVar229 = (local_c98._12_2_ + local_cf8._12_2_) - auVar407._12_2_;
      sVar230 = (local_c98._14_2_ + local_cf8._14_2_) - auVar407._14_2_;
      auVar290 = packssdw(auVar179,auVar132);
      sVar152 = (local_cd8._6_2_ + local_d08._6_2_) - auVar443._6_2_;
      sVar431 = local_cd8._6_2_ + local_d08._6_2_ + auVar443._6_2_;
      sVar118 = (local_cf8._0_2_ - local_c98._0_2_) + auVar370._0_2_;
      sVar145 = (local_cf8._2_2_ - local_c98._2_2_) + auVar370._2_2_;
      sVar149 = (local_cf8._4_2_ - local_c98._4_2_) + auVar370._4_2_;
      sVar153 = (local_cf8._6_2_ - local_c98._6_2_) + auVar370._6_2_;
      sVar157 = (local_cf8._8_2_ - local_c98._8_2_) + auVar370._8_2_;
      sVar161 = (local_cf8._10_2_ - local_c98._10_2_) + auVar370._10_2_;
      sVar165 = (local_cf8._12_2_ - local_c98._12_2_) + auVar370._12_2_;
      sVar169 = (local_cf8._14_2_ - local_c98._14_2_) + auVar370._14_2_;
      sVar163 = (local_cf8._0_2_ - local_c98._0_2_) - auVar370._0_2_;
      sVar401 = (local_cf8._2_2_ - local_c98._2_2_) - auVar370._2_2_;
      sVar197 = (local_cf8._4_2_ - local_c98._4_2_) - auVar370._4_2_;
      sVar77 = (local_cf8._6_2_ - local_c98._6_2_) - auVar370._6_2_;
      sVar87 = (local_cf8._8_2_ - local_c98._8_2_) - auVar370._8_2_;
      sVar96 = (local_cf8._10_2_ - local_c98._10_2_) - auVar370._10_2_;
      sVar105 = (local_cf8._12_2_ - local_c98._12_2_) - auVar370._12_2_;
      sVar114 = (local_cf8._14_2_ - local_c98._14_2_) - auVar370._14_2_;
      auVar239._0_4_ = auVar363._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar239._4_4_ = auVar363._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar239._8_4_ = auVar363._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar239._12_4_ = auVar363._12_4_ + _UNK_180a2c19c >> 0xe;
      sVar78 = (local_d08._6_2_ - local_cd8._6_2_) + auVar414._6_2_;
      auVar295._0_4_ = auVar422._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar295._4_4_ = auVar422._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar295._8_4_ = auVar422._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar295._12_4_ = auVar422._12_4_ + _UNK_180a2c19c >> 0xe;
      sVar333 = (local_d08._6_2_ - local_cd8._6_2_) - auVar414._6_2_;
      auVar363 = packssdw(auVar295,auVar239);
      local_d28._0_2_ = auVar269._0_2_;
      local_d28._2_2_ = auVar269._2_2_;
      local_d28._4_2_ = auVar269._4_2_;
      local_d28._6_2_ = auVar269._6_2_;
      local_d28._8_2_ = auVar269._8_2_;
      local_d28._10_2_ = auVar269._10_2_;
      local_d28._12_2_ = auVar269._12_2_;
      local_d28._14_2_ = auVar269._14_2_;
      local_ae8 = auVar390._0_2_;
      sStack_ae6 = auVar390._2_2_;
      sStack_ae4 = auVar390._4_2_;
      sStack_ae2 = auVar390._6_2_;
      sStack_ae0 = auVar390._8_2_;
      sStack_ade = auVar390._10_2_;
      sStack_adc = auVar390._12_2_;
      sStack_ada = auVar390._14_2_;
      sVar167 = sVar143 + local_ae8;
      sVar402 = sVar395 + sStack_ae6;
      sVar198 = sVar192 + sStack_ae4;
      sVar79 = sVar70 + sStack_ae2;
      sVar88 = sVar81 + sStack_ae0;
      sVar97 = sVar90 + sStack_ade;
      sVar106 = sVar99 + sStack_adc;
      sVar115 = sVar108 + sStack_ada;
      sVar143 = sVar143 - local_ae8;
      sVar395 = sVar395 - sStack_ae6;
      sVar192 = sVar192 - sStack_ae4;
      sVar70 = sVar70 - sStack_ae2;
      sVar81 = sVar81 - sStack_ae0;
      sVar90 = sVar90 - sStack_ade;
      sVar99 = sVar99 - sStack_adc;
      sVar108 = sVar108 - sStack_ada;
      local_ce8._0_2_ = auVar305._0_2_;
      local_ce8._2_2_ = auVar305._2_2_;
      local_ce8._4_2_ = auVar305._4_2_;
      local_ce8._6_2_ = auVar305._6_2_;
      local_ce8._8_2_ = auVar305._8_2_;
      local_ce8._10_2_ = auVar305._10_2_;
      local_ce8._12_2_ = auVar305._12_2_;
      local_ce8._14_2_ = auVar305._14_2_;
      local_c18._0_2_ = auVar424._0_2_;
      local_c18._2_2_ = auVar424._2_2_;
      local_c18._4_2_ = auVar424._4_2_;
      local_c18._6_2_ = auVar424._6_2_;
      local_c18._8_2_ = auVar424._8_2_;
      local_c18._10_2_ = auVar424._10_2_;
      local_c18._12_2_ = auVar424._12_2_;
      local_c18._14_2_ = auVar424._14_2_;
      sVar119 = sVar338 - local_c18._0_2_;
      sVar146 = sVar355 - local_c18._2_2_;
      sVar150 = sVar356 - local_c18._4_2_;
      sVar154 = sVar357 - local_c18._6_2_;
      sVar158 = sVar358 - local_c18._8_2_;
      sVar162 = sVar359 - local_c18._10_2_;
      sVar166 = sVar360 - local_c18._12_2_;
      sVar170 = sVar361 - local_c18._14_2_;
      sVar338 = sVar338 + local_c18._0_2_;
      sVar355 = sVar355 + local_c18._2_2_;
      sVar356 = sVar356 + local_c18._4_2_;
      sVar357 = sVar357 + local_c18._6_2_;
      sVar358 = sVar358 + local_c18._8_2_;
      sVar359 = sVar359 + local_c18._10_2_;
      sVar360 = sVar360 + local_c18._12_2_;
      sVar361 = sVar361 + local_c18._14_2_;
      auVar210._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar75,sVar398),sVar331 + auVar380._4_2_),
                     CONCAT22((local_c08._4_2_ - local_b58._4_2_) + auVar340._4_2_,sVar398)) >> 0x10
           );
      auVar210._6_2_ = sVar330 + auVar380._2_2_;
      auVar210._4_2_ = (local_c08._2_2_ - local_b58._2_2_) + auVar340._2_2_;
      auVar210._2_2_ = sVar314 + auVar380._0_2_;
      auVar210._0_2_ = (local_c08._0_2_ - local_b58._0_2_) + auVar340._0_2_;
      auVar391._2_2_ = sVar85;
      auVar391._0_2_ = (local_c08._8_2_ - local_b58._8_2_) + auVar340._8_2_;
      auVar391._4_2_ = (local_c08._10_2_ - local_b58._10_2_) + auVar340._10_2_;
      auVar391._6_2_ = sVar94;
      auVar391._8_2_ = (local_c08._12_2_ - local_b58._12_2_) + auVar340._12_2_;
      auVar391._10_2_ = sVar103;
      auVar391._12_2_ = (local_c08._14_2_ - local_b58._14_2_) + auVar340._14_2_;
      auVar391._14_2_ = sVar112;
      auVar250 = pmaddwd(auVar391,_DAT_180a2c4b0);
      auVar269 = pmaddwd(auVar210,_DAT_180a2c4b0);
      auVar180._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar332 - auVar380._6_2_,sVar74),sVar331 - auVar380._4_2_),
                     CONCAT22((local_c08._4_2_ - local_b58._4_2_) - auVar340._4_2_,sVar74)) >> 0x10)
      ;
      auVar180._6_2_ = sVar330 - auVar380._2_2_;
      auVar180._4_2_ = (local_c08._2_2_ - local_b58._2_2_) - auVar340._2_2_;
      auVar180._2_2_ = sVar314 - auVar380._0_2_;
      auVar180._0_2_ = (local_c08._0_2_ - local_b58._0_2_) - auVar340._0_2_;
      auVar371._2_2_ = sVar334 - auVar380._8_2_;
      auVar371._0_2_ = (local_c08._8_2_ - local_b58._8_2_) - auVar340._8_2_;
      auVar371._4_2_ = (local_c08._10_2_ - local_b58._10_2_) - auVar340._10_2_;
      auVar371._6_2_ = sVar335 - auVar380._10_2_;
      auVar371._8_2_ = (local_c08._12_2_ - local_b58._12_2_) - auVar340._12_2_;
      auVar371._10_2_ = sVar336 - auVar380._12_2_;
      auVar371._12_2_ = (local_c08._14_2_ - local_b58._14_2_) - auVar340._14_2_;
      auVar371._14_2_ = sVar337 - auVar380._14_2_;
      auVar50._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar50._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar50._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar50._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar133._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar133._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar133._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar133._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a98 = packssdw(auVar133,auVar50);
      auVar250 = pmaddwd(auVar180,_DAT_180a2c3b0);
      auVar134._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar134._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar134._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar134._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar250 = pmaddwd(auVar371,_DAT_180a2c3b0);
      auVar340 = pmaddwd(auVar371,_DAT_180a2c430);
      auVar269 = pmaddwd(auVar180,_DAT_180a2c430);
      auVar305 = pmaddwd(auVar210,_DAT_180a2c330);
      auVar380 = pmaddwd(auVar391,_DAT_180a2c330);
      auVar51._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar51._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar51._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar51._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_998 = packssdw(auVar134,auVar51);
      sVar314 = auVar404._6_2_ + sVar72;
      auVar372._0_4_ = auVar340._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar372._4_4_ = auVar340._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar372._8_4_ = auVar340._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar372._12_4_ = auVar340._12_4_ + _UNK_180a2c19c >> 0xe;
      sVar72 = sVar72 - auVar404._6_2_;
      auVar181._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar181._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar181._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar181._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      local_bf8._0_2_ = auVar317._0_2_;
      local_bf8._2_2_ = auVar317._2_2_;
      local_bf8._4_2_ = auVar317._4_2_;
      local_bf8._6_2_ = auVar317._6_2_;
      local_bf8._8_2_ = auVar317._8_2_;
      local_bf8._10_2_ = auVar317._10_2_;
      local_bf8._12_2_ = auVar317._12_2_;
      local_bf8._14_2_ = auVar317._14_2_;
      sVar74 = local_b78._6_2_ - local_bf8._6_2_;
      local_a18 = packssdw(auVar181,auVar372);
      local_b78._6_2_ = local_bf8._6_2_ + local_b78._6_2_;
      auVar211._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar211._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar211._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar211._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar392._0_4_ = auVar380._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar392._4_4_ = auVar380._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar392._8_4_ = auVar380._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar392._12_4_ = auVar380._12_4_ + _UNK_180a2c19c >> 0xe;
      local_918 = packssdw(auVar211,auVar392);
      local_bc8._0_2_ = auVar290._0_2_;
      local_bc8._2_2_ = auVar290._2_2_;
      local_bc8._4_2_ = auVar290._4_2_;
      local_bc8._6_2_ = auVar290._6_2_;
      local_bc8._8_2_ = auVar290._8_2_;
      local_bc8._10_2_ = auVar290._10_2_;
      local_bc8._12_2_ = auVar290._12_2_;
      local_bc8._14_2_ = auVar290._14_2_;
      auVar212._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar451 + local_ce8._6_2_,sVar431),sVar450 + local_ce8._4_2_)
                     ,CONCAT22(sVar171 + auVar443._4_2_,sVar431)) >> 0x10);
      auVar212._6_2_ = sVar449 + local_ce8._2_2_;
      auVar212._4_2_ = sVar378 + auVar443._2_2_;
      auVar212._2_2_ = sVar432 + local_ce8._0_2_;
      auVar212._0_2_ = sVar116 + auVar443._0_2_;
      local_d08._2_2_ = sVar82 + local_d28._8_2_;
      local_d08._0_2_ = sVar156 + auVar414._8_2_;
      local_d08._4_2_ = sVar160 + auVar414._10_2_;
      local_d08._6_2_ = sVar91 + local_d28._10_2_;
      local_d08._8_2_ = sVar164 + auVar414._12_2_;
      local_d08._10_2_ = sVar100 + local_d28._12_2_;
      local_d08._12_2_ = sVar168 + auVar414._14_2_;
      local_d08._14_2_ = sVar109 + local_d28._14_2_;
      auVar269 = pmaddwd(auVar212,_DAT_180a2c330);
      auVar425._2_2_ = sVar452 + local_ce8._8_2_;
      auVar425._0_2_ = sVar80 + auVar443._8_2_;
      auVar425._4_2_ = sVar89 + auVar443._10_2_;
      auVar425._6_2_ = sVar453 + local_ce8._10_2_;
      auVar425._8_2_ = sVar98 + auVar443._12_2_;
      auVar425._10_2_ = sVar454 + local_ce8._12_2_;
      auVar425._12_2_ = sVar107 + auVar443._14_2_;
      auVar425._14_2_ = sVar455 + local_ce8._14_2_;
      auVar444._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar451 - local_ce8._6_2_,sVar152),sVar450 - local_ce8._4_2_)
                     ,CONCAT22(sVar171 - auVar443._4_2_,sVar152)) >> 0x10);
      auVar444._6_2_ = sVar449 - local_ce8._2_2_;
      auVar444._4_2_ = sVar378 - auVar443._2_2_;
      auVar444._2_2_ = sVar432 - local_ce8._0_2_;
      auVar444._0_2_ = sVar116 - auVar443._0_2_;
      auVar250 = pmaddwd(auVar425,_DAT_180a2c330);
      auVar305 = pmaddwd(auVar444,_DAT_180a2c4f0);
      auVar274._2_2_ = sVar452 - local_ce8._8_2_;
      auVar274._0_2_ = sVar80 - auVar443._8_2_;
      auVar274._4_2_ = sVar89 - auVar443._10_2_;
      auVar274._6_2_ = sVar453 - local_ce8._10_2_;
      auVar274._8_2_ = sVar98 - auVar443._12_2_;
      auVar274._10_2_ = sVar454 - local_ce8._12_2_;
      auVar274._12_2_ = sVar107 - auVar443._14_2_;
      auVar274._14_2_ = sVar455 - local_ce8._14_2_;
      auVar240._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar71 - local_d28._6_2_,sVar333),sVar193 - local_d28._4_2_),
                     CONCAT22(sVar148 - auVar414._4_2_,sVar333)) >> 0x10);
      auVar240._6_2_ = sVar396 - local_d28._2_2_;
      auVar240._4_2_ = sVar144 - auVar414._2_2_;
      auVar240._2_2_ = sVar147 - local_d28._0_2_;
      auVar240._0_2_ = sVar117 - auVar414._0_2_;
      auVar321._2_2_ = sVar82 - local_d28._8_2_;
      auVar321._0_2_ = sVar156 - auVar414._8_2_;
      auVar321._4_2_ = sVar160 - auVar414._10_2_;
      auVar321._6_2_ = sVar91 - local_d28._10_2_;
      auVar321._8_2_ = sVar164 - auVar414._12_2_;
      auVar321._10_2_ = sVar100 - local_d28._12_2_;
      auVar321._12_2_ = sVar168 - auVar414._14_2_;
      auVar321._14_2_ = sVar109 - local_d28._14_2_;
      auVar290 = pmaddwd(auVar240,_DAT_180a2c430);
      auVar393._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar71 + local_d28._6_2_,sVar78),sVar193 + local_d28._4_2_),
                     CONCAT22(sVar148 + auVar414._4_2_,sVar78)) >> 0x10);
      auVar393._6_2_ = sVar396 + local_d28._2_2_;
      auVar393._4_2_ = sVar144 + auVar414._2_2_;
      auVar393._2_2_ = sVar147 + local_d28._0_2_;
      auVar393._0_2_ = sVar117 + auVar414._0_2_;
      auVar52._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar52._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar52._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar52._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar296._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar296._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar296._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar296._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar422 = packssdw(auVar296,auVar52);
      auVar250 = pmaddwd(auVar274,_DAT_180a2c4f0);
      auVar373._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar373._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar373._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar373._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar311._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar311._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar311._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar311._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar53._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar53._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar53._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar53._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar390 = packssdw(auVar373,auVar53);
      auVar250 = pmaddwd(auVar321,_DAT_180a2c430);
      auVar269 = pmaddwd(auVar212,_DAT_180a2c4b0);
      auVar290 = pmaddwd(auVar240,_DAT_180a2c3b0);
      auVar387 = pmaddwd(auVar425,_DAT_180a2c4b0);
      auVar317 = pmaddwd(auVar274,_DAT_180a2c330);
      auVar340 = pmaddwd(auVar321,_DAT_180a2c3b0);
      auVar407 = pmaddwd(auVar444,_DAT_180a2c330);
      auVar305 = pmaddwd(auVar393,_DAT_180a2c520);
      auVar414 = pmaddwd(auVar393,_DAT_180a2c430);
      auVar54._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar54._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar54._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar54._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar370 = packssdw(auVar311,auVar54);
      auVar250 = pmaddwd(local_d08,_DAT_180a2c520);
      auVar258._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar258._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar258._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar258._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar55._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar55._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar55._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar55._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar380 = packssdw(auVar258,auVar55);
      auVar250 = pmaddwd(local_d08,_DAT_180a2c430);
      auVar213._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar213._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar213._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar213._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar426._0_4_ = auVar387._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar426._4_4_ = auVar387._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar426._8_4_ = auVar387._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar426._12_4_ = auVar387._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar56._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar56._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar56._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar56._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar305 = packssdw(auVar213,auVar426);
      auVar275._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar275._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar275._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar275._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar241._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar241._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar241._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar241._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar259._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(local_c38._6_2_ - local_bc8._6_2_,sVar72),
                              local_c38._4_2_ - local_bc8._4_2_),
                     CONCAT22(sVar194 - auVar404._4_2_,sVar72)) >> 0x10);
      auVar259._6_2_ = local_c38._2_2_ - local_bc8._2_2_;
      auVar259._4_2_ = sVar397 - auVar404._2_2_;
      auVar259._2_2_ = local_c38._0_2_ - local_bc8._0_2_;
      auVar259._0_2_ = sVar151 - auVar404._0_2_;
      auVar427._2_2_ = local_c38._8_2_ - local_bc8._8_2_;
      auVar427._0_2_ = sVar83 - auVar404._8_2_;
      auVar427._4_2_ = sVar92 - auVar404._10_2_;
      auVar427._6_2_ = local_c38._10_2_ - local_bc8._10_2_;
      auVar427._8_2_ = sVar101 - auVar404._12_2_;
      auVar427._10_2_ = local_c38._12_2_ - local_bc8._12_2_;
      auVar427._12_2_ = sVar110 - auVar404._14_2_;
      auVar427._14_2_ = local_c38._14_2_ - local_bc8._14_2_;
      auVar322._0_4_ = auVar340._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar322._4_4_ = auVar340._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar322._8_4_ = auVar340._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar322._12_4_ = auVar340._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar340 = packssdw(auVar241,auVar322);
      auVar214._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(auVar363._6_2_ + sVar73,local_b78._6_2_),
                              auVar363._4_2_ + sVar195),
                     CONCAT22(local_bf8._4_2_ + local_b78._4_2_,local_b78._6_2_)) >> 0x10);
      auVar214._6_2_ = auVar363._2_2_ + sVar399;
      auVar214._4_2_ = local_bf8._2_2_ + local_b78._2_2_;
      auVar214._2_2_ = auVar363._0_2_ + sVar155;
      auVar214._0_2_ = local_bf8._0_2_ + local_b78._0_2_;
      auVar323._2_2_ = auVar363._8_2_ + sVar84;
      auVar323._0_2_ = local_bf8._8_2_ + local_b78._8_2_;
      auVar323._4_2_ = local_bf8._10_2_ + local_b78._10_2_;
      auVar323._6_2_ = auVar363._10_2_ + sVar93;
      auVar323._8_2_ = local_bf8._12_2_ + local_b78._12_2_;
      auVar323._10_2_ = auVar363._12_2_ + sVar102;
      auVar323._12_2_ = local_bf8._14_2_ + local_b78._14_2_;
      auVar323._14_2_ = auVar363._14_2_ + sVar111;
      auVar290 = pmaddwd(auVar259,_DAT_180a2c3d0);
      auVar242._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar73 - auVar363._6_2_,sVar74),sVar195 - auVar363._4_2_),
                     CONCAT22(local_b78._4_2_ - local_bf8._4_2_,sVar74)) >> 0x10);
      auVar242._6_2_ = sVar399 - auVar363._2_2_;
      auVar242._4_2_ = local_b78._2_2_ - local_bf8._2_2_;
      auVar242._2_2_ = sVar155 - auVar363._0_2_;
      auVar242._0_2_ = local_b78._0_2_ - local_bf8._0_2_;
      auVar349._2_2_ = sVar84 - auVar363._8_2_;
      auVar349._0_2_ = local_b78._8_2_ - local_bf8._8_2_;
      auVar349._4_2_ = local_b78._10_2_ - local_bf8._10_2_;
      auVar349._6_2_ = sVar93 - auVar363._10_2_;
      auVar349._8_2_ = local_b78._12_2_ - local_bf8._12_2_;
      auVar349._10_2_ = sVar102 - auVar363._12_2_;
      auVar349._12_2_ = local_b78._14_2_ - local_bf8._14_2_;
      auVar349._14_2_ = sVar111 - auVar363._14_2_;
      auVar445._0_4_ = auVar407._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar445._4_4_ = auVar407._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar445._8_4_ = auVar407._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar445._12_4_ = auVar407._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar446 = packssdw(auVar445,auVar275);
      auVar276._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(local_bc8._6_2_ + local_c38._6_2_,sVar314),
                              local_bc8._4_2_ + local_c38._4_2_),
                     CONCAT22(auVar404._4_2_ + sVar194,sVar314)) >> 0x10);
      auVar276._6_2_ = local_bc8._2_2_ + local_c38._2_2_;
      auVar276._4_2_ = auVar404._2_2_ + sVar397;
      auVar276._2_2_ = local_bc8._0_2_ + local_c38._0_2_;
      auVar276._0_2_ = auVar404._0_2_ + sVar151;
      auVar408._2_2_ = local_bc8._8_2_ + local_c38._8_2_;
      auVar408._0_2_ = auVar404._8_2_ + sVar83;
      auVar408._4_2_ = auVar404._10_2_ + sVar92;
      auVar408._6_2_ = local_bc8._10_2_ + local_c38._10_2_;
      auVar408._8_2_ = auVar404._12_2_ + sVar101;
      auVar408._10_2_ = local_bc8._12_2_ + local_c38._12_2_;
      auVar408._12_2_ = auVar404._14_2_ + sVar110;
      auVar408._14_2_ = local_bc8._14_2_ + local_c38._14_2_;
      auVar269 = pmaddwd(auVar276,_DAT_180a2c4d0);
      auVar394._0_4_ = auVar414._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar394._4_4_ = auVar414._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar394._8_4_ = auVar414._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar394._12_4_ = auVar414._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar407 = packssdw(auVar394,auVar56);
      auVar250 = pmaddwd(auVar408,_DAT_180a2c4d0);
      auVar182._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar182._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar182._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar182._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar135._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar135._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar135._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar135._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar57._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar57._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar57._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar57._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_ab8 = packssdw(auVar135,auVar57);
      auVar250 = pmaddwd(auVar427,_DAT_180a2c3d0);
      auVar58._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar58._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar58._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar58._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_9b8 = packssdw(auVar182,auVar58);
      auVar269 = pmaddwd(auVar242,_DAT_180a2c450);
      auVar250 = pmaddwd(auVar349,_DAT_180a2c450);
      auVar387 = pmaddwd(auVar349,_DAT_180a2c390);
      auVar424 = pmaddwd(auVar408,_DAT_180a2c310);
      auVar317 = pmaddwd(auVar214,_DAT_180a2c490);
      auVar443 = pmaddwd(auVar427,_DAT_180a2c410);
      auVar290 = pmaddwd(auVar214,_DAT_180a2c350);
      auVar363 = pmaddwd(auVar242,_DAT_180a2c390);
      auVar414 = pmaddwd(auVar276,_DAT_180a2c310);
      auVar404 = pmaddwd(auVar259,_DAT_180a2c410);
      auVar59._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar59._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar59._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar59._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar136._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar136._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar136._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar136._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a38 = packssdw(auVar136,auVar59);
      auVar250 = pmaddwd(auVar323,_DAT_180a2c350);
      auVar269 = pmaddwd(auVar323,_DAT_180a2c490);
      auVar350._0_4_ = auVar387._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar350._4_4_ = auVar387._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar350._8_4_ = auVar387._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar350._12_4_ = auVar387._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar60._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar60._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar60._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar60._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar409._0_4_ = auVar424._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar409._4_4_ = auVar424._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar409._8_4_ = auVar424._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar409._12_4_ = auVar424._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar324._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar324._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar324._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar324._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar428._0_4_ = auVar443._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar428._4_4_ = auVar443._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar428._8_4_ = auVar443._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar428._12_4_ = auVar443._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar215._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar215._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar215._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar215._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a78 = packssdw(auVar215,auVar324);
      auVar183._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar183._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar183._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar183._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      local_938 = packssdw(auVar183,auVar60);
      auVar243._0_4_ = auVar363._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar243._4_4_ = auVar363._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar243._8_4_ = auVar363._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar243._12_4_ = auVar363._12_4_ + _UNK_180a2c19c >> 0xe;
      local_978 = packssdw(auVar243,auVar350);
      sVar116 = sVar76 - auVar422._6_2_;
      auVar277._0_4_ = auVar414._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar277._4_4_ = auVar414._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar277._8_4_ = auVar414._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar277._12_4_ = auVar414._12_4_ + _UNK_180a2c19c >> 0xe;
      sVar76 = sVar76 + auVar422._6_2_;
      local_8f8 = packssdw(auVar277,auVar409);
      sVar147 = sVar226 + auVar390._6_2_;
      auVar260._0_4_ = auVar404._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar260._4_4_ = auVar404._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar260._8_4_ = auVar404._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar260._12_4_ = auVar404._12_4_ + _UNK_180a2c19c >> 0xe;
      sVar226 = sVar226 - auVar390._6_2_;
      sVar155 = auVar370._6_2_ + sVar77;
      sVar77 = sVar77 - auVar370._6_2_;
      local_9f8 = packssdw(auVar260,auVar428);
      local_b08 = auVar380._0_2_;
      sStack_b06 = auVar380._2_2_;
      sStack_b04 = auVar380._4_2_;
      sStack_b02 = auVar380._6_2_;
      sStack_b00 = auVar380._8_2_;
      sStack_afe = auVar380._10_2_;
      sStack_afc = auVar380._12_2_;
      sStack_afa = auVar380._14_2_;
      sVar151 = sVar153 - sStack_b02;
      sStack_b02 = sStack_b02 + sVar153;
      local_b18 = auVar340._0_2_;
      sStack_b16 = auVar340._2_2_;
      sStack_b14 = auVar340._4_2_;
      sStack_b12 = auVar340._6_2_;
      sStack_b10 = auVar340._8_2_;
      sStack_b0e = auVar340._10_2_;
      sStack_b0c = auVar340._12_2_;
      sStack_b0a = auVar340._14_2_;
      local_b38 = auVar305._0_2_;
      sStack_b36 = auVar305._2_2_;
      sStack_b34 = auVar305._4_2_;
      sStack_b32 = auVar305._6_2_;
      sStack_b30 = auVar305._8_2_;
      sStack_b2e = auVar305._10_2_;
      sStack_b2c = auVar305._12_2_;
      sStack_b2a = auVar305._14_2_;
      auVar261._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar357 - sStack_b32,sVar116),sVar356 - sStack_b34),
                     CONCAT22(sVar196 - auVar422._4_2_,sVar116)) >> 0x10);
      auVar261._6_2_ = sVar355 - sStack_b36;
      auVar261._4_2_ = sVar400 - auVar422._2_2_;
      auVar261._2_2_ = sVar338 - local_b38;
      auVar261._0_2_ = sVar159 - auVar422._0_2_;
      auVar447._2_2_ = sVar358 - sStack_b30;
      auVar447._0_2_ = sVar86 - auVar422._8_2_;
      auVar447._4_2_ = sVar95 - auVar422._10_2_;
      auVar447._6_2_ = sVar359 - sStack_b2e;
      auVar447._8_2_ = sVar104 - auVar422._12_2_;
      auVar447._10_2_ = sVar360 - sStack_b2c;
      auVar447._12_2_ = sVar113 - auVar422._14_2_;
      auVar447._14_2_ = sVar361 - sStack_b2a;
      auVar290 = pmaddwd(auVar261,_DAT_180a2c3e0);
      auVar317 = pmaddwd(auVar261,_DAT_180a2c400);
      auVar278._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar357 + sStack_b32,sVar76),sVar356 + sStack_b34),
                     CONCAT22(sVar196 + auVar422._4_2_,sVar76)) >> 0x10);
      auVar278._6_2_ = sVar355 + sStack_b36;
      auVar278._4_2_ = sVar400 + auVar422._2_2_;
      auVar278._2_2_ = sVar338 + local_b38;
      auVar278._0_2_ = sVar159 + auVar422._0_2_;
      auVar351._2_2_ = sVar358 + sStack_b30;
      auVar351._0_2_ = sVar86 + auVar422._8_2_;
      auVar351._4_2_ = sVar95 + auVar422._10_2_;
      auVar351._6_2_ = sVar359 + sStack_b2e;
      auVar351._8_2_ = sVar104 + auVar422._12_2_;
      auVar351._10_2_ = sVar360 + sStack_b2c;
      auVar351._12_2_ = sVar113 + auVar422._14_2_;
      auVar351._14_2_ = sVar361 + sStack_b2a;
      auVar244._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar154 - auVar446._6_2_,sVar226),sVar150 - auVar446._4_2_),
                     CONCAT22(sVar225 - auVar390._4_2_,sVar226)) >> 0x10);
      auVar244._6_2_ = sVar146 - auVar446._2_2_;
      auVar244._4_2_ = sVar224 - auVar390._2_2_;
      auVar244._2_2_ = sVar119 - auVar446._0_2_;
      auVar244._0_2_ = sVar199 - auVar390._0_2_;
      auVar297._2_2_ = sVar158 - auVar446._8_2_;
      auVar297._0_2_ = sVar227 - auVar390._8_2_;
      auVar297._4_2_ = sVar228 - auVar390._10_2_;
      auVar297._6_2_ = sVar162 - auVar446._10_2_;
      auVar297._8_2_ = sVar229 - auVar390._12_2_;
      auVar297._10_2_ = sVar166 - auVar446._12_2_;
      auVar297._12_2_ = sVar230 - auVar390._14_2_;
      auVar297._14_2_ = sVar170 - auVar446._14_2_;
      auVar216._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar154 + auVar446._6_2_,sVar147),sVar150 + auVar446._4_2_),
                     CONCAT22(sVar225 + auVar390._4_2_,sVar147)) >> 0x10);
      auVar216._6_2_ = sVar146 + auVar446._2_2_;
      auVar216._4_2_ = sVar224 + auVar390._2_2_;
      auVar216._2_2_ = sVar119 + auVar446._0_2_;
      auVar216._0_2_ = sVar199 + auVar390._0_2_;
      auVar269 = pmaddwd(auVar278,_DAT_180a2c4e0);
      local_d68._2_2_ = sVar158 + auVar446._8_2_;
      local_d68._0_2_ = sVar227 + auVar390._8_2_;
      local_d68._4_2_ = sVar228 + auVar390._10_2_;
      local_d68._6_2_ = sVar162 + auVar446._10_2_;
      local_d68._8_2_ = sVar229 + auVar390._12_2_;
      local_d68._10_2_ = sVar166 + auVar446._12_2_;
      local_d68._12_2_ = sVar230 + auVar390._14_2_;
      local_d68._14_2_ = sVar170 + auVar446._14_2_;
      auVar250 = pmaddwd(auVar351,_DAT_180a2c4e0);
      auVar184._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar184._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar184._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar184._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar137._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar137._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar137._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar137._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar61._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar61._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar61._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar61._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_ac8 = packssdw(auVar137,auVar61);
      auVar250 = pmaddwd(auVar447,_DAT_180a2c3e0);
      auVar269 = pmaddwd(auVar244,_DAT_180a2c460);
      auVar305 = pmaddwd(auVar244,_DAT_180a2c380);
      auVar62._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar62._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar62._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar62._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_9c8 = packssdw(auVar184,auVar62);
      auVar250 = pmaddwd(auVar297,_DAT_180a2c460);
      auVar340 = pmaddwd(auVar297,_DAT_180a2c380);
      auVar138._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar138._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar138._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar138._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar269 = pmaddwd(auVar216,_DAT_180a2c360);
      auVar290 = pmaddwd(auVar216,_DAT_180a2c480);
      auVar63._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar63._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar63._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar63._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a48 = packssdw(auVar138,auVar63);
      auVar185._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar185._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar185._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar185._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar250 = pmaddwd(local_d68,_DAT_180a2c360);
      auVar269 = pmaddwd(local_d68,_DAT_180a2c480);
      auVar64._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar64._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar64._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar64._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_948 = packssdw(auVar185,auVar64);
      auVar217._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar217._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar217._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar217._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar245._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar245._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar245._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar245._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar139._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar139._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar139._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar139._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar298._0_4_ = auVar340._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar298._4_4_ = auVar340._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar298._8_4_ = auVar340._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar298._12_4_ = auVar340._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a68 = packssdw(auVar217,auVar139);
      local_968 = packssdw(auVar245,auVar298);
      auVar250 = pmaddwd(auVar278,_DAT_180a2c300);
      auVar290 = pmaddwd(auVar447,_DAT_180a2c400);
      auVar269 = pmaddwd(auVar351,_DAT_180a2c300);
      auVar246._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar79 - auVar407._6_2_,sVar151),sVar198 - auVar407._4_2_),
                     CONCAT22(sVar149 - sStack_b04,sVar151)) >> 0x10);
      auVar246._6_2_ = sVar402 - auVar407._2_2_;
      auVar246._4_2_ = sVar145 - sStack_b06;
      auVar246._2_2_ = sVar167 - auVar407._0_2_;
      auVar246._0_2_ = sVar118 - local_b08;
      auVar374._2_2_ = sVar88 - auVar407._8_2_;
      auVar374._0_2_ = sVar157 - sStack_b00;
      auVar374._4_2_ = sVar161 - sStack_afe;
      auVar374._6_2_ = sVar97 - auVar407._10_2_;
      auVar374._8_2_ = sVar165 - sStack_afc;
      auVar374._10_2_ = sVar106 - auVar407._12_2_;
      auVar374._12_2_ = sVar169 - sStack_afa;
      auVar374._14_2_ = sVar115 - auVar407._14_2_;
      auVar218._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(auVar407._6_2_ + sVar79,sStack_b02),auVar407._4_2_ + sVar198)
                     ,CONCAT22(sStack_b04 + sVar149,sStack_b02)) >> 0x10);
      auVar218._6_2_ = auVar407._2_2_ + sVar402;
      auVar218._4_2_ = sStack_b06 + sVar145;
      auVar218._2_2_ = auVar407._0_2_ + sVar167;
      auVar218._0_2_ = local_b08 + sVar118;
      auVar279._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar279._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar279._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar279._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar262._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar262._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar262._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar262._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar429._2_2_ = auVar407._8_2_ + sVar88;
      auVar429._0_2_ = sStack_b00 + sVar157;
      auVar429._4_2_ = sStack_afe + sVar161;
      auVar429._6_2_ = auVar407._10_2_ + sVar97;
      auVar429._8_2_ = sStack_afc + sVar165;
      auVar429._10_2_ = auVar407._12_2_ + sVar106;
      auVar429._12_2_ = sStack_afa + sVar169;
      auVar429._14_2_ = auVar407._14_2_ + sVar115;
      auVar448._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar448._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar448._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar448._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      local_9e8 = packssdw(auVar262,auVar448);
      auVar352._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar352._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar352._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar352._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      local_8e8 = packssdw(auVar279,auVar352);
      auVar280._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sStack_b12 + sVar70,sVar155),sStack_b14 + sVar192),
                     CONCAT22(auVar370._4_2_ + sVar197,sVar155)) >> 0x10);
      auVar280._6_2_ = sStack_b16 + sVar395;
      auVar280._4_2_ = auVar370._2_2_ + sVar401;
      auVar280._2_2_ = local_b18 + sVar143;
      auVar280._0_2_ = auVar370._0_2_ + sVar163;
      auVar410._2_2_ = sStack_b10 + sVar81;
      auVar410._0_2_ = auVar370._8_2_ + sVar87;
      auVar410._4_2_ = auVar370._10_2_ + sVar96;
      auVar410._6_2_ = sStack_b0e + sVar90;
      auVar410._8_2_ = auVar370._12_2_ + sVar105;
      auVar410._10_2_ = sStack_b0c + sVar99;
      auVar410._12_2_ = auVar370._14_2_ + sVar114;
      auVar410._14_2_ = sStack_b0a + sVar108;
      auVar269 = pmaddwd(auVar280,_DAT_180a2c4a0);
      auVar263._8_8_ =
           (undefined8)
           (CONCAT64(CONCAT42(CONCAT22(sVar70 - sStack_b12,sVar77),sVar192 - sStack_b14),
                     CONCAT22(sVar197 - auVar370._4_2_,sVar77)) >> 0x10);
      auVar263._6_2_ = sVar395 - sStack_b16;
      auVar263._4_2_ = sVar401 - auVar370._2_2_;
      auVar263._2_2_ = sVar143 - local_b18;
      auVar263._0_2_ = sVar163 - auVar370._0_2_;
      auVar299._2_2_ = sVar81 - sStack_b10;
      auVar299._0_2_ = sVar87 - auVar370._8_2_;
      auVar299._4_2_ = sVar96 - auVar370._10_2_;
      auVar299._6_2_ = sVar90 - sStack_b0e;
      auVar299._8_2_ = sVar105 - auVar370._12_2_;
      auVar299._10_2_ = sVar99 - sStack_b0c;
      auVar299._12_2_ = sVar114 - auVar370._14_2_;
      auVar299._14_2_ = sVar108 - sStack_b0a;
      auVar290 = pmaddwd(auVar263,_DAT_180a2c3a0);
      auVar250 = pmaddwd(auVar410,_DAT_180a2c4a0);
      auVar140._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar140._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar140._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar140._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar186._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar186._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar186._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar186._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar65._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar65._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar65._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar65._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a88 = packssdw(auVar140,auVar65);
      auVar250 = pmaddwd(auVar299,_DAT_180a2c3a0);
      auVar269 = pmaddwd(auVar246,_DAT_180a2c420);
      auVar317 = pmaddwd(auVar246,_DAT_180a2c3c0);
      auVar66._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar66._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar66._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar66._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_988 = packssdw(auVar186,auVar66);
      auVar250 = pmaddwd(auVar374,_DAT_180a2c420);
      auVar290 = pmaddwd(auVar218,_DAT_180a2c320);
      auVar305 = pmaddwd(auVar218,_DAT_180a2c4c0);
      auVar340 = pmaddwd(auVar374,_DAT_180a2c3c0);
      auVar141._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar141._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar141._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar141._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar247._0_4_ = auVar317._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar247._4_4_ = auVar317._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar247._8_4_ = auVar317._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar247._12_4_ = auVar317._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar67._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar67._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar67._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar67._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a08 = packssdw(auVar141,auVar67);
      auVar187._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar187._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar187._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar187._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar250 = pmaddwd(auVar429,_DAT_180a2c320);
      auVar269 = pmaddwd(auVar429,_DAT_180a2c4c0);
      auVar219._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar219._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar219._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar219._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar68._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar68._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar68._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar68._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar430._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar430._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar430._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar430._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      local_908 = packssdw(auVar187,auVar68);
      local_aa8 = packssdw(auVar219,auVar430);
      auVar250 = pmaddwd(auVar263,_DAT_180a2c440);
      pauVar25 = (undefined1 (*) [16])
                 (((longlong)local_8d8 - (longlong)param_2) + (longlong)puVar29);
      auVar269 = pmaddwd(auVar280,_DAT_180a2c340);
      pauVar23 = &local_ab8;
      auVar290 = pmaddwd(auVar299,_DAT_180a2c440);
      auVar305 = pmaddwd(auVar410,_DAT_180a2c340);
      auVar375._0_4_ = auVar340._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar375._4_4_ = auVar340._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar375._8_4_ = auVar340._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar375._12_4_ = auVar340._12_4_ + _UNK_180a2c19c >> 0xe;
      lVar26 = 4;
      local_9a8 = packssdw(auVar247,auVar375);
      auVar264._0_4_ = auVar250._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar264._4_4_ = auVar250._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar264._8_4_ = auVar250._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar264._12_4_ = auVar250._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar281._0_4_ = auVar269._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar281._4_4_ = auVar269._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar281._8_4_ = auVar269._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar281._12_4_ = auVar269._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar300._0_4_ = auVar290._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar300._4_4_ = auVar290._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar300._8_4_ = auVar290._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar300._12_4_ = auVar290._12_4_ + _UNK_180a2c19c >> 0xe;
      auVar411._0_4_ = auVar305._0_4_ + _DAT_180a2c190 >> 0xe;
      auVar411._4_4_ = auVar305._4_4_ + _UNK_180a2c194 >> 0xe;
      auVar411._8_4_ = auVar305._8_4_ + _UNK_180a2c198 >> 0xe;
      auVar411._12_4_ = auVar305._12_4_ + _UNK_180a2c19c >> 0xe;
      local_a28 = packssdw(auVar264,auVar300);
      local_928 = packssdw(auVar281,auVar411);
      puVar22 = puVar29;
      do {
        auVar250 = pauVar23[-2];
        auVar269 = *pauVar23;
        sVar116 = *(short *)pauVar23[-1];
        sVar143 = *(short *)(pauVar23[-1] + 2);
        sVar147 = *(short *)(pauVar23[-1] + 4);
        sVar151 = *(short *)(pauVar23[-1] + 6);
        sVar114 = auVar250._6_2_;
        auVar328._0_12_ = auVar250._0_12_;
        auVar328._12_2_ = sVar114;
        auVar328._14_2_ = sVar151;
        auVar327._12_4_ = auVar328._12_4_;
        auVar327._0_10_ = auVar250._0_10_;
        auVar327._10_2_ = sVar147;
        sVar113 = auVar250._4_2_;
        auVar326._10_6_ = auVar327._10_6_;
        auVar326._0_8_ = auVar250._0_8_;
        auVar326._8_2_ = sVar113;
        auVar10._4_8_ = auVar326._8_8_;
        auVar10._2_2_ = sVar143;
        sVar111 = auVar250._2_2_;
        auVar10._0_2_ = sVar111;
        sVar110 = auVar250._0_2_;
        auVar325._0_4_ = CONCAT22(sVar116,sVar110);
        auVar325._4_12_ = auVar10;
        sVar155 = *(short *)pauVar23[1];
        sVar159 = *(short *)(pauVar23[1] + 2);
        sVar163 = *(short *)(pauVar23[1] + 4);
        sVar167 = *(short *)(pauVar23[1] + 6);
        sVar87 = auVar269._6_2_;
        auVar222._0_12_ = auVar269._0_12_;
        auVar222._12_2_ = sVar87;
        auVar222._14_2_ = sVar167;
        auVar221._12_4_ = auVar222._12_4_;
        auVar221._0_10_ = auVar269._0_10_;
        auVar221._10_2_ = sVar163;
        sVar86 = auVar269._4_2_;
        auVar220._10_6_ = auVar221._10_6_;
        auVar220._0_8_ = auVar269._0_8_;
        auVar220._8_2_ = sVar86;
        auVar11._4_8_ = auVar220._8_8_;
        auVar11._2_2_ = sVar159;
        sVar84 = auVar269._2_2_;
        auVar11._0_2_ = sVar84;
        sVar83 = auVar269._0_2_;
        sVar378 = *(short *)(pauVar23[1] + 8);
        sVar395 = *(short *)(pauVar23[1] + 10);
        sVar396 = *(short *)(pauVar23[1] + 0xc);
        sVar397 = *(short *)(pauVar23[1] + 0xe);
        sVar92 = auVar269._8_2_;
        sVar93 = auVar269._10_2_;
        auVar249._0_8_ = CONCAT26(sVar395,CONCAT24(sVar93,CONCAT22(sVar378,sVar92)));
        sVar95 = auVar269._12_2_;
        auVar249._8_2_ = sVar95;
        auVar249._10_2_ = sVar396;
        sVar96 = auVar269._14_2_;
        auVar265._12_2_ = sVar96;
        auVar265._0_12_ = auVar249;
        auVar265._14_2_ = sVar397;
        sVar399 = *(short *)(pauVar23[-1] + 8);
        sVar400 = *(short *)(pauVar23[-1] + 10);
        sVar401 = *(short *)(pauVar23[-1] + 0xc);
        sVar402 = *(short *)(pauVar23[-1] + 0xe);
        sVar106 = auVar250._8_2_;
        sVar107 = auVar250._10_2_;
        auVar302._0_8_ = CONCAT26(sVar400,CONCAT24(sVar107,CONCAT22(sVar399,sVar106)));
        sVar108 = auVar250._12_2_;
        auVar302._8_2_ = sVar108;
        auVar302._10_2_ = sVar401;
        sVar109 = auVar250._14_2_;
        auVar312._12_2_ = sVar109;
        auVar312._0_12_ = auVar302;
        auVar312._14_2_ = sVar402;
        auVar250 = pauVar23[2];
        auVar269 = pauVar23[4];
        sVar171 = *(short *)pauVar23[3];
        sVar192 = *(short *)(pauVar23[3] + 2);
        sVar193 = *(short *)(pauVar23[3] + 4);
        sVar194 = *(short *)(pauVar23[3] + 6);
        sVar100 = auVar250._6_2_;
        auVar285._0_12_ = auVar250._0_12_;
        auVar285._12_2_ = sVar100;
        auVar285._14_2_ = sVar194;
        auVar284._12_4_ = auVar285._12_4_;
        auVar284._0_10_ = auVar250._0_10_;
        auVar284._10_2_ = sVar193;
        sVar99 = auVar250._4_2_;
        auVar283._10_6_ = auVar284._10_6_;
        auVar283._0_8_ = auVar250._0_8_;
        auVar283._8_2_ = sVar99;
        auVar12._4_8_ = auVar283._8_8_;
        auVar12._2_2_ = sVar192;
        sVar98 = auVar250._2_2_;
        auVar12._0_2_ = sVar98;
        sVar97 = auVar250._0_2_;
        auVar282._0_4_ = CONCAT22(sVar171,sVar97);
        auVar282._4_12_ = auVar12;
        sVar195 = *(short *)pauVar23[5];
        sVar196 = *(short *)(pauVar23[5] + 2);
        sVar197 = *(short *)(pauVar23[5] + 4);
        sVar198 = *(short *)(pauVar23[5] + 6);
        sVar82 = auVar269._6_2_;
        auVar190._0_12_ = auVar269._0_12_;
        auVar190._12_2_ = sVar82;
        auVar190._14_2_ = sVar198;
        auVar189._12_4_ = auVar190._12_4_;
        auVar189._0_10_ = auVar269._0_10_;
        auVar189._10_2_ = sVar197;
        sVar81 = auVar269._4_2_;
        auVar188._10_6_ = auVar189._10_6_;
        auVar188._0_8_ = auVar269._0_8_;
        auVar188._8_2_ = sVar81;
        auVar13._4_8_ = auVar188._8_8_;
        auVar13._2_2_ = sVar196;
        sVar80 = auVar269._2_2_;
        auVar13._0_2_ = sVar80;
        sVar77 = auVar269._0_2_;
        sVar70 = *(short *)(pauVar23[5] + 8);
        sVar71 = *(short *)(pauVar23[5] + 10);
        sVar73 = *(short *)(pauVar23[5] + 0xc);
        sVar74 = *(short *)(pauVar23[5] + 0xe);
        sVar88 = auVar269._8_2_;
        sVar89 = auVar269._10_2_;
        auVar231._0_8_ = CONCAT26(sVar71,CONCAT24(sVar89,CONCAT22(sVar70,sVar88)));
        sVar90 = auVar269._12_2_;
        auVar231._8_2_ = sVar90;
        auVar231._10_2_ = sVar73;
        sVar91 = auVar269._14_2_;
        auVar248._12_2_ = sVar91;
        auVar248._0_12_ = auVar231;
        auVar248._14_2_ = sVar74;
        sVar76 = *(short *)(pauVar23[3] + 8);
        sVar78 = *(short *)(pauVar23[3] + 10);
        sVar79 = *(short *)(pauVar23[3] + 0xc);
        sVar72 = *(short *)(pauVar23[3] + 0xe);
        sVar101 = auVar250._8_2_;
        sVar102 = auVar250._10_2_;
        auVar287._0_8_ = CONCAT26(sVar78,CONCAT24(sVar102,CONCAT22(sVar76,sVar101)));
        sVar104 = auVar250._12_2_;
        auVar287._8_2_ = sVar104;
        auVar287._10_2_ = sVar79;
        sVar105 = auVar250._14_2_;
        auVar301._12_2_ = sVar105;
        auVar301._0_12_ = auVar287;
        auVar301._14_2_ = sVar72;
        auVar353._0_8_ = auVar325._0_8_;
        auVar353._8_4_ = auVar10._0_4_;
        auVar353._12_4_ = auVar11._0_4_;
        auVar376._8_4_ = (int)((ulonglong)auVar302._0_8_ >> 0x20);
        auVar376._0_8_ = auVar302._0_8_;
        auVar376._12_4_ = (int)((ulonglong)auVar249._0_8_ >> 0x20);
        auVar69._0_8_ = auVar282._0_8_;
        auVar69._8_4_ = auVar12._0_4_;
        auVar69._12_4_ = auVar13._0_4_;
        auVar142._8_4_ = (int)((ulonglong)auVar287._0_8_ >> 0x20);
        auVar142._0_8_ = auVar287._0_8_;
        auVar142._12_4_ = (int)((ulonglong)auVar231._0_8_ >> 0x20);
        if (lVar28 == 0) {
          auVar191._0_2_ = sVar110 + (ushort)(0 < sVar110) + _DAT_180a2c2f0;
          auVar191._2_2_ = sVar116 + (ushort)(0 < sVar116) + _UNK_180a2c2f2;
          auVar191._4_2_ = sVar83 + (ushort)(0 < sVar83) + _UNK_180a2c2f4;
          auVar191._6_2_ = sVar155 + (ushort)(0 < sVar155) + _UNK_180a2c2f6;
          auVar191._8_2_ = sVar97 + (ushort)(0 < sVar97) + _UNK_180a2c2f8;
          auVar191._10_2_ = sVar171 + (ushort)(0 < sVar171) + _UNK_180a2c2fa;
          auVar191._12_2_ = sVar77 + (ushort)(0 < sVar77) + _UNK_180a2c2fc;
          auVar191._14_2_ = sVar195 + (ushort)(0 < sVar195) + _UNK_180a2c2fe;
          auVar250 = psraw(auVar191,2);
          *pauVar25 = auVar250;
          auVar354._0_2_ = sVar111 + (ushort)(0 < sVar111) + _DAT_180a2c2f0;
          auVar354._2_2_ = sVar143 + (ushort)(0 < sVar143) + _UNK_180a2c2f2;
          auVar354._4_2_ = sVar84 + (ushort)(0 < sVar84) + _UNK_180a2c2f4;
          auVar354._6_2_ = sVar159 + (ushort)(0 < sVar159) + _UNK_180a2c2f6;
          auVar354._8_2_ = sVar98 + (ushort)(0 < sVar98) + _UNK_180a2c2f8;
          auVar354._10_2_ = sVar192 + (ushort)(0 < sVar192) + _UNK_180a2c2fa;
          auVar354._12_2_ = sVar80 + (ushort)(0 < sVar80) + _UNK_180a2c2fc;
          auVar354._14_2_ = sVar196 + (ushort)(0 < sVar196) + _UNK_180a2c2fe;
          auVar269 = psraw(auVar354,2);
          auVar223._0_2_ = sVar113 + (ushort)(0 < sVar113) + _DAT_180a2c2f0;
          auVar223._2_2_ = sVar147 + (ushort)(0 < sVar147) + _UNK_180a2c2f2;
          auVar223._4_2_ = sVar86 + (ushort)(0 < sVar86) + _UNK_180a2c2f4;
          auVar223._6_2_ = sVar163 + (ushort)(0 < sVar163) + _UNK_180a2c2f6;
          auVar223._8_2_ = sVar99 + (ushort)(0 < sVar99) + _UNK_180a2c2f8;
          auVar223._10_2_ = sVar193 + (ushort)(0 < sVar193) + _UNK_180a2c2fa;
          auVar223._12_2_ = sVar81 + (ushort)(0 < sVar81) + _UNK_180a2c2fc;
          auVar223._14_2_ = sVar197 + (ushort)(0 < sVar197) + _UNK_180a2c2fe;
          auVar250 = psraw(auVar223,2);
          pauVar25[4] = auVar269;
          pauVar25[8] = auVar250;
          auVar329._0_2_ = sVar114 + (ushort)(0 < sVar114) + _DAT_180a2c2f0;
          auVar329._2_2_ = sVar151 + (ushort)(0 < sVar151) + _UNK_180a2c2f2;
          auVar329._4_2_ = sVar87 + (ushort)(0 < sVar87) + _UNK_180a2c2f4;
          auVar329._6_2_ = sVar167 + (ushort)(0 < sVar167) + _UNK_180a2c2f6;
          auVar329._8_2_ = sVar100 + (ushort)(0 < sVar100) + _UNK_180a2c2f8;
          auVar329._10_2_ = sVar194 + (ushort)(0 < sVar194) + _UNK_180a2c2fa;
          auVar329._12_2_ = sVar82 + (ushort)(0 < sVar82) + _UNK_180a2c2fc;
          auVar329._14_2_ = sVar198 + (ushort)(0 < sVar198) + _UNK_180a2c2fe;
          auVar269 = psraw(auVar329,2);
          auVar266._0_2_ = sVar106 + (ushort)(0 < sVar106) + _DAT_180a2c2f0;
          auVar266._2_2_ = sVar399 + (ushort)(0 < sVar399) + _UNK_180a2c2f2;
          auVar266._4_2_ = sVar92 + (ushort)(0 < sVar92) + _UNK_180a2c2f4;
          auVar266._6_2_ = sVar378 + (ushort)(0 < sVar378) + _UNK_180a2c2f6;
          auVar266._8_2_ = sVar101 + (ushort)(0 < sVar101) + _UNK_180a2c2f8;
          auVar266._10_2_ = sVar76 + (ushort)(0 < sVar76) + _UNK_180a2c2fa;
          auVar266._12_2_ = sVar88 + (ushort)(0 < sVar88) + _UNK_180a2c2fc;
          auVar266._14_2_ = sVar70 + (ushort)(0 < sVar70) + _UNK_180a2c2fe;
          auVar250 = psraw(auVar266,2);
          pauVar25[0xc] = auVar269;
          auVar377._0_2_ = sVar107 + (ushort)(0 < sVar107) + _DAT_180a2c2f0;
          auVar377._2_2_ = sVar400 + (ushort)(0 < sVar400) + _UNK_180a2c2f2;
          auVar377._4_2_ = sVar93 + (ushort)(0 < sVar93) + _UNK_180a2c2f4;
          auVar377._6_2_ = sVar395 + (ushort)(0 < sVar395) + _UNK_180a2c2f6;
          auVar377._8_2_ = sVar102 + (ushort)(0 < sVar102) + _UNK_180a2c2f8;
          auVar377._10_2_ = sVar78 + (ushort)(0 < sVar78) + _UNK_180a2c2fa;
          auVar377._12_2_ = sVar89 + (ushort)(0 < sVar89) + _UNK_180a2c2fc;
          auVar377._14_2_ = sVar71 + (ushort)(0 < sVar71) + _UNK_180a2c2fe;
          pauVar25[0x10] = auVar250;
          auVar250 = psraw(auVar377,2);
          pauVar25[0x14] = auVar250;
          auVar286._0_2_ = sVar108 + (ushort)(0 < sVar108) + _DAT_180a2c2f0;
          auVar286._2_2_ = sVar401 + (ushort)(0 < sVar401) + _UNK_180a2c2f2;
          auVar286._4_2_ = sVar95 + (ushort)(0 < sVar95) + _UNK_180a2c2f4;
          auVar286._6_2_ = sVar396 + (ushort)(0 < sVar396) + _UNK_180a2c2f6;
          auVar286._8_2_ = sVar104 + (ushort)(0 < sVar104) + _UNK_180a2c2f8;
          auVar286._10_2_ = sVar79 + (ushort)(0 < sVar79) + _UNK_180a2c2fa;
          auVar286._12_2_ = sVar90 + (ushort)(0 < sVar90) + _UNK_180a2c2fc;
          auVar286._14_2_ = sVar73 + (ushort)(0 < sVar73) + _UNK_180a2c2fe;
          auVar250 = psraw(auVar286,2);
          pauVar25[0x18] = auVar250;
          auVar313._0_2_ = sVar109 + (ushort)(0 < sVar109) + _DAT_180a2c2f0;
          auVar313._2_2_ = sVar402 + (ushort)(0 < sVar402) + _UNK_180a2c2f2;
          auVar313._4_2_ = sVar96 + (ushort)(0 < sVar96) + _UNK_180a2c2f4;
          auVar313._6_2_ = sVar397 + (ushort)(0 < sVar397) + _UNK_180a2c2f6;
          auVar313._8_2_ = sVar105 + (ushort)(0 < sVar105) + _UNK_180a2c2f8;
          auVar313._10_2_ = sVar72 + (ushort)(0 < sVar72) + _UNK_180a2c2fa;
          auVar313._12_2_ = sVar91 + (ushort)(0 < sVar91) + _UNK_180a2c2fc;
          auVar313._14_2_ = sVar74 + (ushort)(0 < sVar74) + _UNK_180a2c2fe;
          auVar250 = psraw(auVar313,2);
          pauVar25[0x1c] = auVar250;
          pauVar25 = pauVar25 + 1;
        }
        else {
          *puVar22 = CONCAT44(CONCAT22(sVar155,sVar83),auVar325._0_4_);
          puVar22[1] = CONCAT44(CONCAT22(sVar195,sVar77),auVar282._0_4_);
          puVar22[8] = auVar353._8_8_;
          puVar22[9] = auVar69._8_8_;
          *(int *)(puVar22 + 0x10) = auVar326._8_4_;
          *(int *)((longlong)puVar22 + 0x84) = auVar220._8_4_;
          *(int *)(puVar22 + 0x11) = auVar283._8_4_;
          *(int *)((longlong)puVar22 + 0x8c) = auVar188._8_4_;
          *(undefined4 *)(puVar22 + 0x18) = auVar327._12_4_;
          *(undefined4 *)((longlong)puVar22 + 0xc4) = auVar221._12_4_;
          *(undefined4 *)(puVar22 + 0x19) = auVar284._12_4_;
          *(undefined4 *)((longlong)puVar22 + 0xcc) = auVar189._12_4_;
          puVar22[0x20] = CONCAT44(CONCAT22(sVar378,sVar92),CONCAT22(sVar399,sVar106));
          puVar22[0x21] = CONCAT44(CONCAT22(sVar70,sVar88),CONCAT22(sVar76,sVar101));
          puVar22[0x28] = auVar376._8_8_;
          puVar22[0x29] = auVar142._8_8_;
          *(int *)(puVar22 + 0x30) = auVar302._8_4_;
          *(int *)((longlong)puVar22 + 0x184) = auVar249._8_4_;
          *(int *)(puVar22 + 0x31) = auVar287._8_4_;
          *(int *)((longlong)puVar22 + 0x18c) = auVar231._8_4_;
          *(int *)(puVar22 + 0x38) = auVar312._12_4_;
          *(int *)((longlong)puVar22 + 0x1c4) = auVar265._12_4_;
          *(int *)(puVar22 + 0x39) = auVar301._12_4_;
          *(int *)((longlong)puVar22 + 0x1cc) = auVar248._12_4_;
          puVar22 = puVar22 + 2;
        }
        pauVar23 = pauVar23 + 8;
        lVar26 = lVar26 + -1;
      } while (lVar26 != 0);
      psVar30 = psVar30 + 8;
      puVar29 = puVar29 + 0x40;
      lVar27 = lVar27 + -1;
      local_c68._8_8_ =
           (undefined8)
           (CONCAT28(sVar112,CONCAT26(sVar103,CONCAT24(sVar94,CONCAT22(sVar85,sVar75)))) >> 0x10);
      local_c68._0_8_ = lVar27;
    } while (lVar27 != 0);
    lVar28 = lVar28 + 1;
    local_b40 = local_b40 + -1;
  } while (local_b40 != 0);
  return;
}



