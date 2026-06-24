/* Module 77: address range 0x18072ea80 .. 0x18073efd0 */
/* 142 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18072ea80 @ 0x18072ea80 */

void FUN_18072ea80(longlong param_1,undefined4 *param_2,longlong param_3,undefined4 param_4,
                  undefined8 *param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 local_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined4 local_40;
  undefined8 local_3c;
  float local_34;
  undefined4 local_30;
  
  iVar1 = _Mtx_lock();
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  if ((*(char *)(param_1 + 0x50) != '\0') &&
     ((ulonglong)((*(longlong *)(param_1 + 0x180) - *(longlong *)(param_1 + 0x178)) / 0x50) < 0x200)
     ) {
    uVar2 = 0;
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = 0;
    local_50 = 0;
    local_40 = 0xffffffff;
    local_78[0] = 0;
    local_74 = *param_2;
    uStack_70 = param_2[1];
    uStack_6c = param_2[2];
    uStack_68 = param_2[3];
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_3 + 8);
    }
    (*(code *)rglVarString::vftable[2])(&local_60,puVar3);
    local_34 = (float)DAT_180d9d9c0 * DAT_180b26804;
    local_30 = param_6;
    if (param_5 != (undefined8 *)0x0) {
      uVar2 = *param_5;
    }
    puVar3 = *(undefined1 **)(param_1 + 0x180);
    local_40 = param_4;
    local_3c = uVar2;
    if (puVar3 < *(undefined1 **)(param_1 + 0x188)) {
      *(undefined1 **)(param_1 + 0x180) = puVar3 + 0x50;
      *puVar3 = local_78[0];
      *(undefined4 *)(puVar3 + 4) = local_74;
      *(undefined4 *)(puVar3 + 8) = uStack_70;
      *(undefined4 *)(puVar3 + 0xc) = uStack_6c;
      *(undefined4 *)(puVar3 + 0x10) = uStack_68;
      FUN_180722e70(puVar3 + 0x18,&local_60);
      *(undefined4 *)(puVar3 + 0x38) = local_40;
      *(undefined8 *)(puVar3 + 0x3c) = local_3c;
      *(float *)(puVar3 + 0x44) = local_34;
      *(undefined4 *)(puVar3 + 0x48) = local_30;
    }
    else {
      render_item_string_vector_push((longlong *)(param_1 + 0x178),local_78);
    }
    local_60 = rglVarString::vftable;
    if (local_58 != 0) {
      FUN_18074b280();
    }
    local_58 = 0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
  }
  iVar1 = _Mtx_unlock(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18072ec80 @ 0x18072ec80 */

void FUN_18072ec80(longlong param_1,float param_2,undefined8 param_3,undefined4 param_4,
                  longlong param_5)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 local_90 [24];
  undefined **local_78;
  longlong local_70;
  undefined4 local_68;
  ulonglong local_60;
  undefined4 local_58;
  
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if (*(int *)(param_5 + 0x10) != 0) {
    plVar3 = (longlong *)(param_1 + 0x178);
    if ((ulonglong)((*(longlong *)(param_1 + 0x180) - *plVar3) / 0x50) < 0x200) {
      memset(local_90,0,0x50);
      local_78 = rglVarString::vftable;
      local_60 = 0;
      local_70 = 0;
      local_68 = 0;
      local_58 = 0xffffffff;
      if (*(ulonglong *)(param_1 + 0x180) < *(ulonglong *)(param_1 + 0x188)) {
        *(ulonglong *)(param_1 + 0x180) = *(ulonglong *)(param_1 + 0x180) + 0x50;
        render_item_move_construct();
      }
      else {
        FUN_1807332c0(plVar3,local_90);
      }
      local_78 = rglVarString::vftable;
      if (local_70 != 0) {
        FUN_18074b280();
      }
      local_70 = 0;
      local_60 = local_60 & 0xffffffff00000000;
      local_78 = rglString_base::vftable;
      lVar1 = *plVar3;
      lVar5 = ((*(longlong *)(param_1 + 0x180) - lVar1) / 0x50) * 0x50;
      *(undefined1 *)(lVar5 + -0x50 + lVar1) = 1;
      *(float *)(lVar5 + -0x4c + lVar1) = (float)(int)param_2;
      *(undefined8 *)(lVar5 + -0x48 + lVar1) = 0;
      *(undefined8 *)(lVar5 + -0x14 + lVar1) = 0;
      plVar3 = (longlong *)(lVar1 + -0x38 + lVar5);
      puVar4 = &DAT_180a6d643;
      if (*(undefined1 **)(param_5 + 8) != (undefined1 *)0x0) {
        puVar4 = *(undefined1 **)(param_5 + 8);
      }
      (**(code **)(*plVar3 + 0x10))(plVar3,puVar4);
      *(undefined4 *)(lVar5 + -0x18 + lVar1) = param_4;
      *(float *)(lVar5 + -0xc + lVar1) = (float)DAT_180d9d9c0 * DAT_180b26804;
      *(undefined4 *)(lVar5 + -8 + lVar1) = 0;
    }
  }
  iVar2 = _Mtx_unlock(param_1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_18072ee90 @ 0x18072ee90 */

void FUN_18072ee90(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                  byte param_5,undefined4 param_6)

{
  int iVar1;
  longlong lVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x50) != '\0') {
    iVar1 = _Mtx_lock();
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    lVar2 = (ulonglong)param_5 * 0x20;
    if ((ulonglong)
        ((*(longlong *)(lVar2 + 0xa0 + param_1) - *(longlong *)(lVar2 + 0x98 + param_1)) / 0x30) <
        0x30000) {
      local_40 = *param_2;
      uStack_38 = param_2[1];
      local_30 = *param_3;
      uStack_28 = param_3[1];
      local_14 = param_6;
      local_18 = (float)DAT_180d9d9c0 * DAT_180b26804;
      local_20 = param_4;
      local_1c = param_4;
      FUN_180732ec0(lVar2 + 0x98 + param_1,&local_40);
    }
    iVar1 = _Mtx_unlock(param_1);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}




/* FUN_18072efa0 @ 0x18072efa0 */

void FUN_18072efa0(undefined8 param_1,float *param_2,undefined4 param_3,undefined1 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  
  uVar2 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock();
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  local_58 = param_2[0x1e] - param_2[2];
  local_5c = param_2[0x1d] - param_2[1];
  local_60 = param_2[0x1c] - *param_2;
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2,&local_60,param_3,param_4,param_5,uVar2);
  local_58 = param_2[10] - param_2[2];
  local_5c = param_2[9] - param_2[1];
  local_60 = param_2[8] - *param_2;
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2,&local_60,param_3,param_4,param_5);
  local_58 = param_2[0x1e] - param_2[0xe];
  local_5c = param_2[0x1d] - param_2[0xd];
  local_60 = param_2[0x1c] - param_2[0xc];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 0xc,&local_60,param_3,param_4,param_5);
  local_58 = param_2[10] - param_2[0xe];
  local_5c = param_2[9] - param_2[0xd];
  local_60 = param_2[8] - param_2[0xc];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 0xc,&local_60,param_3,param_4,param_5);
  local_58 = param_2[0x16] - param_2[0x12];
  local_5c = param_2[0x15] - param_2[0x11];
  local_60 = param_2[0x14] - param_2[0x10];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 0x10,&local_60,param_3,param_4,param_5);
  local_58 = param_2[0x1a] - param_2[0x12];
  local_5c = param_2[0x19] - param_2[0x11];
  local_60 = param_2[0x18] - param_2[0x10];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 0x10,&local_60,param_3,param_4,param_5);
  local_58 = param_2[0x16] - param_2[6];
  local_5c = param_2[0x15] - param_2[5];
  local_60 = param_2[0x14] - param_2[4];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 4,&local_60,param_3,param_4,param_5);
  local_58 = param_2[0x1a] - param_2[6];
  local_5c = param_2[0x19] - param_2[5];
  local_60 = param_2[0x18] - param_2[4];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 4,&local_60,param_3,param_4,param_5);
  local_58 = param_2[0x12] - param_2[2];
  local_5c = param_2[0x11] - param_2[1];
  local_60 = param_2[0x10] - *param_2;
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2,&local_60,param_3,param_4,param_5);
  local_58 = param_2[0x16] - param_2[0x1e];
  local_5c = param_2[0x15] - param_2[0x1d];
  local_60 = param_2[0x14] - param_2[0x1c];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 0x1c,&local_60,param_3,param_4,param_5);
  local_58 = param_2[0x1a] - param_2[10];
  local_5c = param_2[0x19] - param_2[9];
  local_60 = param_2[0x18] - param_2[8];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 8,&local_60,param_3,param_4,param_5);
  local_58 = param_2[6] - param_2[0xe];
  local_5c = param_2[5] - param_2[0xd];
  local_60 = param_2[4] - param_2[0xc];
  local_54 = 0x7f7fffff;
  FUN_18072ee90(param_1,param_2 + 0xc,&local_60,param_3,param_4,param_5);
  iVar1 = _Mtx_unlock(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18072f420 @ 0x18072f420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18072f420(longlong param_1,float *param_2,float *param_3,float param_4,undefined4 param_5,
                  byte param_6,undefined4 param_7)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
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
  float local_res8;
  float local_res10;
  float local_res18;
  float local_234;
  int local_22c;
  float local_220;
  float local_21c;
  float local_218;
  float local_210;
  float fStack_20c;
  float fStack_208;
  undefined4 uStack_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  undefined8 local_1a4;
  undefined8 uStack_19c;
  undefined4 local_194;
  undefined4 local_190;
  float local_18c;
  undefined4 local_188;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  undefined4 uStack_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  longlong local_120;
  undefined8 local_118;
  longlong local_110;
  float local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  
  local_118 = 0xfffffffffffffffe;
  local_110 = param_1;
  iVar1 = _Mtx_lock();
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  local_158 = param_3[2] - param_2[2];
  local_15c = param_3[1] - param_2[1];
  local_160 = *param_3 - *param_2;
  local_154 = 0x7f7fffff;
  fVar6 = local_160 * local_160 + local_15c * local_15c + local_158 * local_158;
  fVar8 = fVar6;
  if (fVar6 <= DAT_180b26734) {
    fVar8 = DAT_180b26734;
  }
  auVar4 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar8));
  fVar6 = auVar4._0_4_;
  local_108 = _DAT_180b27fa0 * fVar6 * (_DAT_180b28510 - fVar8 * fVar6 * fVar6);
  local_1f8 = local_160 * local_108;
  local_1fc = local_108 * local_15c;
  local_108 = local_108 * local_158;
  uStack_104 = _UNK_180b27fa4;
  uStack_100 = _UNK_180b27fa8;
  uStack_fc = _UNK_180b27fac;
  FUN_180737510(param_2,param_3,&local_220,&local_210,&local_170);
  local_res10 = local_210;
  local_234 = fStack_208;
  fVar20 = 0.0;
  local_res8 = 0.0;
  local_22c = 0;
  local_1bc = local_21c * local_21c + local_218 * local_218;
  local_1b8 = local_220 * local_220 + local_218 * local_218;
  local_200 = local_220 * local_220 + local_21c * local_21c;
  local_174 = 0x7f7fffff;
  local_124 = 0x7f7fffff;
  uStack_164 = 0x7f7fffff;
  uStack_204 = 0x7f7fffff;
  local_res18 = 0.0;
  fVar8 = 0.0;
  fVar6 = 0.0;
  fVar11 = 0.0;
  fVar5 = fStack_20c;
  do {
    fVar15 = local_res10 * local_220;
    fVar17 = local_res10 * local_21c;
    fVar10 = local_res10 * local_218;
    fVar7 = local_234 * local_218;
    fVar9 = fVar5 * local_21c + fVar15;
    fVar13 = fVar7 + fVar9;
    local_res10 = (local_res10 * local_1bc - (fVar7 + fVar5 * local_21c) * local_220) *
                  _DAT_180b26dd0 + local_220 * fVar13 +
                  (local_234 * local_21c - fVar5 * local_218) * _DAT_180b26ac8;
    fVar10 = (fVar5 * local_1b8 - (fVar7 + fVar15) * local_21c) * _DAT_180b26dd0 +
             local_21c * fVar13 + (fVar10 - local_234 * local_220) * _DAT_180b26ac8;
    local_234 = (local_234 * local_200 - local_218 * fVar9) * _DAT_180b26dd0 + local_218 * fVar13 +
                (fVar5 * local_220 - fVar17) * _DAT_180b26ac8;
    fVar7 = local_234 * param_4 + param_2[2];
    fVar9 = fVar10 * param_4 + param_2[1];
    fVar5 = local_res10 * param_4 + *param_2;
    fVar13 = local_234 * param_4 + param_3[2];
    fVar15 = fVar10 * param_4 + param_3[1];
    fVar17 = local_res10 * param_4 + *param_3;
    local_1c8 = fVar17;
    local_1c4 = fVar13;
    local_1c0 = fVar15;
    local_180 = fVar5;
    local_17c = fVar9;
    local_178 = fVar7;
    local_130 = fVar17;
    local_12c = fVar15;
    local_128 = fVar13;
    if (local_22c != 0x20) {
      FUN_18072ee90(param_1,&local_180,&local_160,param_5,param_6,param_7,local_res18,fVar10,fVar8,
                    fVar5);
    }
    if (0 < local_22c) {
      local_148 = fVar8 - fVar7;
      local_14c = fVar6 - fVar9;
      local_150 = fVar20 - fVar5;
      local_144 = 0x7f7fffff;
      FUN_18072ee90(param_1,&local_180,&local_150,param_5,param_6,param_7,local_res18,fVar10,fVar8,
                    fVar5);
      local_138 = fVar11 - fVar13;
      local_13c = local_res18 - fVar15;
      local_140 = local_res8 - fVar17;
      local_134 = 0x7f7fffff;
      FUN_18072ee90(param_1,&local_130,&local_140,param_5,param_6,param_7);
    }
    fVar20 = fVar5;
    fVar6 = local_res10 * local_1fc - fVar10 * local_1f8;
    fVar8 = local_234 * local_1f8 - local_res10 * local_108;
    fVar11 = fVar10 * local_108 - local_234 * local_1fc;
    local_1f4 = fVar8 * fVar8 + fVar6 * fVar6;
    local_1f0 = fVar11 * fVar11 + fVar6 * fVar6;
    local_1ec = fVar11 * fVar11 + fVar8 * fVar8;
    lVar3 = 3;
    local_res8 = local_res10;
    local_res18 = local_234;
    fVar5 = fVar10;
    do {
      fVar13 = fVar10 * param_4;
      local_1d8 = local_res8 * param_4;
      local_1e8 = param_2[2];
      local_1dc = local_1e8 - local_res18 * param_4;
      local_1e4 = param_2[1];
      local_1d4 = local_res18 * param_4 + param_3[2];
      local_1d0 = fVar13 + param_3[1];
      local_1e0 = *param_3;
      local_1cc = local_1d8 + local_1e0;
      fVar14 = fVar11 * local_res8;
      fVar19 = fVar11 * fVar10;
      fVar18 = local_res8 * fVar8;
      fVar12 = local_res8 * fVar6;
      fVar15 = local_res18 * fVar6;
      fVar17 = fVar10 * fVar8 + fVar14;
      fVar16 = fVar17 + fVar15;
      local_res8 = (local_res8 * local_1f4 - (fVar15 + fVar10 * fVar8) * fVar11) * DAT_180b26d70 +
                   fVar11 * fVar16 + (local_res18 * fVar8 - fVar10 * fVar6) * DAT_180b26c6c;
      fVar10 = (fVar10 * local_1f0 - (fVar15 + fVar14) * fVar8) * DAT_180b26d70 + fVar16 * fVar8 +
               (fVar12 - fVar11 * local_res18) * DAT_180b26c6c;
      local_res18 = (local_res18 * local_1ec - fVar17 * fVar6) * DAT_180b26d70 + fVar16 * fVar6 +
                    (fVar19 - fVar18) * DAT_180b26c6c;
      fVar14 = local_1e8 - local_res18 * param_4;
      fVar16 = local_1e4 - fVar10 * param_4;
      fVar18 = *param_2 - local_res8 * param_4;
      fVar15 = local_res18 * param_4 + param_3[2];
      fVar17 = fVar10 * param_4 + param_3[1];
      fVar12 = local_1e0 + local_res8 * param_4;
      fStack_168 = local_1dc - fVar14;
      fStack_16c = (local_1e4 - fVar13) - fVar16;
      local_170 = (*param_2 - local_1d8) - fVar18;
      if (*(char *)(param_1 + 0x50) != '\0') {
        local_120 = param_1;
        iVar1 = _Mtx_lock(param_1);
        if (iVar1 != 0) {
          std::_Throw_C_error(iVar1);
        }
        lVar2 = (ulonglong)param_6 * 0x20;
        if ((ulonglong)
            ((*(longlong *)(lVar2 + 0xa0 + param_1) - *(longlong *)(lVar2 + 0x98 + param_1)) / 0x30)
            < 0x30000) {
          local_1a8 = 0x7f7fffff;
          local_1a4 = CONCAT44(fStack_16c,local_170);
          uStack_19c = CONCAT44(uStack_164,fStack_168);
          local_194 = param_5;
          local_190 = param_5;
          local_188 = param_7;
          local_18c = (float)DAT_180d9d9c0 * DAT_180b26804;
          local_1b4 = fVar18;
          local_1b0 = fVar16;
          local_1ac = fVar14;
          FUN_180732ec0(param_1 + 0x98 + lVar2,&local_1b4);
        }
        iVar1 = _Mtx_unlock(param_1);
        if (iVar1 != 0) {
          std::_Throw_C_error(iVar1);
        }
      }
      fStack_208 = local_1d4 - fVar15;
      fStack_20c = local_1d0 - fVar17;
      local_210 = local_1cc - fVar12;
      if (*(char *)(param_1 + 0x50) != '\0') {
        local_f8 = param_1;
        iVar1 = _Mtx_lock(param_1);
        if (iVar1 != 0) {
          std::_Throw_C_error(iVar1);
        }
        lVar2 = (ulonglong)param_6 * 0x20;
        if ((ulonglong)
            ((*(longlong *)(lVar2 + 0xa0 + param_1) - *(longlong *)(lVar2 + 0x98 + param_1)) / 0x30)
            < 0x30000) {
          local_1a8 = 0x7f7fffff;
          local_1a4 = CONCAT44(fStack_20c,local_210);
          uStack_19c = CONCAT44(uStack_204,fStack_208);
          local_194 = param_5;
          local_190 = param_5;
          local_188 = param_7;
          local_18c = (float)DAT_180d9d9c0 * DAT_180b26804;
          local_1b4 = fVar12;
          local_1b0 = fVar17;
          local_1ac = fVar15;
          FUN_180732ec0(param_1 + 0x98 + lVar2,&local_1b4);
        }
        iVar1 = _Mtx_unlock(param_1);
        if (iVar1 != 0) {
          std::_Throw_C_error(iVar1);
        }
      }
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    local_res8 = local_1c8;
    local_22c = local_22c + 1;
    local_res18 = local_1c0;
    fVar8 = fVar7;
    fVar6 = fVar9;
    fVar11 = local_1c4;
  } while (local_22c < 0x21);
  iVar1 = _Mtx_unlock(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18072ff70 @ 0x18072ff70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18072ff70(longlong param_1,float *param_2,float *param_3,undefined8 param_4,float *param_5,
                  undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_1d8 [32];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  longlong local_170;
  longlong local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  ulonglong local_c8;
  
  local_178 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  local_170 = param_1;
  iVar4 = _Mtx_lock();
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  local_1b8 = SQRT((*param_3 - *param_2) * (*param_3 - *param_2) +
                   (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
                   (param_3[2] - param_2[2]) * (param_3[2] - param_2[2]));
  local_1a8 = *(undefined8 *)param_3;
  uStack_1a0 = *(undefined8 *)(param_3 + 2);
  local_1b4 = 0.0;
  local_1b0 = local_1b8 * _DAT_180b26b74;
  uStack_18c = 0x7f7fffff;
  uStack_17c = 0x7f7fffff;
  lVar5 = 0xc;
  do {
    fVar14 = local_1b0;
    fVar13 = local_1b8;
    fVar12 = _DAT_180b28510;
    local_1b4 = local_1b4 + DAT_180b26c74;
    uVar6 = FUN_1809dd4e0();
    auVar8._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
    auVar8._8_4_ = (undefined4)extraout_XMM0_Qb;
    auVar8._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
    fVar1 = param_2[2];
    fVar17 = ((float)uVar6 * fVar14 + (float)uStack_1a0) - fVar1;
    fVar2 = param_2[1];
    fVar16 = local_1a8._4_4_ - fVar2;
    fVar3 = *param_2;
    fVar18 = (auVar8._4_4_ * fVar14 + (float)local_1a8) - fVar3;
    auVar8._0_4_ = fVar17;
    auVar7._4_12_ = auVar8._4_12_;
    auVar7._0_4_ = fVar17 * fVar17;
    fVar11 = fVar18 * fVar18 + fVar16 * fVar16 + auVar7._0_4_;
    auVar8 = rsqrtss(auVar7,ZEXT416((uint)fVar11));
    fVar15 = auVar8._0_4_;
    fVar12 = _DAT_180b27fa0 * fVar15 * (fVar12 - fVar11 * fVar15 * fVar15);
    fVar17 = fVar17 * fVar12 * fVar13 + fVar1;
    fVar11 = fVar16 * fVar12 * fVar13 + fVar2;
    fVar18 = fVar18 * fVar12 * fVar13 + fVar3;
    uVar6 = FUN_1809dd4e0();
    auVar9._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
    auVar9._8_4_ = (undefined4)extraout_XMM0_Qb_00;
    auVar9._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
    fVar15 = ((float)uVar6 * fVar14 + (float)uStack_1a0) - fVar1;
    fVar14 = (auVar9._4_4_ * fVar14 + (float)local_1a8) - fVar3;
    auVar9._0_4_ = fVar15;
    auVar10._4_12_ = auVar9._4_12_;
    auVar10._0_4_ = fVar15 * fVar15;
    fVar13 = fVar14 * fVar14 + fVar16 * fVar16 + auVar10._0_4_;
    auVar8 = rsqrtss(auVar10,ZEXT416((uint)fVar13));
    fVar12 = auVar8._0_4_;
    fVar12 = _DAT_180b27fa0 * fVar12 * (_DAT_180b28510 - fVar13 * fVar12 * fVar12);
    fVar13 = fVar15 * fVar12 * local_1b8 + fVar1;
    fVar15 = fVar16 * fVar12 * local_1b8 + fVar2;
    fVar12 = fVar14 * fVar12 * local_1b8 + fVar3;
    fStack_100 = fVar2 * param_5[6] + fVar3 * param_5[2] + fVar1 * param_5[10] + param_5[0xe];
    fStack_104 = fVar3 * param_5[1] + fVar2 * param_5[5] + fVar1 * param_5[9] + param_5[0xd];
    local_108 = fVar2 * param_5[4] + fVar3 * *param_5 + fVar1 * param_5[8] + param_5[0xc];
    fStack_190 = param_5[6] * fVar15 + param_5[2] * fVar12 + param_5[10] * fVar13 + param_5[0xe];
    fStack_194 = param_5[1] * fVar12 + param_5[5] * fVar15 + param_5[9] * fVar13 + param_5[0xd];
    local_198 = *param_5 * fVar12 + param_5[4] * fVar15 + param_5[8] * fVar13 + param_5[0xc];
    fStack_180 = param_5[6] * fVar11 + param_5[2] * fVar18 + param_5[10] * fVar17 + param_5[0xe];
    fStack_184 = fVar18 * param_5[1] + param_5[5] * fVar11 + param_5[9] * fVar17 + param_5[0xd];
    local_188 = fVar18 * *param_5 + param_5[4] * fVar11 + param_5[8] * fVar17 + param_5[0xc];
    uStack_fc = 0x7f7fffff;
    if (*(char *)(param_1 + 0x50) != '\0') {
      local_168 = param_1;
      iVar4 = _Mtx_lock(param_1);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      local_158 = CONCAT44(fStack_104,local_108);
      uStack_150 = CONCAT44(uStack_fc,fStack_100);
      local_148 = local_198;
      fStack_144 = fStack_194;
      fStack_140 = fStack_190;
      uStack_13c = uStack_18c;
      local_138 = CONCAT44(fStack_184,local_188);
      uStack_130 = CONCAT44(uStack_17c,fStack_180);
      local_118 = param_6;
      local_128 = local_138;
      uStack_120 = uStack_130;
      FUN_180733060(param_1 + 0xf8,&local_158);
      iVar4 = _Mtx_unlock(param_1);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
    }
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  iVar4 = _Mtx_unlock(param_1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* FUN_1807304e0 @ 0x1807304e0 */

void FUN_1807304e0(longlong param_1,float *param_2,float param_3,undefined4 param_4,byte param_5,
                  undefined4 param_6)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  longlong local_110;
  longlong local_108;
  longlong local_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  local_118 = 0xfffffffffffffffe;
  local_110 = param_1;
  iVar3 = _Mtx_lock();
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  uVar2 = DAT_180b27598;
  fVar1 = DAT_180b26804;
  iVar3 = 0;
  uStack_11c = 0x7f7fffff;
  do {
    uVar7 = FUN_1809dd4e0((float)(iVar3 + -1) * DAT_180b26b80 - DAT_180b26f54);
    fStack_e4 = (float)uVar7;
    fVar10 = fStack_e4 * param_3;
    fVar9 = (float)((ulonglong)uVar7 >> 0x20) * param_3;
    local_e8 = fVar9;
    fStack_e0 = fStack_e4;
    fStack_dc = fStack_e4;
    uVar7 = FUN_1809dd4e0((float)iVar3 * DAT_180b26b80 - DAT_180b26f54);
    fStack_f4 = (float)uVar7;
    local_f8 = (float)((ulonglong)uVar7 >> 0x20) * param_3;
    iVar5 = 0;
    fStack_120 = fStack_f4 * param_3 - fVar10;
    fVar11 = fStack_160;
    fVar12 = fStack_164;
    fVar13 = local_168;
    fStack_f0 = fStack_f4;
    fStack_ec = fStack_f4;
    do {
      uVar7 = FUN_1809dd4e0((float)(iVar5 + -1) * DAT_180b26cbc);
      fVar8 = (float)((ulonglong)uVar7 >> 0x20);
      local_128 = fVar8 * fVar9;
      fVar9 = (float)uVar7 * fVar9;
      fStack_160 = fVar10 + param_2[2];
      fStack_164 = fVar9 + param_2[1];
      local_168 = local_128 + *param_2;
      fStack_124 = (float)uVar7 * local_f8 - fVar9;
      local_128 = fVar8 * local_f8 - local_128;
      if (*(char *)(param_1 + 0x50) != '\0') {
        local_108 = param_1;
        iVar4 = _Mtx_lock(param_1);
        if (iVar4 != 0) {
          std::_Throw_C_error(iVar4);
        }
        lVar6 = (ulonglong)param_5 * 0x20;
        if ((ulonglong)
            ((*(longlong *)(lVar6 + 0xa0 + param_1) - *(longlong *)(lVar6 + 0x98 + param_1)) / 0x30)
            < 0x30000) {
          local_14c = 0x7f7fffff;
          local_148 = CONCAT44(fStack_124,local_128);
          uStack_140 = CONCAT44(uStack_11c,fStack_120);
          local_12c = param_6;
          local_130 = (float)DAT_180d9d9c0 * fVar1;
          local_158 = local_168;
          local_154 = fStack_164;
          local_150 = fStack_160;
          local_138 = param_4;
          local_134 = param_4;
          FUN_180732ec0(param_1 + 0x98 + lVar6,&local_158);
        }
        iVar4 = _Mtx_unlock(param_1);
        if (iVar4 != 0) {
          std::_Throw_C_error(iVar4);
        }
      }
      if (0 < iVar5) {
        if (*(char *)(param_1 + 0x50) != '\0') {
          local_100 = param_1;
          iVar4 = _Mtx_lock(param_1);
          if (iVar4 != 0) {
            std::_Throw_C_error(iVar4);
          }
          lVar6 = (ulonglong)param_5 * 0x20;
          if ((ulonglong)
              ((*(longlong *)(lVar6 + 0xa0 + param_1) - *(longlong *)(lVar6 + 0x98 + param_1)) /
              0x30) < 0x30000) {
            local_148 = CONCAT44(fStack_164 - fVar12,local_168 - fVar13);
            uStack_140 = CONCAT44(0x7f7fffff,fStack_160 - fVar11);
            local_12c = param_6;
            local_130 = (float)DAT_180d9d9c0 * fVar1;
            local_158 = fVar13;
            local_154 = fVar12;
            local_150 = fVar11;
            local_14c = uStack_15c;
            local_138 = param_4;
            local_134 = param_4;
            FUN_180732ec0(param_1 + 0x98 + lVar6,&local_158);
          }
          iVar4 = _Mtx_unlock(param_1);
          if (iVar4 != 0) {
            std::_Throw_C_error(iVar4);
          }
        }
      }
      iVar5 = iVar5 + 1;
      fVar9 = local_e8;
      fVar11 = fStack_160;
      fVar12 = fStack_164;
      fVar13 = local_168;
      uStack_15c = uVar2;
    } while (iVar5 < 0xb);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xb);
  iVar3 = _Mtx_unlock(param_1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_180730950 @ 0x180730950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180730950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 *param_5,undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  ulonglong local_38;
  
  local_c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_c0 = param_1;
  iVar1 = _Mtx_lock();
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  FUN_1803533f0(local_b8,param_2,param_3,param_4);
  local_d8 = param_7;
  FUN_18072efa0(param_1,local_b8,*param_5,param_6);
  iVar1 = _Mtx_unlock(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_180730a10 @ 0x180730a10 */

void FUN_180730a10(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong lVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 *puVar19;
  
  lVar7 = DAT_180d9d9f8;
  iVar8 = _Mtx_lock();
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  iVar8 = _Mtx_lock(lVar7);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  puVar13 = (undefined8 *)0x0;
  lVar14 = *(longlong *)(lVar7 + 0x98);
  lVar10 = *(longlong *)(lVar7 + 0xa0) - lVar14;
  lVar16 = lVar10 >> 0x3f;
  puVar15 = puVar13;
  puVar19 = puVar13;
  if (lVar10 / 0x30 + lVar16 != lVar16) {
    do {
      puVar17 = *(undefined8 **)(param_1 + 0xa0);
      if (puVar17 < *(undefined8 **)(param_1 + 0xa8)) {
        *(undefined8 **)(param_1 + 0xa0) = puVar17 + 6;
        puVar17[4] = 0xffffffffffffffff;
        uVar6 = ((undefined8 *)((longlong)puVar19 + lVar14))[1];
        *puVar17 = *(undefined8 *)((longlong)puVar19 + lVar14);
        puVar17[1] = uVar6;
        puVar1 = (undefined4 *)((longlong)puVar19 + lVar14 + 0x10);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar17 + 2) = *puVar1;
        *(undefined4 *)((longlong)puVar17 + 0x14) = uVar3;
        *(undefined4 *)(puVar17 + 3) = uVar4;
        *(undefined4 *)((longlong)puVar17 + 0x1c) = uVar5;
        *(undefined4 *)(puVar17 + 4) = *(undefined4 *)((longlong)puVar19 + lVar14 + 0x20);
        *(undefined4 *)((longlong)puVar17 + 0x24) =
             *(undefined4 *)((longlong)puVar19 + lVar14 + 0x24);
        *(undefined4 *)((longlong)puVar17 + 0x2c) =
             *(undefined4 *)((longlong)puVar19 + lVar14 + 0x2c);
        *(undefined4 *)(puVar17 + 5) = *(undefined4 *)((longlong)puVar19 + lVar14 + 0x28);
      }
      else {
        puVar12 = *(undefined8 **)(param_1 + 0x98);
        lVar16 = ((longlong)puVar17 - (longlong)puVar12) / 0x30;
        if (lVar16 == 0) {
          lVar16 = 1;
LAB_180730b46:
          puVar9 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x30,*(undefined1 *)(param_1 + 0xb0));
          puVar17 = *(undefined8 **)(param_1 + 0xa0);
          puVar12 = *(undefined8 **)(param_1 + 0x98);
        }
        else {
          lVar16 = lVar16 * 2;
          puVar9 = puVar13;
          if (lVar16 != 0) goto LAB_180730b46;
        }
        puVar11 = puVar9;
        if (puVar12 != puVar17) {
          lVar10 = (longlong)puVar9 - (longlong)puVar12;
          puVar12 = puVar12 + 4;
          do {
            *(undefined8 *)(lVar10 + (longlong)puVar12) = 0xffffffffffffffff;
            uVar6 = puVar12[-3];
            *puVar11 = puVar12[-4];
            puVar11[1] = uVar6;
            uVar6 = puVar12[-1];
            puVar2 = (undefined8 *)(lVar10 + -0x10 + (longlong)puVar12);
            *puVar2 = puVar12[-2];
            puVar2[1] = uVar6;
            *(undefined4 *)(lVar10 + (longlong)puVar12) = *(undefined4 *)puVar12;
            *(undefined4 *)(lVar10 + 4 + (longlong)puVar12) = *(undefined4 *)((longlong)puVar12 + 4)
            ;
            *(undefined4 *)(lVar10 + 0xc + (longlong)puVar12) =
                 *(undefined4 *)((longlong)puVar12 + 0xc);
            *(undefined4 *)(lVar10 + 8 + (longlong)puVar12) = *(undefined4 *)(puVar12 + 1);
            puVar11 = puVar11 + 6;
            puVar2 = puVar12 + 2;
            puVar12 = puVar12 + 6;
          } while (puVar2 != puVar17);
        }
        puVar11[4] = 0xffffffffffffffff;
        uVar6 = ((undefined8 *)((longlong)puVar19 + lVar14))[1];
        *puVar11 = *(undefined8 *)((longlong)puVar19 + lVar14);
        puVar11[1] = uVar6;
        puVar1 = (undefined4 *)((longlong)puVar19 + lVar14 + 0x10);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar11 + 2) = *puVar1;
        *(undefined4 *)((longlong)puVar11 + 0x14) = uVar3;
        *(undefined4 *)(puVar11 + 3) = uVar4;
        *(undefined4 *)((longlong)puVar11 + 0x1c) = uVar5;
        *(undefined4 *)(puVar11 + 4) = *(undefined4 *)((longlong)puVar19 + lVar14 + 0x20);
        *(undefined4 *)((longlong)puVar11 + 0x24) =
             *(undefined4 *)((longlong)puVar19 + lVar14 + 0x24);
        *(undefined4 *)((longlong)puVar11 + 0x2c) =
             *(undefined4 *)((longlong)puVar19 + lVar14 + 0x2c);
        *(undefined4 *)(puVar11 + 5) = *(undefined4 *)((longlong)puVar19 + lVar14 + 0x28);
        if (*(longlong *)(param_1 + 0x98) != 0) {
          FUN_18074b280();
        }
        *(undefined8 **)(param_1 + 0x98) = puVar9;
        *(undefined8 **)(param_1 + 0xa0) = puVar11 + 6;
        *(undefined8 **)(param_1 + 0xa8) = puVar9 + lVar16 * 6;
      }
      uVar18 = (int)puVar15 + 1;
      lVar14 = *(longlong *)(lVar7 + 0x98);
      puVar15 = (undefined8 *)(ulonglong)uVar18;
      puVar19 = puVar19 + 6;
    } while ((ulonglong)(longlong)(int)uVar18 <
             (ulonglong)((*(longlong *)(lVar7 + 0xa0) - lVar14) / 0x30));
  }
  lVar14 = *(longlong *)(lVar7 + 0xb8);
  lVar10 = *(longlong *)(lVar7 + 0xc0) - lVar14;
  lVar16 = lVar10 >> 0x3f;
  puVar15 = puVar13;
  puVar19 = puVar13;
  if (lVar10 / 0x30 + lVar16 != lVar16) {
    do {
      puVar17 = *(undefined8 **)(param_1 + 0xc0);
      if (puVar17 < *(undefined8 **)(param_1 + 200)) {
        *(undefined8 **)(param_1 + 0xc0) = puVar17 + 6;
        puVar17[4] = 0xffffffffffffffff;
        uVar6 = ((undefined8 *)((longlong)puVar19 + lVar14))[1];
        *puVar17 = *(undefined8 *)((longlong)puVar19 + lVar14);
        puVar17[1] = uVar6;
        puVar1 = (undefined4 *)((longlong)puVar19 + lVar14 + 0x10);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar17 + 2) = *puVar1;
        *(undefined4 *)((longlong)puVar17 + 0x14) = uVar3;
        *(undefined4 *)(puVar17 + 3) = uVar4;
        *(undefined4 *)((longlong)puVar17 + 0x1c) = uVar5;
        *(undefined4 *)(puVar17 + 4) = *(undefined4 *)((longlong)puVar19 + lVar14 + 0x20);
        *(undefined4 *)((longlong)puVar17 + 0x24) =
             *(undefined4 *)((longlong)puVar19 + lVar14 + 0x24);
        *(undefined4 *)((longlong)puVar17 + 0x2c) =
             *(undefined4 *)((longlong)puVar19 + lVar14 + 0x2c);
        *(undefined4 *)(puVar17 + 5) = *(undefined4 *)((longlong)puVar19 + lVar14 + 0x28);
      }
      else {
        puVar12 = *(undefined8 **)(param_1 + 0xb8);
        lVar16 = ((longlong)puVar17 - (longlong)puVar12) / 0x30;
        if (lVar16 == 0) {
          lVar16 = 1;
LAB_180730d56:
          puVar9 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x30,*(undefined1 *)(param_1 + 0xd0));
          puVar17 = *(undefined8 **)(param_1 + 0xc0);
          puVar12 = *(undefined8 **)(param_1 + 0xb8);
        }
        else {
          lVar16 = lVar16 * 2;
          puVar9 = puVar13;
          if (lVar16 != 0) goto LAB_180730d56;
        }
        puVar11 = puVar9;
        if (puVar12 != puVar17) {
          lVar10 = (longlong)puVar9 - (longlong)puVar12;
          puVar12 = puVar12 + 4;
          do {
            *(undefined8 *)(lVar10 + (longlong)puVar12) = 0xffffffffffffffff;
            uVar6 = puVar12[-3];
            *puVar11 = puVar12[-4];
            puVar11[1] = uVar6;
            uVar6 = puVar12[-1];
            puVar2 = (undefined8 *)(lVar10 + -0x10 + (longlong)puVar12);
            *puVar2 = puVar12[-2];
            puVar2[1] = uVar6;
            *(undefined4 *)(lVar10 + (longlong)puVar12) = *(undefined4 *)puVar12;
            *(undefined4 *)(lVar10 + 4 + (longlong)puVar12) = *(undefined4 *)((longlong)puVar12 + 4)
            ;
            *(undefined4 *)(lVar10 + 0xc + (longlong)puVar12) =
                 *(undefined4 *)((longlong)puVar12 + 0xc);
            *(undefined4 *)(lVar10 + 8 + (longlong)puVar12) = *(undefined4 *)(puVar12 + 1);
            puVar11 = puVar11 + 6;
            puVar2 = puVar12 + 2;
            puVar12 = puVar12 + 6;
          } while (puVar2 != puVar17);
        }
        puVar11[4] = 0xffffffffffffffff;
        uVar6 = ((undefined8 *)((longlong)puVar19 + lVar14))[1];
        *puVar11 = *(undefined8 *)((longlong)puVar19 + lVar14);
        puVar11[1] = uVar6;
        puVar1 = (undefined4 *)((longlong)puVar19 + lVar14 + 0x10);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar11 + 2) = *puVar1;
        *(undefined4 *)((longlong)puVar11 + 0x14) = uVar3;
        *(undefined4 *)(puVar11 + 3) = uVar4;
        *(undefined4 *)((longlong)puVar11 + 0x1c) = uVar5;
        *(undefined4 *)(puVar11 + 4) = *(undefined4 *)((longlong)puVar19 + lVar14 + 0x20);
        *(undefined4 *)((longlong)puVar11 + 0x24) =
             *(undefined4 *)((longlong)puVar19 + lVar14 + 0x24);
        *(undefined4 *)((longlong)puVar11 + 0x2c) =
             *(undefined4 *)((longlong)puVar19 + lVar14 + 0x2c);
        *(undefined4 *)(puVar11 + 5) = *(undefined4 *)((longlong)puVar19 + lVar14 + 0x28);
        if (*(longlong *)(param_1 + 0xb8) != 0) {
          FUN_18074b280();
        }
        *(undefined8 **)(param_1 + 0xb8) = puVar9;
        *(undefined8 **)(param_1 + 0xc0) = puVar11 + 6;
        *(undefined8 **)(param_1 + 200) = puVar9 + lVar16 * 6;
      }
      uVar18 = (int)puVar15 + 1;
      lVar14 = *(longlong *)(lVar7 + 0xb8);
      puVar15 = (undefined8 *)(ulonglong)uVar18;
      puVar19 = puVar19 + 6;
    } while ((ulonglong)(longlong)(int)uVar18 <
             (ulonglong)((*(longlong *)(lVar7 + 0xc0) - lVar14) / 0x30));
  }
  lVar14 = *(longlong *)(lVar7 + 0x118);
  lVar10 = *(longlong *)(lVar7 + 0x120) - lVar14;
  lVar16 = lVar10 >> 0x3f;
  puVar15 = puVar13;
  puVar19 = puVar13;
  if (lVar10 / 0x44 + lVar16 != lVar16) {
    do {
      puVar17 = *(undefined8 **)(param_1 + 0x120);
      if (puVar17 < *(undefined8 **)(param_1 + 0x128)) {
        *(ulonglong *)(param_1 + 0x120) = (longlong)puVar17 + 0x44;
        uVar6 = ((undefined8 *)((longlong)puVar15 + lVar14))[1];
        *puVar17 = *(undefined8 *)((longlong)puVar15 + lVar14);
        puVar17[1] = uVar6;
        puVar12 = (undefined8 *)((longlong)puVar15 + lVar14 + 0x10);
        uVar6 = puVar12[1];
        puVar17[2] = *puVar12;
        puVar17[3] = uVar6;
        puVar1 = (undefined4 *)((longlong)puVar15 + lVar14 + 0x20);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar17 + 4) = *puVar1;
        *(undefined4 *)((longlong)puVar17 + 0x24) = uVar3;
        *(undefined4 *)(puVar17 + 5) = uVar4;
        *(undefined4 *)((longlong)puVar17 + 0x2c) = uVar5;
        puVar12 = (undefined8 *)((longlong)puVar15 + lVar14 + 0x30);
        uVar6 = puVar12[1];
        puVar17[6] = *puVar12;
        puVar17[7] = uVar6;
        *(undefined4 *)(puVar17 + 8) = *(undefined4 *)((longlong)puVar15 + lVar14 + 0x40);
      }
      else {
        puVar12 = *(undefined8 **)(param_1 + 0x118);
        lVar16 = ((longlong)puVar17 - (longlong)puVar12) / 0x44;
        if (lVar16 == 0) {
          lVar16 = 1;
LAB_180730f64:
          puVar9 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x44,*(undefined1 *)(param_1 + 0x130));
          puVar17 = *(undefined8 **)(param_1 + 0x120);
          puVar12 = *(undefined8 **)(param_1 + 0x118);
          puVar11 = puVar9;
        }
        else {
          lVar16 = lVar16 * 2;
          puVar9 = puVar13;
          puVar11 = puVar13;
          if (lVar16 != 0) goto LAB_180730f64;
        }
        for (; puVar12 != puVar17; puVar12 = (undefined8 *)((longlong)puVar12 + 0x44)) {
          uVar6 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar6;
          uVar6 = puVar12[3];
          puVar9[2] = puVar12[2];
          puVar9[3] = uVar6;
          uVar6 = puVar12[5];
          puVar9[4] = puVar12[4];
          puVar9[5] = uVar6;
          uVar6 = puVar12[7];
          puVar9[6] = puVar12[6];
          puVar9[7] = uVar6;
          *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(puVar12 + 8);
          puVar9 = (undefined8 *)((longlong)puVar9 + 0x44);
        }
        uVar6 = ((undefined8 *)((longlong)puVar15 + lVar14))[1];
        *puVar9 = *(undefined8 *)((longlong)puVar15 + lVar14);
        puVar9[1] = uVar6;
        puVar17 = (undefined8 *)((longlong)puVar15 + lVar14 + 0x10);
        uVar6 = puVar17[1];
        puVar9[2] = *puVar17;
        puVar9[3] = uVar6;
        puVar1 = (undefined4 *)((longlong)puVar15 + lVar14 + 0x20);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar9 + 4) = *puVar1;
        *(undefined4 *)((longlong)puVar9 + 0x24) = uVar3;
        *(undefined4 *)(puVar9 + 5) = uVar4;
        *(undefined4 *)((longlong)puVar9 + 0x2c) = uVar5;
        puVar1 = (undefined4 *)((longlong)puVar15 + lVar14 + 0x30);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar9 + 6) = *puVar1;
        *(undefined4 *)((longlong)puVar9 + 0x34) = uVar3;
        *(undefined4 *)(puVar9 + 7) = uVar4;
        *(undefined4 *)((longlong)puVar9 + 0x3c) = uVar5;
        *(undefined4 *)(puVar9 + 8) = *(undefined4 *)((longlong)puVar15 + lVar14 + 0x40);
        if (*(longlong *)(param_1 + 0x118) != 0) {
          FUN_18074b280();
        }
        *(undefined8 **)(param_1 + 0x118) = puVar11;
        *(undefined4 **)(param_1 + 0x120) = (undefined4 *)((longlong)puVar9 + 0x44);
        *(undefined4 **)(param_1 + 0x128) = (undefined4 *)(lVar16 * 0x44 + (longlong)puVar11);
      }
      uVar18 = (int)puVar19 + 1;
      lVar14 = *(longlong *)(lVar7 + 0x118);
      puVar15 = (undefined8 *)((longlong)puVar15 + 0x44);
      puVar19 = (undefined8 *)(ulonglong)uVar18;
    } while ((ulonglong)(longlong)(int)uVar18 <
             (ulonglong)((*(longlong *)(lVar7 + 0x120) - lVar14) / 0x44));
  }
  lVar14 = *(longlong *)(lVar7 + 0xf8);
  lVar10 = *(longlong *)(lVar7 + 0x100) - lVar14;
  lVar16 = lVar10 >> 0x3f;
  puVar15 = puVar13;
  puVar19 = puVar13;
  if (lVar10 / 0x44 + lVar16 != lVar16) {
    do {
      puVar17 = *(undefined8 **)(param_1 + 0x100);
      if (puVar17 < *(undefined8 **)(param_1 + 0x108)) {
        *(ulonglong *)(param_1 + 0x100) = (longlong)puVar17 + 0x44;
        uVar6 = ((undefined8 *)((longlong)puVar15 + lVar14))[1];
        *puVar17 = *(undefined8 *)((longlong)puVar15 + lVar14);
        puVar17[1] = uVar6;
        puVar12 = (undefined8 *)((longlong)puVar15 + lVar14 + 0x10);
        uVar6 = puVar12[1];
        puVar17[2] = *puVar12;
        puVar17[3] = uVar6;
        puVar1 = (undefined4 *)((longlong)puVar15 + lVar14 + 0x20);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar17 + 4) = *puVar1;
        *(undefined4 *)((longlong)puVar17 + 0x24) = uVar3;
        *(undefined4 *)(puVar17 + 5) = uVar4;
        *(undefined4 *)((longlong)puVar17 + 0x2c) = uVar5;
        puVar12 = (undefined8 *)((longlong)puVar15 + lVar14 + 0x30);
        uVar6 = puVar12[1];
        puVar17[6] = *puVar12;
        puVar17[7] = uVar6;
        *(undefined4 *)(puVar17 + 8) = *(undefined4 *)((longlong)puVar15 + lVar14 + 0x40);
      }
      else {
        puVar12 = *(undefined8 **)(param_1 + 0xf8);
        lVar16 = ((longlong)puVar17 - (longlong)puVar12) / 0x44;
        if (lVar16 == 0) {
          lVar16 = 1;
LAB_180731124:
          puVar9 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x44,*(undefined1 *)(param_1 + 0x110));
          puVar17 = *(undefined8 **)(param_1 + 0x100);
          puVar12 = *(undefined8 **)(param_1 + 0xf8);
          puVar11 = puVar9;
        }
        else {
          lVar16 = lVar16 * 2;
          puVar9 = puVar13;
          puVar11 = puVar13;
          if (lVar16 != 0) goto LAB_180731124;
        }
        for (; puVar12 != puVar17; puVar12 = (undefined8 *)((longlong)puVar12 + 0x44)) {
          uVar6 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar6;
          uVar6 = puVar12[3];
          puVar9[2] = puVar12[2];
          puVar9[3] = uVar6;
          uVar6 = puVar12[5];
          puVar9[4] = puVar12[4];
          puVar9[5] = uVar6;
          uVar6 = puVar12[7];
          puVar9[6] = puVar12[6];
          puVar9[7] = uVar6;
          *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(puVar12 + 8);
          puVar9 = (undefined8 *)((longlong)puVar9 + 0x44);
        }
        uVar6 = ((undefined8 *)((longlong)puVar15 + lVar14))[1];
        *puVar9 = *(undefined8 *)((longlong)puVar15 + lVar14);
        puVar9[1] = uVar6;
        puVar17 = (undefined8 *)((longlong)puVar15 + lVar14 + 0x10);
        uVar6 = puVar17[1];
        puVar9[2] = *puVar17;
        puVar9[3] = uVar6;
        puVar1 = (undefined4 *)((longlong)puVar15 + lVar14 + 0x20);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar9 + 4) = *puVar1;
        *(undefined4 *)((longlong)puVar9 + 0x24) = uVar3;
        *(undefined4 *)(puVar9 + 5) = uVar4;
        *(undefined4 *)((longlong)puVar9 + 0x2c) = uVar5;
        puVar1 = (undefined4 *)((longlong)puVar15 + lVar14 + 0x30);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar9 + 6) = *puVar1;
        *(undefined4 *)((longlong)puVar9 + 0x34) = uVar3;
        *(undefined4 *)(puVar9 + 7) = uVar4;
        *(undefined4 *)((longlong)puVar9 + 0x3c) = uVar5;
        *(undefined4 *)(puVar9 + 8) = *(undefined4 *)((longlong)puVar15 + lVar14 + 0x40);
        if (*(longlong *)(param_1 + 0xf8) != 0) {
          FUN_18074b280();
        }
        *(undefined8 **)(param_1 + 0xf8) = puVar11;
        *(undefined4 **)(param_1 + 0x100) = (undefined4 *)((longlong)puVar9 + 0x44);
        *(undefined4 **)(param_1 + 0x108) = (undefined4 *)(lVar16 * 0x44 + (longlong)puVar11);
      }
      uVar18 = (int)puVar19 + 1;
      lVar14 = *(longlong *)(lVar7 + 0xf8);
      puVar15 = (undefined8 *)((longlong)puVar15 + 0x44);
      puVar19 = (undefined8 *)(ulonglong)uVar18;
    } while ((ulonglong)(longlong)(int)uVar18 <
             (ulonglong)((*(longlong *)(lVar7 + 0x100) - lVar14) / 0x44));
  }
  lVar14 = *(longlong *)(lVar7 + 0x138);
  lVar10 = *(longlong *)(lVar7 + 0x140) - lVar14;
  lVar16 = lVar10 >> 0x3f;
  puVar15 = puVar13;
  puVar19 = puVar13;
  if (lVar10 / 0x44 + lVar16 != lVar16) {
    do {
      puVar17 = *(undefined8 **)(param_1 + 0x140);
      if (puVar17 < *(undefined8 **)(param_1 + 0x148)) {
        *(ulonglong *)(param_1 + 0x140) = (longlong)puVar17 + 0x44;
        uVar6 = ((undefined8 *)(lVar14 + (longlong)puVar15))[1];
        *puVar17 = *(undefined8 *)(lVar14 + (longlong)puVar15);
        puVar17[1] = uVar6;
        puVar12 = (undefined8 *)(lVar14 + 0x10 + (longlong)puVar15);
        uVar6 = puVar12[1];
        puVar17[2] = *puVar12;
        puVar17[3] = uVar6;
        puVar1 = (undefined4 *)(lVar14 + 0x20 + (longlong)puVar15);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar17 + 4) = *puVar1;
        *(undefined4 *)((longlong)puVar17 + 0x24) = uVar3;
        *(undefined4 *)(puVar17 + 5) = uVar4;
        *(undefined4 *)((longlong)puVar17 + 0x2c) = uVar5;
        puVar12 = (undefined8 *)(lVar14 + 0x30 + (longlong)puVar15);
        uVar6 = puVar12[1];
        puVar17[6] = *puVar12;
        puVar17[7] = uVar6;
        *(undefined4 *)(puVar17 + 8) = *(undefined4 *)(lVar14 + 0x40 + (longlong)puVar15);
      }
      else {
        puVar12 = *(undefined8 **)(param_1 + 0x138);
        lVar16 = ((longlong)puVar17 - (longlong)puVar12) / 0x44;
        if (lVar16 == 0) {
          lVar16 = 1;
LAB_1807312e4:
          puVar9 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x44,*(undefined1 *)(param_1 + 0x150));
          puVar17 = *(undefined8 **)(param_1 + 0x140);
          puVar12 = *(undefined8 **)(param_1 + 0x138);
          puVar11 = puVar9;
        }
        else {
          lVar16 = lVar16 * 2;
          puVar9 = puVar13;
          puVar11 = puVar13;
          if (lVar16 != 0) goto LAB_1807312e4;
        }
        for (; puVar12 != puVar17; puVar12 = (undefined8 *)((longlong)puVar12 + 0x44)) {
          uVar6 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar6;
          uVar6 = puVar12[3];
          puVar9[2] = puVar12[2];
          puVar9[3] = uVar6;
          uVar6 = puVar12[5];
          puVar9[4] = puVar12[4];
          puVar9[5] = uVar6;
          uVar6 = puVar12[7];
          puVar9[6] = puVar12[6];
          puVar9[7] = uVar6;
          *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(puVar12 + 8);
          puVar9 = (undefined8 *)((longlong)puVar9 + 0x44);
        }
        uVar6 = ((undefined8 *)(lVar14 + (longlong)puVar15))[1];
        *puVar9 = *(undefined8 *)(lVar14 + (longlong)puVar15);
        puVar9[1] = uVar6;
        puVar17 = (undefined8 *)(lVar14 + 0x10 + (longlong)puVar15);
        uVar6 = puVar17[1];
        puVar9[2] = *puVar17;
        puVar9[3] = uVar6;
        puVar1 = (undefined4 *)(lVar14 + 0x20 + (longlong)puVar15);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar9 + 4) = *puVar1;
        *(undefined4 *)((longlong)puVar9 + 0x24) = uVar3;
        *(undefined4 *)(puVar9 + 5) = uVar4;
        *(undefined4 *)((longlong)puVar9 + 0x2c) = uVar5;
        puVar1 = (undefined4 *)(lVar14 + 0x30 + (longlong)puVar15);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)(puVar9 + 6) = *puVar1;
        *(undefined4 *)((longlong)puVar9 + 0x34) = uVar3;
        *(undefined4 *)(puVar9 + 7) = uVar4;
        *(undefined4 *)((longlong)puVar9 + 0x3c) = uVar5;
        *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(lVar14 + 0x40 + (longlong)puVar15);
        if (*(longlong *)(param_1 + 0x138) != 0) {
          FUN_18074b280();
        }
        *(undefined8 **)(param_1 + 0x138) = puVar11;
        *(undefined4 **)(param_1 + 0x140) = (undefined4 *)((longlong)puVar9 + 0x44);
        *(undefined4 **)(param_1 + 0x148) = (undefined4 *)(lVar16 * 0x44 + (longlong)puVar11);
      }
      uVar18 = (int)puVar19 + 1;
      lVar14 = *(longlong *)(lVar7 + 0x138);
      puVar15 = (undefined8 *)((longlong)puVar15 + 0x44);
      puVar19 = (undefined8 *)(ulonglong)uVar18;
    } while ((ulonglong)(longlong)(int)uVar18 <
             (ulonglong)((*(longlong *)(lVar7 + 0x140) - lVar14) / 0x44));
  }
  lVar14 = *(longlong *)(lVar7 + 0x158);
  lVar10 = *(longlong *)(lVar7 + 0x160) - lVar14;
  lVar16 = lVar10 >> 0x3f;
  puVar15 = puVar13;
  puVar19 = puVar13;
  if (lVar10 / 0x14 + lVar16 != lVar16) {
    do {
      puVar17 = *(undefined8 **)(param_1 + 0x160);
      if (puVar17 < *(undefined8 **)(param_1 + 0x168)) {
        *(undefined4 **)(param_1 + 0x160) = (undefined4 *)((longlong)puVar17 + 0x14);
        puVar1 = (undefined4 *)(lVar14 + (longlong)puVar15);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)puVar17 = *puVar1;
        *(undefined4 *)((longlong)puVar17 + 4) = uVar3;
        *(undefined4 *)(puVar17 + 1) = uVar4;
        *(undefined4 *)((longlong)puVar17 + 0xc) = uVar5;
        *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(lVar14 + 0x10 + (longlong)puVar15);
      }
      else {
        puVar12 = *(undefined8 **)(param_1 + 0x158);
        lVar16 = ((longlong)puVar17 - (longlong)puVar12) / 0x14;
        if (lVar16 == 0) {
          lVar16 = 1;
LAB_180731496:
          puVar9 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x14,*(undefined1 *)(param_1 + 0x170));
          puVar17 = *(undefined8 **)(param_1 + 0x160);
          puVar12 = *(undefined8 **)(param_1 + 0x158);
          puVar11 = puVar9;
        }
        else {
          lVar16 = lVar16 * 2;
          puVar9 = puVar13;
          puVar11 = puVar13;
          if (lVar16 != 0) goto LAB_180731496;
        }
        for (; puVar12 != puVar17; puVar12 = (undefined8 *)((longlong)puVar12 + 0x14)) {
          uVar6 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar6;
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(puVar12 + 2);
          puVar9 = (undefined8 *)((longlong)puVar9 + 0x14);
        }
        puVar1 = (undefined4 *)(lVar14 + (longlong)puVar15);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *(undefined4 *)puVar9 = *puVar1;
        *(undefined4 *)((longlong)puVar9 + 4) = uVar3;
        *(undefined4 *)(puVar9 + 1) = uVar4;
        *(undefined4 *)((longlong)puVar9 + 0xc) = uVar5;
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar14 + 0x10 + (longlong)puVar15);
        if (*(longlong *)(param_1 + 0x158) != 0) {
          FUN_18074b280();
        }
        *(undefined8 **)(param_1 + 0x158) = puVar11;
        *(undefined4 **)(param_1 + 0x160) = (undefined4 *)((longlong)puVar9 + 0x14);
        *(undefined4 **)(param_1 + 0x168) = (undefined4 *)((longlong)puVar11 + lVar16 * 0x14);
      }
      uVar18 = (int)puVar19 + 1;
      lVar14 = *(longlong *)(lVar7 + 0x158);
      puVar15 = (undefined8 *)((longlong)puVar15 + 0x14);
      puVar19 = (undefined8 *)(ulonglong)uVar18;
    } while ((ulonglong)(longlong)(int)uVar18 <
             (ulonglong)((*(longlong *)(lVar7 + 0x160) - lVar14) / 0x14));
  }
  lVar14 = *(longlong *)(lVar7 + 0x178);
  puVar15 = puVar13;
  if ((*(longlong *)(lVar7 + 0x180) - lVar14) / 0x50 != 0) {
    do {
      if (*(ulonglong *)(param_1 + 0x180) < *(ulonglong *)(param_1 + 0x188)) {
        *(ulonglong *)(param_1 + 0x180) = *(ulonglong *)(param_1 + 0x180) + 0x50;
        render_item_copy_construct();
      }
      else {
        render_item_string_vector_push(param_1 + 0x178,(longlong)puVar13 * 0x50 + lVar14);
      }
      uVar18 = (int)puVar15 + 1;
      lVar14 = *(longlong *)(lVar7 + 0x178);
      puVar13 = (undefined8 *)(longlong)(int)uVar18;
      puVar15 = (undefined8 *)(ulonglong)uVar18;
    } while (puVar13 < (undefined8 *)((*(longlong *)(lVar7 + 0x180) - lVar14) / 0x50));
  }
  iVar8 = _Mtx_unlock(lVar7);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  iVar8 = _Mtx_unlock(param_1);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  return;
}




/* FUN_180731650 @ 0x180731650 */

void FUN_180731650(longlong param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined8 local_198;
  longlong local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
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
  undefined8 uStack_c0;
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
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_198 = 0xfffffffffffffffe;
  local_190 = param_1;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_188 = *param_2;
  uStack_180 = param_2[1];
  local_178 = param_2[2];
  uStack_170 = param_2[3];
  local_168 = param_2[4];
  uStack_160 = param_2[5];
  local_158 = param_2[6];
  uStack_150 = param_2[7];
  local_148 = param_2[2];
  uStack_140 = param_2[3];
  local_138 = param_2[4];
  uStack_130 = param_2[5];
  local_128 = param_2[0xc];
  uStack_120 = param_2[0xd];
  local_118 = param_2[0xe];
  uStack_110 = param_2[0xf];
  local_108 = param_2[8];
  uStack_100 = param_2[9];
  local_f8 = param_2[10];
  uStack_f0 = param_2[0xb];
  local_e8 = param_2[0xc];
  uStack_e0 = param_2[0xd];
  local_d8 = param_2[0xe];
  uStack_d0 = param_2[0xf];
  local_c8 = *param_2;
  uStack_c0 = param_2[1];
  local_b8 = param_2[6];
  uStack_b0 = param_2[7];
  local_a8 = param_2[10];
  uStack_a0 = param_2[0xb];
  local_98 = param_2[8];
  uStack_90 = param_2[9];
  local_88 = *param_2;
  uStack_80 = param_2[1];
  local_78 = param_2[2];
  uStack_70 = param_2[3];
  local_68 = param_2[8];
  uStack_60 = param_2[9];
  local_58 = param_2[0xe];
  uStack_50 = param_2[0xf];
  local_48 = param_2[4];
  uStack_40 = param_2[5];
  local_38 = param_2[6];
  uStack_30 = param_2[7];
  local_28 = param_2[10];
  uStack_20 = param_2[0xb];
  local_18 = *(undefined4 *)(param_2 + 0xc);
  uStack_14 = *(undefined4 *)((longlong)param_2 + 100);
  uStack_10 = *(undefined4 *)(param_2 + 0xd);
  uStack_c = *(undefined4 *)((longlong)param_2 + 0x6c);
  uVar1 = *param_3;
  if (*(char *)(param_1 + 0x50) != '\0') {
    iVar2 = _Mtx_lock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    local_1e8 = local_188;
    uStack_1e0 = uStack_180;
    local_1d8 = local_178;
    uStack_1d0 = uStack_170;
    local_1c8 = (undefined4)local_168;
    uStack_1c4 = local_168._4_4_;
    uStack_1c0 = (undefined4)uStack_160;
    uStack_1bc = uStack_160._4_4_;
    local_1b8 = (undefined4)local_158;
    uStack_1b4 = local_158._4_4_;
    uStack_1b0 = (undefined4)uStack_150;
    uStack_1ac = uStack_150._4_4_;
    local_1a8 = uVar1;
    FUN_180733060(param_1 + 0xf8,&local_1e8);
    iVar2 = _Mtx_unlock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  uVar1 = *param_3;
  if (*(char *)(param_1 + 0x50) != '\0') {
    iVar2 = _Mtx_lock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    local_1e8 = local_148;
    uStack_1e0 = uStack_140;
    local_1d8 = local_138;
    uStack_1d0 = uStack_130;
    local_1c8 = (undefined4)local_128;
    uStack_1c4 = local_128._4_4_;
    uStack_1c0 = (undefined4)uStack_120;
    uStack_1bc = uStack_120._4_4_;
    local_1b8 = (undefined4)local_118;
    uStack_1b4 = local_118._4_4_;
    uStack_1b0 = (undefined4)uStack_110;
    uStack_1ac = uStack_110._4_4_;
    local_1a8 = uVar1;
    FUN_180733060(param_1 + 0xf8,&local_1e8);
    iVar2 = _Mtx_unlock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  uVar1 = *param_3;
  if (*(char *)(param_1 + 0x50) != '\0') {
    iVar2 = _Mtx_lock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    local_1e8 = local_108;
    uStack_1e0 = uStack_100;
    local_1d8 = local_f8;
    uStack_1d0 = uStack_f0;
    local_1c8 = (undefined4)local_e8;
    uStack_1c4 = local_e8._4_4_;
    uStack_1c0 = (undefined4)uStack_e0;
    uStack_1bc = uStack_e0._4_4_;
    local_1b8 = (undefined4)local_d8;
    uStack_1b4 = local_d8._4_4_;
    uStack_1b0 = (undefined4)uStack_d0;
    uStack_1ac = uStack_d0._4_4_;
    local_1a8 = uVar1;
    FUN_180733060(param_1 + 0xf8,&local_1e8);
    iVar2 = _Mtx_unlock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  uVar1 = *param_3;
  if (*(char *)(param_1 + 0x50) != '\0') {
    iVar2 = _Mtx_lock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    local_1e8 = local_c8;
    uStack_1e0 = uStack_c0;
    local_1d8 = local_b8;
    uStack_1d0 = uStack_b0;
    local_1c8 = (undefined4)local_a8;
    uStack_1c4 = local_a8._4_4_;
    uStack_1c0 = (undefined4)uStack_a0;
    uStack_1bc = uStack_a0._4_4_;
    local_1b8 = (undefined4)local_98;
    uStack_1b4 = local_98._4_4_;
    uStack_1b0 = (undefined4)uStack_90;
    uStack_1ac = uStack_90._4_4_;
    local_1a8 = uVar1;
    FUN_180733060(param_1 + 0xf8,&local_1e8);
    iVar2 = _Mtx_unlock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  uVar1 = *param_3;
  if (*(char *)(param_1 + 0x50) != '\0') {
    iVar2 = _Mtx_lock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    local_1e8 = local_88;
    uStack_1e0 = uStack_80;
    local_1d8 = local_78;
    uStack_1d0 = uStack_70;
    local_1c8 = (undefined4)local_68;
    uStack_1c4 = local_68._4_4_;
    uStack_1c0 = (undefined4)uStack_60;
    uStack_1bc = uStack_60._4_4_;
    local_1b8 = (undefined4)local_58;
    uStack_1b4 = local_58._4_4_;
    uStack_1b0 = (undefined4)uStack_50;
    uStack_1ac = uStack_50._4_4_;
    local_1a8 = uVar1;
    FUN_180733060(param_1 + 0xf8,&local_1e8);
    iVar2 = _Mtx_unlock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  uVar1 = *param_3;
  if (*(char *)(param_1 + 0x50) != '\0') {
    iVar2 = _Mtx_lock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    local_1e8 = local_48;
    uStack_1e0 = uStack_40;
    local_1d8 = local_38;
    uStack_1d0 = uStack_30;
    local_1c8 = (undefined4)local_28;
    uStack_1c4 = local_28._4_4_;
    uStack_1c0 = (undefined4)uStack_20;
    uStack_1bc = uStack_20._4_4_;
    local_1b8 = local_18;
    uStack_1b4 = uStack_14;
    uStack_1b0 = uStack_10;
    uStack_1ac = uStack_c;
    local_1a8 = uVar1;
    FUN_180733060(param_1 + 0xf8,&local_1e8);
    iVar2 = _Mtx_unlock(param_1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  iVar2 = _Mtx_unlock(param_1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_180731a70 @ 0x180731a70 */

undefined1 FUN_180731a70(double param_1,double param_2,double param_3)

{
  double _Y;
  undefined1 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  _Y = DAT_180b270a0;
  dVar2 = fmod(param_1,DAT_180b270a0);
  dVar3 = fmod(param_2,_Y);
  dVar4 = fmod(param_3,_Y);
  if (dVar2 < 0.0) {
    dVar2 = dVar2 + _Y;
  }
  if (dVar3 < 0.0) {
    dVar3 = dVar3 + _Y;
  }
  if (dVar4 < 0.0) {
    dVar4 = dVar4 + _Y;
  }
  if (dVar4 <= dVar3) {
    if (dVar2 < dVar3) goto joined_r0x000180731b23;
LAB_180731afa:
    uVar1 = 1;
  }
  else {
    if (dVar3 <= dVar2) {
joined_r0x000180731b23:
      if (dVar2 <= dVar4) goto LAB_180731afa;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180731b30 @ 0x180731b30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180731b30(longlong param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_218 [32];
  undefined8 *local_1f8;
  uint local_1f0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  float local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  float local_198;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  uint local_148;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  longlong local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  
  local_128 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  local_120 = param_1;
  iVar8 = _Mtx_lock();
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  uVar7 = DAT_180ade12c;
  uVar6 = DAT_180ade128;
  uVar5 = DAT_180ade11c;
  pfVar1 = param_2 + 0xc;
  local_118 = *(undefined8 *)param_2;
  uStack_110 = *(undefined8 *)(param_2 + 2);
  local_108 = *(undefined8 *)(param_2 + 4);
  uStack_100 = *(undefined8 *)(param_2 + 6);
  local_f8 = param_2[8];
  fStack_f4 = param_2[9];
  fStack_f0 = param_2[10];
  fStack_ec = param_2[0xb];
  fVar11 = param_3 * DAT_180b26ad8;
  local_1a8 = 0.0;
  local_1a0 = 0.0;
  local_19c = 0x7f7fffff;
  fVar10 = param_3 * DAT_180b275f0;
  local_1d8 = 0.0;
  fStack_1d0 = 0.0;
  uStack_1cc = 0x7f7fffff;
  local_e8 = CONCAT44(param_3 * param_2[5] + param_2[0xd],param_3 * param_2[4] + *pfVar1);
  uStack_e0 = CONCAT44(0x7f7fffff,param_3 * param_2[6] + param_2[0xe]);
  local_1f0 = DAT_180ade12c;
  local_1f8 = &local_118;
  fStack_1d4 = fVar10;
  local_1a4 = fVar11;
  FUN_18072ff70(param_1,&local_1a8,&local_1d8);
  local_e8 = _DAT_180ae26a0;
  uStack_e0 = _UNK_180ae26a8;
  local_118 = *(undefined8 *)param_2;
  uStack_110 = *(undefined8 *)(param_2 + 2);
  local_108 = *(undefined8 *)(param_2 + 4);
  uStack_100 = *(undefined8 *)(param_2 + 6);
  local_f8 = param_2[8];
  fStack_f4 = param_2[9];
  fStack_f0 = param_2[10];
  fStack_ec = param_2[0xb];
  matrix_rotate_axis_3(&local_118,DAT_180b276c8);
  fStack_1d0 = param_3 * param_2[2] + param_2[0xe];
  fStack_1d4 = param_3 * param_2[1] + param_2[0xd];
  local_1d8 = param_3 * *param_2 + *pfVar1;
  uStack_1cc = 0x7f7fffff;
  local_1b8 = 0.0;
  local_1b0 = 0.0;
  local_1ac = 0x7f7fffff;
  local_1c8 = (ulonglong)(uint)fVar10 << 0x20;
  local_1c0 = 0.0;
  local_1bc = 0x7f7fffff;
  local_188 = local_118;
  uStack_180 = uStack_110;
  local_178 = local_108;
  uStack_170 = uStack_100;
  local_168 = local_f8;
  fStack_164 = fStack_f4;
  fStack_160 = fStack_f0;
  fStack_15c = fStack_ec;
  uStack_14c = 0x7f7fffff;
  local_1f0 = uVar6;
  local_1f8 = &local_188;
  local_1b4 = fVar11;
  local_158 = local_1d8;
  fStack_154 = fStack_1d4;
  fStack_150 = fStack_1d0;
  FUN_18072ff70(param_1,&local_1b8,&local_1c8);
  local_e8 = _DAT_180ae26a0;
  uStack_e0 = _UNK_180ae26a8;
  local_118 = *(undefined8 *)param_2;
  uStack_110 = *(undefined8 *)(param_2 + 2);
  local_108 = *(undefined8 *)(param_2 + 4);
  uStack_100 = *(undefined8 *)(param_2 + 6);
  local_f8 = param_2[8];
  fStack_f4 = param_2[9];
  fStack_f0 = param_2[10];
  fStack_ec = param_2[0xb];
  matrix_rotate_axis_1(&local_118,DAT_180b26f54);
  fStack_1d0 = param_3 * param_2[10] + param_2[0xe];
  fStack_1d4 = param_3 * param_2[9] + param_2[0xd];
  local_1d8 = param_3 * param_2[8] + *pfVar1;
  uStack_1cc = 0x7f7fffff;
  local_188 = local_118;
  uStack_180 = uStack_110;
  local_178 = local_108;
  uStack_170 = uStack_100;
  local_168 = local_f8;
  fStack_164 = fStack_f4;
  fStack_160 = fStack_f0;
  fStack_15c = fStack_ec;
  uStack_14c = 0x7f7fffff;
  local_1f0 = uVar5;
  local_1f8 = &local_188;
  local_158 = local_1d8;
  fStack_154 = fStack_1d4;
  fStack_150 = fStack_1d0;
  FUN_18072ff70(param_1,&local_1b8,&local_1c8);
  fStack_1d0 = param_3 * param_2[2];
  fStack_1d4 = param_3 * param_2[1];
  local_1d8 = param_3 * *param_2;
  uStack_1cc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,pfVar1,&local_1d8,uVar6);
  fStack_1d0 = param_3 * param_2[6];
  fStack_1d4 = param_3 * param_2[5];
  local_1d8 = param_3 * param_2[4];
  uStack_1cc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,pfVar1,&local_1d8,uVar7);
  fStack_1d0 = param_3 * param_2[10];
  fStack_1d4 = param_3 * param_2[9];
  local_1d8 = param_3 * param_2[8];
  uStack_1cc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,pfVar1,&local_1d8,uVar5);
  uVar7 = DAT_180ade12c;
  uVar6 = DAT_180ade128;
  uVar5 = DAT_180ade11c;
  param_3 = param_3 * DAT_180b26c44;
  fVar16 = param_3 * param_2[2];
  local_1b4 = param_3 * param_2[1];
  fVar15 = param_3 * *param_2;
  local_1ac = 0x7f7fffff;
  fVar11 = param_3 * param_2[6];
  fVar12 = param_3 * param_2[5];
  fVar10 = param_3 * param_2[4];
  uStack_1cc = 0x7f7fffff;
  fVar13 = param_3 * param_2[10];
  fVar14 = param_3 * param_2[9];
  param_3 = param_3 * param_2[8];
  local_19c = 0x7f7fffff;
  local_138 = *pfVar1;
  fStack_134 = param_2[0xd];
  fStack_130 = param_2[0xe];
  fStack_12c = param_2[0xf];
  local_108 = CONCAT44(fStack_134 + local_1b4,local_138 + fVar15);
  uStack_100 = CONCAT44(0x7f7fffff,fStack_130 + fVar16);
  fStack_f0 = param_2[0xe] + fVar16 + fVar13;
  fStack_f4 = param_2[0xd] + local_1b4 + fVar14;
  local_f8 = *pfVar1 + fVar15 + param_3;
  fStack_ec = 3.4028235e+38;
  local_e8 = CONCAT44(param_2[0xd] + fVar14,*pfVar1 + param_3);
  uStack_e0 = CONCAT44(0x7f7fffff,param_2[0xe] + fVar13);
  uVar9 = DAT_180ade12c & 0x40ffffff;
  local_1d8 = fVar10;
  fStack_1d4 = fVar12;
  fStack_1d0 = fVar11;
  local_1b8 = fVar15;
  local_1b0 = fVar16;
  local_1a8 = param_3;
  local_1a4 = fVar14;
  local_1a0 = fVar13;
  local_198 = local_1b4;
  if (*(char *)(param_1 + 0x50) != '\0') {
    local_1c8 = param_1;
    iVar8 = _Mtx_lock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
    local_188 = CONCAT44(fStack_134,local_138);
    uStack_180 = CONCAT44(fStack_12c,fStack_130);
    local_178 = local_108;
    uStack_170 = uStack_100;
    local_168 = local_f8;
    fStack_164 = fStack_f4;
    fStack_160 = fStack_f0;
    fStack_15c = fStack_ec;
    local_158 = (float)local_e8;
    fStack_154 = local_e8._4_4_;
    fStack_150 = (float)uStack_e0;
    uStack_14c = uStack_e0._4_4_;
    local_148 = uVar9;
    FUN_180733060(param_1 + 0xf8,&local_188);
    iVar8 = _Mtx_unlock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
  }
  local_1c0 = fVar16 + param_2[0xe];
  local_1c8 = CONCAT44(local_198 + param_2[0xd],fVar15 + *pfVar1);
  local_1bc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1c8,&local_1a8,uVar7);
  local_1c0 = fVar13 + param_2[0xe];
  local_1c8 = CONCAT44(fVar14 + param_2[0xd],param_3 + *pfVar1);
  local_1bc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1c8,&local_1b8,uVar7);
  fVar2 = local_198;
  local_138 = *pfVar1;
  fStack_134 = param_2[0xd];
  fStack_130 = param_2[0xe];
  fStack_12c = param_2[0xf];
  local_108 = CONCAT44(fStack_134 + local_198,local_138 + fVar15);
  uStack_100 = CONCAT44(0x7f7fffff,fStack_130 + fVar16);
  fStack_f0 = param_2[0xe] + fVar16 + fVar11;
  fStack_f4 = param_2[0xd] + local_198 + fVar12;
  local_f8 = *pfVar1 + fVar15 + fVar10;
  fStack_ec = 3.4028235e+38;
  local_e8 = CONCAT44(param_2[0xd] + fVar12,*pfVar1 + fVar10);
  uStack_e0 = CONCAT44(0x7f7fffff,param_2[0xe] + fVar11);
  if (*(char *)(param_1 + 0x50) != '\0') {
    local_1c8 = param_1;
    iVar8 = _Mtx_lock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
    local_188 = CONCAT44(fStack_134,local_138);
    uStack_180 = CONCAT44(fStack_12c,fStack_130);
    local_178 = local_108;
    uStack_170 = uStack_100;
    local_168 = local_f8;
    fStack_164 = fStack_f4;
    fStack_160 = fStack_f0;
    fStack_15c = fStack_ec;
    local_158 = (float)local_e8;
    fStack_154 = local_e8._4_4_;
    fStack_150 = (float)uStack_e0;
    uStack_14c = uStack_e0._4_4_;
    local_148 = uVar5 & 0x40ffffff;
    FUN_180733060(param_1 + 0xf8,&local_188);
    iVar8 = _Mtx_unlock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
  }
  local_1c0 = fVar11 + param_2[0xe];
  local_1c8 = CONCAT44(fVar12 + param_2[0xd],fVar10 + *pfVar1);
  local_1bc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1c8,&local_1b8,uVar5);
  local_1b0 = fVar16 + param_2[0xe];
  local_1b4 = fVar2 + param_2[0xd];
  local_1b8 = fVar15 + *pfVar1;
  local_1ac = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1b8,&local_1d8,uVar5);
  fVar15 = *pfVar1;
  fVar16 = param_2[0xd];
  uVar3 = *(undefined8 *)pfVar1;
  fVar2 = param_2[0xe];
  uVar4 = *(undefined8 *)(param_2 + 0xe);
  local_108 = CONCAT44(fVar16 + fVar14,fVar15 + param_3);
  uStack_100 = CONCAT44(0x7f7fffff,fVar2 + fVar13);
  fStack_f0 = fVar2 + fVar13 + fVar11;
  fStack_f4 = fVar16 + fVar14 + fVar12;
  local_f8 = fVar15 + param_3 + fVar10;
  fStack_ec = 3.4028235e+38;
  local_e8 = CONCAT44(fVar16 + fVar12,fVar15 + fVar10);
  uStack_e0 = CONCAT44(0x7f7fffff,fVar2 + fVar11);
  if (*(char *)(param_1 + 0x50) != '\0') {
    local_1c8 = param_1;
    iVar8 = _Mtx_lock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
    local_178 = local_108;
    uStack_170 = uStack_100;
    local_168 = local_f8;
    fStack_164 = fStack_f4;
    fStack_160 = fStack_f0;
    fStack_15c = fStack_ec;
    local_158 = (float)local_e8;
    fStack_154 = local_e8._4_4_;
    fStack_150 = (float)uStack_e0;
    uStack_14c = uStack_e0._4_4_;
    local_188 = uVar3;
    uStack_180 = uVar4;
    local_148 = uVar6 & 0x40ffffff;
    FUN_180733060(param_1 + 0xf8,&local_188);
    iVar8 = _Mtx_unlock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
  }
  local_1b0 = fVar11 + param_2[0xe];
  local_1b4 = fVar12 + param_2[0xd];
  local_1b8 = fVar10 + *pfVar1;
  local_1ac = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1b8,&local_1a8,uVar6);
  local_1a0 = fVar13 + param_2[0xe];
  local_1a4 = fVar14 + param_2[0xd];
  local_1a8 = param_3 + *pfVar1;
  local_19c = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1a8,&local_1d8,uVar6);
  iVar8 = _Mtx_unlock(param_1);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  return;
}




/* FUN_180732680 @ 0x180732680 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180732680(longlong param_1,undefined8 *param_2,float *param_3,float *param_4,
                  undefined1 param_5)

{
  int iVar1;
  undefined **ppuVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_1f8 [32];
  undefined1 local_1d8;
  undefined4 local_1d0;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8 [2];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined8 local_170;
  longlong local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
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
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  ulonglong local_d8;
  
  local_170 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  local_168 = param_1;
  iVar1 = _Mtx_lock();
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  local_158 = _DAT_180ae2670;
  uStack_150 = _UNK_180ae2678;
  local_128 = *param_2;
  uStack_120 = param_2[1];
  local_148 = *param_3;
  fStack_144 = param_3[1];
  fStack_140 = param_3[2];
  fStack_13c = param_3[3];
  fVar3 = local_148 * local_148 + fStack_144 * fStack_144 + fStack_140 * fStack_140;
  if (fVar3 <= DAT_180b267b0) {
    local_148 = 0.0;
    fStack_144 = DAT_180b26e1c;
    fStack_140 = 0.0;
  }
  else {
    fVar3 = DAT_180b26e1c / SQRT(fVar3);
    local_148 = local_148 * fVar3;
    fStack_144 = fStack_144 * fVar3;
    fStack_140 = fStack_140 * fVar3;
  }
  ppuVar2 = (undefined **)&DAT_180aea020;
  if ((float)((uint)fStack_140 & DAT_180b28950) <= DAT_180b26de4) {
    ppuVar2 = &PTR_180ae2530;
  }
  local_138 = *(float *)ppuVar2;
  fStack_134 = *(float *)((longlong)ppuVar2 + 4);
  uStack_130 = ppuVar2[1];
  matrix3_orthonormalize(&local_158);
  local_1a0 = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  fVar3 = local_1a0 * DAT_180b26ad8;
  local_194 = (float)uStack_120 + fVar3 * fStack_140;
  local_198 = local_128._4_4_ + fStack_144 * fVar3;
  local_19c = (float)local_128 + local_148 * fVar3;
  fVar4 = local_1a0 * DAT_180b269d0;
  fVar7 = local_1a0 * DAT_180b275f0;
  local_18c = fVar4 * (float)uStack_150 + fVar7 * fStack_140 + (float)uStack_130 * fVar4 +
              (float)uStack_120;
  local_190 = fVar4 * local_158._4_4_ + fStack_144 * fVar7 + fStack_134 * fVar4 + local_128._4_4_;
  local_1b0 = fVar4 * (float)local_158 + local_148 * fVar7 + local_138 * fVar4 + (float)local_128;
  local_1b8 = fVar7 * (float)uStack_150 + fVar7 * fStack_140 + (float)uStack_130 * fVar4 +
              (float)uStack_120;
  local_1ac = fVar7 * local_158._4_4_ + fStack_144 * fVar7 + fStack_134 * fVar4 + local_128._4_4_;
  local_1b4 = fVar7 * (float)local_158 + local_148 * fVar7 + local_138 * fVar4 + (float)local_128;
  local_180 = (float)uStack_120 + fVar3 * fStack_140;
  local_184 = local_128._4_4_ + fStack_144 * fVar3;
  local_188 = (float)local_128 + local_148 * fVar3;
  fVar4 = local_1a0 * DAT_180b275f0;
  local_174 = (float)uStack_150 * fVar4 + fVar4 * fStack_140 + (float)uStack_130 * fVar4 +
              (float)uStack_120;
  local_178 = local_158._4_4_ * fVar4 + fStack_144 * fVar4 + fStack_134 * fVar4 + local_128._4_4_;
  local_17c = (float)local_158 * fVar4 + local_148 * fVar4 + local_138 * fVar4 + (float)local_128;
  fVar3 = local_1a0 * DAT_180b269d0;
  local_1a8[0] = fVar3 * (float)uStack_150 + fVar4 * fStack_140 + (float)uStack_130 * fVar4 +
                 (float)uStack_120;
  fVar7 = fStack_144 * fVar4 + fVar3 * local_158._4_4_ + fStack_134 * fVar4 + local_128._4_4_;
  fVar4 = local_148 * fVar4 + fVar3 * (float)local_158 + local_138 * fVar4 + (float)local_128;
  fVar3 = local_1a0 * fStack_140;
  fVar6 = fStack_144 * local_1a0;
  fVar5 = local_148 * local_1a0;
  uStack_1bc = 0x7f7fffff;
  local_1d0 = 0;
  local_1d8 = param_5;
  local_1c8 = fVar5;
  fStack_1c4 = fVar6;
  fStack_1c0 = fVar3;
  FUN_18072ee90(param_1,&local_128,&local_1c8,*param_4);
  uStack_1bc = 0x7f7fffff;
  local_158 = CONCAT44(fVar6 + local_198,fVar5 + local_19c);
  uStack_150 = CONCAT44(0x7f7fffff,fVar3 + local_194);
  local_148 = fVar5 + local_1b0;
  fStack_144 = fVar6 + local_190;
  fStack_140 = fVar3 + local_18c;
  fStack_13c = 3.4028235e+38;
  _local_138 = CONCAT44(fVar6 + local_1ac,fVar5 + local_1b4);
  uStack_130 = (undefined *)CONCAT44(0x7f7fffff,fVar3 + local_1b8);
  local_128 = CONCAT44(fVar6 + local_198,fVar5 + local_19c);
  uStack_120 = CONCAT44(0x7f7fffff,fVar3 + local_194);
  local_118 = fVar5 + local_188;
  fStack_114 = fVar6 + local_184;
  fStack_110 = fVar3 + local_180;
  uStack_10c = 0x7f7fffff;
  local_108 = fVar5 + local_188;
  uStack_fc = 0x7f7fffff;
  local_f8 = fVar5 + local_17c;
  fStack_f4 = fVar6 + local_178;
  fStack_f0 = fVar3 + local_174;
  uStack_ec = 0x7f7fffff;
  fStack_e0 = fVar3 + local_1a8[0];
  fStack_e4 = fVar6 + fVar7;
  local_e8 = fVar5 + fVar4;
  uStack_dc = 0x7f7fffff;
  local_1a8[0] = *param_4;
  fStack_104 = fStack_114;
  fStack_100 = fStack_110;
  if (*(char *)(param_1 + 0x50) != '\0') {
    FUN_180731650(param_1,&local_158,local_1a8);
  }
  iVar1 = _Mtx_unlock(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_180732d80 @ 0x180732d80 */

void FUN_180732d80(undefined8 param_1,float *param_2,float param_3,undefined4 param_4)

{
  undefined8 uVar1;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  
  uVar1 = DAT_180d9d9f8;
  local_38 = param_3 * *param_2;
  local_34 = param_3 * param_2[1];
  local_2c = 0x7f7fffff;
  local_30 = param_3 * param_2[2];
  FUN_18072ee90(DAT_180d9d9f8,param_2 + 0xc,&local_38,DAT_180ade128,0,param_4);
  local_38 = param_3 * param_2[4];
  local_2c = 0x7f7fffff;
  local_34 = param_3 * param_2[5];
  local_30 = param_3 * param_2[6];
  FUN_18072ee90(uVar1,param_2 + 0xc,&local_38,DAT_180ade12c,0,param_4);
  local_38 = param_3 * param_2[8];
  local_2c = 0x7f7fffff;
  local_34 = param_3 * param_2[9];
  local_30 = param_3 * param_2[10];
  FUN_18072ee90(uVar1,param_2 + 0xc,&local_38,DAT_180ade11c,0,param_4);
  return;
}




/* FUN_180732ec0 @ 0x180732ec0 */

void FUN_180732ec0(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  
  puVar10 = (undefined8 *)param_1[1];
  if (puVar10 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar10 + 6);
    puVar10[4] = 0xffffffffffffffff;
    uVar5 = param_2[1];
    *puVar10 = *param_2;
    puVar10[1] = uVar5;
    uVar5 = param_2[3];
    puVar10[2] = param_2[2];
    puVar10[3] = uVar5;
    *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((longlong)puVar10 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
    *(undefined4 *)((longlong)puVar10 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(undefined4 *)(puVar10 + 5) = *(undefined4 *)(param_2 + 5);
    return;
  }
  puVar8 = (undefined8 *)*param_1;
  lVar9 = ((longlong)puVar10 - (longlong)puVar8) / 0x30;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) {
      puVar6 = (undefined8 *)0x0;
      goto LAB_180732f86;
    }
  }
  puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x30,(char)param_1[3]);
  puVar10 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)*param_1;
LAB_180732f86:
  puVar7 = puVar6;
  if (puVar8 != puVar10) {
    lVar11 = (longlong)puVar6 - (longlong)puVar8;
    puVar8 = puVar8 + 4;
    do {
      *(undefined8 *)((longlong)puVar8 + lVar11) = 0xffffffffffffffff;
      uVar5 = puVar8[-3];
      *puVar7 = puVar8[-4];
      puVar7[1] = uVar5;
      puVar7 = puVar7 + 6;
      uVar5 = puVar8[-1];
      puVar1 = (undefined8 *)((longlong)puVar8 + lVar11 + -0x10);
      *puVar1 = puVar8[-2];
      puVar1[1] = uVar5;
      *(undefined4 *)((longlong)puVar8 + lVar11) = *(undefined4 *)puVar8;
      *(undefined4 *)((longlong)puVar8 + lVar11 + 4) = *(undefined4 *)((longlong)puVar8 + 4);
      *(undefined4 *)((longlong)puVar8 + lVar11 + 0xc) = *(undefined4 *)((longlong)puVar8 + 0xc);
      *(undefined4 *)((longlong)puVar8 + lVar11 + 8) = *(undefined4 *)(puVar8 + 1);
      puVar1 = puVar8 + 2;
      puVar8 = puVar8 + 6;
    } while (puVar1 != puVar10);
  }
  puVar7[4] = 0xffffffffffffffff;
  uVar5 = param_2[1];
  *puVar7 = *param_2;
  puVar7[1] = uVar5;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar3 = *(undefined4 *)(param_2 + 3);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)puVar7 + 0x14) = uVar2;
  *(undefined4 *)(puVar7 + 3) = uVar3;
  *(undefined4 *)((longlong)puVar7 + 0x1c) = uVar4;
  *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)puVar7 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)((longlong)puVar7 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(param_2 + 5);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar6;
  param_1[1] = (longlong)(puVar7 + 6);
  param_1[2] = (longlong)(puVar6 + lVar9 * 6);
  return;
}




/* FUN_180733060 @ 0x180733060 */

void FUN_180733060(ulonglong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)puVar9 + 0x44;
    uVar4 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar4;
    uVar4 = param_2[3];
    puVar9[2] = param_2[2];
    puVar9[3] = uVar4;
    uVar4 = param_2[5];
    puVar9[4] = param_2[4];
    puVar9[5] = uVar4;
    uVar4 = param_2[7];
    puVar9[6] = param_2[6];
    puVar9[7] = uVar4;
    *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(param_2 + 8);
    return;
  }
  puVar5 = (undefined8 *)*param_1;
  lVar8 = ((longlong)puVar9 - (longlong)puVar5) / 0x44;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) {
      puVar6 = (undefined8 *)0x0;
      puVar7 = puVar6;
      goto joined_r0x00018073311d;
    }
  }
  puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x44,(char)param_1[3]);
  puVar9 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  puVar7 = puVar6;
joined_r0x00018073311d:
  for (; puVar5 != puVar9; puVar5 = (undefined8 *)((longlong)puVar5 + 0x44)) {
    uVar4 = puVar5[1];
    *puVar6 = *puVar5;
    puVar6[1] = uVar4;
    uVar4 = puVar5[3];
    puVar6[2] = puVar5[2];
    puVar6[3] = uVar4;
    uVar4 = puVar5[5];
    puVar6[4] = puVar5[4];
    puVar6[5] = uVar4;
    uVar4 = puVar5[7];
    puVar6[6] = puVar5[6];
    puVar6[7] = uVar4;
    *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(puVar5 + 8);
    puVar6 = (undefined8 *)((longlong)puVar6 + 0x44);
  }
  uVar4 = param_2[1];
  *puVar6 = *param_2;
  puVar6[1] = uVar4;
  uVar4 = param_2[3];
  puVar6[2] = param_2[2];
  puVar6[3] = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 5);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)puVar6 + 0x24) = uVar1;
  *(undefined4 *)(puVar6 + 5) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar2 = *(undefined4 *)(param_2 + 7);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)puVar6 + 0x34) = uVar1;
  *(undefined4 *)(puVar6 + 7) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0x3c) = uVar3;
  *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(param_2 + 8);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (ulonglong)puVar7;
  param_1[2] = lVar8 * 0x44 + (longlong)puVar7;
  param_1[1] = (longlong)puVar6 + 0x44;
  return;
}




/* FUN_1807331b0 @ 0x1807331b0 */

void FUN_1807331b0(ulonglong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)puVar9 + 0x14;
    uVar4 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar4;
    *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_2 + 2);
    return;
  }
  puVar5 = (undefined8 *)*param_1;
  lVar8 = ((longlong)puVar9 - (longlong)puVar5) / 0x14;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) {
      puVar6 = (undefined8 *)0x0;
      puVar7 = puVar6;
      goto joined_r0x000180733256;
    }
  }
  puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x14,(char)param_1[3]);
  puVar9 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  puVar7 = puVar6;
joined_r0x000180733256:
  for (; puVar5 != puVar9; puVar5 = (undefined8 *)((longlong)puVar5 + 0x14)) {
    uVar4 = puVar5[1];
    *puVar6 = *puVar5;
    puVar6[1] = uVar4;
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar5 + 2);
    puVar6 = (undefined8 *)((longlong)puVar6 + 0x14);
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  *(undefined4 *)puVar6 = *(undefined4 *)param_2;
  *(undefined4 *)((longlong)puVar6 + 4) = uVar1;
  *(undefined4 *)(puVar6 + 1) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0xc) = uVar3;
  *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(param_2 + 2);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (ulonglong)puVar7;
  param_1[2] = (ulonglong)((longlong)puVar7 + lVar8 * 0x14);
  param_1[1] = (ulonglong)((longlong)puVar6 + 0x14);
  return;
}




/* FUN_1807332c0 @ 0x1807332c0 */

void FUN_1807332c0(longlong *param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar11 = param_1[1];
  lVar10 = *param_1;
  lVar12 = (lVar11 - lVar10) / 0x50;
  puVar6 = (undefined1 *)0x0;
  if (lVar12 == 0) {
    lVar12 = 1;
  }
  else {
    lVar12 = lVar12 * 2;
    if (lVar12 == 0) goto LAB_18073334b;
  }
  puVar6 = (undefined1 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x50,(char)param_1[3],lVar10,0xfffffffffffffffe);
  lVar11 = param_1[1];
  lVar10 = *param_1;
LAB_18073334b:
  puVar8 = puVar6;
  if (lVar10 != lVar11) {
    lVar10 = lVar10 - (longlong)puVar6;
    puVar9 = (undefined8 *)(puVar6 + 0x20);
    do {
      *puVar8 = *(undefined1 *)(lVar10 + -0x20 + (longlong)puVar9);
      puVar1 = (undefined8 *)(lVar10 + -0x1c + (longlong)puVar9);
      uVar5 = puVar1[1];
      *(undefined8 *)((longlong)puVar9 + -0x1c) = *puVar1;
      *(undefined8 *)((longlong)puVar9 + -0x14) = uVar5;
      puVar9[-1] = rglString_base::vftable;
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      puVar9[-1] = rglVarString::vftable;
      puVar9[2] = 0;
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(lVar10 + 8 + (longlong)puVar9);
      *puVar9 = *(undefined8 *)(lVar10 + (longlong)puVar9);
      *(undefined4 *)((longlong)puVar9 + 0x14) = *(undefined4 *)(lVar10 + 0x14 + (longlong)puVar9);
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar10 + 0x10 + (longlong)puVar9);
      *(undefined4 *)(lVar10 + 8 + (longlong)puVar9) = 0;
      *(undefined8 *)(lVar10 + (longlong)puVar9) = 0;
      *(undefined8 *)(lVar10 + 0x10 + (longlong)puVar9) = 0;
      *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(lVar10 + 0x18 + (longlong)puVar9);
      *(undefined8 *)((longlong)puVar9 + 0x1c) = *(undefined8 *)(lVar10 + 0x1c + (longlong)puVar9);
      *(undefined4 *)((longlong)puVar9 + 0x24) = *(undefined4 *)(lVar10 + 0x24 + (longlong)puVar9);
      *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(lVar10 + 0x28 + (longlong)puVar9);
      puVar8 = puVar8 + 0x50;
      lVar7 = (longlong)puVar9 + lVar10 + 0x30;
      puVar9 = puVar9 + 10;
    } while (lVar7 != lVar11);
  }
  *puVar8 = *param_2;
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(puVar8 + 8) = uVar2;
  *(undefined4 *)(puVar8 + 0xc) = uVar3;
  *(undefined4 *)(puVar8 + 0x10) = uVar4;
  *(undefined ***)(puVar8 + 0x18) = rglString_base::vftable;
  *(undefined8 *)(puVar8 + 0x20) = 0;
  *(undefined4 *)(puVar8 + 0x28) = 0;
  *(undefined ***)(puVar8 + 0x18) = rglVarString::vftable;
  *(undefined8 *)(puVar8 + 0x30) = 0;
  *(undefined8 *)(puVar8 + 0x20) = 0;
  *(undefined4 *)(puVar8 + 0x28) = 0;
  *(undefined4 *)(puVar8 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined8 *)(puVar8 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(puVar8 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(puVar8 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(puVar8 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined8 *)(puVar8 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  *(undefined4 *)(puVar8 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(puVar8 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  lVar11 = param_1[1];
  lVar10 = *param_1;
  if (lVar10 != lVar11) {
    do {
      *(undefined8 *)(lVar10 + 0x18) = rglVarString::vftable;
      if (*(longlong *)(lVar10 + 0x20) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar10 + 0x20) = 0;
      *(undefined4 *)(lVar10 + 0x30) = 0;
      *(undefined8 *)(lVar10 + 0x18) = rglString_base::vftable;
      lVar10 = lVar10 + 0x50;
    } while (lVar10 != lVar11);
    lVar10 = *param_1;
  }
  if (lVar10 != 0) {
    FUN_18074b280(lVar10);
  }
  *param_1 = (longlong)puVar6;
  param_1[1] = (longlong)(puVar8 + 0x50);
  param_1[2] = (longlong)(puVar6 + lVar12 * 0x50);
  return;
}




/* FUN_180733520 @ 0x180733520 */

undefined8 *
FUN_180733520(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = rglIO_Stream::vftable;
  param_1[1] = rglString_base::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[1] = rglVarString::vftable;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[7] = rglString_base::vftable;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[7] = rglVarString::vftable;
  param_1[10] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)((longlong)param_1 + 0x34) = 0;
  *param_1 = rglIO_text_stream::vftable;
  _Mtx_init_in_situ(param_1 + 0xb,0x102,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0x34) = 0;
  return param_1;
}




/* FUN_1807335e0 @ 0x1807335e0 */

void * FUN_1807335e0(void *param_1,ulonglong param_2)

{
  _Mtx_destroy_in_situ();
  FUN_1805e1320(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* file_read_check_eof @ 0x180733640 */

void file_read_check_eof(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  uVar2 = *(uint *)(param_1 + 0x54);
  uVar1 = *(uint *)(param_1 + 0x48);
  if (uVar2 < uVar1) {
    do {
      if (0x20 < *(byte *)((ulonglong)uVar2 + *(longlong *)(param_1 + 0x40))) break;
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x54) = uVar2;
    } while (uVar2 < uVar1);
    if ((uVar2 < uVar1) && (0x20 < *(byte *)((ulonglong)uVar2 + *(longlong *)(param_1 + 0x40)))) {
      return;
    }
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x10) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_1 + 0x10);
  }
  FUN_180722280("Unexpected End of File while reading file: %s",puVar3);
  return;
}




/* FUN_1807336a0 @ 0x1807336a0 */

longlong FUN_1807336a0(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x58);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = _Mtx_unlock(param_1 + 0x58);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return param_1;
}




/* FUN_180733700 @ 0x180733700 */

longlong * FUN_180733700(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock(param_1 + 0xb);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  FUN_1807235d0(param_1 + 7,param_2,param_3,param_4,uVar2);
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar1 = _Mtx_unlock(param_1 + 0xb);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return param_1;
}




/* FUN_180733790 @ 0x180733790 */

longlong * FUN_180733790(longlong *param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0xb);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  if (0 < *(int *)(param_2 + 0x10)) {
    iVar1 = (int)param_1[9] + *(int *)(param_2 + 0x10);
    FUN_180722b50(param_1 + 7,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),*(void **)(param_2 + 8),
           (longlong)(*(int *)(param_2 + 0x10) + 1));
    *(int *)(param_1 + 9) = iVar1;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar1 = _Mtx_unlock(param_1 + 0xb);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return param_1;
}




/* FUN_180733850 @ 0x180733850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733850(longlong *param_1,undefined1 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}




/* FUN_180733960 @ 0x180733960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733960(longlong *param_1,undefined2 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}




/* FUN_180733a70 @ 0x180733a70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733a70(longlong *param_1,short param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,(int)param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}




/* FUN_180733b80 @ 0x180733b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733b80(longlong *param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}




/* FUN_180733c90 @ 0x180733c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733c90(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 auStack_118 [32];
  undefined1 local_f8;
  undefined **local_e8;
  undefined1 *local_e0;
  uint local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  int local_b8 [32];
  ulonglong local_38;
  
  local_c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  plVar1 = param_1 + 0xb;
  local_c0 = plVar1;
  iVar2 = _Mtx_lock(plVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (undefined1 *)0x0;
  local_d8 = 0;
  uVar4 = (param_2 ^ (longlong)param_2 >> 0x3f) - ((longlong)param_2 >> 0x3f);
  if (uVar4 == 0) {
    local_b8[0] = 0;
  }
  uVar8 = (ulonglong)(uVar4 == 0);
  uVar7 = (uint)(uVar4 == 0);
  if (uVar4 != 0) {
    piVar6 = local_b8 + uVar8;
    do {
      uVar5 = uVar4 / 10;
      *piVar6 = (int)uVar4 + (int)uVar5 * -10;
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      piVar6 = piVar6 + 1;
      uVar4 = uVar5;
    } while (uVar5 != 0);
  }
  if ((longlong)param_2 < 0) {
    local_e0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *local_e0 = 0;
    uVar3 = FUN_18074b310(local_e0);
    local_d0 = CONCAT44(local_d0._4_4_,uVar3);
    local_e0[local_d8] = 0x2d;
    local_e0[local_d8 + 1] = 0;
    local_d8 = local_d8 + 1;
  }
  lVar9 = (longlong)(int)uVar7;
  if (0 < (int)uVar7) {
    piVar6 = local_b8 + lVar9 + -1;
    do {
      iVar2 = *piVar6;
      if (local_d8 != 0xffffffff) {
        uVar7 = local_d8 + 2;
        if (local_e0 == (undefined1 *)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          local_e0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *local_e0 = 0;
        }
        else {
          if (uVar7 <= (uint)local_d0) goto LAB_180733e6f;
          local_f8 = 0x13;
          local_e0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_e0,uVar7,0x10);
        }
        uVar3 = FUN_18074b310(local_e0);
        local_d0 = CONCAT44(local_d0._4_4_,uVar3);
      }
LAB_180733e6f:
      local_e0[local_d8] = (char)iVar2 + '0';
      local_e0[local_d8 + 1] = 0;
      local_d8 = local_d8 + 1;
      piVar6 = piVar6 + -1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  (**(code **)(*param_1 + 0x78))(param_1,&local_e8);
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  local_e8 = rglVarString::vftable;
  if (local_e0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_e0 = (undefined1 *)0x0;
  local_d0 = local_d0 & 0xffffffff00000000;
  local_e8 = rglString_base::vftable;
  iVar2 = _Mtx_unlock(plVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180733f40 @ 0x180733f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733f40(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  int *piVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 auStack_118 [32];
  undefined1 local_f8;
  undefined **local_e8;
  undefined1 *local_e0;
  uint local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  int local_b8 [32];
  ulonglong local_38;
  
  local_c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  plVar1 = param_1 + 0xb;
  local_c0 = plVar1;
  iVar2 = _Mtx_lock(plVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (undefined1 *)0x0;
  local_d8 = 0;
  bVar8 = param_2 == 0;
  if (bVar8) {
    local_b8[0] = 0;
  }
  uVar4 = (uint)bVar8;
  if (!bVar8) {
    piVar6 = local_b8;
    uVar4 = (uint)bVar8;
    do {
      uVar5 = param_2 / 10;
      *piVar6 = (int)param_2 + (int)uVar5 * -10;
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
      param_2 = uVar5;
    } while (uVar5 != 0);
  }
  lVar7 = (longlong)(int)uVar4;
  if (0 < (int)uVar4) {
    piVar6 = local_b8 + lVar7 + -1;
    do {
      iVar2 = *piVar6;
      if (local_d8 != 0xffffffff) {
        uVar4 = local_d8 + 2;
        if (local_e0 == (undefined1 *)0x0) {
          if ((int)uVar4 < 0x10) {
            uVar4 = 0x10;
          }
          local_e0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
          *local_e0 = 0;
        }
        else {
          if (uVar4 <= (uint)local_d0) goto LAB_1807340af;
          local_f8 = 0x13;
          local_e0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_e0,uVar4,0x10);
        }
        uVar3 = FUN_18074b310(local_e0);
        local_d0 = CONCAT44(local_d0._4_4_,uVar3);
      }
LAB_1807340af:
      local_e0[local_d8] = (char)iVar2 + '0';
      local_e0[local_d8 + 1] = 0;
      local_d8 = local_d8 + 1;
      piVar6 = piVar6 + -1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  (**(code **)(*param_1 + 0x78))(param_1,&local_e8);
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  local_e8 = rglVarString::vftable;
  if (local_e0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_e0 = (undefined1 *)0x0;
  local_d0 = local_d0 & 0xffffffff00000000;
  local_e8 = rglString_base::vftable;
  iVar2 = _Mtx_unlock(plVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734180 @ 0x180734180 */

longlong * FUN_180734180(longlong *param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  iVar2 = _Mtx_lock(param_1 + 0xb);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  iVar2 = (int)param_1[9];
  if (param_2 == '\0') {
    FUN_180722b50(param_1 + 7,iVar2 + 2,param_3,param_4,uVar4);
    puVar3 = (undefined2 *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]);
    *puVar3 = DAT_180b24d08;
    uVar1 = DAT_180b24d0a;
  }
  else {
    FUN_180722b50(param_1 + 7,iVar2 + 2,param_3,param_4,uVar4);
    puVar3 = (undefined2 *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]);
    *puVar3 = DAT_180b24d04;
    uVar1 = DAT_180b24d06;
  }
  *(undefined1 *)(puVar3 + 1) = uVar1;
  *(int *)(param_1 + 9) = iVar2 + 2;
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar2 = _Mtx_unlock(param_1 + 0xb);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734270 @ 0x180734270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180734270(longlong *param_1,float param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  longlong *local_c0;
  char local_b8 [128];
  ulonglong local_38;
  
  local_c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  plVar1 = param_1 + 0xb;
  local_c0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  FUN_180722250(local_b8,0x80,&DAT_180b24d00,(double)param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_b8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_b8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}




/* format_vec4_string @ 0x1807343a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * format_vec4_string(longlong *param_1,float *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_f8 [32];
  double local_d8;
  double local_d0;
  double local_c8;
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  local_c8 = (double)*param_2;
  local_d0 = (double)param_2[3];
  local_d8 = (double)param_2[2];
  FUN_180722250(local_a8,0x80,"%f %f %f %f ",(double)param_2[1]);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}




/* FUN_1807344e0 @ 0x1807344e0 */

longlong * FUN_1807344e0(longlong *param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0xb);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  (**(code **)(*param_1 + 0x50))(param_1,*(undefined4 *)(param_2 + 0x48));
  if (0 < *(int *)(param_2 + 0x48)) {
    iVar1 = (int)param_1[9] + *(int *)(param_2 + 0x48);
    FUN_180722b50(param_1 + 7,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),*(void **)(param_2 + 0x40),
           (longlong)(*(int *)(param_2 + 0x48) + 1));
    *(int *)(param_1 + 9) = iVar1;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar1 = _Mtx_unlock(param_1 + 0xb);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return param_1;
}




/* check_format_broken @ 0x1807345a0 */

longlong check_format_broken(longlong param_1,longlong *param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  undefined **local_70;
  byte *local_68;
  int local_60;
  ulonglong local_58;
  undefined **local_50;
  undefined1 *local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  iVar3 = _Mtx_lock(param_1 + 0x58);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  pbVar6 = (byte *)0x0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (byte *)0x0;
  local_60 = 0;
  file_read_check_eof(param_1);
  if (*(int *)(param_1 + 0x28) != 1) {
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = (undefined1 *)0x0;
    local_40 = 0;
    FUN_180723bb0(param_1 + 0x38,&local_50);
    puVar2 = local_48;
    puVar5 = &DAT_180a6d643;
    if (local_48 != (undefined1 *)0x0) {
      puVar5 = local_48;
    }
    (**(code **)(*param_2 + 0x10))(param_2,puVar5);
    local_50 = rglVarString::vftable;
    if (puVar2 != (undefined1 *)0x0) {
      FUN_18074b280(puVar2);
    }
    local_48 = (undefined1 *)0x0;
    local_38 = local_38 & 0xffffffff00000000;
    local_50 = rglString_base::vftable;
    goto LAB_1807346f4;
  }
  FUN_180723bb0(param_1 + 0x38,&local_70);
  pbVar6 = local_68;
  iVar3 = (int)param_2[2];
  if (local_60 == iVar3) {
    if (local_60 != 0) {
      pbVar4 = local_68;
      do {
        pbVar1 = pbVar4 + (param_2[1] - (longlong)local_68);
        iVar3 = (uint)*pbVar4 - (uint)*pbVar1;
        if (iVar3 != 0) break;
        pbVar4 = pbVar4 + 1;
      } while (*pbVar1 != 0);
    }
LAB_180734670:
    if (iVar3 != 0) goto LAB_180734672;
  }
  else {
    if (local_60 == 0) goto LAB_180734670;
LAB_180734672:
    FUN_180722280("format broken");
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
LAB_1807346f4:
  local_70 = rglVarString::vftable;
  if (pbVar6 != (byte *)0x0) {
    FUN_18074b280(pbVar6);
  }
  local_68 = (byte *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  iVar3 = _Mtx_unlock(param_1 + 0x58);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}




/* check_format_broken_2 @ 0x180734750 */

longlong check_format_broken_2(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined **local_50;
  byte *local_48;
  int local_40;
  ulonglong local_38;
  
  iVar2 = _Mtx_lock(param_1 + 0x58);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  pbVar4 = (byte *)0x0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (byte *)0x0;
  local_40 = 0;
  file_read_check_eof(param_1);
  if (*(int *)(param_1 + 0x28) != 1) {
    FUN_180723bb0(param_1 + 0x38,param_2);
    goto LAB_18073483e;
  }
  FUN_180723bb0(param_1 + 0x38,&local_50);
  pbVar4 = local_48;
  iVar2 = *(int *)(param_2 + 0x10);
  if (local_40 == iVar2) {
    if (local_40 != 0) {
      pbVar3 = local_48;
      do {
        pbVar1 = pbVar3 + (*(longlong *)(param_2 + 8) - (longlong)local_48);
        iVar2 = (uint)*pbVar3 - (uint)*pbVar1;
        if (iVar2 != 0) break;
        pbVar3 = pbVar3 + 1;
      } while (*pbVar1 != 0);
    }
LAB_180734821:
    if (iVar2 != 0) goto LAB_180734823;
  }
  else {
    if (local_40 == 0) goto LAB_180734821;
LAB_180734823:
    FUN_180722280("format broken");
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
LAB_18073483e:
  local_50 = rglVarString::vftable;
  if (pbVar4 != (byte *)0x0) {
    FUN_18074b280(pbVar4);
  }
  local_48 = (byte *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  iVar2 = _Mtx_unlock(param_1 + 0x58);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734890 @ 0x180734890 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734890(longlong param_1,ulong *param_2)

{
  longlong lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x18073489c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  uVar3 = strtoul(local_2018,(char **)0x0,10);
  *param_2 = uVar3;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734960 @ 0x180734960 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734960(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x18073496c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  iVar2 = atoi(local_2018);
  *param_2 = (char)iVar2;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734a30 @ 0x180734a30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734a30(longlong param_1,undefined2 *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734a3c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  iVar2 = atoi(local_2018);
  *param_2 = (short)iVar2;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734b00 @ 0x180734b00 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734b00(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_2058 [32];
  int local_2038 [2];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734b0c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  lVar3 = 0;
  lVar4 = 1;
  *param_2 = 0;
  for (lVar5 = (longlong)(local_2038[0] + -1); (longlong)(ulonglong)(local_2018[0] == '-') <= lVar5;
      lVar5 = lVar5 + -1) {
    lVar3 = (local_2018[lVar5] + -0x30) * lVar4 + *param_2;
    *param_2 = lVar3;
    lVar4 = lVar4 * 10;
  }
  if (local_2018[0] == '-') {
    *param_2 = -lVar3;
  }
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734c20 @ 0x180734c20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734c20(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStack_2058 [32];
  int local_2038 [2];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734c2c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  *param_2 = 0;
  lVar3 = 1;
  lVar4 = (longlong)(local_2038[0] + -1);
  if (-1 < local_2038[0] + -1) {
    do {
      *param_2 = *param_2 + (local_2018[lVar4] + -0x30) * lVar3;
      lVar3 = lVar3 * 10;
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734d10 @ 0x180734d10 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734d10(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734d1c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  iVar2 = atoi(local_2018);
  *(bool *)param_2 = iVar2 != 0;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734de0 @ 0x180734de0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734de0(longlong param_1,float *param_2)

{
  longlong lVar1;
  int iVar2;
  double dVar3;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734dec;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  dVar3 = atof(local_2018);
  *param_2 = (float)dVar3;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734eb0 @ 0x180734eb0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734eb0(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734ebc;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  uVar3 = strtoul(local_2018,(char **)0x0,10);
  *param_2 = (char)uVar3;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}




/* FUN_180734f80 @ 0x180734f80 */

longlong * FUN_180734f80(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock(param_1 + 0xb);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  plVar2 = (longlong *)(**(code **)(*param_1 + 0xa0))(param_1,param_2 + 4);
  plVar2 = (longlong *)
           (**(code **)(*plVar2 + 0xa0))
                     (plVar2,param_2 + 8,*(code **)(*plVar2 + 0xa0),param_4,uVar3);
  plVar2 = (longlong *)(**(code **)(*plVar2 + 0xa0))(plVar2,param_2 + 0xc);
  (**(code **)(*plVar2 + 0xa0))(plVar2,param_2);
  iVar1 = _Mtx_unlock(param_1 + 0xb);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return param_1;
}




/* FUN_180735040 @ 0x180735040 */

longlong * FUN_180735040(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 uVar2;
  int iVar3;
  int local_res8 [2];
  longlong *local_res10;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  plVar1 = param_1 + 0xb;
  local_res10 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  (**(code **)(*param_1 + 200))(param_1,local_res8,param_3,param_4,uVar4);
  iVar3 = 0;
  if (*(code **)(*param_2 + 8) == FUN_180735150) {
    *(undefined4 *)(param_2 + 9) = 0;
    if ((undefined1 *)param_2[8] != (undefined1 *)0x0) {
      *(undefined1 *)param_2[8] = 0;
    }
    *(undefined4 *)((longlong)param_2 + 0x54) = 0;
  }
  else {
    (**(code **)(*param_2 + 8))(param_2);
  }
  if (0 < local_res8[0]) {
    do {
      uVar2 = *(undefined1 *)((ulonglong)*(uint *)((longlong)param_1 + 0x54) + param_1[8]);
      *(uint *)((longlong)param_1 + 0x54) = *(uint *)((longlong)param_1 + 0x54) + 1;
      FUN_180722b50(param_2 + 7,(int)param_2[9] + 1);
      *(undefined1 *)((ulonglong)*(uint *)(param_2 + 9) + param_2[8]) = uVar2;
      *(undefined1 *)((ulonglong)((int)param_2[9] + 1) + param_2[8]) = 0;
      *(int *)(param_2 + 9) = (int)param_2[9] + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_res8[0]);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}




/* FUN_180735150 @ 0x180735150 */

void FUN_180735150(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (*(undefined1 **)(param_1 + 0x40) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}




/* FUN_180735170 @ 0x180735170 */

void FUN_180735170(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}




/* FUN_180735180 @ 0x180735180 */

undefined4 FUN_180735180(longlong param_1)

{
  return CONCAT31((int3)(*(uint *)(param_1 + 0x48) >> 8),
                  *(uint *)(param_1 + 0x48) <= *(uint *)(param_1 + 0x54));
}




/* FUN_180735190 @ 0x180735190 */

undefined1 FUN_180735190(longlong param_1)

{
  return *(undefined1 *)(param_1 + 0x2c);
}




/* FUN_1807351a0 @ 0x1807351a0 */

void FUN_1807351a0(longlong param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  return;
}




/* FUN_1807351b0 @ 0x1807351b0 */

undefined8 * FUN_1807351b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglIO_Output_text_file_stream::vftable;
  if (*(char *)((longlong)param_1 + 0xb1) != '\0') {
    FUN_180735330();
  }
  _Mtx_destroy_in_situ();
  FUN_1805e1320(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180735230 @ 0x180735230 */

void FUN_180735230(undefined8 *param_1)

{
  *param_1 = rglIO_Output_text_file_stream::vftable;
  if (*(char *)((longlong)param_1 + 0xb1) != '\0') {
    FUN_180735330();
  }
  _Mtx_destroy_in_situ();
  FUN_1805e1320(param_1);
  return;
}




/* FUN_180735280 @ 0x180735280 */

int FUN_180735280(longlong param_1,undefined8 param_2,char *param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  bool bVar3;
  
  (**(code **)(*(longlong *)(param_1 + 8) + 0x10))(param_1 + 8);
  if (*param_3 == '\0') {
    puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    puVar2 = &DAT_180ade3ac;
  }
  else {
    puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    puVar2 = &DAT_180ae0878;
  }
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = 0;
  FUN_180729d70(puVar1,param_2,puVar2);
  *(undefined8 **)(param_1 + 0xa8) = puVar1;
  bVar3 = puVar1[1] == 0;
  if (!bVar3) {
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  *(bool *)(param_1 + 0xb0) = bVar3;
  return -(uint)bVar3;
}




/* FUN_180735330 @ 0x180735330 */

uint FUN_180735330(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0xb1) != '\0') {
    uVar3 = FUN_1807353e0();
    if (uVar3 == 0) {
      bVar2 = FUN_180729d20(*(undefined8 *)(param_1 + 0xa8));
      lVar1 = *(longlong *)(param_1 + 0xa8);
      uVar3 = (uint)bVar2;
      if (lVar1 != 0) {
        if (*(FILE **)(lVar1 + 8) != (FILE *)0x0) {
          fclose(*(FILE **)(lVar1 + 8));
          *(undefined8 *)(lVar1 + 8) = 0;
          LOCK();
          DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
          UNLOCK();
        }
        FUN_18074b280(lVar1);
      }
      *(undefined8 *)(param_1 + 0xa8) = 0;
    }
    *(undefined2 *)(param_1 + 0xb0) = 1;
    return uVar3;
  }
  return 1;
}




/* FUN_1807353e0 @ 0x1807353e0 */

bool FUN_1807353e0(longlong param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined1 *puVar4;
  
  if (*(char *)(param_1 + 0xb1) != '\0') {
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 < *(int *)(param_1 + 0x48)) {
      puVar4 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x40) != (undefined1 *)0x0) {
        puVar4 = *(undefined1 **)(param_1 + 0x40);
      }
      sVar3 = fwrite(puVar4 + iVar1,1,(longlong)(*(int *)(param_1 + 0x48) - iVar1),
                     *(FILE **)(*(longlong *)(param_1 + 0xa8) + 8));
      iVar1 = *(int *)(param_1 + 0x48);
      iVar2 = *(int *)(param_1 + 0x30);
      fflush(*(FILE **)(*(longlong *)(param_1 + 0xa8) + 8));
      *(undefined4 *)(param_1 + 0x48) = 0;
      if (*(undefined1 **)(param_1 + 0x40) != (undefined1 *)0x0) {
        **(undefined1 **)(param_1 + 0x40) = 0;
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      return (int)sVar3 != iVar1 - iVar2;
    }
  }
  return false;
}




/* guid_to_string_braced @ 0x180735490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * guid_to_string_braced(undefined8 param_1,longlong *param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uchar auVar4 [8];
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char *_Src;
  ulonglong local_res18 [2];
  undefined1 auStack_128 [32];
  undefined8 local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  uint local_e8;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  undefined4 local_b8;
  longlong local_b0 [3];
  longlong *local_98;
  longlong local_88;
  GUID local_80;
  undefined1 local_70 [40];
  ulonglong local_48;
  
  auVar4 = local_80.Data4;
  lVar3 = DAT_180d9da00;
  local_b0[1] = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  local_b8 = 0;
  local_b0[0] = DAT_180d9da00;
  lVar1 = DAT_180d9da00 + 200;
  local_res18[0] = param_3;
  local_98 = param_2;
  local_88 = lVar1;
  iVar6 = _Mtx_lock(lVar1);
  local_80.Data4 = auVar4;
  uVar5 = local_80._6_4_;
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
    local_80._6_4_ = uVar5;
    uVar5 = local_80._6_4_;
  }
  local_80._6_4_ = uVar5;
  auVar4 = local_80.Data4;
  local_80.Data2 = local_80.Data3;
  local_80.Data3._0_1_ = local_80.Data4[0];
  local_80.Data3._1_1_ = local_80.Data4[1];
  puVar2 = *(undefined8 **)(lVar3 + 0xa8);
  while (puVar2 != (undefined8 *)0x0) {
    if ((ulonglong)puVar2[4] < param_3) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  local_80.Data4 = auVar4;
  CoCreateGuid(&local_80);
  *param_2 = (longlong)rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = (longlong)rglConstString<128>::vftable;
  param_2[1] = (longlong)(param_2 + 3);
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  local_b8 = 1;
  local_c8 = local_80.Data4._6_2_ & 0xff;
  local_d0 = local_80.Data4._4_4_ >> 8 & 0xff;
  local_d8 = local_80.Data4._4_4_ & 0xff;
  local_e0 = local_80.Data4._3_4_ & 0xff;
  local_e8 = local_80.Data4._2_4_ & 0xff;
  local_f0 = local_80.Data4._1_4_ & 0xff;
  local_f8 = local_80.Data4._0_4_ & 0xff;
  local_c0 = (uint)local_80.Data4[7];
  local_100 = (uint)local_80._4_4_ >> 0x10;
  local_108 = (ulonglong *)(CONCAT44(local_108._4_4_,local_80._4_4_) & 0xffffffff0000ffff);
  FUN_180722250(local_70,0x28,"{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}"
               );
  (**(code **)(*param_2 + 0x18))(param_2,local_70,0x26);
  puVar8 = (undefined8 *)(local_b0[0] + 0x98);
  puVar7 = puVar8;
  puVar2 = *(undefined8 **)(local_b0[0] + 0xa8);
  while (puVar2 != (undefined8 *)0x0) {
    if ((ulonglong)puVar2[4] < param_3) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar7 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar7 == puVar8) || (param_3 < (ulonglong)puVar7[4])) {
    local_108 = local_res18;
    puVar7 = (undefined8 *)FUN_180735a10(puVar8,local_b0,puVar8,puVar7);
    puVar7 = (undefined8 *)*puVar7;
  }
  *(int *)(puVar7 + 7) = (int)param_2[2];
  _Src = "";
  if ((char *)param_2[1] != (char *)0x0) {
    _Src = (char *)param_2[1];
  }
  strcpy_s((char *)puVar7[6],0x80,_Src);
  iVar6 = _Mtx_unlock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return param_2;
}




/* guid_parse_string @ 0x180735710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void guid_parse_string(undefined6 *param_1,longlong *param_2,char param_3,char param_4)

{
  undefined8 uVar1;
  undefined7 uVar2;
  undefined5 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_e8 [32];
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  undefined4 local_78;
  undefined2 uStack_74;
  ushort uStack_72;
  undefined1 uStack_70;
  byte bStack_6f;
  byte bStack_6e;
  byte bStack_6d;
  undefined1 uStack_6c;
  byte bStack_6b;
  byte bStack_6a;
  byte bStack_69;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_78 = *(undefined4 *)param_1;
  local_c8 = *(uint *)((longlong)param_1 + 4);
  local_b8 = *(uint *)(param_1 + 1);
  local_98 = *(uint *)((longlong)param_1 + 0xc);
  uVar3 = *(undefined5 *)(param_1 + 1);
  uStack_74 = (undefined2)local_c8;
  uStack_72 = (ushort)(local_c8 >> 0x10);
  uStack_70 = (undefined1)local_b8;
  bStack_6f = (byte)(local_b8 >> 8);
  bStack_6e = (byte)(local_b8 >> 0x10);
  bStack_6d = (byte)(local_b8 >> 0x18);
  uStack_6c = (undefined1)local_98;
  bStack_6b = (byte)(local_98 >> 8);
  bStack_6a = (byte)(local_98 >> 0x10);
  bStack_69 = (byte)(local_98 >> 0x18);
  if (param_3 == '\0') {
    if (param_4 == '\0') {
      uVar5 = 0x20;
      pcVar4 = "%08X%04hX%04hX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX";
    }
    else {
      uVar5 = 0x24;
      pcVar4 = "%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX";
    }
  }
  else {
    if (param_4 != '\0') {
      uVar2 = CONCAT16(bStack_6a,CONCAT15(bStack_6b,uVar3));
      uVar1 = CONCAT17(bStack_69,uVar2);
      uVar5 = 0x26;
      local_88 = (ushort)((ulonglong)uVar1 >> 0x30) & 0xff;
      local_98 = (uint)((ulonglong)uVar1 >> 0x20);
      local_90 = local_98 >> 8 & 0xff;
      local_98 = local_98 & 0xff;
      local_a0 = (uint)((uint7)uVar2 >> 0x18) & 0xff;
      local_a8 = (uint)(CONCAT15(bStack_6b,uVar3) >> 0x10) & 0xff;
      local_b0 = (uint)((uint5)uVar3 >> 8) & 0xff;
      local_b8 = (uint)uVar3 & 0xff;
      local_80 = (uint)bStack_69;
      local_c0 = (uint)uStack_72;
      local_c8 = (uint)(CONCAT26(uStack_72,*param_1) >> 0x20) & 0xffff;
      FUN_180722250(local_68,0x28,
                    "{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}");
      goto LAB_1807358d4;
    }
    uVar5 = 0x22;
    pcVar4 = "{%08X%04hX%04hX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}";
  }
  local_80 = (uint)bStack_69;
  local_88 = (uint)bStack_6a;
  local_90 = (uint)bStack_6b;
  local_98 = local_98 & 0xff;
  local_a0 = (uint)bStack_6d;
  local_a8 = (uint)bStack_6e;
  local_b0 = (uint)bStack_6f;
  local_b8 = local_b8 & 0xff;
  local_c0 = (uint)uStack_72;
  local_c8 = local_c8 & 0xffff;
  FUN_180722250(local_68,0x28,pcVar4,local_78);
LAB_1807358d4:
  (**(code **)(*param_2 + 0x18))(param_2,local_68,uVar5);
  return;
}




/* FUN_180735910 @ 0x180735910 */

void FUN_180735910(undefined8 param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar2 = DAT_180d9da00;
  lVar1 = DAT_180d9da00 + 200;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  puVar6 = (undefined8 *)(lVar2 + 0x98);
  puVar4 = *(undefined8 **)(lVar2 + 0xa8);
  puVar5 = puVar6;
  if (puVar4 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar4[4] < param_2) {
        puVar4 = (undefined8 *)*puVar4;
      }
      else {
        puVar5 = puVar4;
        puVar4 = (undefined8 *)puVar4[1];
      }
    } while (puVar4 != (undefined8 *)0x0);
    if ((puVar5 != puVar6) && ((ulonglong)puVar5[4] <= param_2)) goto LAB_18073599c;
  }
  puVar5 = puVar6;
LAB_18073599c:
  if (puVar5 != puVar6) {
    *(longlong *)(lVar2 + 0xb8) = *(longlong *)(lVar2 + 0xb8) + -1;
    FUN_180772760(puVar5);
    FUN_1807723f0(puVar5,puVar6);
    puVar5[5] = rglString_base::vftable;
    if (puVar5 != (undefined8 *)0x0) {
      FUN_18074b280(puVar5);
    }
  }
  iVar3 = _Mtx_unlock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_180735a10 @ 0x180735a10 */

undefined8 *
FUN_180735a10(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_180735a82:
      uVar4 = 0;
      goto LAB_180735a85;
    }
  }
  else {
    plVar1 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar1[4])) {
      if (*param_4 == 0) goto LAB_180735a82;
      uVar4 = 1;
      param_4 = plVar1;
LAB_180735a85:
      if (param_4 != (longlong *)0x0) {
        FUN_180735bb0(param_1,param_2,param_4,uVar4,param_5);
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
      goto LAB_180735ae5;
    }
    uVar3 = *param_5;
  }
  else {
LAB_180735ae5:
    uVar3 = *param_5;
    if (uVar3 <= (ulonglong)plVar2[4]) goto LAB_180735b8b;
  }
  if ((plVar1 == param_1) || (uVar3 < (ulonglong)plVar1[4])) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,(char)param_1[5]);
  plVar2[4] = *param_5;
  plVar2[5] = (longlong)rglString_base::vftable;
  plVar2[6] = 0;
  *(undefined4 *)(plVar2 + 7) = 0;
  plVar2[5] = (longlong)rglConstString<128>::vftable;
  plVar2[6] = (longlong)(plVar2 + 8);
  *(undefined4 *)(plVar2 + 7) = 0;
  *(undefined1 *)(plVar2 + 8) = 0;
  FUN_1807727b0(plVar2,plVar1,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_180735b8b:
  *param_2 = plVar2;
  return param_2;
}




/* FUN_180735bb0 @ 0x180735bb0 */

longlong *
FUN_180735bb0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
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
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(ulonglong *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined8 *)(lVar1 + 0x28) = rglConstString<128>::vftable;
  *(undefined1 **)(lVar1 + 0x30) = (undefined1 *)(lVar1 + 0x40);
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined1 *)(lVar1 + 0x40) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_180735ca0 @ 0x180735ca0 */

void FUN_180735ca0(longlong *param_1)

{
  if (((char)param_1[3] == '\0') && (*param_1 != 0)) {
    FUN_18074b280();
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}




/* rgl_buffer_allocate @ 0x180735cd0 */

void * rgl_buffer_allocate(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *_Dst;
  void *pvVar4;
  void *pvVar5;
  ulonglong uVar6;
  float fVar7;
  
  pvVar5 = (void *)*param_1;
  if (pvVar5 == (void *)0x0) {
    pvVar4 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2,*(undefined1 *)((longlong)param_1 + 0x1a));
    *param_1 = (longlong)pvVar4;
    pvVar5 = pvVar4;
  }
  else {
    uVar6 = param_1[2];
    if (*(char *)((longlong)param_1 + 0x19) != '\0') {
      uVar2 = uVar6;
      if (0x6400000 < uVar6) {
        uVar2 = 0x6400000;
      }
      if (param_2 < uVar2 + uVar6) {
        param_2 = uVar2 + uVar6;
      }
    }
    if (param_2 < uVar6) goto LAB_180735dd5;
    lVar1 = param_1[1];
    if (uVar6 < param_2) {
      uVar6 = param_2;
    }
    fVar7 = (float)(longlong)uVar6;
    if ((longlong)uVar6 < 0) {
      fVar7 = fVar7 + DAT_180b2757c;
    }
    fVar7 = fVar7 * DAT_180b26eb8;
    lVar3 = 0;
    if ((DAT_180b27578 <= fVar7) && (fVar7 = fVar7 - DAT_180b27578, fVar7 < DAT_180b27578)) {
      lVar3 = -0x8000000000000000;
    }
    param_2 = (longlong)fVar7 + lVar3;
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2,*(undefined1 *)((longlong)param_1 + 0x1a));
    memcpy(_Dst,(void *)*param_1,lVar1 - (longlong)pvVar5);
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    pvVar4 = (void *)((longlong)_Dst + (lVar1 - (longlong)pvVar5));
    *param_1 = (longlong)_Dst;
    pvVar5 = _Dst;
  }
  param_1[1] = (longlong)pvVar4;
LAB_180735dd5:
  if ((pvVar5 == (void *)0x0) || (param_1[1] == 0)) {
    FUN_180722280("rglBuffer::allocate(%d) failed!",param_2);
    pvVar5 = (void *)*param_1;
  }
  param_1[2] = param_2;
  return pvVar5;
}




/* FUN_180735e10 @ 0x180735e10 */

void FUN_180735e10(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}




/* FUN_180735e40 @ 0x180735e40 */

longlong FUN_180735e40(longlong *param_1)

{
  if (*param_1 == 0) {
    return 0;
  }
  return param_1[1] - *param_1;
}




/* FUN_180735e60 @ 0x180735e60 */

void FUN_180735e60(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  
  lVar1 = param_1[1];
  if ((ulonglong)((param_1[2] - lVar1) + *param_1) <= param_2) {
    rgl_buffer_allocate(param_1,param_2 + (lVar1 - *param_1));
    param_1[1] = param_1[1] + param_2;
    return;
  }
  param_1[1] = lVar1 + param_2;
  return;
}




/* FUN_180735ec0 @ 0x180735ec0 */

void FUN_180735ec0(longlong *param_1,void *param_2)

{
  void *_Dst;
  int *piVar1;
  undefined4 *puVar2;
  ulonglong _Size;
  ulonglong uVar3;
  
  uVar3 = 0xffffffffffffffff;
  do {
    uVar3 = uVar3 + 1;
  } while (*(char *)(uVar3 + (longlong)param_2) != '\0');
  puVar2 = (undefined4 *)param_1[1];
  _Size = uVar3 & 0xffffffff;
  if ((ulonglong)((param_1[2] - (longlong)puVar2) + *param_1) <= _Size + 4) {
    rgl_buffer_allocate(param_1);
    puVar2 = (undefined4 *)param_1[1];
  }
  *puVar2 = (int)uVar3;
  param_1[1] = param_1[1] + 4;
  _Dst = (void *)param_1[1];
  uVar3 = (param_1[2] - (longlong)_Dst) + *param_1;
  if (_Size == 0) goto LAB_180735f82;
  if (_Dst == (void *)0x0) {
LAB_180735f37:
    piVar1 = _errno();
    *piVar1 = 0x16;
  }
  else {
    if ((param_2 != (void *)0x0) && (_Size <= uVar3)) {
      memcpy(_Dst,param_2,_Size);
      goto LAB_180735f82;
    }
    memset(_Dst,0,uVar3);
    if (param_2 == (void *)0x0) goto LAB_180735f37;
    if (_Size <= uVar3) goto LAB_180735f82;
    piVar1 = _errno();
    *piVar1 = 0x22;
  }
  _invalid_parameter_noinfo();
LAB_180735f82:
  param_1[1] = param_1[1] + _Size;
  return;
}




/* FUN_180735fa0 @ 0x180735fa0 */

void FUN_180735fa0(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  undefined1 *_Src;
  
  uVar2 = *(uint *)(param_2 + 0x10);
  puVar4 = (uint *)param_1[1];
  uVar1 = (ulonglong)uVar2 + 4;
  if ((ulonglong)((param_1[2] - (longlong)puVar4) + *param_1) <= uVar1) {
    rgl_buffer_allocate(param_1,(longlong)puVar4 + (uVar1 - *param_1));
    puVar4 = (uint *)param_1[1];
  }
  *puVar4 = uVar2;
  lVar3 = param_1[1];
  param_1[1] = lVar3 + 4;
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(param_2 + 8);
  }
  memcpy((void *)(lVar3 + 4),_Src,(ulonglong)uVar2);
  param_1[1] = param_1[1] + (longlong)*(int *)(param_2 + 0x10);
  return;
}




/* FUN_180736030 @ 0x180736030 */

void FUN_180736030(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar1) + *param_1) < 0x11) {
    rgl_buffer_allocate(param_1,(longlong)puVar1 + (0x10 - *param_1));
    puVar1 = (undefined4 *)param_1[1];
  }
  *puVar1 = *param_2;
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = param_2[1];
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = param_2[2];
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = 0x3f800000;
  param_1[1] = param_1[1] + 4;
  return;
}




/* FUN_1807360b0 @ 0x1807360b0 */

void FUN_1807360b0(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar1) + *param_1) < 0x11) {
    rgl_buffer_allocate(param_1,(longlong)puVar1 + (0x10 - *param_1));
    puVar1 = (undefined4 *)param_1[1];
  }
  *puVar1 = *param_2;
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = param_2[1];
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = param_2[2];
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = param_2[3];
  param_1[1] = param_1[1] + 4;
  return;
}




/* FUN_180736130 @ 0x180736130 */

void FUN_180736130(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  lVar3 = param_1[2];
  puVar2 = (undefined4 *)param_1[1];
  lVar1 = *param_1;
  if ((ulonglong)((lVar1 - (longlong)puVar2) + lVar3) < 0x21) {
    rgl_buffer_allocate(param_1,(longlong)puVar2 + (0x20 - lVar1));
    puVar2 = (undefined4 *)param_1[1];
    lVar3 = param_1[2];
    lVar1 = *param_1;
  }
  if ((ulonglong)((lVar1 - (longlong)puVar2) + lVar3) < 0x11) {
    rgl_buffer_allocate(param_1,(longlong)puVar2 + (0x10 - lVar1));
    puVar2 = (undefined4 *)param_1[1];
  }
  *puVar2 = *param_2;
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = param_2[1];
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = param_2[2];
  param_1[1] = param_1[1] + 4;
  *(undefined4 *)param_1[1] = param_2[3];
  param_1[1] = param_1[1] + 4;
  FUN_180736030(param_1,param_2 + 4);
  return;
}




/* FUN_1807361f0 @ 0x1807361f0 */

void FUN_1807361f0(longlong *param_1,longlong param_2)

{
  if ((ulonglong)((param_1[2] - param_1[1]) + *param_1) < 0x41) {
    rgl_buffer_allocate(param_1,(param_1[1] - *param_1) + 0x40);
  }
  FUN_1807360b0(param_1,param_2);
  FUN_1807360b0(param_1,param_2 + 0x10);
  FUN_1807360b0(param_1,param_2 + 0x20);
  FUN_1807360b0(param_1,param_2 + 0x30);
  return;
}




/* FUN_180736260 @ 0x180736260 */

void FUN_180736260(longlong *param_1,void *param_2,ulonglong param_3)

{
  void *_Dst;
  
  _Dst = (void *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)_Dst) + *param_1) <= param_3) {
    rgl_buffer_allocate(param_1,(longlong)_Dst + (param_3 - *param_1));
    _Dst = (void *)param_1[1];
  }
  memcpy(_Dst,param_2,param_3);
  param_1[1] = param_1[1] + param_3;
  return;
}




/* FUN_1807362c0 @ 0x1807362c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807362c0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = _UNK_180b28928;
  uVar2 = _DAT_180b28920;
  uVar1 = _UNK_180b28868;
  *param_1 = _DAT_180b28860;
  param_1[1] = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  uVar1 = _UNK_180b28628;
  param_1[4] = _DAT_180b28620;
  param_1[5] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}




/* FUN_1807362f0 @ 0x1807362f0 */

void FUN_1807362f0(float *param_1,float *param_2)

{
  float fVar1;
  
  if (*param_2 < *param_1) {
    *param_1 = *param_2;
  }
  if (param_2[1] < param_1[1]) {
    param_1[1] = param_2[1];
  }
  if (param_2[2] < param_1[2]) {
    param_1[2] = param_2[2];
  }
  fVar1 = param_2[4];
  if (param_1[4] <= fVar1 && fVar1 != param_1[4]) {
    param_1[4] = fVar1;
  }
  fVar1 = param_2[5];
  if (param_1[5] <= fVar1 && fVar1 != param_1[5]) {
    param_1[5] = fVar1;
  }
  fVar1 = param_2[6];
  if (param_1[6] <= fVar1 && fVar1 != param_1[6]) {
    param_1[6] = fVar1;
  }
  return;
}




/* FUN_180736350 @ 0x180736350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180736350(float *param_1,float *param_2)

{
  undefined8 uVar1;
  float *pfVar2;
  longlong lVar3;
  undefined1 auStack_d8 [32];
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [24];
  float local_80 [26];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  if (*param_2 <= param_2[4]) {
    FUN_180736670(param_2,local_98);
    pfVar2 = local_80;
    lVar3 = 2;
    do {
      local_a8 = pfVar2[-6];
      local_b8 = local_a8;
      if (*param_1 < local_a8) {
        local_b8 = *param_1;
      }
      fStack_a4 = pfVar2[-5];
      fStack_b4 = fStack_a4;
      if (param_1[1] < fStack_a4) {
        fStack_b4 = param_1[1];
      }
      fStack_a0 = pfVar2[-4];
      fStack_b0 = fStack_a0;
      if (param_1[2] < fStack_a0) {
        fStack_b0 = param_1[2];
      }
      *(ulonglong *)param_1 = CONCAT44(fStack_b4,local_b8);
      *(ulonglong *)(param_1 + 2) = CONCAT44(uStack_ac,fStack_b0);
      if (local_a8 < param_1[4]) {
        local_a8 = param_1[4];
      }
      if (fStack_a4 < param_1[5]) {
        fStack_a4 = param_1[5];
      }
      if (fStack_a0 < param_1[6]) {
        fStack_a0 = param_1[6];
      }
      uVar1 = CONCAT44(fStack_a4,local_a8);
      local_a8 = pfVar2[-2];
      *(undefined8 *)(param_1 + 4) = uVar1;
      *(ulonglong *)(param_1 + 6) = CONCAT44(uStack_9c,fStack_a0);
      local_b8 = local_a8;
      if (*param_1 < local_a8) {
        local_b8 = *param_1;
      }
      fStack_a4 = pfVar2[-1];
      fStack_b4 = fStack_a4;
      if (param_1[1] < fStack_a4) {
        fStack_b4 = param_1[1];
      }
      fStack_a0 = *pfVar2;
      fStack_b0 = fStack_a0;
      if (param_1[2] < fStack_a0) {
        fStack_b0 = param_1[2];
      }
      *(ulonglong *)param_1 = CONCAT44(fStack_b4,local_b8);
      *(ulonglong *)(param_1 + 2) = CONCAT44(uStack_ac,fStack_b0);
      if (local_a8 < param_1[4]) {
        local_a8 = param_1[4];
      }
      if (fStack_a4 < param_1[5]) {
        fStack_a4 = param_1[5];
      }
      if (fStack_a0 < param_1[6]) {
        fStack_a0 = param_1[6];
      }
      uVar1 = CONCAT44(fStack_a4,local_a8);
      local_a8 = pfVar2[2];
      *(undefined8 *)(param_1 + 4) = uVar1;
      *(ulonglong *)(param_1 + 6) = CONCAT44(uStack_9c,fStack_a0);
      local_b8 = local_a8;
      if (*param_1 < local_a8) {
        local_b8 = *param_1;
      }
      fStack_a4 = pfVar2[3];
      fStack_b4 = fStack_a4;
      if (param_1[1] < fStack_a4) {
        fStack_b4 = param_1[1];
      }
      fStack_a0 = pfVar2[4];
      fStack_b0 = fStack_a0;
      if (param_1[2] < fStack_a0) {
        fStack_b0 = param_1[2];
      }
      *(ulonglong *)param_1 = CONCAT44(fStack_b4,local_b8);
      *(ulonglong *)(param_1 + 2) = CONCAT44(uStack_ac,fStack_b0);
      if (local_a8 < param_1[4]) {
        local_a8 = param_1[4];
      }
      if (fStack_a4 < param_1[5]) {
        fStack_a4 = param_1[5];
      }
      if (fStack_a0 < param_1[6]) {
        fStack_a0 = param_1[6];
      }
      uVar1 = CONCAT44(fStack_a4,local_a8);
      local_a8 = pfVar2[6];
      *(undefined8 *)(param_1 + 4) = uVar1;
      *(ulonglong *)(param_1 + 6) = CONCAT44(uStack_9c,fStack_a0);
      local_b8 = local_a8;
      if (*param_1 < local_a8) {
        local_b8 = *param_1;
      }
      fStack_a4 = pfVar2[7];
      fStack_b4 = fStack_a4;
      if (param_1[1] < fStack_a4) {
        fStack_b4 = param_1[1];
      }
      fStack_a0 = pfVar2[8];
      fStack_b0 = fStack_a0;
      if (param_1[2] < fStack_a0) {
        fStack_b0 = param_1[2];
      }
      *(ulonglong *)param_1 = CONCAT44(fStack_b4,local_b8);
      *(ulonglong *)(param_1 + 2) = CONCAT44(uStack_ac,fStack_b0);
      if (local_a8 < param_1[4]) {
        local_a8 = param_1[4];
      }
      if (fStack_a4 < param_1[5]) {
        fStack_a4 = param_1[5];
      }
      if (fStack_a0 < param_1[6]) {
        fStack_a0 = param_1[6];
      }
      pfVar2 = pfVar2 + 0x10;
      *(ulonglong *)(param_1 + 4) = CONCAT44(fStack_a4,local_a8);
      *(ulonglong *)(param_1 + 6) = CONCAT44(uStack_9c,fStack_a0);
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}




/* FUN_180736670 @ 0x180736670 */

void FUN_180736670(undefined4 *param_1,undefined4 *param_2,float *param_3)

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
  char cVar13;
  longlong lVar14;
  float *pfVar15;
  
  pfVar15 = (float *)(param_2 + 6);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  *pfVar15 = (float)param_1[6];
  param_2[8] = *param_1;
  param_2[9] = param_1[5];
  param_2[10] = param_1[2];
  param_2[0xc] = param_1[4];
  param_2[0xd] = param_1[5];
  param_2[0xe] = param_1[2];
  param_2[0x10] = *param_1;
  param_2[0x11] = param_1[1];
  param_2[0x12] = param_1[6];
  param_2[0x14] = param_1[4];
  param_2[0x15] = param_1[1];
  param_2[0x16] = param_1[6];
  param_2[0x18] = *param_1;
  param_2[0x19] = param_1[5];
  param_2[0x1a] = param_1[6];
  param_2[0x1c] = param_1[4];
  param_2[0x1d] = param_1[1];
  param_2[0x1e] = param_1[2];
  cVar13 = matrix_is_identity(param_3);
  fVar12 = DAT_180b27598;
  if (cVar13 != '\0') {
    param_2[3] = 0x3f800000;
    param_2[7] = 0x3f800000;
    param_2[0xb] = 0x3f800000;
    param_2[0xf] = 0x3f800000;
    param_2[0x13] = 0x3f800000;
    param_2[0x17] = 0x3f800000;
    param_2[0x1b] = 0x3f800000;
    param_2[0x1f] = 0x3f800000;
    return;
  }
  lVar14 = 2;
  do {
    fVar1 = pfVar15[-5];
    fVar2 = pfVar15[-6];
    fVar3 = param_3[2];
    fVar4 = param_3[1];
    fVar5 = pfVar15[-4];
    fVar6 = param_3[5];
    fVar7 = param_3[6];
    fVar8 = param_3[9];
    fVar9 = param_3[10];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    pfVar15[-6] = fVar1 * param_3[4] + fVar2 * *param_3 + fVar5 * param_3[8] + param_3[0xc];
    pfVar15[-5] = fVar2 * fVar4 + fVar1 * fVar6 + fVar5 * fVar8 + fVar10;
    pfVar15[-4] = fVar2 * fVar3 + fVar1 * fVar7 + fVar5 * fVar9 + fVar11;
    pfVar15[-3] = fVar12;
    pfVar15[-3] = 1.0;
    fVar1 = pfVar15[-1];
    fVar2 = pfVar15[-2];
    fVar3 = *pfVar15;
    fVar4 = param_3[2];
    fVar5 = param_3[1];
    fVar6 = param_3[5];
    fVar7 = param_3[6];
    fVar8 = param_3[10];
    fVar9 = param_3[9];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    pfVar15[-2] = fVar1 * param_3[4] + fVar2 * *param_3 + fVar3 * param_3[8] + param_3[0xc];
    pfVar15[-1] = fVar2 * fVar5 + fVar1 * fVar6 + fVar3 * fVar9 + fVar10;
    *pfVar15 = fVar2 * fVar4 + fVar1 * fVar7 + fVar3 * fVar8 + fVar11;
    pfVar15[1] = fVar12;
    pfVar15[1] = 1.0;
    fVar1 = pfVar15[3];
    fVar2 = pfVar15[2];
    fVar3 = pfVar15[4];
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[5];
    fVar7 = param_3[9];
    fVar8 = param_3[6];
    fVar9 = param_3[10];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    pfVar15[2] = fVar1 * param_3[4] + fVar2 * *param_3 + fVar3 * param_3[8] + param_3[0xc];
    pfVar15[3] = fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar7 + fVar10;
    pfVar15[4] = fVar2 * fVar5 + fVar1 * fVar8 + fVar3 * fVar9 + fVar11;
    pfVar15[5] = fVar12;
    pfVar15[5] = 1.0;
    fVar1 = pfVar15[7];
    fVar2 = pfVar15[6];
    fVar3 = pfVar15[8];
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[5];
    fVar7 = param_3[6];
    fVar8 = param_3[10];
    fVar9 = param_3[9];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    pfVar15[6] = fVar1 * param_3[4] + fVar2 * *param_3 + fVar3 * param_3[8] + param_3[0xc];
    pfVar15[7] = fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar9 + fVar10;
    pfVar15[8] = fVar2 * fVar5 + fVar1 * fVar7 + fVar3 * fVar8 + fVar11;
    pfVar15[9] = fVar12;
    pfVar15[9] = 1.0;
    pfVar15 = pfVar15 + 0x10;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  return;
}




/* FUN_180736a50 @ 0x180736a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180736a50(undefined8 param_1,undefined8 param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float *pfVar4;
  longlong lVar5;
  undefined1 auStack_e8 [32];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined1 local_a8 [24];
  float local_90 [26];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  FUN_180736670(param_1,local_a8,param_2);
  uVar3 = _UNK_180b28928;
  uVar2 = _DAT_180b28920;
  uVar1 = _UNK_180b28868;
  pfVar4 = local_90;
  lVar5 = 2;
  *(undefined8 *)param_3 = _DAT_180b28860;
  *(undefined8 *)(param_3 + 2) = uVar1;
  *(undefined8 *)param_4 = uVar2;
  *(undefined8 *)(param_4 + 2) = uVar3;
  do {
    local_b8 = pfVar4[-6];
    local_c8 = local_b8;
    if (*param_3 < local_b8) {
      local_c8 = *param_3;
    }
    fStack_b4 = pfVar4[-5];
    fStack_c4 = fStack_b4;
    if (param_3[1] < fStack_b4) {
      fStack_c4 = param_3[1];
    }
    fStack_b0 = pfVar4[-4];
    fStack_c0 = fStack_b0;
    if (param_3[2] < fStack_b0) {
      fStack_c0 = param_3[2];
    }
    *(ulonglong *)param_3 = CONCAT44(fStack_c4,local_c8);
    *(ulonglong *)(param_3 + 2) = CONCAT44(uStack_bc,fStack_c0);
    if (local_b8 < *param_4) {
      local_b8 = *param_4;
    }
    if (fStack_b4 < param_4[1]) {
      fStack_b4 = param_4[1];
    }
    if (fStack_b0 < param_4[2]) {
      fStack_b0 = param_4[2];
    }
    uVar1 = CONCAT44(fStack_b4,local_b8);
    local_b8 = pfVar4[-2];
    *(undefined8 *)param_4 = uVar1;
    *(ulonglong *)(param_4 + 2) = CONCAT44(uStack_ac,fStack_b0);
    local_c8 = local_b8;
    if (*param_3 < local_b8) {
      local_c8 = *param_3;
    }
    fStack_b4 = pfVar4[-1];
    fStack_c4 = fStack_b4;
    if (param_3[1] < fStack_b4) {
      fStack_c4 = param_3[1];
    }
    fStack_b0 = *pfVar4;
    fStack_c0 = fStack_b0;
    if (param_3[2] < fStack_b0) {
      fStack_c0 = param_3[2];
    }
    *(ulonglong *)param_3 = CONCAT44(fStack_c4,local_c8);
    *(ulonglong *)(param_3 + 2) = CONCAT44(uStack_bc,fStack_c0);
    if (local_b8 < *param_4) {
      local_b8 = *param_4;
    }
    if (fStack_b4 < param_4[1]) {
      fStack_b4 = param_4[1];
    }
    if (fStack_b0 < param_4[2]) {
      fStack_b0 = param_4[2];
    }
    uVar1 = CONCAT44(fStack_b4,local_b8);
    local_b8 = pfVar4[2];
    *(undefined8 *)param_4 = uVar1;
    *(ulonglong *)(param_4 + 2) = CONCAT44(uStack_ac,fStack_b0);
    local_c8 = local_b8;
    if (*param_3 < local_b8) {
      local_c8 = *param_3;
    }
    fStack_b4 = pfVar4[3];
    fStack_c4 = fStack_b4;
    if (param_3[1] < fStack_b4) {
      fStack_c4 = param_3[1];
    }
    fStack_b0 = pfVar4[4];
    fStack_c0 = fStack_b0;
    if (param_3[2] < fStack_b0) {
      fStack_c0 = param_3[2];
    }
    *(ulonglong *)param_3 = CONCAT44(fStack_c4,local_c8);
    *(ulonglong *)(param_3 + 2) = CONCAT44(uStack_bc,fStack_c0);
    if (local_b8 < *param_4) {
      local_b8 = *param_4;
    }
    if (fStack_b4 < param_4[1]) {
      fStack_b4 = param_4[1];
    }
    if (fStack_b0 < param_4[2]) {
      fStack_b0 = param_4[2];
    }
    uVar1 = CONCAT44(fStack_b4,local_b8);
    local_b8 = pfVar4[6];
    *(undefined8 *)param_4 = uVar1;
    *(ulonglong *)(param_4 + 2) = CONCAT44(uStack_ac,fStack_b0);
    local_c8 = local_b8;
    if (*param_3 < local_b8) {
      local_c8 = *param_3;
    }
    fStack_b4 = pfVar4[7];
    fStack_c4 = fStack_b4;
    if (param_3[1] < fStack_b4) {
      fStack_c4 = param_3[1];
    }
    fStack_b0 = pfVar4[8];
    fStack_c0 = fStack_b0;
    if (param_3[2] < fStack_b0) {
      fStack_c0 = param_3[2];
    }
    *(ulonglong *)param_3 = CONCAT44(fStack_c4,local_c8);
    *(ulonglong *)(param_3 + 2) = CONCAT44(uStack_bc,fStack_c0);
    if (local_b8 < *param_4) {
      local_b8 = *param_4;
    }
    if (fStack_b4 < param_4[1]) {
      fStack_b4 = param_4[1];
    }
    if (fStack_b0 < param_4[2]) {
      fStack_b0 = param_4[2];
    }
    pfVar4 = pfVar4 + 0x10;
    *(ulonglong *)param_4 = CONCAT44(fStack_b4,local_b8);
    *(ulonglong *)(param_4 + 2) = CONCAT44(uStack_ac,fStack_b0);
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return;
}




/* FUN_180736d50 @ 0x180736d50 */

float * FUN_180736d50(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = param_1[4];
  fVar2 = param_1[6];
  fVar1 = *param_1;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  param_2[0xc] = 0.0;
  fVar4 = (fVar3 + fVar1) * DAT_180b26c6c;
  fVar3 = fVar3 - fVar4;
  fVar5 = (fVar2 + param_1[2]) * DAT_180b26c6c;
  fVar2 = fVar2 - fVar5;
  fVar6 = (param_1[5] + param_1[1]) * DAT_180b26c6c;
  fVar7 = param_1[5] - fVar6;
  fVar8 = fVar4 * *param_3 + fVar6 * param_3[4] + fVar5 * param_3[8] + param_3[0xc];
  fVar1 = fVar4 * param_3[2] + fVar6 * param_3[6] + fVar5 * param_3[10] + param_3[0xe];
  fVar6 = fVar4 * param_3[1] + fVar6 * param_3[5] + fVar5 * param_3[9] + param_3[0xd];
  fVar5 = (float)((uint)(fVar3 * *param_3) & DAT_180b28950) +
          (float)((uint)(fVar7 * param_3[4]) & DAT_180b28950) +
          (float)((uint)(fVar2 * param_3[8]) & DAT_180b28950);
  fVar4 = (float)((uint)(fVar3 * param_3[1]) & DAT_180b28950) +
          (float)((uint)(fVar7 * param_3[5]) & DAT_180b28950) +
          (float)((uint)(fVar2 * param_3[9]) & DAT_180b28950);
  fVar3 = (float)((uint)(fVar3 * param_3[2]) & DAT_180b28950) +
          (float)((uint)(fVar7 * param_3[6]) & DAT_180b28950) +
          (float)((uint)(fVar2 * param_3[10]) & DAT_180b28950);
  *param_2 = fVar8 - fVar5;
  param_2[1] = fVar6 - fVar4;
  param_2[2] = fVar1 - fVar3;
  param_2[3] = 3.4028235e+38;
  param_2[4] = fVar5 + fVar8;
  param_2[5] = fVar6 + fVar4;
  param_2[6] = fVar1 + fVar3;
  param_2[7] = 3.4028235e+38;
  return param_2;
}




/* FUN_180736fe0 @ 0x180736fe0 */

void FUN_180736fe0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  FUN_180736030(param_2,param_1);
  FUN_180736030(param_2,param_1 + 0x10);
  FUN_180736030(param_2,param_1 + 0x20);
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  if ((ulonglong)((param_2[2] - (longlong)puVar2) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    *(undefined4 *)param_2[1] = uVar1;
  }
  else {
    *puVar2 = uVar1;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_180737070 @ 0x180737070 */

float FUN_180737070(undefined1 (*param_1) [16],float *param_2,float *param_3)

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
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float *pfVar16;
  float fVar17;
  float extraout_XMM0_Da;
  float fVar18;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar44 [16];
  float fVar46;
  float fVar48;
  float fVar45;
  undefined1 auVar47 [16];
  
  fVar31 = param_2[5];
  fVar17 = *param_2;
  fVar32 = param_2[4];
  fVar30 = param_3[4];
  fVar34 = param_3[8];
  fVar1 = param_3[6];
  fVar33 = param_3[0xd];
  fVar2 = param_3[9];
  fVar36 = param_3[0xe];
  fVar3 = param_3[10];
  fVar4 = param_2[1];
  fVar5 = param_3[5];
  fVar6 = param_2[6];
  fVar7 = param_2[2];
  fVar43 = param_3[0xc];
  fVar35 = *param_3;
  fVar8 = param_3[1];
  fVar18 = fVar30 * fVar31 + fVar35 * fVar32 + fVar34 * fVar7 + fVar43;
  fVar21 = fVar30 * fVar31 + fVar35 * fVar17 + fVar34 * fVar7 + fVar43;
  fVar22 = fVar30 * fVar31 + fVar35 * fVar32 + fVar34 * fVar6 + fVar43;
  fVar23 = fVar30 * fVar4 + fVar35 * fVar17 + fVar34 * fVar7 + fVar43;
  fVar9 = param_3[2];
  fVar46 = fVar5 * fVar31 + fVar8 * fVar32 + fVar2 * fVar7 + fVar33;
  fVar48 = fVar5 * fVar31 + fVar8 * fVar17 + fVar2 * fVar7 + fVar33;
  auVar47._0_8_ = CONCAT44(fVar48,fVar46);
  auVar47._8_4_ = fVar5 * fVar31 + fVar8 * fVar32 + fVar2 * fVar6 + fVar33;
  auVar47._12_4_ = fVar5 * fVar4 + fVar8 * fVar17 + fVar2 * fVar7 + fVar33;
  *(float *)(param_1[6] + 4) = fVar46;
  fVar46 = fVar1 * fVar31 + fVar9 * fVar32 + fVar3 * fVar7 + fVar36;
  fVar45 = fVar1 * fVar31 + fVar9 * fVar17 + fVar3 * fVar7 + fVar36;
  auVar44._0_8_ = CONCAT44(fVar45,fVar46);
  auVar44._8_4_ = fVar1 * fVar31 + fVar9 * fVar32 + fVar3 * fVar6 + fVar36;
  auVar44._12_4_ = fVar1 * fVar4 + fVar9 * fVar17 + fVar3 * fVar7 + fVar36;
  *(float *)(param_1[6] + 8) = fVar46;
  fVar40 = fVar30 * fVar4 + fVar35 * fVar32 + fVar34 * fVar7 + fVar43;
  fVar41 = fVar30 * fVar31 + fVar35 * fVar17 + fVar34 * fVar6 + fVar43;
  fVar42 = fVar30 * fVar4 + fVar35 * fVar32 + fVar34 * fVar6 + fVar43;
  fVar43 = fVar30 * fVar4 + fVar35 * fVar17 + fVar34 * fVar6 + fVar43;
  *(float *)param_1[10] = fVar40;
  fVar34 = fVar1 * fVar4 + fVar9 * fVar32 + fVar3 * fVar7 + fVar36;
  fVar35 = fVar1 * fVar31 + fVar9 * fVar17 + fVar3 * fVar6 + fVar36;
  fVar46 = fVar1 * fVar4 + fVar9 * fVar32 + fVar3 * fVar6 + fVar36;
  fVar36 = fVar1 * fVar4 + fVar9 * fVar17 + fVar3 * fVar6 + fVar36;
  fVar30 = fVar5 * fVar4 + fVar8 * fVar32 + fVar2 * fVar7 + fVar33;
  fVar31 = fVar5 * fVar31 + fVar8 * fVar17 + fVar2 * fVar6 + fVar33;
  fVar32 = fVar5 * fVar4 + fVar8 * fVar32 + fVar2 * fVar6 + fVar33;
  fVar33 = fVar5 * fVar4 + fVar8 * fVar17 + fVar2 * fVar6 + fVar33;
  auVar15._4_4_ = fVar21;
  auVar15._0_4_ = fVar18;
  auVar15._8_4_ = fVar22;
  auVar15._12_4_ = fVar23;
  *(float *)param_1[6] = fVar18;
  *(float *)param_1[3] = fVar23;
  *(float *)param_1[5] = fVar21;
  *(float *)param_1[7] = fVar43;
  *(float *)param_1[9] = fVar41;
  *(float *)(param_1[3] + 4) = auVar47._12_4_;
  *(float *)(param_1[5] + 4) = fVar48;
  *(float *)param_1[4] = fVar22;
  *(float *)(param_1[7] + 4) = fVar33;
  *(float *)param_1[8] = fVar42;
  *(float *)(param_1[9] + 4) = fVar31;
  *(float *)(param_1[4] + 4) = auVar47._8_4_;
  *(float *)(param_1[3] + 8) = auVar44._12_4_;
  *(float *)(param_1[8] + 4) = fVar32;
  *(float *)(param_1[5] + 8) = fVar45;
  *(float *)(param_1[10] + 4) = fVar30;
  *(float *)(param_1[4] + 8) = auVar44._8_4_;
  *(float *)(param_1[10] + 8) = fVar34;
  auVar37._4_4_ = fVar41;
  auVar37._0_4_ = fVar40;
  auVar37._8_4_ = fVar42;
  auVar37._12_4_ = fVar43;
  auVar26 = minps(auVar15,auVar37);
  auVar14._4_4_ = fVar41;
  auVar14._0_4_ = fVar40;
  auVar14._8_4_ = fVar42;
  auVar14._12_4_ = fVar43;
  auVar37 = maxps(auVar15,auVar14);
  auVar24._8_4_ = auVar44._8_4_;
  auVar24._0_8_ = auVar44._0_8_;
  auVar24._12_4_ = auVar44._12_4_;
  *(float *)(param_1[7] + 8) = fVar36;
  *(float *)(param_1[8] + 8) = fVar46;
  auVar19._8_4_ = auVar47._8_4_;
  auVar19._0_8_ = auVar47._0_8_;
  auVar19._12_4_ = auVar47._12_4_;
  *(float *)(param_1[9] + 8) = fVar35;
  *(undefined4 *)(param_1[3] + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1[4] + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1[5] + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1[6] + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1[7] + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1[8] + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1[9] + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1[10] + 0xc) = 0x3f800000;
  auVar25._4_4_ = fVar31;
  auVar25._0_4_ = fVar30;
  auVar25._8_4_ = fVar32;
  auVar25._12_4_ = fVar33;
  auVar20 = minps(auVar19,auVar25);
  auVar12._4_4_ = fVar35;
  auVar12._0_4_ = fVar34;
  auVar12._8_4_ = fVar46;
  auVar12._12_4_ = fVar36;
  auVar25 = minps(auVar24,auVar12);
  auVar27._0_8_ = auVar26._0_8_;
  auVar27._8_4_ = auVar20._0_4_;
  auVar27._12_4_ = auVar20._4_4_;
  auVar28._8_4_ = auVar20._8_4_;
  auVar28._0_8_ = auVar26._8_8_;
  auVar28._12_4_ = auVar20._12_4_;
  auVar28 = minps(auVar27,auVar28);
  auVar26._4_4_ = fVar31;
  auVar26._0_4_ = fVar30;
  auVar26._8_4_ = fVar32;
  auVar26._12_4_ = fVar33;
  auVar26 = maxps(auVar47,auVar26);
  auVar29._0_4_ = auVar28._0_4_;
  auVar29._4_4_ = auVar28._8_4_;
  auVar29._8_4_ = auVar25._0_4_;
  auVar29._12_4_ = auVar25._4_4_;
  auVar20._4_4_ = auVar28._12_4_;
  auVar20._0_4_ = auVar28._4_4_;
  auVar20._8_4_ = auVar25._8_4_;
  auVar20._12_4_ = auVar25._12_4_;
  auVar28 = minps(auVar29,auVar20);
  auVar13._4_4_ = fVar35;
  auVar13._0_4_ = fVar34;
  auVar13._8_4_ = fVar46;
  auVar13._12_4_ = fVar36;
  auVar20 = maxps(auVar44,auVar13);
  *param_1 = auVar28;
  fVar31 = auVar28._8_4_;
  if (auVar28._12_4_ <= auVar28._8_4_) {
    fVar31 = auVar28._12_4_;
  }
  auVar38._0_8_ = auVar37._0_8_;
  auVar38._8_4_ = auVar26._0_4_;
  auVar38._12_4_ = auVar26._4_4_;
  auVar10._8_4_ = auVar26._8_4_;
  auVar10._0_8_ = auVar37._8_8_;
  auVar10._12_4_ = auVar26._12_4_;
  auVar28 = maxps(auVar38,auVar10);
  auVar39._0_4_ = auVar28._0_4_;
  auVar39._4_4_ = auVar28._8_4_;
  auVar39._8_4_ = auVar20._0_4_;
  auVar39._12_4_ = auVar20._4_4_;
  auVar11._4_4_ = auVar28._12_4_;
  auVar11._0_4_ = auVar28._4_4_;
  auVar11._8_4_ = auVar20._8_4_;
  auVar11._12_4_ = auVar20._12_4_;
  auVar28 = maxps(auVar39,auVar11);
  param_1[1] = auVar28;
  *(undefined4 *)(param_1[1] + 0xc) = 0x3f800000;
  *(float *)(*param_1 + 8) = fVar31;
  *(undefined4 *)(*param_1 + 0xc) = 0x3f800000;
  fVar17 = auVar28._8_4_;
  if (auVar28._8_4_ <= auVar28._12_4_) {
    fVar17 = auVar28._12_4_;
  }
  *(float *)(param_1[1] + 8) = fVar17;
  pfVar16 = (float *)FUN_1802c7790(param_3,param_2,auVar25._0_8_);
  fVar32 = DAT_180b27598;
  pfVar16[0x2c] = extraout_XMM0_Da;
  fVar17 = DAT_180b26c6c;
  fVar30 = (pfVar16[5] + pfVar16[1]) * DAT_180b26c6c;
  fVar31 = (fVar31 + pfVar16[6]) * DAT_180b26c6c;
  pfVar16[8] = (pfVar16[4] + *pfVar16) * DAT_180b26c6c;
  pfVar16[9] = fVar30;
  pfVar16[10] = fVar31;
  pfVar16[0xb] = fVar32;
  return fVar17;
}




/* FUN_180737510 @ 0x180737510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180737510(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar8;
  float fVar9;
  undefined1 auVar7 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = _DAT_180b27fa0;
  fVar3 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar10 = param_2[2] - param_1[2];
  *param_3 = fVar3;
  param_3[1] = fVar5;
  param_3[2] = fVar10;
  param_3[3] = 3.4028235e+38;
  fVar12 = _UNK_180b2873c;
  fVar9 = _UNK_180b28738;
  fVar8 = _UNK_180b28734;
  fVar2 = _DAT_180b28730;
  fVar6 = fVar3 * fVar3 + fVar5 * fVar5 + fVar10 * fVar10;
  auVar7 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar11 = auVar7._0_4_;
  fVar6 = fVar6 * fVar11 * fVar11;
  fVar4 = _DAT_180b28510 - fVar6;
  fVar11 = fVar1 * fVar11 * fVar4;
  param_3[2] = fVar10 * fVar11;
  fVar1 = DAT_180b26db4;
  fVar10 = (float)((uint)(fVar10 * fVar11) & DAT_180b28950);
  *param_3 = fVar3 * fVar11;
  param_3[1] = fVar5 * fVar11;
  if (fVar1 < fVar10) {
    fVar4 = 0.0;
    fVar9 = 0.0;
    fVar8 = DAT_180b26e1c;
  }
  *param_4 = fVar2;
  param_4[1] = fVar8;
  param_4[2] = fVar9;
  param_4[3] = fVar12;
  fVar1 = param_4[2];
  fVar2 = *param_4;
  fVar8 = *param_3;
  fVar12 = param_4[1] * param_3[2] - fVar1 * param_3[1];
  fVar9 = param_3[2];
  fVar3 = fVar2 * param_3[1] - param_4[1] * *param_3;
  *param_5 = fVar12;
  param_5[1] = fVar1 * fVar8 - fVar2 * fVar9;
  param_5[2] = fVar3;
  param_5[3] = 3.4028235e+38;
  FUN_180277060(param_5,fVar4,param_3,fVar6,fVar12,fVar3);
  fVar1 = param_5[2];
  fVar2 = param_5[1];
  fVar8 = *param_5;
  fVar9 = param_3[2];
  fVar12 = *param_3;
  fVar3 = *param_3;
  fVar4 = param_3[1];
  *param_4 = fVar1 * param_3[1] - fVar2 * param_3[2];
  param_4[1] = fVar8 * fVar9 - fVar1 * fVar12;
  param_4[2] = fVar2 * fVar3 - fVar8 * fVar4;
  param_4[3] = 3.4028235e+38;
  FUN_180277060(param_4);
  return;
}




/* FUN_180737740 @ 0x180737740 */

undefined2 FUN_180737740(undefined4 *param_1)

{
  short sVar1;
  undefined4 local_res8 [8];
  
  local_res8[0] = *param_1;
  sVar1 = _fdtest(local_res8);
  if (sVar1 != 2) {
    local_res8[0] = param_1[1];
    sVar1 = _fdtest(local_res8);
    if (sVar1 != 2) {
      local_res8[0] = param_1[2];
      sVar1 = _fdtest(local_res8);
      if (sVar1 != 2) {
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_1807377b0 @ 0x1807377b0 */

void FUN_1807377b0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = param_2[10];
  if (0.0 <= fVar2) {
    fVar3 = param_2[5];
    fVar1 = *param_2;
    if ((float)((uint)fVar3 ^ DAT_180b28980) <= fVar1) {
      fVar4 = param_2[6] - param_2[9];
      fVar5 = param_2[8] - param_2[2];
      fVar6 = param_2[1] - param_2[4];
      fVar2 = fVar1 + DAT_180b26e1c + fVar3 + fVar2;
      fVar3 = fVar2;
    }
    else {
      fVar4 = param_2[8] + param_2[2];
      fVar5 = param_2[9] + param_2[6];
      fVar2 = ((DAT_180b26e1c - fVar1) - fVar3) + fVar2;
      fVar3 = param_2[1] - param_2[4];
      fVar6 = fVar2;
    }
  }
  else {
    fVar3 = *param_2;
    fVar1 = param_2[5];
    if (fVar3 <= fVar1) {
      fVar4 = param_2[4] + param_2[1];
      fVar2 = ((DAT_180b26e1c - fVar3) + fVar1) - fVar2;
      fVar3 = param_2[8] - param_2[2];
      fVar5 = fVar2;
      fVar6 = param_2[9] + param_2[6];
    }
    else {
      fVar2 = ((fVar3 + DAT_180b26e1c) - fVar1) - fVar2;
      fVar3 = param_2[6] - param_2[9];
      fVar4 = fVar2;
      fVar5 = param_2[4] + param_2[1];
      fVar6 = param_2[8] + param_2[2];
    }
  }
  fVar2 = DAT_180b26c6c / SQRT(fVar2);
  *param_1 = fVar3 * fVar2;
  param_1[1] = fVar4 * fVar2;
  param_1[2] = fVar5 * fVar2;
  param_1[3] = fVar6 * fVar2;
  return;
}




/* FUN_180737930 @ 0x180737930 */

void FUN_180737930(float *param_1,float *param_2)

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
  
  fVar5 = DAT_180b26e1c;
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar6 = fVar2 + fVar2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar7 = fVar4 + fVar4;
  fVar8 = fVar1 * (fVar3 + fVar3);
  fVar9 = fVar3 * (fVar3 + fVar3);
  *param_1 = DAT_180b26e1c - (fVar2 * fVar6 + fVar4 * fVar7);
  param_1[1] = fVar1 * fVar6 + fVar3 * fVar7;
  param_1[4] = fVar3 * fVar7 - fVar1 * fVar6;
  param_1[2] = fVar3 * fVar6 - fVar1 * fVar7;
  param_1[8] = fVar1 * fVar7 + fVar3 * fVar6;
  param_1[9] = fVar4 * fVar6 - fVar8;
  param_1[5] = fVar5 - (fVar2 * fVar6 + fVar9);
  param_1[6] = fVar8 + fVar4 * fVar6;
  param_1[10] = fVar5 - (fVar4 * fVar7 + fVar9);
  return;
}




/* FUN_180737a60 @ 0x180737a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180737a60(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = *param_3;
  if ((DAT_180b26e0c <= fVar8) || (fVar8 <= _DAT_180b27694)) {
    fVar2 = 0.0;
    fVar6 = 0.0;
    fVar7 = 0.0;
    fVar8 = DAT_180b26e1c;
  }
  else {
    fVar1 = param_3[1];
    *param_1 = fVar1;
    fVar2 = _DAT_180b27fa0;
    fVar7 = param_3[2];
    param_1[1] = fVar7;
    fVar6 = param_3[3];
    param_1[2] = fVar6;
    fVar3 = fVar7 * fVar7 + fVar1 * fVar1 + fVar6 * fVar6;
    auVar5 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
    fVar4 = auVar5._0_4_;
    fVar3 = fVar2 * fVar4 * (_DAT_180b28510 - fVar3 * fVar4 * fVar4);
    fVar2 = acosf(fVar8);
    fVar6 = fVar6 * fVar3;
    fVar2 = fVar2 + fVar2;
    fVar7 = fVar7 * fVar3;
    fVar8 = fVar1 * fVar3;
  }
  *param_1 = fVar8;
  param_1[1] = fVar7;
  param_1[2] = fVar6;
  *param_2 = fVar2;
  return;
}




/* FUN_180737ba0 @ 0x180737ba0 */

void FUN_180737ba0(undefined4 *param_1,float *param_2,float param_3)

{
  float fVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_1809dd4e0(param_3 * DAT_180b26c6c);
  fVar1 = (float)uVar2;
  *param_1 = (int)((ulonglong)uVar2 >> 0x20);
  param_1[1] = fVar1 * *param_2;
  param_1[2] = fVar1 * param_2[1];
  param_1[3] = fVar1 * param_2[2];
  return;
}




/* FUN_180737c00 @ 0x180737c00 */

void FUN_180737c00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = param_2[1];
  fVar7 = *param_2;
  fVar1 = param_2[2];
  fVar2 = param_2[3];
  fVar6 = fVar7 * fVar7 - fVar1 * fVar1;
  fVar5 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar3 = atan2f(fVar2 * fVar7 + fVar2 * fVar7 + fVar4 * fVar1 + fVar4 * fVar1,fVar5 + fVar6);
  param_1[2] = fVar3;
  fVar3 = atan2f(fVar2 * fVar1 + fVar2 * fVar1 + fVar4 * fVar7 + fVar4 * fVar7,fVar6 - fVar5);
  *param_1 = fVar3;
  fVar7 = (fVar2 * fVar4 - fVar1 * fVar7) * DAT_180b276e0;
  fVar4 = DAT_180b27698;
  if ((DAT_180b27698 <= fVar7) && (fVar4 = fVar7, DAT_180b26e1c <= fVar7)) {
    fVar4 = DAT_180b26e1c;
  }
  fVar4 = asinf(fVar4);
  param_1[1] = fVar4;
  return;
}




/* FUN_180737d40 @ 0x180737d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180737d40(float *param_1,uint *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar5;
  float fVar4;
  
  fVar1 = atan2f((float)(*param_2 ^ DAT_180b28980),(float)param_2[1]);
  uVar2 = FUN_1809dd4e0(fVar1 * DAT_180b26c6c);
  fVar4 = (float)((ulonglong)uVar2 >> 0x20);
  fVar1 = (float)param_2[2];
  fVar1 = atan2f((float)((uint)SQRT(DAT_180b26e1c - fVar1 * fVar1) ^ DAT_180b28980),fVar1);
  fVar5 = fVar1 + DAT_180b26f54;
  if (DAT_180b26f54 < fVar1) {
    fVar5 = fVar1 - _DAT_180b271b0;
  }
  uVar3 = FUN_1809dd4e0(fVar5 * DAT_180b26c6c);
  fVar1 = (float)((ulonglong)uVar3 >> 0x20);
  *param_1 = fVar1 * fVar4;
  param_1[1] = (float)uVar3 * fVar4;
  param_1[2] = (float)uVar3 * (float)uVar2;
  param_1[3] = fVar1 * (float)uVar2;
  return param_1;
}




/* FUN_180737e40 @ 0x180737e40 */

void FUN_180737e40(longlong *param_1)

{
  if (*param_1 != -1) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle((HANDLE)*param_1);
    *param_1 = -1;
  }
  return;
}




/* FUN_180737e80 @ 0x180737e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180737e80(undefined8 *param_1,char *param_2,uint param_3,uint param_4)

{
  DWORD dwShareMode;
  DWORD dwCreationDisposition;
  uint uVar1;
  DWORD DVar2;
  longlong lVar3;
  HANDLE pvVar4;
  undefined4 extraout_var;
  ulonglong uVar5;
  uint uVar6;
  char *_Src;
  undefined1 auStackY_728 [32];
  undefined **local_6d8;
  char *local_6d0;
  undefined4 local_6c8;
  char local_6c0 [264];
  undefined **local_5b8;
  LPCSTR local_5b0;
  undefined4 local_5a8;
  CHAR local_5a0 [264];
  undefined **local_498 [68];
  WCHAR local_278 [280];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_728;
  local_6d8 = rglConstString<256>::vftable;
  local_6d0 = local_6c0;
  local_6c8 = 0;
  local_6c0[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (param_2[lVar3] != '\0');
    local_6c8 = (undefined4)lVar3;
    strcpy_s(local_6c0,0x100,param_2);
  }
  lVar3 = path_expand_base(local_498,&local_6d8);
  local_5b8 = rglConstString<256>::vftable;
  local_5b0 = local_5a0;
  local_5a0[0] = '\0';
  local_5a8 = *(undefined4 *)(lVar3 + 0x10);
  _Src = "";
  if (*(char **)(lVar3 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar3 + 8);
  }
  strcpy_s(local_5a0,0x100,_Src);
  local_498[0] = rglString_base::vftable;
  local_6d8 = rglString_base::vftable;
  DVar2 = param_3 << 0x1f | 0x40000000;
  if ((param_3 & 2) == 0) {
    DVar2 = param_3 << 0x1f;
  }
  uVar1 = param_3 >> 2 & 1;
  dwShareMode = uVar1 | 2;
  if ((param_3 & 8) == 0) {
    dwShareMode = uVar1;
  }
  uVar6 = -(uint)((param_4 & 4) != 0) & 3;
  uVar1 = uVar6 | 2;
  if ((param_4 & 8) == 0) {
    uVar1 = uVar6;
  }
  dwCreationDisposition = uVar1 | 1;
  if ((param_4 & 0x10) == 0) {
    dwCreationDisposition = uVar1;
  }
  uVar6 = (param_4 & 1) << 0x1b;
  uVar1 = uVar6 | 0x2000000;
  if ((param_4 & 0x20) == 0) {
    uVar1 = uVar6;
  }
  if ((param_4 >> 8 & 1) == 0) {
    uVar6 = uVar1 | 0x100;
    if ((param_4 & 2) == 0) {
      uVar6 = uVar1;
    }
    uVar1 = uVar6 | 0x20;
    if ((param_4 & 0x40) == 0) {
      uVar1 = uVar6;
    }
    uVar6 = uVar1 | 4;
    if ((param_4 & 0x80) == 0) {
      uVar6 = uVar1;
    }
    if ((param_4 >> 10 & 1) != 0) {
      uVar6 = uVar6 | 1;
    }
  }
  else {
    uVar6 = 0x80;
  }
  MultiByteToWideChar(0xfde9,0,local_5b0,-1,local_278,0x118);
  pvVar4 = CreateFileW(local_278,DVar2,dwShareMode,(LPSECURITY_ATTRIBUTES)0x0,dwCreationDisposition,
                       uVar6,(HANDLE)0x0);
  *param_1 = pvVar4;
  if (pvVar4 == (HANDLE)0xffffffffffffffff) {
    DVar2 = GetLastError();
    uVar5 = CONCAT44(extraout_var,DVar2) & 0xffffffffffffff00;
  }
  else {
    LOCK();
    UNLOCK();
    uVar5 = CONCAT71((uint7)(uint3)((uint)DAT_180d9d9f4 >> 8),1);
    DAT_180d9d9f4 = DAT_180d9d9f4 + 1;
  }
  return uVar5;
}




/* FUN_180738100 @ 0x180738100 */

ulonglong FUN_180738100(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  BOOL BVar1;
  ulonglong uVar2;
  DWORD nNumberOfBytesToRead;
  DWORD local_res18 [4];
  
  uVar2 = 0;
  if (param_3 != 0) {
    while( true ) {
      local_res18[0] = 0;
      nNumberOfBytesToRead = 0x1000000;
      if (param_3 - uVar2 < 0x1000000) {
        nNumberOfBytesToRead = (DWORD)(param_3 - uVar2);
      }
      BVar1 = ReadFile((HANDLE)*param_1,(LPVOID)(uVar2 + param_2),nNumberOfBytesToRead,local_res18,
                       (LPOVERLAPPED)0x0);
      if (BVar1 == 0) break;
      if (local_res18[0] == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + local_res18[0];
      if (param_3 <= uVar2) {
        return uVar2;
      }
    }
  }
  return 0;
}




/* FUN_180738190 @ 0x180738190 */

longlong FUN_180738190(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  DWORD nNumberOfBytesToWrite;
  DWORD local_res18 [4];
  
  lVar1 = 0;
  for (; param_3 != 0; param_3 = param_3 - local_res18[0]) {
    local_res18[0] = 0;
    nNumberOfBytesToWrite = 0x40000000;
    if (param_3 < 0x40000000) {
      nNumberOfBytesToWrite = (DWORD)param_3;
    }
    WriteFile((HANDLE)*param_1,(LPCVOID)(lVar1 + param_2),nNumberOfBytesToWrite,local_res18,
              (LPOVERLAPPED)0x0);
    lVar1 = lVar1 + (ulonglong)local_res18[0];
  }
  return lVar1;
}




/* FUN_180738210 @ 0x180738210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180738210(longlong param_1,longlong param_2,float *param_3)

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
  uint uVar16;
  char cVar17;
  float *pfVar18;
  char cVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  bool bVar23;
  float *pfVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_168 [32];
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  int aiStack_c8 [6];
  ulonglong local_b0;
  
  local_b0 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  fVar1 = *(float *)(param_2 + 0x24);
  fVar2 = *(float *)(param_2 + 0x20);
  fVar3 = param_3[4];
  fVar4 = *(float *)(param_2 + 0x28);
  fVar5 = *param_3;
  fVar6 = param_3[8];
  fVar7 = param_3[5];
  fVar8 = param_3[9];
  fVar9 = param_3[6];
  fVar10 = param_3[2];
  fVar11 = param_3[10];
  fVar12 = param_3[1];
  fVar13 = param_3[0xc];
  fVar25 = *(float *)(param_2 + 0x30);
  fVar14 = param_3[0xd];
  fVar15 = param_3[0xe];
  fVar26 = (float)((uint)((fVar5 + param_3[4] + param_3[8]) * fVar25) & DAT_180b28950);
  fVar27 = (float)((uint)((fVar10 + fVar9 + fVar11) * fVar25) & DAT_180b28950);
  fVar25 = (float)((uint)((param_3[1] + fVar7 + fVar8) * fVar25) & DAT_180b28950);
  if (fVar26 <= fVar25) {
    fVar26 = fVar25;
  }
  if (fVar26 <= fVar27) {
    fVar26 = fVar27;
  }
  uVar21 = 0;
  pfVar24 = (float *)(param_1 + 0x18);
  bVar23 = true;
  pfVar18 = pfVar24;
  uVar20 = uVar21;
  do {
    fVar25 = ((fVar2 * fVar5 + fVar1 * fVar3 + fVar4 * fVar6 + fVar13) - pfVar18[-6]) * pfVar18[-2]
             + ((fVar12 * fVar2 + fVar7 * fVar1 + fVar8 * fVar4 + fVar14) - pfVar18[-5]) *
               pfVar18[-1] +
             ((fVar10 * fVar2 + fVar9 * fVar1 + fVar11 * fVar4 + fVar15) - pfVar18[-4]) * *pfVar18;
    cVar19 = '\0';
    if ((float)((uint)fVar26 ^ DAT_180b28980) <= fVar25) {
      cVar19 = (fVar25 < fVar26) + '\x01';
    }
    aiStack_c8[uVar20] = 0;
    if (cVar19 == '\0') {
      return 0;
    }
    if (cVar19 == '\x02') {
      bVar23 = false;
      aiStack_c8[uVar20] = 1;
    }
    uVar20 = uVar20 + 1;
    pfVar18 = pfVar18 + 8;
  } while ((longlong)uVar20 < 6);
  if (!bVar23) {
    FUN_180736670(param_2,&local_148);
    uVar20 = uVar21;
    do {
      uVar22 = (uint)uVar20;
      if (aiStack_c8[uVar21] == 0) {
        uVar16 = uVar22 + 1;
      }
      else {
        fVar1 = pfVar24[-6];
        fVar2 = pfVar24[-5];
        fVar3 = pfVar24[-2];
        fVar4 = pfVar24[-4];
        fVar5 = pfVar24[-1];
        fVar6 = *pfVar24;
        bVar23 = 0.0 <= (local_148 - fVar1) * fVar3 + (local_144 - fVar2) * fVar5 +
                        (local_140 - fVar4) * fVar6;
        cVar19 = bVar23 + '\x01';
        if ((local_138 - fVar1) * fVar3 + (local_134 - fVar2) * fVar5 + (local_130 - fVar4) * fVar6
            < 0.0) {
          cVar19 = bVar23;
        }
        cVar17 = cVar19 + '\x01';
        if ((local_128 - fVar1) * fVar3 + (local_124 - fVar2) * fVar5 + (local_120 - fVar4) * fVar6
            < 0.0) {
          cVar17 = cVar19;
        }
        cVar19 = cVar17 + '\x01';
        if ((local_118 - fVar1) * fVar3 + (local_114 - fVar2) * fVar5 + (local_110 - fVar4) * fVar6
            < 0.0) {
          cVar19 = cVar17;
        }
        cVar17 = cVar19 + '\x01';
        if ((local_108 - fVar1) * fVar3 + (local_104 - fVar2) * fVar5 + (local_100 - fVar4) * fVar6
            < 0.0) {
          cVar17 = cVar19;
        }
        cVar19 = cVar17 + '\x01';
        if ((local_f8 - fVar1) * fVar3 + (local_f4 - fVar2) * fVar5 + (local_f0 - fVar4) * fVar6 <
            0.0) {
          cVar19 = cVar17;
        }
        cVar17 = cVar19 + '\x01';
        if ((local_e8 - fVar1) * fVar3 + (local_e4 - fVar2) * fVar5 + (local_e0 - fVar4) * fVar6 <
            0.0) {
          cVar17 = cVar19;
        }
        cVar19 = cVar17 + '\x01';
        if ((local_d8 - fVar1) * fVar3 + (local_d4 - fVar2) * fVar5 + (local_d0 - fVar4) * fVar6 <
            0.0) {
          cVar19 = cVar17;
        }
        if (cVar19 == '\0') {
          return 0;
        }
        uVar16 = uVar22 + 1;
        if (cVar19 != '\b') {
          uVar16 = uVar22;
        }
      }
      uVar20 = (ulonglong)uVar16;
      uVar21 = uVar21 + 1;
      pfVar24 = pfVar24 + 8;
    } while ((longlong)uVar21 < 6);
    if (uVar16 != 6) {
      return 2;
    }
  }
  return 1;
}




/* FUN_1807386e0 @ 0x1807386e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1807386e0(longlong param_1,float *param_2)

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
  bool bVar12;
  uint uVar13;
  char cVar14;
  float *pfVar15;
  char cVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  float *pfVar20;
  float fVar21;
  int local_c8 [50];
  
  fVar1 = param_2[0xc];
  pfVar20 = (float *)(param_1 + 0x18);
  fVar2 = param_2[8];
  uVar18 = 0;
  fVar3 = param_2[9];
  fVar4 = param_2[10];
  bVar12 = true;
  pfVar15 = pfVar20;
  uVar19 = uVar18;
  do {
    fVar21 = (fVar3 - pfVar15[-5]) * pfVar15[-1] + (fVar2 - pfVar15[-6]) * pfVar15[-2] +
             (fVar4 - pfVar15[-4]) * *pfVar15;
    cVar16 = '\0';
    if ((float)((uint)fVar1 ^ DAT_180b28980) <= fVar21) {
      cVar16 = (fVar21 < fVar1) + '\x01';
    }
    local_c8[uVar19] = 0;
    if (cVar16 == '\0') {
      return 0;
    }
    if (cVar16 == '\x02') {
      bVar12 = false;
      local_c8[uVar19] = 1;
    }
    uVar19 = uVar19 + 1;
    pfVar15 = pfVar15 + 8;
  } while ((longlong)uVar19 < 6);
  if (!bVar12) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = param_2[4];
    fVar21 = param_2[5];
    fVar5 = param_2[6];
    uVar19 = uVar18;
    do {
      uVar17 = (uint)uVar18;
      if (local_c8[uVar19] == 0) {
        uVar13 = uVar17 + 1;
      }
      else {
        fVar6 = pfVar20[-6];
        fVar7 = pfVar20[-5];
        fVar8 = pfVar20[-2];
        fVar9 = pfVar20[-4];
        fVar10 = pfVar20[-1];
        fVar11 = *pfVar20;
        bVar12 = 0.0 <= (fVar1 - fVar6) * fVar8 + (fVar2 - fVar7) * fVar10 +
                        (fVar3 - fVar9) * fVar11;
        cVar16 = bVar12 + '\x01';
        if ((fVar4 - fVar6) * fVar8 + (fVar21 - fVar7) * fVar10 + (fVar5 - fVar9) * fVar11 < 0.0) {
          cVar16 = bVar12;
        }
        cVar14 = cVar16 + '\x01';
        if ((fVar1 - fVar6) * fVar8 + (fVar21 - fVar7) * fVar10 + (fVar3 - fVar9) * fVar11 < 0.0) {
          cVar14 = cVar16;
        }
        cVar16 = cVar14 + '\x01';
        if ((fVar4 - fVar6) * fVar8 + (fVar21 - fVar7) * fVar10 + (fVar3 - fVar9) * fVar11 < 0.0) {
          cVar16 = cVar14;
        }
        cVar14 = cVar16 + '\x01';
        if ((fVar1 - fVar6) * fVar8 + (fVar2 - fVar7) * fVar10 + (fVar5 - fVar9) * fVar11 < 0.0) {
          cVar14 = cVar16;
        }
        cVar16 = cVar14 + '\x01';
        if ((fVar4 - fVar6) * fVar8 + (fVar2 - fVar7) * fVar10 + (fVar5 - fVar9) * fVar11 < 0.0) {
          cVar16 = cVar14;
        }
        cVar14 = cVar16 + '\x01';
        if ((fVar1 - fVar6) * fVar8 + (fVar21 - fVar7) * fVar10 + (fVar5 - fVar9) * fVar11 < 0.0) {
          cVar14 = cVar16;
        }
        cVar16 = cVar14 + '\x01';
        if ((fVar4 - fVar6) * fVar8 + (fVar2 - fVar7) * fVar10 + (fVar3 - fVar9) * fVar11 < 0.0) {
          cVar16 = cVar14;
        }
        if (cVar16 == '\0') {
          return 0;
        }
        uVar13 = uVar17 + 1;
        if (cVar16 != '\b') {
          uVar13 = uVar17;
        }
      }
      uVar18 = (ulonglong)uVar13;
      uVar19 = uVar19 + 1;
      pfVar20 = pfVar20 + 8;
    } while ((longlong)uVar19 < 6);
    if (uVar13 != 6) {
      return 2;
    }
  }
  return 1;
}




/* FUN_180738a90 @ 0x180738a90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180738a90(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  longlong lVar5;
  char cVar6;
  longlong lVar7;
  float *pfVar8;
  bool bVar9;
  float fVar10;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined8 uStack_40;
  char acStack_38 [8];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  uStack_40 = *(undefined8 *)(param_2 + 0x28);
  pfVar8 = (float *)(param_1 + 0x18);
  fVar1 = *(float *)(param_2 + 0xb0);
  bVar9 = true;
  pfVar3 = (float *)0x0;
  local_48._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  local_48._0_4_ = (float)uVar2;
  pfVar4 = pfVar8;
  do {
    fVar10 = (local_48._4_4_ - pfVar4[-5]) * pfVar4[-1] +
             ((float)local_48 - pfVar4[-6]) * pfVar4[-2] + ((float)uStack_40 - pfVar4[-4]) * *pfVar4
    ;
    if (fVar10 < (float)((uint)fVar1 ^ DAT_180b28980)) {
LAB_180738bc6:
      return (ulonglong)pfVar3 & 0xffffffffffffff00;
    }
    if (fVar1 <= fVar10) {
      if ((float *)0x5 < pfVar3) {
        local_48 = uVar2;
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      cVar6 = '\0';
    }
    else {
      bVar9 = false;
      cVar6 = '\x01';
    }
    acStack_38[(longlong)pfVar3] = cVar6;
    pfVar4 = pfVar4 + 8;
    pfVar3 = (float *)((longlong)pfVar3 + 1);
  } while ((longlong)pfVar3 < 6);
  if (!bVar9) {
    lVar7 = 0;
    do {
      if (acStack_38[lVar7] != '\0') {
        pfVar3 = (float *)(param_2 + 0x38);
        lVar5 = 0;
        while ((pfVar3[-2] - pfVar8[-6]) * pfVar8[-2] + (pfVar3[-1] - pfVar8[-5]) * pfVar8[-1] +
               (*pfVar3 - pfVar8[-4]) * *pfVar8 < 0.0) {
          lVar5 = lVar5 + 1;
          pfVar3 = pfVar3 + 4;
          if (7 < lVar5) goto LAB_180738bc6;
        }
      }
      lVar7 = lVar7 + 1;
      pfVar8 = pfVar8 + 8;
    } while (lVar7 < 6);
  }
  return CONCAT71((int7)((ulonglong)pfVar3 >> 8),1);
}




/* FUN_180738c00 @ 0x180738c00 */

undefined8 FUN_180738c00(longlong param_1,float *param_2,float param_3)

{
  longlong lVar1;
  float *pfVar2;
  float fVar3;
  
  lVar1 = 0;
  pfVar2 = (float *)(param_1 + 0x18);
  while( true ) {
    fVar3 = (*param_2 - pfVar2[-6]) * pfVar2[-2] + (param_2[1] - pfVar2[-5]) * pfVar2[-1] +
            (param_2[2] - pfVar2[-4]) * *pfVar2;
    if (fVar3 < (float)((uint)param_3 ^ DAT_180b28980)) {
      return 0;
    }
    if (fVar3 < param_3) break;
    lVar1 = lVar1 + 1;
    pfVar2 = pfVar2 + 8;
    if (5 < lVar1) {
      return 1;
    }
  }
  return 2;
}




/* FUN_180738cb0 @ 0x180738cb0 */

bool FUN_180738cb0(longlong param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = FUN_18074d020(param_2,param_3,param_1 + 0x80,param_1 + 0x60);
  if (cVar1 != '\0') {
    iVar2 = 1;
  }
  cVar1 = FUN_18074d020(param_2 + 0x70);
  if (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
  }
  cVar1 = FUN_18074d020(param_2 + 0x20);
  if (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
  }
  cVar1 = FUN_18074d020(param_2 + 0x30);
  if (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
  }
  cVar1 = FUN_18074d020(param_2 + 0x40,param_1 + 0x20,param_1 + 0x80,param_1 + 0x60);
  if (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
  }
  cVar1 = FUN_18074d020(param_2 + 0x50);
  if (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
  }
  cVar1 = FUN_18074d020(param_2 + 0x60);
  if (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
  }
  cVar1 = FUN_18074d020(param_2 + 0x10);
  if (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2 == 8;
}




/* FUN_180738dd0 @ 0x180738dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180738dd0(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  int iVar7;
  char cVar8;
  float *pfVar9;
  char cVar10;
  bool bVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  float *pfVar15;
  float fVar16;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  char acStack_58 [8];
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  uVar6 = *(undefined8 *)(param_2 + 0x20);
  uStack_60 = *(undefined8 *)(param_2 + 0x28);
  pfVar15 = (float *)(param_1 + 0x18);
  fVar1 = *(float *)(param_2 + 0xb0);
  uVar13 = 0;
  bVar11 = true;
  local_68._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
  local_68._0_4_ = (float)uVar6;
  pfVar9 = pfVar15;
  do {
    cVar10 = '\0';
    fVar16 = ((float)local_68 - pfVar9[-6]) * pfVar9[-2] +
             (local_68._4_4_ - pfVar9[-5]) * pfVar9[-1] + ((float)uStack_60 - pfVar9[-4]) * *pfVar9;
    if ((float)((uint)fVar1 ^ DAT_180b28980) <= fVar16) {
      cVar10 = (fVar16 < fVar1) + '\x01';
    }
    if (5 < uVar13) {
      local_68 = uVar6;
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    acStack_58[uVar13] = '\0';
    if (cVar10 == '\0') {
      return 0;
    }
    if (cVar10 == '\x02') {
      bVar11 = false;
      acStack_58[uVar13] = '\x01';
    }
    uVar13 = uVar13 + 1;
    pfVar9 = pfVar9 + 8;
  } while ((longlong)uVar13 < 6);
  if (!bVar11) {
    iVar12 = 0;
    lVar14 = 0;
    do {
      if (acStack_58[lVar14] == '\0') {
        iVar7 = iVar12 + 1;
      }
      else {
        fVar1 = pfVar15[-6];
        fVar16 = pfVar15[-5];
        fVar2 = pfVar15[-1];
        fVar3 = pfVar15[-4];
        fVar4 = pfVar15[-2];
        fVar5 = *pfVar15;
        bVar11 = 0.0 <= (*(float *)(param_2 + 0x34) - fVar16) * fVar2 +
                        (*(float *)(param_2 + 0x30) - fVar1) * fVar4 +
                        (*(float *)(param_2 + 0x38) - fVar3) * fVar5;
        cVar10 = bVar11 + '\x01';
        if ((*(float *)(param_2 + 0x44) - fVar16) * fVar2 +
            (*(float *)(param_2 + 0x40) - fVar1) * fVar4 +
            (*(float *)(param_2 + 0x48) - fVar3) * fVar5 < 0.0) {
          cVar10 = bVar11;
        }
        cVar8 = cVar10 + '\x01';
        if ((*(float *)(param_2 + 0x54) - fVar16) * fVar2 +
            (*(float *)(param_2 + 0x50) - fVar1) * fVar4 +
            (*(float *)(param_2 + 0x58) - fVar3) * fVar5 < 0.0) {
          cVar8 = cVar10;
        }
        cVar10 = cVar8 + '\x01';
        if ((*(float *)(param_2 + 100) - fVar16) * fVar2 +
            (*(float *)(param_2 + 0x60) - fVar1) * fVar4 +
            (*(float *)(param_2 + 0x68) - fVar3) * fVar5 < 0.0) {
          cVar10 = cVar8;
        }
        cVar8 = cVar10 + '\x01';
        if ((*(float *)(param_2 + 0x74) - fVar16) * fVar2 +
            (*(float *)(param_2 + 0x70) - fVar1) * fVar4 +
            (*(float *)(param_2 + 0x78) - fVar3) * fVar5 < 0.0) {
          cVar8 = cVar10;
        }
        cVar10 = cVar8 + '\x01';
        if ((*(float *)(param_2 + 0x84) - fVar16) * fVar2 +
            (*(float *)(param_2 + 0x80) - fVar1) * fVar4 +
            (*(float *)(param_2 + 0x88) - fVar3) * fVar5 < 0.0) {
          cVar10 = cVar8;
        }
        cVar8 = cVar10 + '\x01';
        if ((*(float *)(param_2 + 0x94) - fVar16) * fVar2 +
            (*(float *)(param_2 + 0x90) - fVar1) * fVar4 +
            (*(float *)(param_2 + 0x98) - fVar3) * fVar5 < 0.0) {
          cVar8 = cVar10;
        }
        cVar10 = cVar8 + '\x01';
        if ((*(float *)(param_2 + 0xa4) - fVar16) * fVar2 +
            (*(float *)(param_2 + 0xa0) - fVar1) * fVar4 +
            (*(float *)(param_2 + 0xa8) - fVar3) * fVar5 < 0.0) {
          cVar10 = cVar8;
        }
        if (cVar10 == '\0') {
          return 0;
        }
        iVar7 = iVar12 + 1;
        if (cVar10 != '\b') {
          iVar7 = iVar12;
        }
      }
      iVar12 = iVar7;
      lVar14 = lVar14 + 1;
      pfVar15 = pfVar15 + 8;
    } while (lVar14 < 6);
    if (iVar12 != 6) {
      return 2;
    }
  }
  return 1;
}




/* FUN_180739160 @ 0x180739160 */

longlong * FUN_180739160(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  plVar1 = param_1 + 4;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  plVar2 = param_1 + 0xb;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  plVar3 = param_1 + 0xf;
  *plVar3 = (longlong)rglString_base::vftable;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *plVar3 = (longlong)rglVarString::vftable;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  (**(code **)(*param_1 + 0x10))(param_1,&DAT_180a6d643,param_3,param_4,0xfffffffffffffffe);
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[9] = 0;
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  (**(code **)(*plVar3 + 0x10))(plVar3,&DAT_180a6d643);
  param_1[0x15] = 0;
  return param_1;
}




/* FUN_180739280 @ 0x180739280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180739280(longlong *param_1,_CONTEXT *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  PRUNTIME_FUNCTION FunctionEntry;
  DWORD64 *pDVar6;
  longlong lVar7;
  DWORD64 *pDVar8;
  longlong lVar9;
  longlong lVar10;
  DWORD64 DVar11;
  uint uVar12;
  undefined1 auStackY_578 [32];
  ulonglong local_538;
  ulonglong local_530;
  PVOID local_528 [2];
  _CONTEXT local_518;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_578;
  param_1[1] = *param_1;
  if (param_2 == (PCONTEXT)0x0) {
    RtlCaptureContext(&local_518);
    param_2 = &local_518;
  }
  uVar12 = 0;
  do {
    pDVar6 = (DWORD64 *)0x0;
    if (param_2->Rip == 0) {
      return;
    }
    local_538 = 0;
    FunctionEntry = RtlLookupFunctionEntry(param_2->Rip,&local_538,(PUNWIND_HISTORY_TABLE)0x0);
    uVar5 = local_538;
    pDVar8 = (DWORD64 *)param_1[1];
    DVar11 = param_2->Rip - local_538;
    if (pDVar8 < (DWORD64 *)param_1[2]) {
      *pDVar8 = local_538;
      pDVar8[1] = DVar11;
      param_1[1] = param_1[1] + 0x10;
    }
    else {
      lVar7 = *param_1;
      lVar10 = (longlong)pDVar8 - lVar7 >> 4;
      if (lVar10 == 0) {
        lVar10 = 1;
LAB_18073935e:
        pDVar6 = (DWORD64 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 << 4);
        pDVar8 = (DWORD64 *)param_1[1];
        lVar7 = *param_1;
      }
      else {
        lVar10 = lVar10 * 2;
        if (lVar10 != 0) goto LAB_18073935e;
      }
      lVar9 = (longlong)pDVar8 - lVar7 >> 4;
      pDVar8 = pDVar6;
      if (0 < lVar9) {
        do {
          puVar1 = (undefined4 *)((lVar7 - (longlong)pDVar6) + (longlong)pDVar8);
          uVar2 = puVar1[1];
          uVar3 = puVar1[2];
          uVar4 = puVar1[3];
          lVar9 = lVar9 + -1;
          *(undefined4 *)pDVar8 = *puVar1;
          *(undefined4 *)((longlong)pDVar8 + 4) = uVar2;
          *(undefined4 *)(pDVar8 + 1) = uVar3;
          *(undefined4 *)((longlong)pDVar8 + 0xc) = uVar4;
          pDVar8 = pDVar8 + 2;
        } while (0 < lVar9);
      }
      pDVar8[1] = DVar11;
      *pDVar8 = uVar5;
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pDVar6;
      param_1[2] = (longlong)(pDVar6 + lVar10 * 2);
      param_1[1] = (longlong)(pDVar8 + 2);
    }
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      param_2->Rip = *(DWORD64 *)param_2->Rsp;
      param_2->Rsp = (DWORD64)((DWORD64 *)param_2->Rsp + 1);
    }
    else {
      local_528[0] = (PVOID)0x0;
      local_530 = 0;
      RtlVirtualUnwind(0,local_538,param_2->Rip,FunctionEntry,param_2,local_528,&local_530,
                       (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    }
    uVar12 = uVar12 + 1;
    if (0x7f < uVar12) {
      return;
    }
  } while( true );
}




/* FUN_180739480 @ 0x180739480 */

void FUN_180739480(undefined8 *param_1)

{
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  param_1[0xb] = rglVarString::vftable;
  if (param_1[0xc] != 0) {
    FUN_18074b280();
  }
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xb] = rglString_base::vftable;
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* guid_to_string_alloc @ 0x180739560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void guid_to_string_alloc(longlong param_1,undefined8 param_2,undefined1 (*param_3) [16],undefined8 param_4
                  ,undefined8 param_5)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_2a8 [32];
  uint local_288;
  uint local_280;
  uint local_278;
  uint local_270;
  uint local_268;
  uint local_260;
  uint local_258;
  uint local_250;
  uint local_248;
  uint local_240;
  undefined **local_238;
  longlong local_230;
  uint local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  undefined1 local_1f0 [72];
  char local_1a8 [48];
  char local_178 [288];
  ulonglong local_58;
  longlong lVar3;
  
  local_218 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  memset(local_178,0,0x118);
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f8 = 0;
  local_1f0[0] = 0;
  auVar1 = *param_3;
  local_240 = (uint)auVar1[0xf];
  local_248 = auVar1._14_2_ & 0xff;
  local_250 = auVar1._12_4_ >> 8 & 0xff;
  local_258 = auVar1._12_4_ & 0xff;
  local_260 = auVar1._11_4_ & 0xff;
  local_268 = auVar1._10_4_ & 0xff;
  local_270 = auVar1._9_4_ & 0xff;
  local_278 = (uint)auVar1[8];
  local_280 = (uint)auVar1._6_2_;
  local_288 = (uint)auVar1._4_2_;
  FUN_180722250(local_1a8,0x28,"{%08X%04hX%04hX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}",
                auVar1._0_8_);
  (*(code *)local_208[3])(&local_208,local_1a8,0x22);
  FUN_18074d2d0(param_2,local_178);
  local_238 = rglVarString::vftable;
  local_220 = 0;
  local_230 = 0;
  local_228 = 0;
  FUN_180722b50(&local_238,1);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180af08dc;
  local_228 = 1;
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_178[lVar2 + 1] != '\0');
  if (0 < (int)(lVar2 + 1)) {
    uVar4 = (int)lVar2 + 2;
    FUN_180722b50(&local_238,uVar4);
    memcpy((void *)((ulonglong)local_228 + local_230),local_178,(longlong)(int)uVar4);
    local_228 = uVar4;
  }
  uVar5 = local_228 + 1;
  FUN_180722b50(&local_238,uVar5);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b25100;
  uVar4 = uVar5;
  if (0 < local_1f8) {
    uVar4 = uVar5 + local_1f8;
    local_228 = uVar5;
    FUN_180722b50(&local_238,uVar4);
    memcpy((void *)((ulonglong)local_228 + local_230),local_200,(longlong)(local_1f8 + 1));
  }
  uVar5 = uVar4 + 2;
  local_228 = uVar4;
  FUN_180722b50(&local_238,uVar5);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b0ff10;
  *(undefined1 *)((undefined2 *)((ulonglong)local_228 + local_230) + 1) = DAT_180b0ff12;
  local_228 = uVar5;
  FUN_180722250(local_1a8,0x20,&DAT_180ae4e14,param_4);
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_1a8[lVar6] != '\0');
  if (0 < (int)lVar6) {
    uVar5 = uVar5 + (int)lVar6;
    FUN_180722b50(&local_238,uVar5);
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar2 + 2));
    local_228 = uVar5;
  }
  FUN_180722b50(&local_238,uVar5 + 3);
  *(undefined4 *)((ulonglong)local_228 + local_230) = DAT_180b250f8;
  uVar4 = uVar5 + 5;
  local_228 = uVar5 + 3;
  FUN_180722b50(&local_238,uVar4);
  lVar6 = local_230;
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b250fc;
  *(undefined1 *)((ulonglong)local_228 + 2 + local_230) = DAT_180b250fe;
  local_228 = uVar4;
  FUN_180722250(local_1a8,0x20,&DAT_180ae4e14,param_5);
  lVar2 = -1;
  do {
    lVar3 = lVar2;
    lVar2 = lVar3 + 1;
  } while (local_1a8[lVar2] != '\0');
  if (0 < (int)lVar2) {
    uVar4 = uVar4 + (int)lVar2;
    FUN_180722b50(&local_238,uVar4);
    lVar6 = local_230;
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar3 + 2));
    local_228 = uVar4;
  }
  if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
    *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0x20;
    FUN_180722e70();
  }
  else {
    var_string_vector_push_back_b(param_1,&local_238);
    lVar6 = local_230;
  }
  local_238 = rglVarString::vftable;
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  return;
}




/* FUN_180739980 @ 0x180739980 */

void FUN_180739980(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  undefined **local_50;
  longlong local_48;
  uint local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = 0;
  local_40 = 0;
  FUN_180722b50(&local_50,1,param_3,param_4,0xfffffffffffffffe);
  *(undefined2 *)((ulonglong)local_40 + local_48) = DAT_180b25100;
  local_40 = 1;
  if (0 < *(int *)(param_2 + 0x10)) {
    uVar2 = *(int *)(param_2 + 0x10) + 1;
    FUN_180722b50(&local_50,uVar2);
    memcpy((void *)((ulonglong)local_40 + local_48),*(void **)(param_2 + 8),
           (longlong)(*(int *)(param_2 + 0x10) + 1));
    local_40 = uVar2;
  }
  uVar1 = local_40 + 1;
  FUN_180722b50(&local_50,uVar1);
  *(undefined2 *)((ulonglong)local_40 + local_48) = DAT_180b25100;
  uVar2 = uVar1;
  if (0 < *(int *)(param_3 + 0x10)) {
    uVar2 = uVar1 + *(int *)(param_3 + 0x10);
    local_40 = uVar1;
    FUN_180722b50(&local_50,uVar2);
    memcpy((void *)((ulonglong)local_40 + local_48),*(void **)(param_3 + 8),
           (longlong)(*(int *)(param_3 + 0x10) + 1));
  }
  uVar1 = uVar2 + 2;
  local_40 = uVar2;
  FUN_180722b50(&local_50,uVar1);
  *(undefined2 *)((ulonglong)local_40 + local_48) = DAT_180b0ff10;
  *(undefined1 *)((undefined2 *)((ulonglong)local_40 + local_48) + 1) = DAT_180b0ff12;
  uVar2 = uVar1;
  if (0 < *(int *)(param_4 + 0x10)) {
    uVar2 = uVar1 + *(int *)(param_4 + 0x10);
    local_40 = uVar1;
    FUN_180722b50(&local_50,uVar2);
    memcpy((void *)((ulonglong)local_40 + local_48),*(void **)(param_4 + 8),
           (longlong)(*(int *)(param_4 + 0x10) + 1));
  }
  uVar1 = uVar2 + 3;
  local_40 = uVar2;
  FUN_180722b50(&local_50,uVar1);
  *(undefined4 *)((ulonglong)local_40 + local_48) = DAT_180b250f8;
  lVar3 = local_48;
  local_40 = uVar1;
  if (0 < *(int *)(param_5 + 0x10)) {
    uVar1 = uVar1 + *(int *)(param_5 + 0x10);
    FUN_180722b50(&local_50,uVar1);
    lVar3 = local_48;
    memcpy((void *)((ulonglong)local_40 + local_48),*(void **)(param_5 + 8),
           (longlong)(*(int *)(param_5 + 0x10) + 1));
    local_40 = uVar1;
  }
  if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
    *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0x20;
    FUN_180722e70();
  }
  else {
    var_string_vector_push_back_b(param_1,&local_50);
    lVar3 = local_48;
  }
  local_50 = rglVarString::vftable;
  if (lVar3 != 0) {
    FUN_18074b280(lVar3);
  }
  return;
}




/* FUN_180739bb0 @ 0x180739bb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180739bb0(undefined8 param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *_Dst;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 auStack_de8 [32];
  undefined ***local_dc8;
  undefined ***local_db8;
  undefined **local_db0;
  char *local_da8;
  undefined4 local_da0;
  ulonglong local_d98;
  undefined **local_d90;
  char *local_d88;
  undefined4 local_d80;
  ulonglong local_d78;
  undefined **local_d70;
  char *local_d68;
  uint local_d60;
  undefined8 local_d58;
  undefined **local_d50;
  char *local_d48;
  undefined4 local_d40;
  ulonglong local_d38;
  longlong *local_d30;
  undefined **local_d28;
  longlong local_d20;
  undefined4 local_d10;
  undefined8 local_d08;
  undefined *local_d00;
  undefined **local_cf8;
  void *local_cf0;
  uint local_ce8;
  undefined8 local_ce0;
  undefined **local_cd8;
  void *local_cd0;
  uint local_cc8;
  undefined8 local_cc0;
  undefined1 local_cb8;
  undefined4 local_cb4;
  undefined8 local_cb0;
  undefined4 local_ca8;
  undefined **local_ca0;
  void *local_c98;
  uint local_c90;
  undefined8 local_c88;
  undefined **local_c80;
  void *local_c78;
  uint local_c70;
  undefined8 local_c68;
  undefined4 local_c60;
  undefined4 uStack_c5c;
  undefined4 uStack_c58;
  undefined4 uStack_c54;
  undefined8 local_c50;
  undefined1 local_c48 [1024];
  undefined1 local_848 [2048];
  ulonglong local_48;
  
  local_d08 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_de8;
  local_d30 = param_2;
  vector_destruct_elements_0x20();
  local_d00 = &DAT_180da5480;
  iVar5 = _Mtx_lock(&DAT_180da5480);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar10 = param_2[1] - *param_2 >> 4;
  if ((int)uVar10 != 0) {
    get_symbol_path_environment_vars(&local_d28);
    memset(local_848,0,0x800);
    memset(local_c48,0,0x400);
    if ((int)uVar10 != 0) {
      lVar13 = 0;
      uVar10 = uVar10 & 0xffffffff;
      do {
        local_d50 = rglVarString::vftable;
        local_d38 = 0;
        local_d48 = (char *)0x0;
        local_d40 = 0;
        local_d48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *local_d48 = '\0';
        uVar6 = FUN_18074b310(local_d48);
        local_d38 = CONCAT44(local_d38._4_4_,uVar6);
        *(undefined8 *)local_d48 = s_unknown_line_180b25108._0_8_;
        *(undefined4 *)(local_d48 + 8) = s_unknown_line_180b25108._8_4_;
        local_d48[0xc] = s_unknown_line_180b25108[0xc];
        local_d40 = 0xc;
        local_d70 = rglVarString::vftable;
        local_d58 = 0;
        local_d68 = (char *)0x0;
        local_d60 = 0;
        _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *_Dst = '\0';
        local_d68 = _Dst;
        uVar7 = FUN_18074b310(_Dst);
        local_d58 = CONCAT44(local_d58._4_4_,uVar7);
        *(undefined8 *)_Dst = s_unknown_module_180b25150._0_8_;
        *(undefined4 *)(_Dst + 8) = s_unknown_module_180b25150._8_4_;
        *(undefined2 *)(_Dst + 0xc) = s_unknown_module_180b25150._12_2_;
        _Dst[0xe] = s_unknown_module_180b25150[0xe];
        local_d60 = 0xe;
        local_d90 = rglVarString::vftable;
        local_d78 = 0;
        local_d88 = (char *)0x0;
        local_d80 = 0;
        local_d88 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *local_d88 = '\0';
        uVar6 = FUN_18074b310(local_d88);
        local_d78 = CONCAT44(local_d78._4_4_,uVar6);
        *(undefined8 *)local_d88 = s_unknown_source_180b25160._0_8_;
        *(undefined4 *)(local_d88 + 8) = s_unknown_source_180b25160._8_4_;
        *(undefined2 *)(local_d88 + 0xc) = s_unknown_source_180b25160._12_2_;
        local_d88[0xe] = s_unknown_source_180b25160[0xe];
        local_d80 = 0xe;
        local_db0 = rglVarString::vftable;
        local_d98 = 0;
        local_da8 = (char *)0x0;
        local_da0 = 0;
        local_da8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
        *local_da8 = '\0';
        uVar8 = FUN_18074b310(local_da8);
        uVar4 = s_unknown_function_180b25118._12_4_;
        uVar3 = s_unknown_function_180b25118._8_4_;
        uVar6 = s_unknown_function_180b25118._4_4_;
        local_d98 = CONCAT44(local_d98._4_4_,uVar8);
        *(undefined4 *)local_da8 = s_unknown_function_180b25118._0_4_;
        *(undefined4 *)(local_da8 + 4) = uVar6;
        *(undefined4 *)(local_da8 + 8) = uVar3;
        *(undefined4 *)(local_da8 + 0xc) = uVar4;
        local_da8[0x10] = s_unknown_function_180b25118[0x10];
        local_da0 = 0x10;
        local_cf8 = rglVarString::vftable;
        local_ce0 = 0;
        local_cf0 = (void *)0x0;
        local_ce8 = 0;
        local_cd8 = rglVarString::vftable;
        local_cc0 = 0;
        local_cd0 = (void *)0x0;
        local_cc8 = 0;
        local_ca0 = rglVarString::vftable;
        local_c88 = 0;
        local_c98 = (void *)0x0;
        local_c90 = 0;
        local_db8 = &local_c80;
        local_c80 = rglVarString::vftable;
        local_c68 = 0;
        local_c78 = (void *)0x0;
        local_c70 = 0;
        (*(code *)rglVarString::vftable[2])(&local_cf8,&DAT_180a6d643);
        (*(code *)local_cd8[2])(&local_cd8,&DAT_180a6d643);
        local_cb8 = 0;
        local_cb4 = 0;
        local_ca8 = 0;
        local_cb0 = 0;
        (*(code *)local_ca0[2])(&local_ca0,&DAT_180a6d643);
        (*(code *)local_c80[2])(&local_c80,&DAT_180a6d643);
        local_c50 = 0;
        puVar11 = &DAT_180da54d0;
        puVar9 = DAT_180da54e0;
        if (DAT_180da54e0 == (undefined8 *)0x0) {
LAB_18073a27d:
          local_dc8 = &local_db0;
          FUN_180739980(param_1,&local_d70,&local_d90,&local_d50);
          local_db8 = &local_c80;
          local_c80 = rglVarString::vftable;
          if (local_c78 != (void *)0x0) {
            FUN_18074b280();
          }
          local_c78 = (void *)0x0;
          local_c68 = local_c68 & 0xffffffff00000000;
          local_c80 = rglString_base::vftable;
          local_db8 = &local_ca0;
          local_ca0 = rglVarString::vftable;
          if (local_c98 != (void *)0x0) {
            FUN_18074b280();
          }
          local_c98 = (void *)0x0;
          local_c88 = local_c88 & 0xffffffff00000000;
          local_ca0 = rglString_base::vftable;
          local_db8 = &local_cd8;
          local_cd8 = rglVarString::vftable;
          if (local_cd0 != (void *)0x0) {
            FUN_18074b280();
          }
          local_cd0 = (void *)0x0;
          local_cc0 = local_cc0 & 0xffffffff00000000;
          local_cd8 = rglString_base::vftable;
          local_db8 = &local_cf8;
          local_cf8 = rglVarString::vftable;
          if (local_cf0 != (void *)0x0) {
            FUN_18074b280();
          }
          local_cf0 = (void *)0x0;
          local_ce0 = local_ce0 & 0xffffffff00000000;
          local_cf8 = rglString_base::vftable;
          local_db0 = rglVarString::vftable;
          if (local_da8 != (char *)0x0) {
            FUN_18074b280();
          }
          local_da8 = (char *)0x0;
          local_d98 = local_d98 & 0xffffffff00000000;
          local_db0 = rglString_base::vftable;
          local_d90 = rglVarString::vftable;
          if (local_d88 != (char *)0x0) {
            FUN_18074b280();
          }
          local_d88 = (char *)0x0;
          local_d78 = local_d78 & 0xffffffff00000000;
          local_d90 = rglString_base::vftable;
          local_d70 = rglVarString::vftable;
          FUN_18074b280(_Dst);
          local_d68 = (char *)0x0;
          local_d58 = local_d58 & 0xffffffff00000000;
          local_d70 = rglString_base::vftable;
          local_d50 = rglVarString::vftable;
          if (local_d48 != (char *)0x0) {
            FUN_18074b280();
          }
        }
        else {
          do {
            if ((ulonglong)puVar9[4] < *(ulonglong *)(lVar13 + *param_2)) {
              puVar9 = (undefined8 *)*puVar9;
            }
            else {
              puVar11 = puVar9;
              puVar9 = (undefined8 *)puVar9[1];
            }
          } while (puVar9 != (undefined8 *)0x0);
          if ((puVar11 == &DAT_180da54d0) ||
             (*(ulonglong *)(lVar13 + *param_2) < (ulonglong)puVar11[4])) goto LAB_18073a27d;
          uVar1 = *(uint *)(puVar11 + 7);
          uVar12 = (ulonglong)uVar1;
          if (puVar11[6] != 0) {
            FUN_180722b50(&local_cf8,uVar12);
          }
          if (uVar1 != 0) {
            memcpy(local_cf0,(void *)puVar11[6],uVar12);
          }
          if (local_cf0 != (void *)0x0) {
            *(undefined1 *)(uVar12 + (longlong)local_cf0) = 0;
          }
          local_ce0 = CONCAT44(*(undefined4 *)((longlong)puVar11 + 0x44),(undefined4)local_ce0);
          uVar2 = *(uint *)(puVar11 + 0xb);
          uVar12 = (ulonglong)uVar2;
          local_ce8 = uVar1;
          if (puVar11[10] != 0) {
            FUN_180722b50(&local_cd8,uVar12);
          }
          if (uVar2 != 0) {
            memcpy(local_cd0,(void *)puVar11[10],uVar12);
          }
          if (local_cd0 != (void *)0x0) {
            *(undefined1 *)(uVar12 + (longlong)local_cd0) = 0;
          }
          local_cc0 = CONCAT44(*(undefined4 *)((longlong)puVar11 + 100),(undefined4)local_cc0);
          local_cb8 = *(undefined1 *)(puVar11 + 0xd);
          local_cb4 = *(undefined4 *)((longlong)puVar11 + 0x6c);
          local_cb0 = puVar11[0xe];
          local_ca8 = *(undefined4 *)(puVar11 + 0xf);
          uVar1 = *(uint *)(puVar11 + 0x12);
          uVar12 = (ulonglong)uVar1;
          local_cc8 = uVar2;
          if (puVar11[0x11] != 0) {
            FUN_180722b50(&local_ca0,uVar12);
          }
          if (uVar1 != 0) {
            memcpy(local_c98,(void *)puVar11[0x11],uVar12);
          }
          if (local_c98 != (void *)0x0) {
            *(undefined1 *)(uVar12 + (longlong)local_c98) = 0;
          }
          local_c88 = CONCAT44(*(undefined4 *)((longlong)puVar11 + 0x9c),(undefined4)local_c88);
          uVar2 = *(uint *)(puVar11 + 0x16);
          uVar12 = (ulonglong)uVar2;
          local_c90 = uVar1;
          if (puVar11[0x15] != 0) {
            FUN_180722b50(&local_c80,uVar12);
          }
          if (uVar2 != 0) {
            memcpy(local_c78,(void *)puVar11[0x15],uVar12);
          }
          uVar1 = local_ce8;
          if (local_c78 != (void *)0x0) {
            *(undefined1 *)(uVar12 + (longlong)local_c78) = 0;
          }
          local_c68 = CONCAT44(*(undefined4 *)((longlong)puVar11 + 0xbc),(undefined4)local_c68);
          local_c60 = *(undefined4 *)(puVar11 + 0x18);
          uStack_c5c = *(undefined4 *)((longlong)puVar11 + 0xc4);
          uStack_c58 = *(undefined4 *)(puVar11 + 0x19);
          uStack_c54 = *(undefined4 *)((longlong)puVar11 + 0xcc);
          local_c50 = puVar11[0x1a];
          uVar12 = (ulonglong)local_ce8;
          local_c70 = uVar2;
          if (local_cf0 == (void *)0x0) {
LAB_18073a17d:
            if (uVar1 != 0) {
              memcpy(_Dst,local_cf0,uVar12);
            }
          }
          else if (local_ce8 != 0) {
            if (uVar7 < local_ce8 + 1) {
              local_dc8 = (undefined ***)CONCAT71(local_dc8._1_7_,0x13);
              _Dst = (char *)crash_handle_exception(DAT_180d9d9a8,_Dst,local_ce8 + 1,0x10);
              local_d68 = _Dst;
              uVar6 = FUN_18074b310(_Dst);
              local_d58 = CONCAT44(local_d58._4_4_,uVar6);
            }
            goto LAB_18073a17d;
          }
          param_2 = local_d30;
          local_d60 = uVar1;
          if (_Dst != (char *)0x0) {
            _Dst[uVar12] = '\0';
          }
          local_d58 = CONCAT44(local_ce0._4_4_,(undefined4)local_d58);
          local_dc8 = *(undefined ****)(lVar13 + 8 + *local_d30);
          guid_to_string_alloc(param_1,&local_c80,&local_c60,local_c50._4_4_);
          FUN_180739480(&local_cf8);
          local_db0 = rglVarString::vftable;
          if (local_da8 != (char *)0x0) {
            FUN_18074b280();
          }
          local_da8 = (char *)0x0;
          local_d98 = local_d98 & 0xffffffff00000000;
          local_db0 = rglString_base::vftable;
          local_d90 = rglVarString::vftable;
          if (local_d88 != (char *)0x0) {
            FUN_18074b280();
          }
          local_d88 = (char *)0x0;
          local_d78 = local_d78 & 0xffffffff00000000;
          local_d90 = rglString_base::vftable;
          local_d70 = rglVarString::vftable;
          if (_Dst != (char *)0x0) {
            FUN_18074b280(_Dst);
          }
          local_d68 = (char *)0x0;
          local_d58 = local_d58 & 0xffffffff00000000;
          local_d70 = rglString_base::vftable;
          local_d50 = rglVarString::vftable;
          if (local_d48 != (char *)0x0) {
            FUN_18074b280();
          }
        }
        local_d38 = local_d38 & 0xffffffff00000000;
        local_d48 = (char *)0x0;
        local_d50 = rglString_base::vftable;
        lVar13 = lVar13 + 0x10;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    uVar10 = 1;
    local_d28 = rglVarString::vftable;
    if (local_d20 != 0) {
      FUN_18074b280();
    }
    local_d20 = 0;
    local_d10 = 0;
    local_d28 = rglString_base::vftable;
  }
  iVar5 = _Mtx_unlock(&DAT_180da5480);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return uVar10 & 0xff;
}




/* FUN_18073a480 @ 0x18073a480 */

undefined8 *
FUN_18073a480(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined **local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  uVar8 = 0xfffffffffffffffe;
  lVar5 = 0;
  uVar7 = 0;
  uVar4 = param_1[1] - *param_1 >> 5;
  iVar3 = (int)uVar4;
  if (iVar3 == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1c);
    uVar8 = s_No_native_frames_available__180b25130._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_No_native_frames_available__180b25130._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar8;
    *(undefined8 *)(pcVar1 + 0x10) = s_No_native_frames_available__180b25130._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_No_native_frames_available__180b25130._24_4_;
    pcVar1[0x1c] = s_No_native_frames_available__180b25130[0x1c];
    *(undefined4 *)(param_2 + 2) = 0x1c;
  }
  else {
    local_48 = rglVarString::vftable;
    local_30 = 0;
    local_40 = 0;
    local_38 = 0;
    if (iVar3 != 0) {
      uVar4 = uVar4 & 0xffffffff;
      do {
        puVar2 = *(undefined1 **)(lVar5 + 8 + *param_1);
        puVar6 = &DAT_180a6d643;
        if (puVar2 != (undefined1 *)0x0) {
          puVar6 = puVar2;
        }
        FUN_180723470(&local_48,&DAT_180ae08bc,puVar6,param_4,uVar7,uVar8);
        lVar5 = lVar5 + 0x20;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = local_38;
    param_2[1] = local_40;
    *(undefined4 *)((longlong)param_2 + 0x1c) = local_30._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)local_30;
  }
  return param_2;
}




/* FUN_18073a610 @ 0x18073a610 */

float FUN_18073a610(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                   float *param_6)

{
  bool bVar1;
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
  
  fVar3 = param_4[2] - param_3[2];
  fVar9 = *param_2 - *param_1;
  fVar7 = *param_1 - *param_3;
  fVar5 = param_2[1] - param_1[1];
  fVar12 = param_1[1] - param_3[1];
  fVar10 = param_2[2] - param_1[2];
  fVar14 = param_1[2] - param_3[2];
  fVar19 = *param_4 - *param_3;
  fVar20 = param_4[1] - param_3[1];
  fVar13 = fVar5 * fVar5 + fVar9 * fVar9 + fVar10 * fVar10;
  fVar18 = fVar20 * fVar5 + fVar19 * fVar9 + fVar3 * fVar10;
  fVar17 = fVar20 * fVar20 + fVar19 * fVar19 + fVar3 * fVar3;
  fVar16 = fVar12 * fVar5 + fVar7 * fVar9 + fVar14 * fVar10;
  fVar4 = 0.0;
  fVar15 = fVar12 * fVar20 + fVar7 * fVar19 + fVar14 * fVar3;
  fVar8 = fVar17 * fVar13 - fVar18 * fVar18;
  fVar6 = fVar15;
  fVar11 = fVar17;
  if (DAT_180b26854 <= fVar8) {
    fVar2 = fVar15 * fVar18 - fVar16 * fVar17;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar6 = fVar15 * fVar13 - fVar16 * fVar18;
      fVar11 = fVar8;
      if (fVar8 < fVar2) {
        fVar6 = fVar15 + fVar18;
        fVar2 = fVar8;
        fVar11 = fVar17;
      }
    }
  }
  else {
    fVar2 = 0.0;
    fVar8 = DAT_180b26e1c;
  }
  fVar15 = fVar8;
  if (0.0 <= fVar6) {
    if (fVar6 <= fVar11) goto LAB_18073a84c;
    fVar2 = fVar18 - fVar16;
    fVar6 = fVar11;
    if (fVar2 < 0.0) goto LAB_18073a843;
  }
  else {
    fVar2 = (float)((uint)fVar16 ^ DAT_180b28980);
    fVar6 = 0.0;
    if (DAT_180b275a8 < fVar16) {
LAB_18073a843:
      fVar2 = 0.0;
      goto LAB_18073a84c;
    }
  }
  fVar15 = fVar13;
  if (fVar13 < fVar2) {
    fVar2 = fVar8;
    fVar15 = fVar8;
  }
LAB_18073a84c:
  if (DAT_180b26854 <= (float)((uint)fVar2 & DAT_180b28950)) {
    fVar2 = fVar2 / fVar15;
  }
  else {
    fVar2 = 0.0;
  }
  bVar1 = DAT_180b26854 <= (float)((uint)fVar6 & DAT_180b28950);
  *param_5 = fVar2;
  if (bVar1) {
    fVar4 = fVar6 / fVar11;
  }
  fVar11 = (fVar10 * fVar2 + fVar14) - fVar3 * fVar4;
  *param_6 = fVar4;
  fVar8 = (fVar9 * fVar2 + fVar7) - fVar19 * fVar4;
  fVar6 = (fVar5 * fVar2 + fVar12) - fVar20 * fVar4;
  return SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar11 * fVar11);
}




/* FUN_18073a950 @ 0x18073a950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18073a950(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  float extraout_XMM0_Da;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_res8 [2];
  float local_res10 [2];
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  
  fVar10 = param_1[8];
  fVar13 = param_1[4];
  fVar1 = param_2[8];
  fVar9 = param_1[5];
  pfVar7 = param_2 + 4;
  fVar11 = param_1[6];
  local_78 = fVar13 * fVar10 + *param_1;
  uStack_6c = 0x7f7fffff;
  fStack_74 = fVar9 * fVar10 + param_1[1];
  fStack_70 = fVar11 * fVar10 + param_1[2];
  FUN_18073a610(param_2,pfVar7,param_1,&local_78,local_res10,local_res8);
  uVar5 = _UNK_180b28628;
  uVar4 = _DAT_180b28620;
  if (fVar1 < extraout_XMM0_Da) {
    uVar6 = 0;
    *param_4 = 0.0;
    *(undefined8 *)param_3 = uVar4;
    *(undefined8 *)(param_3 + 2) = uVar5;
  }
  else {
    fVar10 = fVar10 * local_res8[0];
    fVar8 = pfVar7[1];
    fVar2 = param_2[1];
    fVar12 = fVar13 * fVar10 + *param_1;
    fVar13 = fVar9 * fVar10 + param_1[1];
    fVar14 = fVar11 * fVar10 + param_1[2];
    fVar10 = param_2[1];
    fVar11 = fVar12 - ((*pfVar7 - *param_2) * local_res10[0] + *param_2);
    fVar9 = fVar14 - ((pfVar7[2] - param_2[2]) * local_res10[0] + param_2[2]);
    *param_3 = fVar12;
    param_3[1] = fVar13;
    param_3[2] = fVar14;
    param_3[3] = 3.4028235e+38;
    fVar13 = fVar13 - ((fVar8 - fVar2) * local_res10[0] + fVar10);
    fVar10 = fVar13 * fVar13 + fVar11 * fVar11 + fVar9 * fVar9;
    if (fVar10 <= DAT_180b267b0) {
      fVar11 = 0.0;
      fVar9 = 0.0;
      fVar10 = 0.0;
      fVar13 = DAT_180b26e1c;
    }
    else {
      fVar10 = SQRT(fVar10);
      fVar8 = DAT_180b26e1c / fVar10;
      fVar11 = fVar11 * fVar8;
      fVar9 = fVar9 * fVar8;
      fVar13 = fVar13 * fVar8;
    }
    if (fVar1 <= fVar10) {
      fVar10 = fVar1;
    }
    fVar13 = (fVar11 * param_1[4] + fVar13 * param_1[5] + fVar9 * param_1[6]) * (fVar10 + fVar10);
    fVar9 = (float)((uint)fVar13 ^ DAT_180b28980);
    dVar3 = (double)SQRT(fVar9 * fVar9 -
                         (fVar10 * fVar10 * DAT_180b2716c - fVar1 * fVar1 * DAT_180b2716c));
    if (dVar3 < (double)fVar9) {
      uVar6 = 1;
      *param_4 = (float)(((double)fVar13 - dVar3) * DAT_180b26fb8);
    }
    else {
      uVar6 = 1;
      *param_4 = (float)(dVar3 * DAT_180b26fb8 - (double)(fVar9 * DAT_180b26c6c));
    }
  }
  return uVar6;
}




/* FUN_18073ac40 @ 0x18073ac40 */

void FUN_18073ac40(longlong *param_1)

{
  bool bVar1;
  float fVar2;
  ulonglong uVar3;
  longlong lVar4;
  float *pfVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  
  fVar2 = DAT_180b267ec;
  lVar8 = param_1[1];
  do {
    pfVar5 = (float *)*param_1;
    bVar1 = false;
    if (lVar8 - (longlong)pfVar5 >> 3 != 1) {
      lVar7 = 0;
      iVar6 = 1;
      bVar1 = false;
      do {
        fVar10 = *(float *)(lVar7 + 8 + (longlong)pfVar5) - *(float *)(lVar7 + (longlong)pfVar5);
        fVar11 = *(float *)(lVar7 + 0xc + (longlong)pfVar5) -
                 *(float *)(lVar7 + 4 + (longlong)pfVar5);
        if (fVar10 * fVar10 + fVar11 * fVar11 < fVar2) {
          if ((ulonglong)(longlong)iVar6 < (lVar8 - (longlong)pfVar5 >> 3) - 1U) {
            lVar4 = lVar7 + 8;
            iVar9 = iVar6;
            do {
              iVar9 = iVar9 + 1;
              *(undefined8 *)(lVar4 + *param_1) = *(undefined8 *)(lVar4 + 8 + *param_1);
              lVar8 = param_1[1];
              lVar4 = lVar4 + 8;
            } while ((ulonglong)(longlong)iVar9 < (lVar8 - *param_1 >> 3) - 1U);
          }
          lVar8 = lVar8 + -8;
          bVar1 = true;
          param_1[1] = lVar8;
          pfVar5 = (float *)*param_1;
        }
        lVar7 = lVar7 + 8;
        uVar3 = (ulonglong)iVar6;
        iVar6 = iVar6 + 1;
      } while (uVar3 < (lVar8 - (longlong)pfVar5 >> 3) - 1U);
    }
    lVar7 = lVar8 - (longlong)pfVar5 >> 3;
    if ((pfVar5[lVar7 * 2 + -2] - *pfVar5) * (pfVar5[lVar7 * 2 + -2] - *pfVar5) +
        (pfVar5[lVar7 * 2 + -1] - pfVar5[1]) * (pfVar5[lVar7 * 2 + -1] - pfVar5[1]) < fVar2) {
      lVar8 = lVar8 + -8;
      bVar1 = true;
      param_1[1] = lVar8;
    }
  } while (bVar1);
  return;
}




/* FUN_18073adc0 @ 0x18073adc0 */

void ** FUN_18073adc0(void **param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  uint uVar2;
  void *_Dst;
  void *pvVar3;
  longlong lVar4;
  size_t _Size;
  void *pvVar5;
  void *local_50;
  void *local_48;
  void *local_40;
  uint local_38;
  
  _Dst = (void *)0x0;
  *param_1 = (void *)0x0;
  param_1[1] = (void *)0x0;
  param_1[2] = (void *)0x0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[6] = (void *)0x0;
  param_1[7] = (void *)0x0;
  param_1[8] = (void *)0x0;
  lVar4 = param_2[1] - *param_2 >> 3;
  uVar2 = *(uint *)(param_2 + 3);
  local_38 = uVar2;
  if (lVar4 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,uVar2 & 0xff,param_4,0xfffffffffffffffe);
  }
  pvVar1 = (void *)((longlong)_Dst + lVar4 * 8);
  pvVar3 = (void *)*param_2;
  pvVar5 = _Dst;
  local_50 = _Dst;
  local_40 = pvVar1;
  if (pvVar3 != (void *)param_2[1]) {
    _Size = param_2[1] - (longlong)pvVar3;
    local_48 = _Dst;
    pvVar3 = memmove(_Dst,pvVar3,_Size);
    pvVar5 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
  }
  pvVar3 = _Dst;
  local_48 = pvVar5;
  if (param_1 != &local_50) {
    var_string_move_assign(param_1);
    pvVar3 = *param_1;
    *param_1 = _Dst;
    local_48 = param_1[1];
    param_1[1] = pvVar5;
    local_40 = param_1[2];
    param_1[2] = pvVar1;
    local_38 = *(uint *)(param_1 + 3);
    *(uint *)(param_1 + 3) = uVar2;
    local_50 = pvVar3;
  }
  if (pvVar3 != (void *)0x0) {
    FUN_18074b280(pvVar3);
  }
  param_1[6] = (void *)param_2[6];
  param_1[7] = (void *)param_2[7];
  *(int *)(param_1 + 4) = (int)param_2[4];
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(int *)(param_1 + 5) = (int)param_2[5];
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  return param_1;
}




/* FUN_18073af10 @ 0x18073af10 */

undefined8 FUN_18073af10(longlong *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  float fVar9;
  
  lVar8 = *param_1;
  fVar9 = 0.0;
  iVar7 = (int)(param_1[1] - lVar8 >> 3);
  if ((7 < iVar7) &&
     (fVar2 = *(float *)(lVar8 + 4 + (longlong)(int)param_1[4] * 8),
     pfVar1 = (float *)(lVar8 + (longlong)(int)param_1[4] * 8), fVar3 = *pfVar1,
     0.0 < (fVar2 - *(float *)(lVar8 + 4 + (longlong)*(int *)((longlong)param_1 + 0x24) * 8)) *
           (*param_2 - fVar3) -
           (param_2[1] - fVar2) *
           (fVar3 - *(float *)(lVar8 + (longlong)*(int *)((longlong)param_1 + 0x24) * 8)))) {
    lVar6 = lVar8 + (longlong)(int)param_1[5] * 8;
    iVar4 = FUN_180408fa0();
    if (iVar4 == 2) {
      lVar5 = lVar8 + (longlong)*(int *)((longlong)param_1 + 0x2c) * 8;
      iVar4 = FUN_180408fa0(lVar5,lVar6);
      if ((iVar4 == 2) && (iVar4 = FUN_180408fa0(pfVar1,lVar5), iVar4 == 2)) {
        return 1;
      }
    }
  }
  if (0 < iVar7) {
    lVar6 = 0;
    iVar4 = 1;
    do {
      fVar2 = *(float *)(lVar8 + 4 + lVar6 * 8);
      fVar3 = *(float *)(lVar8 + lVar6 * 8);
      if ((fVar2 - *(float *)(lVar8 + 4 + (longlong)(iVar4 % iVar7) * 8)) * (*param_2 - fVar3) -
          (fVar3 - *(float *)(lVar8 + (longlong)(iVar4 % iVar7) * 8)) * (param_2[1] - fVar2) <=
          fVar9) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + 1;
    } while (lVar6 < iVar7);
  }
  return 1;
}




/* FUN_18073b070 @ 0x18073b070 */

undefined1 FUN_18073b070(float *param_1,float *param_2)

{
  if ((*param_2 <= *param_1) &&
     ((*param_1 != *param_2 || (param_2[1] < param_1[1] || param_2[1] == param_1[1])))) {
    return 0;
  }
  return 1;
}




/* FUN_18073b0a0 @ 0x18073b0a0 */

undefined8 FUN_18073b0a0(undefined8 param_1,float *param_2,undefined8 *param_3,undefined8 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar2 = (float *)*param_3;
  iVar3 = 0;
  iVar4 = 0;
  uVar5 = param_3[1] - (longlong)pfVar2 >> 3;
  fVar6 = DAT_180b277e8;
  fVar7 = DAT_180b27598;
  if (uVar5 != 0) {
    fVar8 = DAT_180b277e8;
    fVar9 = DAT_180b27598;
    do {
      pfVar1 = pfVar2 + 1;
      iVar4 = iVar4 + 1;
      fVar6 = *pfVar2;
      pfVar2 = pfVar2 + 2;
      fVar6 = param_2[1] * *pfVar1 + *param_2 * fVar6;
      fVar7 = fVar6;
      if (fVar9 <= fVar6) {
        fVar7 = fVar9;
      }
      if (fVar6 <= fVar8) {
        fVar6 = fVar8;
      }
      fVar8 = fVar6;
      fVar9 = fVar7;
    } while ((ulonglong)(longlong)iVar4 < uVar5);
  }
  pfVar2 = (float *)*param_4;
  uVar5 = param_4[1] - (longlong)pfVar2 >> 3;
  fVar9 = DAT_180b27598;
  fVar8 = DAT_180b277e8;
  if (uVar5 != 0) {
    fVar10 = DAT_180b27598;
    fVar11 = DAT_180b277e8;
    do {
      pfVar1 = pfVar2 + 1;
      iVar3 = iVar3 + 1;
      fVar8 = *pfVar2;
      pfVar2 = pfVar2 + 2;
      fVar8 = param_2[1] * *pfVar1 + *param_2 * fVar8;
      fVar9 = fVar8;
      if (fVar10 <= fVar8) {
        fVar9 = fVar10;
      }
      if (fVar8 <= fVar11) {
        fVar8 = fVar11;
      }
      fVar10 = fVar9;
      fVar11 = fVar8;
    } while ((ulonglong)(longlong)iVar3 < uVar5);
  }
  if ((fVar7 <= fVar8) && (fVar9 <= fVar6)) {
    return 0;
  }
  return 1;
}




/* FUN_18073b1a0 @ 0x18073b1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18073b1a0(longlong *param_1,longlong *param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float local_res8;
  float fStackX_c;
  
  fVar2 = _DAT_180b28510;
  fVar1 = _DAT_180b27fa0;
  lVar4 = *param_1;
  lVar5 = 0;
  iVar7 = 1;
  iVar8 = (int)(param_1[1] - lVar4 >> 3);
  if (0 < iVar8) {
    lVar9 = lVar5;
    iVar6 = iVar7;
    do {
      fVar10 = *(float *)(lVar4 + 4 + lVar9 * 8) -
               *(float *)(lVar4 + 4 + (longlong)(iVar6 % iVar8) * 8);
      fVar11 = *(float *)(lVar4 + (longlong)(iVar6 % iVar8) * 8) - *(float *)(lVar4 + lVar9 * 8);
      fVar12 = fVar11 * fVar11 + fVar10 * fVar10;
      auVar14 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
      fVar13 = auVar14._0_4_;
      fVar12 = fVar1 * fVar13 * (fVar2 - fVar12 * fVar13 * fVar13);
      _local_res8 = CONCAT44(fVar11 * fVar12,fVar10 * fVar12);
      cVar3 = FUN_18073b0a0(fVar12,&local_res8,param_1,param_2);
      if (cVar3 != '\0') {
        return 0;
      }
      lVar4 = *param_1;
      iVar6 = iVar6 + 1;
      lVar9 = lVar9 + 1;
    } while (lVar9 < iVar8);
  }
  fVar2 = _DAT_180b28510;
  fVar1 = _DAT_180b27fa0;
  lVar4 = *param_2;
  iVar8 = (int)(param_2[1] - lVar4 >> 3);
  if (0 < iVar8) {
    do {
      fVar10 = *(float *)(lVar4 + 4 + lVar5 * 8) -
               *(float *)(lVar4 + 4 + (longlong)(iVar7 % iVar8) * 8);
      fVar11 = *(float *)(lVar4 + (longlong)(iVar7 % iVar8) * 8) - *(float *)(lVar4 + lVar5 * 8);
      fVar12 = fVar11 * fVar11 + fVar10 * fVar10;
      auVar14 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
      fVar13 = auVar14._0_4_;
      fVar12 = fVar1 * fVar13 * (fVar2 - fVar12 * fVar13 * fVar13);
      _local_res8 = CONCAT44(fVar11 * fVar12,fVar10 * fVar12);
      cVar3 = FUN_18073b0a0(fVar12,&local_res8,param_2,param_1);
      if (cVar3 != '\0') {
        return 0;
      }
      iVar7 = iVar7 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar8);
  }
  return 1;
}




/* FUN_18073b400 @ 0x18073b400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_18073b400(undefined8 param_1,float *param_2,undefined8 param_3,float param_4)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_188 [32];
  undefined8 local_168;
  float local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined8 local_148;
  longlong local_138 [3];
  undefined4 local_120;
  undefined8 local_108;
  undefined8 uStack_100;
  longlong local_f8;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  ulonglong local_28;
  
  local_148 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_160 = param_4 + param_2[6];
  local_168 = (longlong *)CONCAT44(param_4 + param_2[5],param_4 + param_2[4]);
  local_15c = 0x7f7fffff;
  local_150 = param_2[2] - param_4;
  local_154 = param_2[1] - param_4;
  local_158 = *param_2 - param_4;
  local_14c = 0x7f7fffff;
  FUN_1803533f0(local_a8,&local_158,&local_168,param_3);
  puVar2 = &local_e8;
  local_138[2] = 8;
  do {
    pointer_init_null(puVar2);
    puVar2 = puVar2 + 1;
    local_138[2] = local_138[2] + -1;
  } while (local_138[2] != 0);
  local_e8 = local_a8[0];
  local_e0 = local_98;
  local_d8 = local_88;
  local_d0 = local_78;
  local_c8 = local_68;
  local_c0 = local_58;
  local_b8 = local_48;
  local_b0 = local_38;
  local_138[0] = 0;
  local_138[1] = 0;
  local_120 = 3;
  local_108 = 0;
  uStack_100 = 0;
  local_168 = &local_e8;
  local_f8 = local_138[2];
  FUN_18073ccb0(&local_e8,local_a8);
  FUN_18073c2e0(local_138,&local_168,8);
  uVar1 = FUN_18073b1a0(param_1,local_138);
  local_168 = local_138;
  if (local_138[0] != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_18073b5b0 @ 0x18073b5b0 */

float FUN_18073b5b0(longlong *param_1,float *param_2,undefined8 *param_3)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_res8;
  float fStackX_c;
  
  fVar3 = DAT_180b26e1c;
  iVar8 = (int)(param_1[1] - *param_1 >> 3);
  if (0 < iVar8) {
    lVar6 = 0;
    iVar7 = 1;
    fVar12 = DAT_180b27598;
    do {
      lVar2 = *param_1;
      fVar9 = *(float *)(lVar2 + 4 + lVar6 * 8);
      fVar1 = *(float *)(lVar2 + lVar6 * 8);
      lVar4 = (longlong)(iVar7 % iVar8);
      fVar11 = *(float *)(lVar2 + 4 + lVar4 * 8) - fVar9;
      fVar10 = *(float *)(lVar2 + lVar4 * 8) - fVar1;
      fVar13 = fVar10 * fVar10 + fVar11 * fVar11;
      if (fVar13 == 0.0) {
        uVar5 = *(undefined8 *)(lVar2 + lVar6 * 8);
      }
      else {
        fVar13 = ((param_2[1] - fVar9) * fVar11 + (*param_2 - fVar1) * fVar10) / fVar13;
        if (0.0 <= fVar13) {
          if (fVar13 <= fVar3) {
            uVar5 = CONCAT44(fVar11 * fVar13 + fVar9,fVar10 * fVar13 + fVar1);
          }
          else {
            uVar5 = *(undefined8 *)(lVar2 + lVar4 * 8);
          }
        }
        else {
          uVar5 = *(undefined8 *)(lVar2 + lVar6 * 8);
        }
      }
      fStackX_c = (float)((ulonglong)uVar5 >> 0x20);
      fStackX_c = fStackX_c - param_2[1];
      local_res8 = (float)uVar5;
      fVar9 = (local_res8 - *param_2) * (local_res8 - *param_2) + fStackX_c * fStackX_c;
      if (fVar9 < fVar12) {
        *param_3 = uVar5;
        fVar12 = fVar9;
      }
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 1;
    } while (lVar6 < iVar8);
    if (fVar12 != DAT_180b27598) {
      return SQRT(fVar12);
    }
  }
  return DAT_180b27598;
}




/* FUN_18073b760 @ 0x18073b760 */

float FUN_18073b760(longlong *param_1,float *param_2,undefined8 *param_3,int *param_4,float *param_5
                   )

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_res8;
  float fStackX_c;
  
  fVar3 = DAT_180b26e1c;
  uVar6 = 0;
  iVar9 = (int)(param_1[1] - *param_1 >> 3);
  uVar8 = uVar6;
  fVar11 = DAT_180b27598;
  fVar13 = DAT_180b27598;
  if (0 < iVar9) {
    do {
      lVar2 = *param_1;
      uVar7 = (int)uVar8 + 1;
      fVar11 = *(float *)(uVar6 + 4 + lVar2);
      fVar1 = *(float *)(uVar6 + lVar2);
      lVar4 = (longlong)((int)uVar7 % iVar9);
      fVar12 = *(float *)(lVar2 + 4 + lVar4 * 8) - fVar11;
      fVar10 = *(float *)(lVar2 + lVar4 * 8) - fVar1;
      fVar14 = fVar10 * fVar10 + fVar12 * fVar12;
      if (fVar14 == 0.0) {
        uVar5 = *(undefined8 *)(uVar6 + lVar2);
        fVar14 = 0.0;
      }
      else {
        fVar14 = ((*param_2 - fVar1) * fVar10 + (param_2[1] - fVar11) * fVar12) / fVar14;
        if (0.0 <= fVar14) {
          if (fVar14 <= fVar3) {
            uVar5 = CONCAT44(fVar12 * fVar14 + fVar11,fVar10 * fVar14 + fVar1);
          }
          else {
            uVar5 = *(undefined8 *)(lVar2 + lVar4 * 8);
            fVar14 = fVar3;
          }
        }
        else {
          uVar5 = *(undefined8 *)(uVar6 + lVar2);
          fVar14 = 0.0;
        }
      }
      fStackX_c = (float)((ulonglong)uVar5 >> 0x20);
      fStackX_c = fStackX_c - param_2[1];
      local_res8 = (float)uVar5;
      fVar11 = (local_res8 - *param_2) * (local_res8 - *param_2) + fStackX_c * fStackX_c;
      if (fVar11 < fVar13) {
        *param_5 = fVar14;
        *param_3 = uVar5;
        *param_4 = (int)uVar8;
        fVar13 = fVar11;
      }
      uVar6 = uVar6 + 8;
      uVar8 = (ulonglong)uVar7;
    } while ((int)uVar7 < iVar9);
    fVar11 = DAT_180b27598;
    if (fVar13 != DAT_180b27598) {
      fVar11 = SQRT(fVar13);
    }
  }
  return fVar11;
}




/* FUN_18073b930 @ 0x18073b930 */

void FUN_18073b930(longlong *param_1,longlong *param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  longlong local_128;
  longlong local_f8;
  
  param_1[1] = *param_1;
  FUN_1803bae60(param_1,(longlong)(param_3 * 2));
  uVar16 = 0;
  fVar31 = 0.0;
  uVar8 = uVar16;
  uVar14 = uVar16;
  uVar18 = uVar16;
  if (0 < param_3) {
    do {
      uVar19 = (uint)uVar18;
      if (1 < (longlong)uVar8) {
        lVar3 = *param_1 + -4 + uVar8 * 8;
        fVar32 = *(float *)(*param_1 + -4 + uVar8 * 8);
        do {
          uVar19 = (uint)uVar18;
          fVar28 = *(float *)(lVar3 + -8);
          if (0.0 < (*(float *)(lVar3 + -4) - *(float *)(lVar3 + -0xc)) *
                    (*(float *)(*param_2 + 4 + uVar14 * 8) - fVar28) -
                    (fVar32 - fVar28) *
                    (*(float *)(*param_2 + uVar14 * 8) - *(float *)(lVar3 + -0xc))) break;
          uVar19 = uVar19 - 1;
          uVar18 = (ulonglong)uVar19;
          uVar8 = uVar8 - 1;
          lVar3 = lVar3 + -8;
          fVar32 = fVar28;
        } while (1 < (longlong)uVar8);
      }
      uVar18 = (ulonglong)(uVar19 + 1);
      uVar15 = uVar14 + 1;
      *(undefined8 *)(*param_1 + uVar8 * 8) = *(undefined8 *)(*param_2 + uVar14 * 8);
      uVar8 = uVar8 + 1;
      uVar14 = uVar15;
    } while ((longlong)uVar15 < (longlong)param_3);
  }
  uVar19 = (uint)uVar18;
  iVar2 = uVar19 + 1;
  lVar3 = (longlong)(param_3 + -2);
  if (-1 < param_3 + -2) {
    lVar9 = (longlong)(int)uVar19;
    do {
      uVar19 = (uint)uVar18;
      if (iVar2 <= lVar9) {
        lVar4 = *param_1 + -4 + lVar9 * 8;
        fVar32 = *(float *)(*param_1 + -4 + lVar9 * 8);
        do {
          uVar19 = (uint)uVar18;
          fVar28 = *(float *)(lVar4 + -8);
          if (0.0 < (*(float *)(lVar4 + -4) - *(float *)(lVar4 + -0xc)) *
                    (*(float *)(*param_2 + 4 + lVar3 * 8) - fVar28) -
                    (*(float *)(*param_2 + lVar3 * 8) - *(float *)(lVar4 + -0xc)) *
                    (fVar32 - fVar28)) break;
          uVar19 = uVar19 - 1;
          uVar18 = (ulonglong)uVar19;
          lVar9 = lVar9 + -1;
          lVar4 = lVar4 + -8;
          fVar32 = fVar28;
        } while (iVar2 <= lVar9);
      }
      uVar19 = uVar19 + 1;
      uVar18 = (ulonglong)uVar19;
      *(undefined8 *)(*param_1 + lVar9 * 8) = *(undefined8 *)(*param_2 + lVar3 * 8);
      lVar9 = lVar9 + 1;
      lVar3 = lVar3 + -1;
    } while (-1 < lVar3);
  }
  FUN_1803bae60(param_1,(longlong)(int)(uVar19 - 1));
  if (param_4 != '\0') {
    FUN_18073ac40(param_1);
  }
  FUN_18041e810(param_1);
  param_1[6] = 0x7f7fffff7f7fffff;
  param_1[7] = -0x80000000800001;
  lVar3 = param_1[1];
  lVar9 = *param_1;
  if (lVar3 - lVar9 >> 3 != 0) {
    uVar8 = uVar16;
    fVar32 = *(float *)(param_1 + 6);
    fVar28 = *(float *)((longlong)param_1 + 0x34);
    fVar29 = *(float *)(param_1 + 7);
    fVar30 = *(float *)((longlong)param_1 + 0x3c);
    do {
      uVar19 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar19;
      fVar24 = *(float *)(uVar8 + *param_1);
      if (fVar32 <= *(float *)(uVar8 + *param_1)) {
        fVar24 = fVar32;
      }
      *(float *)(param_1 + 6) = fVar24;
      fVar25 = *(float *)(uVar8 + 4 + *param_1);
      if (fVar28 <= fVar25) {
        fVar25 = fVar28;
      }
      *(float *)((longlong)param_1 + 0x34) = fVar25;
      fVar26 = *(float *)(uVar8 + *param_1);
      if (*(float *)(uVar8 + *param_1) <= fVar29) {
        fVar26 = fVar29;
      }
      *(float *)(param_1 + 7) = fVar26;
      fVar27 = *(float *)(uVar8 + 4 + *param_1);
      if (fVar27 <= fVar30) {
        fVar27 = fVar30;
      }
      *(float *)((longlong)param_1 + 0x3c) = fVar27;
      lVar3 = param_1[1];
      lVar9 = *param_1;
      uVar8 = uVar8 + 8;
      fVar32 = fVar24;
      fVar28 = fVar25;
      fVar29 = fVar26;
      fVar30 = fVar27;
    } while ((ulonglong)(longlong)(int)uVar19 < (ulonglong)(lVar3 - lVar9 >> 3));
  }
  uVar19 = DAT_180b28950;
  uVar8 = 0;
  iVar2 = (int)(lVar3 - lVar9 >> 3);
  if (iVar2 < 7) {
    param_1[4] = -1;
    param_1[5] = -1;
  }
  else if (0 < iVar2 + -3) {
    lVar9 = (longlong)iVar2;
    local_f8 = 3;
    lVar3 = lVar9 + -3;
    uVar14 = uVar8;
    do {
      lVar4 = *param_1;
      iVar1 = (int)uVar14;
      uVar13 = iVar1 + 1;
      if ((int)uVar13 < iVar2 + -2) {
        iVar6 = iVar1 + 2;
        lVar11 = local_f8;
        lVar17 = lVar3;
        uVar23 = uVar13;
        uVar14 = uVar8;
        do {
          uVar18 = uVar14 + 8;
          if (iVar6 < iVar2 + -1) {
            lVar10 = uVar14 + 0x10;
            lVar5 = lVar11;
            iVar12 = iVar6;
            local_128 = lVar17;
            iVar22 = iVar6;
            do {
              iVar21 = iVar22 + 1;
              if (lVar5 < lVar9) {
                lVar7 = lVar5;
                iVar20 = iVar21;
                if (3 < local_128) {
                  iVar22 = iVar22 + 3;
                  do {
                    fVar30 = *(float *)(lVar10 + 4 + lVar4);
                    fVar24 = *(float *)(uVar8 + lVar4);
                    fVar29 = *(float *)(lVar10 + lVar4);
                    fVar28 = *(float *)(uVar8 + 4 + lVar4);
                    fVar25 = *(float *)(uVar18 + lVar4);
                    fVar26 = *(float *)(uVar14 + 0xc + lVar4);
                    fVar32 = *(float *)(lVar4 + lVar7 * 8);
                    fVar32 = (float)((uint)((((fVar26 * fVar24 + fVar25 * fVar30 + fVar29 * fVar28)
                                             - fVar25 * fVar28) - fVar26 * fVar29) - fVar24 * fVar30
                                           ) & uVar19) +
                             (float)((uint)((((fVar29 * *(float *)(lVar4 + 4 + lVar7 * 8) +
                                               fVar32 * fVar28 + fVar24 * fVar30) - fVar30 * fVar32)
                                            - fVar24 * *(float *)(lVar4 + 4 + lVar7 * 8)) -
                                           fVar29 * fVar28) & uVar19);
                    if (fVar31 < fVar32) {
                      *(int *)(param_1 + 4) = iVar1;
                      *(uint *)((longlong)param_1 + 0x24) = uVar23;
                      *(int *)(param_1 + 5) = iVar12;
                      *(int *)((longlong)param_1 + 0x2c) = iVar20;
                      fVar28 = *(float *)(uVar8 + 4 + lVar4);
                      fVar29 = *(float *)(lVar10 + lVar4);
                      fVar30 = *(float *)(lVar10 + 4 + lVar4);
                      fVar24 = *(float *)(uVar8 + lVar4);
                      fVar25 = *(float *)(uVar18 + lVar4);
                      fVar26 = *(float *)(uVar14 + 0xc + lVar4);
                      fVar31 = fVar32;
                    }
                    fVar32 = (float)((uint)((((fVar29 * *(float *)(lVar4 + 0xc + lVar7 * 8) +
                                               fVar28 * *(float *)(lVar4 + 8 + lVar7 * 8) +
                                              fVar24 * fVar30) -
                                             fVar30 * *(float *)(lVar4 + 8 + lVar7 * 8)) -
                                            fVar24 * *(float *)(lVar4 + 0xc + lVar7 * 8)) -
                                           fVar29 * fVar28) & uVar19) +
                             (float)((uint)((((fVar26 * fVar24 + fVar25 * fVar30 + fVar29 * fVar28)
                                             - fVar25 * fVar28) - fVar26 * fVar29) - fVar24 * fVar30
                                           ) & uVar19);
                    if (fVar31 < fVar32) {
                      *(int *)(param_1 + 4) = iVar1;
                      *(int *)((longlong)param_1 + 0x2c) = iVar22 + -1;
                      *(uint *)((longlong)param_1 + 0x24) = uVar23;
                      *(int *)(param_1 + 5) = iVar12;
                      fVar28 = *(float *)(uVar8 + 4 + lVar4);
                      fVar29 = *(float *)(lVar10 + lVar4);
                      fVar30 = *(float *)(lVar10 + 4 + lVar4);
                      fVar24 = *(float *)(uVar8 + lVar4);
                      fVar25 = *(float *)(uVar18 + lVar4);
                      fVar26 = *(float *)(uVar14 + 0xc + lVar4);
                      fVar31 = fVar32;
                    }
                    fVar32 = (float)((uint)((((fVar29 * *(float *)(lVar4 + 0x14 + lVar7 * 8) +
                                               fVar28 * *(float *)(lVar4 + 0x10 + lVar7 * 8) +
                                              fVar24 * fVar30) -
                                             fVar30 * *(float *)(lVar4 + 0x10 + lVar7 * 8)) -
                                            fVar24 * *(float *)(lVar4 + 0x14 + lVar7 * 8)) -
                                           fVar29 * fVar28) & uVar19) +
                             (float)((uint)((((fVar26 * fVar24 + fVar25 * fVar30 + fVar29 * fVar28)
                                             - fVar25 * fVar28) - fVar26 * fVar29) - fVar24 * fVar30
                                           ) & uVar19);
                    if (fVar31 < fVar32) {
                      *(int *)(param_1 + 4) = iVar1;
                      *(uint *)((longlong)param_1 + 0x24) = uVar23;
                      *(int *)(param_1 + 5) = iVar12;
                      *(int *)((longlong)param_1 + 0x2c) = iVar22;
                      fVar28 = *(float *)(uVar8 + 4 + lVar4);
                      fVar29 = *(float *)(lVar10 + lVar4);
                      fVar30 = *(float *)(lVar10 + 4 + lVar4);
                      fVar24 = *(float *)(uVar8 + lVar4);
                      fVar25 = *(float *)(uVar18 + lVar4);
                      fVar26 = *(float *)(uVar14 + 0xc + lVar4);
                      fVar31 = fVar32;
                    }
                    fVar32 = (float)((uint)((((fVar28 * *(float *)(lVar4 + 0x18 + lVar7 * 8) +
                                               fVar29 * *(float *)(lVar4 + 0x1c + lVar7 * 8) +
                                              fVar24 * fVar30) -
                                             fVar30 * *(float *)(lVar4 + 0x18 + lVar7 * 8)) -
                                            fVar24 * *(float *)(lVar4 + 0x1c + lVar7 * 8)) -
                                           fVar29 * fVar28) & uVar19) +
                             (float)((uint)((((fVar26 * fVar24 + fVar25 * fVar30 + fVar29 * fVar28)
                                             - fVar25 * fVar28) - fVar26 * fVar29) - fVar24 * fVar30
                                           ) & uVar19);
                    if (fVar31 < fVar32) {
                      *(int *)(param_1 + 4) = iVar1;
                      *(int *)((longlong)param_1 + 0x2c) = iVar22 + 1;
                      *(uint *)((longlong)param_1 + 0x24) = uVar23;
                      *(int *)(param_1 + 5) = iVar12;
                      fVar31 = fVar32;
                    }
                    iVar20 = iVar20 + 4;
                    iVar22 = iVar22 + 4;
                    lVar7 = lVar7 + 4;
                  } while (lVar7 < lVar9 + -3);
                }
                for (; lVar7 < lVar9; lVar7 = lVar7 + 1) {
                  fVar32 = *(float *)(lVar10 + 4 + lVar4);
                  fVar28 = *(float *)(uVar8 + lVar4);
                  fVar29 = *(float *)(lVar10 + lVar4);
                  fVar30 = *(float *)(uVar8 + 4 + lVar4);
                  fVar24 = *(float *)(uVar14 + 0xc + lVar4);
                  fVar25 = *(float *)(lVar4 + lVar7 * 8);
                  fVar32 = (float)((uint)((((fVar24 * fVar28 + *(float *)(uVar18 + lVar4) * fVar32 +
                                            fVar29 * fVar30) - *(float *)(uVar18 + lVar4) * fVar30)
                                          - fVar24 * fVar29) - fVar28 * fVar32) & uVar19) +
                           (float)((uint)((((fVar29 * *(float *)(lVar4 + 4 + lVar7 * 8) +
                                             fVar25 * fVar30 + fVar28 * fVar32) - fVar32 * fVar25) -
                                          fVar28 * *(float *)(lVar4 + 4 + lVar7 * 8)) -
                                         fVar29 * fVar30) & uVar19);
                  if (fVar31 < fVar32) {
                    *(int *)(param_1 + 4) = iVar1;
                    *(uint *)((longlong)param_1 + 0x24) = uVar23;
                    *(int *)(param_1 + 5) = iVar12;
                    *(int *)((longlong)param_1 + 0x2c) = iVar20;
                    fVar31 = fVar32;
                  }
                  iVar20 = iVar20 + 1;
                }
              }
              local_128 = local_128 + -1;
              lVar5 = lVar5 + 1;
              iVar12 = iVar12 + 1;
              lVar10 = lVar10 + 8;
              iVar22 = iVar21;
            } while (iVar12 < iVar2 + -1);
          }
          iVar6 = iVar6 + 1;
          lVar17 = lVar17 + -1;
          lVar11 = lVar11 + 1;
          uVar23 = uVar23 + 1;
          uVar14 = uVar18;
        } while ((int)uVar23 < iVar2 + -2);
      }
      lVar3 = lVar3 + -1;
      local_f8 = local_f8 + 1;
      uVar8 = uVar8 + 8;
      uVar14 = (ulonglong)uVar13;
    } while ((int)uVar13 < iVar2 + -3);
  }
  return;
}




/* FUN_18073c2e0 @ 0x18073c2e0 */

void FUN_18073c2e0(longlong *param_1,longlong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  longlong local_128;
  longlong local_f8;
  
  param_1[1] = *param_1;
  FUN_1803bae60(param_1,(longlong)(param_3 * 2));
  uVar16 = 0;
  fVar31 = 0.0;
  uVar8 = uVar16;
  uVar14 = uVar16;
  uVar19 = uVar16;
  if (0 < param_3) {
    do {
      uVar18 = (uint)uVar19;
      if (1 < (longlong)uVar8) {
        lVar3 = *param_1 + -4 + uVar8 * 8;
        fVar32 = *(float *)(*param_1 + -4 + uVar8 * 8);
        do {
          uVar18 = (uint)uVar19;
          fVar28 = *(float *)(lVar3 + -8);
          if (0.0 < (*(float *)(lVar3 + -4) - *(float *)(lVar3 + -0xc)) *
                    (*(float *)(*param_2 + 4 + uVar14 * 8) - fVar28) -
                    (fVar32 - fVar28) *
                    (*(float *)(*param_2 + uVar14 * 8) - *(float *)(lVar3 + -0xc))) break;
          uVar18 = uVar18 - 1;
          uVar19 = (ulonglong)uVar18;
          uVar8 = uVar8 - 1;
          lVar3 = lVar3 + -8;
          fVar32 = fVar28;
        } while (1 < (longlong)uVar8);
      }
      uVar19 = (ulonglong)(uVar18 + 1);
      uVar15 = uVar14 + 1;
      *(undefined8 *)(*param_1 + uVar8 * 8) = *(undefined8 *)(*param_2 + uVar14 * 8);
      uVar8 = uVar8 + 1;
      uVar14 = uVar15;
    } while ((longlong)uVar15 < (longlong)param_3);
  }
  uVar18 = (uint)uVar19;
  iVar2 = uVar18 + 1;
  lVar3 = (longlong)(param_3 + -2);
  if (-1 < param_3 + -2) {
    lVar9 = (longlong)(int)uVar18;
    do {
      uVar18 = (uint)uVar19;
      if (iVar2 <= lVar9) {
        lVar4 = *param_1 + -4 + lVar9 * 8;
        fVar32 = *(float *)(*param_1 + -4 + lVar9 * 8);
        do {
          uVar18 = (uint)uVar19;
          fVar28 = *(float *)(lVar4 + -8);
          if (0.0 < (*(float *)(lVar4 + -4) - *(float *)(lVar4 + -0xc)) *
                    (*(float *)(*param_2 + 4 + lVar3 * 8) - fVar28) -
                    (fVar32 - fVar28) *
                    (*(float *)(*param_2 + lVar3 * 8) - *(float *)(lVar4 + -0xc))) break;
          uVar18 = uVar18 - 1;
          uVar19 = (ulonglong)uVar18;
          lVar9 = lVar9 + -1;
          lVar4 = lVar4 + -8;
          fVar32 = fVar28;
        } while (iVar2 <= lVar9);
      }
      uVar18 = uVar18 + 1;
      uVar19 = (ulonglong)uVar18;
      *(undefined8 *)(*param_1 + lVar9 * 8) = *(undefined8 *)(*param_2 + lVar3 * 8);
      lVar9 = lVar9 + 1;
      lVar3 = lVar3 + -1;
    } while (-1 < lVar3);
  }
  FUN_1803bae60(param_1,(longlong)(int)(uVar18 - 1));
  FUN_18041e810(param_1);
  param_1[6] = 0x7f7fffff7f7fffff;
  param_1[7] = -0x80000000800001;
  lVar3 = param_1[1];
  lVar9 = *param_1;
  if (lVar3 - lVar9 >> 3 != 0) {
    uVar8 = uVar16;
    fVar32 = *(float *)(param_1 + 6);
    fVar28 = *(float *)((longlong)param_1 + 0x34);
    fVar29 = *(float *)(param_1 + 7);
    fVar30 = *(float *)((longlong)param_1 + 0x3c);
    do {
      uVar18 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar18;
      fVar24 = *(float *)(uVar8 + *param_1);
      if (fVar32 <= *(float *)(uVar8 + *param_1)) {
        fVar24 = fVar32;
      }
      *(float *)(param_1 + 6) = fVar24;
      fVar25 = *(float *)(uVar8 + 4 + *param_1);
      if (fVar28 <= fVar25) {
        fVar25 = fVar28;
      }
      *(float *)((longlong)param_1 + 0x34) = fVar25;
      fVar26 = *(float *)(uVar8 + *param_1);
      if (*(float *)(uVar8 + *param_1) <= fVar29) {
        fVar26 = fVar29;
      }
      *(float *)(param_1 + 7) = fVar26;
      fVar27 = *(float *)(uVar8 + 4 + *param_1);
      if (fVar27 <= fVar30) {
        fVar27 = fVar30;
      }
      *(float *)((longlong)param_1 + 0x3c) = fVar27;
      lVar3 = param_1[1];
      lVar9 = *param_1;
      uVar8 = uVar8 + 8;
      fVar32 = fVar24;
      fVar28 = fVar25;
      fVar29 = fVar26;
      fVar30 = fVar27;
    } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(lVar3 - lVar9 >> 3));
  }
  uVar18 = DAT_180b28950;
  uVar8 = 0;
  iVar2 = (int)(lVar3 - lVar9 >> 3);
  if (iVar2 < 7) {
    param_1[4] = -1;
    param_1[5] = -1;
  }
  else if (0 < iVar2 + -3) {
    lVar9 = (longlong)iVar2;
    local_f8 = 3;
    lVar3 = lVar9 + -3;
    uVar14 = uVar8;
    do {
      lVar4 = *param_1;
      iVar1 = (int)uVar14;
      uVar13 = iVar1 + 1;
      if ((int)uVar13 < iVar2 + -2) {
        iVar6 = iVar1 + 2;
        lVar11 = local_f8;
        lVar17 = lVar3;
        uVar23 = uVar13;
        uVar14 = uVar8;
        do {
          uVar19 = uVar14 + 8;
          if (iVar6 < iVar2 + -1) {
            lVar10 = uVar14 + 0x10;
            lVar5 = lVar11;
            iVar12 = iVar6;
            local_128 = lVar17;
            iVar22 = iVar6;
            do {
              iVar21 = iVar22 + 1;
              if (lVar5 < lVar9) {
                lVar7 = lVar5;
                iVar20 = iVar21;
                if (3 < local_128) {
                  iVar22 = iVar22 + 3;
                  do {
                    fVar30 = *(float *)(lVar10 + 4 + lVar4);
                    fVar24 = *(float *)(uVar8 + lVar4);
                    fVar29 = *(float *)(lVar10 + lVar4);
                    fVar28 = *(float *)(uVar8 + 4 + lVar4);
                    fVar25 = *(float *)(uVar19 + lVar4);
                    fVar26 = *(float *)(uVar14 + 0xc + lVar4);
                    fVar32 = *(float *)(lVar4 + lVar7 * 8);
                    fVar32 = (float)((uint)((((fVar26 * fVar24 + fVar25 * fVar30 + fVar29 * fVar28)
                                             - fVar25 * fVar28) - fVar26 * fVar29) - fVar24 * fVar30
                                           ) & uVar18) +
                             (float)((uint)((((fVar29 * *(float *)(lVar4 + 4 + lVar7 * 8) +
                                               fVar32 * fVar28 + fVar24 * fVar30) - fVar30 * fVar32)
                                            - fVar24 * *(float *)(lVar4 + 4 + lVar7 * 8)) -
                                           fVar29 * fVar28) & uVar18);
                    if (fVar31 < fVar32) {
                      *(int *)(param_1 + 4) = iVar1;
                      *(uint *)((longlong)param_1 + 0x24) = uVar23;
                      *(int *)(param_1 + 5) = iVar12;
                      *(int *)((longlong)param_1 + 0x2c) = iVar20;
                      fVar28 = *(float *)(uVar8 + 4 + lVar4);
                      fVar29 = *(float *)(lVar10 + lVar4);
                      fVar30 = *(float *)(lVar10 + 4 + lVar4);
                      fVar24 = *(float *)(uVar8 + lVar4);
                      fVar25 = *(float *)(uVar19 + lVar4);
                      fVar26 = *(float *)(uVar14 + 0xc + lVar4);
                      fVar31 = fVar32;
                    }
                    fVar32 = (float)((uint)((((fVar29 * *(float *)(lVar4 + 0xc + lVar7 * 8) +
                                               fVar28 * *(float *)(lVar4 + 8 + lVar7 * 8) +
                                              fVar24 * fVar30) -
                                             fVar30 * *(float *)(lVar4 + 8 + lVar7 * 8)) -
                                            fVar24 * *(float *)(lVar4 + 0xc + lVar7 * 8)) -
                                           fVar29 * fVar28) & uVar18) +
                             (float)((uint)((((fVar26 * fVar24 + fVar25 * fVar30 + fVar29 * fVar28)
                                             - fVar25 * fVar28) - fVar26 * fVar29) - fVar24 * fVar30
                                           ) & uVar18);
                    if (fVar31 < fVar32) {
                      *(int *)(param_1 + 4) = iVar1;
                      *(int *)((longlong)param_1 + 0x2c) = iVar22 + -1;
                      *(uint *)((longlong)param_1 + 0x24) = uVar23;
                      *(int *)(param_1 + 5) = iVar12;
                      fVar28 = *(float *)(uVar8 + 4 + lVar4);
                      fVar29 = *(float *)(lVar10 + lVar4);
                      fVar30 = *(float *)(lVar10 + 4 + lVar4);
                      fVar24 = *(float *)(uVar8 + lVar4);
                      fVar25 = *(float *)(uVar19 + lVar4);
                      fVar26 = *(float *)(uVar14 + 0xc + lVar4);
                      fVar31 = fVar32;
                    }
                    fVar32 = (float)((uint)((((fVar26 * fVar24 + fVar25 * fVar30 + fVar29 * fVar28)
                                             - fVar25 * fVar28) - fVar26 * fVar29) - fVar24 * fVar30
                                           ) & uVar18) +
                             (float)((uint)((((fVar29 * *(float *)(lVar4 + 0x14 + lVar7 * 8) +
                                               fVar28 * *(float *)(lVar4 + 0x10 + lVar7 * 8) +
                                              fVar24 * fVar30) -
                                             fVar30 * *(float *)(lVar4 + 0x10 + lVar7 * 8)) -
                                            fVar24 * *(float *)(lVar4 + 0x14 + lVar7 * 8)) -
                                           fVar29 * fVar28) & uVar18);
                    if (fVar31 < fVar32) {
                      *(int *)(param_1 + 4) = iVar1;
                      *(uint *)((longlong)param_1 + 0x24) = uVar23;
                      *(int *)(param_1 + 5) = iVar12;
                      *(int *)((longlong)param_1 + 0x2c) = iVar22;
                      fVar28 = *(float *)(uVar8 + 4 + lVar4);
                      fVar29 = *(float *)(lVar10 + lVar4);
                      fVar30 = *(float *)(lVar10 + 4 + lVar4);
                      fVar24 = *(float *)(uVar8 + lVar4);
                      fVar25 = *(float *)(uVar19 + lVar4);
                      fVar26 = *(float *)(uVar14 + 0xc + lVar4);
                      fVar31 = fVar32;
                    }
                    fVar32 = (float)((uint)((((fVar26 * fVar24 + fVar25 * fVar30 + fVar29 * fVar28)
                                             - fVar25 * fVar28) - fVar26 * fVar29) - fVar24 * fVar30
                                           ) & uVar18) +
                             (float)((uint)((((fVar29 * *(float *)(lVar4 + 0x1c + lVar7 * 8) +
                                               fVar28 * *(float *)(lVar4 + 0x18 + lVar7 * 8) +
                                              fVar24 * fVar30) -
                                             fVar30 * *(float *)(lVar4 + 0x18 + lVar7 * 8)) -
                                            fVar24 * *(float *)(lVar4 + 0x1c + lVar7 * 8)) -
                                           fVar29 * fVar28) & uVar18);
                    if (fVar31 < fVar32) {
                      *(int *)(param_1 + 4) = iVar1;
                      *(int *)((longlong)param_1 + 0x2c) = iVar22 + 1;
                      *(uint *)((longlong)param_1 + 0x24) = uVar23;
                      *(int *)(param_1 + 5) = iVar12;
                      fVar31 = fVar32;
                    }
                    iVar20 = iVar20 + 4;
                    iVar22 = iVar22 + 4;
                    lVar7 = lVar7 + 4;
                  } while (lVar7 < lVar9 + -3);
                }
                for (; lVar7 < lVar9; lVar7 = lVar7 + 1) {
                  fVar32 = *(float *)(lVar10 + 4 + lVar4);
                  fVar28 = *(float *)(uVar8 + lVar4);
                  fVar29 = *(float *)(lVar10 + lVar4);
                  fVar30 = *(float *)(uVar8 + 4 + lVar4);
                  fVar24 = *(float *)(uVar14 + 0xc + lVar4);
                  fVar25 = *(float *)(lVar4 + lVar7 * 8);
                  fVar32 = (float)((uint)((((fVar24 * fVar28 + *(float *)(uVar19 + lVar4) * fVar32 +
                                            fVar29 * fVar30) - *(float *)(uVar19 + lVar4) * fVar30)
                                          - fVar24 * fVar29) - fVar28 * fVar32) & uVar18) +
                           (float)((uint)((((fVar29 * *(float *)(lVar4 + 4 + lVar7 * 8) +
                                             fVar25 * fVar30 + fVar28 * fVar32) - fVar32 * fVar25) -
                                          fVar28 * *(float *)(lVar4 + 4 + lVar7 * 8)) -
                                         fVar29 * fVar30) & uVar18);
                  if (fVar31 < fVar32) {
                    *(int *)(param_1 + 4) = iVar1;
                    *(uint *)((longlong)param_1 + 0x24) = uVar23;
                    *(int *)(param_1 + 5) = iVar12;
                    *(int *)((longlong)param_1 + 0x2c) = iVar20;
                    fVar31 = fVar32;
                  }
                  iVar20 = iVar20 + 1;
                }
              }
              local_128 = local_128 + -1;
              lVar5 = lVar5 + 1;
              iVar12 = iVar12 + 1;
              lVar10 = lVar10 + 8;
              iVar22 = iVar21;
            } while (iVar12 < iVar2 + -1);
          }
          iVar6 = iVar6 + 1;
          lVar17 = lVar17 + -1;
          lVar11 = lVar11 + 1;
          uVar23 = uVar23 + 1;
          uVar14 = uVar19;
        } while ((int)uVar23 < iVar2 + -2);
      }
      lVar3 = lVar3 + -1;
      local_f8 = local_f8 + 1;
      uVar8 = uVar8 + 8;
      uVar14 = (ulonglong)uVar13;
    } while ((int)uVar13 < iVar2 + -3);
  }
  return;
}




/* FUN_18073ccb0 @ 0x18073ccb0 */

void FUN_18073ccb0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 local_res18 [2];
  
  if (param_1 != param_2) {
    iVar7 = 0;
    lVar5 = (longlong)param_2 - (longlong)param_1 >> 3;
    for (lVar2 = lVar5; lVar2 != 0; lVar2 = lVar2 >> 1) {
      iVar7 = iVar7 + 1;
    }
    local_res18[0] = param_3;
    FUN_18073ce50(param_1,param_2,(longlong)(iVar7 + -1) * 2);
    if (lVar5 < 0x1d) {
      FUN_18073cdb0(param_1,param_2);
      return;
    }
    puVar4 = param_1 + 0x1c;
    FUN_18073cdb0(param_1,puVar4);
    if (puVar4 != param_2) {
      param_1 = param_1 + 0x1b;
      do {
        local_res18[0] = *puVar4;
        cVar1 = FUN_18073b070(local_res18,param_1);
        puVar3 = param_1;
        puVar6 = puVar4;
        while (cVar1 != '\0') {
          *puVar6 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar6 = puVar6 + -1;
          cVar1 = FUN_18073b070(local_res18,puVar3);
        }
        puVar4 = puVar4 + 1;
        param_1 = param_1 + 1;
        *puVar6 = local_res18[0];
      } while (puVar4 != param_2);
    }
  }
  return;
}




/* FUN_18073cdb0 @ 0x18073cdb0 */

void FUN_18073cdb0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_res18 [2];
  
  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar1 + 1, puVar1 != param_2) {
      local_res18[0] = *puVar1;
      puVar4 = puVar1;
      puVar3 = puVar1;
      while (puVar3 != param_1) {
        puVar3 = puVar3 + -1;
        cVar2 = FUN_18073b070(local_res18,puVar3);
        if (cVar2 == '\0') break;
        *puVar4 = *puVar3;
        puVar4 = puVar4 + -1;
      }
      *puVar4 = local_res18[0];
    }
  }
  return;
}




/* FUN_18073ce50 @ 0x18073ce50 */

void FUN_18073ce50(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_res20;
  
  uVar3 = (longlong)param_2 - (longlong)param_1;
  local_res20 = param_4;
  do {
    if (((longlong)(uVar3 & 0xfffffffffffffff8) < 0xe1) || (param_3 < 1)) {
      if (param_3 != 0) {
        return;
      }
      FUN_18073cfe0(param_1,param_2,param_2);
      return;
    }
    puVar7 = param_2 + -1;
    lVar4 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar4 < 0) {
      lVar4 = lVar4 + 1;
    }
    puVar5 = param_1 + (lVar4 >> 1);
    cVar2 = FUN_18073b070(param_1,puVar5);
    if (cVar2 == '\0') {
      cVar2 = FUN_18073b070(param_1,puVar7);
      puVar6 = param_1;
      if (cVar2 == '\0') {
        cVar2 = FUN_18073b070(puVar5,puVar7);
        goto LAB_18073cf00;
      }
    }
    else {
      cVar2 = FUN_18073b070(puVar5,puVar7);
      puVar6 = puVar5;
      if (cVar2 == '\0') {
        cVar2 = FUN_18073b070(param_1,puVar7);
        puVar5 = param_1;
LAB_18073cf00:
        puVar6 = puVar5;
        if (cVar2 != '\0') {
          puVar6 = puVar7;
        }
      }
    }
    local_res20 = *puVar6;
    puVar7 = param_2;
    puVar5 = param_1;
    while( true ) {
      while (cVar2 = FUN_18073b070(puVar5,&local_res20), cVar2 != '\0') {
        puVar5 = puVar5 + 1;
      }
      puVar7 = puVar7 + -1;
      cVar2 = FUN_18073b070(&local_res20,puVar7);
      while (cVar2 != '\0') {
        puVar7 = puVar7 + -1;
        cVar2 = FUN_18073b070(&local_res20,puVar7);
      }
      if (puVar7 <= puVar5) break;
      uVar1 = *puVar5;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      *puVar7 = uVar1;
    }
    param_3 = param_3 + -1;
    FUN_18073ce50(puVar5,param_2,param_3,FUN_18073b070);
    uVar3 = (longlong)puVar5 - (longlong)param_1;
    param_2 = puVar5;
  } while( true );
}




/* FUN_18073cfe0 @ 0x18073cfe0 */

void FUN_18073cfe0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  undefined8 *local_res10 [2];
  undefined8 local_res20;
  
  lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
  local_res10[0] = param_2;
  local_res20 = param_4;
  if (1 < lVar7) {
    lVar2 = (lVar7 + -2 >> 1) + 1;
    lVar6 = lVar2 * 2 + 2;
    do {
      local_res20 = param_1[lVar2 + -1];
      lVar2 = lVar2 + -1;
      lVar6 = lVar6 + -2;
      lVar4 = lVar2;
      for (lVar5 = lVar6; lVar5 < lVar7; lVar5 = lVar5 * 2 + 2) {
        cVar1 = FUN_18073b070(param_1 + lVar5,param_1 + lVar5 + -1);
        if (cVar1 != '\0') {
          lVar5 = lVar5 + -1;
        }
        param_1[lVar4] = param_1[lVar5];
        lVar4 = lVar5;
      }
      if (lVar5 == lVar7) {
        param_1[lVar4] = param_1[lVar5 + -1];
        lVar4 = lVar5 + -1;
      }
      while (lVar2 < lVar4) {
        lVar5 = lVar4 + -1 >> 1;
        cVar1 = FUN_18073b070(param_1 + lVar5,&local_res20);
        if (cVar1 == '\0') break;
        param_1[lVar4] = param_1[lVar5];
        lVar4 = lVar5;
      }
      param_1[lVar4] = local_res20;
      param_2 = local_res10[0];
    } while (lVar2 != 0);
  }
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    cVar1 = FUN_18073b070(param_2,param_1);
    if (cVar1 != '\0') {
      local_res20 = *param_2;
      lVar6 = 0;
      lVar2 = 2;
      *param_2 = *param_1;
      bVar8 = lVar7 == 2;
      lVar4 = lVar6;
      if (2 < lVar7) {
        do {
          cVar1 = FUN_18073b070(param_1 + lVar2,param_1 + lVar2 + -1);
          lVar6 = lVar2;
          if (cVar1 != '\0') {
            lVar6 = lVar2 + -1;
          }
          param_1[lVar4] = param_1[lVar6];
          lVar2 = lVar6 * 2 + 2;
          bVar8 = lVar2 == lVar7;
          lVar4 = lVar6;
        } while (lVar2 < lVar7);
      }
      if (bVar8) {
        param_1[lVar6] = param_1[lVar2 + -1];
        lVar6 = lVar2 + -1;
      }
      while (0 < lVar6) {
        lVar2 = lVar6 + -1 >> 1;
        cVar1 = FUN_18073b070(param_1 + lVar2,&local_res20);
        if (cVar1 == '\0') break;
        param_1[lVar6] = param_1[lVar2];
        lVar6 = lVar2;
      }
      param_1[lVar6] = local_res20;
    }
  }
  if (1 < lVar7) {
    puVar3 = local_res10[0] + -1;
    do {
      local_res10[0] = (undefined8 *)*puVar3;
      lVar7 = lVar7 + -1;
      lVar6 = 0;
      lVar2 = 2;
      *puVar3 = *param_1;
      bVar8 = lVar7 == 2;
      lVar4 = lVar6;
      if (2 < lVar7) {
        do {
          cVar1 = FUN_18073b070(param_1 + lVar2,param_1 + lVar2 + -1);
          lVar6 = lVar2;
          if (cVar1 != '\0') {
            lVar6 = lVar2 + -1;
          }
          param_1[lVar4] = param_1[lVar6];
          lVar2 = lVar6 * 2 + 2;
          bVar8 = lVar2 == lVar7;
          lVar4 = lVar6;
        } while (lVar2 < lVar7);
      }
      if (bVar8) {
        param_1[lVar6] = param_1[lVar2 + -1];
        lVar6 = lVar2 + -1;
      }
      while (0 < lVar6) {
        lVar7 = lVar6 + -1 >> 1;
        cVar1 = FUN_18073b070(param_1 + lVar7,local_res10);
        if (cVar1 == '\0') break;
        param_1[lVar6] = param_1[lVar7];
        lVar6 = lVar7;
      }
      puVar3 = puVar3 + -1;
      param_1[lVar6] = local_res10[0];
      lVar7 = (8 - (longlong)param_1) + (longlong)puVar3 >> 3;
    } while (1 < lVar7);
  }
  return;
}




/* FUN_18073d290 @ 0x18073d290 */

void FUN_18073d290(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = param_2;
  return;
}




/* FUN_18073d2a0 @ 0x18073d2a0 */

void FUN_18073d2a0(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  param_2 = param_2 - (longlong)param_1;
  do {
    *param_1 = *(undefined8 *)(param_2 + (longlong)param_1);
    param_1 = param_1 + 1;
  } while (param_1 < param_3);
  return;
}




/* FUN_18073d2d0 @ 0x18073d2d0 */

ulonglong FUN_18073d2d0(ulonglong param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  return uVar1 >> 3 & 0x1fffffff;
}




/* FUN_18073d2e0 @ 0x18073d2e0 */

ulonglong FUN_18073d2e0(longlong param_1,int param_2)

{
  return (ulonglong)(param_1 * -0x30e4432345000000) >> ((param_2 != 3) + 0x33U & 0x3f);
}




/* FUN_18073d300 @ 0x18073d300 */

void FUN_18073d300(undefined4 param_1,uint param_2,longlong param_3,int param_4)

{
  if (param_4 == 2) {
    *(undefined4 *)(param_3 + (ulonglong)param_2 * 4) = param_1;
  }
  else if (param_4 == 3) {
    *(short *)(param_3 + (ulonglong)param_2 * 2) = (short)param_1;
    return;
  }
  return;
}




/* FUN_18073d320 @ 0x18073d320 */

void FUN_18073d320(undefined8 param_1,uint param_2,longlong param_3,int param_4,int param_5)

{
  if (param_4 != 0) {
    if (param_4 == 1) {
      *(undefined8 *)(param_3 + (ulonglong)param_2 * 8) = param_1;
    }
    else {
      if (param_4 == 2) {
        *(int *)(param_3 + (ulonglong)param_2 * 4) = (int)param_1 - param_5;
        return;
      }
      if (param_4 == 3) {
        *(short *)(param_3 + (ulonglong)param_2 * 2) = (short)param_1 - (short)param_5;
        return;
      }
    }
  }
  return;
}




/* FUN_18073d360 @ 0x18073d360 */

uint FUN_18073d360(uint param_1,longlong param_2,int param_3)

{
  if (param_3 == 2) {
    return *(uint *)(param_2 + (ulonglong)param_1 * 4);
  }
  if (param_3 == 3) {
    return (uint)*(ushort *)(param_2 + (ulonglong)param_1 * 2);
  }
  return 0;
}




/* FUN_18073d380 @ 0x18073d380 */

int FUN_18073d380(void *param_1,int *param_2,short *param_3,uint param_4,int param_5)

{
  ulonglong *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  char *pcVar14;
  short *psVar15;
  short *psVar16;
  longlong lVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  ulonglong *puVar22;
  char *pcVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  longlong lVar27;
  int iVar28;
  int *piVar29;
  void *local_res8;
  int local_res18;
  int local_68;
  
  if (param_1 == (void *)0x0) {
    local_res8 = (void *)0x0;
  }
  else {
    memset(param_1,0,0x4020);
    local_res8 = param_1;
  }
  if (param_4 < 0x7e000001) {
    iVar3 = param_4 + 0x10 + (int)param_4 / 0xff;
  }
  else {
    iVar3 = 0;
  }
  uVar24 = *(uint *)((longlong)local_res8 + 0x4000);
  local_res18 = (int)param_3;
  if (param_5 < iVar3) {
    pcVar23 = (char *)((longlong)param_3 + (longlong)param_5);
    lVar17 = (longlong)param_2 - (ulonglong)uVar24;
    iVar3 = (int)lVar17;
    if ((int)param_4 < 0x1000b) {
      if (param_4 < 0x7e000001) {
        *(int *)((longlong)local_res8 + 0x4018) = *(int *)((longlong)local_res8 + 0x4018) + param_4;
        *(uint *)((longlong)local_res8 + 0x4000) = uVar24 + param_4;
        *(undefined2 *)((longlong)local_res8 + 0x4006) = 3;
        piVar20 = param_2;
        if (0xc < (int)param_4) {
          FUN_18073d320(param_2,(uint)(*param_2 * -0x61c8864f) >> 0x13,local_res8,3,lVar17);
LAB_18073dd12:
          iVar4 = *(int *)((longlong)piVar20 + 1);
          iVar26 = 1;
          iVar28 = 0x40;
          piVar29 = (int *)((longlong)piVar20 + 1);
          do {
            piVar21 = piVar29;
            lVar8 = (longlong)iVar26;
            lVar27 = (ulonglong)((uint)(iVar4 * -0x61c8864f) >> 0x13) * 2;
            iVar26 = iVar28 >> 6;
            piVar29 = (int *)((longlong)piVar21 + lVar8);
            iVar28 = iVar28 + 1;
            if ((int *)((longlong)param_2 + (longlong)(int)param_4 + -0xb) < piVar29)
            goto LAB_18073e08e;
            iVar4 = *piVar29;
            piVar19 = (int *)((ulonglong)*(ushort *)(lVar27 + (longlong)local_res8) + lVar17);
            *(short *)(lVar27 + (longlong)local_res8) = (short)piVar21 - (short)lVar17;
          } while (*piVar19 != *piVar21);
          if (piVar20 < piVar21 && param_2 < piVar19) {
            do {
              piVar29 = (int *)((longlong)piVar19 - 1);
              piVar18 = (int *)((longlong)piVar21 - 1);
              if (*(char *)((longlong)piVar21 - 1) != *(char *)((longlong)piVar19 - 1)) break;
              piVar19 = piVar29;
              piVar21 = piVar18;
            } while (param_2 < piVar29 && piVar20 < piVar18);
          }
          psVar15 = (short *)((longlong)param_3 + 1);
          uVar24 = (int)piVar21 - (int)piVar20;
          if (pcVar23 < (char *)((ulonglong)uVar24 / 0xff + 8 + (ulonglong)uVar24 +
                                (longlong)psVar15)) {
            return 0;
          }
          if (uVar24 < 0xf) {
            *(char *)param_3 = (char)uVar24 << 4;
          }
          else {
            uVar25 = uVar24 - 0xf;
            *(char *)param_3 = -0x10;
            if (0xfe < (int)uVar25) {
              uVar7 = (ulonglong)uVar25 / 0xff;
              psVar16 = psVar15;
              for (uVar9 = uVar7; uVar9 != 0; uVar9 = uVar9 - 1) {
                *(char *)psVar16 = -1;
                psVar16 = (short *)((longlong)psVar16 + 1);
              }
              psVar15 = (short *)((longlong)psVar15 + uVar7);
              uVar25 = uVar25 + (int)uVar7 * -0xff;
            }
            *(char *)psVar15 = (char)uVar25;
            psVar15 = (short *)((longlong)psVar15 + 1);
          }
          psVar16 = (short *)((ulonglong)uVar24 + (longlong)psVar15);
          lVar27 = (longlong)piVar20 - (longlong)psVar15;
          do {
            *(undefined8 *)psVar15 = *(undefined8 *)((longlong)psVar15 + lVar27);
            psVar15 = psVar15 + 4;
          } while (psVar15 < psVar16);
          puVar1 = (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -0xc);
          piVar20 = piVar21;
          psVar15 = param_3;
          do {
            puVar12 = (ulonglong *)(piVar19 + 1);
            puVar10 = (ulonglong *)(piVar20 + 1);
            *psVar16 = (short)piVar20 - (short)piVar19;
            param_3 = psVar16 + 1;
            puVar11 = puVar10;
            if (puVar10 < puVar1) {
              if ((*puVar10 ^ *puVar12) == 0) {
                puVar11 = (ulonglong *)(piVar20 + 3);
                puVar12 = (ulonglong *)(piVar19 + 3);
                goto LAB_18073deb2;
              }
              uVar24 = FUN_18073d2d0(*puVar10 ^ *puVar12);
            }
            else {
LAB_18073deb2:
              for (; puVar11 < puVar1; puVar11 = puVar11 + 1) {
                if ((*puVar11 ^ *puVar12) != 0) {
                  iVar4 = FUN_18073d2d0(*puVar11 ^ *puVar12);
                  uVar24 = ((int)puVar11 - (int)puVar10) + iVar4;
                  goto LAB_18073df1e;
                }
                puVar12 = puVar12 + 1;
              }
              if ((puVar11 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -8)) &&
                 ((int)*puVar12 == (int)*puVar11)) {
                puVar11 = (ulonglong *)((longlong)puVar11 + 4);
                puVar12 = (ulonglong *)((longlong)puVar12 + 4);
              }
              if ((puVar11 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -6)) &&
                 ((short)*puVar12 == (short)*puVar11)) {
                puVar11 = (ulonglong *)((longlong)puVar11 + 2);
                puVar12 = (ulonglong *)((longlong)puVar12 + 2);
              }
              if ((puVar11 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -5)) &&
                 ((char)*puVar12 == (char)*puVar11)) {
                puVar11 = (ulonglong *)((longlong)puVar11 + 1);
              }
              uVar24 = (int)puVar11 - (int)puVar10;
            }
LAB_18073df1e:
            piVar20 = (int *)((longlong)piVar20 + (ulonglong)uVar24 + 4);
            if (pcVar23 < (char *)((longlong)psVar16 + (ulonglong)(uVar24 + 0xf0) / 0xff + 8)) {
              return 0;
            }
            if (uVar24 < 0xf) {
              *(char *)psVar15 = (char)*psVar15 + (char)uVar24;
            }
            else {
              uVar24 = uVar24 - 0xf;
              *(char *)psVar15 = (char)*psVar15 + '\x0f';
              param_3[0] = -1;
              param_3[1] = -1;
              if (0x3fb < uVar24) {
                uVar7 = (ulonglong)uVar24 / 0x3fc;
                do {
                  param_3 = param_3 + 2;
                  uVar24 = uVar24 - 0x3fc;
                  param_3[0] = -1;
                  param_3[1] = -1;
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
              pcVar14 = (char *)((longlong)param_3 + (ulonglong)uVar24 / 0xff);
              *pcVar14 = (char)uVar24 + (char)((ulonglong)uVar24 / 0xff);
              param_3 = (short *)(pcVar14 + 1);
            }
            if ((int *)((longlong)param_2 + (longlong)(int)param_4 + -0xb) <= piVar20) break;
            FUN_18073d320((longlong)piVar20 + -2,
                          (uint)(*(int *)((longlong)piVar20 + -2) * -0x61c8864f) >> 0x13,local_res8,
                          3,lVar17);
            uVar25 = (uint)(*piVar20 * -0x61c8864f) >> 0x13;
            uVar24 = FUN_18073d360(uVar25,local_res8,3);
            piVar19 = (int *)((ulonglong)uVar24 + lVar17);
            FUN_18073d300((int)piVar20 - iVar3,uVar25,local_res8,3);
            if (*piVar19 != *piVar20) goto LAB_18073dd12;
            psVar16 = (short *)((longlong)param_3 + 1);
            *(char *)param_3 = '\0';
            psVar15 = param_3;
          } while( true );
        }
LAB_18073e08e:
        uVar7 = (longlong)param_2 + ((longlong)(int)param_4 - (longlong)piVar20);
        if ((char *)((longlong)param_3 + (uVar7 + 0xf0) / 0xff + uVar7 + 1) <= pcVar23) {
          if (uVar7 < 0xf) {
            *(char *)param_3 = (char)uVar7 << 4;
          }
          else {
            *(char *)param_3 = -0x10;
            uVar9 = uVar7 - 0xf;
            psVar15 = (short *)((longlong)param_3 + 1);
            param_3 = psVar15;
            if (0xfe < uVar9) {
              uVar13 = uVar9 / 0xff;
              param_3 = (short *)((longlong)psVar15 + uVar13);
              for (; uVar13 != 0; uVar13 = uVar13 - 1) {
                *(char *)psVar15 = -1;
                psVar15 = (short *)((longlong)psVar15 + 1);
              }
              uVar9 = uVar9 % 0xff;
            }
            *(char *)param_3 = (char)uVar9;
          }
          memcpy((char *)((longlong)param_3 + 1),piVar20,uVar7);
          local_68 = (int)uVar7;
          return ((int)(char *)((longlong)param_3 + 1) - local_res18) + local_68;
        }
      }
      return 0;
    }
    if (0x7e000000 < param_4) {
      return 0;
    }
    *(int *)((longlong)local_res8 + 0x4018) = *(int *)((longlong)local_res8 + 0x4018) + param_4;
    *(uint *)((longlong)local_res8 + 0x4000) = uVar24 + param_4;
    *(undefined2 *)((longlong)local_res8 + 0x4006) = 2;
    uVar5 = FUN_18073d2e0(*(undefined8 *)param_2,2);
    FUN_18073d320(param_2,uVar5,local_res8,2,lVar17);
    piVar20 = param_2;
LAB_18073e18b:
    uVar24 = FUN_18073d2e0(*(undefined8 *)((longlong)piVar20 + 1),2);
    iVar4 = 0x40;
    uVar7 = (ulonglong)uVar24;
    iVar26 = 1;
    piVar29 = (int *)((longlong)piVar20 + 1);
    do {
      piVar21 = piVar29;
      uVar25 = (int)piVar21 - iVar3;
      lVar27 = uVar7 * 4;
      uVar24 = *(uint *)((longlong)local_res8 + lVar27);
      piVar29 = (int *)((longlong)piVar21 + (longlong)iVar26);
      iVar26 = iVar4 >> 6;
      iVar4 = iVar4 + 1;
      if ((int *)((longlong)param_2 + (longlong)(int)param_4 + -0xb) < piVar29) goto LAB_18073e53f;
      piVar19 = (int *)(lVar17 + (ulonglong)uVar24);
      uVar6 = FUN_18073d2e0(*(undefined8 *)piVar29,2);
      uVar7 = (ulonglong)uVar6;
      *(uint *)((longlong)local_res8 + lVar27) = uVar25;
    } while ((uVar24 + 0xffff < uVar25) || (*piVar19 != *piVar21));
    if (param_2 < piVar19 && piVar20 < piVar21) {
      do {
        piVar29 = (int *)((longlong)piVar19 - 1);
        piVar18 = (int *)((longlong)piVar21 - 1);
        if (*(char *)((longlong)piVar21 - 1) != *(char *)((longlong)piVar19 - 1)) break;
        piVar19 = piVar29;
        piVar21 = piVar18;
      } while (param_2 < piVar29 && piVar20 < piVar18);
    }
    psVar15 = (short *)((longlong)param_3 + 1);
    uVar24 = (int)piVar21 - (int)piVar20;
    if (pcVar23 < (char *)((longlong)psVar15 + (ulonglong)uVar24 + (ulonglong)uVar24 / 0xff + 8)) {
      return 0;
    }
    if (uVar24 < 0xf) {
      *(char *)param_3 = (char)uVar24 << 4;
    }
    else {
      uVar25 = uVar24 - 0xf;
      *(char *)param_3 = -0x10;
      if (0xfe < (int)uVar25) {
        uVar7 = (ulonglong)uVar25 / 0xff;
        psVar16 = psVar15;
        for (uVar9 = uVar7; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(char *)psVar16 = -1;
          psVar16 = (short *)((longlong)psVar16 + 1);
        }
        psVar15 = (short *)((longlong)psVar15 + uVar7);
        uVar25 = uVar25 + (int)uVar7 * -0xff;
      }
      *(char *)psVar15 = (char)uVar25;
      psVar15 = (short *)((longlong)psVar15 + 1);
    }
    psVar16 = (short *)((longlong)psVar15 + (ulonglong)uVar24);
    lVar27 = (longlong)piVar20 - (longlong)psVar15;
    do {
      *(undefined8 *)psVar15 = *(undefined8 *)(lVar27 + (longlong)psVar15);
      psVar15 = psVar15 + 4;
    } while (psVar15 < psVar16);
    puVar1 = (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -0xc);
    psVar15 = param_3;
    piVar20 = piVar21;
    do {
      puVar12 = (ulonglong *)(piVar19 + 1);
      puVar10 = (ulonglong *)(piVar20 + 1);
      *psVar16 = (short)piVar20 - (short)piVar19;
      param_3 = psVar16 + 1;
      puVar11 = puVar10;
      if (puVar10 < puVar1) {
        if ((*puVar10 ^ *puVar12) == 0) {
          puVar11 = (ulonglong *)(piVar20 + 3);
          puVar12 = (ulonglong *)(piVar19 + 3);
          goto LAB_18073e372;
        }
        uVar24 = FUN_18073d2d0(*puVar10 ^ *puVar12);
        uVar7 = (ulonglong)uVar24;
      }
      else {
LAB_18073e372:
        for (; puVar11 < puVar1; puVar11 = puVar11 + 1) {
          if ((*puVar11 ^ *puVar12) != 0) {
            iVar4 = FUN_18073d2d0(*puVar11 ^ *puVar12);
            uVar7 = (ulonglong)(uint)(((int)puVar11 - (int)puVar10) + iVar4);
            goto LAB_18073e3de;
          }
          puVar12 = puVar12 + 1;
        }
        if ((puVar11 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -8)) &&
           ((int)*puVar12 == (int)*puVar11)) {
          puVar11 = (ulonglong *)((longlong)puVar11 + 4);
          puVar12 = (ulonglong *)((longlong)puVar12 + 4);
        }
        if ((puVar11 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -6)) &&
           ((short)*puVar12 == (short)*puVar11)) {
          puVar11 = (ulonglong *)((longlong)puVar11 + 2);
          puVar12 = (ulonglong *)((longlong)puVar12 + 2);
        }
        if ((puVar11 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -5)) &&
           ((char)*puVar12 == (char)*puVar11)) {
          puVar11 = (ulonglong *)((longlong)puVar11 + 1);
        }
        uVar7 = (ulonglong)(uint)((int)puVar11 - (int)puVar10);
      }
LAB_18073e3de:
      uVar24 = (uint)uVar7;
      piVar20 = (int *)((longlong)piVar20 + uVar7 + 4);
      if (pcVar23 < (char *)((longlong)psVar16 + (ulonglong)(uVar24 + 0xf0) / 0xff + 8))
      goto LAB_18073e537;
      if (uVar24 < 0xf) {
        *(char *)psVar15 = (char)uVar7 + (char)*psVar15;
      }
      else {
        uVar24 = uVar24 - 0xf;
        uVar7 = (ulonglong)uVar24;
        *(char *)psVar15 = (char)*psVar15 + '\x0f';
        param_3[0] = -1;
        param_3[1] = -1;
        if (0x3fb < uVar24) {
          uVar9 = (ulonglong)uVar24 / 0x3fc;
          do {
            param_3 = param_3 + 2;
            uVar7 = (ulonglong)((int)uVar7 - 0x3fc);
            param_3[0] = -1;
            param_3[1] = -1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        pcVar14 = (char *)((longlong)param_3 + uVar7 / 0xff);
        *pcVar14 = (char)(uVar7 / 0xff) + (char)uVar7;
        param_3 = (short *)(pcVar14 + 1);
      }
      if ((int *)((longlong)param_2 + (longlong)(int)param_4 + -0xb) <= piVar20) goto LAB_18073e53f;
      uVar5 = FUN_18073d2e0(*(undefined8 *)((longlong)piVar20 + -2),2);
      FUN_18073d320((longlong)piVar20 + -2,uVar5,local_res8,2,lVar17);
      uVar6 = (int)piVar20 - iVar3;
      uVar25 = FUN_18073d2e0(*(undefined8 *)piVar20,2);
      uVar24 = *(uint *)((longlong)local_res8 + (ulonglong)uVar25 * 4);
      *(uint *)((longlong)local_res8 + (ulonglong)uVar25 * 4) = uVar6;
      piVar19 = (int *)((ulonglong)uVar24 + lVar17);
      if ((uVar24 + 0xffff < uVar6) || (*piVar19 != *piVar20)) goto LAB_18073e18b;
      psVar16 = (short *)((longlong)param_3 + 1);
      *(char *)param_3 = '\0';
      psVar15 = param_3;
    } while( true );
  }
  puVar1 = (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -5);
  lVar17 = (longlong)param_2 - (ulonglong)uVar24;
  iVar3 = (int)lVar17;
  if ((int)param_4 < 0x1000b) {
    if (0x7e000000 < param_4) {
      return 0;
    }
    *(int *)((longlong)local_res8 + 0x4018) = *(int *)((longlong)local_res8 + 0x4018) + param_4;
    *(uint *)((longlong)local_res8 + 0x4000) = uVar24 + param_4;
    *(undefined2 *)((longlong)local_res8 + 0x4006) = 3;
    piVar20 = param_2;
    if ((int)param_4 < 0xd) {
LAB_18073d7aa:
      uVar7 = (longlong)param_2 + ((longlong)(int)param_4 - (longlong)piVar20);
      if (uVar7 < 0xf) {
        *(char *)param_3 = (char)uVar7 << 4;
      }
      else {
        *(char *)param_3 = -0x10;
        uVar9 = uVar7 - 0xf;
        psVar15 = (short *)((longlong)param_3 + 1);
        param_3 = psVar15;
        if (0xfe < uVar9) {
          uVar13 = uVar9 / 0xff;
          param_3 = (short *)((longlong)psVar15 + uVar13);
          for (; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(char *)psVar15 = -1;
            psVar15 = (short *)((longlong)psVar15 + 1);
          }
          uVar9 = uVar9 % 0xff;
        }
        *(char *)param_3 = (char)uVar9;
      }
      memcpy((char *)((longlong)param_3 + 1),piVar20,uVar7);
      return ((int)uVar7 - local_res18) + (int)(char *)((longlong)param_3 + 1);
    }
    FUN_18073d320(param_2,(uint)(*param_2 * -0x61c8864f) >> 0x13,local_res8,3,lVar17);
    piVar29 = param_2;
LAB_18073d497:
    iVar4 = *(int *)((longlong)piVar29 + 1);
    iVar26 = 1;
    iVar28 = 0x40;
    piVar21 = (int *)((longlong)piVar29 + 1);
    do {
      piVar19 = piVar21;
      uVar7 = (ulonglong)((uint)(iVar4 * -0x61c8864f) >> 0x13);
      piVar21 = (int *)((longlong)piVar19 + (longlong)iVar26);
      iVar26 = iVar28 >> 6;
      iVar28 = iVar28 + 1;
      piVar20 = piVar29;
      if ((int *)((longlong)param_2 + (longlong)(int)param_4 + -0xb) < piVar21) goto LAB_18073d7aa;
      iVar4 = *piVar21;
      piVar18 = (int *)(lVar17 + (ulonglong)*(ushort *)((longlong)local_res8 + uVar7 * 2));
      FUN_18073d300((int)piVar19 - iVar3,uVar7,local_res8,3);
    } while (*piVar18 != *piVar19);
    piVar20 = piVar19;
    if (piVar29 < piVar19 && param_2 < piVar18) {
      do {
        piVar21 = (int *)((longlong)piVar18 - 1);
        piVar2 = (int *)((longlong)piVar19 - 1);
        piVar20 = piVar19;
        if (*(char *)((longlong)piVar19 - 1) != *(char *)((longlong)piVar18 - 1)) break;
        piVar18 = piVar21;
        piVar19 = piVar2;
        piVar20 = piVar2;
      } while (param_2 < piVar21 && piVar29 < piVar2);
    }
    pcVar23 = (char *)((longlong)param_3 + 1);
    uVar24 = (int)piVar20 - (int)piVar29;
    if (uVar24 < 0xf) {
      *(char *)param_3 = (char)uVar24 << 4;
    }
    else {
      uVar25 = uVar24 - 0xf;
      *(char *)param_3 = -0x10;
      if (0xfe < (int)uVar25) {
        uVar7 = (ulonglong)uVar25 / 0xff;
        pcVar14 = pcVar23;
        for (uVar9 = uVar7; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar14 = -1;
          pcVar14 = pcVar14 + 1;
        }
        pcVar23 = pcVar23 + uVar7;
        uVar25 = uVar25 + (int)uVar7 * -0xff;
      }
      *pcVar23 = (char)uVar25;
      pcVar23 = pcVar23 + 1;
    }
    pcVar14 = pcVar23 + uVar24;
    FUN_18073d2a0(pcVar23,piVar29,pcVar14);
    puVar12 = (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -0xc);
    psVar15 = param_3;
    do {
      FUN_18073d290(pcVar14,(short)piVar20 - (short)piVar18);
      puVar10 = (ulonglong *)(piVar18 + 1);
      param_3 = (short *)(pcVar14 + 2);
      puVar11 = (ulonglong *)(piVar20 + 1);
      puVar22 = puVar11;
      if (puVar11 < puVar12) {
        if ((*puVar11 ^ *puVar10) == 0) {
          puVar22 = (ulonglong *)(piVar20 + 3);
          puVar10 = (ulonglong *)(piVar18 + 3);
          goto LAB_18073d627;
        }
        uVar24 = FUN_18073d2d0(*puVar11 ^ *puVar10);
      }
      else {
LAB_18073d627:
        for (; puVar22 < puVar12; puVar22 = puVar22 + 1) {
          if ((*puVar22 ^ *puVar10) != 0) {
            iVar4 = FUN_18073d2d0(*puVar22 ^ *puVar10);
            uVar24 = ((int)puVar22 - (int)puVar11) + iVar4;
            goto LAB_18073d68c;
          }
          puVar10 = puVar10 + 1;
        }
        if ((puVar22 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -8)) &&
           ((int)*puVar10 == (int)*puVar22)) {
          puVar22 = (ulonglong *)((longlong)puVar22 + 4);
          puVar10 = (ulonglong *)((longlong)puVar10 + 4);
        }
        if ((puVar22 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -6)) &&
           ((short)*puVar10 == (short)*puVar22)) {
          puVar22 = (ulonglong *)((longlong)puVar22 + 2);
          puVar10 = (ulonglong *)((longlong)puVar10 + 2);
        }
        if ((puVar22 < puVar1) && ((char)*puVar10 == (char)*puVar22)) {
          puVar22 = (ulonglong *)((longlong)puVar22 + 1);
        }
        uVar24 = (int)puVar22 - (int)puVar11;
      }
LAB_18073d68c:
      piVar20 = (int *)((longlong)piVar20 + (ulonglong)uVar24 + 4);
      if (uVar24 < 0xf) {
        *(char *)psVar15 = (char)uVar24 + (char)*psVar15;
      }
      else {
        uVar24 = uVar24 - 0xf;
        *(char *)psVar15 = (char)*psVar15 + '\x0f';
        param_3[0] = -1;
        param_3[1] = -1;
        if (0x3fb < uVar24) {
          uVar7 = (ulonglong)uVar24 / 0x3fc;
          do {
            param_3 = param_3 + 2;
            uVar24 = uVar24 - 0x3fc;
            param_3[0] = -1;
            param_3[1] = -1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        pcVar23 = (char *)((longlong)param_3 + (ulonglong)uVar24 / 0xff);
        *pcVar23 = (char)uVar24 + (char)((ulonglong)uVar24 / 0xff);
        param_3 = (short *)(pcVar23 + 1);
      }
      if ((int *)((longlong)param_2 + (longlong)(int)param_4 + -0xb) <= piVar20) goto LAB_18073d7aa;
      FUN_18073d320((longlong)piVar20 + -2,
                    (uint)(*(int *)((longlong)piVar20 + -2) * -0x61c8864f) >> 0x13,local_res8,3,
                    lVar17);
      uVar25 = (uint)(*piVar20 * -0x61c8864f) >> 0x13;
      uVar24 = FUN_18073d360(uVar25,local_res8,3);
      piVar18 = (int *)((ulonglong)uVar24 + lVar17);
      FUN_18073d300((int)piVar20 - iVar3,uVar25,local_res8,3);
      piVar29 = piVar20;
      if (*piVar18 != *piVar20) goto LAB_18073d497;
      pcVar14 = (char *)((longlong)param_3 + 1);
      *(char *)param_3 = '\0';
      psVar15 = param_3;
    } while( true );
  }
  if (0x7e000000 < param_4) {
    return 0;
  }
  *(int *)((longlong)local_res8 + 0x4018) = *(int *)((longlong)local_res8 + 0x4018) + param_4;
  *(uint *)((longlong)local_res8 + 0x4000) = uVar24 + param_4;
  *(undefined2 *)((longlong)local_res8 + 0x4006) = 2;
  uVar5 = FUN_18073d2e0(*(undefined8 *)param_2,2);
  FUN_18073d320(param_2,uVar5,local_res8,2,lVar17);
  uVar24 = FUN_18073d2e0(*(undefined8 *)((longlong)param_2 + 1),2);
  uVar7 = (ulonglong)uVar24;
  iVar4 = 0x40;
  iVar26 = 1;
  piVar20 = (int *)((longlong)param_2 + 1);
  piVar29 = param_2;
LAB_18073d89b:
  do {
    piVar21 = piVar20;
    uVar25 = (int)piVar21 - iVar3;
    uVar24 = *(uint *)((longlong)local_res8 + uVar7 * 4);
    lVar27 = uVar7 * 4;
    piVar20 = (int *)((longlong)piVar21 + (longlong)iVar26);
    iVar26 = iVar4 >> 6;
    iVar4 = iVar4 + 1;
    if ((int *)((longlong)param_2 + (longlong)(int)param_4 + -0xb) < piVar20) {
LAB_18073dc0b:
      uVar7 = (longlong)param_2 + ((longlong)(int)param_4 - (longlong)piVar29);
      if (uVar7 < 0xf) {
        *(char *)param_3 = (char)uVar7 << 4;
      }
      else {
        *(char *)param_3 = -0x10;
        uVar9 = uVar7 - 0xf;
        psVar15 = (short *)((longlong)param_3 + 1);
        param_3 = psVar15;
        if (0xfe < uVar9) {
          uVar13 = uVar9 / 0xff;
          param_3 = (short *)((longlong)psVar15 + uVar13);
          for (; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(char *)psVar15 = -1;
            psVar15 = (short *)((longlong)psVar15 + 1);
          }
          uVar9 = uVar9 % 0xff;
        }
        *(char *)param_3 = (char)uVar9;
      }
      memcpy((char *)((longlong)param_3 + 1),piVar29,uVar7);
      return (int)(char *)((longlong)param_3 + 1) + ((int)uVar7 - local_res18);
    }
    piVar19 = (int *)(lVar17 + (ulonglong)uVar24);
    uVar6 = FUN_18073d2e0(*(undefined8 *)piVar20,2);
    uVar7 = (ulonglong)uVar6;
    *(uint *)((longlong)local_res8 + lVar27) = uVar25;
  } while ((uVar24 + 0xffff < uVar25) || (*piVar19 != *piVar21));
  if (param_2 < piVar19 && piVar29 < piVar21) {
    do {
      piVar20 = (int *)((longlong)piVar19 - 1);
      piVar18 = (int *)((longlong)piVar21 - 1);
      if (*(char *)((longlong)piVar21 - 1) != *(char *)((longlong)piVar19 - 1)) break;
      piVar19 = piVar20;
      piVar21 = piVar18;
    } while (param_2 < piVar20 && piVar29 < piVar18);
  }
  pcVar23 = (char *)((longlong)param_3 + 1);
  uVar24 = (int)piVar21 - (int)piVar29;
  if (uVar24 < 0xf) {
    *(char *)param_3 = (char)uVar24 << 4;
  }
  else {
    uVar25 = uVar24 - 0xf;
    *(char *)param_3 = -0x10;
    if (0xfe < (int)uVar25) {
      uVar7 = (ulonglong)uVar25 / 0xff;
      pcVar14 = pcVar23;
      for (uVar9 = uVar7; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar14 = -1;
        pcVar14 = pcVar14 + 1;
      }
      pcVar23 = pcVar23 + uVar7;
      uVar25 = uVar25 + (int)uVar7 * -0xff;
    }
    *pcVar23 = (char)uVar25;
    pcVar23 = pcVar23 + 1;
  }
  pcVar14 = pcVar23 + uVar24;
  lVar27 = (longlong)piVar29 - (longlong)pcVar23;
  do {
    *(undefined8 *)pcVar23 = *(undefined8 *)(pcVar23 + lVar27);
    pcVar23 = pcVar23 + 8;
  } while (pcVar23 < pcVar14);
  puVar12 = (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -0xc);
  piVar29 = piVar21;
  do {
    FUN_18073d290(pcVar14,(short)piVar29 - (short)piVar19);
    puVar10 = (ulonglong *)(piVar29 + 1);
    psVar15 = (short *)(pcVar14 + 2);
    puVar11 = (ulonglong *)(piVar19 + 1);
    puVar22 = puVar10;
    if (puVar10 < puVar12) {
      if ((*puVar10 ^ *puVar11) == 0) {
        puVar22 = (ulonglong *)(piVar29 + 3);
        puVar11 = (ulonglong *)(piVar19 + 3);
        goto LAB_18073da47;
      }
      uVar24 = FUN_18073d2d0(*puVar10 ^ *puVar11);
    }
    else {
LAB_18073da47:
      for (; puVar22 < puVar12; puVar22 = puVar22 + 1) {
        if ((*puVar22 ^ *puVar11) != 0) {
          iVar4 = FUN_18073d2d0(*puVar22 ^ *puVar11);
          uVar24 = ((int)puVar22 - (int)puVar10) + iVar4;
          goto LAB_18073daae;
        }
        puVar11 = puVar11 + 1;
      }
      if ((puVar22 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -8)) &&
         ((int)*puVar11 == (int)*puVar22)) {
        puVar22 = (ulonglong *)((longlong)puVar22 + 4);
        puVar11 = (ulonglong *)((longlong)puVar11 + 4);
      }
      if ((puVar22 < (ulonglong *)((longlong)param_2 + (longlong)(int)param_4 + -6)) &&
         ((short)*puVar11 == (short)*puVar22)) {
        puVar22 = (ulonglong *)((longlong)puVar22 + 2);
        puVar11 = (ulonglong *)((longlong)puVar11 + 2);
      }
      if ((puVar22 < puVar1) && ((char)*puVar11 == (char)*puVar22)) {
        puVar22 = (ulonglong *)((longlong)puVar22 + 1);
      }
      uVar24 = (int)puVar22 - (int)puVar10;
    }
LAB_18073daae:
    piVar29 = (int *)((longlong)piVar29 + (ulonglong)uVar24 + 4);
    if (uVar24 < 0xf) {
      *(char *)param_3 = (char)uVar24 + (char)*param_3;
      param_3 = psVar15;
    }
    else {
      uVar24 = uVar24 - 0xf;
      *(char *)param_3 = (char)*param_3 + '\x0f';
      psVar15[0] = -1;
      psVar15[1] = -1;
      if (0x3fb < uVar24) {
        uVar7 = (ulonglong)uVar24 / 0x3fc;
        do {
          psVar15 = psVar15 + 2;
          uVar24 = uVar24 - 0x3fc;
          psVar15[0] = -1;
          psVar15[1] = -1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      pcVar23 = (char *)((longlong)psVar15 + (ulonglong)uVar24 / 0xff);
      *pcVar23 = (char)uVar24 + (char)((ulonglong)uVar24 / 0xff);
      param_3 = (short *)(pcVar23 + 1);
    }
    if ((int *)((longlong)param_2 + (longlong)(int)param_4 + -0xb) <= piVar29) goto LAB_18073dc0b;
    uVar5 = FUN_18073d2e0(*(undefined8 *)((longlong)piVar29 + -2),2);
    FUN_18073d320((longlong)piVar29 + -2,uVar5,local_res8,2,lVar17);
    uVar5 = FUN_18073d2e0(*(undefined8 *)piVar29,2);
    uVar25 = (int)piVar29 - iVar3;
    uVar24 = FUN_18073d360(uVar5,local_res8,2);
    piVar19 = (int *)((ulonglong)uVar24 + lVar17);
    FUN_18073d300(uVar25,uVar5,local_res8,2);
    if ((uVar24 + 0xffff < uVar25) || (*piVar19 != *piVar29)) break;
    pcVar14 = (char *)((longlong)param_3 + 1);
    *(char *)param_3 = '\0';
  } while( true );
  uVar24 = FUN_18073d2e0(*(undefined8 *)((longlong)piVar29 + 1),2);
  iVar26 = 1;
  uVar7 = (ulonglong)uVar24;
  iVar4 = 0x40;
  piVar20 = (int *)((longlong)piVar29 + 1);
  goto LAB_18073d89b;
LAB_18073e53f:
  uVar7 = (longlong)param_2 + ((longlong)(int)param_4 - (longlong)piVar20);
  if (pcVar23 < (char *)((longlong)param_3 + uVar7 + 1 + (uVar7 + 0xf0) / 0xff)) {
LAB_18073e537:
    local_68 = 0;
  }
  else {
    if (uVar7 < 0xf) {
      *(char *)param_3 = (char)uVar7 << 4;
    }
    else {
      *(char *)param_3 = -0x10;
      uVar9 = uVar7 - 0xf;
      psVar15 = (short *)((longlong)param_3 + 1);
      param_3 = psVar15;
      if (0xfe < uVar9) {
        uVar13 = uVar9 / 0xff;
        param_3 = (short *)((longlong)psVar15 + uVar13);
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(char *)psVar15 = -1;
          psVar15 = (short *)((longlong)psVar15 + 1);
        }
        uVar9 = uVar9 % 0xff;
      }
      *(char *)param_3 = (char)uVar9;
    }
    memcpy((char *)((longlong)param_3 + 1),piVar20,uVar7);
    local_68 = (int)uVar7;
    local_68 = ((int)(char *)((longlong)param_3 + 1) - local_res18) + local_68;
  }
  return local_68;
}




/* FUN_18073e600 @ 0x18073e600 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18073e600(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_4068 [32];
  undefined4 local_4048;
  undefined1 local_4038 [16416];
  ulonglong local_18;
  undefined8 uStack_8;
  
  uStack_8 = 0x18073e60a;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_4068;
  local_4048 = param_4;
  FUN_18073d380(local_4038,param_1,param_2,param_3);
  return;
}




/* FUN_18073e650 @ 0x18073e650 */

int FUN_18073e650(ushort *param_1,undefined8 *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ushort *puVar8;
  ushort *_Src;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *_Dst;
  undefined8 *puVar11;
  int iVar12;
  size_t _Size;
  ulonglong uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  byte *pbVar16;
  
  if (param_1 == (ushort *)0x0) {
    return -1;
  }
  pbVar16 = (byte *)((longlong)param_3 + (longlong)param_1);
  puVar11 = (undefined8 *)((longlong)param_4 + (longlong)param_2);
  if (param_4 == 0) {
    if ((param_3 == 1) && ((byte)*param_1 == 0)) {
      return 0;
    }
  }
  else if (param_3 != 0) {
    puVar8 = param_1;
    _Dst = param_2;
LAB_18073e6e0:
    do {
      bVar1 = (byte)*puVar8;
      _Src = (ushort *)((longlong)puVar8 + 1);
      _Size = (size_t)(bVar1 >> 4);
      iVar12 = 0;
      if (_Size == 0xf) {
        uVar5 = 0;
        uVar13 = 0;
        if (_Src < pbVar16 + -0xf) {
          do {
            uVar4 = *_Src;
            _Src = (ushort *)((longlong)_Src + 1);
            uVar5 = (int)uVar13 + (uint)(byte)uVar4;
            uVar13 = (ulonglong)uVar5;
            if (pbVar16 + -0xf <= _Src) {
              iVar12 = -2;
              break;
            }
          } while ((byte)uVar4 == 0xff);
        }
        else {
          iVar12 = -1;
        }
        _Size = (ulonglong)uVar5 + 0xf;
        if (((iVar12 == -1) || ((undefined8 *)(_Size + (longlong)_Dst) < _Dst)) ||
           ((ushort *)(_Size + (longlong)_Src) < _Src)) goto LAB_18073e97e;
LAB_18073e7ca:
        puVar10 = (undefined8 *)(_Size + (longlong)_Dst);
        if (((undefined8 *)((longlong)puVar11 + -0xc) < puVar10) ||
           (puVar8 = (ushort *)(_Size + (longlong)_Src), pbVar16 + -8 < puVar8)) {
          if (((byte *)(_Size + (longlong)_Src) == pbVar16) && (puVar10 <= puVar11)) {
            memmove(_Dst,_Src,_Size);
            return (int)_Dst + ((int)_Size - (int)param_2);
          }
LAB_18073e97e:
          return ((int)param_1 - (int)_Src) + -1;
        }
        lVar9 = (longlong)_Src - (longlong)_Dst;
        do {
          *_Dst = *(undefined8 *)((longlong)_Dst + lVar9);
          _Dst = _Dst + 1;
        } while (_Dst < puVar10);
        uVar15 = (ulonglong)*puVar8;
        _Src = puVar8 + 1;
        puVar6 = (undefined8 *)((longlong)puVar10 - uVar15);
        uVar13 = (ulonglong)(bVar1 & 0xf);
LAB_18073e812:
        if (uVar13 == 0xf) goto LAB_18073e818;
      }
      else {
        if (pbVar16 + -0x10 <= _Src || puVar11 + -4 < _Dst) goto LAB_18073e7ca;
        uVar3 = *(undefined8 *)((longlong)puVar8 + 9);
        uVar13 = (ulonglong)(bVar1 & 0xf);
        *_Dst = *(undefined8 *)_Src;
        _Dst[1] = uVar3;
        puVar10 = (undefined8 *)((longlong)_Dst + _Size);
        uVar15 = (ulonglong)*(ushort *)((longlong)_Src + _Size);
        puVar6 = (undefined8 *)((longlong)puVar10 - uVar15);
        _Src = (ushort *)((longlong)_Src + _Size) + 1;
        if (uVar13 != 0xf) {
          if ((uVar15 < 8) || (puVar6 < param_2)) goto LAB_18073e812;
          *puVar10 = *puVar6;
          puVar10[1] = puVar6[1];
          *(undefined2 *)(puVar10 + 2) = *(undefined2 *)(puVar6 + 2);
          _Dst = (undefined8 *)((longlong)puVar10 + uVar13 + 4);
          puVar8 = _Src;
          goto LAB_18073e6e0;
        }
LAB_18073e818:
        uVar13 = 0;
        do {
          uVar4 = *_Src;
          _Src = (ushort *)((longlong)_Src + 1);
          uVar13 = (ulonglong)((int)uVar13 + (uint)(byte)uVar4);
          if (pbVar16 + -4 <= _Src) break;
        } while ((byte)uVar4 == 0xff);
        uVar13 = uVar13 + 0xf;
        if ((pbVar16 + -4 <= _Src) || ((undefined8 *)(uVar13 + (longlong)puVar10) < puVar10))
        goto LAB_18073e97e;
      }
      if (puVar6 < param_2) goto LAB_18073e97e;
      _Dst = (undefined8 *)(uVar13 + 4 + (longlong)puVar10);
      if (uVar15 < 8) {
        *(undefined4 *)puVar10 = 0;
        *(undefined1 *)puVar10 = *(undefined1 *)puVar6;
        *(undefined1 *)((longlong)puVar10 + 1) = *(undefined1 *)((longlong)puVar6 + 1);
        *(undefined1 *)((longlong)puVar10 + 2) = *(undefined1 *)((longlong)puVar6 + 2);
        *(undefined1 *)((longlong)puVar10 + 3) = *(undefined1 *)((longlong)puVar6 + 3);
        uVar5 = *(uint *)(&DAT_180adcd40 + uVar15 * 4);
        *(undefined4 *)((longlong)puVar10 + 4) =
             *(undefined4 *)((longlong)puVar6 + (ulonglong)uVar5);
        puVar7 = (undefined8 *)
                 ((longlong)((longlong)puVar6 + (ulonglong)uVar5) -
                 (longlong)*(int *)(&DAT_180adcd60 + uVar15 * 4));
      }
      else {
        puVar7 = puVar6 + 1;
        *puVar10 = *puVar6;
      }
      puVar6 = puVar10 + 1;
      puVar8 = _Src;
      if ((undefined8 *)((longlong)puVar11 + -0xc) < _Dst) {
        puVar10 = (undefined8 *)((longlong)puVar11 + -7);
        if ((undefined8 *)((longlong)puVar11 + -5) < _Dst) goto LAB_18073e97e;
        if (puVar6 < puVar10) {
          puVar14 = puVar6;
          do {
            *puVar14 = *(undefined8 *)((longlong)puVar14 + ((longlong)puVar7 - (longlong)puVar6));
            puVar14 = puVar14 + 1;
          } while (puVar14 < puVar10);
          puVar7 = (undefined8 *)((longlong)puVar7 + ((longlong)puVar10 - (longlong)puVar6));
          puVar6 = puVar10;
        }
        for (; puVar6 < _Dst; puVar6 = (undefined8 *)((longlong)puVar6 + 1)) {
          uVar2 = *(undefined1 *)puVar7;
          puVar7 = (undefined8 *)((longlong)puVar7 + 1);
          *(undefined1 *)puVar6 = uVar2;
        }
      }
      else {
        *puVar6 = *puVar7;
        if (0x10 < uVar13 + 4) {
          puVar6 = puVar10 + 2;
          do {
            *puVar6 = *(undefined8 *)
                       ((longlong)puVar6 + (longlong)puVar7 + (8 - (longlong)(puVar10 + 2)));
            puVar6 = puVar6 + 1;
          } while (puVar6 < _Dst);
        }
      }
    } while( true );
  }
  return -1;
}




/* FUN_18073e9b0 @ 0x18073e9b0 */

void FUN_18073e9b0(void *param_1,longlong param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  
  uVar2 = *(longlong *)((longlong)param_1 + 0x40000) - *(longlong *)((longlong)param_1 + 0x40008);
  if (0x40000000 < uVar2) {
    memset(param_1,0,0x20000);
    memset((void *)((longlong)param_1 + 0x20000),0xff,0x20000);
    uVar2 = 0;
  }
  *(longlong *)((longlong)param_1 + 0x40000) = param_2;
  uVar1 = (undefined4)(uVar2 + 0x10000);
  *(undefined4 *)((longlong)param_1 + 0x40020) = uVar1;
  param_2 = param_2 - (uVar2 + 0x10000);
  *(undefined4 *)((longlong)param_1 + 0x40018) = uVar1;
  *(longlong *)((longlong)param_1 + 0x40008) = param_2;
  *(longlong *)((longlong)param_1 + 0x40010) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x4001c) = uVar1;
  return;
}




/* FUN_18073ea40 @ 0x18073ea40 */

int FUN_18073ea40(ulonglong *param_1,ulonglong *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  
  uVar1 = (param_3 & 0xffffffff) * 0x100000001;
  iVar3 = (int)param_1;
  while( true ) {
    if ((ulonglong *)((longlong)param_2 - 7U) <= param_1) {
      for (; (param_1 < param_2 && ((char)*param_1 == (char)uVar1));
          param_1 = (ulonglong *)((longlong)param_1 + 1)) {
        uVar1 = uVar1 >> 8;
      }
      return (int)param_1 - iVar3;
    }
    uVar2 = *param_1 ^ uVar1;
    if (uVar2 != 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = 0;
  if (uVar2 != 0) {
    for (; (uVar2 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  return ((uint)(uVar1 >> 3) & 0x1fffffff) + ((int)param_1 - iVar3);
}




/* FUN_18073eab0 @ 0x18073eab0 */

int FUN_18073eab0(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char acStackX_1b [13];
  
  pcVar3 = param_1;
  do {
    pcVar2 = pcVar3;
    if (pcVar2 < param_2 + 4) break;
    pcVar3 = pcVar2 + -4;
  } while (*(int *)(pcVar2 + -4) == param_3);
  pcVar3 = pcVar2;
  if (param_2 < pcVar2) {
    do {
      pcVar1 = pcVar3 + -1;
      if (*pcVar1 != pcVar3[(longlong)(acStackX_1b + -(longlong)pcVar2)]) break;
      pcVar3 = pcVar1;
    } while (param_2 < pcVar1);
  }
  return (int)param_1 - (int)pcVar3;
}




/* FUN_18073eb10 @ 0x18073eb10 */

undefined8
FUN_18073eb10(longlong param_1,undefined8 param_2,undefined8 param_3,uint *param_4,int param_5,
             undefined8 param_6,int param_7)

{
  undefined8 uVar1;
  
  if (((param_7 != 2) || (0 < param_5)) && (*param_4 < 0x7e000001)) {
    *(longlong *)(param_1 + 0x40000) = *(longlong *)(param_1 + 0x40000) + (longlong)(int)*param_4;
    uVar1 = FUN_18073efd0(param_1);
    if ((int)uVar1 < 1) {
      *(undefined1 *)(param_1 + 0x40027) = 1;
    }
    return uVar1;
  }
  return 0;
}




/* FUN_18073ebb0 @ 0x18073ebb0 */

undefined8
FUN_18073ebb0(void *param_1,undefined8 param_2,undefined8 param_3,uint *param_4,int param_5,
             undefined8 param_6,int param_7)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (*(void **)((longlong)param_1 + 0x40028) == (void *)0x0) {
    uVar1 = FUN_18073eb10(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    lVar2 = *(longlong *)((longlong)param_1 + 0x40000) -
            (ulonglong)*(uint *)((longlong)param_1 + 0x4001c);
    if ((ulonglong)(lVar2 - *(longlong *)((longlong)param_1 + 0x40008)) < 0x10000) {
      if ((lVar2 == *(longlong *)((longlong)param_1 + 0x40008)) && (0x1000 < (int)*param_4)) {
        memcpy(param_1,*(void **)((longlong)param_1 + 0x40028),0x40030);
        FUN_18073eec0(param_1,param_2);
        *(undefined2 *)((longlong)param_1 + 0x40024) = 0xc;
        uVar1 = FUN_18073eb10(param_1,param_2,param_3,param_4,param_5);
      }
      else if (((param_7 == 2) && (param_5 < 1)) || (0x7e000000 < *param_4)) {
        uVar1 = 0;
      }
      else {
        *(longlong *)((longlong)param_1 + 0x40000) =
             (longlong)(int)*param_4 + *(longlong *)((longlong)param_1 + 0x40000);
        uVar1 = FUN_18073efd0(param_1,param_2,param_3,param_4,param_5,0x4000,0x1000,param_7,1,1,
                              *(char *)((longlong)param_1 + 0x40026) != '\0');
        if ((int)uVar1 < 1) {
          *(undefined1 *)((longlong)param_1 + 0x40027) = 1;
        }
      }
    }
    else {
      *(undefined8 *)((longlong)param_1 + 0x40028) = 0;
      uVar1 = FUN_18073eb10(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return uVar1;
}




/* FUN_18073ed50 @ 0x18073ed50 */

undefined4
FUN_18073ed50(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack0000000000000030;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    *(undefined8 *)(param_1 + 0x40000) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x40008) = 0;
    *(undefined8 *)(param_1 + 0x40028) = 0;
    *(undefined4 *)(param_1 + 0x40024) = 9;
    if ((param_1 & 7) == 0) {
      *(undefined2 *)(param_1 + 0x40024) = 0xc;
      uStack0000000000000030 = param_4;
      FUN_18073e9b0();
      uVar1 = FUN_18073ebb0(param_1,param_2,param_3,&stack0x00000030,param_5);
    }
  }
  return uVar1;
}




/* FUN_18073ee40 @ 0x18073ee40 */

ulonglong FUN_18073ee40(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40038,3);
  uVar2 = FUN_18073ed50(lVar1,param_1,param_2,param_3,param_4);
  if (lVar1 != 0) {
    FUN_18074b280(lVar1);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}




/* FUN_18073eec0 @ 0x18073eec0 */

void FUN_18073eec0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  int *piVar8;
  ulonglong uVar9;
  
  uVar4 = *(ulonglong *)(param_1 + 0x40008);
  uVar2 = *(uint *)(param_1 + 0x40018);
  uVar9 = *(ulonglong *)(param_1 + 0x40000);
  uVar5 = uVar4;
  if (uVar4 + 4 + (ulonglong)uVar2 <= uVar9) {
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x40020);
    uVar3 = ((int)uVar9 - (int)uVar4) - 3;
    if (*(uint *)(param_1 + 0x40020) < uVar3) {
      piVar8 = (int *)(uVar4 + uVar7);
      do {
        iVar6 = *piVar8;
        piVar8 = (int *)((longlong)piVar8 + 1);
        lVar1 = (ulonglong)((uint)(iVar6 * -0x61c8864f) >> 0x11) * 4;
        iVar6 = (int)uVar7;
        uVar2 = iVar6 - *(int *)(lVar1 + param_1);
        if (0xffff < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(param_1 + 0x20000 + (uVar7 & 0xffff) * 2) = (short)uVar2;
        *(int *)(lVar1 + param_1) = iVar6;
        uVar7 = (ulonglong)(iVar6 + 1U);
      } while (iVar6 + 1U < uVar3);
      uVar2 = *(uint *)(param_1 + 0x40018);
      uVar9 = (ulonglong)*(uint *)(param_1 + 0x40000);
      uVar5 = (ulonglong)*(uint *)(param_1 + 0x40008);
      uVar4 = *(ulonglong *)(param_1 + 0x40008);
    }
  }
  uVar3 = (int)uVar9 - (int)uVar5;
  *(longlong *)(param_1 + 0x40000) = param_2;
  *(ulonglong *)(param_1 + 0x40008) = param_2 - (ulonglong)uVar3;
  *(uint *)(param_1 + 0x4001c) = uVar2;
  *(uint *)(param_1 + 0x40018) = uVar3;
  *(ulonglong *)(param_1 + 0x40010) = uVar4;
  *(uint *)(param_1 + 0x40020) = uVar3;
  *(undefined8 *)(param_1 + 0x40028) = 0;
  return;
}




/* FUN_18073efd0 @ 0x18073efd0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_18073efd0(longlong param_1,ulonglong *param_2,char *param_3,int *param_4,int param_5,
                 uint param_6,ulonglong param_7,int param_8,int param_9,int param_10,int param_11)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong *puVar10;
  longlong lVar11;
  char *pcVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  uint *puVar16;
  char *pcVar17;
  uint *puVar18;
  ulonglong *puVar19;
  int iVar20;
  ulonglong *puVar21;
  ulonglong *puVar22;
  ulonglong *puVar23;
  uint uVar24;
  ulonglong uVar25;
  int *piVar26;
  char *pcVar27;
  uint uVar28;
  uint uVar29;
  ulonglong uVar30;
  longlong lVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong *puVar34;
  char *pcVar35;
  bool bVar36;
  undefined1 auStack_101c8 [32];
  uint uStack_101a8;
  uint uStack_101a4;
  uint uStack_101a0;
  uint uStack_1019c;
  uint uStack_10198;
  uint uStack_10194;
  uint uStack_10190;
  longlong lStack_10188;
  ulonglong *puStack_10180;
  ulonglong *puStack_10178;
  uint uStack_10170;
  ulonglong *puStack_10168;
  uint uStack_10160;
  char *pcStack_10158;
  ulonglong *puStack_10150;
  ulonglong *puStack_10148;
  uint uStack_10140;
  ulonglong *puStack_10138;
  ulonglong *puStack_10130;
  ulonglong *puStack_10128;
  longlong lStack_10120;
  ulonglong *puStack_10118;
  char *pcStack_10110;
  uint *puStack_10108;
  ulonglong *puStack_10100;
  ulonglong uStack_100f8;
  char *pcStack_100f0;
  ulonglong uStack_100e8;
  longlong lStack_100e0;
  undefined8 uStack_100d8;
  undefined8 uStack_100d0;
  undefined8 uStack_100c8;
  longlong lStack_100c0;
  ulonglong uStack_100b8;
  ulonglong *puStack_100b0;
  char *pcStack_100a8;
  ulonglong *puStack_100a0;
  int *piStack_10098;
  char *pcStack_10090;
  uint auStack_10088 [8];
  int iStack_10068;
  undefined4 uStack_10064;
  undefined4 uStack_10060;
  int iStack_1005c;
  int iStack_10058;
  undefined4 uStack_10054;
  undefined4 uStack_10050;
  int iStack_1004c;
  int aiStack_10048 [16380];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_101c8;
  pcStack_100a8 = (char *)((longlong)*param_4 + (longlong)param_2);
  puStack_10148 = (ulonglong *)(pcStack_100a8 + -5);
  pcStack_100f0 = param_3 + param_5 + -5;
  if (param_8 != 2) {
    pcStack_100f0 = param_3 + param_5;
  }
  *param_4 = 0;
  puStack_100b0 = (ulonglong *)(pcStack_100a8 + -0xc);
  uStack_100b8 = 0xfff;
  if (param_7 < 0x1000) {
    uStack_100b8 = param_7;
  }
  lStack_10188 = param_1;
  puStack_10178 = param_2;
  puStack_10118 = param_2;
  pcStack_10110 = param_3;
  puStack_100a0 = param_2;
  piStack_10098 = param_4;
  pcStack_10090 = param_3;
  if (param_2 <= puStack_100b0) {
    lStack_100e0 = param_1 + 0x20000;
    do {
      puStack_10150 = puStack_10178;
      puStack_10138 = *(ulonglong **)(lStack_10188 + 0x40008);
      iVar20 = (int)puStack_10178;
      uStack_10170 = iVar20 - (int)puStack_10138;
      lStack_10120 = CONCAT44(lStack_10120._4_4_,iVar20 - (int)puStack_10118);
      uStack_10140 = *(uint *)(lStack_10188 + 0x40018);
      uVar25 = (ulonglong)uStack_10140;
      uStack_10194 = 0;
      uStack_100d8 = 0;
      uStack_10160 = 0;
      uVar32 = 3;
      pcStack_10158 = (char *)0x0;
      puStack_10128 = (ulonglong *)((longlong)puStack_10138 + uVar25);
      puStack_10108 = *(uint **)(lStack_10188 + 0x40028);
      uStack_1019c = *(uint *)(lStack_10188 + 0x4001c);
      if (*(uint *)(lStack_10188 + 0x4001c) + 0x10000 <= uStack_10170) {
        uStack_1019c = uStack_10170 - 0xffff;
      }
      puStack_10130 = *(ulonglong **)(lStack_10188 + 0x40010);
      uStack_101a4 = (uint)*puStack_10178;
      uStack_10190 = 0;
      uVar24 = 0;
      uStack_100f8 = 0;
      uVar28 = iVar20 - (int)puStack_10138;
      uStack_10198 = 3;
      uVar30 = (ulonglong)*(uint *)(lStack_10188 + 0x40020);
      uStack_101a8 = param_6;
      uStack_101a0 = 0;
      if (*(uint *)(lStack_10188 + 0x40020) < uVar28) {
        piVar26 = (int *)((longlong)puStack_10138 + uVar30);
        do {
          iVar20 = *piVar26;
          piVar26 = (int *)((longlong)piVar26 + 1);
          lVar11 = (ulonglong)((uint)(iVar20 * -0x61c8864f) >> 0x11) * 4;
          iVar20 = (int)uVar30;
          uVar8 = iVar20 - *(int *)(lVar11 + lStack_10188);
          if (0xffff < uVar8) {
            uVar8 = 0xffff;
          }
          *(short *)(lStack_10188 + 0x20000 + (uVar30 & 0xffff) * 2) = (short)uVar8;
          *(int *)(lVar11 + lStack_10188) = iVar20;
          uVar30 = (ulonglong)(iVar20 + 1U);
        } while (iVar20 + 1U < uVar28);
      }
      *(uint *)(lStack_10188 + 0x40020) = uVar28;
      puStack_10168 = (ulonglong *)0x0;
      uVar28 = *(uint *)(lStack_10188 +
                        (ulonglong)((uint)((int)*puStack_10178 * -0x61c8864f) >> 0x11) * 4);
      uVar30 = (ulonglong)uVar28;
      if (uStack_1019c <= uVar28) {
        do {
          if (uStack_101a8 == 0) break;
          uStack_101a8 = uStack_101a8 - 1;
          uVar28 = 0;
          uVar8 = (uint)uVar30;
          if ((param_11 == 0) || (7 < uStack_10170 - uVar8)) {
            if (uVar8 < (uint)uVar25) {
              pcVar12 = (char *)(uVar30 + (longlong)puStack_10130);
              if (*(uint *)(uVar30 + (longlong)puStack_10130) == uStack_101a4) {
                puVar21 = (ulonglong *)((ulonglong)((uint)uVar25 - uVar8) + (longlong)puStack_10178)
                ;
                puVar34 = (ulonglong *)((longlong)puStack_10178 + 4);
                pcVar35 = (char *)((ulonglong)*(uint *)(lStack_10188 + 0x4001c) +
                                  (longlong)puStack_10130);
                puVar10 = puStack_10148;
                if (puVar21 <= puStack_10148) {
                  puVar10 = puVar21;
                }
                puVar21 = (ulonglong *)(pcVar12 + 4);
                puVar22 = puVar34;
                if (puVar34 < (ulonglong *)((longlong)puVar10 - 7U)) {
                  if ((*puVar34 ^ *puVar21) == 0) {
                    puVar22 = (ulonglong *)((longlong)puStack_10178 + 0xc);
                    puVar21 = (ulonglong *)(pcVar12 + 0xc);
                    goto LAB_18073f411;
                  }
                  iVar20 = FUN_18073d2d0(*puVar34 ^ *puVar21);
                }
                else {
LAB_18073f411:
                  for (; puVar22 < (ulonglong *)((longlong)puVar10 - 7U); puVar22 = puVar22 + 1) {
                    if ((*puVar22 ^ *puVar21) != 0) {
                      iVar20 = FUN_18073d2d0(*puVar22 ^ *puVar21);
                      iVar20 = ((int)puVar22 - (int)puVar34) + iVar20;
                      goto LAB_18073f47b;
                    }
                    puVar21 = puVar21 + 1;
                  }
                  if ((puVar22 < (ulonglong *)((longlong)puVar10 - 3U)) &&
                     ((int)*puVar21 == (int)*puVar22)) {
                    puVar22 = (ulonglong *)((longlong)puVar22 + 4);
                    puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                  }
                  if ((puVar22 < (ulonglong *)((longlong)puVar10 - 1U)) &&
                     ((short)*puVar21 == (short)*puVar22)) {
                    puVar22 = (ulonglong *)((longlong)puVar22 + 2);
                    puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                  }
                  if ((puVar22 < puVar10) && ((char)*puVar21 == (char)*puVar22)) {
                    puVar22 = (ulonglong *)((longlong)puVar22 + 1);
                  }
                  iVar20 = (int)puVar22 - (int)puVar34;
                }
LAB_18073f47b:
                iVar20 = iVar20 + 4;
                puVar34 = (ulonglong *)((longlong)iVar20 + (longlong)puStack_10178);
                if ((puVar34 == puVar10) && (puVar10 < puStack_10148)) {
                  puVar21 = puStack_10128;
                  puVar10 = puVar34;
                  if (puVar34 < (ulonglong *)((longlong)puStack_10148 - 7U)) {
                    if (*puStack_10128 == *puVar34) {
                      puVar10 = puVar34 + 1;
                      puVar21 = puStack_10128 + 1;
                      goto LAB_18073f4b9;
                    }
                    iVar15 = FUN_18073d2d0();
                  }
                  else {
LAB_18073f4b9:
                    for (; puVar10 < (ulonglong *)((longlong)puStack_10148 - 7U);
                        puVar10 = puVar10 + 1) {
                      if ((*puVar10 ^ *puVar21) != 0) {
                        iVar15 = FUN_18073d2d0(*puVar10 ^ *puVar21);
                        iVar15 = ((int)puVar10 - (int)puVar34) + iVar15;
                        goto LAB_18073f51b;
                      }
                      puVar21 = puVar21 + 1;
                    }
                    if ((puVar10 < (ulonglong *)((longlong)puStack_10148 - 3U)) &&
                       ((int)*puVar21 == (int)*puVar10)) {
                      puVar10 = (ulonglong *)((longlong)puVar10 + 4);
                      puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                    }
                    if ((puVar10 < (ulonglong *)((longlong)puStack_10148 - 1U)) &&
                       ((short)*puVar21 == (short)*puVar10)) {
                      puVar10 = (ulonglong *)((longlong)puVar10 + 2);
                      puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                    }
                    if ((puVar10 < puStack_10148) && ((char)*puVar21 == (char)*puVar10)) {
                      puVar10 = (ulonglong *)((longlong)puVar10 + 1);
                    }
                    iVar15 = (int)puVar10 - (int)puVar34;
                  }
LAB_18073f51b:
                  iVar20 = iVar20 + iVar15;
                }
                iVar15 = 0;
                if (puStack_10168 != (ulonglong *)0x0) {
                  if ((longlong)pcVar35 - (longlong)pcVar12 < 0) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = (int)pcVar35 - (int)pcVar12;
                  }
                  if (iVar4 < 0) {
                    pcVar35 = (char *)((longlong)puStack_10178 + -1);
                    do {
                      if (*pcVar35 != pcVar35[(longlong)pcVar12 - (longlong)puStack_10178]) break;
                      pcVar35 = pcVar35 + -1;
                      iVar15 = iVar15 + -1;
                    } while ((longlong)iVar4 < (longlong)(pcVar35 + (1 - (longlong)puStack_10178)));
                  }
                }
                uVar28 = iVar20 - iVar15;
                if ((int)uStack_10198 < (int)uVar28) {
                  pcStack_10158 = (char *)((longlong)puStack_10138 + (longlong)iVar15 + uVar30);
                  puStack_10150 = (ulonglong *)((longlong)iVar15 + (longlong)puStack_10178);
                  uVar32 = (ulonglong)uVar28;
                  uStack_10198 = uVar28;
                  goto LAB_18073f605;
                }
              }
              uVar32 = (ulonglong)uStack_10198;
              uVar24 = uStack_101a0;
              goto LAB_18073f5fc;
            }
            uVar29 = (uint)uVar32;
            pcVar12 = (char *)((longlong)puStack_10178 + -1);
            puVar18 = (uint *)(uVar30 + (longlong)puStack_10138);
            if ((*(short *)(pcVar12 + (int)uVar29) !=
                 *(short *)(((longlong)(int)uVar29 - (longlong)puStack_10168) + -1 +
                           (longlong)puVar18)) || (*puVar18 != uStack_101a4)) goto LAB_18073f5fc;
            iVar15 = 0;
            iVar20 = iVar15;
            if (puStack_10168 != (ulonglong *)0x0) {
              if ((longlong)puStack_10128 - (longlong)puVar18 < 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = (int)puStack_10128 - (int)puVar18;
              }
              iVar20 = 0;
              if (iVar4 < 0) {
                do {
                  iVar20 = iVar15;
                  if (*pcVar12 != pcVar12[(longlong)puVar18 - (longlong)puStack_10178]) break;
                  pcVar12 = pcVar12 + -1;
                  iVar15 = iVar15 + -1;
                  iVar20 = iVar15;
                } while ((longlong)iVar4 < (longlong)(pcVar12 + (1 - (longlong)puStack_10178)));
              }
            }
            puVar34 = (ulonglong *)((longlong)puStack_10178 + 4);
            puVar10 = (ulonglong *)(puVar18 + 1);
            puVar21 = puVar34;
            if (puVar34 < (ulonglong *)((longlong)puStack_10148 - 7U)) {
              if ((*puVar34 ^ *puVar10) == 0) {
                puVar21 = (ulonglong *)((longlong)puStack_10178 + 0xc);
                puVar10 = (ulonglong *)(puVar18 + 3);
                goto LAB_18073f2f7;
              }
              iVar15 = FUN_18073d2d0(*puVar34 ^ *puVar10);
            }
            else {
LAB_18073f2f7:
              for (; puVar21 < (ulonglong *)((longlong)puStack_10148 - 7U); puVar21 = puVar21 + 1) {
                if ((*puVar21 ^ *puVar10) != 0) {
                  iVar15 = FUN_18073d2d0(*puVar21 ^ *puVar10);
                  iVar15 = ((int)puVar21 - (int)puVar34) + iVar15;
                  goto LAB_18073f35b;
                }
                puVar10 = puVar10 + 1;
              }
              if ((puVar21 < (ulonglong *)((longlong)puStack_10148 - 3U)) &&
                 ((int)*puVar10 == (int)*puVar21)) {
                puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                puVar10 = (ulonglong *)((longlong)puVar10 + 4);
              }
              if ((puVar21 < (ulonglong *)((longlong)puStack_10148 - 1U)) &&
                 ((short)*puVar10 == (short)*puVar21)) {
                puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                puVar10 = (ulonglong *)((longlong)puVar10 + 2);
              }
              if ((puVar21 < puStack_10148) && ((char)*puVar10 == (char)*puVar21)) {
                puVar21 = (ulonglong *)((longlong)puVar21 + 1);
              }
              iVar15 = (int)puVar21 - (int)puVar34;
            }
LAB_18073f35b:
            uVar28 = (iVar15 - iVar20) + 4;
            bVar36 = uVar28 == uVar29;
            if ((int)uVar28 <= (int)uVar29) goto LAB_18073f5ff;
            uVar32 = (ulonglong)uVar28;
            pcStack_10158 = (char *)((longlong)puVar18 + (longlong)iVar20);
            puStack_10150 = (ulonglong *)((longlong)iVar20 + (longlong)puStack_10178);
            uStack_10198 = uVar28;
LAB_18073f605:
            uVar24 = uStack_101a0;
            if (uStack_10170 < uVar8 + (int)uVar32) goto LAB_18073f68c;
            iVar15 = (int)uVar32 + -3;
            uVar29 = 0;
            uVar28 = 1;
            iVar20 = 0x10;
            if (iVar15 < 1) goto LAB_18073f68c;
            do {
              iVar4 = iVar20 + 1;
              uVar1 = *(ushort *)(lStack_100e0 + (ulonglong)(uVar8 + uVar29 & 0xffff) * 2);
              if (uVar28 < uVar1) {
                iVar4 = 0x10;
                uVar28 = (uint)uVar1;
                uStack_101a0 = uVar29;
              }
              uVar29 = uVar29 + (iVar20 >> 4);
              iVar20 = iVar4;
            } while ((int)uVar29 < iVar15);
            uVar25 = (ulonglong)uStack_10140;
            uVar24 = uStack_101a0;
            if (uVar28 < 2) goto LAB_18073f68c;
            if (uVar8 < uVar28) break;
            uVar30 = (ulonglong)(uVar8 - uVar28);
          }
          else {
LAB_18073f5fc:
            bVar36 = uVar28 == (uint)uVar32;
LAB_18073f5ff:
            if (bVar36) goto LAB_18073f605;
LAB_18073f68c:
            if ((*(short *)(lStack_100e0 + (uVar30 & 0xffff) * 2) == 1) && (uVar24 == 0)) {
              uVar28 = uVar8 - 1;
              if (uStack_10190 == 0) {
                if ((uStack_101a4 & 0xffff) == uStack_101a4 >> 0x10 &&
                    (char)uStack_101a4 == (char)(uStack_101a4 >> 0x18)) {
                  uStack_10190 = 2;
                  uVar29 = FUN_18073ea40((int *)((longlong)puStack_10178 + 4),puStack_10148);
                  uStack_100f8 = (ulonglong)uVar29 + 4;
LAB_18073f724:
                  puVar34 = puStack_10148;
                  if ((uStack_1019c <= uVar28) && (uVar29 = (uint)uVar25, 2 < (uVar29 - uVar28) - 1)
                     ) {
                    puVar10 = puStack_10138;
                    if (uVar28 < uVar29) {
                      puVar10 = puStack_10130;
                    }
                    puVar18 = (uint *)((longlong)puVar10 + (ulonglong)uVar28);
                    if (*puVar18 == uStack_101a4) {
                      puVar21 = (ulonglong *)
                                ((ulonglong)*(uint *)(lStack_10188 + 0x4001c) +
                                (longlong)puStack_10130);
                      puVar10 = (ulonglong *)(uVar25 + (longlong)puStack_10130);
                      if (uVar29 <= uVar28) {
                        puVar10 = puStack_10148;
                      }
                      uVar8 = FUN_18073ea40(puVar18 + 1,puVar10);
                      puVar22 = puStack_10128;
                      uVar24 = uStack_101a4;
                      uVar32 = (ulonglong)uVar8 + 4;
                      if ((uVar28 < uVar29) &&
                         ((ulonglong *)(uVar32 + (longlong)puVar18) == puVar10)) {
                        uVar8 = uStack_101a4;
                        if ((uVar32 & 3) != 0) {
                          bVar3 = (byte)uVar32 & 3;
                          uVar8 = uStack_101a4 << bVar3 * '\b' | uStack_101a4 >> bVar3 * -8 + 0x20;
                        }
                        uVar8 = FUN_18073ea40(puStack_10128,puVar34,uVar8);
                        uVar32 = uVar32 + uVar8;
                      }
                      puVar34 = puVar22;
                      if (uVar28 < uVar29) {
                        puVar34 = puVar21;
                      }
                      uVar24 = FUN_18073eab0(puVar18,puVar34,uVar24);
                      if (((uVar29 <= uVar28) &&
                          ((ulonglong *)((longlong)puVar18 - (ulonglong)uVar24) == puVar22)) &&
                         (*(uint *)(lStack_10188 + 0x4001c) < uVar29)) {
                        uVar8 = uStack_101a4;
                        if ((-uVar24 & 3) != 0) {
                          cVar2 = (char)(-uVar24 & 3);
                          uVar8 = uStack_101a4 << cVar2 * '\b' | uStack_101a4 >> cVar2 * -8 + 0x20;
                        }
                        iVar20 = FUN_18073eab0((char *)(uVar25 + (longlong)puStack_10130),puVar21,
                                               uVar8);
                        uVar24 = uVar24 + iVar20;
                      }
                      uVar8 = uVar28 - uVar24;
                      if (uVar28 - uVar24 <= uStack_1019c) {
                        uVar8 = uStack_1019c;
                      }
                      uVar14 = (ulonglong)uVar8;
                      uVar13 = (uVar28 - uVar8) + uVar32;
                      uVar24 = uStack_101a0;
                      if ((uVar13 < uStack_100f8) || (uStack_100f8 < uVar32)) {
                        uVar30 = uVar25;
                        if ((2 < (uVar29 - uVar8) - 1) &&
                           (uVar30 = uVar14, puStack_10168 == (ulonglong *)0x0)) {
                          uVar32 = (ulonglong)(int)uStack_10198;
                          uVar30 = uStack_100f8;
                          if (uVar13 < uStack_100f8) {
                            uVar30 = uVar13;
                          }
                          if (uVar32 < uVar30) {
                            if (0xffff < (longlong)
                                         ((longlong)puStack_10178 +
                                         (-(ulonglong)uVar8 - (longlong)puStack_10138))) break;
                            pcStack_10158 = (char *)((longlong)puStack_10138 + uVar14);
                            uStack_10198 = (uint)uVar30;
                            uVar32 = uVar30 & 0xffffffff;
                            puStack_10150 = puStack_10178;
                          }
                          uVar1 = *(ushort *)(lStack_100e0 + (uVar14 & 0xffff) * 2);
                          if (uVar1 <= uVar8) {
                            uVar30 = (ulonglong)(uVar8 - uVar1);
                            goto LAB_18073f87d;
                          }
                          break;
                        }
                      }
                      else {
                        uVar28 = ((int)uVar32 - (int)uStack_100f8) + uVar28;
                        uVar30 = (ulonglong)uVar28;
                        if ((uVar29 - uVar28) - 1 < 3) {
                          uVar30 = uVar25;
                        }
                      }
                      uVar32 = (ulonglong)uStack_10198;
                      goto LAB_18073f87d;
                    }
                  }
                }
                else {
                  uStack_10190 = 1;
                }
              }
              else if (uStack_10190 == 2) goto LAB_18073f724;
            }
            uVar30 = (ulonglong)
                     (uVar8 - *(ushort *)
                               (lStack_100e0 +
                               (ulonglong)((int)(uVar30 & 0xffff) + uVar24 & 0xffff) * 2));
          }
LAB_18073f87d:
        } while (uStack_1019c <= (uint)uVar30);
      }
      uVar24 = (uint)uVar32;
      if (((param_10 == 1) && (uStack_101a8 != 0)) && (uStack_10170 - uStack_1019c < 0xffff)) {
        lVar11 = *(longlong *)(puStack_10108 + 0x10000);
        lVar31 = *(longlong *)(puStack_10108 + 0x10002);
        uVar28 = puStack_10108[(uint)((int)*puStack_10178 * -0x61c8864f) >> 0x11];
        uVar8 = (uVar28 - (int)(lVar11 - lVar31)) + uStack_1019c;
        uVar5 = uStack_10170 - uVar8;
        uVar29 = uStack_101a8;
        uVar7 = uStack_10170;
        puVar18 = puStack_10108;
        while (uVar5 < 0x10000) {
          uVar24 = (uint)uVar32;
          uVar25 = (ulonglong)uVar28;
          if (uVar29 == 0) break;
          puVar16 = (uint *)(*(longlong *)(puVar18 + 0x10002) + uVar25);
          if (*puVar16 == uStack_101a4) {
            puVar34 = (ulonglong *)((longlong)puStack_10178 + 4);
            puVar10 = (ulonglong *)(((lVar11 - lVar31) - uVar25) + (longlong)puStack_10178);
            puVar21 = puStack_10148;
            if (puVar10 <= puStack_10148) {
              puVar21 = puVar10;
            }
            puVar10 = (ulonglong *)(puVar16 + 1);
            puVar22 = puVar34;
            if (puVar34 < (ulonglong *)((longlong)puVar21 - 7U)) {
              if ((*puVar34 ^ *puVar10) == 0) {
                puVar22 = (ulonglong *)((longlong)puStack_10178 + 0xc);
                puVar10 = (ulonglong *)(puVar16 + 3);
                goto LAB_18073f9f9;
              }
              iVar20 = FUN_18073d2d0(*puVar34 ^ *puVar10);
              puVar18 = puStack_10108;
              uVar7 = uStack_10170;
            }
            else {
LAB_18073f9f9:
              for (; puVar22 < (ulonglong *)((longlong)puVar21 - 7U); puVar22 = puVar22 + 1) {
                if ((*puVar22 ^ *puVar10) != 0) {
                  iVar20 = FUN_18073d2d0(*puVar22 ^ *puVar10);
                  iVar20 = ((int)puVar22 - (int)puVar34) + iVar20;
                  puVar18 = puStack_10108;
                  uVar7 = uStack_10170;
                  goto LAB_18073fa5b;
                }
                puVar10 = puVar10 + 1;
              }
              if ((puVar22 < (ulonglong *)((longlong)puVar21 - 3U)) &&
                 ((int)*puVar10 == (int)*puVar22)) {
                puVar22 = (ulonglong *)((longlong)puVar22 + 4);
                puVar10 = (ulonglong *)((longlong)puVar10 + 4);
              }
              if ((puVar22 < (ulonglong *)((longlong)puVar21 - 1U)) &&
                 ((short)*puVar10 == (short)*puVar22)) {
                puVar22 = (ulonglong *)((longlong)puVar22 + 2);
                puVar10 = (ulonglong *)((longlong)puVar10 + 2);
              }
              if ((puVar22 < puVar21) && ((char)*puVar10 == (char)*puVar22)) {
                puVar22 = (ulonglong *)((longlong)puVar22 + 1);
              }
              iVar20 = (int)puVar22 - (int)puVar34;
            }
LAB_18073fa5b:
            iVar15 = 0;
            if (puStack_10168 != (ulonglong *)0x0) {
              if ((longlong)
                  (((ulonglong)puVar18[0x10006] + *(longlong *)(puVar18 + 0x10002)) -
                  (longlong)puVar16) < 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = (int)((ulonglong)puVar18[0x10006] + *(longlong *)(puVar18 + 0x10002)) -
                        (int)puVar16;
              }
              if (iVar4 < 0) {
                pcVar12 = (char *)((longlong)puStack_10178 + -1);
                do {
                  if (*pcVar12 != pcVar12[(longlong)puVar16 - (longlong)puStack_10178]) break;
                  pcVar12 = pcVar12 + -1;
                  iVar15 = iVar15 + -1;
                } while ((longlong)iVar4 < (longlong)(pcVar12 + (1 - (longlong)puStack_10178)));
              }
            }
            uVar5 = (iVar20 + 4) - iVar15;
            if ((int)uVar24 < (int)uVar5) {
              uVar32 = (ulonglong)uVar5;
              pcStack_10158 =
                   (char *)((ulonglong)uVar8 + (longlong)iVar15 + (longlong)puStack_10138);
              puStack_10150 = (ulonglong *)((longlong)iVar15 + (longlong)puStack_10178);
            }
          }
          uVar24 = (uint)uVar32;
          uVar5 = (uint)*(ushort *)((longlong)puVar18 + (uVar25 & 0xffff) * 2 + 0x20000);
          uVar8 = uVar8 - uVar5;
          uVar28 = uVar28 - uVar5;
          uVar29 = uVar29 - 1;
          uVar5 = uVar7 - uVar8;
        }
      }
      uVar8 = uStack_10194;
      uVar28 = uStack_10194;
      if (3 < (int)uVar24) {
        if ((param_11 != 0) && (0x12 < (int)uVar24 && (int)uVar24 < 0x25)) {
          uVar24 = 0x12;
        }
        uStack_100d8 = CONCAT44(uVar24,(int)puStack_10150 - (int)pcStack_10158);
        uVar8 = uVar24;
        uVar28 = (int)puStack_10150 - (int)pcStack_10158;
        uStack_10160 = uVar24;
      }
      iVar20 = (int)((ulonglong)uStack_100d8 >> 0x20);
      if (iVar20 == 0) {
        puStack_10178 = (ulonglong *)((longlong)puStack_10178 + 1);
      }
      else {
        uVar32 = (ulonglong)iVar20;
        if (uStack_100b8 < uVar32) {
          pcVar12 = pcStack_10110 + 1;
          uVar25 = (longlong)puStack_10178 - (longlong)puStack_10118;
          param_3 = pcStack_10110;
          if ((param_8 == 0) ||
             (pcVar35 = pcStack_10110, pcStack_10110 + uVar25 / 0xff + uVar25 + 9 <= pcStack_100f0))
          {
            if (uVar25 < 0xf) {
              *pcStack_10110 = (char)uVar25 << 4;
            }
            else {
              uVar30 = uVar25 - 0xf;
              *pcStack_10110 = -0x10;
              pcVar35 = pcVar12;
              if (0xfe < uVar30) {
                uVar13 = uVar30 / 0xff;
                pcVar35 = pcVar12 + uVar13;
                for (; uVar13 != 0; uVar13 = uVar13 - 1) {
                  *pcVar12 = -1;
                  pcVar12 = pcVar12 + 1;
                }
                uVar30 = uVar30 % 0xff;
              }
              *pcVar35 = (char)uVar30;
              pcVar12 = pcVar35 + 1;
            }
            pcVar27 = pcVar12 + uVar25;
            lVar11 = (longlong)puStack_10118 - (longlong)pcVar12;
            do {
              *(undefined8 *)pcVar12 = *(undefined8 *)(pcVar12 + lVar11);
              pcVar12 = pcVar12 + 8;
            } while (pcVar12 < pcVar27);
            pcVar35 = pcVar27 + 2;
            *(short *)pcVar27 = (short)uVar28;
            uVar25 = uVar32 - 4;
            if ((param_8 == 0) || (pcVar35 + uVar25 / 0xff + 6 <= pcStack_100f0)) {
              if (uVar25 < 0xf) {
                puStack_10178 = (ulonglong *)((longlong)puStack_10178 + uVar32);
                *pcStack_10110 = *pcStack_10110 + (char)uVar25;
                puStack_10118 = puStack_10178;
                pcStack_10110 = pcVar35;
              }
              else {
                uVar25 = uVar32 - 0x13;
                *pcStack_10110 = *pcStack_10110 + '\x0f';
                if (0x1fd < uVar25) {
                  uVar30 = uVar25 / 0x1fe;
                  uVar25 = uVar25 % 0x1fe;
                  do {
                    pcVar35[0] = -1;
                    pcVar35[1] = -1;
                    pcVar35 = pcVar35 + 2;
                    uVar30 = uVar30 - 1;
                  } while (uVar30 != 0);
                }
                if (0xfe < uVar25) {
                  uVar25 = uVar25 - 0xff;
                  *pcVar35 = -1;
                  pcVar35 = pcVar35 + 1;
                }
                *pcVar35 = (char)uVar25;
                puStack_10178 = (ulonglong *)((longlong)puStack_10178 + uVar32);
                puStack_10118 = puStack_10178;
                pcStack_10110 = pcVar35 + 1;
              }
              goto LAB_180741b79;
            }
          }
LAB_180741ba0:
          pcStack_10110 = pcVar35;
          if (param_8 != 2) {
            return 0;
          }
          break;
        }
        auStack_10088[0] = (uint)lStack_10120;
        if (0xe < (int)(uint)lStack_10120) {
          auStack_10088[0] = (uint)lStack_10120 + 1 + (int)((uint)lStack_10120 - 0xf) / 0xff;
        }
        auStack_10088[7] = (uint)lStack_10120 + 1;
        auStack_10088[2] = 1;
        auStack_10088[1] = 0;
        auStack_10088[3] = (uint)lStack_10120;
        auStack_10088[4] = auStack_10088[7];
        if (0xe < (int)auStack_10088[7]) {
          auStack_10088[4] = (uint)lStack_10120 + 2 + (int)((uint)lStack_10120 - 0xe) / 0xff;
        }
        iStack_1005c = (uint)lStack_10120 + 2;
        auStack_10088[6] = 1;
        auStack_10088[5] = 0;
        iStack_10068 = iStack_1005c;
        if (0xe < iStack_1005c) {
          iStack_10068 = (uint)lStack_10120 + 3 + (int)((uint)lStack_10120 - 0xd) / 0xff;
        }
        iStack_1004c = (uint)lStack_10120 + 3;
        uStack_10060 = 1;
        uStack_10064 = 0;
        iStack_10058 = iStack_1004c;
        if (0xe < iStack_1004c) {
          iStack_10058 = (uint)lStack_10120 + 4 + (int)((uint)lStack_10120 - 0xc) / 0xff;
        }
        uVar24 = 4;
        lVar11 = (longlong)(int)uVar8;
        uStack_10050 = 1;
        uStack_10054 = 0;
        if (3 < lVar11) {
          puVar18 = (uint *)(aiStack_10048 + 1);
          lVar31 = lVar11 + -3;
          do {
            uVar8 = (uint)lStack_10120;
            if (0xe < (int)(uint)lStack_10120) {
              uVar8 = (uint)lStack_10120 + 1 + (int)((uint)lStack_10120 - 0xf) / 0xff;
            }
            uVar29 = uVar8 + 3;
            if (0x12 < (int)uVar24) {
              uVar29 = uVar8 + 4 + (int)(uVar24 - 0x13) / 0xff;
            }
            puVar18[1] = uVar24;
            uVar24 = uVar24 + 1;
            *puVar18 = uVar28;
            puVar18[2] = (uint)lStack_10120;
            puVar18[-1] = uVar29;
            puVar18 = puVar18 + 4;
            lVar31 = lVar31 + -1;
          } while (lVar31 != 0);
        }
        lVar31 = lVar11 + 1;
        puVar18 = auStack_10088 + lVar11 * 4;
        uStack_10170 = 1;
        auStack_10088[lVar31 * 4 + 2] = 1;
        auStack_10088[lVar31 * 4 + 1] = 0;
        auStack_10088[lVar31 * 4 + 3] = 1;
        uVar24 = *puVar18;
        auStack_10088[lVar31 * 4 + 6] = 1;
        auStack_10088[lVar31 * 4] = uVar24 + 1;
        auStack_10088[lVar31 * 4 + 5] = 0;
        auStack_10088[lVar31 * 4 + 7] = 2;
        uVar24 = *puVar18;
        auStack_10088[lVar31 * 4 + 10] = 1;
        auStack_10088[lVar31 * 4 + 4] = uVar24 + 2;
        auStack_10088[lVar31 * 4 + 9] = 0;
        auStack_10088[lVar31 * 4 + 0xb] = 3;
        uStack_100f8 = 1;
        auStack_10088[lVar31 * 4 + 8] = *puVar18 + 3;
        puVar34 = puStack_10178;
        uVar24 = uStack_10160;
        if (1 < (int)uStack_10160) {
          do {
            uVar28 = 0;
            puStack_10180 = (ulonglong *)((longlong)(int)uStack_10170 + (longlong)puVar34);
            if (puStack_100b0 < puStack_10180) break;
            lStack_100c0 = uStack_100f8 * 0x10;
            puStack_10108 = auStack_10088 + uStack_100f8 * 4;
            uVar8 = *puStack_10108;
            if (param_9 == 0) {
              if ((int)uVar8 < (int)auStack_10088[uStack_100f8 * 4 + 4]) goto LAB_18073ff98;
            }
            else if (((int)uVar8 < (int)auStack_10088[uStack_100f8 * 4 + 4]) ||
                    ((int)(uVar8 + 3) <= aiStack_10048[uStack_100f8 * 4])) {
LAB_18073ff98:
              iVar15 = (int)puStack_10180;
              uStack_101a4 = 0;
              uStack_10198 = *(uint *)(lStack_10188 + 0x40018);
              puStack_10130 = *(ulonglong **)(lStack_10188 + 0x40008);
              uStack_10194 = *(uint *)(lStack_10188 + 0x4001c);
              puStack_10128 = *(ulonglong **)(lStack_10188 + 0x40028);
              puStack_10150 = (ulonglong *)((longlong)puStack_10130 + (ulonglong)uStack_10198);
              iVar20 = (int)puStack_10130;
              if (param_9 == 0) {
                uStack_1019c = uVar24 - uStack_10170;
                uStack_100c8 = 0;
                lStack_10120 = CONCAT44(lStack_10120._4_4_,uStack_1019c);
                uVar32 = (ulonglong)uStack_1019c;
                uVar24 = iVar15 - iVar20;
                uStack_10190 = param_6;
                pcStack_10158 = (char *)0x0;
                if (uStack_10194 + 0x10000 <= uVar24) {
                  uStack_10194 = uVar24 - 0xffff;
                }
                uVar29 = iVar15 - iVar20;
                uStack_10140 = 0;
                uStack_100e8 = 0;
                puStack_10100 = *(ulonglong **)(lStack_10188 + 0x40010);
                uStack_101a0 = (uint)*puStack_10180;
                uVar8 = *(uint *)(lStack_10188 + 0x40020);
                if (uVar8 < uVar29) {
                  piVar26 = (int *)((ulonglong)uVar8 + (longlong)puStack_10130);
                  do {
                    iVar20 = *piVar26;
                    piVar26 = (int *)((longlong)piVar26 + 1);
                    lVar11 = (ulonglong)((uint)(iVar20 * -0x61c8864f) >> 0x11) * 4;
                    uVar7 = uVar8 - *(int *)(lStack_10188 + lVar11);
                    if (0xffff < uVar7) {
                      uVar7 = 0xffff;
                    }
                    *(short *)(lStack_10188 + 0x20000 + (ulonglong)(uVar8 & 0xffff) * 2) =
                         (short)uVar7;
                    *(uint *)(lStack_10188 + lVar11) = uVar8;
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < uVar29);
                }
                *(uint *)(lStack_10188 + 0x40020) = uVar29;
                puStack_10168 = (ulonglong *)0x0;
                uVar8 = *(uint *)(lStack_10188 +
                                 (ulonglong)((uint)((int)*puStack_10180 * -0x61c8864f) >> 0x11) * 4)
                ;
                uVar25 = (ulonglong)uVar8;
                uStack_101a8 = uVar24;
                puStack_10138 = puStack_10180;
                if (uStack_10194 <= uVar8) {
LAB_180740be6:
                  if (uStack_10190 == 0) goto LAB_180741340;
                  uStack_10190 = uStack_10190 - 1;
                  uVar8 = 0;
                  uVar29 = (uint)uVar25;
                  if ((param_11 == 0) || (7 < uVar24 - uVar29)) {
                    if (uVar29 < uStack_10198) {
                      pcVar12 = (char *)((longlong)puStack_10100 + uVar25);
                      uVar8 = 0;
                      if (*(uint *)((longlong)puStack_10100 + uVar25) == uStack_101a0) {
                        puVar34 = (ulonglong *)((longlong)puStack_10180 + 4);
                        pcVar35 = (char *)((ulonglong)*(uint *)(lStack_10188 + 0x4001c) +
                                          (longlong)puStack_10100);
                        puVar21 = (ulonglong *)
                                  ((ulonglong)(uStack_10198 - uVar29) + (longlong)puStack_10180);
                        puVar10 = puStack_10148;
                        if (puVar21 <= puStack_10148) {
                          puVar10 = puVar21;
                        }
                        puVar21 = (ulonglong *)(pcVar12 + 4);
                        puVar22 = puVar34;
                        if (puVar34 < (ulonglong *)((longlong)puVar10 - 7U)) {
                          if ((*puVar34 ^ *puVar21) == 0) {
                            puVar22 = (ulonglong *)((longlong)puStack_10180 + 0xc);
                            puVar21 = (ulonglong *)(pcVar12 + 0xc);
                            goto LAB_180740dcc;
                          }
                          iVar20 = FUN_18073d2d0(*puVar34 ^ *puVar21);
                        }
                        else {
LAB_180740dcc:
                          for (; puVar22 < (ulonglong *)((longlong)puVar10 - 7U);
                              puVar22 = puVar22 + 1) {
                            if ((*puVar22 ^ *puVar21) != 0) {
                              iVar20 = FUN_18073d2d0(*puVar22 ^ *puVar21);
                              iVar20 = ((int)puVar22 - (int)puVar34) + iVar20;
                              goto LAB_180740e2c;
                            }
                            puVar21 = puVar21 + 1;
                          }
                          if ((puVar22 < (ulonglong *)((longlong)puVar10 - 3U)) &&
                             ((int)*puVar21 == (int)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 4);
                            puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                          }
                          if ((puVar22 < (ulonglong *)((longlong)puVar10 - 1U)) &&
                             ((short)*puVar21 == (short)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 2);
                            puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                          }
                          if ((puVar22 < puVar10) && ((char)*puVar21 == (char)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 1);
                          }
                          iVar20 = (int)puVar22 - (int)puVar34;
                        }
LAB_180740e2c:
                        iVar20 = iVar20 + 4;
                        puVar34 = (ulonglong *)((longlong)iVar20 + (longlong)puStack_10180);
                        if ((puVar34 == puVar10) && (puVar10 < puStack_10148)) {
                          puVar21 = puStack_10150;
                          puVar10 = puVar34;
                          if (puVar34 < (ulonglong *)((longlong)puStack_10148 + -7)) {
                            if (*puStack_10150 == *puVar34) {
                              puVar10 = puVar34 + 1;
                              puVar21 = puStack_10150 + 1;
                              goto LAB_180740e6e;
                            }
                            iVar15 = FUN_18073d2d0();
                          }
                          else {
LAB_180740e6e:
                            for (; puVar10 < (ulonglong *)((longlong)puStack_10148 + -7);
                                puVar10 = puVar10 + 1) {
                              if ((*puVar10 ^ *puVar21) != 0) {
                                iVar15 = FUN_18073d2d0(*puVar10 ^ *puVar21);
                                iVar15 = ((int)puVar10 - (int)puVar34) + iVar15;
                                goto LAB_180740ed2;
                              }
                              puVar21 = puVar21 + 1;
                            }
                            if ((puVar10 < (ulonglong *)((longlong)puStack_10148 - 3U)) &&
                               ((int)*puVar21 == (int)*puVar10)) {
                              puVar10 = (ulonglong *)((longlong)puVar10 + 4);
                              puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                            }
                            if ((puVar10 < (ulonglong *)((longlong)puStack_10148 - 1U)) &&
                               ((short)*puVar21 == (short)*puVar10)) {
                              puVar10 = (ulonglong *)((longlong)puVar10 + 2);
                              puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                            }
                            if ((puVar10 < puStack_10148) && ((char)*puVar21 == (char)*puVar10)) {
                              puVar10 = (ulonglong *)((longlong)puVar10 + 1);
                            }
                            iVar15 = (int)puVar10 - (int)puVar34;
                          }
LAB_180740ed2:
                          iVar20 = iVar20 + iVar15;
                        }
                        iVar4 = 0;
                        iVar15 = iVar4;
                        if (puStack_10168 != (ulonglong *)0x0) {
                          if ((longlong)pcVar35 - (longlong)pcVar12 < 0) {
                            iVar6 = 0;
                          }
                          else {
                            iVar6 = (int)pcVar35 - (int)pcVar12;
                          }
                          iVar15 = 0;
                          if (iVar6 < 0) {
                            pcVar35 = (char *)((longlong)puStack_10180 + -1);
                            do {
                              iVar15 = iVar4;
                              if (*pcVar35 != pcVar35[(longlong)pcVar12 - (longlong)puStack_10180])
                              break;
                              pcVar35 = pcVar35 + -1;
                              iVar4 = iVar4 + -1;
                              iVar15 = iVar4;
                            } while ((longlong)iVar6 <
                                     (longlong)(pcVar35 + (1 - (longlong)puStack_10180)));
                          }
                        }
                        uVar8 = iVar20 - iVar15;
                        uVar28 = uStack_101a4;
                        if ((int)uStack_1019c < (int)uVar8) {
                          pcStack_10158 =
                               (char *)((longlong)puStack_10130 + uVar25 + (longlong)iVar15);
                          uVar32 = (ulonglong)uVar8;
                          puStack_10138 = (ulonglong *)((longlong)iVar15 + (longlong)puStack_10180);
                          uVar24 = uStack_101a8;
                          uStack_1019c = uVar8;
                          goto LAB_180740fd7;
                        }
                      }
                      uVar32 = (ulonglong)uStack_1019c;
                      uVar24 = uStack_101a8;
                      goto LAB_180740fce;
                    }
                    iVar20 = (int)uVar32;
                    pcVar12 = (char *)((longlong)puStack_10180 + -1);
                    puVar18 = (uint *)(uVar25 + (longlong)puStack_10130);
                    uVar28 = uStack_101a4;
                    if ((*(short *)(pcVar12 + iVar20) !=
                         *(short *)((longlong)puVar18 +
                                   (longlong)iVar20 + (-1 - (longlong)puStack_10168))) ||
                       (*puVar18 != uStack_101a0)) goto LAB_180740fce;
                    iVar15 = 0;
                    if (puStack_10168 != (ulonglong *)0x0) {
                      if ((longlong)puStack_10150 - (longlong)puVar18 < 0) {
                        iVar4 = 0;
                      }
                      else {
                        iVar4 = (int)puStack_10150 - (int)puVar18;
                      }
                      if (iVar4 < 0) {
                        do {
                          if (*pcVar12 != pcVar12[(longlong)puVar18 - (longlong)puStack_10180])
                          break;
                          pcVar12 = pcVar12 + -1;
                          iVar15 = iVar15 + -1;
                        } while ((longlong)iVar4 <
                                 (longlong)(pcVar12 + (1 - (longlong)puStack_10180)));
                      }
                    }
                    puVar34 = (ulonglong *)((longlong)puStack_10180 + 4);
                    puVar10 = (ulonglong *)(puVar18 + 1);
                    puVar21 = puVar34;
                    if (puVar34 < (ulonglong *)((longlong)puStack_10148 - 7U)) {
                      if ((*puVar34 ^ *puVar10) == 0) {
                        puVar21 = (ulonglong *)((longlong)puStack_10180 + 0xc);
                        puVar10 = (ulonglong *)(puVar18 + 3);
                        goto LAB_180740cb7;
                      }
                      iVar4 = FUN_18073d2d0(*puVar34 ^ *puVar10);
                    }
                    else {
LAB_180740cb7:
                      for (; puVar21 < (ulonglong *)((longlong)puStack_10148 - 7U);
                          puVar21 = puVar21 + 1) {
                        if ((*puVar21 ^ *puVar10) != 0) {
                          iVar4 = FUN_18073d2d0(*puVar21 ^ *puVar10);
                          iVar4 = ((int)puVar21 - (int)puVar34) + iVar4;
                          goto LAB_180740d1a;
                        }
                        puVar10 = puVar10 + 1;
                      }
                      if ((puVar21 < (ulonglong *)((longlong)puStack_10148 - 3U)) &&
                         ((int)*puVar10 == (int)*puVar21)) {
                        puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                        puVar10 = (ulonglong *)((longlong)puVar10 + 4);
                      }
                      if ((puVar21 < (ulonglong *)((longlong)puStack_10148 - 1U)) &&
                         ((short)*puVar10 == (short)*puVar21)) {
                        puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                        puVar10 = (ulonglong *)((longlong)puVar10 + 2);
                      }
                      if ((puVar21 < puStack_10148) && ((char)*puVar10 == (char)*puVar21)) {
                        puVar21 = (ulonglong *)((longlong)puVar21 + 1);
                      }
                      iVar4 = (int)puVar21 - (int)puVar34;
                    }
LAB_180740d1a:
                    uVar8 = (iVar4 - iVar15) + 4;
                    uVar28 = uStack_101a4;
                    if ((int)uVar8 <= iVar20) goto LAB_180740fce;
                    uVar32 = (ulonglong)uVar8;
                    puStack_10138 = (ulonglong *)((longlong)iVar15 + (longlong)puStack_10180);
                    pcStack_10158 = (char *)((longlong)puVar18 + (longlong)iVar15);
                    uVar24 = uStack_101a8;
                    uStack_1019c = uVar8;
LAB_180740fd7:
                    uVar28 = uStack_101a4;
                    if (uVar24 < uVar29 + (int)uVar32) goto LAB_18074106f;
                    iVar15 = (int)uVar32 + -3;
                    uVar7 = 0;
                    uVar8 = 1;
                    iVar20 = 0x10;
                    if (iVar15 < 1) goto LAB_18074106f;
                    do {
                      iVar4 = iVar20 >> 4;
                      uVar1 = *(ushort *)
                               (lStack_10188 + 0x20000 + (ulonglong)(uVar7 + uVar29 & 0xffff) * 2);
                      iVar20 = iVar20 + 1;
                      if (uVar8 < uVar1) {
                        iVar20 = 0x10;
                        uVar8 = (uint)uVar1;
                        uStack_101a4 = uVar7;
                      }
                      uVar7 = uVar7 + iVar4;
                    } while ((int)uVar7 < iVar15);
                    uVar24 = uStack_101a8;
                    uVar28 = uStack_101a4;
                    if (uVar8 < 2) goto LAB_18074106f;
                    if (uVar29 < uVar8) goto LAB_180741340;
                    uVar25 = (ulonglong)(uVar29 - uVar8);
                  }
                  else {
LAB_180740fce:
                    if (uVar8 == (uint)uVar32) goto LAB_180740fd7;
LAB_18074106f:
                    if ((*(short *)(lStack_10188 + 0x20000 + (uVar25 & 0xffff) * 2) == 1) &&
                       (uVar28 == 0)) {
                      uVar8 = uVar29 - 1;
                      if (uStack_10140 == 0) {
                        if ((uStack_101a0 & 0xffff) == uStack_101a0 >> 0x10 &&
                            (char)uStack_101a0 == (char)(uStack_101a0 >> 0x18)) {
                          uStack_10140 = 2;
                          uVar7 = FUN_18073ea40((int *)((longlong)puStack_10180 + 4),puStack_10148);
                          uStack_100e8 = (ulonglong)uVar7 + 4;
LAB_180741114:
                          uVar30 = uStack_100e8;
                          puVar34 = puStack_10148;
                          if ((uStack_10194 <= uVar8) && (2 < (uStack_10198 - uVar8) - 1)) {
                            puVar10 = puStack_10130;
                            if (uVar8 < uStack_10198) {
                              puVar10 = puStack_10100;
                            }
                            puVar18 = (uint *)((longlong)puVar10 + (ulonglong)uVar8);
                            if (*puVar18 == uStack_101a0) {
                              puVar21 = (ulonglong *)
                                        ((ulonglong)*(uint *)(lStack_10188 + 0x4001c) +
                                        (longlong)puStack_10100);
                              puVar10 = (ulonglong *)
                                        ((longlong)puStack_10100 + (ulonglong)uStack_10198);
                              if (uStack_10198 <= uVar8) {
                                puVar10 = puStack_10148;
                              }
                              uVar28 = FUN_18073ea40(puVar18 + 1,puVar10);
                              puVar22 = puStack_10150;
                              uVar24 = uStack_101a0;
                              uVar32 = (ulonglong)uVar28 + 4;
                              if ((uVar8 < uStack_10198) &&
                                 ((ulonglong *)(uVar32 + (longlong)puVar18) == puVar10)) {
                                uVar28 = uStack_101a0;
                                if ((uVar32 & 3) != 0) {
                                  bVar3 = (byte)uVar32 & 3;
                                  uVar28 = uStack_101a0 << bVar3 * '\b' |
                                           uStack_101a0 >> bVar3 * -8 + 0x20;
                                }
                                uVar28 = FUN_18073ea40(puStack_10150,puVar34,uVar28);
                                uVar32 = uVar32 + uVar28;
                              }
                              puVar34 = puVar22;
                              if (uVar8 < uStack_10198) {
                                puVar34 = puVar21;
                              }
                              uVar24 = FUN_18073eab0(puVar18,puVar34,uVar24);
                              uVar13 = (ulonglong)uStack_10198;
                              if (((uStack_10198 <= uVar8) &&
                                  ((ulonglong *)((longlong)puVar18 - (ulonglong)uVar24) == puVar22))
                                 && (*(uint *)(lStack_10188 + 0x4001c) < uStack_10198)) {
                                uVar28 = uStack_101a0;
                                if ((-uVar24 & 3) != 0) {
                                  cVar2 = (char)(-uVar24 & 3);
                                  uVar28 = uStack_101a0 << cVar2 * '\b' |
                                           uStack_101a0 >> cVar2 * -8 + 0x20;
                                }
                                iVar20 = FUN_18073eab0((char *)(uVar13 + (longlong)puStack_10100),
                                                       puVar21,uVar28);
                                uVar13 = (ulonglong)uStack_10198;
                                uVar24 = uVar24 + iVar20;
                              }
                              uVar29 = uVar8 - uVar24;
                              if (uVar8 - uVar24 <= uStack_10194) {
                                uVar29 = uStack_10194;
                              }
                              uVar33 = (ulonglong)uVar29;
                              uVar14 = (uVar8 - uVar29) + uVar32;
                              uVar24 = uStack_101a8;
                              uVar28 = uStack_101a4;
                              if ((uVar30 <= uVar14) && (uVar32 <= uVar30)) {
                                uVar8 = (uVar8 - (int)uVar30) + (int)uVar32;
                                uVar25 = (ulonglong)uVar8;
                                if (((int)uVar13 - uVar8) - 1 < 3) {
                                  uVar25 = uVar13;
                                }
                                goto LAB_180741277;
                              }
                              uVar25 = uVar13;
                              if ((2 < ((int)uVar13 - uVar29) - 1) &&
                                 (uVar25 = uVar33, puStack_10168 == (ulonglong *)0x0)) {
                                uVar32 = (ulonglong)(int)uStack_1019c;
                                if (uVar14 < uVar30) {
                                  uVar30 = uVar14;
                                }
                                if (uVar32 < uVar30) {
                                  if (0xffff < (longlong)
                                               ((longlong)puStack_10180 +
                                               (-(longlong)puStack_10130 - (ulonglong)uVar29)))
                                  goto LAB_180741340;
                                  uStack_1019c = (uint)uVar30;
                                  uVar32 = uVar30 & 0xffffffff;
                                  pcStack_10158 = (char *)(uVar33 + (longlong)puStack_10130);
                                  puStack_10138 = puStack_10180;
                                }
                                uVar1 = *(ushort *)(lStack_10188 + 0x20000 + (uVar33 & 0xffff) * 2);
                                if (uVar29 < uVar1) goto LAB_180741340;
                                uVar25 = (ulonglong)(uVar29 - uVar1);
                              }
                              goto LAB_180741277;
                            }
                          }
                        }
                        else {
                          uStack_10140 = 1;
                        }
                      }
                      else if (uStack_10140 == 2) goto LAB_180741114;
                    }
                    uVar25 = (ulonglong)
                             (uVar29 - *(ushort *)
                                        (lStack_10188 + 0x20000 +
                                        (ulonglong)(ushort)((short)uVar25 + (short)uVar28) * 2));
                  }
LAB_180741277:
                  uVar32 = (ulonglong)uStack_1019c;
                  if ((uint)uVar25 < uStack_10194) goto LAB_180741340;
                  goto LAB_180740be6;
                }
LAB_180741340:
                iVar4 = (int)uVar32;
                iVar15 = (int)puStack_10138;
                iVar20 = (int)pcStack_10158;
                if (((param_10 == 1) && (uStack_10190 != 0)) && (uVar24 - uStack_10194 < 0xffff)) {
                  uVar25 = puStack_10128[0x8000];
                  uVar30 = puStack_10128[0x8001];
                  uVar24 = *(uint *)((longlong)puStack_10128 +
                                    (ulonglong)((uint)((int)*puStack_10180 * -0x61c8864f) >> 0x11) *
                                    4);
                  uVar28 = (uVar24 - (int)(uVar25 - uVar30)) + uStack_10194;
                  uVar7 = uStack_101a8 - uVar28;
                  uVar8 = uStack_101a8;
                  uVar29 = uStack_10190;
                  puVar34 = puStack_10138;
                  puVar10 = puStack_10128;
                  while (uVar7 < 0x10000) {
                    iVar4 = (int)uVar32;
                    uVar13 = (ulonglong)uVar24;
                    iVar15 = (int)puVar34;
                    iVar20 = (int)pcStack_10158;
                    if (uVar29 == 0) break;
                    puVar18 = (uint *)(puVar10[0x8001] + uVar13);
                    if (*puVar18 == uStack_101a0) {
                      puVar34 = (ulonglong *)((longlong)puStack_10180 + 4);
                      puVar10 = (ulonglong *)
                                (((uVar25 - uVar30) - uVar13) + (longlong)puStack_10180);
                      puVar21 = puStack_10148;
                      if (puVar10 <= puStack_10148) {
                        puVar21 = puVar10;
                      }
                      puVar10 = (ulonglong *)(puVar18 + 1);
                      puVar22 = puVar34;
                      if (puVar34 < (ulonglong *)((longlong)puVar21 - 7U)) {
                        if ((*puVar10 ^ *puVar34) == 0) {
                          puVar22 = (ulonglong *)((longlong)puStack_10180 + 0xc);
                          puVar10 = (ulonglong *)(puVar18 + 3);
                          goto LAB_180741419;
                        }
                        iVar20 = FUN_18073d2d0(*puVar10 ^ *puVar34);
                        uVar8 = uStack_101a8;
                      }
                      else {
LAB_180741419:
                        for (; puVar22 < (ulonglong *)((longlong)puVar21 - 7U);
                            puVar22 = puVar22 + 1) {
                          if ((*puVar10 ^ *puVar22) != 0) {
                            iVar20 = FUN_18073d2d0(*puVar10 ^ *puVar22);
                            iVar20 = ((int)puVar22 - (int)puVar34) + iVar20;
                            uVar8 = uStack_101a8;
                            goto LAB_18074147b;
                          }
                          puVar10 = puVar10 + 1;
                        }
                        if ((puVar22 < (ulonglong *)((longlong)puVar21 - 3U)) &&
                           ((int)*puVar10 == (int)*puVar22)) {
                          puVar22 = (ulonglong *)((longlong)puVar22 + 4);
                          puVar10 = (ulonglong *)((longlong)puVar10 + 4);
                        }
                        if ((puVar22 < (ulonglong *)((longlong)puVar21 - 1U)) &&
                           ((short)*puVar10 == (short)*puVar22)) {
                          puVar22 = (ulonglong *)((longlong)puVar22 + 2);
                          puVar10 = (ulonglong *)((longlong)puVar10 + 2);
                        }
                        if ((puVar22 < puVar21) && ((char)*puVar10 == (char)*puVar22)) {
                          puVar22 = (ulonglong *)((longlong)puVar22 + 1);
                        }
                        iVar20 = (int)puVar22 - (int)puVar34;
                      }
LAB_18074147b:
                      iVar15 = 0;
                      if (puStack_10168 != (ulonglong *)0x0) {
                        lVar11 = (ulonglong)(uint)puStack_10128[0x8003] + puStack_10128[0x8001];
                        if (lVar11 - (longlong)puVar18 < 0) {
                          iVar6 = 0;
                        }
                        else {
                          iVar6 = (int)lVar11 - (int)puVar18;
                        }
                        if (iVar6 < 0) {
                          pcVar12 = (char *)((longlong)puStack_10180 + -1);
                          do {
                            if (*pcVar12 != pcVar12[(longlong)puVar18 - (longlong)puStack_10180])
                            break;
                            pcVar12 = pcVar12 + -1;
                            iVar15 = iVar15 + -1;
                          } while ((longlong)iVar6 <
                                   (longlong)(pcVar12 + (1 - (longlong)puStack_10180)));
                        }
                      }
                      uVar7 = (iVar20 + 4) - iVar15;
                      puVar10 = puStack_10128;
                      puVar34 = puStack_10138;
                      if (iVar4 < (int)uVar7) {
                        uVar32 = (ulonglong)uVar7;
                        pcStack_10158 =
                             (char *)((ulonglong)uVar28 + (longlong)iVar15 + (longlong)puStack_10130
                                     );
                        puStack_10138 = (ulonglong *)((longlong)iVar15 + (longlong)puStack_10180);
                        puVar34 = puStack_10138;
                      }
                    }
                    iVar4 = (int)uVar32;
                    iVar15 = (int)puVar34;
                    iVar20 = (int)pcStack_10158;
                    uVar7 = (uint)*(ushort *)((longlong)puVar10 + (uVar13 & 0xffff) * 2 + 0x20000);
                    uVar28 = uVar28 - uVar7;
                    uVar24 = uVar24 - uVar7;
                    uVar29 = uVar29 - 1;
                    uVar7 = uVar8 - uVar28;
                  }
                }
                uStack_100e8 = uStack_100c8;
                if ((int)(uint)lStack_10120 < iVar4) {
                  if ((param_11 != 0) && (0x12 < iVar4 && iVar4 < 0x25)) {
                    iVar4 = 0x12;
                  }
                  uStack_100c8 = CONCAT44(iVar4,iVar15 - iVar20);
                  uStack_100e8 = uStack_100c8;
                }
              }
              else {
                uStack_101a8 = iVar15 - iVar20;
                uStack_100d0 = 0;
                puVar34 = (ulonglong *)0x3;
                pcStack_10158 = (char *)0x0;
                uStack_1019c = 3;
                if (uStack_10194 + 0x10000 <= uStack_101a8) {
                  uStack_10194 = uStack_101a8 - 0xffff;
                }
                uVar8 = iVar15 - iVar20;
                uStack_10140 = 0;
                puStack_10100 = (ulonglong *)0x0;
                puStack_10138 = *(ulonglong **)(lStack_10188 + 0x40010);
                uStack_101a0 = (uint)*puStack_10180;
                uVar24 = *(uint *)(lStack_10188 + 0x40020);
                if (uVar24 < uVar8) {
                  piVar26 = (int *)((ulonglong)uVar24 + (longlong)puStack_10130);
                  do {
                    iVar20 = *piVar26;
                    piVar26 = (int *)((longlong)piVar26 + 1);
                    lVar11 = (ulonglong)((uint)(iVar20 * -0x61c8864f) >> 0x11) * 4;
                    uVar29 = uVar24 - *(int *)(lStack_10188 + lVar11);
                    if (0xffff < uVar29) {
                      uVar29 = 0xffff;
                    }
                    *(short *)(lStack_10188 + 0x20000 + (ulonglong)(uVar24 & 0xffff) * 2) =
                         (short)uVar29;
                    *(uint *)(lVar11 + lStack_10188) = uVar24;
                    uVar24 = uVar24 + 1;
                  } while (uVar24 < uVar8);
                }
                *(uint *)(lStack_10188 + 0x40020) = uVar8;
                lStack_10120 = 0;
                uVar24 = *(uint *)(lStack_10188 +
                                  (ulonglong)((uint)((int)*puStack_10180 * -0x61c8864f) >> 0x11) * 4
                                  );
                uVar32 = (ulonglong)uVar24;
                uVar8 = param_6;
                uVar29 = param_6;
                puStack_10168 = puStack_10150;
                puStack_10150 = puStack_10180;
                if (uStack_10194 <= uVar24) {
                  do {
                    uVar8 = 0;
                    if (uVar29 == 0) break;
                    uStack_10190 = uVar29 - 1;
                    uVar24 = 0;
                    uVar29 = (uint)uVar32;
                    if ((param_11 == 0) || (7 < uStack_101a8 - uVar29)) {
                      if (uVar29 < uStack_10198) {
                        pcVar12 = (char *)((longlong)puStack_10138 + uVar32);
                        if (*(uint *)((longlong)puStack_10138 + uVar32) != uStack_101a0) {
                          puVar34 = (ulonglong *)(ulonglong)uStack_1019c;
                          uVar24 = 0;
                          goto LAB_1807404f1;
                        }
                        puVar34 = (ulonglong *)((longlong)puStack_10180 + 4);
                        pcVar35 = (char *)((ulonglong)*(uint *)(lStack_10188 + 0x4001c) +
                                          (longlong)puStack_10138);
                        puVar21 = (ulonglong *)
                                  ((ulonglong)(uStack_10198 - uVar29) + (longlong)puStack_10180);
                        puVar10 = puStack_10148;
                        if (puVar21 <= puStack_10148) {
                          puVar10 = puVar21;
                        }
                        puVar21 = (ulonglong *)(pcVar12 + 4);
                        puVar22 = puVar34;
                        if (puVar34 < (ulonglong *)((longlong)puVar10 - 7U)) {
                          if ((*puVar34 ^ *puVar21) == 0) {
                            puVar22 = (ulonglong *)((longlong)puStack_10180 + 0xc);
                            puVar21 = (ulonglong *)(pcVar12 + 0xc);
                            goto LAB_1807402ec;
                          }
                          iVar20 = FUN_18073d2d0(*puVar34 ^ *puVar21);
                        }
                        else {
LAB_1807402ec:
                          for (; puVar22 < (ulonglong *)((longlong)puVar10 - 7U);
                              puVar22 = puVar22 + 1) {
                            if ((*puVar22 ^ *puVar21) != 0) {
                              iVar20 = FUN_18073d2d0(*puVar22 ^ *puVar21);
                              iVar20 = ((int)puVar22 - (int)puVar34) + iVar20;
                              goto LAB_18074034c;
                            }
                            puVar21 = puVar21 + 1;
                          }
                          if ((puVar22 < (ulonglong *)((longlong)puVar10 - 3U)) &&
                             ((int)*puVar21 == (int)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 4);
                            puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                          }
                          if ((puVar22 < (ulonglong *)((longlong)puVar10 - 1U)) &&
                             ((short)*puVar21 == (short)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 2);
                            puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                          }
                          if ((puVar22 < puVar10) && ((char)*puVar21 == (char)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 1);
                          }
                          iVar20 = (int)puVar22 - (int)puVar34;
                        }
LAB_18074034c:
                        iVar20 = iVar20 + 4;
                        puVar34 = (ulonglong *)((longlong)iVar20 + (longlong)puStack_10180);
                        if ((puVar34 == puVar10) && (puVar10 < puStack_10148)) {
                          puVar21 = puStack_10168;
                          puVar10 = puVar34;
                          if (puVar34 < (ulonglong *)((longlong)puStack_10148 + -7)) {
                            if (*puStack_10168 == *puVar34) {
                              puVar10 = puVar34 + 1;
                              puVar21 = puStack_10168 + 1;
                              goto LAB_18074038e;
                            }
                            iVar15 = FUN_18073d2d0();
                          }
                          else {
LAB_18074038e:
                            for (; puVar10 < (ulonglong *)((longlong)puStack_10148 + -7);
                                puVar10 = puVar10 + 1) {
                              if ((*puVar21 ^ *puVar10) != 0) {
                                iVar15 = FUN_18073d2d0(*puVar21 ^ *puVar10);
                                iVar15 = ((int)puVar10 - (int)puVar34) + iVar15;
                                goto LAB_1807403f2;
                              }
                              puVar21 = puVar21 + 1;
                            }
                            if ((puVar10 < (ulonglong *)((longlong)puStack_10148 - 3U)) &&
                               ((int)*puVar21 == (int)*puVar10)) {
                              puVar10 = (ulonglong *)((longlong)puVar10 + 4);
                              puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                            }
                            if ((puVar10 < (ulonglong *)((longlong)puStack_10148 - 1U)) &&
                               ((short)*puVar21 == (short)*puVar10)) {
                              puVar10 = (ulonglong *)((longlong)puVar10 + 2);
                              puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                            }
                            if ((puVar10 < puStack_10148) && ((char)*puVar21 == (char)*puVar10)) {
                              puVar10 = (ulonglong *)((longlong)puVar10 + 1);
                            }
                            iVar15 = (int)puVar10 - (int)puVar34;
                          }
LAB_1807403f2:
                          iVar20 = iVar20 + iVar15;
                        }
                        iVar4 = 0;
                        iVar15 = iVar4;
                        if (lStack_10120 != 0) {
                          if ((longlong)pcVar35 - (longlong)pcVar12 < 0) {
                            iVar6 = 0;
                          }
                          else {
                            iVar6 = (int)pcVar35 - (int)pcVar12;
                          }
                          iVar15 = 0;
                          if (iVar6 < 0) {
                            pcVar35 = (char *)((longlong)puStack_10180 + -1);
                            do {
                              iVar15 = iVar4;
                              if (*pcVar35 != pcVar35[(longlong)pcVar12 - (longlong)puStack_10180])
                              break;
                              pcVar35 = pcVar35 + -1;
                              iVar4 = iVar4 + -1;
                              iVar15 = iVar4;
                            } while ((longlong)iVar6 <
                                     (longlong)(pcVar35 + (1 - (longlong)puStack_10180)));
                          }
                        }
                        puVar34 = (ulonglong *)(ulonglong)uStack_1019c;
                        uVar24 = iVar20 - iVar15;
                        uVar28 = uStack_101a4;
                        if ((int)uVar24 <= (int)uStack_1019c) goto LAB_1807404f1;
                        puVar34 = (ulonglong *)(ulonglong)uVar24;
                        pcStack_10158 =
                             (char *)((longlong)puStack_10130 + uVar32 + (longlong)iVar15);
                        puStack_10150 = (ulonglong *)((longlong)iVar15 + (longlong)puStack_10180);
                        uStack_1019c = uVar24;
                      }
                      else {
                        iVar20 = (int)puVar34;
                        pcVar12 = (char *)((longlong)puStack_10180 + -1);
                        puVar18 = (uint *)(uVar32 + (longlong)puStack_10130);
                        uVar28 = uStack_101a4;
                        if ((*(short *)(pcVar12 + iVar20) !=
                             *(short *)((longlong)puVar18 + (longlong)iVar20 + (-1 - lStack_10120)))
                           || (*puVar18 != uStack_101a0)) goto LAB_1807404f1;
                        iVar4 = 0;
                        iVar15 = iVar4;
                        if (lStack_10120 != 0) {
                          if ((longlong)puStack_10168 - (longlong)puVar18 < 0) {
                            iVar6 = 0;
                          }
                          else {
                            iVar6 = (int)puStack_10168 - (int)puVar18;
                          }
                          iVar15 = 0;
                          if (iVar6 < 0) {
                            do {
                              iVar15 = iVar4;
                              if (*pcVar12 != pcVar12[(longlong)puVar18 - (longlong)puStack_10180])
                              break;
                              pcVar12 = pcVar12 + -1;
                              iVar4 = iVar4 + -1;
                              iVar15 = iVar4;
                            } while ((longlong)iVar6 <
                                     (longlong)(pcVar12 + (1 - (longlong)puStack_10180)));
                          }
                        }
                        puVar10 = (ulonglong *)((longlong)puStack_10180 + 4);
                        puVar21 = (ulonglong *)(puVar18 + 1);
                        puVar22 = puVar10;
                        if (puVar10 < (ulonglong *)((longlong)puStack_10148 - 7U)) {
                          if ((*puVar10 ^ *puVar21) == 0) {
                            puVar22 = (ulonglong *)((longlong)puStack_10180 + 0xc);
                            puVar21 = (ulonglong *)(puVar18 + 3);
                            goto LAB_1807401d8;
                          }
                          iVar4 = FUN_18073d2d0(*puVar10 ^ *puVar21);
                        }
                        else {
LAB_1807401d8:
                          for (; puVar22 < (ulonglong *)((longlong)puStack_10148 - 7U);
                              puVar22 = puVar22 + 1) {
                            if ((*puVar22 ^ *puVar21) != 0) {
                              iVar4 = FUN_18073d2d0(*puVar22 ^ *puVar21);
                              iVar4 = ((int)puVar22 - (int)puVar10) + iVar4;
                              goto LAB_18074023a;
                            }
                            puVar21 = puVar21 + 1;
                          }
                          if ((puVar22 < (ulonglong *)((longlong)puStack_10148 - 3U)) &&
                             ((int)*puVar21 == (int)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 4);
                            puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                          }
                          if ((puVar22 < (ulonglong *)((longlong)puStack_10148 - 1U)) &&
                             ((short)*puVar21 == (short)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 2);
                            puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                          }
                          if ((puVar22 < puStack_10148) && ((char)*puVar21 == (char)*puVar22)) {
                            puVar22 = (ulonglong *)((longlong)puVar22 + 1);
                          }
                          iVar4 = (int)puVar22 - (int)puVar10;
                        }
LAB_18074023a:
                        uVar24 = (iVar4 - iVar15) + 4;
                        uVar28 = uStack_101a4;
                        if ((int)uVar24 <= iVar20) goto LAB_1807404f1;
                        puVar34 = (ulonglong *)(ulonglong)uVar24;
                        puStack_10150 = (ulonglong *)((longlong)iVar15 + (longlong)puStack_10180);
                        pcStack_10158 = (char *)((longlong)puVar18 + (longlong)iVar15);
                        uStack_1019c = uVar24;
                      }
LAB_1807404fa:
                      uVar28 = uStack_101a4;
                      if (uStack_101a8 < uVar29 + (int)puVar34) goto LAB_18074058b;
                      iVar15 = (int)puVar34 + -3;
                      uVar8 = 0;
                      uVar24 = 1;
                      iVar20 = 0x10;
                      if (iVar15 < 1) goto LAB_18074058b;
                      do {
                        iVar4 = iVar20 >> 4;
                        uVar1 = *(ushort *)
                                 (lStack_10188 + 0x20000 + (ulonglong)(uVar8 + uVar29 & 0xffff) * 2)
                        ;
                        iVar20 = iVar20 + 1;
                        if (uVar24 < uVar1) {
                          iVar20 = 0x10;
                          uVar24 = (uint)uVar1;
                          uStack_101a4 = uVar8;
                        }
                        uVar8 = uVar8 + iVar4;
                      } while ((int)uVar8 < iVar15);
                      uVar28 = uStack_101a4;
                      if (uVar24 < 2) goto LAB_18074058b;
                      uVar8 = uStack_10190;
                      if (uVar29 < uVar24) break;
                      uVar32 = (ulonglong)(uVar29 - uVar24);
                    }
                    else {
LAB_1807404f1:
                      if (uVar24 == (uint)puVar34) goto LAB_1807404fa;
LAB_18074058b:
                      if ((*(short *)(lStack_10188 + 0x20000 + (uVar32 & 0xffff) * 2) == 1) &&
                         (uVar28 == 0)) {
                        uVar24 = uVar29 - 1;
                        if (uStack_10140 == 0) {
                          if ((uStack_101a0 & 0xffff) == uStack_101a0 >> 0x10 &&
                              (char)uStack_101a0 == (char)(uStack_101a0 >> 0x18)) {
                            uStack_10140 = 2;
                            uVar8 = FUN_18073ea40((int *)((longlong)puStack_10180 + 4),puStack_10148
                                                 );
                            puStack_10100 = (ulonglong *)((ulonglong)uVar8 + 4);
LAB_180740633:
                            puVar21 = puStack_10100;
                            puVar10 = puStack_10148;
                            if ((uStack_10194 <= uVar24) && (2 < (uStack_10198 - uVar24) - 1)) {
                              puVar22 = puStack_10130;
                              if (uVar24 < uStack_10198) {
                                puVar22 = puStack_10138;
                              }
                              puVar18 = (uint *)((longlong)puVar22 + (ulonglong)uVar24);
                              if (*puVar18 == uStack_101a0) {
                                puVar22 = (ulonglong *)
                                          ((ulonglong)*(uint *)(lStack_10188 + 0x4001c) +
                                          (longlong)puStack_10138);
                                puVar34 = (ulonglong *)
                                          ((longlong)puStack_10138 + (ulonglong)uStack_10198);
                                if (uStack_10198 <= uVar24) {
                                  puVar34 = puStack_10148;
                                }
                                uVar8 = FUN_18073ea40(puVar18 + 1,puVar34);
                                puVar23 = puStack_10168;
                                uVar28 = uStack_101a0;
                                puVar19 = (ulonglong *)((ulonglong)uVar8 + 4);
                                if ((uVar24 < uStack_10198) &&
                                   ((ulonglong *)((longlong)puVar19 + (longlong)puVar18) == puVar34)
                                   ) {
                                  uVar8 = uStack_101a0;
                                  if (((ulonglong)puVar19 & 3) != 0) {
                                    bVar3 = (byte)puVar19 & 3;
                                    uVar8 = uStack_101a0 << bVar3 * '\b' |
                                            uStack_101a0 >> bVar3 * -8 + 0x20;
                                  }
                                  uVar8 = FUN_18073ea40(puStack_10168,puVar10,uVar8);
                                  puVar19 = (ulonglong *)((longlong)puVar19 + (ulonglong)uVar8);
                                }
                                puVar34 = puVar23;
                                if (uVar24 < uStack_10198) {
                                  puVar34 = puVar22;
                                }
                                uVar28 = FUN_18073eab0(puVar18,puVar34,uVar28);
                                uVar25 = (ulonglong)uStack_10198;
                                if (((uStack_10198 <= uVar24) &&
                                    ((ulonglong *)((longlong)puVar18 - (ulonglong)uVar28) == puVar23
                                    )) && (*(uint *)(lStack_10188 + 0x4001c) < uStack_10198)) {
                                  uVar8 = uStack_101a0;
                                  if ((-uVar28 & 3) != 0) {
                                    cVar2 = (char)(-uVar28 & 3);
                                    uVar8 = uStack_101a0 << cVar2 * '\b' |
                                            uStack_101a0 >> cVar2 * -8 + 0x20;
                                  }
                                  iVar20 = FUN_18073eab0((char *)(uVar25 + (longlong)puStack_10138),
                                                         puVar22,uVar8);
                                  uVar25 = (ulonglong)uStack_10198;
                                  uVar28 = uVar28 + iVar20;
                                }
                                uVar29 = uVar24 - uVar28;
                                if (uVar24 - uVar28 <= uStack_10194) {
                                  uVar29 = uStack_10194;
                                }
                                uVar30 = (ulonglong)uVar29;
                                puVar10 = (ulonglong *)
                                          ((ulonglong)(uVar24 - uVar29) + (longlong)puVar19);
                                uVar28 = uStack_101a4;
                                if ((puVar10 < puVar21) || (puVar21 < puVar19)) {
                                  uVar32 = uVar25;
                                  if ((2 < ((int)uVar25 - uVar29) - 1) &&
                                     (uVar32 = uVar30, lStack_10120 == 0)) {
                                    puVar34 = (ulonglong *)(longlong)(int)uStack_1019c;
                                    if (puVar10 < puVar21) {
                                      puVar21 = puVar10;
                                    }
                                    uVar8 = uStack_10190;
                                    if (puVar34 < puVar21) {
                                      if (0xffff < (longlong)
                                                   ((longlong)puStack_10180 +
                                                   (-(ulonglong)uVar29 - (longlong)puStack_10130)))
                                      break;
                                      uStack_1019c = (uint)puVar21;
                                      puVar34 = (ulonglong *)((ulonglong)puVar21 & 0xffffffff);
                                      pcStack_10158 = (char *)((longlong)puStack_10130 + uVar30);
                                      puStack_10150 = puStack_10180;
                                    }
                                    uVar1 = *(ushort *)
                                             (lStack_10188 + 0x20000 + (uVar30 & 0xffff) * 2);
                                    if (uVar1 <= uVar29) {
                                      uVar32 = (ulonglong)(uVar29 - uVar1);
                                      goto LAB_18074079c;
                                    }
                                    break;
                                  }
                                }
                                else {
                                  uVar24 = (uVar24 - (int)puVar21) + (int)puVar19;
                                  uVar32 = (ulonglong)uVar24;
                                  if (((int)uVar25 - uVar24) - 1 < 3) {
                                    uVar32 = uVar25;
                                  }
                                }
                                puVar34 = (ulonglong *)(ulonglong)uStack_1019c;
                                goto LAB_18074079c;
                              }
                            }
                          }
                          else {
                            uStack_10140 = 1;
                          }
                        }
                        else if (uStack_10140 == 2) goto LAB_180740633;
                      }
                      uVar32 = (ulonglong)
                               (uVar29 - *(ushort *)
                                          (lStack_10188 + 0x20000 +
                                          (ulonglong)(ushort)((short)uVar32 + (short)uVar28) * 2));
                    }
LAB_18074079c:
                    uVar8 = uStack_10190;
                    uVar29 = uStack_10190;
                  } while (uStack_10194 <= (uint)uVar32);
                }
                lVar11 = lStack_10120;
                iVar4 = (int)puVar34;
                iVar15 = (int)puStack_10150;
                iVar20 = (int)pcStack_10158;
                if (((param_10 == 1) && (uVar8 != 0)) && (uStack_101a8 - uStack_10194 < 0xffff)) {
                  uVar32 = puStack_10128[0x8000];
                  uVar25 = puStack_10128[0x8001];
                  uVar24 = *(uint *)((longlong)puStack_10128 +
                                    (ulonglong)((uint)((int)*puStack_10180 * -0x61c8864f) >> 0x11) *
                                    4);
                  uStack_10194 = (uStack_10194 - (int)(uVar32 - uVar25)) + uVar24;
                  uVar29 = uStack_101a8 - uStack_10194;
                  uVar28 = uStack_101a8;
                  puVar10 = puStack_10150;
                  puVar21 = puStack_10128;
                  while (uVar29 < 0x10000) {
                    uVar30 = (ulonglong)uVar24;
                    iVar4 = (int)puVar34;
                    iVar15 = (int)puVar10;
                    iVar20 = (int)pcStack_10158;
                    if (uVar8 == 0) break;
                    puVar18 = (uint *)(puVar21[0x8001] + uVar30);
                    if (*puVar18 == uStack_101a0) {
                      puVar10 = (ulonglong *)((longlong)puStack_10180 + 4);
                      puVar21 = (ulonglong *)
                                ((longlong)puStack_10180 + ((uVar32 - uVar25) - uVar30));
                      puVar22 = puStack_10148;
                      if (puVar21 <= puStack_10148) {
                        puVar22 = puVar21;
                      }
                      puVar21 = (ulonglong *)(puVar18 + 1);
                      puVar23 = puVar10;
                      if (puVar10 < (ulonglong *)((longlong)puVar22 - 7U)) {
                        if ((*puVar10 ^ *puVar21) == 0) {
                          puVar23 = (ulonglong *)((longlong)puStack_10180 + 0xc);
                          puVar21 = (ulonglong *)(puVar18 + 3);
                          goto LAB_180740938;
                        }
                        iVar20 = FUN_18073d2d0(*puVar10 ^ *puVar21);
                        uVar28 = uStack_101a8;
                      }
                      else {
LAB_180740938:
                        for (; puVar23 < (ulonglong *)((longlong)puVar22 - 7U);
                            puVar23 = puVar23 + 1) {
                          if ((*puVar23 ^ *puVar21) != 0) {
                            iVar20 = FUN_18073d2d0(*puVar23 ^ *puVar21);
                            iVar20 = ((int)puVar23 - (int)puVar10) + iVar20;
                            uVar28 = uStack_101a8;
                            goto LAB_18074099b;
                          }
                          puVar21 = puVar21 + 1;
                        }
                        if ((puVar23 < (ulonglong *)((longlong)puVar22 - 3U)) &&
                           ((int)*puVar21 == (int)*puVar23)) {
                          puVar23 = (ulonglong *)((longlong)puVar23 + 4);
                          puVar21 = (ulonglong *)((longlong)puVar21 + 4);
                        }
                        if ((puVar23 < (ulonglong *)((longlong)puVar22 - 1U)) &&
                           ((short)*puVar21 == (short)*puVar23)) {
                          puVar23 = (ulonglong *)((longlong)puVar23 + 2);
                          puVar21 = (ulonglong *)((longlong)puVar21 + 2);
                        }
                        if ((puVar23 < puVar22) && ((char)*puVar21 == (char)*puVar23)) {
                          puVar23 = (ulonglong *)((longlong)puVar23 + 1);
                        }
                        iVar20 = (int)puVar23 - (int)puVar10;
                      }
LAB_18074099b:
                      iVar6 = 0;
                      iVar15 = iVar6;
                      if (lVar11 != 0) {
                        lVar31 = (ulonglong)(uint)puStack_10128[0x8003] + puStack_10128[0x8001];
                        if (lVar31 - (longlong)puVar18 < 0) {
                          iVar9 = 0;
                        }
                        else {
                          iVar9 = (int)lVar31 - (int)puVar18;
                        }
                        iVar15 = 0;
                        if (iVar9 < 0) {
                          pcVar12 = (char *)((longlong)puStack_10180 + -1);
                          do {
                            iVar15 = iVar6;
                            if (*pcVar12 != pcVar12[(longlong)puVar18 - (longlong)puStack_10180])
                            break;
                            pcVar12 = pcVar12 + -1;
                            iVar6 = iVar6 + -1;
                            iVar15 = iVar6;
                          } while ((longlong)iVar9 <
                                   (longlong)(pcVar12 + (1 - (longlong)puStack_10180)));
                        }
                      }
                      uVar29 = (iVar20 + 4) - iVar15;
                      puVar10 = puStack_10150;
                      puVar21 = puStack_10128;
                      if (iVar4 < (int)uVar29) {
                        puVar34 = (ulonglong *)(ulonglong)uVar29;
                        pcStack_10158 =
                             (char *)((longlong)puStack_10130 +
                                     (longlong)iVar15 + (ulonglong)uStack_10194);
                        puStack_10150 = (ulonglong *)((longlong)iVar15 + (longlong)puStack_10180);
                        puVar10 = puStack_10150;
                      }
                    }
                    iVar4 = (int)puVar34;
                    iVar15 = (int)puVar10;
                    iVar20 = (int)pcStack_10158;
                    uVar29 = (uint)*(ushort *)((longlong)puVar21 + (uVar30 & 0xffff) * 2 + 0x20000);
                    uStack_10194 = uStack_10194 - uVar29;
                    uVar24 = uVar24 - uVar29;
                    uVar8 = uVar8 - 1;
                    uVar29 = uVar28 - uStack_10194;
                  }
                }
                uStack_100e8 = uStack_100d0;
                if (3 < iVar4) {
                  if ((param_11 != 0) && (0x12 < iVar4 && iVar4 < 0x25)) {
                    iVar4 = 0x12;
                  }
                  uStack_100d0 = CONCAT44(iVar4,iVar15 - iVar20);
                  uStack_100e8 = uStack_100d0;
                }
              }
              uVar8 = (uint)uStack_100e8;
              uVar28 = (uint)(uStack_100e8 >> 0x20);
              puVar34 = puStack_10178;
              uVar24 = uStack_10160;
              if (uVar28 != 0) {
                if ((uStack_100b8 < (ulonglong)(longlong)(int)uVar28) ||
                   (0xfff < (int)(uStack_10170 + uVar28))) {
                  uVar24 = uStack_10170 + 1;
                  uVar29 = uStack_10170;
                  uStack_10160 = uVar24;
                  goto LAB_180741951;
                }
                iVar15 = *(int *)((longlong)auStack_10088 + lStack_100c0 + 0xc);
                iVar20 = iVar15 + -0xf;
                iVar4 = iVar15;
                if (0xe < iVar15) {
                  iVar4 = iVar15 + 1 + iVar20 / 0xff;
                }
                uVar29 = iVar15 + 1;
                uVar7 = uVar29;
                if (0xe < (int)uVar29) {
                  uVar7 = iVar15 + 2 + (iVar15 + -0xe) / 0xff;
                }
                lVar11 = uStack_100f8 + 1;
                uVar7 = (uVar7 - iVar4) + *puStack_10108;
                if ((int)uVar7 < (int)auStack_10088[lVar11 * 4]) {
                  auStack_10088[lVar11 * 4 + 2] = 1;
                  auStack_10088[lVar11 * 4 + 1] = 0;
                  auStack_10088[lVar11 * 4 + 3] = uVar29;
                  auStack_10088[lVar11 * 4] = uVar7;
                }
                iVar4 = iVar15;
                if (0xe < iVar15) {
                  iVar4 = iVar15 + 1 + iVar20 / 0xff;
                }
                uVar7 = iVar15 + 2;
                uVar29 = uVar7;
                if (0xe < (int)uVar7) {
                  uVar29 = iVar15 + 3 + (iVar15 + -0xd) / 0xff;
                }
                uVar5 = *puStack_10108;
                lVar11 = uStack_100f8 + 2;
                uVar29 = (uVar29 - iVar4) + uVar5;
                if ((int)uVar29 < (int)auStack_10088[lVar11 * 4]) {
                  auStack_10088[lVar11 * 4 + 2] = 1;
                  auStack_10088[lVar11 * 4 + 1] = 0;
                  auStack_10088[lVar11 * 4 + 3] = uVar7;
                  auStack_10088[lVar11 * 4] = uVar29;
                  uVar5 = *puStack_10108;
                }
                iVar4 = iVar15;
                if (0xe < iVar15) {
                  iVar4 = iVar15 + 1 + iVar20 / 0xff;
                }
                uVar7 = iVar15 + 3;
                uVar29 = uVar7;
                if (0xe < (int)uVar7) {
                  uVar29 = iVar15 + 4 + (iVar15 + -0xc) / 0xff;
                }
                lVar11 = uStack_100f8 + 3;
                uVar5 = (uVar29 - iVar4) + uVar5;
                if ((int)uVar5 < (int)auStack_10088[lVar11 * 4]) {
                  auStack_10088[lVar11 * 4 + 2] = 1;
                  auStack_10088[lVar11 * 4 + 1] = 0;
                  auStack_10088[lVar11 * 4 + 3] = uVar7;
                  auStack_10088[lVar11 * 4] = uVar5;
                }
                lVar11 = (longlong)(int)uVar28;
                lVar31 = 4;
                if (3 < lVar11) {
                  uVar29 = uStack_10170 + 4;
                  puVar18 = (uint *)((longlong)aiStack_10048 + lStack_100c0 + 4);
                  iVar20 = -uStack_10170;
                  uVar28 = uStack_10160;
                  do {
                    if (*(int *)((longlong)auStack_10088 + lStack_100c0 + 8) == 1) {
                      uVar7 = *(uint *)((longlong)auStack_10088 + lStack_100c0 + 0xc);
                      if ((int)uVar7 < (int)uStack_10170) {
                        uVar5 = auStack_10088[(longlong)(int)(uStack_10170 - uVar7) * 4];
                      }
                      else {
                        uVar5 = 0;
                      }
                      uVar24 = uVar7;
                      if (0xe < (int)uVar7) {
                        uVar24 = uVar7 + 1 + (int)(uVar7 - 0xf) / 0xff;
                      }
                      iVar15 = uVar24 + 3;
                      if (0x12 < (int)(iVar20 + uVar29)) {
                        iVar15 = uVar24 + 4 + (int)(uVar29 + (-0x13 - uStack_10170)) / 0xff;
                      }
                      uVar5 = iVar15 + uVar5;
                      uVar24 = uStack_10160;
                      uVar28 = uStack_10160;
                    }
                    else {
                      uVar7 = 0;
                      iVar15 = 3;
                      if (0x12 < (int)(iVar20 + uVar29)) {
                        iVar15 = (int)(uVar29 + (-0x13 - uStack_10170)) / 0xff + 4;
                      }
                      uVar5 = iVar15 + *puStack_10108;
                    }
                    if (((int)(uVar24 + 3) < (int)uVar29) ||
                       ((int)uVar5 <= (int)(puVar18[-1] - param_11))) {
                      if ((lVar31 == lVar11) &&
                         (bVar36 = (int)uVar24 < (int)uVar29, uVar24 = uVar28, uStack_10160 = uVar28
                         , bVar36)) {
                        uVar24 = uVar29;
                        uVar28 = uVar29;
                        uStack_10160 = uVar29;
                      }
                      puVar18[1] = iVar20 + uVar29;
                      *puVar18 = uVar8;
                      puVar18[2] = uVar7;
                      puVar18[-1] = uVar5;
                    }
                    uVar29 = uVar29 + 1;
                    lVar31 = lVar31 + 1;
                    puVar18 = puVar18 + 4;
                  } while (lVar31 <= lVar11);
                }
                puVar18 = auStack_10088 + (longlong)(int)uVar24 * 4;
                lVar11 = (longlong)(int)uVar24 + 1;
                auStack_10088[lVar11 * 4 + 2] = 1;
                auStack_10088[lVar11 * 4 + 1] = 0;
                auStack_10088[lVar11 * 4 + 3] = 1;
                uVar28 = *puVar18;
                auStack_10088[lVar11 * 4 + 6] = 1;
                auStack_10088[lVar11 * 4] = uVar28 + 1;
                auStack_10088[lVar11 * 4 + 5] = 0;
                auStack_10088[lVar11 * 4 + 7] = 2;
                uVar28 = *puVar18;
                auStack_10088[lVar11 * 4 + 10] = 1;
                auStack_10088[lVar11 * 4 + 4] = uVar28 + 2;
                auStack_10088[lVar11 * 4 + 9] = 0;
                auStack_10088[lVar11 * 4 + 0xb] = 3;
                auStack_10088[lVar11 * 4 + 8] = *puVar18 + 3;
              }
            }
            uStack_10170 = uStack_10170 + 1;
            uStack_100f8 = uStack_100f8 + 1;
          } while ((int)uStack_10170 < (int)uVar24);
        }
        uVar28 = auStack_10088[(longlong)(int)uVar24 * 4 + 2];
        uVar8 = auStack_10088[(longlong)(int)uVar24 * 4 + 1];
        uVar29 = uVar24 - uVar28;
LAB_180741951:
        lVar11 = (longlong)(int)uVar29;
        uVar7 = auStack_10088[lVar11 * 4 + 2];
        uVar5 = auStack_10088[lVar11 * 4 + 1];
        auStack_10088[lVar11 * 4 + 2] = uVar28;
        auStack_10088[lVar11 * 4 + 1] = uVar8;
        if ((int)uVar7 <= (int)uVar29) {
          do {
            uVar29 = uVar29 - uVar7;
            lVar11 = (longlong)(int)uVar29;
            uVar28 = auStack_10088[lVar11 * 4 + 2];
            uVar8 = auStack_10088[lVar11 * 4 + 1];
            auStack_10088[lVar11 * 4 + 2] = uVar7;
            auStack_10088[lVar11 * 4 + 1] = uVar5;
            uVar7 = uVar28;
            uVar5 = uVar8;
          } while ((int)uVar28 <= (int)uVar29);
        }
        iVar20 = 0;
        if (0 < (int)uVar24) {
          do {
            uVar24 = auStack_10088[(longlong)iVar20 * 4 + 2];
            lVar11 = (longlong)(int)uVar24;
            if (uVar24 == 1) {
              puStack_10178 = (ulonglong *)((longlong)puStack_10178 + 1);
            }
            else {
              uVar28 = auStack_10088[(longlong)iVar20 * 4 + 1];
              pcVar12 = pcStack_10110 + 1;
              uVar32 = (longlong)puStack_10178 - (longlong)puStack_10118;
              param_3 = pcStack_10110;
              if ((param_8 != 0) &&
                 (pcVar35 = pcStack_10110,
                 pcStack_100f0 < pcStack_10110 + uVar32 / 0xff + uVar32 + 9)) goto LAB_180741ba0;
              if (uVar32 < 0xf) {
                *pcStack_10110 = (char)uVar32 << 4;
              }
              else {
                uVar25 = uVar32 - 0xf;
                *pcStack_10110 = -0x10;
                pcVar35 = pcVar12;
                if (0xfe < uVar25) {
                  uVar30 = uVar25 / 0xff;
                  pcVar35 = pcVar12 + uVar30;
                  for (; uVar30 != 0; uVar30 = uVar30 - 1) {
                    *pcVar12 = -1;
                    pcVar12 = pcVar12 + 1;
                  }
                  uVar25 = uVar25 % 0xff;
                }
                *pcVar35 = (char)uVar25;
                pcVar12 = pcVar35 + 1;
              }
              pcVar27 = pcVar12 + uVar32;
              lVar31 = (longlong)puStack_10118 - (longlong)pcVar12;
              do {
                *(undefined8 *)pcVar12 = *(undefined8 *)(pcVar12 + lVar31);
                pcVar12 = pcVar12 + 8;
              } while (pcVar12 < pcVar27);
              pcVar35 = pcVar27 + 2;
              uVar32 = lVar11 - 4;
              *(short *)pcVar27 = (short)uVar28;
              if ((param_8 != 0) && (pcStack_100f0 < pcVar27 + uVar32 / 0xff + 8))
              goto LAB_180741ba0;
              if (uVar32 < 0xf) {
                *pcStack_10110 = *pcStack_10110 + (char)uVar32;
              }
              else {
                uVar32 = lVar11 - 0x13;
                *pcStack_10110 = *pcStack_10110 + '\x0f';
                if (0x1fd < uVar32) {
                  uVar25 = uVar32 / 0x1fe;
                  uVar32 = uVar32 % 0x1fe;
                  do {
                    pcVar35[0] = -1;
                    pcVar35[1] = -1;
                    pcVar35 = pcVar35 + 2;
                    uVar25 = uVar25 - 1;
                  } while (uVar25 != 0);
                }
                if (0xfe < uVar32) {
                  uVar32 = uVar32 - 0xff;
                  *pcVar35 = -1;
                  pcVar35 = pcVar35 + 1;
                }
                *pcVar35 = (char)uVar32;
                pcVar35 = pcVar35 + 1;
              }
              puStack_10178 = (ulonglong *)((longlong)puStack_10178 + lVar11);
              puStack_10118 = puStack_10178;
              pcStack_10110 = pcVar35;
            }
            iVar20 = iVar20 + uVar24;
          } while (iVar20 < (int)uStack_10160);
        }
      }
LAB_180741b79:
      param_3 = pcStack_10110;
    } while (puStack_10178 <= puStack_100b0);
  }
  puVar34 = puStack_100a0;
  pcVar35 = pcStack_100a8 + -(longlong)puStack_10118;
  pcVar12 = pcStack_100f0 + 5;
  if (param_8 != 2) {
    pcVar12 = pcStack_100f0;
  }
  if ((param_8 != 0) &&
     (pcVar12 < param_3 + (longlong)(pcVar35 + (ulonglong)(pcVar35 + 0xf0) / 0xff + 1))) {
    if (param_8 == 1) {
      return 0;
    }
    pcVar35 = pcVar12 + ((-1 - (longlong)param_3) -
                        (ulonglong)(pcVar12 + (0xef - (longlong)param_3)) / 0xff);
  }
  iVar20 = (int)puStack_10118;
  pcVar12 = param_3 + 1;
  if (pcVar35 < (char *)0xf) {
    *param_3 = (char)pcVar35 << 4;
  }
  else {
    pcVar27 = pcVar35 + -0xf;
    *param_3 = -0x10;
    pcVar17 = pcVar12;
    if ((char *)0xfe < pcVar27) {
      uVar32 = (ulonglong)pcVar27 / 0xff;
      pcVar17 = pcVar12 + uVar32;
      for (; uVar32 != 0; uVar32 = uVar32 - 1) {
        *pcVar12 = -1;
        pcVar12 = pcVar12 + 1;
      }
      pcVar27 = (char *)((ulonglong)pcVar27 % 0xff);
    }
    *pcVar17 = (char)pcVar27;
    pcVar12 = pcVar17 + 1;
  }
  memcpy(pcVar12,puStack_10118,(size_t)pcVar35);
  *piStack_10098 = ((int)pcVar35 + iVar20) - (int)puVar34;
  return (int)pcVar35 + ((int)pcVar12 - (int)pcStack_10090);
}



