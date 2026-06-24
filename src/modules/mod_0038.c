/* Module 38: address range 0x18030f380 .. 0x180311240 */
/* 8 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* water_sim_init_passes @ 0x18030f380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void water_sim_init_passes(longlong param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  char **ppcVar6;
  uint uVar7;
  char *_Src;
  undefined1 auStack_288 [32];
  uint local_268;
  longlong *local_260;
  longlong *local_258;
  undefined8 local_250;
  undefined **local_248;
  char *local_240;
  undefined4 local_238;
  char local_230 [40];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8 [2];
  char local_1f0 [136];
  undefined **local_168;
  char *local_160;
  undefined4 local_158 [2];
  char local_150 [136];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_250 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  local_268 = 0;
  if ((*(char *)(*DAT_180d91cf0 + 0x93c) == '\0') || (*(char *)(param_1 + 0x810698) == '\0')) {
    local_208 = rglConstString<128>::vftable;
    local_200 = local_1f0;
    local_1f0[0] = '\0';
    local_1f8[0] = 0x10;
    strcpy_s(local_1f0,0x80,"water_simulation");
    uVar7 = 2;
    puVar2 = local_1f8;
    ppcVar6 = &local_200;
  }
  else {
    local_168 = rglConstString<128>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158[0] = 0x16;
    strcpy_s(local_150,0x80,"water_simulation_macro");
    uVar7 = 1;
    puVar2 = local_158;
    ppcVar6 = &local_160;
  }
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = *puVar2;
  _Src = "";
  if (*ppcVar6 != (char *)0x0) {
    _Src = *ppcVar6;
  }
  local_268 = uVar7;
  strcpy_s(local_b0,0x80,_Src);
  if ((uVar7 & 2) != 0) {
    uVar7 = uVar7 & 0xfffffffd;
    local_208 = rglString_base::vftable;
    local_268 = uVar7;
  }
  if ((uVar7 & 1) != 0) {
    uVar7 = uVar7 & 0xfffffffe;
    local_168 = rglString_base::vftable;
    local_268 = uVar7;
  }
  plVar3 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_260,&local_c8,1);
  plVar3 = (longlong *)*plVar3;
  if (local_260 != (longlong *)0x0) {
    (**(code **)(*local_260 + 0x38))();
  }
  if (plVar3 != (longlong *)0x0) {
    local_258 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_258 = *(longlong **)(param_1 + 0x108);
  *(longlong **)(param_1 + 0x108) = plVar3;
  if (local_258 != (longlong *)0x0) {
    (**(code **)(*local_258 + 0x38))();
  }
  uVar4 = water_sim_set_low_resolution(plVar3,"h0_pass");
  *(undefined8 *)(param_1 + 0x118) = uVar4;
  uVar4 = water_sim_set_low_resolution(plVar3,"ht_pass");
  *(undefined8 *)(param_1 + 0x120) = uVar4;
  uVar4 = water_sim_set_low_resolution(plVar3,"transpose_fft");
  *(undefined8 *)(param_1 + 0x130) = uVar4;
  uVar4 = water_sim_set_low_resolution(plVar3,"fft_pass");
  *(undefined8 *)(param_1 + 0x128) = uVar4;
  uVar4 = water_sim_set_low_resolution(plVar3,"disp_gen");
  *(undefined8 *)(param_1 + 0x138) = uVar4;
  uVar4 = water_sim_set_low_resolution(plVar3,"grad_fold_gen");
  *(undefined8 *)(param_1 + 0x140) = uVar4;
  uVar4 = water_sim_set_low_resolution(plVar3,"mip_gen");
  *(undefined8 *)(param_1 + 0x150) = uVar4;
  uVar4 = water_sim_set_low_resolution(plVar3,"blur_foam");
  *(undefined8 *)(param_1 + 0x158) = uVar4;
  if (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0') {
    local_248 = rglConstString<32>::vftable;
    local_240 = local_230;
    local_230[0] = '\0';
    local_238 = 0xf;
    strcpy_s(local_230,0x20,"grad_fold_clear");
    uVar7 = uVar7 | 4;
    local_268 = uVar7;
    lVar5 = shader_parse_flag(plVar3,&local_248,0);
    if (lVar5 != 0) {
      bVar1 = true;
      goto LAB_18030f6cb;
    }
  }
  bVar1 = false;
LAB_18030f6cb:
  if ((uVar7 & 4) != 0) {
    local_268 = uVar7 & 0xfffffffb;
    local_248 = rglString_base::vftable;
  }
  if (bVar1) {
    uVar4 = water_sim_set_low_resolution(*(undefined8 *)(param_1 + 0x108),"grad_fold_clear");
    *(undefined8 *)(param_1 + 0x148) = uVar4;
    uVar4 = water_sim_set_low_resolution(*(undefined8 *)(param_1 + 0x108),
                          "calculate_water_scattering_transmittance");
    *(undefined8 *)(param_1 + 0x160) = uVar4;
  }
  return;
}




/* FUN_18030f760 @ 0x18030f760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18030f760(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 auStackY_588 [32];
  undefined8 local_548;
  undefined8 local_540;
  undefined8 local_538;
  undefined8 local_530;
  undefined8 local_528;
  undefined8 local_520;
  undefined8 local_518;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 local_4f0;
  undefined1 local_4e8 [16];
  undefined8 local_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  undefined1 local_4b0 [88];
  undefined8 local_458;
  undefined1 local_450 [1040];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_588;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_548 = 0;
  local_540 = 0;
  local_538 = 0;
  local_530 = 0;
  local_528 = 0;
  local_520 = 0;
  local_518 = 0;
  local_510 = 0;
  local_508 = 0;
  local_500 = 0;
  local_4f8 = 0;
  local_4f0 = 0;
  _eh_vector_constructor_iterator_(local_4e8,8,2,ptr_holder_init_null,refcounted_release);
  local_4d8 = 0;
  local_4d0 = 0;
  local_4c8 = 0;
  local_4c0 = 0;
  local_4b8 = 0;
  memset(local_4b0,0,0x58);
  local_458 = 0;
  memset(local_450,0,0x410);
  FUN_1802851b0(param_1 + 0x78,&local_548);
  FUN_180283b40(&local_548);
  for (plVar2 = (longlong *)(param_1 + 0x8106c0); plVar2 != (longlong *)(param_1 + 0x810740);
      plVar2 = plVar2 + 1) {
    plVar1 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}




/* FUN_18030f8e0 @ 0x18030f8e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18030f8e0(undefined8 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong lVar22;
  uint *puVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  uint local_218 [4];
  longlong local_208;
  undefined4 local_168;
  undefined4 local_164;
  uint local_160 [10];
  float local_138 [5];
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)local_218;
  uVar21 = (ulonglong)(int)param_2;
  if ((int)param_2 < param_3) {
    lVar22 = uVar21 * 0x30 + 0x18;
    local_218[0] = param_2;
    do {
      iVar17 = (int)uVar21;
      iVar14 = *(int *)*param_1;
      lVar16 = (longlong)(iVar14 + *(int *)param_1[1]);
      uVar21 = (ulonglong)(uint)(iVar17 >> 0x1f) << 0x20 | uVar21 & 0xffffffff;
      iVar8 = *(int *)param_1[1] / 2;
      iVar19 = (int)((longlong)uVar21 % lVar16) - iVar8;
      iVar8 = (int)((longlong)uVar21 / lVar16) - iVar8;
      auVar25._0_4_ = *(float *)param_1[2];
      iVar18 = ((iVar14 + iVar8 % iVar14) % iVar14) * iVar14;
      iVar12 = (iVar14 + iVar19 % iVar14) % iVar14;
      lVar16 = *(longlong *)param_1[3];
      lVar11 = (longlong)(iVar18 + iVar12);
      local_138[4] = (float)iVar19 * auVar25._0_4_ + *(float *)(lVar16 + lVar11 * 0x10);
      fStack_124 = (float)iVar8 * auVar25._0_4_ + *(float *)(lVar16 + 4 + lVar11 * 0x10);
      fStack_120 = *(float *)(lVar16 + 8 + lVar11 * 0x10);
      iVar13 = (iVar14 + (iVar19 + 1) % iVar14) % iVar14;
      local_f8 = (float)(iVar19 + 1) * auVar25._0_4_;
      lVar11 = (longlong)(iVar18 + iVar13);
      uStack_11c = 0x7f7fffff;
      local_118 = local_f8 + *(float *)(lVar16 + lVar11 * 0x10);
      fStack_114 = (float)iVar8 * auVar25._0_4_ + *(float *)(lVar16 + 4 + lVar11 * 0x10);
      fStack_110 = *(float *)(lVar16 + 8 + lVar11 * 0x10);
      uVar7 = iVar17 * 5;
      uStack_10c = 0x7f7fffff;
      fStack_f4 = (float)(iVar8 + 1) * auVar25._0_4_;
      iVar14 = ((iVar14 + (iVar8 + 1) % iVar14) % iVar14) * iVar14;
      lVar11 = (longlong)(iVar12 + iVar14);
      uVar9 = uVar7 + 2;
      local_108 = (float)iVar19 * auVar25._0_4_ + *(float *)(lVar16 + lVar11 * 0x10);
      fStack_104 = fStack_f4 + *(float *)(lVar16 + 4 + lVar11 * 0x10);
      fStack_100 = *(float *)(lVar16 + 8 + lVar11 * 0x10);
      lVar11 = (longlong)(iVar13 + iVar14);
      fStack_f0 = *(float *)(lVar16 + 8 + lVar11 * 0x10);
      local_f8 = local_f8 + *(float *)(lVar16 + lVar11 * 0x10);
      fStack_f4 = fStack_f4 + *(float *)(lVar16 + 4 + lVar11 * 0x10);
      uVar20 = uVar7 + 1;
      uStack_fc = 0x7f7fffff;
      local_138[2] = (fStack_110 + fStack_120 + fStack_100 + fStack_f0) * DAT_180b26b00;
      local_138[0] = (local_138[4] + local_118 + local_108 + local_f8) * DAT_180b26b00;
      local_138[1] = (fStack_124 + fStack_114 + fStack_104 + fStack_f4) * DAT_180b26b00;
      uStack_ec = 0x7f7fffff;
      pfVar10 = (float *)(*(longlong *)(param_1[4] + 0x688) + (ulonglong)uVar7 * 0x10);
      *pfVar10 = local_138[0];
      pfVar10[1] = local_138[1];
      pfVar10[2] = local_138[2];
      pfVar10[3] = 3.4028235e+38;
      local_138[3] = 3.4028235e+38;
      pfVar10 = (float *)(*(longlong *)(param_1[4] + 0x688) + (ulonglong)uVar20 * 0x10);
      *pfVar10 = local_138[4];
      pfVar10[1] = fStack_124;
      pfVar10[2] = fStack_120;
      pfVar10[3] = 3.4028235e+38;
      uVar15 = uVar7 + 3;
      uVar1 = uVar7 + 4;
      puVar23 = local_160;
      pfVar10 = (float *)(*(longlong *)(param_1[4] + 0x688) + (ulonglong)uVar9 * 0x10);
      *pfVar10 = local_118;
      pfVar10[1] = fStack_114;
      pfVar10[2] = fStack_110;
      pfVar10[3] = 3.4028235e+38;
      local_208 = 4;
      pfVar10 = (float *)(*(longlong *)(param_1[4] + 0x688) + (ulonglong)uVar15 * 0x10);
      *pfVar10 = local_108;
      pfVar10[1] = fStack_104;
      pfVar10[2] = fStack_100;
      pfVar10[3] = 3.4028235e+38;
      pfVar10 = (float *)(*(longlong *)(param_1[4] + 0x688) + (ulonglong)uVar1 * 0x10);
      *pfVar10 = local_f8;
      pfVar10[1] = fStack_f4;
      pfVar10[2] = fStack_f0;
      pfVar10[3] = 3.4028235e+38;
      lVar16 = *(longlong *)(param_1[4] + 0x690);
      *(ulonglong *)(lVar16 + -0x18 + lVar22) = CONCAT44(uVar20,uVar7) & 0xfffff000fffff;
      *(uint *)(lVar16 + -0x10 + lVar22) = uVar9 & 0xfffff;
      lVar16 = *(longlong *)(param_1[4] + 0x690);
      *(ulonglong *)(lVar16 + -0xc + lVar22) = CONCAT44(uVar9,uVar7) & 0xfffff000fffff;
      *(uint *)(lVar16 + -4 + lVar22) = uVar1 & 0xfffff;
      lVar16 = *(longlong *)(param_1[4] + 0x690);
      *(ulonglong *)(lVar16 + lVar22) = CONCAT44(uVar1,uVar7) & 0xfffff000fffff;
      *(uint *)(lVar16 + 8 + lVar22) = uVar15 & 0xfffff;
      lVar16 = *(longlong *)(param_1[4] + 0x690);
      *(ulonglong *)(lVar16 + 0xc + lVar22) = CONCAT44(uVar15,uVar7) & 0xfffff000fffff;
      *(uint *)(lVar16 + 0x14 + lVar22) = uVar20 & 0xfffff;
      iVar17 = iVar17 * 4;
      do {
        local_168 = 0;
        local_164 = 1;
        local_160[0] = 2;
        local_160[1] = 0;
        local_160[2] = 2;
        local_160[3] = 4;
        local_160[4] = 0;
        local_160[5] = 4;
        local_160[6] = 3;
        local_160[7] = 0;
        local_160[8] = 3;
        local_160[9] = 1;
        fVar3 = local_138[(ulonglong)(puVar23[-1] & 0xfffff) * 4 + 1];
        auVar25._0_4_ = local_138[(ulonglong)(puVar23[-2] & 0xfffff) * 4 + 1];
        auVar26._0_4_ = local_138[(ulonglong)(*puVar23 & 0xfffff) * 4 + 1];
        auVar27._0_4_ = fVar3;
        if (auVar25._0_4_ < fVar3) {
          auVar27._0_4_ = auVar25._0_4_;
        }
        auVar24._0_4_ = local_138[(ulonglong)(puVar23[-1] & 0xfffff) * 4];
        if (auVar26._0_4_ <= auVar27._0_4_) {
          auVar27._0_4_ = auVar26._0_4_;
        }
        fVar4 = local_138[(ulonglong)(puVar23[-2] & 0xfffff) * 4];
        fVar5 = local_138[(ulonglong)(*puVar23 & 0xfffff) * 4];
        fVar6 = auVar24._0_4_;
        if (fVar4 < auVar24._0_4_) {
          fVar6 = fVar4;
        }
        if (fVar5 <= fVar6) {
          fVar6 = fVar5;
        }
        if (auVar25._0_4_ <= fVar3) {
          if (fVar3 <= auVar26._0_4_) {
            fVar3 = auVar26._0_4_;
          }
        }
        else {
          fVar3 = auVar26._0_4_;
          if (auVar26._0_4_ <= auVar25._0_4_) {
            fVar3 = auVar25._0_4_;
          }
        }
        if (fVar4 <= auVar24._0_4_) {
          fVar4 = auVar24._0_4_;
        }
        pfVar10 = (float *)param_1[5];
        if (fVar4 <= fVar5) {
          fVar4 = fVar5;
        }
        auVar25._0_4_ = *pfVar10;
        auVar26._0_4_ = fVar6 * auVar25._0_4_;
        iVar14 = (int)auVar26._0_4_;
        if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar26._0_4_)) {
          auVar26._4_4_ = auVar26._0_4_;
          auVar26._8_8_ = 0;
          uVar9 = movmskps((int)pfVar10,auVar26);
          pfVar10 = (float *)(ulonglong)(uVar9 & 1);
          auVar26._0_4_ = (float)(int)(iVar14 - (uVar9 & 1));
        }
        uVar9 = (uint)pfVar10;
        auVar24._0_4_ = fVar4 * auVar25._0_4_;
        uVar20 = (uint)auVar26._0_4_;
        iVar14 = (int)auVar24._0_4_;
        if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar24._0_4_)) {
          auVar24._4_4_ = auVar24._0_4_;
          auVar24._8_8_ = 0;
          uVar9 = movmskps(uVar9,auVar24);
          uVar9 = uVar9 & 1 ^ 1;
          auVar24._0_4_ = (float)(int)(iVar14 + uVar9);
        }
        auVar27._0_4_ = auVar27._0_4_ * auVar25._0_4_;
        iVar8 = (int)auVar24._0_4_;
        iVar14 = (int)auVar27._0_4_;
        if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar27._0_4_)) {
          auVar27._4_4_ = auVar27._0_4_;
          auVar27._8_8_ = 0;
          uVar9 = movmskps(uVar9,auVar27);
          uVar9 = uVar9 & 1;
          auVar27._0_4_ = (float)(int)(iVar14 - uVar9);
        }
        auVar25._0_4_ = fVar3 * auVar25._0_4_;
        uVar15 = (uint)auVar27._0_4_;
        iVar14 = (int)auVar25._0_4_;
        if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar25._0_4_)) {
          auVar25._4_4_ = auVar25._0_4_;
          auVar25._8_8_ = 0;
          uVar9 = movmskps(uVar9,auVar25);
          auVar25._0_4_ = (float)(int)(iVar14 + (uVar9 & 1 ^ 1));
        }
        iVar12 = (int)auVar25._0_4_;
        iVar14 = *(int *)*param_1;
        if (((((int)uVar20 < iVar14) && (-1 < iVar8)) && ((int)uVar15 < iVar14)) && (-1 < iVar12)) {
          uVar9 = 0;
          if (0 < (int)uVar20) {
            uVar9 = uVar20;
          }
          iVar14 = iVar14 + -1;
          iVar13 = iVar14;
          if (iVar8 < iVar14) {
            iVar13 = iVar8;
          }
          if (iVar12 < iVar14) {
            iVar14 = iVar12;
          }
          uVar20 = 0;
          if (0 < (int)uVar15) {
            uVar20 = uVar15;
          }
          for (; (int)uVar20 <= iVar14; uVar20 = uVar20 + 1) {
            if ((int)uVar9 <= iVar13) {
              uVar15 = uVar9;
              do {
                uVar21 = (ulonglong)uVar15 & 0xffff | ((ulonglong)uVar20 & 0xffff) << 0x20;
                uVar21 = (uVar21 << 8 | uVar21) & 0xff00ff00ff00ff;
                uVar21 = (uVar21 << 4 | uVar21) & 0xf0f0f0f0f0f0f0f;
                uVar21 = (uVar21 * 4 | uVar21) & 0x3333333333333333;
                uVar21 = (uVar21 * 2 | uVar21) & 0x5555555555555555;
                lVar16 = (longlong)(int)((uint)(uVar21 >> 0x1f) | (uint)uVar21);
                LOCK();
                piVar2 = (int *)(param_1[4] + 0x698 + lVar16 * 4);
                iVar8 = *piVar2;
                *piVar2 = *piVar2 + 1;
                UNLOCK();
                uVar15 = uVar15 + 1;
                *(int *)(param_1[4] + 0x10698 + (lVar16 * 0x80 + (longlong)iVar8) * 4) = iVar17;
              } while ((int)uVar15 <= iVar13);
            }
          }
        }
        iVar17 = iVar17 + 1;
        puVar23 = puVar23 + 3;
        local_208 = local_208 + -1;
      } while (local_208 != 0);
      local_218[0] = local_218[0] + 1;
      uVar21 = (ulonglong)local_218[0];
      lVar22 = lVar22 + 0x30;
    } while ((int)local_218[0] < param_3);
  }
  return;
}




/* FUN_180310110 @ 0x180310110 */

void FUN_180310110(longlong param_1,undefined8 param_2)

{
  float *pfVar1;
  float *pfVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_res10;
  float fStackX_14;
  
  uVar5 = (uint)&stack0x00000000;
  if ((*(char *)(param_1 + 0x810698) != '\0') && (*(char *)(param_1 + 0x810699) == '\0')) {
    fVar16 = *(float *)(param_1 + 0x5e4);
    local_res10 = (float)param_2;
    local_res10 = fVar16 * local_res10;
    fStackX_14 = (float)((ulonglong)param_2 >> 0x20);
    fStackX_14 = fVar16 * fStackX_14;
    iVar8 = (int)local_res10;
    fVar12 = local_res10;
    if ((iVar8 != -0x80000000) && ((float)iVar8 != local_res10)) {
      auVar13._4_4_ = local_res10;
      auVar13._0_4_ = local_res10;
      auVar13._8_8_ = 0;
      uVar5 = movmskps(uVar5,auVar13);
      uVar5 = uVar5 & 1;
      fVar12 = (float)(int)(iVar8 - uVar5);
    }
    iVar8 = (int)fStackX_14;
    fVar21 = (local_res10 - fVar12) * (DAT_180b26e1c / fVar16);
    fVar12 = fStackX_14;
    if ((iVar8 != -0x80000000) && ((float)iVar8 != fStackX_14)) {
      auVar14._4_4_ = fStackX_14;
      auVar14._0_4_ = fStackX_14;
      auVar14._8_8_ = 0;
      uVar5 = movmskps(uVar5,auVar14);
      fVar12 = (float)(int)(iVar8 - (uVar5 & 1));
    }
    fVar12 = (fStackX_14 - fVar12) * (DAT_180b26e1c / fVar16);
    uVar5 = (int)(fVar12 * fVar16 * DAT_180b273dc) & 0x8000007f;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xffffff80) + 1;
    }
    uVar5 = uVar5 + 0x80 & 0x8000007f;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xffffff80) + 1;
    }
    uVar6 = (int)(fVar21 * fVar16 * DAT_180b273dc) & 0x8000007f;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xffffff80) + 1;
    }
    uVar6 = uVar6 + 0x80 & 0x8000007f;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xffffff80) + 1;
    }
    uVar9 = CONCAT44(uVar5,uVar6) & 0xffff0000ffff;
    uVar9 = (uVar9 << 8 | uVar9) & 0xff00ff00ff00ff;
    uVar9 = (uVar9 << 4 | uVar9) & 0xf0f0f0f0f0f0f0f;
    uVar9 = (uVar9 * 4 | uVar9) & 0x3333333333333333;
    uVar9 = (uVar9 * 2 | uVar9) & 0x5555555555555555;
    lVar11 = (longlong)(int)((uint)(uVar9 >> 0x1f) | (uint)uVar9);
    iVar8 = *(int *)(param_1 + 0x698 + lVar11 * 4);
    if (0 < iVar8) {
      lVar3 = *(longlong *)(param_1 + 0x690);
      lVar4 = *(longlong *)(param_1 + 0x688);
      lVar10 = 0;
      do {
        lVar7 = (longlong)*(int *)(lVar11 * 0x200 + param_1 + 0x10698 + lVar10 * 4);
        pfVar1 = (float *)(lVar4 + (ulonglong)(*(uint *)(lVar3 + lVar7 * 0xc) & 0xfffff) * 0x10);
        fVar16 = *pfVar1;
        fVar18 = pfVar1[1];
        fVar17 = fVar21 - fVar16;
        fVar22 = fVar12 - fVar18;
        pfVar1 = (float *)(lVar4 + (ulonglong)(*(uint *)(lVar3 + 4 + lVar7 * 0xc) & 0xfffff) * 0x10)
        ;
        fVar19 = *pfVar1 - fVar16;
        pfVar2 = (float *)(lVar4 + (ulonglong)(*(uint *)(lVar3 + 8 + lVar7 * 0xc) & 0xfffff) * 0x10)
        ;
        fVar20 = pfVar1[1] - fVar18;
        fVar16 = *pfVar2 - fVar16;
        fVar18 = pfVar2[1] - fVar18;
        fVar15 = DAT_180b26e1c / (fVar18 * fVar19 - fVar16 * fVar20);
        fVar19 = (fVar22 * fVar19 - fVar17 * fVar20) * fVar15;
        fVar15 = (fVar17 * fVar18 - fVar22 * fVar16) * fVar15;
        if (((0.0 <= fVar15) && (0.0 <= fVar19)) && (0.0 <= (DAT_180b26e1c - fVar15) - fVar19)) {
          return;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 < iVar8);
    }
  }
  return;
}




/* FUN_180310470 @ 0x180310470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180310470(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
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
  undefined8 local_188;
  undefined8 uStack_180;
  float local_138;
  float local_134;
  float local_128;
  float fStack_124;
  float local_118;
  float local_114;
  float local_108;
  float fStack_104;
  float local_f8;
  float local_f4;
  float local_e8;
  float fStack_e4;
  
  fVar16 = DAT_180b2690c;
  fVar14 = *(float *)(param_1 + 0x5e4);
  iVar2 = 0;
  fVar15 = DAT_180b2690c / fVar14;
  *(undefined8 *)param_2 = *(undefined8 *)param_3;
  fVar11 = fVar14 * param_2[1];
  fVar14 = fVar14 * *param_2;
  do {
    image_bc6_pixel_accessor(*(longlong *)(param_1 + 0x8107a0) + 0xf0000,&local_138,CONCAT44(fVar11,fVar14),1,0
                 );
    fStack_124 = *(float *)(param_1 + 0x5d4) * local_134;
    local_128 = *(float *)(param_1 + 0x5d4) * local_138;
    fVar12 = (local_128 + *param_2) - *param_3;
    fVar13 = (fStack_124 + param_2[1]) - param_3[1];
    if (fVar13 * fVar13 + fVar12 * fVar12 < _DAT_180b26788) {
      return param_2;
    }
    image_bc6_pixel_accessor(*(longlong *)(param_1 + 0x8107a0) + 0xf0000,&local_118,
                  CONCAT44(fVar11,fVar14 + fVar16),1,0);
    fVar3 = *(float *)(param_1 + 0x5d4) * local_118;
    fVar4 = *(float *)(param_1 + 0x5d4) * local_114;
    local_108 = fVar3;
    fStack_104 = fVar4;
    image_bc6_pixel_accessor(*(longlong *)(param_1 + 0x8107a0) + 0xf0000,&local_f8,
                  CONCAT44(fVar11 + fVar16,fVar14),1,0);
    fVar1 = *param_2;
    fStack_e4 = *(float *)(param_1 + 0x5d4) * local_f4;
    local_e8 = *(float *)(param_1 + 0x5d4) * local_f8;
    fVar16 = param_2[1];
    fVar9 = ((fVar15 + fVar1 + fVar3) - *param_3) - fVar12;
    fVar6 = ((fVar16 + fVar4) - param_3[1]) - fVar13;
    fVar7 = ((fVar15 + fVar16 + fStack_e4) - param_3[1]) - fVar13;
    fVar3 = ((fVar1 + local_e8) - *param_3) - fVar12;
    fVar10 = (fVar9 * fVar9 + fVar6 * fVar6) * DAT_180b274fc;
    fVar8 = (fVar7 * fVar7 + fVar3 * fVar3) * DAT_180b274fc;
    fVar4 = fVar7 * DAT_180b273dc * fVar6 * DAT_180b273dc +
            fVar3 * DAT_180b273dc * fVar9 * DAT_180b273dc;
    fVar7 = fVar7 * DAT_180b273dc * fVar13 + fVar3 * DAT_180b273dc * fVar12;
    fVar3 = fVar8 * fVar10 - fVar4 * fVar4;
    fVar12 = fVar6 * DAT_180b273dc * fVar13 + fVar9 * DAT_180b273dc * fVar12;
    if (_DAT_180b26bc0 <= (double)(float)((uint)fVar3 & DAT_180b28950)) {
      fVar3 = DAT_180b26e1c / fVar3;
      local_188 = CONCAT44((uint)(fVar4 * fVar3) ^ DAT_180b28980,fVar8 * fVar3);
      uStack_180 = CONCAT44(fVar10 * fVar3,(uint)(fVar4 * fVar3) ^ DAT_180b28980);
    }
    else {
      local_188 = _DAT_180b28200;
      uStack_180 = _UNK_180b28208;
    }
    fVar4 = fVar7 * local_188._4_4_ + fVar12 * (float)local_188;
    fVar6 = fVar7 * uStack_180._4_4_ + fVar12 * (float)uStack_180;
    fVar13 = fVar6 * fVar6 + fVar4 * fVar4;
    auVar5 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
    fVar12 = auVar5._0_4_;
    fVar3 = _DAT_180b27fa0 * fVar12 * (_DAT_180b28510 - fVar13 * fVar12 * fVar12);
    fVar13 = fVar3 * fVar13;
    fVar12 = DAT_180b27610;
    if ((DAT_180b27610 <= fVar13) && (fVar12 = fVar13, DAT_180b26ab4 <= fVar13)) {
      fVar12 = DAT_180b26ab4;
    }
    fVar13 = fVar12 * fVar6 * fVar3;
    iVar2 = iVar2 + 1;
    fVar12 = fVar12 * fVar4 * fVar3;
    fVar11 = fVar11 - fVar13;
    fVar14 = fVar14 - fVar12;
    fVar12 = fVar12 * _DAT_180b273e4;
    param_2[1] = fVar16 - fVar13 * _DAT_180b273e4;
    fVar16 = DAT_180b2690c;
    *param_2 = fVar1 - fVar12;
  } while (iVar2 < 5);
  return param_2;
}




/* FUN_1803109d0 @ 0x1803109d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803109d0(longlong param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  undefined8 uVar9;
  uint in_EAX;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_res8;
  float local_108;
  
  uVar9 = _UNK_180b28738;
  fVar8 = DAT_180b27598;
  if (*(char *)(param_1 + 0x810699) == '\0') {
    fVar17 = *(float *)(param_1 + 0x5e4);
    fVar18 = fVar17 * *param_2;
    fVar20 = fVar17 * param_2[1];
    iVar13 = (int)fVar18;
    fVar23 = fVar18;
    if ((iVar13 != -0x80000000) && ((float)iVar13 != fVar18)) {
      auVar19._4_4_ = fVar18;
      auVar19._0_4_ = fVar18;
      auVar19._8_8_ = 0;
      uVar10 = movmskps(in_EAX,auVar19);
      in_EAX = uVar10 & 1;
      fVar23 = (float)(int)(iVar13 - in_EAX);
    }
    iVar13 = (int)fVar20;
    fVar18 = (fVar18 - fVar23) * (DAT_180b26e1c / fVar17);
    fVar23 = fVar20;
    if ((iVar13 != -0x80000000) && ((float)iVar13 != fVar20)) {
      auVar25._4_4_ = fVar20;
      auVar25._0_4_ = fVar20;
      auVar25._8_8_ = 0;
      uVar10 = movmskps(in_EAX,auVar25);
      fVar23 = (float)(int)(iVar13 - (uVar10 & 1));
    }
    fVar23 = (fVar20 - fVar23) * (DAT_180b26e1c / fVar17);
    uVar10 = (int)(fVar17 * fVar23 * DAT_180b273dc) & 0x8000007f;
    if ((int)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xffffff80) + 1;
    }
    uVar10 = uVar10 + 0x80 & 0x8000007f;
    if ((int)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xffffff80) + 1;
    }
    uVar11 = (int)(fVar17 * fVar18 * DAT_180b273dc) & 0x8000007f;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xffffff80) + 1;
    }
    uVar11 = uVar11 + 0x80 & 0x8000007f;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xffffff80) + 1;
    }
    bVar7 = false;
    uVar14 = CONCAT44(uVar10,uVar11) & 0xffff0000ffff;
    fVar20 = 0.0;
    local_res8 = 0.0;
    fVar17 = 0.0;
    local_108 = 0.0;
    uVar14 = (uVar14 << 8 | uVar14) & 0xff00ff00ff00ff;
    fVar29 = 0.0;
    fVar30 = 0.0;
    uVar14 = (uVar14 << 4 | uVar14) & 0xf0f0f0f0f0f0f0f;
    uVar14 = (uVar14 * 4 | uVar14) & 0x3333333333333333;
    uVar14 = (uVar14 * 2 | uVar14) & 0x5555555555555555;
    lVar16 = (longlong)(int)((uint)(uVar14 >> 0x1f) | (uint)uVar14);
    iVar13 = *(int *)(param_1 + 0x698 + lVar16 * 4);
    if (0 < iVar13) {
      lVar15 = 0;
      lVar4 = *(longlong *)(param_1 + 0x690);
      lVar5 = *(longlong *)(param_1 + 0x688);
      do {
        lVar12 = (longlong)*(int *)(lVar16 * 0x200 + param_1 + 0x10698 + lVar15 * 4);
        uVar14 = (ulonglong)(*(uint *)(lVar4 + lVar12 * 0xc) & 0xfffff);
        pfVar1 = (float *)(lVar5 + (ulonglong)(*(uint *)(lVar4 + 4 + lVar12 * 0xc) & 0xfffff) * 0x10
                          );
        pfVar2 = (float *)(lVar5 + uVar14 * 0x10);
        fVar22 = pfVar2[1];
        fVar6 = pfVar2[2];
        pfVar3 = (float *)(lVar5 + (ulonglong)(*(uint *)(lVar4 + 8 + lVar12 * 0xc) & 0xfffff) * 0x10
                          );
        fVar20 = fVar6 - pfVar1[2];
        fVar21 = *pfVar2 - *pfVar3;
        fVar27 = *pfVar2 - *pfVar1;
        fVar28 = fVar22 - pfVar3[1];
        fVar17 = fVar6 - pfVar3[2];
        fVar24 = fVar22 - pfVar1[1];
        fVar26 = fVar21 * fVar20 - fVar17 * fVar27;
        fVar27 = fVar28 * fVar27 - fVar21 * fVar24;
        fVar21 = fVar17 * fVar24 - fVar28 * fVar20;
        fVar17 = fVar26 * fVar26 + fVar21 * fVar21 + fVar27 * fVar27;
        auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
        fVar20 = auVar19._0_4_;
        fVar17 = _DAT_180b27fa0 * fVar20 * (_DAT_180b28510 - fVar17 * fVar20 * fVar20);
        fVar29 = fVar29 + fVar17 * fVar21;
        fVar20 = local_res8 + fVar17 * fVar26;
        fVar17 = local_108 + fVar17 * fVar27;
        if (!bVar7) {
          fVar21 = *(float *)(lVar5 + uVar14 * 0x10);
          fVar27 = *pfVar1 - fVar21;
          fVar26 = fVar18 - fVar21;
          fVar21 = *pfVar3 - fVar21;
          fVar28 = pfVar3[1] - fVar22;
          fVar31 = pfVar1[1] - fVar22;
          fVar22 = fVar23 - fVar22;
          fVar24 = DAT_180b26e1c / (fVar28 * fVar27 - fVar21 * fVar31);
          fVar21 = (fVar28 * fVar26 - fVar21 * fVar22) * fVar24;
          fVar24 = (fVar27 * fVar22 - fVar31 * fVar26) * fVar24;
          fVar22 = (DAT_180b26e1c - fVar21) - fVar24;
          if (((0.0 <= fVar21) && (0.0 <= fVar24)) && (0.0 <= fVar22)) {
            bVar7 = true;
            fVar30 = fVar6 * fVar22 + pfVar1[2] * fVar21 + pfVar3[2] * fVar24;
          }
        }
        lVar15 = lVar15 + 1;
        local_res8 = fVar20;
        local_108 = fVar17;
      } while (lVar15 < iVar13);
    }
    fVar23 = DAT_180b26e1c / (float)iVar13;
    *param_3 = fVar29 * fVar23;
    param_3[1] = fVar20 * fVar23;
    param_3[2] = fVar17 * fVar23;
    param_3[3] = fVar8;
    *param_4 = fVar30 + param_5;
    return;
  }
  *(undefined8 *)param_3 = _DAT_180b28730;
  *(undefined8 *)(param_3 + 2) = uVar9;
  *param_4 = param_5;
  return;
}




/* FUN_180310f70 @ 0x180310f70 */

void FUN_180310f70(undefined8 *param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res10 [2];
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
  lVar6 = (longlong)param_2;
  if (lVar6 < param_3) {
    lVar7 = lVar6 * 0x75;
    local_bc = DAT_180b27598;
    lVar6 = param_3 - lVar6;
    do {
      pfVar2 = (float *)param_1[1];
      pfVar8 = (float *)(*(longlong *)*param_1 + lVar7);
      fVar15 = *pfVar8;
      fVar10 = pfVar8[1];
      fVar12 = pfVar8[2];
      fVar9 = *(float *)((longlong)pfVar8 + 0x71);
      pfVar1 = pfVar2 + (ulonglong)*(byte *)(pfVar8 + 0x18) * 4;
      fVar3 = *pfVar1;
      fVar4 = pfVar1[1];
      fVar5 = pfVar1[2];
      fVar14 = fVar10 * pfVar2[4] + fVar15 * *pfVar2 + fVar12 * pfVar2[8] + pfVar2[0xc];
      fVar11 = fVar3 * fVar9 + fVar14;
      fVar13 = fVar15 * pfVar2[1] + fVar10 * pfVar2[5] + fVar12 * pfVar2[9] + pfVar2[0xd];
      fVar15 = fVar15 * pfVar2[2] + fVar10 * pfVar2[6] + fVar12 * pfVar2[10] + pfVar2[0xe];
      fVar10 = fVar4 * fVar9 + fVar13;
      fVar12 = fVar9 * fVar5 + fVar15;
      local_c8 = fVar11;
      local_c4 = fVar10;
      local_c0 = fVar12;
      FUN_1803109d0(param_1[2],&local_c8,&local_b8,local_res10,*(undefined4 *)param_1[3]);
      fVar9 = (local_res10[0] - fVar12) / fVar5;
      fVar14 = (fVar3 * fVar9 + fVar11) - fVar14;
      fVar13 = (fVar4 * fVar9 + fVar10) - fVar13;
      fVar15 = (fVar9 * fVar5 + fVar12) - fVar15;
      fVar9 = SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15);
      if (fVar13 * fVar4 + fVar14 * fVar3 + fVar15 * fVar5 < 0.0) {
        fVar9 = (float)((uint)fVar9 ^ DAT_180b28980);
      }
      if (fVar5 < 0.0) {
        fVar9 = pfVar8[(ulonglong)*(byte *)(pfVar8 + 0x18) + 0x14] - fVar9;
      }
      lVar7 = lVar7 + 0x75;
      *(float *)((longlong)pfVar8 + 0x71) = fVar9;
      *(undefined8 *)((longlong)pfVar8 + 0x61) = local_b8;
      *(undefined8 *)((longlong)pfVar8 + 0x69) = uStack_b0;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}




/* water_sim_render @ 0x180311240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void water_sim_render(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined *puVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_ae8 [32];
  undefined8 local_ac8;
  ulonglong local_ac0;
  char local_ab8 [4];
  int local_ab4;
  undefined ***local_ab0;
  undefined1 local_aa8;
  undefined1 local_aa7 [3];
  int local_aa4;
  int local_aa0;
  undefined1 local_a9c;
  undefined1 local_a9b;
  undefined1 local_a9a;
  undefined1 local_a99;
  undefined1 local_a98;
  undefined1 local_a97;
  undefined1 local_a96;
  undefined1 local_a95;
  undefined1 local_a94;
  undefined1 local_a93;
  undefined1 local_a92;
  undefined1 local_a91;
  undefined1 local_a90 [8];
  longlong *local_a88;
  undefined1 local_a80 [8];
  undefined8 local_a78;
  int iStack_a70;
  undefined4 uStack_a6c;
  undefined8 local_a68;
  int iStack_a60;
  undefined4 uStack_a5c;
  int local_a58;
  undefined4 local_a54;
  undefined4 local_a50;
  undefined4 local_a4c;
  undefined4 local_a48;
  undefined4 local_a44;
  undefined8 local_a40;
  undefined8 local_a38;
  longlong *local_a30;
  undefined8 local_a28;
  undefined4 local_a20;
  undefined4 local_a1c;
  undefined4 local_a18;
  undefined2 local_a14;
  undefined1 local_a12;
  undefined1 local_a11;
  undefined4 local_a10;
  undefined8 local_a0c;
  undefined8 local_a04;
  undefined8 local_9fc;
  undefined4 local_9f4;
  undefined4 local_9f0;
  undefined4 local_9ec;
  longlong local_9e8;
  undefined4 local_9e0;
  undefined4 local_9dc;
  undefined4 local_9d8;
  undefined2 local_9d4;
  undefined1 local_9d2;
  undefined1 local_9d1;
  undefined4 local_9d0;
  undefined8 local_9cc;
  undefined8 local_9c4;
  undefined8 local_9bc;
  undefined4 local_9b4;
  undefined4 local_9b0;
  undefined4 local_9ac;
  undefined8 local_9a8;
  float local_9a0;
  float local_99c;
  undefined4 local_998;
  undefined4 local_994;
  undefined8 local_990;
  float local_988;
  float local_984;
  undefined4 local_980;
  undefined4 local_97c;
  undefined8 local_978;
  undefined8 local_970;
  undefined8 local_968;
  undefined8 local_960;
  undefined8 local_958;
  undefined8 local_950;
  undefined8 local_948;
  undefined8 local_940;
  undefined8 local_938;
  undefined8 local_930;
  undefined8 local_928;
  undefined8 local_920;
  undefined8 local_918;
  undefined8 local_910;
  undefined8 local_908;
  undefined8 local_900;
  undefined8 local_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined8 local_8e0;
  undefined8 local_8d8;
  longlong *local_8d0;
  char *local_8c8;
  int *local_8c0;
  longlong *local_8b8;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined4 local_8a0;
  undefined8 local_898;
  undefined **local_890;
  undefined8 local_888;
  undefined4 local_880;
  undefined8 local_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 local_860;
  longlong *local_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined4 local_840;
  undefined8 local_838;
  undefined **local_830;
  undefined8 local_828;
  undefined4 local_820;
  undefined8 local_818;
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 local_800;
  undefined8 local_7f8;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined **local_778 [12];
  undefined **local_718 [12];
  undefined **local_6b8;
  undefined1 *local_6b0;
  undefined4 local_6a8;
  undefined1 local_6a0 [72];
  undefined **local_658;
  undefined1 *local_650;
  undefined4 local_648;
  undefined1 local_640 [72];
  undefined **local_5f8;
  undefined1 *local_5f0;
  undefined4 local_5e8;
  undefined1 local_5e0 [72];
  undefined **local_598;
  undefined1 *local_590;
  undefined4 local_588;
  undefined1 local_580 [72];
  undefined **local_538;
  undefined1 *local_530;
  undefined4 local_528;
  undefined1 local_520 [72];
  undefined **local_4d8;
  undefined1 *local_4d0;
  undefined4 local_4c8;
  undefined1 local_4c0 [72];
  undefined **local_478;
  undefined1 *local_470;
  undefined4 local_468;
  undefined1 local_460 [72];
  undefined **local_418;
  undefined1 *local_410;
  undefined4 local_408;
  undefined1 local_400 [72];
  undefined **local_3b8;
  undefined1 *local_3b0;
  undefined4 local_3a8;
  undefined1 local_3a0 [72];
  undefined **local_358;
  undefined1 *local_350;
  undefined4 local_348;
  undefined1 local_340 [72];
  undefined **local_2f8;
  undefined1 *local_2f0;
  undefined4 local_2e8;
  undefined1 local_2e0 [72];
  undefined **local_298;
  undefined1 *local_290;
  undefined4 local_288;
  undefined1 local_280 [72];
  undefined **local_238;
  undefined1 *local_230;
  undefined4 local_228;
  undefined1 local_220 [72];
  undefined **local_1d8;
  undefined1 *local_1d0;
  undefined4 local_1c8;
  undefined1 local_1c0 [72];
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [72];
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [72];
  undefined **local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a0 [72];
  ulonglong local_58;
  
  local_7f8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_ae8;
  if (param_2[1] != 0) {
    local_a88 = param_1;
    profile_format_label(&local_a9c,"Water Simulation");
    local_ab0 = &local_478;
    local_478 = rglConstString<64>::vftable;
    local_470 = local_460;
    local_468 = 0;
    local_460[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_478,"Water Simulation");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_478);
    gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(DAT_180d91cf8 + 0x1c70),
                  *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1100,0x6e0);
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar9 + 0x8458) != 0) || (*(int *)(lVar9 + 0x8858) != -1)) ||
       (*(int *)(lVar9 + 0x8a58) != 0x13)) {
      local_a40 = 0;
      (**(code **)(**(longlong **)(lVar9 + 0x8420) + 200))
                (*(longlong **)(lVar9 + 0x8420),0,1,&local_a40);
      (**(code **)(**(longlong **)(lVar9 + 0x8420) + 0x1f8))
                (*(longlong **)(lVar9 + 0x8420),0,1,&local_a40);
      (**(code **)(**(longlong **)(lVar9 + 0x8420) + 0x40))
                (*(longlong **)(lVar9 + 0x8420),0,1,&local_a40);
      *(undefined8 *)(lVar9 + 0x8458) = 0;
      *(undefined4 *)(lVar9 + 0x8858) = 0xffffffff;
      *(undefined4 *)(lVar9 + 0x8a58) = 0x13;
      *(int *)(lVar9 + 0x82d4) = *(int *)(lVar9 + 0x82d4) + 1;
    }
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar9 + 0x8460) != 0) || (*(int *)(lVar9 + 0x885c) != -1)) ||
       (*(int *)(lVar9 + 0x8a5c) != 0x13)) {
      local_a38 = 0;
      (**(code **)(**(longlong **)(lVar9 + 0x8420) + 200))
                (*(longlong **)(lVar9 + 0x8420),1,1,&local_a38);
      (**(code **)(**(longlong **)(lVar9 + 0x8420) + 0x1f8))
                (*(longlong **)(lVar9 + 0x8420),1,1,&local_a38);
      (**(code **)(**(longlong **)(lVar9 + 0x8420) + 0x40))
                (*(longlong **)(lVar9 + 0x8420),1,1,&local_a38);
      *(undefined8 *)(lVar9 + 0x8460) = 0;
      *(undefined4 *)(lVar9 + 0x885c) = 0xffffffff;
      *(undefined4 *)(lVar9 + 0x8a5c) = 0x13;
      *(int *)(lVar9 + 0x82d4) = *(int *)(lVar9 + 0x82d4) + 1;
    }
    local_7e8 = *param_3;
    uStack_7e0 = param_3[1];
    local_7d8 = param_3[2];
    uStack_7d0 = param_3[3];
    local_7c8 = param_3[4];
    uStack_7c0 = param_3[5];
    local_7b8 = param_3[6];
    uStack_7b0 = param_3[7];
    local_7a8 = param_3[8];
    uStack_7a0 = param_3[9];
    local_798 = param_3[10];
    uStack_790 = param_3[0xb];
    local_788 = param_3[0xc];
    uStack_780 = param_3[0xd];
    lVar9 = param_1[0x2ec2];
    if (lVar9 == 0) {
      uVar3 = (ulonglong)local_7a8 >> 0x20;
      local_7a8 = CONCAT44((int)uVar3,0xffffffff);
    }
    else {
      uStack_7a0 = CONCAT44(*(undefined4 *)(lVar9 + 0x80),*(undefined4 *)(lVar9 + 0x70));
    }
    uVar12 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar9 = param_2[6];
    gpu_device_lock_buffer_4(uVar12,lVar9,&local_7e8,0x70);
    FUN_1802e08e0(uVar12,0xb,0x31,lVar9);
    if ((*(char *)(*DAT_180d91cf0 + 0x93c) == '\0') || ((char)param_2[0x13] == '\0')) {
      local_ab8[0] = '\0';
      iVar11 = 0;
    }
    else {
      local_ab8[0] = '\x01';
      iVar11 = 1;
    }
    local_ab4 = iVar11 + 1;
    if ((char)iVar11 != '\0') {
      local_ab0 = &local_6b8;
      local_6b8 = rglConstString<64>::vftable;
      local_6b0 = local_6a0;
      local_6a8 = 0;
      local_6a0[0] = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_6b8,"Calculate Scattering - Transmittance");
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_6b8);
      profile_format_label(&local_a9b,"Calculate Scattering - Transmittance");
      local_ac0 = CONCAT71(local_ac0._1_7_,1);
      local_ac8 = (int *)CONCAT44(local_ac8._4_4_,0xffffffff);
      FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[0x11]);
      lVar9 = param_2[0x1d];
      lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
        (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                  (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0)
        ;
        *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
      }
      plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      (**(code **)(*plVar1 + 0x148))(plVar1,1,1,1);
      local_ac0 = CONCAT71(local_ac0._1_7_,1);
      local_ac8 = (int *)CONCAT44(local_ac8._4_4_,0xffffffff);
      FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,0);
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
      FUN_18030a520(&local_6b8);
    }
    fVar5 = DAT_180b26c6c;
    iVar11 = 0;
    if (DAT_180b26c6c < *(float *)((longlong)param_3 + 0xc)) {
      if ((local_ab8[0] != '\0') && (param_1 = local_a88, iVar14 = iVar11, 0 < local_ab4)) {
        do {
          local_ab0 = &local_418;
          local_418 = rglConstString<64>::vftable;
          local_410 = local_400;
          local_408 = 0;
          local_400[0] = 0;
          (*(code *)rglConstString<64>::vftable[2])(&local_418,"Clear normals");
          FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_418);
          profile_format_label(&local_a9a,"Clear normals");
          local_ac0 = CONCAT71(local_ac0._1_7_,1);
          local_ac8 = (int *)CONCAT44(local_ac8._4_4_,iVar11);
          FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[0xb]);
          lVar9 = param_2[0x1a];
          lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))
             ) {
            (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                      (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),
                       0,0);
            *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
          }
          plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          (**(code **)(*plVar1 + 0x148))(plVar1,0x20,0x20,1);
          local_aa4 = -1;
          local_900 = 0;
          plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          local_ac8 = &local_aa4;
          (**(code **)(*plVar1 + 0x220))(plVar1,1,1,&local_900);
          DAT_180d91ddc = DAT_180d91ddc + -1;
          (**(code **)(*DAT_180d91de8 + 0x20))();
          FUN_18030a520(&local_418);
          iVar14 = iVar14 + 1;
          iVar11 = iVar11 + 7;
          param_1 = local_a88;
        } while (iVar14 < local_ab4);
      }
      local_ab0 = &local_658;
      local_658 = rglConstString<64>::vftable;
      local_650 = local_640;
      local_648 = 0;
      local_640[0] = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_658,&DAT_180afd458);
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_658);
      profile_format_label(&local_a99,&DAT_180afd458);
      plVar1 = DAT_180d91cf0;
      lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar10 = *param_2;
      if ((lVar10 == 0) ||
         (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
         lVar10 == -0x10)) {
        local_958 = 0;
      }
      else {
        *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)plVar1 + 0x28c);
        local_958 = *(undefined8 *)(lVar10 + 0x18);
      }
      plVar1 = *(longlong **)(lVar9 + 0x8420);
      (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_958);
      FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[1]);
      FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1,param_2[2]);
      lVar9 = param_2[0x14];
      uVar12 = 0x10;
      if (local_ab8[0] != '\0') {
        uVar12 = 0x20;
      }
      lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
        (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                  (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0)
        ;
        *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
      }
      plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      (**(code **)(*plVar1 + 0x148))(plVar1,uVar12,uVar12,local_ab4);
      local_8f8 = 0;
      plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_8f8);
      local_aa0 = -1;
      local_8f0 = 0;
      plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      local_ac8 = &local_aa0;
      (**(code **)(*plVar1 + 0x220))(plVar1,1,1,&local_8f0);
      local_a58 = -1;
      local_8e8 = 0;
      plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      local_ac8 = &local_a58;
      (**(code **)(*plVar1 + 0x220))(plVar1,2,1,&local_8e8);
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
      FUN_18030a520(&local_658);
    }
    uVar12 = 0;
    local_ab0 = &local_5f8;
    local_5f8 = rglConstString<64>::vftable;
    local_5f0 = local_5e0;
    local_5e8 = 0;
    local_5e0[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_5f8,&DAT_180afd454);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_5f8);
    profile_format_label(&local_a98,&DAT_180afd454);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[3]);
    plVar1 = DAT_180d91cf0;
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = param_2[1];
    local_8e0 = uVar12;
    if ((lVar10 != 0) &&
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
       lVar10 != -0x10)) {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)plVar1 + 0x28c);
      local_8e0 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar1 = *(longlong **)(lVar9 + 0x8420);
    (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_8e0);
    plVar1 = DAT_180d91cf0;
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = param_2[2];
    if ((lVar10 != 0) &&
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
       lVar10 != -0x10)) {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)plVar1 + 0x28c);
      uVar12 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar1 = *(longlong **)(lVar9 + 0x8420);
    local_8d8 = uVar12;
    (**(code **)(*plVar1 + 0x218))(plVar1,1,1,&local_8d8);
    lVar9 = param_2[0x15];
    lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
      (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0);
      *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
    }
    uVar12 = 0x10;
    if (local_ab8[0] != '\0') {
      uVar12 = 0x20;
    }
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x148))(plVar1,uVar12,uVar12,local_ab4);
    local_a54 = 0xffffffff;
    uVar12 = 0;
    local_978 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_ac8 = &local_a54;
    (**(code **)(*plVar1 + 0x220))(plVar1,1,1,&local_978);
    local_970 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_970);
    local_968 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x218))(plVar1,1,1,&local_968);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_5f8);
    puVar4 = rglConstString<64>::vftable[2];
    local_8c8 = local_ab8;
    local_8c0 = &local_ab4;
    local_ab0 = &local_598;
    local_598 = rglConstString<64>::vftable;
    local_590 = local_580;
    local_588 = 0;
    local_580[0] = 0;
    local_8d0 = param_2;
    (*(code *)rglConstString<64>::vftable[2])(&local_598,&DAT_180afd4c8);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_598);
    profile_format_label(&local_a97,&DAT_180afd4c8);
    local_ab0 = &local_3b8;
    local_3b8 = rglConstString<64>::vftable;
    local_3b0 = local_3a0;
    local_3a8 = 0;
    local_3a0[0] = 0;
    (*(code *)puVar4)(&local_3b8,"Horizontal FFT");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_3b8);
    profile_format_label(&local_a96,"Horizontal FFT");
    plVar1 = DAT_180d91cf0;
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = param_2[3];
    local_960 = uVar12;
    if ((lVar10 != 0) &&
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
       lVar10 != -0x10)) {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)plVar1 + 0x28c);
      local_960 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar1 = *(longlong **)(lVar9 + 0x8420);
    (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_960);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[4]);
    FUN_180313a40(&local_8d0);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_3b8);
    local_ab0 = &local_358;
    local_358 = rglConstString<64>::vftable;
    local_350 = local_340;
    local_348 = 0;
    local_340[0] = 0;
    (*(code *)puVar4)(&local_358,"Transpose");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_358);
    profile_format_label(&local_a95,"Transpose");
    plVar1 = DAT_180d91cf0;
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = param_2[4];
    if ((lVar10 != 0) &&
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
       lVar10 != -0x10)) {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)plVar1 + 0x28c);
      uVar12 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar1 = *(longlong **)(lVar9 + 0x8420);
    local_908 = uVar12;
    (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_908);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[5]);
    lVar9 = param_2[0x17];
    lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
      (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0);
      *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
    }
    uVar12 = 0x20;
    if (local_ab8[0] != '\0') {
      uVar12 = 0x40;
    }
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x148))(plVar1,uVar12,uVar12,local_ab4 * 3);
    uVar12 = 0;
    local_950 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_950);
    local_a50 = 0xffffffff;
    local_948 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_ac8 = &local_a50;
    (**(code **)(*plVar1 + 0x220))(plVar1,1,1,&local_948);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_358);
    local_ab0 = &local_2f8;
    local_2f8 = rglConstString<64>::vftable;
    local_2f0 = local_2e0;
    local_2e8 = 0;
    local_2e0[0] = 0;
    (*(code *)puVar4)(&local_2f8,"Vertical FFT");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_2f8);
    profile_format_label(&local_a94,"Vertical FFT");
    plVar1 = DAT_180d91cf0;
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = param_2[5];
    local_940 = uVar12;
    if ((lVar10 != 0) &&
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
       lVar10 != -0x10)) {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)plVar1 + 0x28c);
      local_940 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar1 = *(longlong **)(lVar9 + 0x8420);
    (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_940);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[4]);
    FUN_180313a40(&local_8d0);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_2f8);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_598);
    local_ab0 = &local_b8;
    local_b8 = rglConstString<64>::vftable;
    local_b0 = local_a0;
    local_a8 = 0;
    local_a0[0] = 0;
    (*(code *)puVar4)(&local_b8,"Convert to height");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_b8);
    profile_format_label(&local_a93,"Convert to height");
    plVar1 = DAT_180d91cf0;
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = param_2[4];
    if ((lVar10 != 0) &&
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
       lVar10 != -0x10)) {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)((longlong)plVar1 + 0x28c);
      uVar12 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar1 = *(longlong **)(lVar9 + 0x8420);
    local_938 = uVar12;
    (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_938);
    local_ac0 = CONCAT71(local_ac0._1_7_,1);
    local_ac8 = (int *)CONCAT44(local_ac8._4_4_,0xffffffff);
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[9]);
    lVar9 = param_2[0x18];
    lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
      (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0);
      *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
    }
    uVar12 = 0x10;
    if (local_ab8[0] != '\0') {
      uVar12 = 0x20;
    }
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x148))(plVar1,uVar12,uVar12,local_ab4);
    local_930 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x218))(plVar1,0,1,&local_930);
    local_a4c = 0xffffffff;
    local_928 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_ac8 = &local_a4c;
    (**(code **)(*plVar1 + 0x220))(plVar1,1,1,&local_928);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_b8);
    local_ab0 = &local_298;
    local_298 = rglConstString<64>::vftable;
    local_290 = local_280;
    local_288 = 0;
    local_280[0] = 0;
    (*(code *)puVar4)(&local_298,"Blur foam");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_298);
    profile_format_label(&local_a92,"Blur foam");
    local_ac8._0_4_ = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,
                  param_2[(longlong)(int)param_2[0xa5] + 0xc],0x20);
    local_ac0 = CONCAT71(local_ac0._1_7_,1);
    local_ac8 = (int *)CONCAT44(local_ac8._4_4_,0xffffffff);
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,
                  param_2[((longlong)(int)param_2[0xa5] ^ 1U) + 0xc]);
    lVar9 = param_2[0x1c];
    lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
      (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0);
      *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
    }
    uVar12 = 0x10;
    if (local_ab8[0] != '\0') {
      uVar12 = 0x20;
    }
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x148))(plVar1,uVar12,uVar12,local_ab4);
    local_a48 = 0xffffffff;
    local_920 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_ac8 = &local_a48;
    (**(code **)(*plVar1 + 0x220))(plVar1,1,1,&local_920);
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar9 + 0x8458) != 0) || (*(int *)(lVar9 + 0x8858) != -1)) ||
       (*(int *)(lVar9 + 0x8a58) != 0x20)) {
      local_918 = 0;
      (**(code **)(**(longlong **)(lVar9 + 0x8420) + 0x218))
                (*(longlong **)(lVar9 + 0x8420),0,1,&local_918);
      *(undefined8 *)(lVar9 + 0x8458) = 0;
      *(undefined4 *)(lVar9 + 0x8858) = 0xffffffff;
      *(undefined4 *)(lVar9 + 0x8a58) = 0x20;
      *(int *)(lVar9 + 0x82d4) = *(int *)(lVar9 + 0x82d4) + 1;
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_298);
    local_ab0 = &local_238;
    local_238 = rglConstString<64>::vftable;
    local_230 = local_220;
    local_228 = 0;
    local_220[0] = 0;
    (*(code *)puVar4)(&local_238,"Generate normals and foam");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_238);
    profile_format_label(&local_a91,"Generate normals and foam");
    local_ac8._0_4_ = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,param_2[9],0x20);
    local_ac0._0_1_ = 1;
    local_ac8._0_4_ = 0xffffffff;
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[0xb]);
    local_ac0._0_1_ = 1;
    local_ac8._0_4_ = 0xffffffff;
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1,
                  param_2[((longlong)(int)param_2[0xa5] ^ 1U) + 0xc]);
    local_ac0 = CONCAT71(local_ac0._1_7_,1);
    local_ac8 = (int *)CONCAT44(local_ac8._4_4_,0xffffffff);
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),5,1,param_2[10]);
    lVar9 = param_1[0x2ec2];
    if (lVar9 == 0) {
      FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,1);
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined8 *)(lVar9 + 0x60);
      FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,1,*(undefined8 *)(lVar9 + 0x58));
    }
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4,1,uVar12);
    lVar9 = param_2[0x19];
    lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))) {
      (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),0,0);
      *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
    }
    uVar2 = 0x10;
    if (local_ab8[0] != '\0') {
      uVar2 = 0x20;
    }
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x148))(plVar1,uVar2,uVar2,local_ab4);
    lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar9 + 0x8458) != 0) || (*(int *)(lVar9 + 0x8858) != -1)) ||
       (*(int *)(lVar9 + 0x8a58) != 0x20)) {
      local_910 = 0;
      (**(code **)(**(longlong **)(lVar9 + 0x8420) + 0x218))
                (*(longlong **)(lVar9 + 0x8420),0,1,&local_910);
      *(undefined8 *)(lVar9 + 0x8458) = 0;
      *(undefined4 *)(lVar9 + 0x8858) = 0xffffffff;
      *(undefined4 *)(lVar9 + 0x8a58) = 0x20;
      *(int *)(lVar9 + 0x82d4) = *(int *)(lVar9 + 0x82d4) + 1;
    }
    iVar11 = 0;
    local_a44 = 0xffffffff;
    local_ab0 = (undefined ***)0x0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_ac8 = &local_a44;
    (**(code **)(*plVar1 + 0x220))(plVar1,1,1,&local_ab0);
    local_ac0 = CONCAT71(local_ac0._1_7_,1);
    local_ac8 = (int *)CONCAT44(local_ac8._4_4_,0xffffffff);
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,1);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4,1);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),5,1);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_238);
    local_ab0 = &local_1d8;
    local_1d8 = rglConstString<64>::vftable;
    local_1d0 = local_1c0;
    local_1c8 = 0;
    local_1c0[0] = 0;
    (*(code *)puVar4)(&local_1d8,"Generate mips");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_1d8);
    profile_format_label(local_a90,"Generate mips");
    local_aa0 = 0;
    if (0 < local_ab4) {
      local_aa4 = 0;
      iVar14 = local_aa4;
      do {
        do {
          local_ac8._0_4_ = iVar14;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,param_2[0xb],0x20);
          local_ac8._0_4_ = iVar14;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,
                        param_2[((longlong)(int)param_2[0xa5] ^ 1U) + 0xc],0x20);
          iVar15 = iVar14 + 1;
          local_ac0._0_1_ = 1;
          local_ac8._0_4_ = iVar15;
          FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,param_2[0xb]);
          local_ac0 = CONCAT71(local_ac0._1_7_,1);
          local_ac8 = (int *)CONCAT44(local_ac8._4_4_,iVar15);
          FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1,
                        param_2[((longlong)(int)param_2[0xa5] ^ 1U) + 0xc]);
          lVar9 = param_2[0x1b];
          lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if ((lVar9 != 0) && (*(longlong *)(lVar10 + 0x82c0) != (longlong)**(int **)(lVar9 + 0x10))
             ) {
            (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x228))
                      (*(longlong **)(lVar10 + 0x8420),*(undefined8 *)(*(int **)(lVar9 + 0x10) + 6),
                       0,0);
            *(longlong *)(lVar10 + 0x82c0) = (longlong)**(int **)(lVar9 + 0x10);
          }
          uVar6 = 0x80 >> ((char)iVar11 + (char)iVar14 & 0x1fU);
          plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          iVar7 = (int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2;
          (**(code **)(*plVar1 + 0x148))(plVar1,iVar7,iVar7,1);
          local_ac8._0_4_ = iVar14;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,0,0x20);
          local_ac8._0_4_ = iVar14;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
          local_ac0._0_1_ = 1;
          local_ac8._0_4_ = iVar15;
          FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1);
          local_ac0 = CONCAT71(local_ac0._1_7_,1);
          local_ac8 = (int *)CONCAT44(local_ac8._4_4_,iVar15);
          FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1);
          iVar14 = iVar15;
        } while (iVar11 + iVar15 < 6);
        local_aa0 = local_aa0 + 1;
        iVar14 = local_aa4 + 7;
        iVar11 = iVar11 + -7;
        param_1 = local_a88;
        local_aa4 = iVar14;
      } while (local_aa0 < local_ab4);
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_1d8);
    if (local_ab8[0] != '\0') {
      local_ab0 = &local_538;
      local_538 = rglConstString<64>::vftable;
      local_530 = local_520;
      local_528 = 0;
      local_520[0] = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_538,"Generate Displaced Heightmap");
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_538);
      local_ac8._0_4_ = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,param_2[9],1);
      local_ac8._0_4_ = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,param_2[9],1);
      if (param_1[0x2f6e] == 0) {
        uVar12 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
        uVar8 = resource_get_default_normal_texture();
        local_ac8 = (int *)CONCAT44(local_ac8._4_4_,0xffffffff);
        FUN_1802dfd60(uVar12,1,uVar8,1);
      }
      else {
        local_ac8 = (int *)CONCAT44(local_ac8._4_4_,0xffffffff);
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,param_1[0x2f6e],1);
      }
      lVar9 = param_1[0x109c];
      if (((lVar9 == 0) || ((*(byte *)(lVar9 + 0x80) & 0x80) != 0)) ||
         (lVar9 = *(longlong *)(lVar9 + 0x38), lVar9 == 0)) {
        lVar9 = resource_get_plain_alpha_texture();
      }
      local_ac8._0_4_ = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),7,lVar9,1);
      uVar12 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      lVar9 = *(longlong *)(param_2[0xf] + 0x1d8);
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else if (DAT_180d91cf0 != (longlong *)0x0) {
        *(longlong *)(param_2[0xf] + 0x340) = (longlong)*(int *)((longlong)DAT_180d91cf0 + 0x28c);
      }
      FUN_1802dd790(uVar12,0,lVar9);
      lVar9 = DAT_180d91cf8;
      *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar9 + 0x1cd8),1);
      local_ac0 = local_ac0 & 0xffffffff00000000;
      local_ac8 = (int *)((ulonglong)local_ac8._4_4_ << 0x20);
      FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,fVar5);
      local_a1c = 0xff000000;
      local_a18 = 0xff;
      local_a10 = 0;
      local_a04 = 0;
      local_9fc = 0;
      local_9f4 = 0;
      local_9f0 = 0x100;
      local_a14 = 0x300;
      local_a12 = 1;
      local_a20 = 0x1070101;
      local_9ec = 1;
      local_a0c = 0xe;
      local_178 = rglConstString<64>::vftable;
      local_170 = local_160;
      local_160[0] = '\0';
      local_168 = 0x22;
      strcpy_s(local_160,0x40,"generate_displaced_water_heightmap");
      resource_find_shader_warn(DAT_180d91db8,&local_a88,&local_178,1);
      local_178 = rglString_base::vftable;
      local_a68 = 0;
      iStack_a60 = 0;
      uStack_a5c._0_2_ = 1;
      local_898 = 0;
      local_890 = rglVarString::vftable;
      local_878 = 0;
      local_888 = 0;
      local_880 = 0;
      local_860 = 0;
      local_8b8 = local_a88;
      uStack_8a8 = CONCAT26(uStack_a5c._2_2_,0x100000000);
      local_8b0 = 0;
      local_8a0 = 2;
      local_870 = DAT_180a6f210;
      uStack_868 = DAT_180a6f218;
      local_aa8 = 0;
      lVar9 = local_a88[0x2b7];
      local_ab0 = local_778;
      uVar12 = resource_desc_copy(local_778,&local_8b8);
      local_a28 = render_find_shader_from_sack(lVar9,param_1,uVar12,&local_aa8);
      local_a11 = 4;
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_a28);
      local_994 = 0x3f800000;
      local_998 = 0;
      local_9a8 = 0;
      local_9a0 = (float)*(ushort *)(param_2[0xf] + 0x32c);
      local_99c = (float)*(ushort *)(param_2[0xf] + 0x32e);
      local_a78 = 0;
      uStack_a6c = (int)local_99c;
      iStack_a70 = (int)local_9a0;
      lVar9 = param_2[0x1e];
      if ((*(byte *)(lVar9 + 0xfd) & 0x20) == 0) {
        lVar9 = find_ancestor_flag_0x20(*(undefined8 *)(lVar9 + 0x1b0));
      }
      lVar9 = *(longlong *)(lVar9 + 0x1e0);
      FUN_1802dfcb0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_9a8,&local_a78);
      lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar13 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x18);
      if ((*(longlong *)(lVar10 + 0x8260) != lVar13) || (*(char *)(lVar10 + 0x8290) != '\x01')) {
        *(longlong *)(lVar10 + 0x8260) = lVar13;
        *(undefined1 *)(lVar10 + 0x8290) = 1;
        local_ac0 = lVar13 + 0x220;
        local_ac8 = (int *)(lVar13 + 0x260);
        (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x90))
                  (*(longlong **)(lVar10 + 0x8420),0,*(undefined4 *)(lVar13 + 0x18c),lVar13 + 0x1a0)
        ;
      }
      FUN_1802e06f0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                    *(undefined8 *)(*(longlong *)(lVar9 + 0x20) + 0x18));
      lVar13 = DAT_180d91cf8;
      lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar10 = param_2[0x1e];
      if ((*(byte *)(lVar10 + 0xfd) & 0x20) == 0) {
        lVar10 = find_ancestor_flag_0x20(*(undefined8 *)(lVar10 + 0x1b0));
      }
      if (DAT_180d8dcd0 == '\0') {
        plVar1 = *(longlong **)(lVar9 + 0x8420);
        (**(code **)(*plVar1 + 0x60))(plVar1,*(int *)(lVar10 + 0x1fc) * 3,0,0);
        lVar13 = DAT_180d91cf8;
      }
      *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83d8) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
      resource_desc_destruct(&local_8b8);
      if (local_a88 != (longlong *)0x0) {
        (**(code **)(*local_a88 + 0x38))();
      }
      FUN_18030a520(&local_538);
      if (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0') {
        local_ab0 = &local_4d8;
        local_4d8 = rglConstString<64>::vftable;
        local_4d0 = local_4c0;
        local_4c8 = 0;
        local_4c0[0] = 0;
        (*(code *)rglConstString<64>::vftable[2])(&local_4d8,"Generate Caustics");
        FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_4d8);
        profile_format_label(local_a80,"Generate Caustics");
        local_ac8._0_4_ = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,param_2[9],1);
        local_ac8._0_4_ = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,param_2[0xb],1);
        uVar12 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
        lVar9 = *(longlong *)(param_2[0xe] + 0x1d8);
        if (lVar9 == 0) {
          lVar9 = 0;
        }
        else if (DAT_180d91cf0 != (longlong *)0x0) {
          *(longlong *)(param_2[0xe] + 0x340) = (longlong)*(int *)((longlong)DAT_180d91cf0 + 0x28c);
        }
        FUN_1802dd790(uVar12,0,lVar9);
        lVar9 = DAT_180d91cf8;
        *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
        FUN_1802e0a80(*(undefined8 *)(lVar9 + 0x1cd8),1);
        local_ac0 = local_ac0 & 0xffffffff00000000;
        local_ac8 = (int *)((ulonglong)local_ac8._4_4_ << 0x20);
        FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,fVar5);
        local_9dc = 0xff000000;
        local_9d8 = 0xff;
        local_9d0 = 0;
        local_9c4 = 0;
        local_9bc = 0;
        local_9b4 = 0;
        local_9b0 = 0x104;
        local_9d4 = 0x300;
        local_9d2 = 1;
        local_9e0 = 0x1070101;
        local_9ac = 1;
        local_9cc = 0xe;
        local_118 = rglConstString<64>::vftable;
        local_110 = local_100;
        local_100[0] = '\0';
        local_108 = 0x12;
        strcpy_s(local_100,0x40,"caustic_generation");
        resource_find_shader_warn(DAT_180d91db8,&local_a30,&local_118,1);
        local_118 = rglString_base::vftable;
        local_a78 = 0;
        iStack_a70 = 0;
        uStack_a6c._0_2_ = 1;
        local_838 = 0;
        local_830 = rglVarString::vftable;
        local_818 = 0;
        local_828 = 0;
        local_820 = 0;
        local_800 = 0;
        local_858 = local_a30;
        uStack_848 = CONCAT26(uStack_a6c._2_2_,0x100000000);
        local_850 = 0;
        local_840 = 2;
        local_810 = DAT_180a6f210;
        uStack_808 = DAT_180a6f218;
        local_aa7[0] = 0;
        lVar9 = local_a30[0x2b7];
        local_ab0 = local_718;
        uVar12 = resource_desc_copy(local_718,&local_858);
        lVar10 = render_find_shader_from_sack(lVar9,param_1,uVar12,local_aa7);
        local_9d1 = 4;
        local_9e8 = lVar10;
        FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_9e8);
        local_97c = 0x3f800000;
        local_980 = 0;
        local_990 = 0;
        local_988 = (float)*(ushort *)(param_2[0xe] + 0x32c);
        local_984 = (float)*(ushort *)(param_2[0xe] + 0x32e);
        local_a68 = 0;
        uStack_a5c = (int)local_984;
        iStack_a60 = (int)local_988;
        lVar9 = param_2[0x1e];
        if ((*(byte *)(lVar9 + 0xfd) & 0x20) == 0) {
          lVar9 = find_ancestor_flag_0x20(*(undefined8 *)(lVar9 + 0x1b0));
        }
        lVar9 = *(longlong *)(lVar9 + 0x1e0);
        FUN_1802dfcb0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_990,&local_a68);
        FUN_1802e07b0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,
                      *(undefined8 *)(*(longlong *)(lVar9 + 0x18) + 0x18),
                      *(byte *)(lVar10 + 0x39) >> 1 & 1);
        FUN_1802e06f0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar9 + 0x20) + 0x18));
        lVar13 = DAT_180d91cf8;
        lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        lVar10 = param_2[0x1e];
        if ((*(byte *)(lVar10 + 0xfd) & 0x20) == 0) {
          lVar10 = find_ancestor_flag_0x20(*(undefined8 *)(lVar10 + 0x1b0));
        }
        if (DAT_180d8dcd0 == '\0') {
          plVar1 = *(longlong **)(lVar9 + 0x8420);
          (**(code **)(*plVar1 + 0x60))(plVar1,*(int *)(lVar10 + 0x1fc) * 3,0,0);
          lVar13 = DAT_180d91cf8;
        }
        *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83d8) = 0;
        FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
        resource_desc_destruct(&local_858);
        if (local_a30 != (longlong *)0x0) {
          (**(code **)(*local_a30 + 0x38))();
        }
        DAT_180d91ddc = DAT_180d91ddc + -1;
        (**(code **)(*DAT_180d91de8 + 0x20))();
        FUN_18030a520(&local_4d8);
      }
    }
    FUN_18030a520(&local_478);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  return;
}



