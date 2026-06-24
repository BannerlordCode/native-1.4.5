/* Module 42: address range 0x18037f1e0 .. 0x18038f610 */
/* 154 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18037f1e0 @ 0x18037f1e0 */

longlong *
FUN_18037f1e0(longlong param_1,longlong *param_2,longlong param_3,longlong param_4,
             undefined8 *param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined4 uVar7;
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
  longlong local_98;
  char local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  ulonglong uVar6;
  
  local_48 = 0xfffffffffffffffe;
  uVar4 = 0;
  physx_write_lock_acquire(&local_98,param_1 + 0x180,param_3,param_4,0);
  *param_2 = 0;
  uVar7 = 1;
  local_88 = *param_5;
  uStack_80 = param_5[1];
  local_78 = param_5[2];
  uStack_70 = param_5[3];
  local_68 = *(undefined4 *)(param_5 + 4);
  uStack_64 = *(undefined4 *)((longlong)param_5 + 0x24);
  uStack_60 = *(undefined4 *)(param_5 + 5);
  uStack_5c = *(undefined4 *)((longlong)param_5 + 0x2c);
  local_58 = *(undefined4 *)(param_5 + 6);
  uStack_54 = *(undefined4 *)((longlong)param_5 + 0x34);
  uStack_50 = *(undefined4 *)(param_5 + 7);
  uStack_4c = *(undefined4 *)((longlong)param_5 + 0x3c);
  matrix3_orthonormalize(&local_88);
  FUN_1807377b0(&local_c8,&local_88);
  local_b8 = local_c4;
  local_b4 = local_c0;
  local_b0 = local_bc;
  local_ac = local_c8;
  local_a8 = local_58;
  local_a4 = uStack_54;
  local_a0 = uStack_50;
  plVar2 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0xa8))
                     (*(longlong **)(param_1 + 0x1a0),&local_b8);
  (**(code **)(*plVar2 + 0x198))(plVar2,1,1,*(code **)(*plVar2 + 0x198),uVar7);
  (**(code **)(*plVar2 + 0x198))(plVar2,2,1);
  uVar6 = uVar4;
  if (0 < (int)(*(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8) >> 3)) {
    do {
      (**(code **)(*plVar2 + 0xa0))(plVar2,*(undefined8 *)(uVar4 + *(longlong *)(param_4 + 8)));
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      uVar4 = uVar4 + 8;
    } while ((int)uVar5 < (int)(*(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8) >> 3));
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x50))(*(longlong **)(param_1 + 400),plVar2,0);
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x98,8,6,3);
  plVar2 = (longlong *)FUN_18038caa0(uVar3,plVar2);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar1 = (longlong *)*param_2;
  *param_2 = (longlong)plVar2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(*param_2 + 0x18) = *(undefined4 *)(param_3 + 0x38);
  (**(code **)(*(longlong *)*param_2 + 0x200))((longlong *)*param_2,param_4);
  (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,param_1);
  if (local_90 == '\0') {
    *(undefined4 *)(local_98 + 4) = 0;
    *(undefined1 *)(local_98 + 2) = 0;
  }
  return param_2;
}




/* FUN_18037f420 @ 0x18037f420 */

longlong * FUN_18037f420(longlong param_1,longlong *param_2,undefined8 *param_3,undefined8 param_4)

{
  longlong *plVar1;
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
  longlong local_68;
  char local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  physx_write_lock_acquire(&local_68,param_1 + 0x180,param_3,param_4,0);
  local_58 = *param_3;
  uStack_50 = param_3[1];
  local_48 = param_3[2];
  uStack_40 = param_3[3];
  local_38 = *(undefined4 *)(param_3 + 4);
  uStack_34 = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_30 = *(undefined4 *)(param_3 + 5);
  uStack_2c = *(undefined4 *)((longlong)param_3 + 0x2c);
  local_28 = *(undefined4 *)(param_3 + 6);
  uStack_24 = *(undefined4 *)((longlong)param_3 + 0x34);
  uStack_20 = *(undefined4 *)(param_3 + 7);
  uStack_1c = *(undefined4 *)((longlong)param_3 + 0x3c);
  matrix3_orthonormalize(&local_58);
  FUN_1807377b0(&local_98,&local_58);
  local_88 = local_94;
  local_84 = local_90;
  local_80 = local_8c;
  local_7c = local_98;
  local_78 = local_28;
  local_74 = uStack_24;
  local_70 = uStack_20;
  plVar1 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0xa8))
                     (*(longlong **)(param_1 + 0x1a0),&local_88);
  (**(code **)(*plVar1 + 0x198))(plVar1,1,1);
  (**(code **)(*plVar1 + 0x198))(plVar1,2,1);
  FUN_1803808a0(param_1,param_2,plVar1);
  *(undefined1 *)(*param_2 + 0x70) = 1;
  (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,param_1);
  if (local_60 == '\0') {
    *(undefined4 *)(local_68 + 4) = 0;
    *(undefined1 *)(local_68 + 2) = 0;
  }
  return param_2;
}




/* FUN_18037f590 @ 0x18037f590 */

longlong * FUN_18037f590(longlong param_1,longlong *param_2,undefined8 *param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 local_res8 [8];
  longlong *local_res10;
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
  longlong local_78;
  char local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_res10 = param_2;
  physx_write_lock_acquire(&local_78,param_1 + 0x180,param_3,param_4,0);
  local_68 = *param_3;
  uStack_60 = param_3[1];
  local_58 = param_3[2];
  uStack_50 = param_3[3];
  local_48 = *(undefined4 *)(param_3 + 4);
  uStack_44 = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_40 = *(undefined4 *)(param_3 + 5);
  uStack_3c = *(undefined4 *)((longlong)param_3 + 0x2c);
  local_38 = *(undefined4 *)(param_3 + 6);
  uStack_34 = *(undefined4 *)((longlong)param_3 + 0x34);
  uStack_30 = *(undefined4 *)(param_3 + 7);
  uStack_2c = *(undefined4 *)((longlong)param_3 + 0x3c);
  matrix3_orthonormalize(&local_68);
  FUN_1807377b0(&local_a8,&local_68);
  local_98 = local_a4;
  local_94 = local_a0;
  local_90 = local_9c;
  local_8c = local_a8;
  local_88 = local_38;
  local_84 = uStack_34;
  local_80 = uStack_30;
  plVar1 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0xa8))
                     (*(longlong **)(param_1 + 0x1a0),&local_98);
  (**(code **)(*plVar1 + 0x198))(plVar1,1,1);
  (**(code **)(*plVar1 + 0x198))(plVar1,2,1);
  local_res8[0] = 8;
  (**(code **)(*plVar1 + 0x58))(plVar1,local_res8);
  FUN_1803808a0(param_1,param_2,plVar1);
  *(undefined1 *)(*param_2 + 0x70) = 1;
  (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,param_1);
  if (local_70 == '\0') {
    *(undefined4 *)(local_78 + 4) = 0;
    *(undefined1 *)(local_78 + 2) = 0;
  }
  return param_2;
}




/* FUN_18037f710 @ 0x18037f710 */

longlong *
FUN_18037f710(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             undefined8 *param_5,longlong param_6)

{
  longlong *plVar1;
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
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_68 = *param_5;
  uStack_60 = param_5[1];
  local_58 = param_5[2];
  uStack_50 = param_5[3];
  local_48 = *(undefined4 *)(param_5 + 4);
  uStack_44 = *(undefined4 *)((longlong)param_5 + 0x24);
  uStack_40 = *(undefined4 *)(param_5 + 5);
  uStack_3c = *(undefined4 *)((longlong)param_5 + 0x2c);
  local_38 = *(undefined4 *)(param_5 + 6);
  uStack_34 = *(undefined4 *)((longlong)param_5 + 0x34);
  uStack_30 = *(undefined4 *)(param_5 + 7);
  uStack_2c = *(undefined4 *)((longlong)param_5 + 0x3c);
  matrix3_orthonormalize(&local_68,local_38,param_3,param_4,0);
  FUN_1807377b0(&local_98,&local_68);
  local_88 = local_94;
  local_84 = local_90;
  local_80 = local_8c;
  local_7c = local_98;
  local_78 = local_38;
  local_74 = uStack_34;
  local_70 = uStack_30;
  plVar1 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0xa8))
                     (*(longlong **)(param_1 + 0x1a0),&local_88);
  (**(code **)(*plVar1 + 0x198))(plVar1,1,1);
  (**(code **)(*plVar1 + 0x198))(plVar1,2,1);
  plVar1[2] = param_6;
  FUN_1803808a0(param_1,param_2,plVar1);
  *(undefined4 *)(*param_2 + 0x18) = *(undefined4 *)(param_3 + 0x38);
  (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,param_1);
  return param_2;
}




/* FUN_18037f860 @ 0x18037f860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
FUN_18037f860(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5,longlong param_6,longlong param_7)

{
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  char *pcVar9;
  longlong *plVar10;
  int iVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_258 [32];
  undefined1 local_238;
  undefined1 *local_230;
  undefined1 local_228;
  undefined1 local_227;
  undefined1 local_226 [2];
  undefined4 local_224;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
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
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  longlong *local_1a8;
  longlong local_1a0;
  longlong local_198;
  longlong *local_190;
  longlong local_188;
  longlong local_180;
  longlong *local_178;
  longlong local_170;
  char local_168;
  undefined8 local_160;
  longlong *local_158;
  undefined1 local_150 [16];
  undefined1 local_140 [56];
  undefined1 local_108 [64];
  ulonglong local_c8;
  
  local_160 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_198 = param_7;
  local_224 = 0;
  local_180 = param_1;
  local_178 = param_2;
  local_158 = param_2;
  physx_write_lock_acquire(&local_170,param_1 + 0x180);
  lVar12 = *(longlong *)(param_3 + 0x10);
  lVar1 = *(longlong *)(param_3 + 8);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x98,8,6);
  plVar8 = (longlong *)FUN_18038caa0(uVar7,0);
  *param_2 = (longlong)plVar8;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_224 = 1;
  *(longlong *)(*param_2 + 0x38) = param_3;
  local_1a0 = *param_2;
  local_190 = *(longlong **)(param_5 + 0x40);
  *(longlong **)(local_1a0 + 0x68) = local_190;
  fVar5 = _DAT_180b28510;
  fVar4 = _DAT_180b27fa0;
  iVar11 = (int)(lVar12 - lVar1 >> 3);
  local_188 = (longlong)iVar11;
  if (0 < iVar11) {
    lVar12 = 0;
    local_227 = 10;
    do {
      plVar8 = *(longlong **)(*(longlong *)(param_3 + 8) + lVar12 * 8);
      (**(code **)(*plVar8 + 0x48))(plVar8,local_140);
      uVar6 = (**(code **)(*plVar8 + 200))(plVar8);
      (**(code **)(*plVar8 + 0xd0))(plVar8,local_108,uVar6,0);
      plVar10 = *(longlong **)(param_1 + 0x1a0);
      pcVar2 = *(code **)(*plVar10 + 0xb8);
      local_228 = 0xb;
      pcVar9 = (char *)(**(code **)(*plVar8 + 0x130))(plVar8,local_226);
      local_238 = *pcVar9 != '\0';
      local_230 = &local_228;
      plVar10 = (longlong *)(*pcVar2)(plVar10,local_140,local_108);
      lVar1 = local_1a0;
      local_1a8 = plVar10;
      vector_push_back(local_1a0 + 0x48,&local_1a8);
      if ((*(byte *)(param_6 + 0x38) & 0x80) != 0) {
        (**(code **)(*plVar10 + 0x120))(plVar10,1);
        (**(code **)(*plVar10 + 0x120))(plVar10,2,1);
      }
      local_1d8 = *(float *)(local_198 + 0x10);
      fVar19 = *(float *)(local_198 + 0x14);
      fVar3 = *(float *)(local_198 + 0x18);
      uStack_1cc = *(undefined4 *)(local_198 + 0x1c);
      uStack_1bc = *(undefined4 *)(local_198 + 0x2c);
      local_1b8 = *(undefined8 *)(local_198 + 0x30);
      uStack_1b0 = *(undefined8 *)(local_198 + 0x38);
      auVar15._4_4_ = fVar3;
      auVar15._0_4_ = fVar3;
      auVar15._8_4_ = fVar3;
      auVar15._12_4_ = fVar3;
      auVar14._4_12_ = auVar15._4_12_;
      auVar14._0_4_ = fVar3 * fVar3;
      fVar18 = local_1d8 * local_1d8 + fVar19 * fVar19 + auVar14._0_4_;
      auVar15 = rsqrtss(auVar14,ZEXT416((uint)fVar18));
      fVar20 = auVar15._0_4_;
      fStack_1d0 = fVar4 * fVar20 * (fVar5 - fVar18 * fVar20 * fVar20);
      local_1d8 = local_1d8 * fStack_1d0;
      fStack_1d4 = fVar19 * fStack_1d0;
      fStack_1d0 = fVar3 * fStack_1d0;
      fVar20 = fStack_1d4 * *(float *)(local_198 + 0x28) - fStack_1d0 * *(float *)(local_198 + 0x24)
      ;
      fVar18 = fStack_1d0 * *(float *)(local_198 + 0x20) - local_1d8 * *(float *)(local_198 + 0x28);
      fVar21 = local_1d8 * *(float *)(local_198 + 0x24) - fStack_1d4 * *(float *)(local_198 + 0x20);
      auVar16._4_4_ = fVar19;
      auVar16._0_4_ = fVar21;
      auVar16._8_4_ = fVar3;
      auVar16._12_4_ = uStack_1cc;
      auVar17._4_12_ = auVar16._4_12_;
      auVar17._0_4_ = fVar21 * fVar21 + fVar18 * fVar18 + fVar20 * fVar20;
      auVar15 = rsqrtss(auVar17,ZEXT416((uint)auVar17._0_4_));
      fVar19 = auVar15._0_4_;
      fVar19 = fVar4 * fVar19 * (fVar5 - auVar17._0_4_ * fVar19 * fVar19);
      fVar20 = fVar19 * fVar20;
      fVar18 = fVar19 * fVar18;
      _local_1e8 = CONCAT44(fVar18,fVar20);
      fVar21 = fVar21 * fVar19;
      _fStack_1e0 = CONCAT44((int)((ulonglong)*(undefined8 *)(local_198 + 8) >> 0x20),fVar21);
      local_1c8 = fStack_1d0 * fVar18 - fStack_1d4 * fVar21;
      fStack_1c4 = local_1d8 * fVar21 - fStack_1d0 * fVar20;
      fStack_1c0 = fStack_1d4 * fVar20 - local_1d8 * fVar18;
      FUN_1807377b0(&local_218,&local_1e8);
      local_208 = local_214;
      local_204 = local_210;
      local_200 = local_20c;
      local_1fc = local_218;
      local_1f8 = (undefined4)local_1b8;
      local_1f4 = local_1b8._4_4_;
      local_1f0 = (undefined4)uStack_1b0;
      (**(code **)(*plVar10 + 0x90))(plVar10,&local_208);
      pcVar2 = *(code **)(*plVar10 + 0xe0);
      uVar13 = (**(code **)(*plVar8 + 0xe8))(plVar8);
      (*pcVar2)(plVar10,uVar13);
      pcVar2 = *(code **)(*plVar10 + 0xf0);
      uVar13 = (**(code **)(*plVar8 + 0xf8))(plVar8);
      (*pcVar2)(plVar10,uVar13);
      (**(code **)(*plVar8 + 0xa8))(plVar8,local_150);
      (**(code **)(*plVar10 + 0xa0))(plVar10,local_150);
      plVar10[2] = lVar1;
      (**(code **)(*local_190 + 0xa0))(local_190,plVar10);
      lVar12 = lVar12 + 1;
      param_1 = local_180;
      param_2 = local_178;
    } while (lVar12 < local_188);
  }
  *(undefined4 *)(*param_2 + 0x18) = *(undefined4 *)(param_6 + 0x38);
  if (local_168 == '\0') {
    *(undefined4 *)(local_170 + 4) = 0;
    *(undefined1 *)(local_170 + 2) = 0;
  }
  return param_2;
}




/* FUN_18037fd80 @ 0x18037fd80 */

int FUN_18037fd80(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  lVar3 = *(longlong *)(param_1 + 0x218);
  iVar4 = 0;
  iVar5 = 0;
  if (*(longlong *)(param_1 + 0x220) - lVar3 >> 3 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar6 + lVar3);
      lVar3 = (**(code **)(*plVar1 + 0x88))(plVar1);
      if ((lVar3 == 0) && (cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1), cVar2 == '\0')) {
        iVar4 = iVar4 + 1;
      }
      lVar3 = *(longlong *)(param_1 + 0x218);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 8;
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)(*(longlong *)(param_1 + 0x220) - lVar3 >> 3));
  }
  return iVar4;
}




/* FUN_18037fe30 @ 0x18037fe30 */

bool FUN_18037fe30(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  longlong lVar2;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar1 = *(uint *)(param_2 + 0x38);
  local_10 = *(undefined4 *)(param_2 + 0x54);
  local_c = 0;
  if ((uVar1 & 0x28) == 0) {
    if ((uVar1 >> 0xd & 1) == 0) {
      if ((uVar1 & 0x10) == 0) {
        local_18 = ~(uVar1 >> 0x1d) & 1;
      }
      else {
        local_18 = 0x20;
      }
    }
    else {
      local_18 = 0x10;
    }
    local_14 = 0;
    if ((uVar1 & 0x40) == 0) {
      local_14 = 2;
    }
    if ((uVar1 & 0x208040) == 0) {
      local_14 = local_14 | 8;
    }
  }
  else {
    local_18 = 2;
    local_14 = (uVar1 >> 5 & 1) * 2 | 0x25;
  }
  lVar2 = FUN_18037b6f0(*(undefined8 *)(param_1 + 0x210),param_2,&local_18,param_3,param_4);
  return lVar2 != 0;
}




/* FUN_18037fef0 @ 0x18037fef0 */

void FUN_18037fef0(longlong param_1,longlong param_2,undefined1 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xe8,8,3,0xfffffffffffffffe);
  local_res10 = (longlong **)plVar3;
  concurrent_task_base_init(plVar3);
  *plVar3 = (longlong)rglPhysx_async_simulate_task::vftable;
  plVar3[0x19] = param_1;
  *(undefined1 *)(plVar3 + 0x1b) = param_3;
  *(undefined4 *)((longlong)plVar3 + 0xdc) = param_4;
  *(undefined4 *)(plVar3 + 0x1c) = param_5;
  plVar3[0x1a] = param_2;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  local_res8 = *(longlong **)(param_1 + 0x3c8);
  *(longlong **)(param_1 + 0x3c8) = plVar3;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  puVar1 = (undefined8 *)*DAT_180d95e18;
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = *(longlong **)(param_1 + 0x3c8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  (*pcVar2)(puVar1,&local_res8);
  return;
}




/* FUN_180380000 @ 0x180380000 */

void FUN_180380000(longlong param_1)

{
  longlong *plVar1;
  
  event_wait_reset(param_1 + 0x318);
  plVar1 = *(longlong **)(param_1 + 0x3c8);
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180380045. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x38))();
    return;
  }
  return;
}




/* physx_create_flesh_body @ 0x180380050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
physx_create_flesh_body(longlong param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4,
             short param_5,undefined4 param_6,float param_7,float *param_8,undefined8 param_9,
             undefined8 param_10,float *param_11,float param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong *plVar14;
  float *pfVar15;
  float *pfVar16;
  undefined8 *puVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_218 [32];
  undefined8 *local_1f8;
  undefined1 *local_1f0;
  undefined1 local_1e8 [16];
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1a8;
  int local_1a0;
  undefined4 local_19c;
  uint local_198;
  undefined4 local_194;
  undefined8 local_190;
  float local_188;
  float local_184;
  float local_180;
  undefined4 local_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  ulonglong local_f8;
  
  local_148 = 0xfffffffffffffffe;
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  local_1b8 = param_7;
  local_1a8 = 0;
  pfVar15 = (float *)(param_4 + 0x114);
  local_1d8 = _DAT_180b28730;
  fStack_1d4 = (float)_UNK_180b28734;
  fStack_1d0 = (float)_UNK_180b28738;
  uStack_1cc = _UNK_180b2873c;
  pfVar16 = (float *)(param_4 + 0x124);
  local_140 = param_2;
  FUN_180741cc0(&local_138,pfVar15,pfVar16,&local_1d8);
  *param_11 = (float)local_138;
  param_11[1] = local_138._4_4_;
  param_11[2] = (float)uStack_130;
  param_11[3] = uStack_130._4_4_;
  param_11[4] = local_128;
  param_11[5] = fStack_124;
  param_11[6] = fStack_120;
  param_11[7] = fStack_11c;
  *(ulonglong *)(param_11 + 8) = CONCAT44(fStack_114,local_118);
  *(ulonglong *)(param_11 + 10) = CONCAT44(uStack_10c,fStack_110);
  param_11[0xc] = local_108;
  param_11[0xd] = fStack_104;
  param_11[0xe] = fStack_100;
  param_11[0xf] = fStack_fc;
  fVar18 = param_8[2];
  fStack_150 = local_108 * fVar18 + fStack_104 * param_8[6] + fStack_100 * param_8[10] +
               param_8[0xe];
  fVar19 = param_8[5];
  fVar1 = param_8[1];
  fVar2 = param_8[9];
  fStack_154 = local_108 * fVar1 + fStack_104 * fVar19 + fStack_100 * fVar2 + param_8[0xd];
  fVar3 = param_8[4];
  fVar4 = *param_8;
  fVar5 = param_8[8];
  local_158 = local_108 * fVar4 + fStack_104 * fVar3 + fStack_100 * fVar5 + param_8[0xc];
  uStack_14c = 0x7f7fffff;
  fVar6 = param_8[6];
  local_180 = (float)local_138 * fVar18 + local_138._4_4_ * fVar6 + (float)uStack_130 * param_8[10];
  local_184 = (float)local_138 * fVar1 + local_138._4_4_ * fVar19 + (float)uStack_130 * fVar2;
  local_188 = (float)local_138 * fVar4 + local_138._4_4_ * fVar3 + (float)uStack_130 * fVar5;
  local_17c = 0x7f7fffff;
  fStack_170 = local_128 * fVar18 + fStack_124 * fVar6 + fStack_120 * param_8[10];
  fStack_174 = local_128 * fVar1 + fStack_124 * fVar19 + fStack_120 * fVar2;
  local_178 = local_128 * fVar4 + fStack_124 * fVar3 + fStack_120 * fVar5;
  uStack_16c = 0x7f7fffff;
  fStack_1d0 = local_118 * fVar18 + fStack_114 * fVar6 + fStack_110 * param_8[10];
  fStack_1d4 = local_118 * fVar1 + fStack_114 * fVar19 + fStack_110 * fVar2;
  local_1d8 = local_118 * fVar4 + fStack_114 * fVar3 + fStack_110 * fVar5;
  uStack_1cc = 0x7f7fffff;
  uStack_15c = 0x7f7fffff;
  local_168 = local_1d8;
  fStack_164 = fStack_1d4;
  fStack_160 = fStack_1d0;
  matrix3_orthonormalize(&local_188);
  fVar18 = local_1b8;
  fVar19 = SQRT((*pfVar15 - *pfVar16) * (*pfVar15 - *pfVar16) +
                (pfVar15[1] - pfVar16[1]) * (pfVar15[1] - pfVar16[1]) +
                (pfVar15[2] - pfVar16[2]) * (pfVar15[2] - pfVar16[2])) * local_1b8;
  if ((DAT_180e585b0 <=
       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48)) || (_Init_thread_header(&DAT_180e585b0), DAT_180e585b0 != -1))
  goto LAB_18038043c;
  local_138 = rglConstString<16>::vftable;
  uStack_130 = &fStack_120;
  fStack_120 = (float)((uint)fStack_120 & 0xffffff00);
  local_128 = 7.00649e-45;
  strcpy_s((char *)&fStack_120,0x10,"flesh");
  lVar13 = DAT_180d95e88;
  iVar8 = FUN_1801b66f0(DAT_180d95e88,&local_138);
  if (iVar8 == -1) {
LAB_18038086a:
    DAT_180e585b8 = *(ulonglong *)(lVar13 + 0x28);
  }
  else {
    if ((iVar8 < 0) || (*(int *)(lVar13 + 0x40) <= iVar8)) {
      DAT_180e585b8 = *(ulonglong *)(lVar13 + 0x28);
    }
    else {
      DAT_180e585b8 = (longlong)iVar8 * 0x68 + *(longlong *)(lVar13 + 0x38);
    }
    if (DAT_180e585b8 == 0) goto LAB_18038086a;
  }
  local_138 = rglString_base::vftable;
  _Init_thread_footer(&DAT_180e585b0);
LAB_18038043c:
  puVar17 = (undefined8 *)(DAT_180d95e18 + 0x68);
  puVar9 = puVar17;
  puVar7 = *(undefined8 **)(DAT_180d95e18 + 0x78);
  while (puVar7 != (undefined8 *)0x0) {
    if ((ulonglong)puVar7[4] < DAT_180e585b8) {
      puVar7 = (undefined8 *)*puVar7;
    }
    else {
      puVar9 = puVar7;
      puVar7 = (undefined8 *)puVar7[1];
    }
  }
  if ((puVar9 == puVar17) || (DAT_180e585b8 < (ulonglong)puVar9[4])) {
    local_1f8 = &DAT_180e585b8;
    puVar9 = (undefined8 *)rbtree_insert_node(puVar17,&local_1b8,puVar17,puVar9);
    puVar9 = (undefined8 *)*puVar9;
  }
  local_190 = puVar9[5];
  local_1e8[0] = 1;
  local_1b4 = fVar18 * *(float *)(param_4 + 0x134);
  local_1b8 = 2.8026e-45;
  local_1b0 = fVar19 * DAT_180b26c6c;
  local_1f0 = local_1e8;
  local_1f8 = (undefined8 *)CONCAT71(local_1f8._1_7_,1);
  plVar10 = (longlong *)
            (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0xb8))
                      (*(longlong **)(param_1 + 0x1a0),&local_1b8,&local_190);
  plVar10[2] = 0;
  local_194 = 0;
  local_1a0 = (int)param_5;
  local_19c = param_6;
  local_198 = (uint)*(byte *)(param_1 + 0xb8);
  (**(code **)(*plVar10 + 0xa0))(plVar10,&local_1a0);
  uVar11 = crash_write_dump(DAT_180d9d9a8,0x30,8,6);
  uVar12 = FUN_18038cf20(uVar11,plVar10);
  uVar11 = *(undefined8 *)(param_1 + 0x1a0);
  lVar13 = FUN_1807377b0(&local_1d8,&local_188);
  local_138 = (undefined **)CONCAT44(fStack_1d0,fStack_1d4);
  uStack_130 = (float *)CONCAT44(local_1d8,uStack_1cc);
  local_128 = local_158;
  fStack_124 = fStack_154;
  fStack_120 = fStack_150;
  plVar14 = (longlong *)(**(code **)(lVar13 + 0xa8))(uVar11,&local_138);
  (**(code **)(*plVar14 + 0xa0))(plVar14,plVar10);
  (**(code **)(*plVar14 + 0x120))(plVar14,*(undefined4 *)(DAT_180e585b8 + 0x5c));
  (**(code **)(*plVar14 + 0x110))(plVar14,*(undefined4 *)(DAT_180e585b8 + 0x58));
  (**(code **)(*plVar14 + 600))(plVar14,4,1);
  (**(code **)(*plVar14 + 0x198))(plVar14,4,1);
  FUN_1807be1a0(plVar14,fVar18 * fVar18 * fVar18 * *(float *)(*(longlong *)(param_4 + 0x180) + 0x58)
                ,0,0);
  (**(code **)(*plVar14 + 0x100))(plVar14,&local_1c8);
  param_12 = param_12 - _DAT_180b27394;
  if (param_12 <= 0.0) {
    param_12 = 0.0;
  }
  fVar18 = param_12 * _DAT_180b26908 + DAT_180b271e0;
  local_1c8 = local_1c8 * fVar18;
  local_1c4 = local_1c4 * fVar18;
  local_1c0 = local_1c0 * fVar18;
  (**(code **)(*plVar14 + 0xf8))(plVar14,&local_1c8);
  (**(code **)(*(longlong *)*param_3 + 0x28))((longlong *)*param_3,plVar14,0);
  uVar11 = crash_write_dump(DAT_180d9d9a8,0x98,8,6);
  plVar10 = (longlong *)FUN_18038caa0(uVar11,plVar14);
  *param_2 = plVar10;
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  local_1a8 = 1;
  (**(code **)(*(longlong *)*param_2 + 0x200))((longlong *)*param_2,uVar12);
  (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,param_1);
  return param_2;
}




/* FUN_180380880 @ 0x180380880 */

void FUN_180380880(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018038088a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 400) + 0x260))();
  return;
}




/* FUN_1803808a0 @ 0x1803808a0 */

longlong * FUN_1803808a0(longlong param_1,longlong *param_2,undefined8 param_3,undefined1 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  (**(code **)(**(longlong **)(param_1 + 400) + 0x50))
            (*(longlong **)(param_1 + 400),param_3,0,param_4,0,0xfffffffffffffffe);
  *param_2 = 0;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x98,8,6,1);
  plVar3 = (longlong *)FUN_18038caa0(uVar2,param_3);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  plVar1 = (longlong *)*param_2;
  *param_2 = (longlong)plVar3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_2;
}




/* FUN_180380950 @ 0x180380950 */

undefined8 FUN_180380950(longlong param_1,longlong *param_2)

{
  uint uVar1;
  longlong *plVar2;
  code *pcVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong ******pppppplVar8;
  longlong ******pppppplVar9;
  longlong *****ppppplVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 *puVar13;
  float *pfVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  undefined8 *puVar22;
  byte *pbVar23;
  bool bVar24;
  float fVar25;
  int local_res18 [2];
  float *local_res20;
  longlong *****local_f8;
  longlong *****local_f0;
  longlong *****local_e8;
  undefined8 local_e0;
  longlong local_d8;
  undefined4 local_d0;
  byte *local_c8;
  longlong local_c0;
  longlong local_b8;
  uint local_b0;
  uint local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  longlong local_98;
  undefined4 local_90;
  undefined2 local_8c;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  
  local_68 = 0xfffffffffffffffe;
  uVar1 = *(uint *)((longlong)param_2 + 0xc);
  pfVar21 = (float *)*param_2;
  local_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  iVar19 = 0;
  local_78 = 0;
  local_70 = 3;
  local_d0 = 3;
  local_f8 = (longlong *****)&local_f8;
  local_f0 = (longlong *****)&local_f8;
  local_e8 = (longlong *****)0x0;
  local_e0 = 0;
  local_d8 = 0;
  local_res20 = pfVar21;
  vector_resize_zero_8byte(&local_88,param_2[8] - param_2[7] >> 3);
  puVar15 = (ulonglong *)param_2[7];
  puVar22 = local_88;
  if (puVar15 != (ulonglong *)param_2[8]) {
    do {
      puVar17 = (undefined8 *)(DAT_180d95e18 + 0x68);
      puVar13 = *(undefined8 **)(DAT_180d95e18 + 0x78);
      puVar7 = puVar17;
      if (puVar13 != (undefined8 *)0x0) {
        do {
          if ((ulonglong)puVar13[4] < *puVar15) {
            puVar13 = (undefined8 *)*puVar13;
          }
          else {
            puVar7 = puVar13;
            puVar13 = (undefined8 *)puVar13[1];
          }
        } while (puVar13 != (undefined8 *)0x0);
      }
      if ((puVar7 == puVar17) || (*puVar15 < (ulonglong)puVar7[4])) {
        puVar7 = (undefined8 *)rbtree_insert_node(puVar17,local_res18);
        puVar7 = (undefined8 *)*puVar7;
      }
      *puVar22 = puVar7[5];
      pppppplVar9 = &local_f8;
      if ((longlong ******)local_e8 != (longlong ******)0x0) {
        pppppplVar8 = (longlong ******)local_e8;
        do {
          if (pppppplVar8[4] < (longlong *****)*puVar15) {
            pppppplVar8 = (longlong ******)*pppppplVar8;
          }
          else {
            pppppplVar9 = pppppplVar8;
            pppppplVar8 = (longlong ******)pppppplVar8[1];
          }
        } while (pppppplVar8 != (longlong ******)0x0);
      }
      if ((pppppplVar9 == &local_f8) || ((longlong *****)*puVar15 < pppppplVar9[4])) {
        if ((pppppplVar9 == (longlong ******)local_f8) || (pppppplVar9 == &local_f8)) {
          if ((local_d8 != 0) &&
             (ppppplVar10 = (longlong *****)*puVar15, pppppplVar9 = (longlong ******)local_f8,
             local_f8[4] < ppppplVar10)) {
LAB_180380b35:
            bVar24 = false;
            pppppplVar8 = pppppplVar9;
            goto LAB_180380b37;
          }
LAB_180380c80:
          pppppplVar8 = &local_f8;
          bVar24 = true;
          if ((longlong ******)local_e8 != (longlong ******)0x0) {
            pppppplVar9 = (longlong ******)local_e8;
            do {
              pppppplVar8 = pppppplVar9;
              bVar24 = (longlong *****)*puVar15 < pppppplVar8[4];
              if (bVar24) {
                pppppplVar9 = (longlong ******)pppppplVar8[1];
              }
              else {
                pppppplVar9 = (longlong ******)*pppppplVar8;
              }
            } while (pppppplVar9 != (longlong ******)0x0);
          }
          pppppplVar9 = pppppplVar8;
          if (bVar24) {
            if (pppppplVar8 != (longlong ******)local_f0) {
              pppppplVar9 = (longlong ******)FUN_180772390(pppppplVar8);
              goto LAB_180380cd5;
            }
            ppppplVar10 = (longlong *****)*puVar15;
          }
          else {
LAB_180380cd5:
            ppppplVar10 = (longlong *****)*puVar15;
            if (ppppplVar10 <= pppppplVar9[4]) goto LAB_180380b8d;
          }
LAB_180380ce2:
          if ((pppppplVar8 == &local_f8) || (ppppplVar10 < pppppplVar8[4])) goto LAB_180380b48;
          uVar11 = 1;
        }
        else {
          pppppplVar8 = (longlong ******)FUN_180772760();
          ppppplVar10 = (longlong *****)*puVar15;
          if ((ppppplVar10 <= pppppplVar9[4]) || (pppppplVar8[4] <= ppppplVar10))
          goto LAB_180380c80;
          if (*pppppplVar9 == (longlong *****)0x0) goto LAB_180380b35;
          bVar24 = true;
LAB_180380b37:
          if (pppppplVar8 == (longlong ******)0x0) goto LAB_180380c80;
          if (!bVar24) goto LAB_180380ce2;
LAB_180380b48:
          uVar11 = 0;
        }
        pppppplVar9 = (longlong ******)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(undefined1)local_d0);
        pppppplVar9[4] = (longlong *****)*puVar15;
        *(undefined4 *)(pppppplVar9 + 5) = 0;
        FUN_1807727b0(pppppplVar9,pppppplVar8,&local_f8,uVar11);
        local_d8 = local_d8 + 1;
      }
LAB_180380b8d:
      *(int *)(pppppplVar9 + 5) = iVar19;
      iVar19 = iVar19 + 1;
      puVar15 = puVar15 + 1;
      pfVar21 = local_res20;
      puVar22 = puVar22 + 1;
    } while (puVar15 != (ulonglong *)param_2[8]);
  }
  uVar16 = (ulonglong)(int)uVar1;
  local_b8 = FUN_1803896d0((longlong)(int)(uVar1 * uVar1));
  fVar25 = DAT_180b26e1c / *(float *)(param_1 + 0x3c0);
  local_res18[0] = 0;
  local_b0 = uVar1;
  if (0 < (int)uVar1) {
    lVar18 = uVar16 << 2;
    local_c0 = lVar18;
    local_c8 = (byte *)(local_b8 + 2);
    do {
      iVar20 = 0;
      pfVar14 = pfVar21;
      pbVar23 = local_c8;
      iVar19 = local_res18[0];
      if (0 < (int)uVar16) {
        do {
          ppppplVar10 = (longlong *****)0x0;
          *(short *)(pbVar23 + -2) = (short)(int)(*pfVar21 * fVar25);
          if ((param_2[4] != 0) && ((param_2[8] - param_2[7] & 0xfffffffffffffff8U) != 0)) {
            iVar6 = *(int *)((longlong)param_2 + 0xc);
            iVar12 = iVar6 * iVar20 + iVar19;
            iVar4 = iVar6 * iVar6 + -1;
            if (iVar12 < iVar6 * iVar6) {
              iVar4 = iVar12;
            }
            iVar6 = 0;
            if (-1 < iVar4) {
              iVar6 = iVar4;
            }
            ppppplVar10 = *(longlong ******)
                           (param_2[7] + (ulonglong)*(byte *)((longlong)iVar6 + param_2[4]) * 8);
          }
          bVar5 = 0;
          if (ppppplVar10 != (longlong *****)0x0) {
            pppppplVar8 = &local_f8;
            pppppplVar9 = (longlong ******)local_e8;
            while (pppppplVar9 != (longlong ******)0x0) {
              if (pppppplVar9[4] < ppppplVar10) {
                pppppplVar9 = (longlong ******)*pppppplVar9;
              }
              else {
                pppppplVar8 = pppppplVar9;
                pppppplVar9 = (longlong ******)pppppplVar9[1];
              }
            }
            if ((pppppplVar8 == &local_f8) || (ppppplVar10 < pppppplVar8[4])) {
              if ((pppppplVar8 == (longlong ******)local_f8) || (pppppplVar8 == &local_f8)) {
                if ((local_d8 != 0) && (local_f8[4] < ppppplVar10)) {
                  bVar24 = false;
                  pppppplVar9 = (longlong ******)local_f8;
                  goto LAB_180380db6;
                }
LAB_180380dda:
                bVar24 = true;
                pppppplVar9 = &local_f8;
                pppppplVar8 = (longlong ******)local_e8;
                while (pppppplVar8 != (longlong ******)0x0) {
                  bVar24 = ppppplVar10 < pppppplVar8[4];
                  pppppplVar9 = pppppplVar8;
                  if (bVar24) {
                    pppppplVar8 = (longlong ******)pppppplVar8[1];
                  }
                  else {
                    pppppplVar8 = (longlong ******)*pppppplVar8;
                  }
                }
                pppppplVar8 = pppppplVar9;
                if (bVar24) {
                  if (pppppplVar9 != (longlong ******)local_f0) {
                    pppppplVar8 = (longlong ******)FUN_180772390(pppppplVar9);
                    goto LAB_180380e23;
                  }
LAB_180380e29:
                  if ((pppppplVar9 == &local_f8) || (ppppplVar10 < pppppplVar9[4])) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = 1;
                  }
                  goto LAB_180380e44;
                }
LAB_180380e23:
                if (pppppplVar8[4] < ppppplVar10) goto LAB_180380e29;
              }
              else {
                pppppplVar9 = (longlong ******)FUN_180772760(pppppplVar8);
                if ((ppppplVar10 <= pppppplVar8[4]) || (pppppplVar9[4] <= ppppplVar10))
                goto LAB_180380dda;
                if (*pppppplVar8 == (longlong *****)0x0) {
                  bVar24 = false;
                  pppppplVar9 = pppppplVar8;
                }
                else {
                  bVar24 = true;
                }
LAB_180380db6:
                if (pppppplVar9 == (longlong ******)0x0) goto LAB_180380dda;
                if (((bVar24) || (pppppplVar9 == &local_f8)) ||
                   (uVar11 = 1, ppppplVar10 < pppppplVar9[4])) {
                  uVar11 = 0;
                }
LAB_180380e44:
                pppppplVar8 = (longlong ******)
                              crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(undefined1)local_d0);
                pppppplVar8[4] = ppppplVar10;
                *(undefined4 *)(pppppplVar8 + 5) = 0;
                FUN_1807727b0(pppppplVar8,pppppplVar9,&local_f8,uVar11);
                local_d8 = local_d8 + 1;
              }
              uVar16 = (ulonglong)uVar1;
              lVar18 = local_c0;
              iVar19 = local_res18[0];
            }
            bVar5 = (byte)*(undefined4 *)(pppppplVar8 + 5);
          }
          pbVar23[1] = bVar5;
          *pbVar23 = bVar5 | 0x80;
          iVar20 = iVar20 + 1;
          pfVar21 = (float *)((longlong)pfVar21 + lVar18);
          pfVar14 = local_res20;
          pbVar23 = pbVar23 + 4;
        } while (iVar20 < (int)uVar16);
      }
      local_res18[0] = iVar19 + 1;
      local_c8 = local_c8 + lVar18;
      pfVar21 = pfVar14 + 1;
      local_b0 = (uint)uVar16;
      local_res20 = pfVar21;
    } while (local_res18[0] < (int)local_b0);
  }
  lVar18 = local_b8;
  local_90 = 0;
  local_8c = 0;
  local_a8 = 1;
  local_a0 = 4;
  plVar2 = *(longlong **)(DAT_180d95e18 + 0x30);
  pcVar3 = *(code **)(*plVar2 + 0x60);
  local_ac = local_b0;
  local_98 = local_b8;
  uVar11 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x28) + 0x120))();
  uVar11 = (*pcVar3)(plVar2,&local_b0,uVar11);
  if (lVar18 != 0) {
    FUN_18074b280(lVar18);
  }
  if (*param_2 != 0) {
    FUN_18074b280();
  }
  *param_2 = 0;
  pppppplVar9 = (longlong ******)local_e8;
  while (pppppplVar9 != (longlong ******)0x0) {
    physx_callback_node_destroy_recursive(&local_f8,*pppppplVar9);
    pppppplVar8 = (longlong ******)pppppplVar9[1];
    FUN_18074b280(pppppplVar9);
    pppppplVar9 = pppppplVar8;
  }
  if (local_88 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  return uVar11;
}




/* FUN_180380fb0 @ 0x180380fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180380fb0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  longlong ****pppplVar4;
  longlong ****pppplVar5;
  longlong *plVar6;
  longlong ***ppplVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined1 auStack_148 [32];
  ulonglong *local_128;
  undefined1 *local_120;
  undefined1 local_118;
  undefined1 local_117 [7];
  longlong ***local_110;
  longlong ***local_108;
  longlong ***local_100;
  undefined8 local_f8;
  longlong local_f0;
  undefined4 local_e8;
  longlong local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 *local_b0;
  longlong lStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88 [2];
  undefined8 *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  ulonglong local_68;
  
  local_90 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x3c0);
  local_b0 = (undefined8 *)0x0;
  lStack_a8 = 0;
  iVar13 = 0;
  local_a0 = 0;
  local_98 = 3;
  local_e8 = 3;
  local_110 = (longlong ***)&local_110;
  local_108 = (longlong ***)&local_110;
  local_100 = (longlong ***)0x0;
  local_f8 = 0;
  local_f0 = 0;
  local_e0 = param_1;
  local_d8 = param_3;
  local_c8 = param_2;
  vector_resize_zero_8byte(&local_b0,*(longlong *)(param_2 + 0x40) - *(longlong *)(param_2 + 0x38) >> 3);
  iVar14 = 0;
  puVar10 = *(ulonglong **)(param_2 + 0x38);
  puVar12 = local_b0;
  if (puVar10 != *(ulonglong **)(param_2 + 0x40)) {
    do {
      puVar11 = (undefined8 *)(DAT_180d95e18 + 0x68);
      puVar9 = *(undefined8 **)(DAT_180d95e18 + 0x78);
      puVar3 = puVar11;
      if (puVar9 != (undefined8 *)0x0) {
        do {
          if ((ulonglong)puVar9[4] < *puVar10) {
            puVar9 = (undefined8 *)*puVar9;
          }
          else {
            puVar3 = puVar9;
            puVar9 = (undefined8 *)puVar9[1];
          }
        } while (puVar9 != (undefined8 *)0x0);
      }
      if ((puVar3 == puVar11) || (*puVar10 < (ulonglong)puVar3[4])) {
        local_128 = puVar10;
        puVar3 = (undefined8 *)rbtree_insert_node(puVar11,&local_c8);
        puVar3 = (undefined8 *)*puVar3;
      }
      *puVar12 = puVar3[5];
      pppplVar5 = &local_110;
      if ((longlong ****)local_100 != (longlong ****)0x0) {
        pppplVar4 = (longlong ****)local_100;
        do {
          if (pppplVar4[4] < (longlong ***)*puVar10) {
            pppplVar4 = (longlong ****)*pppplVar4;
          }
          else {
            pppplVar5 = pppplVar4;
            pppplVar4 = (longlong ****)pppplVar4[1];
          }
        } while (pppplVar4 != (longlong ****)0x0);
      }
      if ((pppplVar5 == &local_110) || ((longlong ***)*puVar10 < pppplVar5[4])) {
        if ((pppplVar5 == (longlong ****)local_110) || (pppplVar5 == &local_110)) {
          if ((local_f0 != 0) &&
             (ppplVar7 = (longlong ***)*puVar10, pppplVar5 = (longlong ****)local_110,
             local_110[4] < ppplVar7)) {
LAB_1803811b3:
            bVar15 = false;
            pppplVar4 = pppplVar5;
            goto LAB_1803811b5;
          }
LAB_180381299:
          pppplVar4 = &local_110;
          bVar15 = true;
          if ((longlong ****)local_100 != (longlong ****)0x0) {
            pppplVar5 = (longlong ****)local_100;
            do {
              pppplVar4 = pppplVar5;
              bVar15 = (longlong ***)*puVar10 < pppplVar4[4];
              if (bVar15) {
                pppplVar5 = (longlong ****)pppplVar4[1];
              }
              else {
                pppplVar5 = (longlong ****)*pppplVar4;
              }
            } while (pppplVar5 != (longlong ****)0x0);
          }
          pppplVar5 = pppplVar4;
          if (bVar15) {
            if (pppplVar4 != (longlong ****)local_108) {
              pppplVar5 = (longlong ****)FUN_180772390(pppplVar4);
              goto LAB_1803812e5;
            }
            ppplVar7 = (longlong ***)*puVar10;
          }
          else {
LAB_1803812e5:
            ppplVar7 = (longlong ***)*puVar10;
            if (ppplVar7 <= pppplVar5[4]) goto LAB_180381209;
          }
LAB_1803812f2:
          if ((pppplVar4 == &local_110) || (ppplVar7 < pppplVar4[4])) goto LAB_1803811c6;
          uVar8 = 1;
        }
        else {
          pppplVar4 = (longlong ****)FUN_180772760();
          ppplVar7 = (longlong ***)*puVar10;
          if ((ppplVar7 <= pppplVar5[4]) || (pppplVar4[4] <= ppplVar7)) goto LAB_180381299;
          if (*pppplVar5 == (longlong ***)0x0) goto LAB_1803811b3;
          bVar15 = true;
LAB_1803811b5:
          if (pppplVar4 == (longlong ****)0x0) goto LAB_180381299;
          if (!bVar15) goto LAB_1803812f2;
LAB_1803811c6:
          uVar8 = 0;
        }
        pppplVar5 = (longlong ****)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(undefined1)local_e8);
        pppplVar5[4] = (longlong ***)*puVar10;
        *(undefined4 *)(pppplVar5 + 5) = 0;
        FUN_1807727b0(pppplVar5,pppplVar4,&local_110,uVar8);
        local_f0 = local_f0 + 1;
      }
LAB_180381209:
      *(int *)(pppplVar5 + 5) = iVar13;
      iVar14 = iVar13 + 1;
      puVar10 = puVar10 + 1;
      param_3 = local_d8;
      puVar12 = puVar12 + 1;
      param_1 = local_e0;
      iVar13 = iVar14;
    } while (puVar10 != *(ulonglong **)(param_2 + 0x40));
  }
  puVar12 = local_b0;
  local_88[0] = 6;
  local_6c = 0;
  plVar6 = *(longlong **)(param_1 + 0x1a0);
  local_80 = param_3;
  local_78 = uVar2;
  local_74 = uVar1;
  local_70 = uVar1;
  if (iVar14 < 1) {
    local_e0 = *(longlong *)(DAT_180d95e18 + 0x58);
    local_117[0] = 0xb;
    local_120 = local_117;
    local_128 = (ulonglong *)CONCAT71(local_128._1_7_,1);
    plVar6 = (longlong *)(**(code **)(*plVar6 + 0xb8))(plVar6,local_88,&local_e0);
  }
  else {
    local_118 = 0xb;
    local_120 = &local_118;
    local_128 = (ulonglong *)CONCAT71(local_128._1_7_,1);
    plVar6 = (longlong *)
             (**(code **)(*plVar6 + 0xb8))
                       (plVar6,local_88,local_b0,lStack_a8 - (longlong)local_b0 >> 3);
  }
  plVar6[2] = 0;
  local_b4 = 0;
  local_c0 = 4;
  local_bc = 10;
  local_b8 = 0xffffffff;
  (**(code **)(*plVar6 + 0xa0))(plVar6,&local_c0);
  local_d8 = (undefined8 *)0x400000;
  local_d0 = 0;
  (**(code **)(*plVar6 + 0xb0))(plVar6,&local_d8);
  if (param_3 != (undefined8 *)0x0) {
    (**(code **)*param_3)(param_3);
  }
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  uVar8 = FUN_18038cf20(uVar8,plVar6);
  pppplVar5 = (longlong ****)local_100;
  while (pppplVar5 != (longlong ****)0x0) {
    physx_callback_node_destroy_recursive(&local_110,*pppplVar5);
    pppplVar4 = (longlong ****)pppplVar5[1];
    FUN_18074b280(pppplVar5);
    pppplVar5 = pppplVar4;
  }
  if (puVar12 != (undefined8 *)0x0) {
    FUN_18074b280(puVar12);
  }
  return uVar8;
}




/* physx_save_profile_data @ 0x180381460 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803825e3) */
/* WARNING: Removing unreachable block (ram,0x0001803824f0) */
/* WARNING: Removing unreachable block (ram,0x000180382690) */
/* WARNING: Removing unreachable block (ram,0x000180383266) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void physx_save_profile_data(longlong param_1)

{
  byte bVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  bool bVar4;
  longlong lVar5;
  ulonglong *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 ***pppuVar9;
  undefined8 *puVar10;
  short *psVar11;
  FILE *_File;
  char cVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  undefined8 *****pppppuVar19;
  undefined8 ****ppppuVar20;
  undefined8 *****pppppuVar21;
  longlong lVar22;
  undefined8 uVar23;
  char *pcVar24;
  undefined8 *puVar25;
  undefined8 *****pppppuVar26;
  uint uVar27;
  uint uVar28;
  undefined8 *****pppppuVar29;
  uint *puVar30;
  undefined1 *puVar31;
  char *pcVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  undefined8 *****pppppuVar35;
  longlong lVar36;
  undefined1 **ppuVar37;
  longlong lVar38;
  undefined1 auStack_10408 [32];
  undefined4 uStack_103e8;
  undefined **ppuStack_103d8;
  undefined1 *puStack_103d0;
  uint uStack_103c8;
  ulonglong uStack_103c0;
  uint uStack_103b8;
  char cStack_103b4;
  undefined1 auStack_103b3 [3];
  undefined ***pppuStack_103b0;
  undefined2 auStack_103a8 [4];
  undefined8 *puStack_103a0;
  undefined **ppuStack_10398;
  byte *pbStack_10390;
  int iStack_10388;
  undefined8 uStack_10380;
  undefined **ppuStack_10378;
  undefined1 *puStack_10370;
  undefined4 uStack_10368;
  ulonglong uStack_10360;
  undefined **ppuStack_10358;
  undefined1 *puStack_10350;
  int iStack_10348;
  undefined8 uStack_10340;
  undefined **ppuStack_10338;
  char *pcStack_10330;
  undefined4 uStack_10328;
  ulonglong uStack_10320;
  undefined1 auStack_10318 [8];
  undefined ***pppuStack_10310;
  undefined8 ***pppuStack_10308;
  undefined8 *puStack_10300;
  undefined8 *puStack_102f8;
  undefined8 *puStack_102f0;
  undefined4 uStack_102e8;
  undefined8 *puStack_102e0;
  undefined8 *puStack_102d8;
  undefined8 *puStack_102d0;
  undefined4 uStack_102c8;
  undefined8 *puStack_102c0;
  undefined8 *puStack_102b8;
  undefined8 *puStack_102b0;
  undefined4 uStack_102a8;
  undefined8 *puStack_102a0;
  undefined8 *puStack_10298;
  undefined8 *puStack_10290;
  undefined4 uStack_10288;
  undefined **ppuStack_10280;
  undefined1 *puStack_10278;
  undefined4 uStack_10270;
  ulonglong uStack_10268;
  undefined **ppuStack_10260;
  longlong lStack_10258;
  undefined4 uStack_10250;
  undefined8 uStack_10248;
  undefined8 ***pppuStack_10240;
  undefined **ppuStack_10238;
  longlong lStack_10230;
  undefined4 uStack_10228;
  undefined8 uStack_10220;
  undefined8 ***pppuStack_10218;
  undefined **ppuStack_10210;
  longlong lStack_10208;
  undefined4 uStack_10200;
  undefined8 uStack_101f8;
  undefined8 ***pppuStack_101f0;
  undefined **ppuStack_101e8;
  longlong lStack_101e0;
  undefined4 uStack_101d8;
  undefined8 uStack_101d0;
  undefined8 ***pppuStack_101c8;
  short *psStack_101c0;
  undefined1 uStack_101b8;
  undefined8 ****ppppuStack_101b0;
  undefined8 ****ppppuStack_101a8;
  undefined8 uStack_101a0;
  undefined8 uStack_10198;
  undefined8 uStack_10190;
  undefined4 uStack_10188;
  undefined8 ****ppppuStack_10180;
  undefined8 ****ppppuStack_10178;
  undefined8 uStack_10170;
  undefined8 uStack_10168;
  undefined8 uStack_10160;
  undefined4 uStack_10158;
  undefined8 ****ppppuStack_10150;
  undefined8 ****ppppuStack_10148;
  undefined8 uStack_10140;
  undefined8 uStack_10138;
  undefined8 uStack_10130;
  undefined4 uStack_10128;
  undefined8 ****ppppuStack_10120;
  undefined8 ****ppppuStack_10118;
  undefined8 uStack_10110;
  undefined8 uStack_10108;
  undefined8 uStack_10100;
  undefined4 uStack_100f8;
  undefined8 uStack_100f0;
  FILE *pFStack_100e8;
  undefined **ppuStack_100d8;
  longlong lStack_100d0;
  undefined4 uStack_100c0;
  undefined8 ***pppuStack_100b8;
  undefined8 uStack_100b0;
  undefined1 auStack_100a8 [16];
  int iStack_10098;
  undefined4 uStack_10094;
  undefined4 uStack_10090;
  undefined4 uStack_1008c;
  undefined4 uStack_10088;
  undefined8 uStack_10084;
  undefined4 uStack_1007c;
  longlong *plStack_10078;
  undefined1 uStack_10070;
  undefined2 uStack_1006f;
  undefined1 uStack_1006d;
  int iStack_10068;
  undefined4 uStack_10064;
  undefined4 uStack_10060;
  undefined4 uStack_1005c;
  undefined4 uStack_10058;
  undefined8 uStack_10054;
  undefined8 uStack_1004c;
  longlong *plStack_10040;
  longlong alStack_10038 [4096];
  undefined8 local_8038 [4096];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18038147c;
  uStack_100b0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_10408;
  uVar28 = 0;
  uStack_103b8 = 0;
  psStack_101c0 = (short *)(param_1 + 0x180);
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar13 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar13)) {
    psVar11 = psStack_101c0;
    cStack_103b4 = '\0';
    uStack_101b8 = 0;
    uVar27 = uVar28;
    while( true ) {
      while ((char)psVar11[1] != '\0') {
        if (10000 < (int)uVar27) {
          _Thrd_yield();
        }
        uVar27 = uVar27 + 1;
      }
      LOCK();
      *psStack_101c0 = *psStack_101c0 + 1;
      UNLOCK();
      uVar27 = uStack_103b8;
      if ((char)psVar11[1] == '\0') break;
      LOCK();
      *psStack_101c0 = *psStack_101c0 + -1;
      UNLOCK();
      uVar27 = uVar28;
    }
  }
  else {
    cStack_103b4 = '\x01';
    uStack_101b8 = 1;
    uVar27 = uVar28;
  }
  auStack_103a8[0] = 2;
  uStack_103e8 = 0;
  iVar13 = (**(code **)(**(longlong **)(param_1 + 400) + 0x98))
                     (*(longlong **)(param_1 + 400),auStack_103a8,alStack_10038,0x1000);
  uStack_100f8 = 3;
  ppppuStack_10120 = &ppppuStack_10120;
  ppppuStack_10118 = &ppppuStack_10120;
  uStack_10110 = 0;
  uStack_10108 = 0;
  uStack_10100 = 0;
  uStack_10128 = 3;
  ppppuStack_10150 = &ppppuStack_10150;
  ppppuStack_10148 = &ppppuStack_10150;
  uStack_10140 = 0;
  uStack_10138 = 0;
  uStack_10130 = 0;
  uStack_10158 = 3;
  ppppuStack_10180 = &ppppuStack_10180;
  ppppuStack_10178 = &ppppuStack_10180;
  uStack_10170 = 0;
  uStack_10168 = 0;
  uStack_10160 = 0;
  uStack_10188 = 3;
  ppppuStack_101b0 = &ppppuStack_101b0;
  ppppuStack_101a8 = &ppppuStack_101b0;
  uStack_101a0 = 0;
  uStack_10198 = 0;
  uStack_10190 = 0;
  pppuStack_103b0 = (undefined ***)(longlong)iVar13;
  if (0 < (longlong)pppuStack_103b0) {
    puStack_103a0 = (undefined8 *)0x0;
    do {
      puVar17 = (undefined1 *)0x0;
      pppuStack_10308 = (undefined8 ***)alStack_10038[(longlong)puStack_103a0];
      lVar36 = *(longlong *)
                (*(longlong *)(((longlong *)alStack_10038[(longlong)puStack_103a0])[2] + 8) + 0x10);
      iVar13 = 0;
      if (lVar36 == 0) {
        ppuStack_10280 = rglVarString::vftable;
        uStack_10268 = 0;
        puStack_10278 = (undefined1 *)0x0;
        uStack_10270 = 0;
        uVar27 = uVar27 | 2;
        ppuVar37 = &puStack_10278;
        puVar6 = &uStack_10268;
        iVar13 = 0;
        puVar17 = puStack_10350;
      }
      else {
        ppuStack_10358 = rglVarString::vftable;
        uStack_10340 = 0;
        puStack_10350 = (undefined1 *)0x0;
        iStack_10348 = 0;
        if (*(int *)(lVar36 + 0x2c0) == 0) {
LAB_1803817fb:
          if (*(longlong *)(lVar36 + 0x2b8) != 0) {
            iStack_10348 = 0;
            if (puVar17 != (undefined1 *)0x0) {
              *puVar17 = 0;
            }
            uStack_10340 = uStack_10340 & 0xffffffff;
          }
        }
        else {
          iVar14 = *(int *)(lVar36 + 0x2c0) + 1;
          if (iVar14 < 0x10) {
            iVar14 = 0x10;
          }
          puVar17 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
          *puVar17 = 0;
          puStack_10350 = puVar17;
          uVar15 = FUN_18074b310(puVar17);
          uStack_10340 = CONCAT44(uStack_10340._4_4_,uVar15);
          if (*(int *)(lVar36 + 0x2c0) == 0) goto LAB_1803817fb;
          memcpy(puVar17,*(void **)(lVar36 + 0x2b8),(ulonglong)(*(int *)(lVar36 + 0x2c0) + 1));
          iVar13 = *(int *)(lVar36 + 0x2c0);
          iStack_10348 = iVar13;
          uStack_10340 = CONCAT44(*(undefined4 *)(lVar36 + 0x2cc),(undefined4)uStack_10340);
        }
        uVar27 = uVar27 | 1;
        ppuVar37 = &puStack_10350;
        puVar6 = &uStack_10340;
      }
      puVar31 = puStack_10278;
      pppuStack_10310 = (undefined ***)((longlong)puVar6 + 4);
      ppuStack_10398 = rglVarString::vftable;
      uStack_10380 = 0;
      pbStack_10390 = (byte *)0x0;
      iStack_10388 = 0;
      uStack_103b8 = uVar27;
      if (iVar13 == 0) {
        if (*ppuVar37 != (undefined1 *)0x0) {
          iStack_10388 = 0;
          uStack_10380 = 0;
        }
      }
      else {
        uVar28 = iVar13 + 1;
        uVar16 = uVar28;
        if ((int)uVar28 < 0x10) {
          uVar16 = 0x10;
        }
        pbStack_10390 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
        *pbStack_10390 = 0;
        uVar15 = FUN_18074b310(pbStack_10390);
        uStack_10380 = CONCAT44(uStack_10380._4_4_,uVar15);
        memcpy(pbStack_10390,*ppuVar37,(ulonglong)uVar28);
        uStack_10380 = CONCAT44(*(undefined4 *)pppuStack_10310,(undefined4)uStack_10380);
        iStack_10388 = iVar13;
      }
      lVar38 = 0;
      if ((uVar27 & 2) != 0) {
        uVar27 = uVar27 & 0xfffffffd;
        ppuStack_10280 = rglVarString::vftable;
        uStack_103b8 = uVar27;
        if (puVar31 != (undefined1 *)0x0) {
          FUN_18074b280(puVar31);
        }
        puStack_10278 = (undefined1 *)0x0;
        uStack_10268 = uStack_10268 & 0xffffffff00000000;
        ppuStack_10280 = rglString_base::vftable;
      }
      if ((uVar27 & 1) != 0) {
        uVar27 = uVar27 & 0xfffffffe;
        ppuStack_10358 = rglVarString::vftable;
        uStack_103b8 = uVar27;
        if (puVar17 != (undefined1 *)0x0) {
          FUN_18074b280(puVar17);
        }
        puStack_10350 = (undefined1 *)0x0;
        uStack_10340 = uStack_10340 & 0xffffffff00000000;
        ppuStack_10358 = rglString_base::vftable;
      }
      lVar22 = lVar36;
      for (lVar5 = *(longlong *)(lVar36 + 0x170); lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x170))
      {
        lVar22 = lVar5;
      }
      puVar17 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar22 + 0x2b8) != (undefined1 *)0x0) {
        puVar17 = *(undefined1 **)(lVar22 + 0x2b8);
      }
      FUN_180723470(&ppuStack_10398,&DAT_180affb88,puVar17);
      if (*(longlong *)(lVar36 + 0x110) != 0) {
        puVar17 = *(undefined1 **)(*(longlong *)(lVar36 + 0x110) + 0x18);
        puVar31 = &DAT_180a6d643;
        if (puVar17 != (undefined1 *)0x0) {
          puVar31 = puVar17;
        }
        FUN_180723470(&ppuStack_10398,&DAT_180affb88,puVar31);
      }
      pppuVar9 = pppuStack_10308;
      pbVar18 = (byte *)(**(code **)((longlong)*pppuStack_10308 + 0x1a8))
                                  (pppuStack_10308,auStack_10318);
      bVar1 = *pbVar18;
      pbVar18 = (byte *)(**(code **)((longlong)*pppuVar9 + 0x60))(pppuVar9,auStack_103b3);
      if ((bVar1 & 1) == 0) {
        pppppuVar21 = &ppppuStack_10120;
        pppppuVar19 = &ppppuStack_10180;
      }
      else {
        pppppuVar21 = &ppppuStack_10150;
        pppppuVar19 = &ppppuStack_101b0;
      }
      if ((*pbVar18 & 8) != 0) {
        pppppuVar21 = pppppuVar19;
      }
      pppppuVar19 = (undefined8 *****)pppppuVar21[2];
      pppppuVar26 = pppppuVar21;
      if (pppppuVar19 == (undefined8 *****)0x0) {
LAB_180381b34:
        ppppuVar20 = (undefined8 ****)crash_write_dump(DAT_180d9d9a8,0x1c,4,3);
        *ppppuVar20 = (undefined8 ***)0x0;
        ppppuVar20[1] = (undefined8 ***)0x0;
        ppppuVar20[2] = (undefined8 ***)0x0;
        *(int *)(ppppuVar20 + 3) = 0;
        pppuStack_10308 = ppppuVar20;
        FUN_180722e70(&ppuStack_100d8,&ppuStack_10398);
        uStack_103b8 = uVar27 | 4;
        pppuStack_100b8 = ppppuVar20;
        FUN_180389d90(pppppuVar21,auStack_100a8);
        uVar27 = uVar27 & 0xfffffffb;
        pppuStack_10310 = &ppuStack_100d8;
        ppuStack_100d8 = rglVarString::vftable;
        uStack_103b8 = uVar27;
        if (lStack_100d0 != 0) {
          FUN_18074b280();
        }
        lStack_100d0 = 0;
        uStack_100c0 = 0;
        ppuStack_100d8 = rglString_base::vftable;
      }
      else {
        do {
          if (iStack_10388 == 0) {
            bVar4 = false;
            pppppuVar29 = (undefined8 *****)pppppuVar19[1];
          }
          else {
            if (*(int *)(pppppuVar19 + 6) == 0) {
              bVar4 = true;
            }
            else {
              pbVar18 = pbStack_10390;
              do {
                uVar28 = (uint)pbVar18[(longlong)pppppuVar19[5] - (longlong)pbStack_10390];
                iVar13 = *pbVar18 - uVar28;
                if (*pbVar18 != uVar28) break;
                pbVar18 = pbVar18 + 1;
              } while (uVar28 != 0);
              bVar4 = 0 < iVar13;
              if (iVar13 < 1) {
                pppppuVar29 = (undefined8 *****)pppppuVar19[1];
                goto LAB_180381ae8;
              }
            }
            pppppuVar29 = (undefined8 *****)*pppppuVar19;
          }
LAB_180381ae8:
          pppppuVar35 = pppppuVar19;
          if (bVar4) {
            pppppuVar35 = pppppuVar26;
          }
          pppppuVar26 = pppppuVar35;
          pppppuVar19 = pppppuVar29;
        } while (pppppuVar29 != (undefined8 *****)0x0);
        if (pppppuVar35 == pppppuVar21) goto LAB_180381b34;
        if (*(int *)(pppppuVar35 + 6) != 0) {
          if (iStack_10388 != 0) {
            ppppuVar20 = pppppuVar35[5];
            lVar36 = (longlong)pbStack_10390 - (longlong)ppppuVar20;
            do {
              bVar1 = *(byte *)ppppuVar20;
              uVar28 = (uint)*(byte *)((longlong)ppppuVar20 + lVar36);
              if (bVar1 != uVar28) break;
              ppppuVar20 = (undefined8 ****)((longlong)ppppuVar20 + 1);
            } while (uVar28 != 0);
            if ((int)(bVar1 - uVar28) < 1) goto LAB_180381b27;
          }
          goto LAB_180381b34;
        }
LAB_180381b27:
        ppppuVar20 = pppppuVar35[8];
        pppuStack_10308 = ppppuVar20;
      }
      *(int *)ppppuVar20 = *(int *)ppppuVar20 + 1;
      iVar13 = (**(code **)((longlong)*pppuVar9 + 0xb8))(pppuVar9,local_8038,0x1000,0);
      if (0 < iVar13) {
        do {
          plVar2 = (longlong *)local_8038[lVar38];
          iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2);
          if (iVar14 == 5) {
            uStack_10064 = _DAT_180aeffa0;
            uStack_10060 = _UNK_180aeffa4;
            uStack_1005c = _UNK_180aeffa8;
            uStack_10058 = _UNK_180aeffac;
            uStack_10054 = 0;
            uStack_1004c = 0x3f800000;
            plStack_10040 = (longlong *)0x0;
            iStack_10068 = iVar14;
            (**(code **)(*plVar2 + 0x78))(plVar2,&iStack_10068);
            iVar14 = (**(code **)(*plStack_10040 + 0x48))();
            *(int *)((longlong)ppppuVar20 + 4) = *(int *)((longlong)ppppuVar20 + 4) + iVar14;
          }
          else if (iVar14 == 4) {
            uStack_10094 = _DAT_180aeffa0;
            uStack_10090 = _UNK_180aeffa4;
            uStack_1008c = _UNK_180aeffa8;
            uStack_10088 = _UNK_180aeffac;
            uStack_10084 = 0;
            uStack_1007c = 0x3f800000;
            plStack_10078 = (longlong *)0x0;
            uStack_10070 = 1;
            uStack_1006f = 0;
            uStack_1006d = 0;
            iStack_10098 = iVar14;
            (**(code **)(*plVar2 + 0x70))(plVar2,&iStack_10098);
            iVar14 = (**(code **)(*plStack_10078 + 0x28))();
            *(int *)(ppppuVar20 + 1) = *(int *)(ppppuVar20 + 1) + iVar14;
          }
          else if (iVar14 == 0) {
            *(int *)(ppppuVar20 + 2) = *(int *)(ppppuVar20 + 2) + 1;
          }
          else if (iVar14 == 3) {
            *(int *)((longlong)ppppuVar20 + 0x14) = *(int *)((longlong)ppppuVar20 + 0x14) + 1;
          }
          else if (iVar14 == 2) {
            *(int *)(ppppuVar20 + 3) = *(int *)(ppppuVar20 + 3) + 1;
          }
          lVar38 = lVar38 + 1;
        } while (lVar38 < iVar13);
      }
      ppuStack_10398 = rglVarString::vftable;
      if (pbStack_10390 != (byte *)0x0) {
        FUN_18074b280();
      }
      pbStack_10390 = (byte *)0x0;
      uStack_10380 = uStack_10380 & 0xffffffff00000000;
      ppuStack_10398 = rglString_base::vftable;
      puStack_103a0 = (undefined8 *)((longlong)puStack_103a0 + 1);
    } while ((longlong)puStack_103a0 < (longlong)pppuStack_103b0);
  }
  lVar36 = 0;
  puStack_102a0 = (undefined8 *)0x0;
  puStack_10298 = (undefined8 *)0x0;
  puStack_10290 = (undefined8 *)0x0;
  uStack_10288 = 3;
  puStack_102c0 = (undefined8 *)0x0;
  puStack_102b8 = (undefined8 *)0x0;
  puStack_102b0 = (undefined8 *)0x0;
  uStack_102a8 = 3;
  puStack_102e0 = (undefined8 *)0x0;
  puStack_102d8 = (undefined8 *)0x0;
  puStack_102d0 = (undefined8 *)0x0;
  uStack_102c8 = 3;
  puStack_10300 = (undefined8 *)0x0;
  puStack_102f8 = (undefined8 *)0x0;
  puStack_102f0 = (undefined8 *)0x0;
  uStack_102e8 = 3;
  pppppuVar21 = (undefined8 *****)ppppuStack_10118;
  if ((undefined8 *****)ppppuStack_10118 != &ppppuStack_10120) {
    do {
      FUN_180722e70(&ppuStack_10260,pppppuVar21 + 4);
      pppuStack_10240 = pppppuVar21[8];
      uStack_103b8 = uVar27 | 8;
      if (puStack_10298 < puStack_10290) {
        puStack_103a0 = puStack_10298;
        *puStack_10298 = rglString_base::vftable;
        puStack_10298[1] = 0;
        *(undefined4 *)(puStack_10298 + 2) = 0;
        *puStack_10298 = rglVarString::vftable;
        puStack_10298[3] = 0;
        puStack_10298[1] = 0;
        *(undefined4 *)(puStack_10298 + 2) = 0;
        *(undefined4 *)(puStack_10298 + 2) = uStack_10250;
        puStack_10298[1] = lStack_10258;
        *(undefined4 *)((longlong)puStack_10298 + 0x1c) = uStack_10248._4_4_;
        *(undefined4 *)(puStack_10298 + 3) = (undefined4)uStack_10248;
        uStack_10250 = 0;
        lStack_10258 = 0;
        uStack_10248 = 0;
        puStack_10298[4] = pppuStack_10240;
        puStack_10298 = puStack_10298 + 5;
      }
      else {
        FUN_1803898a0(&puStack_102a0,&ppuStack_10260);
      }
      uVar27 = uVar27 & 0xfffffff7;
      pppuStack_103b0 = &ppuStack_10260;
      ppuStack_10260 = rglVarString::vftable;
      uStack_103b8 = uVar27;
      if (lStack_10258 != 0) {
        FUN_18074b280();
      }
      lStack_10258 = 0;
      uStack_10248 = uStack_10248 & 0xffffffff00000000;
      ppuStack_10260 = rglString_base::vftable;
      pppppuVar21 = (undefined8 *****)FUN_180772760(pppppuVar21);
    } while (pppppuVar21 != &ppppuStack_10120);
  }
  pppppuVar21 = (undefined8 *****)ppppuStack_10148;
  if ((undefined8 *****)ppppuStack_10148 != &ppppuStack_10150) {
    do {
      FUN_180722e70(&ppuStack_10238,pppppuVar21 + 4);
      pppuStack_10218 = pppppuVar21[8];
      uStack_103b8 = uVar27 | 0x10;
      if (puStack_102b8 < puStack_102b0) {
        puStack_103a0 = puStack_102b8;
        *puStack_102b8 = rglString_base::vftable;
        puStack_102b8[1] = 0;
        *(undefined4 *)(puStack_102b8 + 2) = 0;
        *puStack_102b8 = rglVarString::vftable;
        puStack_102b8[3] = 0;
        puStack_102b8[1] = 0;
        *(undefined4 *)(puStack_102b8 + 2) = 0;
        *(undefined4 *)(puStack_102b8 + 2) = uStack_10228;
        puStack_102b8[1] = lStack_10230;
        *(undefined4 *)((longlong)puStack_102b8 + 0x1c) = uStack_10220._4_4_;
        *(undefined4 *)(puStack_102b8 + 3) = (undefined4)uStack_10220;
        uStack_10228 = 0;
        lStack_10230 = 0;
        uStack_10220 = 0;
        puStack_102b8[4] = pppuStack_10218;
        puStack_102b8 = puStack_102b8 + 5;
      }
      else {
        FUN_1803898a0(&puStack_102c0,&ppuStack_10238);
      }
      uVar27 = uVar27 & 0xffffffef;
      pppuStack_103b0 = &ppuStack_10238;
      ppuStack_10238 = rglVarString::vftable;
      uStack_103b8 = uVar27;
      if (lStack_10230 != 0) {
        FUN_18074b280();
      }
      lStack_10230 = 0;
      uStack_10220 = uStack_10220 & 0xffffffff00000000;
      ppuStack_10238 = rglString_base::vftable;
      pppppuVar21 = (undefined8 *****)FUN_180772760(pppppuVar21);
    } while (pppppuVar21 != &ppppuStack_10150);
  }
  pppppuVar21 = (undefined8 *****)ppppuStack_10178;
  if ((undefined8 *****)ppppuStack_10178 != &ppppuStack_10180) {
    do {
      FUN_180722e70(&ppuStack_10210,pppppuVar21 + 4);
      pppuStack_101f0 = pppppuVar21[8];
      uStack_103b8 = uVar27 | 0x20;
      if (puStack_102d8 < puStack_102d0) {
        puStack_103a0 = puStack_102d8;
        *puStack_102d8 = rglString_base::vftable;
        puStack_102d8[1] = 0;
        *(undefined4 *)(puStack_102d8 + 2) = 0;
        *puStack_102d8 = rglVarString::vftable;
        puStack_102d8[3] = 0;
        puStack_102d8[1] = 0;
        *(undefined4 *)(puStack_102d8 + 2) = 0;
        *(undefined4 *)(puStack_102d8 + 2) = uStack_10200;
        puStack_102d8[1] = lStack_10208;
        *(undefined4 *)((longlong)puStack_102d8 + 0x1c) = uStack_101f8._4_4_;
        *(undefined4 *)(puStack_102d8 + 3) = (undefined4)uStack_101f8;
        uStack_10200 = 0;
        lStack_10208 = 0;
        uStack_101f8 = 0;
        puStack_102d8[4] = pppuStack_101f0;
        puStack_102d8 = puStack_102d8 + 5;
      }
      else {
        FUN_1803898a0(&puStack_102e0,&ppuStack_10210);
      }
      uVar27 = uVar27 & 0xffffffdf;
      pppuStack_103b0 = &ppuStack_10210;
      ppuStack_10210 = rglVarString::vftable;
      uStack_103b8 = uVar27;
      if (lStack_10208 != 0) {
        FUN_18074b280();
      }
      lStack_10208 = 0;
      uStack_101f8 = uStack_101f8 & 0xffffffff00000000;
      ppuStack_10210 = rglString_base::vftable;
      pppppuVar21 = (undefined8 *****)FUN_180772760(pppppuVar21);
    } while (pppppuVar21 != &ppppuStack_10180);
  }
  pppppuVar21 = (undefined8 *****)ppppuStack_101a8;
  if ((undefined8 *****)ppppuStack_101a8 != &ppppuStack_101b0) {
    do {
      FUN_180722e70(&ppuStack_101e8,pppppuVar21 + 4);
      pppuStack_101c8 = pppppuVar21[8];
      uStack_103b8 = uVar27 | 0x40;
      if (puStack_102f8 < puStack_102f0) {
        puStack_103a0 = puStack_102f8;
        *puStack_102f8 = rglString_base::vftable;
        puStack_102f8[1] = 0;
        *(undefined4 *)(puStack_102f8 + 2) = 0;
        *puStack_102f8 = rglVarString::vftable;
        puStack_102f8[3] = 0;
        puStack_102f8[1] = 0;
        *(undefined4 *)(puStack_102f8 + 2) = 0;
        *(undefined4 *)(puStack_102f8 + 2) = uStack_101d8;
        puStack_102f8[1] = lStack_101e0;
        *(undefined4 *)((longlong)puStack_102f8 + 0x1c) = uStack_101d0._4_4_;
        *(undefined4 *)(puStack_102f8 + 3) = (undefined4)uStack_101d0;
        uStack_101d8 = 0;
        lStack_101e0 = 0;
        uStack_101d0 = 0;
        puStack_102f8[4] = pppuStack_101c8;
        puStack_102f8 = puStack_102f8 + 5;
      }
      else {
        FUN_1803898a0(&puStack_10300,&ppuStack_101e8);
      }
      uVar27 = uVar27 & 0xffffffbf;
      pppuStack_103b0 = &ppuStack_101e8;
      ppuStack_101e8 = rglVarString::vftable;
      uStack_103b8 = uVar27;
      if (lStack_101e0 != 0) {
        FUN_18074b280();
      }
      lStack_101e0 = 0;
      uStack_101d0 = uStack_101d0 & 0xffffffff00000000;
      ppuStack_101e8 = rglString_base::vftable;
      pppppuVar21 = (undefined8 *****)FUN_180772760(pppppuVar21);
    } while (pppppuVar21 != &ppppuStack_101b0);
  }
  puVar10 = puStack_10298;
  puVar25 = puStack_102a0;
  if (puStack_102a0 != puStack_10298) {
    iVar13 = 0;
    lVar38 = ((longlong)puStack_10298 - (longlong)puStack_102a0) / 0x28;
    for (lVar22 = lVar38; lVar22 != 0; lVar22 = lVar22 >> 1) {
      iVar13 = iVar13 + 1;
    }
    FUN_18038a840(puStack_102a0,puStack_10298,(longlong)(iVar13 + -1) * 2,auStack_103b3[0]);
    if (lVar38 < 0x1d) {
      FUN_180389f90(puVar25,puVar10);
    }
    else {
      FUN_180389f90(puVar25,puVar25 + 0x8c);
      FUN_18038a190(puVar25 + 0x8c,puVar10);
    }
  }
  puVar10 = puStack_102b8;
  puVar25 = puStack_102c0;
  if (puStack_102c0 != puStack_102b8) {
    iVar13 = 0;
    lVar38 = ((longlong)puStack_102b8 - (longlong)puStack_102c0) / 0x28;
    for (lVar22 = lVar38; lVar22 != 0; lVar22 = lVar22 >> 1) {
      iVar13 = iVar13 + 1;
    }
    FUN_18038a840(puStack_102c0,puStack_102b8,(longlong)(iVar13 + -1) * 2,auStack_103b3[0]);
    if (lVar38 < 0x1d) {
      FUN_180389f90(puVar25,puVar10);
    }
    else {
      FUN_180389f90(puVar25,puVar25 + 0x8c);
      FUN_18038a190(puVar25 + 0x8c,puVar10);
    }
  }
  puVar10 = puStack_102d8;
  puVar25 = puStack_102e0;
  if (puStack_102e0 != puStack_102d8) {
    iVar13 = 0;
    lVar38 = ((longlong)puStack_102d8 - (longlong)puStack_102e0) / 0x28;
    for (lVar22 = lVar38; lVar22 != 0; lVar22 = lVar22 >> 1) {
      iVar13 = iVar13 + 1;
    }
    FUN_18038a840(puStack_102e0,puStack_102d8,(longlong)(iVar13 + -1) * 2,auStack_103b3[0]);
    if (lVar38 < 0x1d) {
      FUN_180389f90(puVar25,puVar10);
    }
    else {
      FUN_180389f90(puVar25,puVar25 + 0x8c);
      FUN_18038a190(puVar25 + 0x8c,puVar10);
    }
  }
  puVar10 = puStack_102f8;
  puVar25 = puStack_10300;
  if (puStack_10300 != puStack_102f8) {
    iVar13 = 0;
    lVar38 = ((longlong)puStack_102f8 - (longlong)puStack_10300) / 0x28;
    for (lVar22 = lVar38; lVar22 != 0; lVar22 = lVar22 >> 1) {
      iVar13 = iVar13 + 1;
    }
    FUN_18038a840(puStack_10300,puStack_102f8,(longlong)(iVar13 + -1) * 2,auStack_103b3[0]);
    if (lVar38 < 0x1d) {
      FUN_180389f90(puVar25,puVar10);
    }
    else {
      FUN_180389f90(puVar25,puVar25 + 0x8c);
      FUN_18038a190(puVar25 + 0x8c,puVar10);
    }
  }
  ppuStack_103d8 = rglVarString::vftable;
  uStack_103c0 = 0;
  puStack_103d0 = (undefined1 *)0x0;
  uStack_103c8 = 0;
  iVar13 = 0;
  puStack_103d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *puStack_103d0 = 0;
  uVar8 = s_Simulated_Dynamics__180affb70._12_4_;
  uVar7 = s_Simulated_Dynamics__180affb70._8_4_;
  uVar15 = s_Simulated_Dynamics__180affb70._4_4_;
  uVar33 = (ulonglong)puStack_103d0 & 0xffffffffffc00000;
  if (uVar33 == 0) {
    uStack_103c0 = uStack_103c0 & 0xffffffff00000000;
  }
  else {
    lVar38 = uVar33 + 0x80 + ((longlong)puStack_103d0 - uVar33 >> 0x10) * 0x50;
    puVar30 = (uint *)(lVar38 - (ulonglong)*(uint *)(lVar38 + 4));
    if ((*(byte *)((longlong)puVar30 + 0xe) & 2) == 0) {
      uVar28 = puVar30[7];
      if (0x3ffffff < uVar28) {
        uVar28 = *puVar30 << 0x10;
      }
      uStack_103c0 = CONCAT44(uStack_103c0._4_4_,uVar28);
    }
    else {
      uVar28 = puVar30[7];
      if (uVar28 < 0x4000000) {
        uVar34 = (ulonglong)uVar28;
      }
      else {
        uVar34 = (ulonglong)*puVar30 << 0x10;
      }
      if (0x3ffffff < uVar28) {
        uVar28 = *puVar30 << 0x10;
      }
      uStack_103c0 = CONCAT44(uStack_103c0._4_4_,
                              uVar28 - (int)(((longlong)puStack_103d0 -
                                             (((longlong)((longlong)puVar30 + (-0x80 - uVar33)) /
                                              0x50) * 0x10000 + uVar33)) % uVar34));
    }
  }
  uVar33 = (ulonglong)uStack_103c8;
  pcVar24 = puStack_103d0 + uVar33;
  *(undefined4 *)pcVar24 = s_Simulated_Dynamics__180affb70._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(puStack_103d0 + uVar33 + 0x10) = s_Simulated_Dynamics__180affb70._16_4_;
  puStack_103d0[uVar33 + 0x14] = s_Simulated_Dynamics__180affb70[0x14];
  uStack_103c8 = 0x14;
  lVar38 = (longlong)puStack_10298 - (longlong)puStack_102a0 >> 0x3f;
  lVar22 = ((longlong)puStack_10298 - (longlong)puStack_102a0) / 0x28 + lVar38;
  uVar33 = 0;
  if (lVar22 != lVar38) {
    puVar25 = puStack_102a0 + 4;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + *(int *)*puVar25;
      uVar28 = (int)uVar33 + 1;
      uVar33 = (ulonglong)uVar28;
      puVar25 = puVar25 + 5;
    } while ((ulonglong)(longlong)(int)uVar28 < (ulonglong)(lVar22 - lVar38));
  }
  if (puStack_103d0 == (undefined1 *)0x0) {
    uStack_103c8 = 0x14;
    puStack_103d0 =
         (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x29,CONCAT71((int7)(uVar33 >> 8),0x13));
    *puStack_103d0 = 0;
  }
  else {
    if (0x28 < (uint)uStack_103c0) goto LAB_1803826bb;
    uStack_103e8 = CONCAT31(uStack_103e8._1_3_,0x13);
    uStack_103c8 = 0x14;
    puStack_103d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puStack_103d0,0x29,0x10);
  }
  uVar15 = FUN_18074b310(puStack_103d0);
  uStack_103c0 = CONCAT44(uStack_103c0._4_4_,uVar15);
LAB_1803826bb:
  uVar8 = s_____________________180affb58._12_4_;
  uVar7 = s_____________________180affb58._8_4_;
  uVar15 = s_____________________180affb58._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
  pcVar24[0x14] = s_____________________180affb58[0x14];
  uStack_103c8 = 0x28;
  FUN_180723470(&ppuStack_103d8,"Total Actor Count: %d\n",iVar13);
  uVar28 = uStack_103c8 + 0x14;
  FUN_180722b50(&ppuStack_103d8,uVar28);
  uVar8 = s_____________________180affb58._12_4_;
  uVar7 = s_____________________180affb58._8_4_;
  uVar15 = s_____________________180affb58._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
  pcVar24[0x14] = s_____________________180affb58[0x14];
  iVar13 = 0;
  lVar38 = (longlong)puStack_10298 - (longlong)puStack_102a0 >> 0x3f;
  lVar22 = lVar36;
  uStack_103c8 = uVar28;
  if (((longlong)puStack_10298 - (longlong)puStack_102a0) / 0x28 + lVar38 != lVar38) {
    do {
      puVar3 = *(undefined4 **)((longlong)puStack_102a0 + lVar22 + 0x20);
      puVar17 = *(undefined1 **)((longlong)puStack_102a0 + lVar22 + 8);
      puVar31 = &DAT_180a6d643;
      if (puVar17 != (undefined1 *)0x0) {
        puVar31 = puVar17;
      }
      FUN_180723470(&ppuStack_103d8,"Name: %s\n",puVar31);
      FUN_180723470(&ppuStack_103d8,"Count: %d\n",*puVar3);
      FUN_180723470(&ppuStack_103d8,"Triangle: %d\n",puVar3[1]);
      FUN_180723470(&ppuStack_103d8,"Convex Triangle: %d\n",puVar3[2]);
      FUN_180723470(&ppuStack_103d8,"Box: %d\n",puVar3[5]);
      FUN_180723470(&ppuStack_103d8,"Sphere: %d\n",puVar3[4]);
      FUN_180723470(&ppuStack_103d8,"Capsule: %d\n",puVar3[6]);
      uVar28 = uStack_103c8 + 0x14;
      FUN_180722b50(&ppuStack_103d8,uVar28);
      uVar8 = s_____________________180affb58._12_4_;
      uVar7 = s_____________________180affb58._8_4_;
      uVar15 = s_____________________180affb58._4_4_;
      pcVar24 = puStack_103d0 + uStack_103c8;
      *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
      *(undefined4 *)(pcVar24 + 4) = uVar15;
      *(undefined4 *)(pcVar24 + 8) = uVar7;
      *(undefined4 *)(pcVar24 + 0xc) = uVar8;
      *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
      pcVar24[0x14] = s_____________________180affb58[0x14];
      iVar13 = iVar13 + 1;
      lVar22 = lVar22 + 0x28;
      uStack_103c8 = uVar28;
    } while ((ulonglong)(longlong)iVar13 <
             (ulonglong)(((longlong)puStack_10298 - (longlong)puStack_102a0) / 0x28));
  }
  uStack_103c8 = uVar28;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x15);
  uVar8 = s_____________________180affbd8._12_4_;
  uVar7 = s_____________________180affbd8._8_4_;
  uVar15 = s_____________________180affbd8._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affbd8._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affbd8._16_4_;
  *(undefined2 *)(pcVar24 + 0x14) = s_____________________180affbd8._20_2_;
  uStack_103c8 = uVar28 + 0x15;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x2b);
  uVar8 = s_Simulated_Kinematics__180affc68._12_4_;
  uVar7 = s_Simulated_Kinematics__180affc68._8_4_;
  uVar15 = s_Simulated_Kinematics__180affc68._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_Simulated_Kinematics__180affc68._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_Simulated_Kinematics__180affc68._16_4_;
  *(undefined2 *)(pcVar24 + 0x14) = s_Simulated_Kinematics__180affc68._20_2_;
  pcVar24[0x16] = s_Simulated_Kinematics__180affc68[0x16];
  iVar13 = 0;
  lVar38 = (longlong)puStack_102b8 - (longlong)puStack_102c0 >> 0x3f;
  lVar22 = ((longlong)puStack_102b8 - (longlong)puStack_102c0) / 0x28 + lVar38;
  iVar14 = 0;
  if (lVar22 != lVar38) {
    puVar25 = puStack_102c0 + 4;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + *(int *)*puVar25;
      iVar14 = iVar14 + 1;
      puVar25 = puVar25 + 5;
    } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar22 - lVar38));
  }
  uStack_103c8 = uVar28 + 0x2b;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x3f);
  uVar8 = s_____________________180affb58._12_4_;
  uVar7 = s_____________________180affb58._8_4_;
  uVar15 = s_____________________180affb58._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
  pcVar24[0x14] = s_____________________180affb58[0x14];
  uStack_103c8 = uVar28 + 0x3f;
  FUN_180723470(&ppuStack_103d8,"Total Actor Count: %d\n",iVar13);
  uVar28 = uStack_103c8 + 0x14;
  FUN_180722b50(&ppuStack_103d8,uVar28);
  uVar8 = s_____________________180affb58._12_4_;
  uVar7 = s_____________________180affb58._8_4_;
  uVar15 = s_____________________180affb58._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
  pcVar24[0x14] = s_____________________180affb58[0x14];
  iVar13 = 0;
  lVar38 = (longlong)puStack_102b8 - (longlong)puStack_102c0 >> 0x3f;
  lVar22 = lVar36;
  uStack_103c8 = uVar28;
  if (((longlong)puStack_102b8 - (longlong)puStack_102c0) / 0x28 + lVar38 != lVar38) {
    do {
      puVar3 = *(undefined4 **)(lVar22 + 0x20 + (longlong)puStack_102c0);
      puVar17 = *(undefined1 **)(lVar22 + 8 + (longlong)puStack_102c0);
      puVar31 = &DAT_180a6d643;
      if (puVar17 != (undefined1 *)0x0) {
        puVar31 = puVar17;
      }
      FUN_180723470(&ppuStack_103d8,"Name: %s\n",puVar31);
      FUN_180723470(&ppuStack_103d8,"Count: %d\n",*puVar3);
      FUN_180723470(&ppuStack_103d8,"Triangle: %d\n",puVar3[1]);
      FUN_180723470(&ppuStack_103d8,"Convex Triangle: %d\n",puVar3[2]);
      FUN_180723470(&ppuStack_103d8,"Box: %d\n",puVar3[5]);
      FUN_180723470(&ppuStack_103d8,"Sphere: %d\n",puVar3[4]);
      FUN_180723470(&ppuStack_103d8,"Capsule: %d\n",puVar3[6]);
      uVar28 = uStack_103c8 + 0x14;
      FUN_180722b50(&ppuStack_103d8,uVar28);
      uVar8 = s_____________________180affb58._12_4_;
      uVar7 = s_____________________180affb58._8_4_;
      uVar15 = s_____________________180affb58._4_4_;
      pcVar24 = puStack_103d0 + uStack_103c8;
      *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
      *(undefined4 *)(pcVar24 + 4) = uVar15;
      *(undefined4 *)(pcVar24 + 8) = uVar7;
      *(undefined4 *)(pcVar24 + 0xc) = uVar8;
      *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
      pcVar24[0x14] = s_____________________180affb58[0x14];
      iVar13 = iVar13 + 1;
      lVar22 = lVar22 + 0x28;
      uStack_103c8 = uVar28;
    } while ((ulonglong)(longlong)iVar13 <
             (ulonglong)(((longlong)puStack_102b8 - (longlong)puStack_102c0) / 0x28));
  }
  uStack_103c8 = uVar28;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x15);
  uVar8 = s_____________________180affbd8._12_4_;
  uVar7 = s_____________________180affbd8._8_4_;
  uVar15 = s_____________________180affbd8._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affbd8._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affbd8._16_4_;
  *(undefined2 *)(pcVar24 + 0x14) = s_____________________180affbd8._20_2_;
  uStack_103c8 = uVar28 + 0x15;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x28);
  uVar8 = s_Ray_Cast_Dynamics__180affc50._12_4_;
  uVar7 = s_Ray_Cast_Dynamics__180affc50._8_4_;
  uVar15 = s_Ray_Cast_Dynamics__180affc50._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_Ray_Cast_Dynamics__180affc50._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_Ray_Cast_Dynamics__180affc50._16_4_;
  iVar13 = 0;
  lVar38 = (longlong)puStack_102d8 - (longlong)puStack_102e0 >> 0x3f;
  lVar22 = ((longlong)puStack_102d8 - (longlong)puStack_102e0) / 0x28 + lVar38;
  iVar14 = 0;
  if (lVar22 != lVar38) {
    puVar25 = puStack_102e0 + 4;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + *(int *)*puVar25;
      iVar14 = iVar14 + 1;
      puVar25 = puVar25 + 5;
    } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar22 - lVar38));
  }
  uStack_103c8 = uVar28 + 0x28;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x3c);
  uVar8 = s_____________________180affb58._12_4_;
  uVar7 = s_____________________180affb58._8_4_;
  uVar15 = s_____________________180affb58._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
  pcVar24[0x14] = s_____________________180affb58[0x14];
  uStack_103c8 = uVar28 + 0x3c;
  FUN_180723470(&ppuStack_103d8,"Total Actor Count: %d\n",iVar13);
  uVar28 = uStack_103c8 + 0x14;
  FUN_180722b50(&ppuStack_103d8,uVar28);
  uVar8 = s_____________________180affb58._12_4_;
  uVar7 = s_____________________180affb58._8_4_;
  uVar15 = s_____________________180affb58._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
  pcVar24[0x14] = s_____________________180affb58[0x14];
  iVar13 = 0;
  lVar38 = (longlong)puStack_102d8 - (longlong)puStack_102e0 >> 0x3f;
  lVar22 = lVar36;
  uStack_103c8 = uVar28;
  if (((longlong)puStack_102d8 - (longlong)puStack_102e0) / 0x28 + lVar38 != lVar38) {
    do {
      puVar3 = *(undefined4 **)(lVar22 + 0x20 + (longlong)puStack_102e0);
      puVar17 = *(undefined1 **)(lVar22 + 8 + (longlong)puStack_102e0);
      puVar31 = &DAT_180a6d643;
      if (puVar17 != (undefined1 *)0x0) {
        puVar31 = puVar17;
      }
      FUN_180723470(&ppuStack_103d8,"Name: %s\n",puVar31);
      FUN_180723470(&ppuStack_103d8,"Count: %d\n",*puVar3);
      FUN_180723470(&ppuStack_103d8,"Triangle: %d\n",puVar3[1]);
      FUN_180723470(&ppuStack_103d8,"Convex Triangle: %d\n",puVar3[2]);
      FUN_180723470(&ppuStack_103d8,"Box: %d\n",puVar3[5]);
      FUN_180723470(&ppuStack_103d8,"Sphere: %d\n",puVar3[4]);
      FUN_180723470(&ppuStack_103d8,"Capsule: %d\n",puVar3[6]);
      uVar28 = uStack_103c8 + 0x14;
      FUN_180722b50(&ppuStack_103d8,uVar28);
      uVar8 = s_____________________180affb58._12_4_;
      uVar7 = s_____________________180affb58._8_4_;
      uVar15 = s_____________________180affb58._4_4_;
      pcVar24 = puStack_103d0 + uStack_103c8;
      *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
      *(undefined4 *)(pcVar24 + 4) = uVar15;
      *(undefined4 *)(pcVar24 + 8) = uVar7;
      *(undefined4 *)(pcVar24 + 0xc) = uVar8;
      *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
      pcVar24[0x14] = s_____________________180affb58[0x14];
      iVar13 = iVar13 + 1;
      lVar22 = lVar22 + 0x28;
      uStack_103c8 = uVar28;
    } while ((ulonglong)(longlong)iVar13 <
             (ulonglong)(((longlong)puStack_102d8 - (longlong)puStack_102e0) / 0x28));
  }
  uStack_103c8 = uVar28;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x15);
  uVar8 = s_____________________180affbd8._12_4_;
  uVar7 = s_____________________180affbd8._8_4_;
  uVar15 = s_____________________180affbd8._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affbd8._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affbd8._16_4_;
  *(undefined2 *)(pcVar24 + 0x14) = s_____________________180affbd8._20_2_;
  uStack_103c8 = uVar28 + 0x15;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x2a);
  uVar8 = s_Ray_Cast_Kinematics__180affc38._12_4_;
  uVar7 = s_Ray_Cast_Kinematics__180affc38._8_4_;
  uVar15 = s_Ray_Cast_Kinematics__180affc38._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_Ray_Cast_Kinematics__180affc38._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_Ray_Cast_Kinematics__180affc38._16_4_;
  *(undefined2 *)(pcVar24 + 0x14) = s_Ray_Cast_Kinematics__180affc38._20_2_;
  iVar13 = 0;
  lVar38 = (longlong)puStack_102f8 - (longlong)puStack_10300 >> 0x3f;
  lVar22 = ((longlong)puStack_102f8 - (longlong)puStack_10300) / 0x28 + lVar38;
  iVar14 = 0;
  if (lVar22 != lVar38) {
    puVar25 = puStack_10300 + 4;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + *(int *)*puVar25;
      iVar14 = iVar14 + 1;
      puVar25 = puVar25 + 5;
    } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar22 - lVar38));
  }
  uStack_103c8 = uVar28 + 0x2a;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x3e);
  uVar8 = s_____________________180affb58._12_4_;
  uVar7 = s_____________________180affb58._8_4_;
  uVar15 = s_____________________180affb58._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
  pcVar24[0x14] = s_____________________180affb58[0x14];
  uStack_103c8 = uVar28 + 0x3e;
  FUN_180723470(&ppuStack_103d8,"Total Actor Count: %d\n",iVar13);
  uVar28 = uStack_103c8 + 0x14;
  FUN_180722b50(&ppuStack_103d8,uVar28);
  uVar8 = s_____________________180affb58._12_4_;
  uVar7 = s_____________________180affb58._8_4_;
  uVar15 = s_____________________180affb58._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
  pcVar24[0x14] = s_____________________180affb58[0x14];
  iVar13 = 0;
  lVar38 = (longlong)puStack_102f8 - (longlong)puStack_10300 >> 0x3f;
  uStack_103c8 = uVar28;
  if (((longlong)puStack_102f8 - (longlong)puStack_10300) / 0x28 + lVar38 != lVar38) {
    do {
      puVar3 = *(undefined4 **)(lVar36 + 0x20 + (longlong)puStack_10300);
      puVar17 = *(undefined1 **)(lVar36 + 8 + (longlong)puStack_10300);
      puVar31 = &DAT_180a6d643;
      if (puVar17 != (undefined1 *)0x0) {
        puVar31 = puVar17;
      }
      FUN_180723470(&ppuStack_103d8,"Name: %s\n",puVar31);
      FUN_180723470(&ppuStack_103d8,"Count: %d\n",*puVar3);
      FUN_180723470(&ppuStack_103d8,"Triangle: %d\n",puVar3[1]);
      FUN_180723470(&ppuStack_103d8,"Convex Triangle: %d\n",puVar3[2]);
      FUN_180723470(&ppuStack_103d8,"Box: %d\n",puVar3[5]);
      FUN_180723470(&ppuStack_103d8,"Sphere: %d\n",puVar3[4]);
      FUN_180723470(&ppuStack_103d8,"Capsule: %d\n",puVar3[6]);
      uVar28 = uStack_103c8 + 0x14;
      FUN_180722b50(&ppuStack_103d8,uVar28);
      uVar8 = s_____________________180affb58._12_4_;
      uVar7 = s_____________________180affb58._8_4_;
      uVar15 = s_____________________180affb58._4_4_;
      pcVar24 = puStack_103d0 + uStack_103c8;
      *(undefined4 *)pcVar24 = s_____________________180affb58._0_4_;
      *(undefined4 *)(pcVar24 + 4) = uVar15;
      *(undefined4 *)(pcVar24 + 8) = uVar7;
      *(undefined4 *)(pcVar24 + 0xc) = uVar8;
      *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affb58._16_4_;
      pcVar24[0x14] = s_____________________180affb58[0x14];
      iVar13 = iVar13 + 1;
      lVar36 = lVar36 + 0x28;
      uStack_103c8 = uVar28;
    } while ((ulonglong)(longlong)iVar13 <
             (ulonglong)(((longlong)puStack_102f8 - (longlong)puStack_10300) / 0x28));
  }
  uStack_103c8 = uVar28;
  FUN_180722b50(&ppuStack_103d8,uVar28 + 0x15);
  uVar8 = s_____________________180affbd8._12_4_;
  uVar7 = s_____________________180affbd8._8_4_;
  uVar15 = s_____________________180affbd8._4_4_;
  pcVar24 = puStack_103d0 + uStack_103c8;
  *(undefined4 *)pcVar24 = s_____________________180affbd8._0_4_;
  *(undefined4 *)(pcVar24 + 4) = uVar15;
  *(undefined4 *)(pcVar24 + 8) = uVar7;
  *(undefined4 *)(pcVar24 + 0xc) = uVar8;
  *(undefined4 *)(pcVar24 + 0x10) = s_____________________180affbd8._16_4_;
  *(undefined2 *)(pcVar24 + 0x14) = s_____________________180affbd8._20_2_;
  ppuStack_10338 = rglVarString::vftable;
  uStack_10320 = 0;
  pcStack_10330 = (char *)0x0;
  uStack_10328 = 0;
  uStack_103c8 = uVar28 + 0x15;
  FUN_180722b50(&ppuStack_10338,0x12);
  pcVar24 = pcStack_10330;
  uVar8 = s_physx_profile_data_180affc20._12_4_;
  uVar7 = s_physx_profile_data_180affc20._8_4_;
  uVar15 = s_physx_profile_data_180affc20._4_4_;
  *(undefined4 *)pcStack_10330 = s_physx_profile_data_180affc20._0_4_;
  *(undefined4 *)(pcStack_10330 + 4) = uVar15;
  *(undefined4 *)(pcStack_10330 + 8) = uVar7;
  *(undefined4 *)(pcStack_10330 + 0xc) = uVar8;
  *(undefined2 *)(pcStack_10330 + 0x10) = s_physx_profile_data_180affc20._16_2_;
  pcStack_10330[0x12] = s_physx_profile_data_180affc20[0x12];
  uStack_10328 = 0x12;
  iVar13 = 0;
  ppuStack_10378 = rglVarString::vftable;
  uStack_10360 = 0;
  puStack_10370 = (undefined1 *)0x0;
  uStack_10368 = 0;
  pcVar32 = "";
  if (pcStack_10330 != (char *)0x0) {
    pcVar32 = pcStack_10330;
  }
  FUN_180723470(&ppuStack_10378,"%s_%d.txt",pcVar32,0);
  cVar12 = FUN_18071fdd0(&ppuStack_10378);
  if (cVar12 != '\0') {
    uVar23 = rgl_string_base_c_str(&ppuStack_10338);
    do {
      iVar13 = iVar13 + 1;
      (*(code *)ppuStack_10378[2])(&ppuStack_10378,&DAT_180a6d643);
      FUN_180723470(&ppuStack_10378,"%s_%d.txt",uVar23,iVar13);
      cVar12 = FUN_18071fdd0(&ppuStack_10378);
    } while (cVar12 != '\0');
  }
  uStack_100f0 = 0;
  pFStack_100e8 = (FILE *)0x0;
  puVar17 = &DAT_180a6d643;
  if (puStack_10370 != (undefined1 *)0x0) {
    puVar17 = puStack_10370;
  }
  FUN_180729d70(&uStack_100f0,puVar17,&DAT_180ade3ac);
  _File = pFStack_100e8;
  puVar17 = &DAT_180a6d643;
  if (puStack_103d0 != (undefined1 *)0x0) {
    puVar17 = puStack_103d0;
  }
  fwrite(puVar17,(longlong)(int)uStack_103c8,1,pFStack_100e8);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    pFStack_100e8 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    pcVar24 = pcStack_10330;
  }
  puVar17 = &DAT_180a6d643;
  if (puStack_10370 != (undefined1 *)0x0) {
    puVar17 = puStack_10370;
  }
  log_message_default(DAT_180d91db0,"Physx profile data saved to: %s\n",puVar17);
  ppuStack_10378 = rglVarString::vftable;
  if (puStack_10370 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puStack_10370 = (undefined1 *)0x0;
  uStack_10360 = uStack_10360 & 0xffffffff00000000;
  ppuStack_10378 = rglString_base::vftable;
  ppuStack_10338 = rglVarString::vftable;
  if (pcVar24 != (char *)0x0) {
    FUN_18074b280(pcVar24);
  }
  pcStack_10330 = (char *)0x0;
  uStack_10320 = uStack_10320 & 0xffffffff00000000;
  ppuStack_10338 = rglString_base::vftable;
  ppuStack_103d8 = rglVarString::vftable;
  if (puStack_103d0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puStack_103d0 = (undefined1 *)0x0;
  uStack_103c0 = uStack_103c0 & 0xffffffff00000000;
  ppuStack_103d8 = rglString_base::vftable;
  FUN_180389750(&puStack_10300);
  FUN_180389750(&puStack_102e0);
  FUN_180389750(&puStack_102c0);
  FUN_180389750(&puStack_102a0);
  FUN_1803897f0(&ppppuStack_101b0,uStack_101a0);
  FUN_1803897f0(&ppppuStack_10180,uStack_10170);
  FUN_1803897f0(&ppppuStack_10150,uStack_10140);
  FUN_1803897f0(&ppppuStack_10120,uStack_10110);
  if (cStack_103b4 == '\0') {
    LOCK();
    *psStack_101c0 = *psStack_101c0 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_1803833a0 @ 0x1803833a0 */

undefined8 FUN_1803833a0(undefined8 param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  int *local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  int *local_10;
  
  local_68 = *(longlong *)(param_3 + 0x20);
  local_60 = local_68 + 4;
  piVar1 = (int *)(local_68 + 0x14);
  local_58 = local_68 + 8;
  local_50 = local_68 + 0x10;
  local_48 = local_68 + 0x18;
  local_38 = *(longlong *)(param_2 + 0x20);
  local_30 = local_38 + 4;
  piVar2 = (int *)(local_38 + 0x14);
  local_28 = local_38 + 8;
  local_20 = local_38 + 0x10;
  local_18 = local_38 + 0x18;
  local_40 = piVar1;
  local_10 = piVar2;
  cVar3 = FUN_18038a740(local_38,&local_68,&local_38);
  if (cVar3 == '\0') {
    cVar3 = FUN_18038a740();
    if ((cVar3 != '\0') || (*piVar2 <= *piVar1)) {
      return 0;
    }
  }
  return 1;
}




/* FUN_180383460 @ 0x180383460 */

void FUN_180383460(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1803897f0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180383490 @ 0x180383490 */

void FUN_180383490(void)

{
  FUN_180389750();
  return;
}




/* FUN_1803834b0 @ 0x1803834b0 */

void FUN_1803834b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1803897f0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1803834e0 @ 0x1803834e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1803834e0(longlong param_1,int param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined1 auStack_1a8 [32];
  ulonglong *local_188;
  undefined1 *local_180;
  undefined1 local_178;
  undefined1 local_177;
  undefined1 local_176;
  undefined1 local_175;
  ulonglong local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined2 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined8 *puStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined2 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  longlong local_d8;
  char local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined1 local_98 [8];
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_a8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  physx_write_lock_acquire(&local_d8,param_1 + 0x180);
  (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0xe8))
            (*(longlong **)(param_1 + 0x1a0),DAT_180b26c6c,DAT_180b26c6c,DAT_180b26a2c);
  local_50 = _DAT_180b27cc0;
  uStack_48 = _UNK_180b27cc8;
  local_40 = _DAT_180b27cc0;
  uStack_38 = _UNK_180b27cc8;
  local_30 = 0;
  local_60 = 0;
  local_5c = 1;
  local_58 = 2;
  local_f0 = 0;
  local_e8 = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  local_130 = 0;
  uStack_10c = uStack_144;
  local_f8 = 0;
  _local_118 = CONCAT44(uStack_14c,3);
  _local_128 = CONCAT44(uStack_15c,0xc);
  puStack_120 = &local_50;
  _local_100 = CONCAT44(uStack_134,1);
  local_110 = 0xc;
  puStack_108 = &local_60;
  plVar5 = *(longlong **)(DAT_180d95e18 + 0x30);
  pcVar1 = *(code **)(*plVar5 + 0x28);
  uVar3 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x28) + 0x120))();
  local_68 = (*pcVar1)(plVar5,&local_128,uVar3,0);
  local_177 = 0;
  local_c8 = _DAT_180aeffa0;
  uStack_c0 = _UNK_180aeffa8;
  local_b8 = 0;
  local_b0 = 0x3f800000;
  local_90 = 5;
  local_8c = _DAT_180aeffa0;
  uStack_84 = _UNK_180aeffa8;
  local_7c = 0;
  local_74 = 0x3f800000;
  if ((param_2 < 0) || (*(int *)(DAT_180d95e88 + 0x40) <= param_2)) {
    local_170 = *(ulonglong *)(DAT_180d95e88 + 0x28);
  }
  else {
    local_170 = (longlong)param_2 * 0x68 + *(longlong *)(DAT_180d95e88 + 0x38);
  }
  puVar6 = (undefined8 *)(DAT_180d95e18 + 0x68);
  puVar4 = puVar6;
  puVar2 = *(undefined8 **)(DAT_180d95e18 + 0x78);
  while (puVar2 != (undefined8 *)0x0) {
    if ((ulonglong)puVar2[4] < local_170) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar4 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar4 == puVar6) || (local_170 < (ulonglong)puVar4[4])) {
    local_188 = &local_170;
    local_a0 = puVar4;
    puVar4 = (undefined8 *)rbtree_insert_node(puVar6,local_98);
    puVar4 = (undefined8 *)*puVar4;
  }
  local_168 = puVar4[5];
  local_176 = 10;
  local_175 = 0xb;
  local_178 = 0xb;
  local_180 = &local_178;
  local_188 = (ulonglong *)((ulonglong)local_188 & 0xffffffffffffff00);
  plVar5 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0xb8))
                     (*(longlong **)(param_1 + 0x1a0),&local_90,&local_168,1);
  (**(code **)(*plVar5 + 0x120))(plVar5,1);
  if (local_d0 == '\0') {
    *(undefined4 *)(local_d8 + 4) = 0;
    *(undefined1 *)(local_d8 + 2) = 0;
  }
  return plVar5;
}




/* FUN_1803837a0 @ 0x1803837a0 */

void FUN_1803837a0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,char *param_6)

{
  float fVar1;
  longlong *plVar2;
  float *pfVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  float fVar7;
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
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_74;
  float local_6c;
  float local_68;
  float local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  float local_50;
  float local_4c;
  longlong local_48;
  char local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  physx_write_lock_acquire(&local_48,param_1 + 0x180);
  FUN_1807377b0(&local_f8,param_4);
  local_b8 = local_f4;
  local_b4 = local_f0;
  local_b0 = local_ec;
  local_ac = local_f8;
  local_a0 = *(undefined4 *)(param_4 + 0x38);
  local_a4 = *(undefined4 *)(param_4 + 0x34);
  local_a8 = *(undefined4 *)(param_4 + 0x30);
  FUN_1807377b0(&local_e8);
  local_d8 = local_e4;
  local_d4 = local_e0;
  local_d0 = local_dc;
  local_cc = local_e8;
  local_c0 = *(undefined4 *)(param_5 + 0x38);
  local_c4 = *(undefined4 *)(param_5 + 0x34);
  local_c8 = *(undefined4 *)(param_5 + 0x30);
  plVar2 = (longlong *)
           FUN_1807c3c20(*(undefined8 *)(param_1 + 0x1a0),*(undefined8 *)(param_2 + 0x40),&local_b8,
                         *(undefined8 *)(param_3 + 0x40),&local_d8);
  uVar6 = 2;
  if (*param_6 == '\0') {
    uVar5 = 2;
  }
  else {
    uVar5 = *param_6 == '\x01';
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2,0,uVar5);
  if (param_6[1] == '\0') {
    uVar5 = 2;
  }
  else {
    uVar5 = param_6[1] == '\x01';
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2,1,uVar5);
  if (param_6[2] == '\0') {
    uVar5 = 2;
  }
  else {
    uVar5 = param_6[2] == '\x01';
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2,2,uVar5);
  if (param_6[8] == '\0') {
    uVar5 = 2;
  }
  else {
    uVar5 = param_6[8] == '\x01';
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2,3,uVar5);
  if (param_6[0x14] == '\0') {
    uVar5 = 2;
  }
  else {
    uVar5 = param_6[0x14] == '\x01';
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2,4,uVar5);
  if (param_6[0x15] != '\0') {
    uVar6 = param_6[0x15] == '\x01';
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2,5,uVar6);
  local_4c = *(float *)(param_6 + 4);
  if (*(float *)(param_6 + 4) <= DAT_180b26924) {
    local_4c = DAT_180b26924;
  }
  pfVar3 = (float *)(**(code **)(**(longlong **)(param_1 + 0x1a0) + 0x20))();
  local_60 = 0;
  uStack_58 = 0;
  local_50 = *pfVar3 * DAT_180b26924;
  (**(code **)(*plVar2 + 0x110))(plVar2,&local_60);
  fVar1 = DAT_180b26a2c;
  local_80 = *(float *)(param_6 + 0x1c);
  local_84 = *(float *)(param_6 + 0x18);
  local_98 = 0;
  local_90 = 0;
  fVar7 = local_80;
  if (local_84 <= local_80) {
    fVar7 = local_84;
  }
  local_88 = fVar7 * DAT_180b26c64;
  if (DAT_180b26a2c <= fVar7 * DAT_180b26c64) {
    local_88 = DAT_180b26a2c;
  }
  local_94 = 0x3f000000;
  (**(code **)(*plVar2 + 0x140))(plVar2,&local_98);
  local_68 = *(float *)(param_6 + 0x10);
  local_64 = *(float *)(param_6 + 0xc);
  local_7c = 0;
  local_74 = 0;
  local_6c = (local_68 - local_64) * DAT_180b26c64;
  if (fVar1 <= local_6c) {
    local_6c = fVar1;
  }
  local_78 = 0x3f000000;
  (**(code **)(*plVar2 + 0x130))(plVar2,&local_7c);
  (**(code **)(*plVar2 + 400))(plVar2,fVar1);
  (**(code **)(*plVar2 + 0x78))(plVar2,6,1);
  (**(code **)(*plVar2 + 0x78))(plVar2,8);
  puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
  *puVar4 = rglPhysics_engine_constraint::vftable;
  *puVar4 = rglPhysX_physics_engine_constraint::vftable;
  puVar4[1] = plVar2;
  if (local_40 == '\0') {
    *(undefined4 *)(local_48 + 4) = 0;
    *(undefined1 *)(local_48 + 2) = 0;
  }
  return;
}




/* FUN_180383b70 @ 0x180383b70 */

void FUN_180383b70(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,float param_6,float param_7)

{
  longlong *plVar1;
  undefined8 *puVar2;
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
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  float local_38;
  float local_34;
  float local_30;
  longlong local_28;
  char local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  physx_write_lock_acquire(&local_28,param_1 + 0x180);
  FUN_1807377b0(&local_a8,param_4);
  local_68 = local_a4;
  local_64 = local_a0;
  local_60 = local_9c;
  local_5c = local_a8;
  local_50 = *(undefined4 *)(param_4 + 0x38);
  local_54 = *(undefined4 *)(param_4 + 0x34);
  local_58 = *(undefined4 *)(param_4 + 0x30);
  FUN_1807377b0(&local_98);
  local_88 = local_94;
  local_84 = local_90;
  local_80 = local_8c;
  local_7c = local_98;
  local_70 = *(undefined4 *)(param_5 + 0x38);
  local_74 = *(undefined4 *)(param_5 + 0x34);
  local_78 = *(undefined4 *)(param_5 + 0x30);
  plVar1 = (longlong *)
           FUN_1807cb1c0(*(undefined8 *)(param_1 + 0x1a0),*(undefined8 *)(param_2 + 0x40),&local_68,
                         *(undefined8 *)(param_3 + 0x40),&local_88);
  local_48 = 0;
  local_40 = 0;
  local_34 = param_7;
  local_30 = param_6;
  local_38 = (param_7 - param_6) * DAT_180b26c64;
  if (DAT_180b26a2c <= local_38) {
    local_38 = DAT_180b26a2c;
  }
  local_44 = DAT_180b26c6c;
  (**(code **)(*plVar1 + 0xf8))(plVar1,&local_48);
  (**(code **)(*plVar1 + 0x140))(plVar1,1,1);
  (**(code **)(*plVar1 + 0x78))(plVar1,8);
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
  *puVar2 = rglPhysics_engine_constraint::vftable;
  *puVar2 = rglPhysX_physics_engine_constraint::vftable;
  puVar2[1] = plVar1;
  if (local_20 == '\0') {
    *(undefined4 *)(local_28 + 4) = 0;
    *(undefined1 *)(local_28 + 2) = 0;
  }
  return;
}




/* FUN_180383d70 @ 0x180383d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180383d70(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,undefined4 param_6,float param_7)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  longlong local_128;
  char local_120;
  undefined8 local_118;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 local_f8 [48];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 local_b8 [48];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_78 [96];
  
  local_118 = 0xfffffffffffffffe;
  physx_write_lock_acquire(&local_128,param_1 + 0x180);
  local_108 = _DAT_180b28730;
  uStack_104 = _UNK_180b28734;
  uStack_100 = _UNK_180b28738;
  uStack_fc = _UNK_180b2873c;
  FUN_180741cc0(local_78,param_4 + 0x30,param_5 + 0x30,&local_108);
  FUN_1801f09c0(param_4,local_f8,local_78);
  FUN_1801f09c0(param_5,local_b8,local_78);
  FUN_1807377b0(&local_188,local_f8);
  local_148 = local_184;
  local_144 = local_180;
  local_140 = local_17c;
  local_13c = local_188;
  local_138 = local_c8;
  local_134 = local_c4;
  local_130 = local_c0;
  FUN_1807377b0(&local_178,local_b8);
  local_168 = local_174;
  local_164 = local_170;
  local_160 = local_16c;
  local_15c = local_178;
  local_158 = local_88;
  local_154 = local_84;
  local_150 = local_80;
  plVar1 = (longlong *)
           physx_distance_joint_data_alloc(*(undefined8 *)(param_1 + 0x1a0),*(undefined8 *)(param_2 + 0x40),&local_148
                         ,*(undefined8 *)(param_3 + 0x40),&local_168);
  (**(code **)(*plVar1 + 0x78))(plVar1,8,1);
  if (param_7 < 0.0) {
    (**(code **)(*plVar1 + 0x148))(plVar1,2,0);
  }
  else {
    (**(code **)(*plVar1 + 0x148))(plVar1,2,1);
    (**(code **)(*plVar1 + 0x100))(plVar1,param_7);
  }
  if (param_7 < 0.0) {
    (**(code **)(*plVar1 + 0x148))(plVar1,4,0);
  }
  else {
    (**(code **)(*plVar1 + 0x148))(plVar1,4,1);
    (**(code **)(*plVar1 + 0xf0))(plVar1,param_6);
  }
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
  *puVar2 = rglPhysics_engine_constraint::vftable;
  *puVar2 = rglPhysX_physics_engine_constraint::vftable;
  puVar2[1] = plVar1;
  if (local_120 == '\0') {
    *(undefined4 *)(local_128 + 4) = 0;
    *(undefined1 *)(local_128 + 2) = 0;
  }
  return;
}




/* FUN_180383ff0 @ 0x180383ff0 */

void FUN_180383ff0(longlong param_1,longlong param_2)

{
  longlong *_Src;
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *_Dst;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  bool bVar11;
  
  if (*(longlong *)(param_1 + 400) != 0) {
    bVar3 = false;
    uVar9 = 0;
    if ((*(char *)(param_1 + 0x18c) == '\0') ||
       (iVar4 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar4)) {
      bVar2 = false;
      iVar4 = _Thrd_id();
      uVar8 = uVar9;
      if (*(int *)(param_1 + 0x184) == iVar4) {
        bVar3 = true;
      }
      else {
        do {
          while (*(char *)(param_1 + 0x182) != '\0') {
            if (10000 < (int)uVar8) {
              _Thrd_yield();
            }
            uVar8 = (ulonglong)((int)uVar8 + 1);
          }
          LOCK();
          bVar11 = *(char *)(param_1 + 0x182) == '\0';
          if (bVar11) {
            *(char *)(param_1 + 0x182) = '\x01';
          }
          UNLOCK();
          uVar8 = uVar9;
        } while (!bVar11);
        while (*(short *)(param_1 + 0x180) != 0) {
          if (10000 < (int)uVar8) {
            _Thrd_yield();
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
        }
        uVar5 = _Thrd_id();
        *(undefined4 *)(param_1 + 0x184) = uVar5;
      }
    }
    else {
      bVar2 = true;
      bVar3 = false;
    }
    if (*(longlong *)(param_1 + 0xa8) != 0) {
      (**(code **)(param_1 + 0xb0))(param_2);
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    plVar6 = *(longlong **)(param_1 + 0x220);
    _Dst = *(longlong **)(param_1 + 0x218);
    if (_Dst != plVar6) {
      do {
        if (*_Dst == *(longlong *)(param_2 + 0x40)) break;
        _Dst = _Dst + 1;
      } while (_Dst != plVar6);
      if (_Dst != plVar6) {
        _Src = _Dst + 1;
        if (_Src < plVar6) {
          memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
          plVar6 = *(longlong **)(param_1 + 0x220);
        }
        *(longlong **)(param_1 + 0x220) = plVar6 + -1;
      }
    }
    puVar1 = *(undefined8 **)(param_2 + 0x40);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 400) + 0x68))(*(longlong **)(param_1 + 400),puVar1,1);
      (**(code **)*puVar1)(puVar1);
    }
    lVar7 = *(longlong *)(param_2 + 0x48);
    uVar8 = uVar9;
    if (*(longlong *)(param_2 + 0x50) - lVar7 >> 3 != 0) {
      do {
        lVar7 = (**(code **)(**(longlong **)(lVar7 + uVar9) + 0x88))();
        if (lVar7 != 0) {
          (**(code **)(**(longlong **)(param_2 + 0x68) + 0xa8))
                    (*(longlong **)(param_2 + 0x68),
                     *(undefined8 *)(uVar9 + *(longlong *)(param_2 + 0x48)),1);
          puVar1 = *(undefined8 **)(uVar9 + *(longlong *)(param_2 + 0x48));
          if (puVar1 != (undefined8 *)0x0) {
            (**(code **)*puVar1)();
            *(undefined8 *)(uVar9 + *(longlong *)(param_2 + 0x48)) = 0;
          }
        }
        uVar10 = (int)uVar8 + 1;
        uVar9 = uVar9 + 8;
        lVar7 = *(longlong *)(param_2 + 0x48);
        uVar8 = (ulonglong)uVar10;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)(*(longlong *)(param_2 + 0x50) - lVar7 >> 3));
    }
    *(longlong *)(param_2 + 0x50) = lVar7;
    if ((!bVar2) && (!bVar3)) {
      *(undefined4 *)(param_1 + 0x184) = 0;
      *(undefined1 *)(param_1 + 0x182) = 0;
    }
  }
  return;
}




/* FUN_180384230 @ 0x180384230 */

void FUN_180384230(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    lVar1 = __RTCastToVoid(param_2);
    (**(code **)*param_2)(param_2,0);
    if (lVar1 != 0) {
      FUN_18074b280(lVar1);
    }
  }
  return;
}




/* FUN_180384270 @ 0x180384270 */

void FUN_180384270(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong local_50;
  char local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  physx_write_lock_acquire(&local_50,param_1 + 0x180,param_3,param_4,0xfffffffffffffffe);
  uVar4 = DAT_180b26e1c;
  iVar1 = *(int *)(DAT_180d91d18 + 0x1358);
  if (iVar1 - 7U < 2) {
    bVar2 = true;
  }
  else {
    bVar3 = false;
    bVar2 = false;
    if (iVar1 != 9) {
      bVar2 = false;
      goto LAB_1803842d0;
    }
  }
  bVar3 = bVar2;
  bVar2 = true;
LAB_1803842d0:
  uVar8 = DAT_180b26e1c;
  if (!bVar2) {
    uVar8 = 0;
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x220))(*(longlong **)(param_1 + 400),0xc,uVar8);
  uVar8 = DAT_180b26a14;
  uVar7 = DAT_180b26a14;
  if (!bVar3) {
    uVar7 = 0;
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x220))(*(longlong **)(param_1 + 400),3,uVar7);
  uVar7 = uVar8;
  if (!bVar3) {
    uVar7 = 0;
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x220))(*(longlong **)(param_1 + 400),2,uVar7);
  uVar7 = uVar4;
  if (iVar1 != 9) {
    uVar7 = 0;
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x220))(*(longlong **)(param_1 + 400),6,uVar7);
  uVar7 = uVar4;
  if (iVar1 != 9) {
    uVar7 = 0;
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x220))(*(longlong **)(param_1 + 400),9,uVar7);
  if (iVar1 != 9) {
    uVar8 = 0;
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x220))(*(longlong **)(param_1 + 400),0x14,uVar8);
  uVar8 = DAT_180b26ad8;
  if (iVar1 != 9) {
    uVar8 = 0;
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x220))(*(longlong **)(param_1 + 400),0x15,uVar8);
  plVar6 = *(longlong **)(param_1 + 400);
  lVar5 = *plVar6;
  uVar8 = 0;
  if (bVar2) {
    (**(code **)(lVar5 + 0x220))(plVar6,0x16,0);
    local_2c = *(float *)(param_1 + 0x208) + DAT_180b272bc;
    local_30 = *(float *)(param_1 + 0x204) + DAT_180b272bc;
    local_34 = *(float *)(param_1 + 0x200) + DAT_180b272bc;
    local_38 = *(float *)(param_1 + 0x208) - DAT_180b272bc;
    local_3c = *(float *)(param_1 + 0x204) - DAT_180b272bc;
    local_40 = *(float *)(param_1 + 0x200) - DAT_180b272bc;
    (**(code **)(**(longlong **)(param_1 + 400) + 0x230))(*(longlong **)(param_1 + 400),&local_40);
    plVar6 = *(longlong **)(param_1 + 400);
    lVar5 = *plVar6;
    uVar8 = uVar4;
  }
  (**(code **)(lVar5 + 0x220))(plVar6,0,uVar8);
  if (local_48 == '\0') {
    *(undefined4 *)(local_50 + 4) = 0;
    *(undefined1 *)(local_50 + 2) = 0;
  }
  return;
}




/* physx_dump_rigid_counts @ 0x1803844c0 */

void physx_dump_rigid_counts(undefined8 ****param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *****pppppuVar7;
  undefined8 ****ppppuVar8;
  byte *pbVar9;
  undefined8 ***pppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  longlong lVar15;
  undefined8 *****pppppuVar16;
  undefined8 *****pppppuVar17;
  longlong lVar18;
  uint uVar19;
  undefined8 ****local_res8;
  undefined8 ****local_res10;
  undefined8 ****local_res18;
  undefined8 ****local_c0;
  undefined8 ****local_b8;
  undefined8 ****local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 ***local_90;
  undefined8 ***local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  longlong local_68;
  undefined8 ****ppppuStack_60;
  undefined8 ****local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar12 = 0;
  local_res8 = param_1;
  FUN_180131640("Kinematic Rigid Count: %d",(longlong)param_1[0x29] - (longlong)param_1[0x28] >> 3);
  cVar4 = imgui_selectable("Kinematic Rigids");
  if (cVar4 != '\0') {
    local_98 = 3;
    local_c0 = &local_c0;
    local_b8 = &local_c0;
    local_b0 = (undefined8 *****)0x0;
    local_a8 = 0;
    local_a0 = 0;
    pppuVar10 = param_1[0x28];
    uVar11 = uVar12;
    uVar13 = uVar12;
    if ((longlong)param_1[0x29] - (longlong)pppuVar10 >> 3 != 0) {
      do {
        lVar15 = *(longlong *)(*(longlong *)(uVar11 + (longlong)pppuVar10) + 0x10);
        pppppuVar7 = &local_c0;
        if ((undefined8 *****)local_b0 != (undefined8 *****)0x0) {
          pppppuVar16 = (undefined8 *****)local_b0;
          do {
            if (*(int *)(lVar15 + 0x2c0) == 0) {
              bVar3 = false;
              pppppuVar17 = (undefined8 *****)pppppuVar16[1];
            }
            else {
              if (*(int *)(pppppuVar16 + 6) == 0) {
                bVar3 = true;
              }
              else {
                pbVar9 = *(byte **)(lVar15 + 0x2b8);
                lVar18 = (longlong)pppppuVar16[5] - (longlong)pbVar9;
                do {
                  uVar19 = (uint)pbVar9[lVar18];
                  iVar5 = *pbVar9 - uVar19;
                  if (*pbVar9 != uVar19) break;
                  pbVar9 = pbVar9 + 1;
                } while (uVar19 != 0);
                bVar3 = 0 < iVar5;
                if (iVar5 < 1) {
                  pppppuVar17 = (undefined8 *****)pppppuVar16[1];
                  goto LAB_18038460c;
                }
              }
              pppppuVar17 = (undefined8 *****)*pppppuVar16;
            }
LAB_18038460c:
            if (bVar3) {
              pppppuVar16 = pppppuVar7;
            }
            pppppuVar7 = pppppuVar16;
            pppppuVar16 = pppppuVar17;
          } while (pppppuVar17 != (undefined8 *****)0x0);
        }
        if (pppppuVar7 == &local_c0) {
LAB_18038465a:
          puVar6 = (undefined8 *)tree_map_insert_by_string(&local_c0,&local_res10);
          pppppuVar7 = (undefined8 *****)*puVar6;
        }
        else if (*(int *)(pppppuVar7 + 6) != 0) {
          if (*(int *)(lVar15 + 0x2c0) != 0) {
            ppppuVar8 = pppppuVar7[5];
            lVar15 = *(longlong *)(lVar15 + 0x2b8) - (longlong)ppppuVar8;
            do {
              bVar1 = *(byte *)ppppuVar8;
              uVar19 = (uint)*(byte *)((longlong)ppppuVar8 + lVar15);
              if (bVar1 != uVar19) break;
              ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
            } while (uVar19 != 0);
            if ((int)(bVar1 - uVar19) < 1) goto LAB_180384672;
          }
          goto LAB_18038465a;
        }
LAB_180384672:
        *(int *)(pppppuVar7 + 8) = *(int *)(pppppuVar7 + 8) + 1;
        uVar19 = (int)uVar13 + 1;
        pppuVar10 = param_1[0x28];
        uVar11 = uVar11 + 8;
        uVar13 = (ulonglong)uVar19;
      } while ((ulonglong)(longlong)(int)uVar19 <
               (ulonglong)((longlong)param_1[0x29] - (longlong)pppuVar10 >> 3));
    }
    local_68 = 0;
    ppppuStack_60 = (undefined8 *****)0x0;
    local_58 = (undefined8 *****)0x0;
    local_50 = 3;
    pppppuVar7 = (undefined8 *****)local_b8;
    if ((undefined8 *****)local_b8 != &local_c0) {
      do {
        FUN_180722e70(&local_90,pppppuVar7 + 4);
        local_70 = *(undefined4 *)(pppppuVar7 + 8);
        if (ppppuStack_60 < local_58) {
          local_res18 = ppppuStack_60;
          *ppppuStack_60 = (undefined8 ***)rglString_base::vftable;
          ppppuStack_60[1] = (undefined8 ****)0x0;
          *(undefined4 *)(ppppuStack_60 + 2) = 0;
          *ppppuStack_60 = (undefined8 ***)rglVarString::vftable;
          ppppuStack_60[3] = (undefined8 ****)0x0;
          ppppuStack_60[1] = (undefined8 ****)0x0;
          *(undefined4 *)(ppppuStack_60 + 2) = 0;
          *(undefined4 *)(ppppuStack_60 + 2) = local_80;
          ppppuStack_60[1] = local_88;
          *(undefined4 *)((longlong)ppppuStack_60 + 0x1c) = local_78._4_4_;
          *(undefined4 *)(ppppuStack_60 + 3) = (undefined4)local_78;
          local_80 = 0;
          local_88 = (undefined8 ****)0x0;
          local_78 = 0;
          *(undefined4 *)(ppppuStack_60 + 4) = local_70;
          ppppuStack_60 = ppppuStack_60 + 5;
        }
        else {
          var_string_vector_push_back(&local_68,&local_90);
        }
        local_res10 = &local_90;
        local_90 = (undefined8 ***)rglVarString::vftable;
        if ((undefined8 ****)local_88 != (undefined8 ****)0x0) {
          FUN_18074b280();
        }
        local_88 = (undefined8 ****)0x0;
        local_78 = local_78 & 0xffffffff00000000;
        local_90 = (undefined8 ***)rglString_base::vftable;
        pppppuVar7 = (undefined8 *****)FUN_180772760(pppppuVar7);
      } while (pppppuVar7 != &local_c0);
    }
    FUN_180389ab0(local_68,ppppuStack_60,0);
    uVar11 = uVar12;
    uVar13 = uVar12;
    if (((longlong)ppppuStack_60 - local_68) / 0x28 != 0) {
      do {
        puVar2 = *(undefined1 **)(uVar11 + 8 + local_68);
        puVar14 = &DAT_180a6d643;
        if (puVar2 != (undefined1 *)0x0) {
          puVar14 = puVar2;
        }
        FUN_180131640("%d: %s",*(undefined4 *)(uVar11 + 0x20 + local_68),puVar14);
        uVar19 = (int)uVar13 + 1;
        uVar11 = uVar11 + 0x28;
        uVar13 = (ulonglong)uVar19;
      } while ((ulonglong)(longlong)(int)uVar19 <
               (ulonglong)(((longlong)ppppuStack_60 - local_68) / 0x28));
    }
    imgui_end_menu();
    FUN_18004ac30(&local_68);
    local_res10 = local_b0;
    pppppuVar7 = (undefined8 *****)local_b0;
    if ((undefined8 *****)local_b0 != (undefined8 *****)0x0) {
      do {
        local_res10 = pppppuVar7;
        var_string_list_destroy_b(&local_c0,*pppppuVar7);
        pppppuVar17 = (undefined8 *****)pppppuVar7[1];
        pppppuVar16 = pppppuVar7 + 4;
        *pppppuVar16 = (undefined8 ****)rglVarString::vftable;
        local_res10 = pppppuVar16;
        local_res18 = pppppuVar16;
        if (pppppuVar7[5] != (undefined8 ****)0x0) {
          FUN_18074b280();
        }
        pppppuVar7[5] = (undefined8 ****)0x0;
        *(undefined4 *)(pppppuVar7 + 7) = 0;
        *pppppuVar16 = (undefined8 ****)rglString_base::vftable;
        FUN_18074b280(pppppuVar7);
        pppppuVar7 = pppppuVar17;
      } while (pppppuVar17 != (undefined8 *****)0x0);
      local_res10 = (undefined8 *****)0x0;
      param_1 = local_res8;
    }
  }
  FUN_180131640("Dynamic Rigid Count: %d",(longlong)param_1[0x24] - (longlong)param_1[0x23] >> 3);
  lVar18 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar15 = *(longlong *)(lVar18 + 0x1af8);
  if (*(char *)(lVar15 + 0xb4) == '\0') {
    iVar5 = imgui_hash_str("Dynamic Rigids",0,
                          *(undefined4 *)
                           (*(longlong *)(lVar15 + 0x220) + -4 +
                           (longlong)*(int *)(lVar15 + 0x218) * 4));
    if (*(int *)(lVar18 + 0x1b2c) == iVar5) {
      *(int *)(lVar18 + 0x1b34) = iVar5;
    }
    if (*(int *)(lVar18 + 0x1b30) == iVar5) {
      *(undefined1 *)(lVar18 + 0x1b3f) = 1;
    }
    cVar4 = imgui_selectable_render(iVar5,0,"Dynamic Rigids",0);
    if (cVar4 != '\0') {
      local_98 = 3;
      local_c0 = &local_c0;
      local_b8 = &local_c0;
      local_b0 = (undefined8 *****)0x0;
      local_a8 = 0;
      local_a0 = 0;
      pppuVar10 = param_1[0x23];
      uVar11 = uVar12;
      uVar13 = uVar12;
      if ((longlong)param_1[0x24] - (longlong)pppuVar10 >> 3 != 0) {
        do {
          lVar15 = *(longlong *)(*(longlong *)(uVar11 + (longlong)pppuVar10) + 0x10);
          pppppuVar7 = &local_c0;
          if ((undefined8 *****)local_b0 != (undefined8 *****)0x0) {
            pppppuVar16 = (undefined8 *****)local_b0;
            do {
              if (*(int *)(lVar15 + 0x2c0) == 0) {
                bVar3 = false;
                pppppuVar17 = (undefined8 *****)pppppuVar16[1];
              }
              else {
                if (*(int *)(pppppuVar16 + 6) == 0) {
                  bVar3 = true;
                }
                else {
                  pbVar9 = *(byte **)(lVar15 + 0x2b8);
                  lVar18 = (longlong)pppppuVar16[5] - (longlong)pbVar9;
                  do {
                    uVar19 = (uint)pbVar9[lVar18];
                    iVar5 = *pbVar9 - uVar19;
                    if (*pbVar9 != uVar19) break;
                    pbVar9 = pbVar9 + 1;
                  } while (uVar19 != 0);
                  bVar3 = 0 < iVar5;
                  if (iVar5 < 1) {
                    pppppuVar17 = (undefined8 *****)pppppuVar16[1];
                    goto LAB_180384a2c;
                  }
                }
                pppppuVar17 = (undefined8 *****)*pppppuVar16;
              }
LAB_180384a2c:
              if (bVar3) {
                pppppuVar16 = pppppuVar7;
              }
              pppppuVar7 = pppppuVar16;
              pppppuVar16 = pppppuVar17;
            } while (pppppuVar17 != (undefined8 *****)0x0);
          }
          if (pppppuVar7 == &local_c0) {
LAB_180384a7a:
            puVar6 = (undefined8 *)tree_map_insert_by_string(&local_c0,&local_res8);
            pppppuVar7 = (undefined8 *****)*puVar6;
          }
          else if (*(int *)(pppppuVar7 + 6) != 0) {
            if (*(int *)(lVar15 + 0x2c0) != 0) {
              ppppuVar8 = pppppuVar7[5];
              lVar15 = *(longlong *)(lVar15 + 0x2b8) - (longlong)ppppuVar8;
              do {
                bVar1 = *(byte *)ppppuVar8;
                uVar19 = (uint)*(byte *)((longlong)ppppuVar8 + lVar15);
                if (bVar1 != uVar19) break;
                ppppuVar8 = (undefined8 ****)((longlong)ppppuVar8 + 1);
              } while (uVar19 != 0);
              if ((int)(bVar1 - uVar19) < 1) goto LAB_180384a92;
            }
            goto LAB_180384a7a;
          }
LAB_180384a92:
          *(int *)(pppppuVar7 + 8) = *(int *)(pppppuVar7 + 8) + 1;
          uVar19 = (int)uVar13 + 1;
          pppuVar10 = param_1[0x23];
          uVar11 = uVar11 + 8;
          uVar13 = (ulonglong)uVar19;
        } while ((ulonglong)(longlong)(int)uVar19 <
                 (ulonglong)((longlong)param_1[0x24] - (longlong)pppuVar10 >> 3));
      }
      local_68 = 0;
      ppppuStack_60 = (undefined8 *****)0x0;
      local_58 = (undefined8 *****)0x0;
      local_50 = 3;
      pppppuVar7 = (undefined8 *****)local_b8;
      if ((undefined8 *****)local_b8 != &local_c0) {
        do {
          FUN_180722e70(&local_90,pppppuVar7 + 4);
          local_70 = *(undefined4 *)(pppppuVar7 + 8);
          if (ppppuStack_60 < local_58) {
            local_res10 = ppppuStack_60;
            *ppppuStack_60 = (undefined8 ***)rglString_base::vftable;
            ppppuStack_60[1] = (undefined8 ****)0x0;
            *(undefined4 *)(ppppuStack_60 + 2) = 0;
            *ppppuStack_60 = (undefined8 ***)rglVarString::vftable;
            ppppuStack_60[3] = (undefined8 ****)0x0;
            ppppuStack_60[1] = (undefined8 ****)0x0;
            *(undefined4 *)(ppppuStack_60 + 2) = 0;
            *(undefined4 *)(ppppuStack_60 + 2) = local_80;
            ppppuStack_60[1] = local_88;
            *(undefined4 *)((longlong)ppppuStack_60 + 0x1c) = local_78._4_4_;
            *(undefined4 *)(ppppuStack_60 + 3) = (undefined4)local_78;
            local_80 = 0;
            local_88 = (undefined8 ****)0x0;
            local_78 = 0;
            *(undefined4 *)(ppppuStack_60 + 4) = local_70;
            ppppuStack_60 = ppppuStack_60 + 5;
          }
          else {
            var_string_vector_push_back(&local_68,&local_90);
          }
          local_res8 = &local_90;
          local_90 = (undefined8 ***)rglVarString::vftable;
          if ((undefined8 ****)local_88 != (undefined8 ****)0x0) {
            FUN_18074b280();
          }
          local_88 = (undefined8 ****)0x0;
          local_78 = local_78 & 0xffffffff00000000;
          local_90 = (undefined8 ***)rglString_base::vftable;
          pppppuVar7 = (undefined8 *****)FUN_180772760(pppppuVar7);
        } while (pppppuVar7 != &local_c0);
      }
      FUN_180389ab0(local_68,ppppuStack_60,0);
      uVar11 = uVar12;
      if (((longlong)ppppuStack_60 - local_68) / 0x28 != 0) {
        do {
          puVar2 = *(undefined1 **)(uVar12 + 8 + local_68);
          puVar14 = &DAT_180a6d643;
          if (puVar2 != (undefined1 *)0x0) {
            puVar14 = puVar2;
          }
          FUN_180131640("%d: %s",*(undefined4 *)(uVar12 + 0x20 + local_68),puVar14);
          uVar19 = (int)uVar11 + 1;
          uVar12 = uVar12 + 0x28;
          uVar11 = (ulonglong)uVar19;
        } while ((ulonglong)(longlong)(int)uVar19 <
                 (ulonglong)(((longlong)ppppuStack_60 - local_68) / 0x28));
      }
      imgui_end_menu();
      FUN_18004ac30(&local_68);
      pppppuVar7 = (undefined8 *****)local_b0;
      while (pppppuVar7 != (undefined8 *****)0x0) {
        local_res8 = pppppuVar7;
        var_string_list_destroy_b(&local_c0,*pppppuVar7);
        pppppuVar17 = (undefined8 *****)pppppuVar7[1];
        pppppuVar16 = pppppuVar7 + 4;
        *pppppuVar16 = (undefined8 ****)rglVarString::vftable;
        local_res8 = pppppuVar16;
        local_res10 = pppppuVar16;
        if (pppppuVar7[5] != (undefined8 ****)0x0) {
          FUN_18074b280();
        }
        pppppuVar7[5] = (undefined8 ****)0x0;
        *(undefined4 *)(pppppuVar7 + 7) = 0;
        *pppppuVar16 = (undefined8 ****)rglString_base::vftable;
        FUN_18074b280(pppppuVar7);
        pppppuVar7 = pppppuVar17;
      }
    }
  }
  return;
}




/* FUN_180384cf0 @ 0x180384cf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_180384cf0(longlong param_1,float *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined **ppuVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined4 uVar14;
  uint uVar15;
  short *psVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_e58 [32];
  longlong *local_e38;
  undefined ***local_e30;
  undefined ***local_e28;
  undefined4 local_e20;
  undefined4 local_e18;
  undefined4 local_e10;
  undefined ***local_e08;
  char local_df8;
  undefined4 local_df0;
  float local_dec;
  float local_de8;
  longlong *local_de0;
  short *local_dd8;
  short *local_dd0;
  undefined1 local_dc8;
  longlong local_dc0;
  longlong local_db8;
  undefined2 local_db0;
  float local_da8;
  float local_da4;
  float local_da0;
  float local_d9c;
  float local_d98;
  float local_d94;
  float local_d90;
  undefined4 local_d88;
  undefined4 local_d84;
  undefined4 local_d80;
  undefined4 local_d7c;
  undefined4 local_d78;
  undefined4 local_d74;
  undefined4 local_d70;
  undefined4 local_d68;
  undefined4 local_d64;
  undefined4 local_d60;
  undefined4 local_d5c;
  longlong local_d58;
  undefined4 local_d50;
  undefined4 local_d48;
  undefined4 uStack_d44;
  undefined4 uStack_d40;
  undefined4 uStack_d3c;
  undefined4 local_d38;
  undefined4 uStack_d34;
  undefined4 uStack_d30;
  undefined4 uStack_d2c;
  undefined **local_d28;
  longlong *local_d20;
  longlong *local_d18;
  undefined4 local_d10;
  undefined4 local_d0c;
  undefined1 local_d08;
  undefined **local_d00;
  longlong local_cf8;
  undefined4 local_cf0;
  undefined4 local_ce8;
  undefined4 local_ce4;
  undefined4 local_ce0;
  undefined4 local_cdc;
  float local_cd8;
  float local_cd4;
  float local_cd0;
  undefined1 *local_cc8;
  undefined4 *local_cc0;
  longlong local_cb8;
  longlong lStack_cb0;
  uint local_ca8;
  undefined4 uStack_ca4;
  undefined4 uStack_ca0;
  undefined4 uStack_c9c;
  undefined4 uStack_c98;
  undefined4 uStack_c94;
  undefined4 uStack_c90;
  undefined4 uStack_c8c;
  undefined4 uStack_c88;
  undefined4 uStack_c84;
  undefined4 uStack_c80;
  undefined4 uStack_c7c;
  undefined1 local_c78 [16];
  float local_c68;
  float local_c64;
  float local_c60;
  longlong local_c58 [3];
  undefined4 local_c40;
  longlong local_c38 [3];
  undefined4 local_c20;
  undefined8 local_c18;
  undefined8 uStack_c10;
  undefined4 local_c08;
  undefined4 uStack_c04;
  undefined4 uStack_c00;
  undefined4 uStack_bfc;
  undefined8 local_bf8;
  undefined8 uStack_bf0;
  undefined4 local_be8;
  undefined4 local_be4;
  undefined4 local_be0;
  undefined8 local_bd8;
  undefined8 local_bc8;
  undefined8 uStack_bc0;
  undefined1 local_bb8 [16];
  undefined1 local_ba8 [48];
  undefined1 local_b78 [48];
  undefined **local_b48;
  undefined8 local_b40;
  undefined8 local_b38;
  undefined4 local_b30;
  byte local_b20;
  longlong *local_b18;
  undefined8 local_b10;
  longlong local_b08 [64];
  undefined **local_908 [258];
  undefined8 local_f8;
  ulonglong local_e8;
  
  local_bd8 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_e58;
  psVar16 = (short *)(param_1 + 0x180);
  local_dd8 = psVar16;
  local_dd0 = psVar16;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar4 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar4)) {
    local_df8 = '\0';
    local_dc8 = 0;
    iVar4 = 0;
    while( true ) {
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar4) {
          _Thrd_yield();
        }
        iVar4 = iVar4 + 1;
      }
      LOCK();
      *local_dd0 = *local_dd0 + 1;
      UNLOCK();
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_dd0 = *local_dd0 + -1;
      UNLOCK();
      iVar4 = 0;
    }
    local_dd8 = local_dd0;
    psVar16 = local_dd0;
  }
  else {
    local_df8 = '\x01';
    local_dc8 = 1;
  }
  fVar22 = DAT_180b26c6c;
  fVar18 = param_2[4] - *param_2;
  fVar19 = fVar18 * fVar18 + (param_2[5] - param_2[1]) * (param_2[5] - param_2[1]) +
           (param_2[6] - param_2[2]) * (param_2[6] - param_2[2]);
  auVar17 = rsqrtss(ZEXT416((uint)fVar19),ZEXT416((uint)fVar19));
  fVar18 = auVar17._0_4_;
  local_de8 = _DAT_180b27fa0 * fVar18 * (_DAT_180b28510 - fVar19 * fVar18 * fVar18) * fVar19 *
              DAT_180b26c6c;
  local_dec = param_2[8];
  uVar14 = 2;
  local_df0 = 2;
  local_bc8 = _DAT_180b28730;
  uStack_bc0 = _UNK_180b28738;
  FUN_180741cc0(&local_c18,param_2,param_2 + 4,&local_bc8);
  puVar5 = (undefined8 *)FUN_18038daa0(local_ba8,&local_c18,&DAT_180a74db8);
  local_c18 = *puVar5;
  uStack_c10 = puVar5[1];
  local_c08 = *(undefined4 *)(puVar5 + 2);
  uStack_c04 = *(undefined4 *)((longlong)puVar5 + 0x14);
  uStack_c00 = *(undefined4 *)(puVar5 + 3);
  uStack_bfc = *(undefined4 *)((longlong)puVar5 + 0x1c);
  local_bf8 = puVar5[4];
  uStack_bf0 = puVar5[5];
  FUN_1807377b0(&local_d68,&local_c18);
  local_d88 = local_d64;
  local_d84 = local_d60;
  local_d80 = local_d5c;
  local_d7c = local_d68;
  local_d78 = local_be8;
  local_d74 = local_be4;
  local_d70 = local_be0;
  local_b40 = 0;
  local_b38 = 0;
  local_b30 = 0xffffffff;
  local_b20 = 0;
  local_b18 = local_b08;
  local_dc0 = 0x10;
  local_b10 = 0x10;
  local_b48 = physx::PxOverlapBufferN<16>::vftable;
  plVar8 = local_b08;
  do {
    FUN_1803892b0(plVar8);
    plVar8 = plVar8 + 4;
    local_dc0 = local_dc0 + -1;
  } while (local_dc0 != 0);
  local_db0 = 3;
  local_cf8 = *(longlong *)(param_2 + 10);
  local_d00 = rglPhysx_filter_callback::vftable;
  if (local_cf8 != 0) {
    uVar14 = *(undefined4 *)(local_cf8 + 8);
  }
  local_e30 = (undefined ***)0x0;
  if (*(longlong *)(param_2 + 10) != 0) {
    if ((*(byte *)(*(longlong *)(param_2 + 10) + 0xc) & 1) != 0) {
      local_db0 = 7;
    }
    local_e30 = &local_d00;
  }
  local_e38 = &local_dc0;
  local_db8 = local_dc0;
  local_cf0 = uVar14;
  (**(code **)(**(longlong **)(param_1 + 400) + 0x2c0))
            (*(longlong **)(param_1 + 400),&local_df0,&local_d88,&local_b48);
  uVar3 = DAT_180b28980;
  fVar18 = DAT_180b2704c;
  uVar15 = 0;
  if ((uint)local_b20 + local_b10._4_4_ != 0) {
    plVar8 = local_b08;
    do {
      plVar1 = (longlong *)plVar8[1];
      local_de0 = plVar8;
      (**(code **)(*plVar1 + 0x38))(plVar1);
      plVar2 = (longlong *)*plVar8;
      (**(code **)(*plVar1 + 0x98))(plVar1,local_c78);
      (**(code **)(*plVar2 + 0x90))(plVar2,&local_da8);
      local_c38[0] = 0;
      local_c38[1] = 0;
      local_c38[2] = 0;
      local_c20 = 3;
      local_c58[0] = 0;
      local_c58[1] = 0;
      local_c58[2] = 0;
      local_c40 = 3;
      local_d28 = TestContactRecorder::vftable;
      local_d20 = local_c38;
      local_d18 = local_c58;
      local_d10 = 0;
      local_d0c = 1;
      local_d08 = 0;
      local_d58 = 0;
      local_d50 = 0;
      local_908[0] = PhysxStackCacheAllocator::vftable;
      local_f8 = 0;
      local_cc0 = &local_df0;
      (**(code **)(*plVar1 + 0x48))(plVar1,local_b78);
      local_cc8 = local_b78;
      puVar6 = (undefined4 *)quat_multiply(&local_da8,local_bb8,local_c78);
      fVar23 = local_c68 * fVar18;
      fVar21 = local_c64 * fVar18;
      fVar19 = local_c60 * fVar18;
      fVar22 = local_d9c * local_d9c - fVar22;
      fVar20 = local_da4 * fVar21 + local_da8 * fVar23 + local_da0 * fVar19;
      local_cd0 = local_d90 +
                  (local_da8 * fVar21 - local_da4 * fVar23) * local_d9c + fVar22 * fVar19 +
                  local_da0 * fVar20;
      local_cd4 = local_d94 +
                  (local_da0 * fVar23 - local_da8 * fVar19) * local_d9c + fVar22 * fVar21 +
                  local_da4 * fVar20;
      local_cd8 = local_d98 +
                  (local_da4 * fVar19 - local_da0 * fVar21) * local_d9c + fVar22 * fVar23 +
                  local_da8 * fVar20;
      local_ce8 = *puVar6;
      local_ce4 = puVar6[1];
      local_ce0 = puVar6[2];
      local_cdc = puVar6[3];
      local_e08 = local_908;
      local_e10 = DAT_180b26e1c;
      local_e18 = DAT_180b26a2c;
      local_e20 = DAT_180b26a2c;
      local_e28 = &local_d28;
      local_e30 = (undefined ***)CONCAT44(local_e30._4_4_,1);
      local_e38 = &local_d58;
      PxGenerateContacts(&local_cc0,&local_cc8,&local_d88,&local_ce8);
      uVar10 = 0;
      uVar12 = 0;
      plVar13 = local_d18;
      if (local_d18[1] - *local_d18 >> 6 != 0) {
        do {
          lVar7 = *plVar13;
          if ((*(float *)(lVar7 + 0xc + uVar10) <= 0.0) && (*(int *)(param_3 + 0x2000) < 0x80)) {
            uStack_d30 = *(undefined4 *)(lVar7 + 0x18 + uVar10);
            uStack_d34 = *(undefined4 *)(lVar7 + 0x14 + uVar10);
            local_d38 = *(undefined4 *)(lVar7 + 0x10 + uVar10);
            uStack_d2c = 0x7f7fffff;
            uStack_d40 = *(undefined4 *)(lVar7 + 8 + uVar10);
            uStack_d44 = *(undefined4 *)(lVar7 + 4 + uVar10);
            local_d48 = *(undefined4 *)(lVar7 + uVar10);
            uStack_d3c = 0x7f7fffff;
            uStack_ca0 = 0;
            local_cb8 = plVar1[2];
            if (local_cb8 == 0) {
              local_cb8 = *(longlong *)(plVar2[2] + 8);
            }
            lVar7 = (**(code **)(*plVar1 + 0xd8))(plVar1,*(undefined4 *)(lVar7 + 0x34 + uVar10));
            if (lVar7 == 0) {
              lStack_cb0 = 0;
            }
            else {
              lStack_cb0 = *(longlong *)(*(longlong *)(lVar7 + 0x10) + 8);
            }
            local_ca8 = *(uint *)(*local_d18 + 0xc + uVar10) ^ uVar3;
            uStack_c8c = local_d48;
            uStack_c88 = uStack_d44;
            uStack_c84 = uStack_d40;
            uStack_c80 = uStack_d3c;
            uStack_c98 = uStack_d34;
            uStack_c94 = uStack_d30;
            uStack_c90 = uStack_d2c;
            plVar8 = (longlong *)((longlong)*(int *)(param_3 + 0x2000) * 0x40 + param_3);
            *plVar8 = local_cb8;
            plVar8[1] = lStack_cb0;
            uStack_ca4 = 0;
            uStack_c9c = local_d38;
            *(uint *)(plVar8 + 2) = local_ca8;
            *(undefined4 *)((longlong)plVar8 + 0x14) = 0;
            *(undefined4 *)(plVar8 + 3) = uStack_ca0;
            *(undefined4 *)((longlong)plVar8 + 0x1c) = local_d38;
            plVar8[4] = CONCAT44(uStack_d30,uStack_d34);
            plVar8[5] = CONCAT44(local_d48,uStack_d2c);
            plVar8[6] = CONCAT44(uStack_d40,uStack_d44);
            plVar8[7] = CONCAT44(uStack_c7c,uStack_d3c);
            *(int *)(param_3 + 0x2000) = *(int *)(param_3 + 0x2000) + 1;
            plVar13 = local_d18;
          }
          uVar11 = (int)uVar12 + 1;
          plVar8 = local_de0;
          uVar10 = uVar10 + 0x40;
          uVar12 = (ulonglong)uVar11;
        } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(plVar13[1] - *plVar13 >> 6));
      }
      local_908[0] = physx::PxCacheAllocator::vftable;
      local_d28 = physx::immediate::PxContactRecorder::vftable;
      if (local_c58[0] != 0) {
        FUN_18074b280();
      }
      if (local_c38[0] != 0) {
        FUN_18074b280();
      }
      uVar15 = uVar15 + 1;
      plVar8 = plVar8 + 4;
      psVar16 = local_dd8;
      fVar22 = DAT_180b26c6c;
    } while (uVar15 < (uint)local_b20 + local_b10._4_4_);
  }
  ppuVar9 = physx::PxHitCallback<physx::PxOverlapHit>::vftable;
  if (local_df8 == '\0') {
    LOCK();
    ppuVar9 = (undefined **)CONCAT62(0xffff,*psVar16);
    *psVar16 = *psVar16 + -1;
    UNLOCK();
  }
  return ppuVar9;
}




/* FUN_180385600 @ 0x180385600 */

void FUN_180385600(undefined8 *param_1)

{
  *param_1 = physx::PxHitBuffer<physx::PxOverlapHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxOverlapHit>::vftable;
  return;
}




/* FUN_180385630 @ 0x180385630 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180385630(longlong param_1,float *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined ***pppuVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_1ba8 [32];
  undefined8 *local_1b88;
  undefined ***local_1b80;
  undefined ***local_1b78;
  undefined4 local_1b70;
  undefined4 local_1b68;
  undefined4 local_1b60;
  undefined ***local_1b58;
  undefined8 local_1b48;
  float fStack_1b40;
  undefined4 uStack_1b3c;
  undefined4 local_1b38;
  float local_1b34;
  float local_1b30;
  float local_1b2c;
  undefined8 local_1b28;
  undefined8 local_1b20;
  undefined2 local_1b18;
  longlong local_1b08;
  longlong lStack_1b00;
  uint local_1af8;
  undefined4 uStack_1af4;
  undefined4 uStack_1af0;
  undefined4 uStack_1aec;
  undefined4 local_1ae8;
  undefined4 uStack_1ae4;
  undefined4 uStack_1ae0;
  undefined4 uStack_1adc;
  float local_1ad8;
  float fStack_1ad4;
  float fStack_1ad0;
  undefined4 uStack_1acc;
  float local_1ac8;
  float local_1ac4;
  float local_1ac0;
  float local_1abc;
  float local_1ab8;
  float local_1ab4;
  float local_1ab0;
  undefined4 local_1aa8;
  float local_1aa4;
  undefined4 local_1aa0;
  undefined4 local_1a9c;
  float local_1a98;
  float local_1a94;
  float local_1a90;
  undefined8 local_1a88;
  undefined4 local_1a80;
  undefined4 local_1a78;
  float fStack_1a74;
  float fStack_1a70;
  float fStack_1a6c;
  undefined4 local_1a68;
  undefined4 uStack_1a64;
  undefined4 uStack_1a60;
  undefined4 uStack_1a5c;
  undefined **local_1a58;
  longlong *local_1a50;
  longlong *local_1a48;
  undefined4 local_1a40;
  undefined4 local_1a3c;
  undefined1 local_1a38;
  undefined **local_1a30;
  longlong local_1a28;
  undefined4 local_1a20;
  undefined4 local_1a18;
  undefined4 local_1a14;
  undefined4 local_1a10;
  undefined4 local_1a0c;
  float local_1a08;
  float local_1a04;
  float local_1a00;
  undefined1 *local_19f8;
  undefined1 local_19f0 [16];
  float local_19e0;
  float local_19dc;
  float local_19d8;
  longlong local_19d0 [3];
  undefined4 local_19b8;
  longlong local_19b0 [3];
  undefined4 local_1998;
  undefined8 local_1990;
  undefined1 local_1988 [16];
  undefined1 local_1978 [48];
  undefined **local_1948;
  undefined8 local_1940;
  undefined8 local_1938;
  undefined4 local_1930;
  byte local_1920;
  longlong *local_1918;
  undefined8 local_1910;
  longlong local_1908 [512];
  undefined **local_908 [258];
  undefined8 local_f8;
  ulonglong local_e8;
  ulonglong uVar12;
  
  fVar3 = DAT_180b26c6c;
  local_1990 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1ba8;
  local_1b2c = (param_2[6] - param_2[2]) * DAT_180b26c6c;
  local_1b30 = (param_2[5] - param_2[1]) * DAT_180b26c6c;
  fStack_1b40 = (param_2[2] + param_2[6]) * DAT_180b26c6c;
  fStack_1ad4 = (param_2[1] + param_2[5]) * DAT_180b26c6c;
  local_1ad8 = (*param_2 + param_2[4]) * DAT_180b26c6c;
  local_1b38 = 3;
  local_1b34 = (param_2[4] - *param_2) * DAT_180b26c6c;
  local_1b08 = _DAT_180ae2670;
  lStack_1b00 = _UNK_180ae2678;
  local_1af8 = _DAT_180ae2680;
  uStack_1af4 = _UNK_180ae2684;
  uStack_1af0 = _UNK_180ae2688;
  uStack_1aec = _UNK_180ae268c;
  local_1ae8 = (undefined4)_DAT_180ae2690;
  uStack_1ae4 = (undefined4)((ulonglong)_DAT_180ae2690 >> 0x20);
  uStack_1ae0 = (undefined4)_UNK_180ae2698;
  uStack_1adc = (undefined4)((ulonglong)_UNK_180ae2698 >> 0x20);
  local_1b48 = (undefined4 *)CONCAT44(fStack_1ad4,local_1ad8);
  uStack_1b3c = 0x7f7fffff;
  uStack_1acc = 0x7f7fffff;
  fStack_1ad0 = fStack_1b40;
  FUN_1807377b0(&local_1b48,&local_1b08);
  local_1aa8 = local_1b48._4_4_;
  local_1aa4 = fStack_1b40;
  local_1aa0 = uStack_1b3c;
  local_1a9c = (undefined4)local_1b48;
  local_1a98 = local_1ad8;
  local_1a94 = fStack_1ad4;
  local_1a90 = fStack_1ad0;
  local_1940 = 0;
  local_1938 = 0;
  local_1930 = 0xffffffff;
  local_1920 = 0;
  local_1918 = local_1908;
  local_1910 = 0x80;
  local_1948 = physx::PxOverlapBufferN<128>::vftable;
  plVar7 = local_1908;
  lVar11 = 0x80;
  do {
    FUN_1803892b0(plVar7);
    plVar7 = plVar7 + 4;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  pppuVar8 = (undefined ***)0x0;
  local_1b20 = 0;
  local_1b28 = 0;
  local_1b18 = 3;
  local_1a28 = *(longlong *)(param_2 + 8);
  local_1a30 = rglPhysx_filter_callback::vftable;
  if (local_1a28 == 0) {
    local_1a20 = 2;
  }
  else {
    local_1a20 = *(undefined4 *)(local_1a28 + 8);
  }
  local_1b80 = pppuVar8;
  if (*(longlong *)(param_2 + 8) != 0) {
    if ((*(byte *)(*(longlong *)(param_2 + 8) + 0xc) & 1) != 0) {
      local_1b18 = 7;
    }
    local_1b80 = &local_1a30;
  }
  local_1b88 = &local_1b28;
  (**(code **)(**(longlong **)(param_1 + 400) + 0x2c0))
            (*(longlong **)(param_1 + 400),&local_1b38,&local_1aa8,&local_1948);
  uVar4 = DAT_180b28980;
  if ((uint)local_1920 + local_1910._4_4_ != 0) {
    plVar7 = local_1908;
    do {
      fVar13 = DAT_180b2704c;
      uVar9 = 0;
      plVar1 = (longlong *)plVar7[1];
      (**(code **)(*plVar1 + 0x38))(plVar1);
      plVar2 = (longlong *)*plVar7;
      (**(code **)(*plVar1 + 0x98))(plVar1,local_19f0);
      (**(code **)(*plVar2 + 0x90))(plVar2,&local_1ac8);
      local_19b0[0] = 0;
      local_19b0[1] = 0;
      local_19b0[2] = 0;
      local_1998 = 3;
      local_19d0[0] = 0;
      local_19d0[1] = 0;
      local_19d0[2] = 0;
      local_19b8 = 3;
      local_1a58 = TestContactRecorder::vftable;
      local_1a50 = local_19b0;
      local_1a48 = local_19d0;
      local_1a40 = 0;
      local_1a3c = 1;
      local_1a38 = 0;
      local_1a88 = 0;
      local_1a80 = 0;
      local_908[0] = PhysxStackCacheAllocator::vftable;
      local_f8 = 0;
      local_1b48 = &local_1b38;
      (**(code **)(*plVar1 + 0x48))(plVar1,local_1978);
      local_19f8 = local_1978;
      puVar5 = (undefined4 *)quat_multiply(&local_1ac8,local_1988,local_19f0);
      fVar17 = local_19e0 * fVar13;
      fVar15 = local_19dc * fVar13;
      fVar13 = local_19d8 * fVar13;
      fVar16 = local_1abc * local_1abc - fVar3;
      fVar14 = local_1ac4 * fVar15 + local_1ac8 * fVar17 + local_1ac0 * fVar13;
      local_1a00 = local_1ab0 +
                   (local_1ac8 * fVar15 - local_1ac4 * fVar17) * local_1abc + fVar16 * fVar13 +
                   local_1ac0 * fVar14;
      local_1a04 = local_1ab4 +
                   (local_1ac0 * fVar17 - local_1ac8 * fVar13) * local_1abc + fVar16 * fVar15 +
                   local_1ac4 * fVar14;
      local_1a08 = local_1ab8 +
                   (local_1ac4 * fVar13 - local_1ac0 * fVar15) * local_1abc + fVar16 * fVar17 +
                   local_1ac8 * fVar14;
      local_1a18 = *puVar5;
      local_1a14 = puVar5[1];
      local_1a10 = puVar5[2];
      local_1a0c = puVar5[3];
      local_1b58 = local_908;
      local_1b60 = DAT_180b26e1c;
      local_1b68 = DAT_180b26924;
      local_1b70 = DAT_180b271b8;
      local_1b78 = &local_1a58;
      local_1b80 = (undefined ***)CONCAT44(local_1b80._4_4_,1);
      local_1b88 = &local_1a88;
      PxGenerateContacts(&local_1b48,&local_19f8,&local_1aa8,&local_1a18);
      uVar12 = uVar9;
      plVar6 = local_1a48;
      if (local_1a48[1] - *local_1a48 >> 6 != 0) {
        do {
          lVar11 = *plVar6;
          if ((*(float *)(uVar9 + 0xc + lVar11) <= 0.0) && (*(int *)(param_3 + 0x2000) < 0x80)) {
            uStack_1a60 = *(undefined4 *)(uVar9 + 0x18 + lVar11);
            uStack_1a64 = *(undefined4 *)(uVar9 + 0x14 + lVar11);
            local_1a68 = *(undefined4 *)(uVar9 + 0x10 + lVar11);
            uStack_1a5c = 0x7f7fffff;
            fStack_1a70 = *(float *)(uVar9 + 8 + lVar11);
            fStack_1a74 = *(float *)(uVar9 + 4 + lVar11);
            local_1a78 = *(undefined4 *)(uVar9 + lVar11);
            fStack_1a6c = 3.4028235e+38;
            uStack_1af0 = 0;
            local_1b08 = plVar1[2];
            if (local_1b08 == 0) {
              local_1b08 = *(longlong *)(plVar2[2] + 8);
            }
            lVar11 = (**(code **)(*plVar1 + 0xd8))(plVar1,*(undefined4 *)(uVar9 + 0x34 + lVar11));
            if (lVar11 == 0) {
              lStack_1b00 = 0;
            }
            else {
              lStack_1b00 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 8);
            }
            local_1af8 = *(uint *)(uVar9 + 0xc + *local_1a48) ^ uVar4;
            uStack_1adc = local_1a78;
            local_1ad8 = fStack_1a74;
            fStack_1ad4 = fStack_1a70;
            fStack_1ad0 = fStack_1a6c;
            local_1ae8 = uStack_1a64;
            uStack_1ae4 = uStack_1a60;
            uStack_1ae0 = uStack_1a5c;
            plVar6 = (longlong *)((longlong)*(int *)(param_3 + 0x2000) * 0x40 + param_3);
            *plVar6 = local_1b08;
            plVar6[1] = lStack_1b00;
            uStack_1af4 = 0;
            uStack_1aec = local_1a68;
            *(uint *)(plVar6 + 2) = local_1af8;
            *(undefined4 *)((longlong)plVar6 + 0x14) = 0;
            *(undefined4 *)(plVar6 + 3) = uStack_1af0;
            *(undefined4 *)((longlong)plVar6 + 0x1c) = local_1a68;
            *(undefined4 *)(plVar6 + 4) = uStack_1a64;
            *(undefined4 *)((longlong)plVar6 + 0x24) = uStack_1a60;
            *(undefined4 *)(plVar6 + 5) = uStack_1a5c;
            *(undefined4 *)((longlong)plVar6 + 0x2c) = local_1a78;
            plVar6[6] = CONCAT44(fStack_1a70,fStack_1a74);
            plVar6[7] = CONCAT44(uStack_1acc,fStack_1a6c);
            *(int *)(param_3 + 0x2000) = *(int *)(param_3 + 0x2000) + 1;
            plVar6 = local_1a48;
          }
          uVar10 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar10;
          uVar9 = uVar9 + 0x40;
        } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(plVar6[1] - *plVar6 >> 6));
      }
      local_908[0] = physx::PxCacheAllocator::vftable;
      local_1a58 = physx::immediate::PxContactRecorder::vftable;
      if (local_19d0[0] != 0) {
        FUN_18074b280();
      }
      if (local_19b0[0] != 0) {
        FUN_18074b280();
      }
      uVar10 = (int)pppuVar8 + 1;
      pppuVar8 = (undefined ***)(ulonglong)uVar10;
      plVar7 = plVar7 + 4;
    } while (uVar10 < (uint)local_1920 + local_1910._4_4_);
  }
  return;
}




/* FUN_180385e90 @ 0x180385e90 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180385e90(longlong param_1,float *param_2,longlong param_3)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  short *psVar6;
  undefined1 auStack_1238 [32];
  undefined8 *local_1218;
  undefined ***local_1210;
  char local_1208;
  short *local_1200;
  undefined1 local_11f8;
  undefined8 local_11f0;
  undefined8 local_11e8;
  undefined2 local_11e0;
  undefined4 local_11d8;
  undefined4 local_11d4;
  undefined4 local_11d0;
  undefined4 local_11cc;
  undefined4 local_11c8;
  float local_11c4;
  float local_11c0;
  float local_11bc;
  undefined **local_11b8;
  longlong local_11b0;
  undefined4 local_11a8;
  undefined4 local_11a0;
  undefined4 local_119c;
  undefined4 local_1198;
  undefined4 local_1194;
  float local_1190;
  float local_118c;
  float local_1188;
  longlong local_1168;
  longlong lStack_1160;
  undefined4 local_1158;
  uint uStack_1154;
  undefined4 uStack_1150;
  undefined4 uStack_114c;
  undefined4 uStack_1148;
  undefined4 uStack_1144;
  undefined4 uStack_1140;
  undefined4 uStack_113c;
  undefined4 uStack_1138;
  undefined4 uStack_1134;
  undefined4 uStack_1130;
  undefined4 uStack_112c;
  undefined8 local_1128;
  undefined8 uStack_1120;
  undefined4 local_1118;
  undefined4 uStack_1114;
  undefined4 uStack_1110;
  undefined4 uStack_110c;
  undefined4 local_1108;
  undefined4 uStack_1104;
  undefined4 uStack_1100;
  undefined4 uStack_10fc;
  float local_10f8;
  float fStack_10f4;
  float fStack_10f0;
  undefined4 uStack_10ec;
  undefined8 local_10e8;
  undefined **local_10d8;
  undefined8 local_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  byte local_10b0;
  longlong *local_10a8;
  undefined8 local_10a0;
  longlong local_1098 [512];
  ulonglong local_98;
  
  local_10e8 = 0xfffffffffffffffe;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_1238;
  psVar6 = (short *)(param_1 + 0x180);
  local_1200 = psVar6;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar1 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar1)) {
    local_1208 = '\0';
    local_11f8 = 0;
    iVar1 = 0;
    while( true ) {
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar1) {
          _Thrd_yield();
        }
        iVar1 = iVar1 + 1;
      }
      LOCK();
      *local_1200 = *local_1200 + 1;
      UNLOCK();
      psVar6 = local_1200;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_1200 = *local_1200 + -1;
      UNLOCK();
      iVar1 = 0;
    }
  }
  else {
    local_1208 = '\x01';
    local_11f8 = 1;
  }
  local_11bc = (param_2[6] - param_2[2]) * DAT_180b26c6c;
  local_11c0 = (param_2[5] - param_2[1]) * DAT_180b26c6c;
  fStack_10f0 = (param_2[2] + param_2[6]) * DAT_180b26c6c;
  fStack_10f4 = (param_2[1] + param_2[5]) * DAT_180b26c6c;
  local_10f8 = (*param_2 + param_2[4]) * DAT_180b26c6c;
  local_11c8 = 3;
  local_11c4 = (param_2[4] - *param_2) * DAT_180b26c6c;
  local_1128 = _DAT_180ae2670;
  uStack_1120 = _UNK_180ae2678;
  local_1118 = _DAT_180ae2680;
  uStack_1114 = _UNK_180ae2684;
  uStack_1110 = _UNK_180ae2688;
  uStack_110c = _UNK_180ae268c;
  local_1108 = DAT_180ae2690;
  uStack_1104 = _UNK_180ae2694;
  uStack_1100 = _UNK_180ae2698;
  uStack_10fc = _UNK_180ae269c;
  uStack_10ec = DAT_180b27598;
  FUN_1807377b0(&local_11d8);
  local_11a0 = local_11d4;
  local_119c = local_11d0;
  local_1198 = local_11cc;
  local_1194 = local_11d8;
  local_1190 = local_10f8;
  local_118c = fStack_10f4;
  local_1188 = fStack_10f0;
  local_10d0 = 0;
  local_10c8 = 0;
  local_10c0 = 0xffffffff;
  local_10b0 = 0;
  local_10a8 = local_1098;
  lVar3 = 0x80;
  local_10a0 = 0x80;
  local_10d8 = physx::PxOverlapBufferN<128>::vftable;
  plVar4 = local_1098;
  do {
    FUN_1803892b0(plVar4);
    plVar4 = plVar4 + 4;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  local_1210 = (undefined ***)0x0;
  local_11e8 = 0;
  local_11f0 = 0;
  local_11e0 = 3;
  local_11b0 = *(longlong *)(param_2 + 8);
  local_11b8 = rglPhysx_filter_callback::vftable;
  if (local_11b0 == 0) {
    local_11a8 = 2;
  }
  else {
    local_11a8 = *(undefined4 *)(local_11b0 + 8);
  }
  if (*(longlong *)(param_2 + 8) != 0) {
    if ((*(byte *)(*(longlong *)(param_2 + 8) + 0xc) & 1) != 0) {
      local_11e0 = 7;
    }
    local_1210 = &local_11b8;
  }
  local_1218 = &local_11f0;
  (**(code **)(**(longlong **)(param_1 + 400) + 0x2c0))
            (*(longlong **)(param_1 + 400),&local_11c8,&local_11a0,&local_10d8);
  uVar5 = 0;
  if ((uint)local_10b0 + local_10a0._4_4_ != 0) {
    plVar4 = local_1098 + 1;
    do {
      local_1168 = ((longlong *)*plVar4)[2];
      if (local_1168 == 0) {
        local_1168 = *(longlong *)(*(longlong *)(plVar4[-1] + 0x10) + 8);
      }
      lStack_1160 = 0xdeadbeef;
      local_1158 = 0;
      uStack_114c = DAT_180ae2660;
      uStack_1148 = DAT_180ae2664;
      uStack_1144 = DAT_180ae2668;
      uStack_1140 = _UNK_180ae266c;
      uStack_113c = DAT_180ae2660;
      uStack_1138 = DAT_180ae2664;
      uStack_1134 = DAT_180ae2668;
      uStack_1130 = _UNK_180ae266c;
      iVar1 = (**(code **)(*(longlong *)*plVar4 + 0x38))();
      uStack_1154 = (uint)(iVar1 == 6);
      iVar1 = (**(code **)(*(longlong *)*plVar4 + 0x38))();
      if (iVar1 == 0) {
        uStack_1150 = 1;
      }
      else if (iVar1 == 1) {
        uStack_1150 = 2;
      }
      else if (iVar1 == 2) {
        uStack_1150 = 3;
      }
      else if (iVar1 == 3) {
        uStack_1150 = 4;
      }
      else if (iVar1 == 4) {
        uStack_1150 = 5;
      }
      else if (iVar1 == 5) {
        uStack_1150 = 6;
      }
      else {
        uStack_1150 = 0;
        if (iVar1 == 6) {
          uStack_1150 = 7;
        }
      }
      plVar2 = (longlong *)((longlong)*(int *)(param_3 + 0x2000) * 0x40 + param_3);
      *plVar2 = local_1168;
      plVar2[1] = lStack_1160;
      plVar2[2] = CONCAT44(uStack_1154,local_1158);
      plVar2[3] = CONCAT44(uStack_114c,uStack_1150);
      plVar2[4] = CONCAT44(uStack_1144,uStack_1148);
      plVar2[5] = CONCAT44(uStack_113c,uStack_1140);
      plVar2[6] = CONCAT44(uStack_1134,uStack_1138);
      plVar2[7] = CONCAT44(uStack_112c,uStack_1130);
      *(int *)(param_3 + 0x2000) = *(int *)(param_3 + 0x2000) + 1;
      uVar5 = uVar5 + 1;
      plVar4 = plVar4 + 4;
    } while (uVar5 < (uint)local_10b0 + local_10a0._4_4_);
  }
  if (local_1208 == '\0') {
    LOCK();
    *psVar6 = *psVar6 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_180386350 @ 0x180386350 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_180386350(longlong param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  longlong lVar4;
  short *psVar5;
  undefined1 auStack_2148 [32];
  undefined ***local_2128;
  undefined2 *local_2120;
  undefined8 *local_2118;
  undefined8 local_2110;
  undefined8 local_2108;
  undefined2 local_20f8 [4];
  short *local_20f0;
  undefined1 local_20e8;
  undefined8 local_20e0;
  undefined4 local_20d8;
  undefined4 local_20d0;
  undefined4 local_20cc;
  undefined4 local_20c8;
  undefined8 local_20c0;
  undefined8 local_20b8;
  undefined2 local_20b0;
  undefined **local_20a8;
  undefined8 local_20a0;
  undefined8 local_2098;
  undefined4 local_2090;
  undefined2 local_2088;
  undefined8 local_2084;
  undefined4 local_207c;
  undefined4 local_2078;
  undefined4 uStack_2074;
  undefined4 uStack_2070;
  undefined4 uStack_206c;
  undefined8 local_2068;
  undefined1 local_2060;
  undefined1 *local_2058;
  undefined8 local_2050;
  undefined8 local_2048;
  undefined1 local_2038 [8192];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18038636c;
  local_2048 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2148;
  psVar5 = (short *)(param_1 + 0x180);
  local_20f0 = psVar5;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar2 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar2)) {
    bVar1 = false;
    local_20e8 = 0;
    iVar2 = 0;
    while( true ) {
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar2) {
          _Thrd_yield();
        }
        iVar2 = iVar2 + 1;
      }
      LOCK();
      *local_20f0 = *local_20f0 + 1;
      UNLOCK();
      psVar5 = local_20f0;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_20f0 = *local_20f0 + -1;
      UNLOCK();
      iVar2 = 0;
    }
  }
  else {
    bVar1 = true;
    local_20e8 = 1;
  }
  local_20c8 = param_2[2];
  local_20cc = param_2[1];
  local_20d0 = *param_2;
  local_20e0 = 0;
  local_20d8 = DAT_180b26e1c;
  local_20b8 = 0;
  local_20c0 = 0;
  local_20b0 = 3;
  puVar3 = local_2038;
  lVar4 = 0x80;
  do {
    physx_query_buffer_init(puVar3);
    puVar3 = puVar3 + 0x40;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  local_20a0 = 0;
  local_2098 = 0;
  local_2090 = 0xffffffff;
  local_2088 = 0;
  local_2084 = 0;
  local_207c = 0;
  local_2078 = _DAT_180b28620;
  uStack_2074 = _UNK_180b28624;
  uStack_2070 = _UNK_180b28628;
  uStack_206c = _UNK_180b2862c;
  local_2068 = 0;
  local_2060 = 0;
  local_2058 = local_2038;
  local_2050 = 0x80;
  local_20a8 = physx::PxHitBuffer<physx::PxRaycastHit>::vftable;
  local_20f8[0] = 0xa0;
  local_2108 = 0;
  local_2110 = 0;
  local_2118 = &local_20c0;
  local_2120 = local_20f8;
  local_2128 = &local_20a8;
  (**(code **)(**(longlong **)(param_1 + 400) + 0x2b0))
            (*(longlong **)(param_1 + 400),&local_20d0,&local_20e0,DAT_180b27474);
  if (!bVar1) {
    LOCK();
    *psVar5 = *psVar5 + -1;
    UNLOCK();
  }
  return CONCAT31((uint3)((ulonglong)local_2050 >> 0x29),(char)(local_2050._4_4_ >> 1)) & 0xffffff01
  ;
}




/* FUN_180386590 @ 0x180386590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180386590(longlong param_1,undefined4 *param_2,longlong param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  ushort uVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined ***pppuVar9;
  ushort local_res10 [4];
  undefined8 local_148;
  undefined8 local_140;
  ushort local_138;
  short *local_130;
  undefined1 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_f0;
  undefined **local_e8;
  longlong local_e0;
  longlong *local_d8;
  undefined4 local_d0;
  undefined2 local_c8;
  undefined8 local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  longlong local_88;
  longlong lStack_80;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  psVar8 = (short *)(param_1 + 0x180);
  uVar7 = 1;
  local_130 = psVar8;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar3 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar3)) {
    bVar1 = false;
    local_128 = 0;
    while( true ) {
      iVar3 = 0;
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar3) {
          _Thrd_yield();
        }
        iVar3 = iVar3 + 1;
      }
      LOCK();
      *local_130 = *local_130 + 1;
      UNLOCK();
      psVar8 = local_130;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_130 = *local_130 + -1;
      UNLOCK();
    }
  }
  else {
    bVar1 = true;
    local_128 = 1;
  }
  local_108 = param_2[2];
  local_10c = param_2[1];
  local_110 = *param_2;
  local_118 = param_2[6];
  local_11c = param_2[5];
  local_120 = param_2[4];
  pppuVar9 = (undefined ***)0x0;
  local_e0 = 0;
  local_d8 = (longlong *)0x0;
  local_d0 = 0xffffffff;
  local_c8 = 0;
  local_c4 = 0;
  local_bc = 0;
  local_b8 = _DAT_180b28620;
  uStack_b4 = _UNK_180b28624;
  uStack_b0 = _UNK_180b28628;
  uStack_ac = _UNK_180b2862c;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_e8 = physx::PxHitBuffer<physx::PxRaycastHit>::vftable;
  local_140 = 0;
  local_148 = 0;
  local_138 = 3;
  local_f8 = *(longlong *)(param_2 + 10);
  local_100 = rglPhysx_filter_callback::vftable;
  if (local_f8 == 0) {
    local_f0 = 2;
  }
  else {
    local_f0 = *(undefined4 *)(local_f8 + 8);
  }
  lVar4 = *(longlong *)(param_2 + 10);
  uVar6 = 7;
  if (lVar4 == 0) {
    uVar6 = 3;
  }
  else {
    if ((*(byte *)(lVar4 + 0xc) & 1) == 0) {
      uVar6 = 3;
    }
    else {
      local_138 = 7;
    }
    if ((*(uint *)(lVar4 + 0xc) >> 1 & 1) != 0) {
      uVar6 = uVar6 | 8;
      local_138 = uVar6;
    }
    pppuVar9 = &local_100;
  }
  if ((*(byte *)(param_2 + 9) & 1) != 0) {
    local_138 = uVar6 | 0x10;
  }
  local_res10[0] = (ushort)(*(byte *)(param_2 + 9) & 2) << 6 | 0x403;
  cVar2 = (**(code **)(**(longlong **)(param_1 + 400) + 0x2b0))
                    (*(longlong **)(param_1 + 400),&local_110,&local_120,param_2[8],&local_e8,
                     local_res10,&local_148,pppuVar9,0);
  plVar5 = local_d8;
  lVar4 = local_e0;
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*local_d8 + 0x38))(local_d8);
    local_88 = plVar5[2];
    if (local_88 == 0) {
      local_88 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 8);
    }
    lVar4 = (**(code **)(*plVar5 + 0xd8))(plVar5,local_d0);
    if (lVar4 == 0) {
      lStack_80 = 0;
    }
    else {
      lStack_80 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 8);
    }
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar7 = 2;
      }
      else if (iVar3 == 2) {
        uVar7 = 3;
      }
      else if (iVar3 == 3) {
        uVar7 = 4;
      }
      else if (iVar3 == 4) {
        uVar7 = 5;
      }
      else if (iVar3 == 5) {
        uVar7 = 6;
      }
      else {
        uVar7 = 0;
        if (iVar3 == 6) {
          uVar7 = 7;
        }
      }
    }
    plVar5 = (longlong *)((longlong)*(int *)(param_3 + 0x40) * 0x40 + param_3);
    *plVar5 = local_88;
    plVar5[1] = lStack_80;
    plVar5[2] = (ulonglong)(iVar3 == 6) << 0x20;
    plVar5[3] = CONCAT44((undefined4)local_c4,uVar7);
    plVar5[4] = CONCAT44(local_bc,local_c4._4_4_);
    plVar5[5] = CONCAT44(local_b8,0x7f7fffff);
    plVar5[6] = CONCAT44(uStack_b0,uStack_b4);
    plVar5[7] = CONCAT44(uStack_4c,0x7f7fffff);
    *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  }
  if (!bVar1) {
    LOCK();
    *psVar8 = *psVar8 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_1803869a0 @ 0x1803869a0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803869a0(longlong param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong *plVar11;
  ushort uVar12;
  undefined ***pppuVar13;
  longlong lVar14;
  short *psVar15;
  uint uVar16;
  undefined ***pppuVar17;
  undefined1 auStack_2278 [32];
  undefined ***local_2258;
  undefined2 *local_2250;
  undefined8 *local_2248;
  undefined ***local_2240;
  undefined8 local_2238;
  char local_2228;
  undefined2 local_2226 [3];
  undefined8 local_2220;
  undefined8 local_2218;
  ushort local_2210;
  short *local_2208;
  undefined1 local_2200;
  undefined4 local_21f8;
  undefined4 local_21f4;
  undefined4 local_21f0;
  undefined4 local_21e8;
  undefined4 local_21e4;
  undefined4 local_21e0;
  undefined4 local_21d8;
  undefined4 uStack_21d4;
  undefined4 uStack_21d0;
  undefined4 uStack_21cc;
  undefined4 local_21c8;
  undefined4 uStack_21c4;
  undefined4 uStack_21c0;
  undefined4 uStack_21bc;
  undefined **local_21b8;
  longlong local_21b0;
  undefined4 local_21a8;
  undefined **local_2198;
  undefined8 local_2190;
  undefined8 local_2188;
  undefined4 local_2180;
  undefined2 local_2178;
  undefined8 local_2174;
  undefined4 local_216c;
  undefined4 local_2168;
  undefined4 uStack_2164;
  undefined4 uStack_2160;
  undefined4 uStack_215c;
  undefined8 local_2158;
  undefined1 local_2150;
  undefined1 *local_2148;
  undefined8 local_2140;
  longlong local_2138;
  longlong lStack_2130;
  undefined4 local_2128;
  uint uStack_2124;
  undefined4 uStack_2120;
  undefined4 uStack_211c;
  undefined4 uStack_2118;
  undefined4 uStack_2114;
  undefined4 uStack_2110;
  undefined4 uStack_210c;
  undefined4 uStack_2108;
  undefined4 uStack_2104;
  undefined4 uStack_2100;
  undefined4 uStack_20fc;
  undefined8 local_20f8;
  longlong local_20e8;
  longlong *plStack_20e0;
  ulonglong local_20d8;
  undefined4 local_20cc;
  undefined4 local_20c0;
  undefined1 local_20a8 [8192];
  ulonglong local_a8;
  ulonglong uVar18;
  
  local_20f8 = 0xfffffffffffffffe;
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_2278;
  psVar15 = (short *)(param_1 + 0x180);
  pppuVar17 = (undefined ***)0x0;
  local_2208 = psVar15;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar8 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar8)) {
    local_2228 = '\0';
    local_2200 = 0;
    pppuVar13 = pppuVar17;
    while( true ) {
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < (int)pppuVar13) {
          _Thrd_yield();
        }
        pppuVar13 = (undefined ***)(ulonglong)((int)pppuVar13 + 1);
      }
      LOCK();
      *local_2208 = *local_2208 + 1;
      UNLOCK();
      psVar15 = local_2208;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_2208 = *local_2208 + -1;
      UNLOCK();
      pppuVar13 = pppuVar17;
    }
  }
  else {
    local_2228 = '\x01';
    local_2200 = 1;
  }
  local_21e0 = param_2[2];
  local_21e4 = param_2[1];
  local_21e8 = *param_2;
  local_21f0 = param_2[6];
  local_21f4 = param_2[5];
  local_21f8 = param_2[4];
  uVar1 = param_2[8];
  local_2218 = 0;
  local_2220 = 0;
  local_2210 = 3;
  local_21b0 = *(longlong *)(param_2 + 10);
  local_21b8 = rglPhysx_filter_callback::vftable;
  if (local_21b0 == 0) {
    local_21a8 = 2;
  }
  else {
    local_21a8 = *(undefined4 *)(local_21b0 + 8);
  }
  lVar14 = *(longlong *)(param_2 + 10);
  uVar12 = 7;
  if (lVar14 != 0) {
    if ((*(byte *)(lVar14 + 0xc) & 1) == 0) {
      uVar12 = 3;
    }
    else {
      local_2210 = 7;
    }
    if ((*(uint *)(lVar14 + 0xc) >> 1 & 1) != 0) {
      local_2210 = uVar12 | 8;
    }
    pppuVar17 = &local_21b8;
  }
  lVar14 = 0x80;
  do {
    physx_query_buffer_init();
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  local_2190 = 0;
  local_2188 = 0;
  local_2180 = 0xffffffff;
  local_2178 = 0;
  local_2174 = 0;
  local_216c = 0;
  local_2168 = _DAT_180b28620;
  uStack_2164 = _UNK_180b28624;
  uStack_2160 = _UNK_180b28628;
  uStack_215c = _UNK_180b2862c;
  local_2158 = 0;
  local_2150 = 0;
  local_2148 = local_20a8;
  local_2140 = 0x80;
  local_2198 = physx::PxHitBuffer<physx::PxRaycastHit>::vftable;
  local_2226[0] = 0x403;
  uVar18 = 0;
  local_2238 = 0;
  local_2248 = &local_2220;
  local_2250 = local_2226;
  local_2258 = &local_2198;
  local_2240 = pppuVar17;
  (**(code **)(**(longlong **)(param_1 + 400) + 0x2b0))
            (*(longlong **)(param_1 + 400),&local_21e8,&local_21f8,uVar1);
  if (local_2140._4_4_ != 0) {
    uStack_21cc = 0x7f7fffff;
    uStack_21bc = 0x7f7fffff;
    do {
      plVar9 = (longlong *)(local_2148 + uVar18 * 0x40);
      local_20e8 = *plVar9;
      plVar11 = (longlong *)plVar9[1];
      local_20d8 = plVar9[2];
      uVar1 = *(undefined4 *)((longlong)plVar9 + 0x1c);
      uVar2 = (undefined4)plVar9[4];
      uVar3 = *(undefined4 *)((longlong)plVar9 + 0x24);
      lVar14 = plVar9[4];
      uVar4 = (undefined4)plVar9[5];
      uVar5 = *(undefined4 *)((longlong)plVar9 + 0x2c);
      lVar7 = plVar9[6];
      lVar6 = *(longlong *)((longlong)plVar9 + 0x2c);
      plStack_20e0 = plVar11;
      local_20cc = uVar1;
      local_20c0 = uVar4;
      iVar8 = (**(code **)(*plVar11 + 0x38))(plVar11);
      local_2138 = plVar11[2];
      if (local_2138 == 0) {
        local_2138 = *(longlong *)(*(longlong *)(local_20e8 + 0x10) + 8);
      }
      lVar10 = (**(code **)(*plVar11 + 0xd8))(plVar11,local_20d8 & 0xffffffff);
      if (lVar10 == 0) {
        lStack_2130 = 0;
      }
      else {
        lStack_2130 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 8);
      }
      local_2128 = 0;
      uStack_2110 = uStack_21cc;
      uStack_2100 = uStack_21bc;
      uStack_2124 = (uint)(iVar8 == 6);
      if (iVar8 == 0) {
        uStack_2120 = 1;
      }
      else if (iVar8 == 1) {
        uStack_2120 = 2;
      }
      else if (iVar8 == 2) {
        uStack_2120 = 3;
      }
      else if (iVar8 == 3) {
        uStack_2120 = 4;
      }
      else if (iVar8 == 4) {
        uStack_2120 = 5;
      }
      else if (iVar8 == 5) {
        uStack_2120 = 6;
      }
      else {
        uStack_2120 = 0;
        if (iVar8 == 6) {
          uStack_2120 = 7;
        }
      }
      plVar11 = (longlong *)((longlong)*(int *)(param_3 + 0x2000) * 0x40 + param_3);
      *plVar11 = local_2138;
      plVar11[1] = lStack_2130;
      plVar11[2] = (ulonglong)(iVar8 == 6) << 0x20;
      plVar11[3] = CONCAT44(uVar1,uStack_2120);
      plVar11[4] = lVar14;
      plVar11[5] = CONCAT44(uVar4,uStack_21cc);
      plVar11[6] = lVar6;
      plVar11[7] = CONCAT44(uStack_20fc,uStack_21bc);
      *(int *)(param_3 + 0x2000) = *(int *)(param_3 + 0x2000) + 1;
      uVar16 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar16;
      local_21d8 = uVar1;
      uStack_21d4 = uVar2;
      uStack_21d0 = uVar3;
      local_21c8 = uVar4;
      uStack_21c4 = uVar5;
      uStack_21c0 = (int)lVar7;
      uStack_211c = uVar1;
      uStack_2118 = uVar2;
      uStack_2114 = uVar3;
      uStack_210c = uVar4;
      uStack_2108 = uVar5;
      uStack_2104 = (int)lVar7;
    } while (uVar16 < local_2140._4_4_);
  }
  if (local_2228 == '\0') {
    LOCK();
    *psVar15 = *psVar15 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_180386e70 @ 0x180386e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180386e70(longlong param_1,undefined4 *param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  ushort uVar7;
  undefined4 uVar8;
  short *psVar9;
  float fVar10;
  undefined1 auStack_1f8 [32];
  undefined ***local_1d8;
  undefined2 *local_1d0;
  undefined8 *local_1c8;
  undefined ***local_1c0;
  undefined8 local_1b8;
  undefined2 local_1a8 [2];
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  float local_190;
  float local_18c;
  float local_188;
  undefined8 local_180;
  undefined8 local_178;
  ushort local_170;
  short *local_168;
  undefined1 local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined **local_148;
  longlong local_140;
  longlong *local_138;
  uint local_130;
  undefined2 local_128;
  undefined8 local_124;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined1 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  longlong local_e0;
  undefined4 local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong lStack_c0;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined1 local_70 [48];
  ulonglong local_40;
  
  local_78 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  psVar9 = (short *)(param_1 + 0x180);
  uVar8 = 1;
  local_168 = psVar9;
  local_d0 = param_3;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar5 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar5)) {
    bVar3 = false;
    local_160 = 0;
    while( true ) {
      iVar5 = 0;
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar5) {
          _Thrd_yield();
        }
        iVar5 = iVar5 + 1;
      }
      LOCK();
      *local_168 = *local_168 + 1;
      UNLOCK();
      psVar9 = local_168;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_168 = *local_168 + -1;
      UNLOCK();
    }
  }
  else {
    bVar3 = true;
    local_160 = 1;
  }
  local_150 = param_2[2];
  local_154 = param_2[1];
  local_158 = *param_2;
  local_188 = (float)param_2[6];
  local_18c = (float)param_2[5];
  local_190 = (float)param_2[4];
  fVar10 = SQRT(local_190 * local_190 + local_18c * local_18c + local_188 * local_188);
  if (0.0 < fVar10) {
    fVar10 = DAT_180b26e1c / fVar10;
    local_190 = fVar10 * local_190;
    local_18c = fVar10 * local_18c;
    local_188 = fVar10 * local_188;
  }
  local_1c0 = (undefined ***)0x0;
  local_140 = 0;
  local_138 = (longlong *)0x0;
  local_130 = 0xffffffff;
  local_128 = 0;
  local_124 = 0;
  local_11c = 0;
  local_118 = _DAT_180b28620;
  uStack_114 = _UNK_180b28624;
  uStack_110 = _UNK_180b28628;
  uStack_10c = _UNK_180b2862c;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_148 = physx::PxHitBuffer<physx::PxRaycastHit>::vftable;
  local_178 = 0;
  local_180 = 0;
  local_170 = 3;
  local_e0 = *(longlong *)(param_2 + 10);
  local_e8 = rglPhysx_filter_callback::vftable;
  if (local_e0 == 0) {
    local_d8 = 2;
  }
  else {
    local_d8 = *(undefined4 *)(local_e0 + 8);
  }
  lVar6 = *(longlong *)(param_2 + 10);
  uVar7 = 7;
  if (lVar6 == 0) {
    uVar7 = 3;
  }
  else {
    if ((*(byte *)(lVar6 + 0xc) & 1) == 0) {
      uVar7 = 3;
    }
    else {
      local_170 = 7;
    }
    if ((*(uint *)(lVar6 + 0xc) >> 1 & 1) != 0) {
      uVar7 = uVar7 | 8;
      local_170 = uVar7;
    }
    local_1c0 = &local_e8;
  }
  if ((*(byte *)(param_2 + 9) & 1) != 0) {
    local_170 = uVar7 | 0x10;
  }
  local_1a8[0] = 0x403;
  local_1b8 = 0;
  local_1c8 = &local_180;
  local_1d0 = local_1a8;
  local_1d8 = &local_148;
  cVar4 = (**(code **)(**(longlong **)(param_1 + 400) + 0x2b0))
                    (*(longlong **)(param_1 + 400),&local_158,&local_190,param_2[8]);
  plVar1 = local_138;
  lVar6 = local_140;
  if (cVar4 != '\0') {
    iVar5 = (**(code **)(*local_138 + 0x38))(local_138);
    local_c8 = plVar1[2];
    if (local_c8 == 0) {
      local_c8 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 8);
    }
    lVar6 = (**(code **)(*plVar1 + 0xd8))(plVar1,local_130);
    if (lVar6 == 0) {
      lStack_c0 = 0;
    }
    else {
      lStack_c0 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 8);
    }
    local_b8 = 0;
    uStack_ac = (undefined4)local_124;
    uStack_a8 = local_124._4_4_;
    uStack_a4 = local_11c;
    uStack_a0 = 0x7f7fffff;
    uStack_19c = uStack_110;
    uStack_198 = 0x7f7fffff;
    uStack_9c = local_118;
    uStack_98 = uStack_114;
    uStack_94 = uStack_110;
    uStack_90 = 0x7f7fffff;
    uStack_b4 = (uint)(iVar5 == 6);
    if (iVar5 != 0) {
      if (iVar5 == 1) {
        uVar8 = 2;
      }
      else if (iVar5 == 2) {
        uVar8 = 3;
      }
      else if (iVar5 == 3) {
        uVar8 = 4;
      }
      else if (iVar5 == 4) {
        uVar8 = 5;
      }
      else if (iVar5 == 5) {
        uVar8 = 6;
      }
      else {
        uVar8 = 0;
        if (iVar5 == 6) {
          uVar8 = 7;
        }
      }
    }
    local_1a4 = (undefined4)local_108;
    uStack_1a0 = local_108._4_4_;
    local_88 = local_108;
    uStack_b0 = uVar8;
    lVar6 = (**(code **)(*plVar1 + 0x48))(plVar1,local_70);
    lVar6 = (**(code **)(**(longlong **)(lVar6 + 0x28) + 0x60))();
    uVar8 = *(undefined4 *)(lVar6 + (ulonglong)local_130 * 4);
    lVar6 = (longlong)*(int *)(local_d0 + 0x48);
    plVar1 = (longlong *)(local_d0 + lVar6 * 0x48);
    *plVar1 = local_c8;
    plVar1[1] = lStack_c0;
    puVar2 = (undefined8 *)(local_d0 + 0x10 + lVar6 * 0x48);
    *puVar2 = CONCAT44(uStack_b4,local_b8);
    puVar2[1] = CONCAT44(uStack_ac,uStack_b0);
    puVar2 = (undefined8 *)(local_d0 + 0x20 + lVar6 * 0x48);
    *puVar2 = CONCAT44(uStack_a4,uStack_a8);
    puVar2[1] = CONCAT44(uStack_9c,uStack_a0);
    puVar2 = (undefined8 *)(local_d0 + 0x30 + lVar6 * 0x48);
    *puVar2 = CONCAT44(uStack_94,uStack_98);
    puVar2[1] = CONCAT44(uVar8,uStack_90);
    *(undefined8 *)(local_d0 + 0x40 + lVar6 * 0x48) = local_88;
    *(int *)(local_d0 + 0x48) = *(int *)(local_d0 + 0x48) + 1;
  }
  if (!bVar3) {
    LOCK();
    *psVar9 = *psVar9 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_180387330 @ 0x180387330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180387330(longlong param_1,float *param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  ushort uVar11;
  undefined ***pppuVar12;
  undefined4 uVar13;
  short *psVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  undefined2 local_res10 [4];
  longlong local_res18;
  undefined8 local_288;
  undefined8 local_280;
  ushort local_278;
  short *local_270;
  undefined1 local_268;
  float local_260;
  float local_25c;
  float local_258;
  undefined4 local_250;
  float local_24c;
  float local_248;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_20c;
  undefined **local_208;
  longlong local_200;
  longlong *local_1f8;
  undefined4 local_1f0;
  ushort local_1e8;
  undefined8 local_1e4;
  undefined4 local_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined1 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined **local_1a8;
  longlong local_1a0;
  undefined4 local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  longlong local_168;
  longlong lStack_160;
  undefined4 local_158;
  uint uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [120];
  
  local_e8 = 0xfffffffffffffffe;
  psVar14 = (short *)(param_1 + 0x180);
  uVar13 = 1;
  local_res18 = param_3;
  local_270 = psVar14;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar7 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar7)) {
    bVar5 = false;
    local_268 = 0;
    while( true ) {
      iVar7 = 0;
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar7) {
          _Thrd_yield();
        }
        iVar7 = iVar7 + 1;
      }
      LOCK();
      *local_270 = *local_270 + 1;
      UNLOCK();
      psVar14 = local_270;
      param_3 = local_res18;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_270 = *local_270 + -1;
      UNLOCK();
    }
  }
  else {
    bVar5 = true;
    local_268 = 1;
  }
  pppuVar12 = (undefined ***)0x0;
  fVar1 = param_2[0x18];
  fVar2 = param_2[0x17];
  fVar3 = param_2[0x16];
  fVar4 = param_2[0x1a];
  fVar15 = param_2[4] - *param_2;
  fVar17 = (param_2[5] - param_2[1]) * (param_2[5] - param_2[1]) + fVar15 * fVar15 +
           (param_2[6] - param_2[2]) * (param_2[6] - param_2[2]);
  auVar16 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
  fVar15 = auVar16._0_4_;
  local_248 = _DAT_180b27fa0 * fVar15 * (_DAT_180b28510 - fVar17 * fVar15 * fVar15) * fVar17 *
              DAT_180b26c6c;
  local_24c = param_2[8];
  local_250 = 2;
  local_d8 = _DAT_180b28730;
  uStack_d4 = _UNK_180b28734;
  uStack_d0 = _UNK_180b28738;
  uStack_cc = _UNK_180b2873c;
  FUN_180741cc0(&local_128,param_2,param_2 + 4,&local_d8);
  puVar8 = (undefined8 *)FUN_18038daa0(local_b8,&local_128,&DAT_180a74db8);
  local_128 = *puVar8;
  uStack_120 = puVar8[1];
  local_118 = *(undefined4 *)(puVar8 + 2);
  uStack_114 = *(undefined4 *)((longlong)puVar8 + 0x14);
  uStack_110 = *(undefined4 *)(puVar8 + 3);
  uStack_10c = *(undefined4 *)((longlong)puVar8 + 0x1c);
  local_108 = puVar8[4];
  uStack_100 = puVar8[5];
  local_f8 = *(undefined8 *)(param_2 + 0x12);
  uStack_f0 = *(undefined8 *)(param_2 + 0x14);
  FUN_1807377b0(&local_238,&local_128);
  local_190 = local_234;
  local_18c = local_230;
  local_188 = local_22c;
  local_184 = local_238;
  local_180 = (undefined4)local_f8;
  local_17c = local_f8._4_4_;
  local_178 = (undefined4)uStack_f0;
  local_200 = 0;
  local_1f8 = (longlong *)0x0;
  local_1f0 = 0xffffffff;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1dc = 0;
  local_1d8 = _DAT_180b28620;
  uStack_1d0 = _UNK_180b28628;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  local_208 = physx::PxHitBuffer<physx::PxSweepHit>::vftable;
  local_280 = 0;
  local_288 = 0;
  local_278 = 3;
  local_1a0 = *(longlong *)(param_2 + 0x1c);
  local_1a8 = rglPhysx_filter_callback::vftable;
  if (local_1a0 == 0) {
    local_198 = 2;
  }
  else {
    local_198 = *(undefined4 *)(local_1a0 + 8);
  }
  lVar9 = *(longlong *)(param_2 + 0x1c);
  uVar11 = 7;
  if (lVar9 != 0) {
    if ((*(byte *)(lVar9 + 0xc) & 1) == 0) {
      uVar11 = 3;
    }
    else {
      local_278 = 7;
    }
    if ((*(uint *)(lVar9 + 0xc) >> 1 & 1) != 0) {
      local_278 = uVar11 | 8;
    }
    pppuVar12 = &local_1a8;
  }
  local_res10[0] = 0x603;
  local_260 = fVar3;
  local_25c = fVar2;
  local_258 = fVar1;
  cVar6 = (**(code **)(**(longlong **)(param_1 + 400) + 0x2b8))
                    (*(longlong **)(param_1 + 400),&local_250,&local_190,&local_260,fVar4,&local_208
                     ,local_res10,&local_288,pppuVar12,0,0);
  if (cVar6 != '\0') {
    local_168 = local_1f8[2];
    if (local_168 == 0) {
      local_168 = *(longlong *)(*(longlong *)(local_200 + 0x10) + 8);
    }
    lVar9 = (**(code **)(*local_1f8 + 0xd8))(local_1f8,local_1f0);
    if (lVar9 == 0) {
      lStack_160 = 0;
    }
    else {
      lStack_160 = *(longlong *)(*(longlong *)(lVar9 + 0x10) + 8);
    }
    local_158 = uStack_1d0._4_4_;
    if ((local_1e8 & 1) == 0) {
      local_c8 = *(undefined8 *)(param_2 + 0x12);
      uStack_c0 = *(undefined8 *)(param_2 + 0x14);
      puVar8 = &local_c8;
    }
    else {
      local_228 = (undefined4)local_1e4;
      uStack_224 = local_1e4._4_4_;
      uStack_220 = local_1dc;
      uStack_21c = 0x7f7fffff;
      puVar8 = (undefined8 *)&local_228;
    }
    uStack_14c = (undefined4)*puVar8;
    uStack_148 = (undefined4)((ulonglong)*puVar8 >> 0x20);
    uStack_144 = (undefined4)puVar8[1];
    uStack_140 = (undefined4)((ulonglong)puVar8[1] >> 0x20);
    uStack_20c = 0x7f7fffff;
    uStack_13c = (undefined4)local_1d8;
    uStack_138 = local_1d8._4_4_;
    uStack_134 = (undefined4)uStack_1d0;
    uStack_130 = 0x7f7fffff;
    iVar7 = (**(code **)(*local_1f8 + 0x38))();
    uStack_154 = (uint)(iVar7 == 6);
    iVar7 = (**(code **)(*local_1f8 + 0x38))();
    if (iVar7 != 0) {
      if (iVar7 == 1) {
        uVar13 = 2;
      }
      else if (iVar7 == 2) {
        uVar13 = 3;
      }
      else if (iVar7 == 3) {
        uVar13 = 4;
      }
      else if (iVar7 == 4) {
        uVar13 = 5;
      }
      else if (iVar7 == 5) {
        uVar13 = 6;
      }
      else {
        uVar13 = 0;
        if (iVar7 == 6) {
          uVar13 = 7;
        }
      }
    }
    plVar10 = (longlong *)((longlong)*(int *)(param_3 + 0x40) * 0x40 + param_3);
    *plVar10 = local_168;
    plVar10[1] = lStack_160;
    plVar10[2] = CONCAT44(uStack_154,local_158);
    plVar10[3] = CONCAT44(uStack_14c,uVar13);
    plVar10[4] = CONCAT44(uStack_144,uStack_148);
    plVar10[5] = CONCAT44(uStack_13c,uStack_140);
    plVar10[6] = CONCAT44(uStack_134,uStack_138);
    plVar10[7] = CONCAT44(uStack_12c,uStack_130);
    *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  }
  if (!bVar5) {
    LOCK();
    *psVar14 = *psVar14 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_1803878c0 @ 0x1803878c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803878c0(longlong param_1,undefined8 *param_2,longlong param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  ushort uVar7;
  undefined ***pppuVar8;
  undefined4 uVar9;
  short *psVar10;
  undefined2 local_res10 [4];
  longlong local_res18;
  undefined8 local_1e8;
  undefined8 local_1e0;
  ushort local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  short *local_1c8;
  undefined1 local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_18c;
  undefined **local_188;
  longlong local_180;
  longlong *local_178;
  undefined4 local_170;
  ushort local_168;
  undefined8 local_164;
  undefined4 local_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined **local_128;
  longlong local_120;
  undefined4 local_118;
  longlong local_108;
  longlong lStack_100;
  undefined4 local_f8;
  uint uStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  local_a8 = 0xfffffffffffffffe;
  psVar10 = (short *)(param_1 + 0x180);
  uVar9 = 1;
  local_res18 = param_3;
  local_1c8 = psVar10;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar3 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar3)) {
    bVar1 = false;
    local_1c0 = 0;
    while( true ) {
      iVar3 = 0;
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar3) {
          _Thrd_yield();
        }
        iVar3 = iVar3 + 1;
      }
      LOCK();
      *local_1c8 = *local_1c8 + 1;
      UNLOCK();
      psVar10 = local_1c8;
      param_3 = local_res18;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_1c8 = *local_1c8 + -1;
      UNLOCK();
    }
  }
  else {
    bVar1 = true;
    local_1c0 = 1;
  }
  pppuVar8 = (undefined ***)0x0;
  local_b0 = *(undefined4 *)(param_2 + 1);
  local_b4 = *(undefined4 *)((longlong)param_2 + 4);
  local_b8 = *(undefined4 *)param_2;
  local_1b0 = *(undefined4 *)(param_2 + 3);
  local_1b4 = *(undefined4 *)((longlong)param_2 + 0x14);
  local_1b8 = *(undefined4 *)(param_2 + 2);
  local_1cc = *(undefined4 *)((longlong)param_2 + 0x24);
  local_180 = 0;
  local_178 = (longlong *)0x0;
  local_170 = 0xffffffff;
  local_168 = 0;
  local_164 = 0;
  local_15c = 0;
  local_158 = _DAT_180b28620;
  uStack_150 = _UNK_180b28628;
  local_140 = 0;
  local_138 = 0;
  local_130 = 0;
  local_188 = physx::PxHitBuffer<physx::PxSweepHit>::vftable;
  local_1d0 = 0;
  local_c8 = _DAT_180b281f0;
  uStack_c4 = _UNK_180b281f4;
  uStack_c0 = _UNK_180b281f8;
  uStack_bc = _UNK_180b281fc;
  local_1e0 = 0;
  local_1e8 = 0;
  local_1d8 = 3;
  local_120 = param_2[5];
  local_128 = rglPhysx_filter_callback::vftable;
  if (local_120 == 0) {
    local_118 = 2;
  }
  else {
    local_118 = *(undefined4 *)(local_120 + 8);
  }
  lVar4 = param_2[5];
  uVar7 = 7;
  if (lVar4 != 0) {
    if ((*(byte *)(lVar4 + 0xc) & 1) == 0) {
      uVar7 = 3;
    }
    else {
      local_1d8 = 7;
    }
    if ((*(uint *)(lVar4 + 0xc) >> 1 & 1) != 0) {
      local_1d8 = uVar7 | 8;
    }
    pppuVar8 = &local_128;
  }
  local_res10[0] = 0x603;
  cVar2 = (**(code **)(**(longlong **)(param_1 + 400) + 0x2b8))
                    (*(longlong **)(param_1 + 400),&local_1d0,&local_c8,&local_1b8,
                     *(undefined4 *)(param_2 + 4),&local_188,local_res10,&local_1e8,pppuVar8,0,0);
  if (cVar2 != '\0') {
    local_108 = local_178[2];
    if (local_108 == 0) {
      local_108 = *(longlong *)(*(longlong *)(local_180 + 0x10) + 8);
    }
    lVar4 = (**(code **)(*local_178 + 0xd8))(local_178,local_170);
    if (lVar4 == 0) {
      lStack_100 = 0;
    }
    else {
      lStack_100 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 8);
    }
    local_f8 = 0;
    if ((local_168 & 1) == 0) {
      local_a0 = *param_2;
      uStack_98 = param_2[1];
      puVar5 = &local_a0;
    }
    else {
      local_1a8 = (undefined4)local_164;
      uStack_1a4 = local_164._4_4_;
      uStack_1a0 = local_15c;
      uStack_19c = 0x7f7fffff;
      puVar5 = (undefined8 *)&local_1a8;
    }
    uStack_ec = (undefined4)*puVar5;
    uStack_e8 = (undefined4)((ulonglong)*puVar5 >> 0x20);
    uStack_e4 = (undefined4)puVar5[1];
    uStack_e0 = (undefined4)((ulonglong)puVar5[1] >> 0x20);
    uStack_18c = 0x7f7fffff;
    uStack_dc = (undefined4)local_158;
    uStack_d8 = local_158._4_4_;
    uStack_d4 = (undefined4)uStack_150;
    uStack_d0 = 0x7f7fffff;
    iVar3 = (**(code **)(*local_178 + 0x38))();
    uStack_f4 = (uint)(iVar3 == 6);
    iVar3 = (**(code **)(*local_178 + 0x38))();
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar9 = 2;
      }
      else if (iVar3 == 2) {
        uVar9 = 3;
      }
      else if (iVar3 == 3) {
        uVar9 = 4;
      }
      else if (iVar3 == 4) {
        uVar9 = 5;
      }
      else if (iVar3 == 5) {
        uVar9 = 6;
      }
      else {
        uVar9 = 0;
        if (iVar3 == 6) {
          uVar9 = 7;
        }
      }
    }
    plVar6 = (longlong *)((longlong)*(int *)(param_3 + 0x40) * 0x40 + param_3);
    *plVar6 = local_108;
    plVar6[1] = lStack_100;
    plVar6[2] = CONCAT44(uStack_f4,local_f8);
    plVar6[3] = CONCAT44(uStack_ec,uVar9);
    plVar6[4] = CONCAT44(uStack_e4,uStack_e8);
    plVar6[5] = CONCAT44(uStack_dc,uStack_e0);
    plVar6[6] = CONCAT44(uStack_d4,uStack_d8);
    plVar6[7] = CONCAT44(uStack_cc,uStack_d0);
    *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  }
  if (!bVar1) {
    LOCK();
    *psVar10 = *psVar10 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_180387d20 @ 0x180387d20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180387d20(longlong param_1,float *param_2,longlong param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  float *pfVar5;
  longlong *plVar6;
  ushort uVar7;
  undefined ***pppuVar8;
  undefined4 uVar9;
  short *psVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined2 local_res10 [4];
  longlong local_res18;
  undefined8 local_228;
  undefined8 local_220;
  ushort local_218;
  short *local_210;
  undefined1 local_208;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined4 local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1b4;
  undefined **local_1a8;
  longlong local_1a0;
  longlong *local_198;
  undefined4 local_190;
  ushort local_188;
  undefined8 local_184;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined **local_148;
  longlong local_140;
  undefined4 local_138;
  longlong local_128;
  longlong lStack_120;
  undefined4 local_118;
  uint uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined8 local_c8;
  
  local_c8 = 0xfffffffffffffffe;
  psVar10 = (short *)(param_1 + 0x180);
  uVar9 = 1;
  local_res18 = param_3;
  local_210 = psVar10;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar3 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar3)) {
    bVar1 = false;
    local_208 = 0;
    while( true ) {
      iVar3 = 0;
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar3) {
          _Thrd_yield();
        }
        iVar3 = iVar3 + 1;
      }
      LOCK();
      *local_210 = *local_210 + 1;
      UNLOCK();
      psVar10 = local_210;
      param_3 = local_res18;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_210 = *local_210 + -1;
      UNLOCK();
    }
  }
  else {
    bVar1 = true;
    local_208 = 1;
  }
  pppuVar8 = (undefined ***)0x0;
  fVar11 = (param_2[6] + param_2[2]) * DAT_180b26c6c;
  fVar12 = (param_2[5] + param_2[1]) * DAT_180b26c6c;
  fVar13 = (param_2[4] + *param_2) * DAT_180b26c6c;
  local_1e4 = (param_2[6] - param_2[2]) * DAT_180b26c6c;
  local_1e8 = (param_2[5] - param_2[1]) * DAT_180b26c6c;
  local_1f8 = param_2[10];
  local_1fc = param_2[9];
  local_200 = param_2[8];
  local_1a0 = 0;
  local_198 = (longlong *)0x0;
  local_190 = 0xffffffff;
  local_188 = 0;
  local_184 = 0;
  local_17c = 0;
  local_178 = _DAT_180b28620;
  uStack_170 = _UNK_180b28628;
  local_160 = 0;
  local_158 = 0;
  local_150 = 0;
  local_1a8 = physx::PxHitBuffer<physx::PxSweepHit>::vftable;
  local_1f0 = 3;
  local_1ec = (param_2[4] - *param_2) * DAT_180b26c6c;
  local_e8 = _DAT_180b281f0;
  uStack_e0 = _UNK_180b281f8;
  local_220 = 0;
  local_228 = 0;
  local_218 = 3;
  local_140 = *(longlong *)(param_2 + 0xe);
  local_148 = rglPhysx_filter_callback::vftable;
  if (local_140 == 0) {
    local_138 = 2;
  }
  else {
    local_138 = *(undefined4 *)(local_140 + 8);
  }
  lVar4 = *(longlong *)(param_2 + 0xe);
  uVar7 = 7;
  if (lVar4 != 0) {
    if ((*(byte *)(lVar4 + 0xc) & 1) == 0) {
      uVar7 = 3;
    }
    else {
      local_218 = 7;
    }
    if ((*(uint *)(lVar4 + 0xc) >> 1 & 1) != 0) {
      local_218 = uVar7 | 8;
    }
    pppuVar8 = &local_148;
  }
  local_res10[0] = 0x403;
  local_d8 = fVar13;
  local_d4 = fVar12;
  local_d0 = fVar11;
  cVar2 = (**(code **)(**(longlong **)(param_1 + 400) + 0x2b8))
                    (*(longlong **)(param_1 + 400),&local_1f0,&local_e8,&local_200,param_2[0xc],
                     &local_1a8,local_res10,&local_228,pppuVar8,0,0);
  if (cVar2 != '\0') {
    local_128 = local_198[2];
    if (local_128 == 0) {
      local_128 = *(longlong *)(*(longlong *)(local_1a0 + 0x10) + 8);
    }
    lVar4 = (**(code **)(*local_198 + 0xd8))(local_198,local_190);
    if (lVar4 == 0) {
      lStack_120 = 0;
    }
    else {
      lStack_120 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 8);
    }
    local_118 = 0;
    if ((local_188 & 1) == 0) {
      local_1d0 = fVar13;
      local_1cc = fVar12;
      local_1c8 = fVar11;
      local_1c4 = 0x7f7fffff;
      pfVar5 = &local_1d0;
    }
    else {
      local_1e0 = (float)local_184;
      uStack_1dc = local_184._4_4_;
      uStack_1d8 = local_17c;
      uStack_1d4 = 0x7f7fffff;
      pfVar5 = &local_1e0;
    }
    uStack_10c = (undefined4)*(undefined8 *)pfVar5;
    uStack_108 = (undefined4)((ulonglong)*(undefined8 *)pfVar5 >> 0x20);
    uStack_104 = (undefined4)*(undefined8 *)(pfVar5 + 2);
    uStack_100 = (undefined4)((ulonglong)*(undefined8 *)(pfVar5 + 2) >> 0x20);
    uStack_1b4 = 0x7f7fffff;
    uStack_fc = (undefined4)local_178;
    uStack_f8 = local_178._4_4_;
    uStack_f4 = (undefined4)uStack_170;
    uStack_f0 = 0x7f7fffff;
    iVar3 = (**(code **)(*local_198 + 0x38))();
    uStack_114 = (uint)(iVar3 == 6);
    iVar3 = (**(code **)(*local_198 + 0x38))();
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar9 = 2;
      }
      else if (iVar3 == 2) {
        uVar9 = 3;
      }
      else if (iVar3 == 3) {
        uVar9 = 4;
      }
      else if (iVar3 == 4) {
        uVar9 = 5;
      }
      else if (iVar3 == 5) {
        uVar9 = 6;
      }
      else {
        uVar9 = 0;
        if (iVar3 == 6) {
          uVar9 = 7;
        }
      }
    }
    plVar6 = (longlong *)((longlong)*(int *)(param_3 + 0x40) * 0x40 + param_3);
    *plVar6 = local_128;
    plVar6[1] = lStack_120;
    plVar6[2] = CONCAT44(uStack_114,local_118);
    plVar6[3] = CONCAT44(uStack_10c,uVar9);
    plVar6[4] = CONCAT44(uStack_104,uStack_108);
    plVar6[5] = CONCAT44(uStack_fc,uStack_100);
    plVar6[6] = CONCAT44(uStack_f4,uStack_f8);
    plVar6[7] = CONCAT44(uStack_ec,uStack_f0);
    *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  }
  if (!bVar1) {
    LOCK();
    *psVar10 = *psVar10 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_180388220 @ 0x180388220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180388220(longlong param_1,longlong *param_2,longlong param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  float *pfVar5;
  longlong *plVar6;
  undefined ***pppuVar7;
  undefined4 uVar8;
  short *psVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined2 local_res10 [4];
  longlong local_res18;
  undefined8 local_2b8;
  undefined8 local_2b0;
  ushort local_2a8;
  short *local_2a0;
  undefined1 local_298;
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
  undefined4 uStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 uStack_22c;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1dc;
  undefined **local_1d8;
  longlong local_1d0;
  longlong *local_1c8;
  undefined4 local_1c0;
  ushort local_1b8;
  undefined8 local_1b4;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined **local_178;
  longlong local_170;
  undefined4 local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  longlong local_138;
  longlong lStack_130;
  undefined4 local_128;
  uint uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  
  local_f8 = 0xfffffffffffffffe;
  psVar9 = (short *)(param_1 + 0x180);
  uVar8 = 1;
  local_res18 = param_3;
  local_2a0 = psVar9;
  if ((*(char *)(param_1 + 0x18c) == '\0') ||
     (iVar3 = _Thrd_id(), *(int *)(param_1 + 0x188) != iVar3)) {
    bVar1 = false;
    local_298 = 0;
    while( true ) {
      iVar3 = 0;
      while (*(char *)(param_1 + 0x182) != '\0') {
        if (10000 < iVar3) {
          _Thrd_yield();
        }
        iVar3 = iVar3 + 1;
      }
      LOCK();
      *local_2a0 = *local_2a0 + 1;
      UNLOCK();
      psVar9 = local_2a0;
      param_3 = local_res18;
      if (*(char *)(param_1 + 0x182) == '\0') break;
      LOCK();
      *local_2a0 = *local_2a0 + -1;
      UNLOCK();
    }
  }
  else {
    bVar1 = true;
    local_298 = 1;
  }
  pppuVar7 = (undefined ***)0x0;
  pfVar5 = (float *)*param_2;
  local_268 = *pfVar5;
  fStack_264 = pfVar5[1];
  fStack_260 = pfVar5[2];
  fVar12 = (pfVar5[4] + local_268 + pfVar5[8] + pfVar5[0xc] + pfVar5[0x10] + pfVar5[0x14] +
            pfVar5[0x18] + pfVar5[0x1c]) * DAT_180b26a64;
  fVar15 = (fStack_264 + pfVar5[5] + pfVar5[9] + pfVar5[0xd] + pfVar5[0x11] + pfVar5[0x15] +
            pfVar5[0x19] + pfVar5[0x1d]) * DAT_180b26a64;
  fVar13 = (fStack_260 + pfVar5[6] + pfVar5[10] + pfVar5[0xe] + pfVar5[0x12] + pfVar5[0x16] +
            pfVar5[0x1a] + pfVar5[0x1e]) * DAT_180b26a64;
  local_280 = pfVar5[0x1e] - fStack_260;
  local_284 = pfVar5[0x1d] - fStack_264;
  local_288 = pfVar5[0x1c] - local_268;
  fStack_270 = pfVar5[10] - fStack_260;
  fStack_274 = pfVar5[9] - fStack_264;
  local_278 = pfVar5[8] - local_268;
  uStack_22c = 0x7f7fffff;
  fStack_260 = pfVar5[0x12] - fStack_260;
  fStack_264 = pfVar5[0x11] - fStack_264;
  local_268 = pfVar5[0x10] - local_268;
  uStack_21c = 0x7f7fffff;
  local_27c = 0x7f7fffff;
  uStack_26c = 0x7f7fffff;
  uStack_25c = 0x7f7fffff;
  uStack_24c = 0x7f7fffff;
  local_258 = fVar12;
  fStack_254 = fVar15;
  fStack_250 = fVar13;
  matrix3_orthonormalize(&local_288);
  lVar4 = *param_2;
  fVar14 = *(float *)(lVar4 + 0x18) - fStack_250;
  fVar11 = *(float *)(lVar4 + 0x14) - fStack_254;
  fVar10 = *(float *)(lVar4 + 0x10) - local_258;
  local_1fc = (float)((uint)(local_268 * fVar10 + fStack_264 * fVar11 + fStack_260 * fVar14) &
                     DAT_180b28950);
  local_200 = (float)((uint)(local_278 * fVar10 + fStack_274 * fVar11 + fStack_270 * fVar14) &
                     DAT_180b28950);
  local_204 = (float)((uint)(local_288 * fVar10 + local_284 * fVar11 + local_280 * fVar14) &
                     DAT_180b28950);
  if (((0.0 < local_204) && (0.0 < local_200)) && (0.0 < local_1fc)) {
    local_1d0 = 0;
    local_1c8 = (longlong *)0x0;
    local_1c0 = 0xffffffff;
    local_1b8 = 0;
    local_1b4 = 0;
    local_1ac = 0;
    local_1a8 = _DAT_180b28620;
    uStack_1a4 = _UNK_180b28624;
    uStack_1a0 = _UNK_180b28628;
    uStack_19c = _UNK_180b2862c;
    local_190 = 0;
    local_188 = 0;
    local_180 = 0;
    local_1d8 = physx::PxHitBuffer<physx::PxSweepHit>::vftable;
    local_208 = 3;
    local_2a8 = FUN_1807377b0(&local_218,&local_288);
    local_160 = local_214;
    local_15c = local_210;
    local_158 = local_20c;
    local_154 = local_218;
    local_150 = local_258;
    local_14c = fStack_254;
    local_148 = fStack_250;
    local_240 = (undefined4)param_2[2];
    local_244 = *(undefined4 *)((longlong)param_2 + 0xc);
    local_248 = (undefined4)param_2[1];
    local_2b0 = 0;
    local_2b8 = 0;
    local_170 = param_2[4];
    local_178 = rglPhysx_filter_callback::vftable;
    if (local_170 == 0) {
      local_168 = 2;
    }
    else {
      local_168 = *(undefined4 *)(local_170 + 8);
    }
    lVar4 = param_2[4];
    if (lVar4 != 0) {
      if ((*(byte *)(lVar4 + 0xc) & 1) != 0) {
        local_2a8 = 7;
      }
      if ((*(uint *)(lVar4 + 0xc) >> 1 & 1) != 0) {
        local_2a8 = local_2a8 | 8;
      }
      pppuVar7 = &local_178;
    }
    local_res10[0] = 0x203;
    cVar2 = (**(code **)(**(longlong **)(param_1 + 400) + 0x2b8))
                      (*(longlong **)(param_1 + 400),&local_208,&local_160,&local_248,
                       (int)param_2[3],&local_1d8,local_res10,&local_2b8,pppuVar7,0,0);
    if (cVar2 != '\0') {
      local_138 = local_1c8[2];
      if (local_138 == 0) {
        local_138 = *(longlong *)(*(longlong *)(local_1d0 + 0x10) + 8);
      }
      lVar4 = (**(code **)(*local_1c8 + 0xd8))(local_1c8,local_1c0);
      if (lVar4 == 0) {
        lStack_130 = 0;
      }
      else {
        lStack_130 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 8);
      }
      local_128 = 0;
      if ((local_1b8 & 1) == 0) {
        local_1e8 = fVar12;
        local_1e4 = fVar15;
        local_1e0 = fVar13;
        local_1dc = 0x7f7fffff;
        pfVar5 = &local_1e8;
      }
      else {
        local_1f8 = (float)local_1b4;
        uStack_1f4 = local_1b4._4_4_;
        uStack_1f0 = local_1ac;
        uStack_1ec = 0x7f7fffff;
        pfVar5 = &local_1f8;
      }
      uStack_11c = (undefined4)*(undefined8 *)pfVar5;
      uStack_118 = (undefined4)((ulonglong)*(undefined8 *)pfVar5 >> 0x20);
      uStack_114 = (undefined4)*(undefined8 *)(pfVar5 + 2);
      uStack_110 = (undefined4)((ulonglong)*(undefined8 *)(pfVar5 + 2) >> 0x20);
      uStack_10c = local_1a8;
      uStack_108 = uStack_1a4;
      uStack_104 = uStack_1a0;
      uStack_100 = 0x7f7fffff;
      iVar3 = (**(code **)(*local_1c8 + 0x38))();
      uStack_124 = (uint)(iVar3 == 6);
      iVar3 = (**(code **)(*local_1c8 + 0x38))();
      if (iVar3 != 0) {
        if (iVar3 == 1) {
          uVar8 = 2;
        }
        else if (iVar3 == 2) {
          uVar8 = 3;
        }
        else if (iVar3 == 3) {
          uVar8 = 4;
        }
        else if (iVar3 == 4) {
          uVar8 = 5;
        }
        else if (iVar3 == 5) {
          uVar8 = 6;
        }
        else {
          uVar8 = 0;
          if (iVar3 == 6) {
            uVar8 = 7;
          }
        }
      }
      plVar6 = (longlong *)((longlong)*(int *)(param_3 + 0x40) * 0x40 + param_3);
      *plVar6 = local_138;
      plVar6[1] = lStack_130;
      plVar6[2] = CONCAT44(uStack_124,local_128);
      plVar6[3] = CONCAT44(uStack_11c,uVar8);
      plVar6[4] = CONCAT44(uStack_114,uStack_118);
      plVar6[5] = CONCAT44(uStack_10c,uStack_110);
      plVar6[6] = CONCAT44(uStack_104,uStack_108);
      plVar6[7] = CONCAT44(uStack_fc,uStack_100);
      *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
    }
  }
  if (!bVar1) {
    LOCK();
    *psVar9 = *psVar9 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_1803889f0 @ 0x1803889f0 */

void FUN_1803889f0(longlong *param_1)

{
  LOCK();
  *(undefined1 *)(param_1[5] + 0x1ac) = 1;
  UNLOCK();
  if ((undefined **)*param_1 == CompletionTask::vftable) {
                    /* WARNING: Could not recover jumptable at 0x000180388a23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)param_1[2] + 0x70))((longlong *)param_1[2],param_1);
    return;
  }
  (*(code *)((undefined **)*param_1)[3])();
  return;
}




/* FUN_180388a40 @ 0x180388a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180388a40(longlong param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined4 uVar6;
  double dVar5;
  double dVar7;
  
  dVar7 = (double)param_2 * (double)param_3 + *(double *)(param_1 + 0x90);
  dVar5 = 0.0;
  if ((0.0 <= dVar7) &&
     (dVar5 = (double)param_4 * _DAT_180b270b8, dVar7 <= (double)param_4 * _DAT_180b270b8)) {
    dVar5 = dVar7;
  }
  iVar4 = 0;
  *(double *)(param_1 + 0x90) = dVar5;
  dVar7 = (double)(param_3 * param_4);
  if (dVar7 <= 0.0) {
    *(undefined8 *)(param_1 + 0xc0) = 0;
  }
  else {
    if (dVar7 <= dVar5) {
      uVar2 = SUB84(dVar5,0);
      uVar6 = (undefined4)((ulonglong)dVar5 >> 0x20);
      do {
        iVar4 = iVar4 + 1;
        dVar5 = (double)CONCAT44(uVar6,uVar2) - dVar7;
        *(double *)(param_1 + 0x90) = dVar5;
        if (3 < iVar4) break;
        uVar2 = SUB84(dVar5,0);
        uVar6 = (undefined4)((ulonglong)dVar5 >> 0x20);
      } while (dVar7 <= dVar5);
    }
    dVar3 = DAT_180b27018;
    dVar5 = dVar5 / dVar7;
    bVar1 = DAT_180b27018 <= dVar5;
    *(double *)(param_1 + 0xc0) = dVar5;
    if (bVar1) {
      do {
        dVar5 = dVar5 + DAT_180b276d8;
      } while (dVar3 <= dVar5);
      *(double *)(param_1 + 0xc0) = dVar5;
    }
    if (dVar5 < 0.0) {
      do {
        dVar5 = dVar5 + dVar3;
      } while (dVar5 < 0.0);
      *(double *)(param_1 + 0xc0) = dVar5;
      return;
    }
  }
  return;
}




/* FUN_180388b20 @ 0x180388b20 */

void FUN_180388b20(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,param_1 + 0x30,param_3,param_4,0xfffffffffffffffe);
  iVar2 = 0;
  if (param_1[0x29] - param_1[0x28] >> 3 != 0) {
    lVar3 = 0;
    do {
      plVar1 = *(longlong **)(lVar3 + param_1[0x28]);
      (**(code **)(*plVar1 + 0xd8))(plVar1,plVar1[2] + 0x70);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
    } while ((ulonglong)(longlong)iVar2 < (ulonglong)(param_1[0x29] - param_1[0x28] >> 3));
  }
  if ((undefined **)*param_1 == rglPhysX_physics_engine_world::vftable) {
    (**(code **)(*(longlong *)param_1[0x32] + 0x260))();
  }
  else {
    (*(code *)((undefined **)*param_1)[0x15])(param_1);
  }
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* FUN_180388c10 @ 0x180388c10 */

void FUN_180388c10(undefined4 param_1,longlong param_2,char param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  float fVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  longlong *in_RCX;
  longlong *plVar8;
  longlong lVar9;
  char cVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  bool bVar16;
  float fVar17;
  undefined8 in_stack_ffffffffffffff18;
  longlong *plVar18;
  undefined1 uVar19;
  undefined **local_90;
  undefined8 local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_68 [2];
  undefined1 *local_58;
  code *local_50;
  undefined8 local_48;
  longlong **local_40;
  
  if (param_3 != '\0') {
    local_48 = 0xfffffffffffffffe;
    fVar2 = *(float *)(DAT_180d91da8 + 0x2610);
    fVar17 = DAT_180b27310;
    if ((fVar2 != DAT_180b26e1c) && (param_1 = 0, fVar17 = fVar2, fVar2 == 0.0)) {
      fVar17 = DAT_180b272bc;
    }
    fVar17 = DAT_180b26e1c / fVar17;
    plVar8 = in_RCX;
    lVar9 = param_2;
    uVar5 = FUN_180388a40(param_1,param_4,param_5,fVar17);
    *(undefined4 *)((longlong)plVar8 + 0x3c4) = uVar5;
    uVar12 = 0;
    plVar8 = *(longlong **)(lVar9 + 0x610);
    plVar11 = *(longlong **)(lVar9 + 0x608);
    uVar15 = uVar12;
    if ((longlong)plVar8 - (longlong)plVar11 >> 5 != 0) {
      do {
        lVar9 = *(longlong *)(param_2 + 0x608);
        puVar3 = *(undefined8 **)
                  ((longlong)*(char *)(uVar12 + 8 + lVar9) * 0x100 + 0xf0 +
                  *(longlong *)(*(longlong *)(uVar12 + lVar9) + 0x18));
        (**(code **)(*(longlong *)*puVar3 + 0x160))();
        plVar8 = (longlong *)*puVar3;
        (**(code **)(*plVar8 + 0x180))(plVar8,&DAT_180ae2660,lVar9 + 0xc + uVar12);
        uVar14 = (int)uVar15 + 1;
        uVar12 = uVar12 + 0x20;
        plVar8 = *(longlong **)(param_2 + 0x610);
        plVar11 = *(longlong **)(param_2 + 0x608);
        uVar15 = (ulonglong)uVar14;
      } while ((ulonglong)(longlong)(int)uVar14 <
               (ulonglong)((longlong)plVar8 - (longlong)plVar11 >> 5));
    }
    if (plVar11 != plVar8) {
      do {
        if ((longlong *)*plVar11 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar11 + 0x38))();
        }
        plVar11 = plVar11 + 4;
      } while (plVar11 != plVar8);
      plVar11 = *(longlong **)(param_2 + 0x608);
    }
    *(longlong **)(param_2 + 0x610) = plVar11;
    (**(code **)(*in_RCX + 0x160))(in_RCX);
    iVar6 = *(int *)((longlong)in_RCX + 0x3c4);
    while (0 < iVar6) {
      plVar8 = in_RCX + 0x30;
      if (iVar6 == 1) {
        plVar11 = plVar8;
        if ((*(char *)((longlong)in_RCX + 0x18c) == '\0') ||
           (iVar6 = _Thrd_id(), (int)in_RCX[0x31] != iVar6)) {
          plVar8 = plVar11;
          bVar4 = false;
          uVar19 = 0;
          while( true ) {
            iVar6 = 0;
            while (*(char *)((longlong)in_RCX + 0x182) != '\0') {
              if (10000 < iVar6) {
                _Thrd_yield();
              }
              iVar6 = iVar6 + 1;
            }
            LOCK();
            *(short *)plVar8 = (short)*plVar8 + 1;
            UNLOCK();
            plVar11 = plVar8;
            if (*(char *)((longlong)in_RCX + 0x182) == '\0') break;
            LOCK();
            *(short *)plVar8 = (short)*plVar8 + -1;
            UNLOCK();
          }
        }
        else {
          bVar4 = true;
          uVar19 = 1;
        }
        plVar1 = in_RCX + 0x19;
        plVar18 = plVar1;
        iVar6 = _Mtx_lock(plVar1);
        if (iVar6 != 0) {
          std::_Throw_C_error(iVar6);
        }
        local_40 = local_68;
        local_58 = &LAB_18038a540;
        local_50 = FUN_18038a4f0;
        in_stack_ffffffffffffff18 = 0xffffffffffffffff;
        local_68[0] = in_RCX;
        FUN_1801f1f90(local_68,0,in_RCX[0x24] - in_RCX[0x23] >> 3,1,0xffffffffffffffff,local_68,
                      plVar18,plVar11,uVar19);
        iVar6 = _Mtx_unlock(plVar1);
        if (iVar6 != 0) {
          std::_Throw_C_error(iVar6);
        }
        iVar6 = 0;
        lVar9 = in_RCX[1];
        if (in_RCX[2] - lVar9 >> 3 != 0) {
          lVar13 = 0;
          do {
            lVar9 = *(longlong *)(lVar9 + lVar13);
            if ((lVar9 != 0) && (cVar10 = '\0', '\0' < *(char *)(lVar9 + 0x208))) {
              do {
                plVar11 = *(longlong **)(lVar9 + 8 + (longlong)cVar10 * 8);
                if ((plVar11 != (longlong *)0x0) &&
                   (plVar11 = (longlong *)*plVar11, plVar11 != (longlong *)0x0)) {
                  (**(code **)(*plVar11 + 0x220))();
                }
                cVar10 = cVar10 + '\x01';
              } while (cVar10 < *(char *)(lVar9 + 0x208));
            }
            iVar6 = iVar6 + 1;
            lVar13 = lVar13 + 8;
            lVar9 = in_RCX[1];
          } while ((ulonglong)(longlong)iVar6 < (ulonglong)(in_RCX[2] - lVar9 >> 3));
        }
        if (!bVar4) {
          LOCK();
          *(short *)plVar8 = (short)*plVar8 + -1;
          UNLOCK();
        }
      }
      if (in_RCX[0x49] != 0) {
        (*(code *)in_RCX[0x4a])(fVar17);
      }
      local_88 = 0;
      local_80 = 0;
      local_90 = rglPhysx_completion_task::vftable;
      local_78 = in_RCX + 0x4f;
      if (*(char *)((longlong)in_RCX + 0x18c) == '\0') {
LAB_180388fd6:
        bVar4 = false;
        do {
          iVar6 = 0;
          while (*(char *)((longlong)in_RCX + 0x182) != '\0') {
            if (10000 < iVar6) {
              _Thrd_yield();
            }
            iVar6 = iVar6 + 1;
          }
          LOCK();
          bVar16 = *(char *)((longlong)in_RCX + 0x182) == '\0';
          if (bVar16) {
            *(char *)((longlong)in_RCX + 0x182) = '\x01';
          }
          UNLOCK();
        } while (!bVar16);
        iVar6 = 0;
        while (uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20),
              (short)in_RCX[0x30] != 0) {
          if (10000 < iVar6) {
            _Thrd_yield();
          }
          iVar6 = iVar6 + 1;
        }
        uVar7 = _Thrd_id();
        *(undefined4 *)((longlong)in_RCX + 0x184) = uVar7;
      }
      else {
        iVar6 = _Thrd_id();
        uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
        if ((int)in_RCX[0x31] != iVar6) goto LAB_180388fd6;
        bVar4 = true;
      }
      in_stack_ffffffffffffff18 = CONCAT44(uVar5,0x80000);
      (**(code **)(*(longlong *)in_RCX[0x32] + 0x188))
                ((longlong *)in_RCX[0x32],fVar17,&local_90,in_RCX[0x77],in_stack_ffffffffffffff18,1)
      ;
      if (!bVar4) {
        *(undefined4 *)((longlong)in_RCX + 0x184) = 0;
        *(undefined1 *)((longlong)in_RCX + 0x182) = 0;
      }
      iVar6 = _Mtx_lock();
      if (iVar6 != 0) {
        std::_Throw_C_error(iVar6);
      }
      if ((char)in_RCX[0x62] != '\x01') {
        cVar10 = (char)in_RCX[0x62];
        while (cVar10 == '\0') {
          iVar6 = _Cnd_wait(in_RCX + 0x4f,in_RCX + 0x58);
          if (iVar6 != 0) {
            std::_Throw_C_error(iVar6);
          }
          cVar10 = (char)in_RCX[0x62];
        }
      }
      *(undefined1 *)(in_RCX + 0x62) = 0;
      iVar6 = _Mtx_unlock(in_RCX + 0x58);
      if (iVar6 != 0) {
        std::_Throw_C_error(iVar6);
      }
      if ((*(char *)((longlong)in_RCX + 0x18c) == '\0') ||
         (iVar6 = _Thrd_id(), (int)in_RCX[0x31] != iVar6)) {
        bVar4 = false;
        do {
          iVar6 = 0;
          while (*(char *)((longlong)in_RCX + 0x182) != '\0') {
            if (10000 < iVar6) {
              _Thrd_yield();
            }
            iVar6 = iVar6 + 1;
          }
          LOCK();
          bVar16 = *(char *)((longlong)in_RCX + 0x182) == '\0';
          if (bVar16) {
            *(char *)((longlong)in_RCX + 0x182) = '\x01';
          }
          UNLOCK();
        } while (!bVar16);
        iVar6 = 0;
        while ((short)in_RCX[0x30] != 0) {
          if (10000 < iVar6) {
            _Thrd_yield();
          }
          iVar6 = iVar6 + 1;
        }
        uVar5 = _Thrd_id();
        *(undefined4 *)((longlong)in_RCX + 0x184) = uVar5;
      }
      else {
        bVar4 = true;
      }
      uVar5 = _Thrd_id();
      *(undefined4 *)(in_RCX + 0x31) = uVar5;
      *(undefined1 *)((longlong)in_RCX + 0x18c) = 1;
      (**(code **)(*(longlong *)in_RCX[0x32] + 0x1b0))((longlong *)in_RCX[0x32],1,0);
      *(undefined4 *)(in_RCX + 0x31) = 0;
      *(undefined1 *)((longlong)in_RCX + 0x18c) = 0;
      if (!bVar4) {
        *(undefined4 *)((longlong)in_RCX + 0x184) = 0;
        *(undefined1 *)((longlong)in_RCX + 0x182) = 0;
      }
      *(int *)((longlong)in_RCX + 0x3c4) = *(int *)((longlong)in_RCX + 0x3c4) + -1;
      local_90 = physx::PxBaseTask::vftable;
      iVar6 = *(int *)((longlong)in_RCX + 0x3c4);
    }
    concurrent_task_signal_cancel(in_RCX + 99);
  }
  return;
}




/* FUN_180389240 @ 0x180389240 */

void FUN_180389240(longlong *param_1)

{
  if (((char)param_1[1] == '\0') && (*(char *)((longlong)param_1 + 9) == '\0')) {
    *(undefined4 *)(*param_1 + 4) = 0;
    *(undefined1 *)(*param_1 + 2) = 0;
  }
  return;
}




/* FUN_180389260 @ 0x180389260 */

undefined8 * FUN_180389260(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxHitBuffer<physx::PxOverlapHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxOverlapHit>::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803892b0 @ 0x1803892b0 */

undefined8 * FUN_1803892b0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}




/* FUN_1803892d0 @ 0x1803892d0 */

undefined8 * FUN_1803892d0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxHitBuffer<physx::PxOverlapHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxOverlapHit>::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180389320 @ 0x180389320 */

undefined8 *
FUN_180389320(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  ulonglong *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + uVar8 * 8);
  plVar2 = (longlong *)*plVar3;
  if (plVar2 != (longlong *)0x0) {
    do {
      if (*param_4 == *plVar2) {
        *param_2 = plVar2;
        param_2[1] = plVar3;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      plVar2 = (longlong *)plVar2[5];
    } while (plVar2 != (longlong *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x2c));
  *plVar3 = *param_4;
  uVar7 = 0;
  plVar3[1] = 0;
  plVar3[2] = 0;
  plVar3[3] = 0;
  *(undefined4 *)(plVar3 + 4) = 3;
  plVar3[5] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)param_5._4_4_;
    uVar8 = uVar4 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        puVar1 = *(ulonglong **)(lVar5 + uVar7 * 8);
        while (puVar1 != (ulonglong *)0x0) {
          uVar4 = *puVar1;
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = puVar1[5];
          puVar1[5] = *(ulonglong *)((longlong)_Dst + (uVar4 % uVar6) * 8);
          *(ulonglong **)((longlong)_Dst + (uVar4 % uVar6) * 8) = puVar1;
          lVar5 = *(longlong *)(param_1 + 8);
          puVar1 = *(ulonglong **)(lVar5 + uVar7 * 8);
        }
        uVar7 = uVar7 + 1;
        uVar4 = *(ulonglong *)(param_1 + 0x10);
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  plVar3[5] = *(longlong *)((longlong)_Dst + uVar8 * 8);
  *(longlong **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = plVar3;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  lVar5 = *(longlong *)(param_1 + 8);
  *param_2 = plVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_180389520 @ 0x180389520 */

void FUN_180389520(ulonglong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 < (undefined8 *)param_1[2]) {
    param_1[1] = (ulonglong)(puVar9 + 7);
    *puVar9 = *param_2;
    uVar4 = param_2[2];
    puVar9[1] = param_2[1];
    puVar9[2] = uVar4;
    puVar9[3] = param_2[3];
    *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((longlong)puVar9 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
    *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)((longlong)puVar9 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)((longlong)puVar9 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
    return;
  }
  puVar10 = (undefined8 *)*param_1;
  lVar8 = ((longlong)puVar9 - (longlong)puVar10) / 0x38;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) {
      puVar5 = (undefined8 *)0x0;
      goto LAB_1803895ef;
    }
  }
  puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x38,(char)param_1[3]);
  puVar9 = (undefined8 *)param_1[1];
  puVar10 = (undefined8 *)*param_1;
LAB_1803895ef:
  puVar6 = puVar5;
  if (puVar10 != puVar9) {
    puVar7 = (undefined4 *)((longlong)puVar5 + 0x24);
    lVar11 = (longlong)puVar10 - (longlong)puVar5;
    do {
      *puVar6 = *(undefined8 *)((longlong)puVar7 + lVar11 + -0x24);
      puVar6 = puVar6 + 7;
      puVar10 = (undefined8 *)((longlong)puVar7 + lVar11 + -0x1c);
      uVar4 = puVar10[1];
      *(undefined8 *)(puVar7 + -7) = *puVar10;
      *(undefined8 *)(puVar7 + -5) = uVar4;
      *(undefined8 *)(puVar7 + -3) = *(undefined8 *)((longlong)puVar7 + lVar11 + -0xc);
      puVar7[-1] = *(undefined4 *)((longlong)puVar7 + lVar11 + -4);
      *puVar7 = *(undefined4 *)(lVar11 + (longlong)puVar7);
      puVar7[1] = *(undefined4 *)(lVar11 + 4 + (longlong)puVar7);
      puVar7[2] = *(undefined4 *)(lVar11 + 8 + (longlong)puVar7);
      puVar7[3] = *(undefined4 *)((longlong)puVar7 + lVar11 + 0xc);
      puVar7[4] = *(undefined4 *)((longlong)puVar7 + lVar11 + 0x10);
      puVar7 = puVar7 + 0xe;
    } while ((undefined8 *)(lVar11 + -0x24 + (longlong)puVar7) != puVar9);
  }
  *puVar6 = *param_2;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 2);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((longlong)puVar6 + 0xc) = uVar1;
  *(undefined4 *)(puVar6 + 2) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0x14) = uVar3;
  puVar6[3] = param_2[3];
  *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)puVar6 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(puVar6 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((longlong)puVar6 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)puVar6 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (ulonglong)puVar5;
  param_1[1] = (ulonglong)(puVar6 + 7);
  param_1[2] = (ulonglong)(puVar5 + lVar8 * 7);
  return;
}




/* FUN_1803896d0 @ 0x1803896d0 */

longlong FUN_1803896d0(ulonglong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 4);
  iVar3 = 0;
  lVar2 = lVar1 + 3;
  do {
    iVar3 = iVar3 + 1;
    *(undefined2 *)(lVar2 + -1) = 0;
    lVar2 = lVar2 + 4;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return lVar1;
}




/* FUN_180389730 @ 0x180389730 */

void FUN_180389730(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1803897f0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180389750 @ 0x180389750 */

void FUN_180389750(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 5) {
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




/* FUN_1803897f0 @ 0x1803897f0 */

void FUN_1803897f0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_1803897f0(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_1803898a0 @ 0x1803898a0 */

void FUN_1803898a0(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  lVar5 = ((longlong)puVar7 - (longlong)puVar4) / 0x28;
  puVar2 = (undefined8 *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_18038992a;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x28,(char)param_1[3],puVar4,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_18038992a:
  puVar3 = puVar2;
  if (puVar4 != puVar7) {
    lVar6 = (longlong)puVar2 - (longlong)puVar4;
    puVar4 = puVar4 + 1;
    do {
      *puVar3 = rglString_base::vftable;
      *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = 0;
      *puVar3 = rglVarString::vftable;
      *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar4) = 0;
      *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 1);
      *(undefined8 *)(lVar6 + (longlong)puVar4) = *puVar4;
      *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar4) = *(undefined4 *)((longlong)puVar4 + 0x14);
      *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 2);
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      puVar4[2] = 0;
      *(undefined8 *)(lVar6 + 0x18 + (longlong)puVar4) = puVar4[3];
      puVar3 = puVar3 + 5;
      puVar1 = puVar4 + 4;
      puVar4 = puVar4 + 5;
    } while (puVar1 != puVar7);
  }
  *puVar3 = rglString_base::vftable;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *puVar3 = rglVarString::vftable;
  puVar3[3] = 0;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 0x10);
  puVar3[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)((longlong)puVar3 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  puVar3[4] = *(undefined8 *)(param_2 + 0x20);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 != puVar7) {
    do {
      *puVar4 = rglVarString::vftable;
      if (puVar4[1] != 0) {
        FUN_18074b280();
      }
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 3) = 0;
      *puVar4 = rglString_base::vftable;
      puVar4 = puVar4 + 5;
    } while (puVar4 != puVar7);
    puVar4 = (undefined8 *)*param_1;
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar3 + 5);
  param_1[2] = (longlong)(puVar2 + lVar5 * 5);
  return;
}




/* FUN_180389ab0 @ 0x180389ab0 */

void FUN_180389ab0(longlong param_1,longlong param_2,undefined1 param_3)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  int local_40;
  
  if (param_1 != param_2) {
    iVar4 = 0;
    lVar6 = (param_2 - param_1) / 0x28;
    for (lVar3 = lVar6; lVar3 != 0; lVar3 = lVar3 >> 1) {
      iVar4 = iVar4 + 1;
    }
    FUN_18038a9e0(param_1,param_2,(longlong)(iVar4 + -1) * 2,param_3,0xfffffffffffffffe);
    if (lVar6 < 0x1d) {
      FUN_18038a360(param_1,param_2);
    }
    else {
      lVar6 = param_1 + 0x460;
      FUN_18038a360(param_1,lVar6);
      if (lVar6 != param_2) {
LAB_180389b70:
        local_60 = rglVarString::vftable;
        local_50 = *(int *)(lVar6 + 0x10);
        local_58 = *(byte **)(lVar6 + 8);
        local_48 = *(undefined8 *)(lVar6 + 0x18);
        *(undefined4 *)(lVar6 + 0x10) = 0;
        *(undefined8 *)(lVar6 + 8) = 0;
        *(undefined8 *)(lVar6 + 0x18) = 0;
        local_40 = *(int *)(lVar6 + 0x20);
        lVar3 = lVar6 + -0x28;
        lVar8 = lVar6 - lVar3;
        lVar7 = lVar6;
        do {
          if (local_40 <= *(int *)(lVar3 + 0x20)) {
            if ((local_40 < *(int *)(lVar3 + 0x20)) || (pbVar5 = local_58, local_50 == 0))
            goto LAB_180389c14;
            do {
              bVar1 = *pbVar5;
              uVar2 = (uint)*pbVar5;
              if (bVar1 != uVar2) break;
              pbVar5 = pbVar5 + 1;
            } while (uVar2 != 0);
            if ((int)(bVar1 - uVar2) < 1) goto LAB_180389c14;
          }
          varstring_move_assign(lVar7,lVar3);
          *(undefined4 *)(lVar8 + 0x20 + lVar3) = *(undefined4 *)(lVar3 + 0x20);
          lVar7 = lVar7 + -0x28;
          lVar3 = lVar3 + -0x28;
        } while( true );
      }
    }
  }
  return;
LAB_180389c14:
  varstring_move_assign(lVar7,&local_60);
  *(int *)(lVar7 + 0x20) = local_40;
  local_60 = rglVarString::vftable;
  if (local_58 != (byte *)0x0) {
    FUN_18074b280();
  }
  lVar6 = lVar6 + 0x28;
  if (lVar6 == param_2) {
    return;
  }
  goto LAB_180389b70;
}




/* FUN_180389c90 @ 0x180389c90 */

void FUN_180389c90(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x20) = rglString_base::vftable;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}




/* FUN_180389d00 @ 0x180389d00 */

void FUN_180389d00(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 3, piVar5 != param_2) {
      iVar1 = *piVar5;
      iVar2 = piVar5[1];
      iVar3 = piVar5[2];
      piVar4 = piVar5;
      piVar7 = piVar5;
      while (piVar4 != param_1) {
        piVar6 = piVar4 + -3;
        if ((iVar1 <= *piVar6) && ((iVar1 < *piVar6 || (iVar2 <= piVar4[-2])))) break;
        piVar7[2] = piVar4[-1];
        piVar7[1] = piVar4[-2];
        *piVar7 = *piVar6;
        piVar7 = piVar7 + -3;
        piVar4 = piVar6;
      }
      piVar7[2] = iVar3;
      piVar7[1] = iVar2;
      *piVar7 = iVar1;
    }
  }
  return;
}




/* FUN_180389d90 @ 0x180389d90 */

longlong * FUN_180389d90(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 5),param_4,0xfffffffffffffffe);
  *(undefined8 *)(lVar4 + 0x20) = rglString_base::vftable;
  uVar9 = 0;
  *(undefined8 *)(lVar4 + 0x28) = 0;
  *(undefined4 *)(lVar4 + 0x30) = 0;
  *(undefined8 *)(lVar4 + 0x20) = rglVarString::vftable;
  *(undefined8 *)(lVar4 + 0x38) = 0;
  *(undefined8 *)(lVar4 + 0x28) = 0;
  *(undefined4 *)(lVar4 + 0x30) = 0;
  *(undefined4 *)(lVar4 + 0x30) = *(undefined4 *)(param_4 + 0x10);
  *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(param_4 + 8);
  *(undefined4 *)(lVar4 + 0x3c) = *(undefined4 *)(param_4 + 0x1c);
  *(undefined4 *)(lVar4 + 0x38) = *(undefined4 *)(param_4 + 0x18);
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x40) = *(undefined8 *)(param_4 + 0x20);
  bVar2 = true;
  puVar5 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    puVar3 = puVar5;
    if (*(int *)(puVar5 + 6) == 0) {
      bVar2 = false;
LAB_180389e60:
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      if (*(int *)(lVar4 + 0x30) == 0) {
        bVar2 = true;
      }
      else {
        pbVar6 = (byte *)puVar5[5];
        lVar8 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar7);
      }
      if (!bVar2) goto LAB_180389e60;
      puVar5 = (undefined8 *)puVar5[1];
    }
  }
  puVar5 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar5 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_180389e80;
    }
  }
  else {
LAB_180389e80:
    if (*(int *)(lVar4 + 0x30) == 0) {
LAB_180389f5d:
      FUN_180389c90();
      *param_2 = (longlong)puVar5;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
    if (*(int *)(puVar5 + 6) != 0) {
      pbVar6 = *(byte **)(lVar4 + 0x28);
      lVar8 = puVar5[5] - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar7 = (uint)pbVar6[lVar8];
        if (bVar1 != uVar7) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar7 != 0);
      if ((int)(bVar1 - uVar7) < 1) goto LAB_180389f5d;
    }
  }
  if (puVar3 == param_1) goto LAB_180389efd;
  if (*(int *)(puVar3 + 6) != 0) {
    if (*(int *)(lVar4 + 0x30) == 0) goto LAB_180389efd;
    pbVar6 = (byte *)puVar3[5];
    lVar8 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
    do {
      bVar1 = *pbVar6;
      uVar7 = (uint)pbVar6[lVar8];
      if (bVar1 != uVar7) break;
      pbVar6 = pbVar6 + 1;
    } while (uVar7 != 0);
    if (0 < (int)(bVar1 - uVar7)) goto LAB_180389efd;
  }
  uVar9 = 1;
LAB_180389efd:
  FUN_1807727b0(lVar4,puVar3,param_1,uVar9);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_180389f90 @ 0x180389f90 */

void FUN_180389f90(longlong param_1,longlong param_2)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  int *local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  int *local_48;
  undefined8 local_40;
  
  if (param_1 != param_2) {
    local_40 = 0xfffffffffffffffe;
    lVar6 = param_1;
    while (lVar3 = lVar6 + 0x28, lVar3 != param_2) {
      local_c8 = rglVarString::vftable;
      local_b8 = *(undefined4 *)(lVar6 + 0x38);
      local_c0 = *(longlong *)(lVar6 + 0x30);
      local_b0 = *(undefined8 *)(lVar6 + 0x40);
      *(undefined4 *)(lVar6 + 0x38) = 0;
      *(undefined8 *)(lVar6 + 0x30) = 0;
      *(undefined8 *)(lVar6 + 0x40) = 0;
      local_a8 = *(longlong *)(lVar6 + 0x48);
      lVar6 = lVar3;
      lVar4 = lVar3;
      while (lVar4 != param_1) {
        local_a0 = *(longlong *)(lVar4 + -8);
        piVar1 = (int *)(local_a0 + 0x14);
        local_80 = local_a0 + 0x18;
        local_88 = local_a0 + 0x10;
        local_90 = local_a0 + 8;
        local_98 = local_a0 + 4;
        piVar2 = (int *)(local_a8 + 0x14);
        local_50 = local_a8 + 0x18;
        local_58 = local_a8 + 0x10;
        local_60 = local_a8 + 8;
        local_68 = local_a8 + 4;
        local_78 = piVar1;
        local_70 = local_a8;
        local_48 = piVar2;
        cVar5 = FUN_18038a740(local_60,&local_a0,&local_70);
        if ((cVar5 == '\0') && ((cVar5 = FUN_18038a740(), cVar5 != '\0' || (*piVar2 <= *piVar1))))
        break;
        varstring_move_assign(lVar6,lVar4 + -0x28);
        *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar4 + -8);
        lVar6 = lVar6 + -0x28;
        lVar4 = lVar4 + -0x28;
      }
      varstring_move_assign(lVar6,&local_c8);
      *(longlong *)(lVar6 + 0x20) = local_a8;
      local_c8 = rglVarString::vftable;
      lVar6 = lVar3;
      if (local_c0 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




/* FUN_18038a190 @ 0x18038a190 */

void FUN_18038a190(longlong *param_1,longlong *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  int *local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  int *local_48;
  undefined8 local_40;
  
  if (param_1 != param_2) {
    local_40 = 0xfffffffffffffffe;
    plVar5 = param_1 + 1;
    do {
      plVar6 = plVar5 + -1;
      local_c8 = rglVarString::vftable;
      local_b8 = (undefined4)plVar5[1];
      local_c0 = *plVar5;
      local_b0 = plVar5[2];
      *(undefined4 *)(plVar5 + 1) = 0;
      *plVar5 = 0;
      plVar5[2] = 0;
      local_a8 = plVar5[3];
      plVar4 = plVar5 + -6;
      while( true ) {
        local_a0 = plVar4[4];
        piVar1 = (int *)(local_a0 + 0x14);
        local_80 = local_a0 + 0x18;
        local_88 = local_a0 + 0x10;
        local_90 = local_a0 + 8;
        local_98 = local_a0 + 4;
        piVar2 = (int *)(local_a8 + 0x14);
        local_50 = local_a8 + 0x18;
        local_58 = local_a8 + 0x10;
        local_60 = local_a8 + 8;
        local_68 = local_a8 + 4;
        local_70 = local_a8;
        local_78 = piVar1;
        local_48 = piVar2;
        cVar3 = FUN_18038a740(local_60,&local_a0,&local_70);
        if ((cVar3 == '\0') && ((cVar3 = FUN_18038a740(), cVar3 != '\0' || (*piVar2 <= *piVar1))))
        break;
        varstring_move_assign(plVar6,plVar4);
        plVar4[9] = plVar4[4];
        plVar6 = plVar6 + -5;
        plVar4 = plVar4 + -5;
      }
      varstring_move_assign(plVar6,&local_c8);
      plVar6[4] = local_a8;
      local_c8 = rglVarString::vftable;
      if (local_c0 != 0) {
        FUN_18074b280();
      }
      plVar6 = plVar5 + 4;
      plVar5 = plVar5 + 5;
    } while (plVar6 != param_2);
  }
  return;
}




/* FUN_18038a360 @ 0x18038a360 */

void FUN_18038a360(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  int local_40;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 10, piVar5 != param_2) {
      local_60 = rglVarString::vftable;
      local_50 = piVar5[4];
      local_58 = *(byte **)(piVar5 + 2);
      local_48 = *(undefined8 *)(piVar5 + 6);
      piVar5[4] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      piVar5[6] = 0;
      piVar5[7] = 0;
      local_40 = piVar5[8];
      piVar4 = piVar5 + 8;
      piVar8 = piVar5;
      piVar2 = piVar5;
      while (piVar2 != param_1) {
        piVar1 = piVar4 + -10;
        if (local_40 <= *piVar1) {
          if ((local_40 < *piVar1) || (pbVar7 = local_58, local_50 == 0)) break;
          do {
            bVar3 = *pbVar7;
            uVar6 = (uint)*pbVar7;
            if (bVar3 != uVar6) break;
            pbVar7 = pbVar7 + 1;
          } while (uVar6 != 0);
          if ((int)(bVar3 - uVar6) < 1) break;
        }
        piVar2 = piVar4 + -0x12;
        varstring_move_assign(piVar8,piVar2);
        piVar8[8] = *piVar1;
        piVar8 = piVar8 + -10;
        piVar4 = piVar1;
      }
      varstring_move_assign(piVar8,&local_60);
      piVar8[8] = local_40;
      local_60 = rglVarString::vftable;
      if (local_58 != (byte *)0x0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




/* FUN_18038a4f0 @ 0x18038a4f0 */

void FUN_18038a4f0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    (**(code **)(**(longlong **)(*(longlong *)(*param_3 + 0x118) + lVar1 * 8) + 0x220))();
  }
  return;
}




/* FUN_18038a580 @ 0x18038a580 */

void FUN_18038a580(int *param_1,int *param_2,longlong param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  lVar4 = (longlong)param_2 - (longlong)param_1;
joined_r0x00018038a5a8:
  if ((lVar4 < 0x15c) || (param_3 < 1)) {
    if (param_3 == 0) {
      FUN_18038ac70(param_1,param_2,param_2,param_4);
    }
    return;
  }
  lVar4 = ((longlong)param_2 - (longlong)param_1) / 0x18;
  iVar2 = *param_1;
  iVar8 = param_1[lVar4 * 3];
  piVar6 = param_1 + lVar4 * 3;
  piVar7 = piVar6;
  if ((iVar8 < iVar2) || ((iVar8 <= iVar2 && (piVar6[1] < param_1[1])))) {
    iVar9 = param_2[-3];
    if ((iVar9 < iVar8) ||
       (((iVar9 <= iVar8 && (param_2[-2] < piVar6[1])) ||
        ((iVar2 <= iVar9 && ((piVar7 = param_1, iVar2 < iVar9 || (param_1[1] <= param_2[-2]))))))))
    goto LAB_18038a63a;
  }
  else {
    iVar9 = param_2[-3];
    piVar7 = param_1;
    if ((iVar9 < iVar2) ||
       (((iVar9 <= iVar2 && (param_2[-2] < param_1[1])) ||
        ((iVar8 <= iVar9 && ((piVar7 = piVar6, iVar8 < iVar9 || (piVar6[1] <= param_2[-2]))))))))
    goto LAB_18038a63a;
  }
  piVar7 = param_2 + -3;
LAB_18038a63a:
  iVar2 = piVar7[2];
  uVar1 = *(undefined8 *)piVar7;
  iVar9 = (int)((ulonglong)uVar1 >> 0x20);
  iVar8 = (int)uVar1;
  piVar6 = param_2;
  piVar7 = param_1;
  do {
    if ((*piVar7 <= iVar8) && ((*piVar7 < iVar8 || (piVar7[1] <= iVar9)))) {
      do {
        do {
          piVar5 = piVar6;
          piVar6 = piVar5 + -3;
        } while (*piVar6 < iVar8);
      } while ((*piVar6 <= iVar8) && (piVar5[-2] < iVar9));
      if (piVar6 <= piVar7) break;
      iVar3 = piVar7[2];
      piVar7[2] = piVar5[-1];
      piVar5[-1] = iVar3;
      iVar3 = piVar7[1];
      piVar7[1] = piVar5[-2];
      piVar5[-2] = iVar3;
      iVar3 = *piVar7;
      *piVar7 = *piVar6;
      *piVar6 = iVar3;
    }
    piVar7 = piVar7 + 3;
  } while( true );
  param_3 = param_3 + -1;
  FUN_18038a580(piVar7,param_2,param_3,param_4,uVar1,iVar2);
  lVar4 = (longlong)piVar7 - (longlong)param_1;
  param_2 = piVar7;
  goto joined_r0x00018038a5a8;
}




/* FUN_18038a740 @ 0x18038a740 */

ulonglong FUN_18038a740(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)*param_2;
  piVar3 = (int *)*param_3;
  iVar2 = *piVar3;
  if ((iVar2 <= iVar1) &&
     ((iVar2 < iVar1 || (piVar3 = (int *)param_3[1], *piVar3 <= *(int *)param_2[1])))) {
    if (iVar1 <= iVar2) {
      piVar3 = (int *)(ulonglong)*(uint *)param_2[1];
      if (((int)*(uint *)param_2[1] <= *(int *)param_3[1]) &&
         (piVar3 = (int *)param_3[2], *(int *)param_2[2] < *piVar3)) goto LAB_18038a82f;
      if (iVar1 <= iVar2) {
        piVar3 = (int *)param_2[1];
        if ((*piVar3 <= *(int *)param_3[1]) &&
           (((*piVar3 < *(int *)param_3[1] ||
             (piVar3 = (int *)(ulonglong)*(uint *)param_2[2],
             (int)*(uint *)param_2[2] <= *(int *)param_3[2])) &&
            (piVar3 = (int *)param_3[3], *(int *)param_2[3] < *piVar3)))) goto LAB_18038a82f;
        if (iVar1 <= iVar2) {
          iVar1 = *(int *)param_3[1];
          piVar3 = (int *)param_2[1];
          iVar2 = *piVar3;
          if ((((iVar2 <= iVar1) &&
               ((iVar2 < iVar1 ||
                (piVar3 = (int *)(ulonglong)*(uint *)param_2[2],
                (int)*(uint *)param_2[2] <= *(int *)param_3[2])))) &&
              ((iVar2 < iVar1 ||
               (((iVar2 <= iVar1 && (*(int *)param_2[2] < *(int *)param_3[2])) ||
                (piVar3 = (int *)(ulonglong)*(uint *)param_2[3],
                (int)*(uint *)param_2[3] <= *(int *)param_3[3])))))) &&
             (piVar3 = (int *)param_3[4], *(int *)param_2[4] < *piVar3)) goto LAB_18038a82f;
        }
      }
    }
    return (ulonglong)piVar3 & 0xffffffffffffff00;
  }
LAB_18038a82f:
  return CONCAT71((int7)((ulonglong)piVar3 >> 8),1);
}




/* FUN_18038a840 @ 0x18038a840 */

void FUN_18038a840(longlong param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined8 local_30;
  
  uVar4 = 0xfffffffffffffffe;
  lVar2 = param_2 - param_1;
  do {
    if ((lVar2 < 0x488) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_18038ae30(param_1,param_2,param_2,param_4,uVar4);
      }
      return;
    }
    lVar2 = param_1 + ((param_2 - param_1) / 0x50) * 0x28;
    cVar1 = FUN_1803833a0(param_2 - param_1,param_1,lVar2);
    if (cVar1 == '\0') {
      cVar1 = FUN_1803833a0();
      lVar3 = param_1;
      if (cVar1 == '\0') {
        cVar1 = FUN_1803833a0();
        goto LAB_18038a910;
      }
    }
    else {
      cVar1 = FUN_1803833a0();
      lVar3 = lVar2;
      if (cVar1 == '\0') {
        cVar1 = FUN_1803833a0();
        lVar2 = param_1;
LAB_18038a910:
        lVar3 = lVar2;
        if (cVar1 != '\0') {
          lVar3 = param_2 + -0x28;
        }
      }
    }
    FUN_180722e70(&local_50,lVar3);
    local_30 = *(undefined8 *)(lVar3 + 0x20);
    lVar3 = FUN_18038b5c0(param_1,param_2,&local_50);
    local_50 = rglVarString::vftable;
    if (local_48 != 0) {
      FUN_18074b280();
    }
    local_48 = 0;
    local_38 = 0;
    local_50 = rglString_base::vftable;
    param_3 = param_3 + -1;
    FUN_18038a840(lVar3,param_2,param_3,param_4);
    lVar2 = lVar3 - param_1;
    param_2 = lVar3;
  } while( true );
}




/* FUN_18038a9e0 @ 0x18038a9e0 */

void FUN_18038a9e0(longlong param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined4 local_30;
  
  uVar9 = 0xfffffffffffffffe;
  lVar4 = param_2 - param_1;
  do {
    if ((lVar4 < 0x488) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_18038b220(param_1,param_2,param_2,param_4,uVar9);
      }
      return;
    }
    lVar4 = param_1 + ((param_2 - param_1) / 0x50) * 0x28;
    iVar8 = *(int *)(lVar4 + 0x20);
    iVar2 = *(int *)(param_1 + 0x20);
    lVar6 = lVar4;
    if (iVar8 < iVar2) {
LAB_18038abe3:
      iVar3 = *(int *)(param_2 + -8);
      if (iVar8 <= iVar3) {
        if ((iVar3 <= iVar8) && (*(int *)(lVar4 + 0x10) != 0)) {
          pbVar5 = *(byte **)(lVar4 + 8);
          do {
            bVar1 = *pbVar5;
            uVar7 = (uint)*pbVar5;
            if (bVar1 != uVar7) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar7 != 0);
          if (0 < (int)(bVar1 - uVar7)) goto LAB_18038ab1d;
        }
        if (iVar2 <= iVar3) {
          lVar6 = param_1;
          if ((iVar2 < iVar3) || (*(int *)(param_1 + 0x10) == 0)) goto LAB_18038ab1d;
          pbVar5 = *(byte **)(param_1 + 8);
          do {
            uVar7 = (uint)*pbVar5;
            iVar8 = *pbVar5 - uVar7;
            lVar4 = param_1;
            if (*pbVar5 != uVar7) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar7 != 0);
joined_r0x00018038ac55:
          lVar6 = lVar4;
          if (iVar8 < 1) goto LAB_18038ab1d;
        }
LAB_18038ab19:
        lVar6 = param_2 + -0x28;
      }
    }
    else {
      if ((iVar8 <= iVar2) && (*(int *)(param_1 + 0x10) != 0)) {
        pbVar5 = *(byte **)(param_1 + 8);
        do {
          bVar1 = *pbVar5;
          uVar7 = (uint)*pbVar5;
          if (bVar1 != uVar7) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar7 != 0);
        if (0 < (int)(bVar1 - uVar7)) goto LAB_18038abe3;
      }
      iVar3 = *(int *)(param_2 + -8);
      lVar6 = param_1;
      if (iVar2 <= iVar3) {
        if ((iVar3 <= iVar2) && (*(int *)(param_1 + 0x10) != 0)) {
          pbVar5 = *(byte **)(param_1 + 8);
          do {
            bVar1 = *pbVar5;
            uVar7 = (uint)*pbVar5;
            if (bVar1 != uVar7) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar7 != 0);
          if (0 < (int)(bVar1 - uVar7)) goto LAB_18038ab1d;
        }
        if (iVar3 < iVar8) goto LAB_18038ab19;
        lVar6 = lVar4;
        if ((iVar3 <= iVar8) && (*(int *)(lVar4 + 0x10) != 0)) {
          pbVar5 = *(byte **)(lVar4 + 8);
          do {
            uVar7 = (uint)*pbVar5;
            iVar8 = *pbVar5 - uVar7;
            if (*pbVar5 != uVar7) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar7 != 0);
          goto joined_r0x00018038ac55;
        }
      }
    }
LAB_18038ab1d:
    FUN_180722e70(&local_50,lVar6);
    local_30 = *(undefined4 *)(lVar6 + 0x20);
    lVar6 = FUN_18038b800(param_1,param_2,&local_50);
    local_50 = rglVarString::vftable;
    if (local_48 != 0) {
      FUN_18074b280();
    }
    local_48 = 0;
    local_38 = 0;
    local_50 = rglString_base::vftable;
    param_3 = param_3 + -1;
    FUN_18038a9e0(lVar6,param_2,param_3,param_4);
    lVar4 = lVar6 - param_1;
    param_2 = lVar6;
  } while( true );
}




/* FUN_18038ac70 @ 0x18038ac70 */

void FUN_18038ac70(int *param_1,int *param_2,int *param_3,undefined1 param_4)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  int local_38;
  int local_34;
  int local_30;
  
  lVar2 = ((longlong)param_2 - (longlong)param_1) / 6 +
          ((longlong)param_2 - (longlong)param_1 >> 0x3f);
  lVar2 = (lVar2 >> 1) - (lVar2 >> 0x3f);
  piVar1 = param_2;
  if (1 < lVar2) {
    lVar3 = lVar2 + -2 >> 1;
    lVar4 = lVar3 + 1;
    piVar5 = param_1 + lVar4 + (lVar3 + 2) * 2;
    do {
      local_38 = piVar5[-5];
      lVar4 = lVar4 + -1;
      local_34 = piVar5[-4];
      local_30 = piVar5[-3];
      FUN_18038b980(param_1,lVar4,lVar2,lVar4,&local_38,param_4);
      piVar5 = piVar5 + -3;
    } while (lVar4 != 0);
  }
  do {
    if (param_3 <= piVar1) {
      if (1 < lVar2) {
        param_2 = param_2 + -2;
        do {
          local_38 = param_2[-1];
          local_34 = *param_2;
          local_30 = param_2[1];
          param_2[1] = param_1[2];
          *param_2 = param_1[1];
          param_2[-1] = *param_1;
          FUN_18038b980(param_1,0,((8 - (longlong)param_1) + (longlong)param_2) / 0xc + -1,0,
                        &local_38,param_4);
          param_2 = param_2 + -3;
        } while (0x17 < (8 - (longlong)param_1) + (longlong)param_2);
      }
      return;
    }
    local_38 = *piVar1;
    if (*param_1 < local_38) {
      local_34 = piVar1[1];
LAB_18038ad45:
      local_30 = piVar1[2];
      piVar1[2] = param_1[2];
      piVar1[1] = param_1[1];
      *piVar1 = *param_1;
      FUN_18038b980(param_1,0,lVar2,0,&local_38,param_4);
    }
    else if ((*param_1 <= local_38) && (local_34 = piVar1[1], param_1[1] < local_34))
    goto LAB_18038ad45;
    piVar1 = piVar1 + 3;
  } while( true );
}




/* FUN_18038ae30 @ 0x18038ae30 */

void FUN_18038ae30(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined **local_d8;
  longlong local_d0;
  undefined4 local_c8;
  ulonglong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  int *local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  int *local_58;
  undefined8 local_50;
  undefined ***local_48;
  
  local_50 = 0xfffffffffffffffe;
  lVar4 = ((longlong)param_2 - param_1) / 0x28;
  if (1 < lVar4) {
    lVar7 = (lVar4 + -2 >> 1) + 1;
    plVar8 = (longlong *)(param_1 + (lVar7 * 5 + 1) * 8);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -5;
      local_d8 = rglVarString::vftable;
      local_c8 = (undefined4)plVar8[-4];
      local_d0 = *plVar1;
      local_c0 = plVar8[-3];
      *(undefined4 *)(plVar8 + -4) = 0;
      *plVar1 = 0;
      plVar8[-3] = 0;
      local_b8 = plVar8[-2];
      FUN_18038bac0(param_1,lVar7,lVar4,lVar7,&local_d8,param_4);
      local_48 = &local_d8;
      local_d8 = rglVarString::vftable;
      if (local_d0 != 0) {
        FUN_18074b280();
      }
      local_d0 = 0;
      local_c0 = local_c0 & 0xffffffff00000000;
      local_d8 = rglString_base::vftable;
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      local_b0 = *(longlong *)(param_1 + 0x20);
      piVar2 = (int *)(local_b0 + 0x14);
      local_90 = local_b0 + 0x18;
      local_98 = local_b0 + 0x10;
      local_a0 = local_b0 + 8;
      local_a8 = local_b0 + 4;
      local_80 = plVar8[3];
      piVar3 = (int *)(local_80 + 0x14);
      local_60 = local_80 + 0x18;
      local_68 = local_80 + 0x10;
      local_70 = local_80 + 8;
      local_78 = local_80 + 4;
      local_88 = piVar2;
      local_58 = piVar3;
      cVar6 = FUN_18038a740(local_70,&local_b0,&local_80);
      if ((cVar6 == '\0') && ((cVar6 = FUN_18038a740(), cVar6 != '\0' || (*piVar3 <= *piVar2)))) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        local_d8 = rglVarString::vftable;
        local_c8 = (undefined4)plVar8[1];
        local_d0 = *plVar8;
        local_c0 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_b8 = plVar8[3];
        varstring_move_assign(plVar8 + -1,param_1);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        FUN_18038bac0(param_1,0,lVar4,0,&local_d8,param_4);
        local_d8 = rglVarString::vftable;
        if (local_d0 != 0) {
          FUN_18074b280();
        }
        local_d0 = 0;
        local_c0 = local_c0 & 0xffffffff00000000;
        local_d8 = rglString_base::vftable;
      }
      plVar1 = plVar8 + 4;
      plVar8 = plVar8 + 5;
    } while (plVar1 < param_3);
  }
  if (1 < lVar4) {
    param_2 = param_2 + -3;
    do {
      local_d8 = rglVarString::vftable;
      local_c8 = (undefined4)*param_2;
      local_d0 = param_2[-1];
      local_c0 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_b8 = param_2[2];
      varstring_move_assign(param_2 + -2,param_1);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      FUN_18038bac0(param_1,0,((0x18 - param_1) + (longlong)param_2) / 0x28 + -1,0,&local_d8,param_4
                   );
      local_d8 = rglVarString::vftable;
      if (local_d0 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -5;
    } while (0x4f < (0x18 - param_1) + (longlong)param_2);
  }
  return;
}




/* FUN_18038b220 @ 0x18038b220 */

void FUN_18038b220(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  longlong lVar3;
  bool bVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar3 = ((longlong)param_2 - param_1) / 0x28;
  if (1 < lVar3) {
    lVar7 = (lVar3 + -2 >> 1) + 1;
    plVar8 = (longlong *)(param_1 + (lVar7 * 5 + 1) * 8);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -5;
      local_68 = rglVarString::vftable;
      local_58 = (undefined4)plVar8[-4];
      local_60 = *plVar1;
      local_50 = plVar8[-3];
      *(undefined4 *)(plVar8 + -4) = 0;
      *plVar1 = 0;
      plVar8[-3] = 0;
      local_48 = (undefined4)plVar8[-2];
      FUN_18038bd30(param_1,lVar7,lVar3,lVar7,&local_68,param_4,uVar9);
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if (*(int *)(param_1 + 0x20) < (int)plVar8[3]) {
LAB_18038b3cb:
        bVar4 = true;
      }
      else {
        if ((*(int *)(param_1 + 0x20) <= (int)plVar8[3]) && ((int)plVar8[1] != 0)) {
          pbVar5 = (byte *)*plVar8;
          do {
            bVar2 = *pbVar5;
            uVar6 = (uint)*pbVar5;
            if (bVar2 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          if (0 < (int)(bVar2 - uVar6)) goto LAB_18038b3cb;
        }
        bVar4 = false;
      }
      if (bVar4) {
        local_68 = rglVarString::vftable;
        local_58 = (undefined4)plVar8[1];
        local_60 = *plVar8;
        local_50 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_48 = (undefined4)plVar8[3];
        varstring_move_assign(plVar8 + -1,param_1);
        *(undefined4 *)(plVar8 + 3) = *(undefined4 *)(param_1 + 0x20);
        FUN_18038bd30(param_1,0,lVar3,0,&local_68,param_4);
        local_68 = rglVarString::vftable;
        if (local_60 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 4;
      plVar8 = plVar8 + 5;
    } while (plVar1 < param_3);
  }
  if (1 < lVar3) {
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
      FUN_18038bd30(param_1,0,((0x18 - param_1) + (longlong)param_2) / 0x28 + -1,0,&local_68,param_4
                    ,uVar9);
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -5;
    } while (0x4f < (0x18 - param_1) + (longlong)param_2);
  }
  return;
}




/* FUN_18038b5c0 @ 0x18038b5c0 */

ulonglong FUN_18038b5c0(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  ulonglong uVar4;
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  int *local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  int *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  do {
    lVar2 = *(longlong *)(param_3 + 0x20);
    local_90 = lVar2 + 8;
    local_98 = lVar2 + 4;
    local_70 = *(longlong *)(param_1 + 0x20);
    piVar1 = (int *)(local_70 + 0x14);
    local_50 = local_70 + 0x18;
    local_58 = local_70 + 0x10;
    local_60 = local_70 + 8;
    local_68 = local_70 + 4;
    local_a0 = lVar2;
    local_88 = lVar2 + 0x10;
    local_80 = lVar2 + 0x18;
    local_78 = (int *)(lVar2 + 0x14);
    local_48 = piVar1;
    cVar3 = FUN_18038a740(local_60,&local_a0,&local_70);
    if (cVar3 == '\0') {
      cVar3 = FUN_18038a740();
      if ((cVar3 != '\0') || (*piVar1 <= *(int *)(lVar2 + 0x14))) {
        do {
          do {
            uVar4 = param_2;
            param_2 = uVar4 - 0x28;
            local_70 = *(longlong *)(uVar4 - 8);
            piVar1 = (int *)(local_70 + 0x14);
            local_50 = local_70 + 0x18;
            local_58 = local_70 + 0x10;
            local_60 = local_70 + 8;
            local_68 = local_70 + 4;
            local_98 = lVar2 + 4;
            local_a0 = lVar2;
            local_90 = lVar2 + 8;
            local_88 = lVar2 + 0x10;
            local_80 = lVar2 + 0x18;
            local_78 = (int *)(lVar2 + 0x14);
            local_48 = piVar1;
            cVar3 = FUN_18038a740(local_60,&local_70,&local_a0);
          } while (cVar3 != '\0');
          cVar3 = FUN_18038a740();
        } while ((cVar3 == '\0') && (*piVar1 < *(int *)(lVar2 + 0x14)));
        if (param_2 <= param_1) {
          return param_1;
        }
        local_c8 = rglVarString::vftable;
        local_b8 = *(undefined4 *)(param_1 + 0x10);
        local_c0 = *(longlong *)(param_1 + 8);
        local_b0 = *(ulonglong *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 8) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        local_a8 = *(undefined8 *)(param_1 + 0x20);
        varstring_move_assign(param_1,param_2);
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(uVar4 - 8);
        varstring_move_assign(param_2,&local_c8);
        *(undefined8 *)(uVar4 - 8) = local_a8;
        local_c8 = rglVarString::vftable;
        if (local_c0 != 0) {
          FUN_18074b280();
        }
        local_c0 = 0;
        local_b0 = local_b0 & 0xffffffff00000000;
        local_c8 = rglString_base::vftable;
      }
    }
    param_1 = param_1 + 0x28;
  } while( true );
}




/* FUN_18038b800 @ 0x18038b800 */

ulonglong FUN_18038b800(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  
  do {
    iVar2 = *(int *)(param_3 + 0x20);
    if (*(int *)(param_1 + 0x20) <= iVar2) {
      if ((iVar2 <= *(int *)(param_1 + 0x20)) && (*(int *)(param_1 + 0x10) != 0)) {
        pbVar3 = *(byte **)(param_1 + 8);
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)*pbVar3;
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if (0 < (int)(bVar1 - uVar4)) goto LAB_18038b959;
      }
      do {
        do {
          uVar5 = param_2;
          param_2 = uVar5 - 0x28;
        } while (*(int *)(uVar5 - 8) < iVar2);
        if ((iVar2 < *(int *)(uVar5 - 8)) || (*(int *)(param_3 + 0x10) == 0)) break;
        pbVar3 = *(byte **)(param_3 + 8);
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)*pbVar3;
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
      } while (0 < (int)(bVar1 - uVar4));
      if (param_2 <= param_1) {
        return param_1;
      }
      local_50 = rglVarString::vftable;
      local_40 = *(undefined4 *)(param_1 + 0x10);
      local_48 = *(longlong *)(param_1 + 8);
      local_38 = *(undefined8 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      local_30 = *(undefined4 *)(param_1 + 0x20);
      varstring_move_assign(param_1,param_2);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(uVar5 - 8);
      varstring_move_assign(param_2,&local_50);
      *(undefined4 *)(uVar5 - 8) = local_30;
      local_50 = rglVarString::vftable;
      if (local_48 != 0) {
        FUN_18074b280();
      }
    }
LAB_18038b959:
    param_1 = param_1 + 0x28;
  } while( true );
}




/* FUN_18038b980 @ 0x18038b980 */

void FUN_18038b980(longlong param_1,longlong param_2,longlong param_3,longlong param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  
  while( true ) {
    lVar8 = param_4 * 2;
    lVar7 = lVar8 + 2;
    if (param_3 <= lVar7) break;
    piVar1 = (int *)(param_1 + lVar7 * 0xc);
    iVar5 = *(int *)(param_1 + -0xc + lVar7 * 0xc);
    if ((iVar5 < *piVar1) || ((iVar5 <= *piVar1 && (piVar1[-2] < piVar1[1])))) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    lVar8 = lVar8 + 1;
    if (!bVar6) {
      lVar8 = lVar7;
    }
    puVar2 = (undefined4 *)(param_1 + lVar8 * 0xc);
    puVar3 = (undefined4 *)(param_1 + param_4 * 0xc);
    puVar3[2] = puVar2[2];
    puVar3[1] = puVar2[1];
    *puVar3 = *puVar2;
    param_4 = lVar8;
  }
  if (lVar7 == param_3) {
    lVar7 = param_1 + lVar7 * 0xc;
    puVar2 = (undefined4 *)(param_1 + param_4 * 0xc);
    puVar2[2] = *(undefined4 *)(lVar7 + -4);
    param_4 = lVar8 + 1;
    puVar2[1] = *(undefined4 *)(lVar7 + -8);
    *puVar2 = *(undefined4 *)(lVar7 + -0xc);
  }
  while (param_2 < param_4) {
    lVar8 = param_4 + -1 >> 1;
    piVar1 = (int *)(param_1 + lVar8 * 0xc);
    if ((*piVar1 <= *param_5) && ((*piVar1 < *param_5 || (piVar1[1] <= param_5[1])))) break;
    piVar4 = (int *)(param_1 + param_4 * 0xc);
    piVar4[2] = piVar1[2];
    piVar4[1] = piVar1[1];
    *piVar4 = *piVar1;
    param_4 = lVar8;
  }
  piVar1 = (int *)(param_1 + param_4 * 0xc);
  piVar1[2] = param_5[2];
  piVar1[1] = param_5[1];
  *piVar1 = *param_5;
  return;
}




/* FUN_18038bac0 @ 0x18038bac0 */

void FUN_18038bac0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  int *local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  int *local_30;
  
  while( true ) {
    lVar6 = param_4 * 2;
    lVar7 = lVar6 + 2;
    if (param_3 <= lVar7) break;
    local_88 = *(longlong *)(param_1 + -8 + lVar7 * 0x28);
    local_58 = *(longlong *)(param_1 + 0x20 + lVar7 * 0x28);
    local_80 = local_88 + 4;
    piVar1 = (int *)(local_88 + 0x14);
    local_78 = local_88 + 8;
    piVar2 = (int *)(local_58 + 0x14);
    local_70 = local_88 + 0x10;
    local_68 = local_88 + 0x18;
    local_50 = local_58 + 4;
    local_48 = local_58 + 8;
    local_40 = local_58 + 0x10;
    local_38 = local_58 + 0x18;
    local_60 = piVar1;
    local_30 = piVar2;
    cVar5 = FUN_18038a740(local_58,&local_88,&local_58);
    if ((cVar5 == '\0') && ((cVar5 = FUN_18038a740(), cVar5 != '\0' || (*piVar2 <= *piVar1)))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    lVar6 = lVar6 + 1;
    if (!bVar4) {
      lVar6 = lVar7;
    }
    lVar7 = param_1 + lVar6 * 0x28;
    lVar3 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar3,lVar7);
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    param_4 = lVar6;
  }
  if (lVar7 == param_3) {
    lVar7 = param_1 + lVar7 * 0x28;
    lVar3 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar3,lVar7 + -0x28);
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar7 + -8);
    param_4 = lVar6 + 1;
  }
  while (param_2 < param_4) {
    local_58 = *(longlong *)(param_5 + 0x20);
    lVar7 = param_4 + -1 >> 1;
    local_50 = local_58 + 4;
    piVar1 = (int *)(local_58 + 0x14);
    local_48 = local_58 + 8;
    local_40 = local_58 + 0x10;
    local_38 = local_58 + 0x18;
    local_88 = *(longlong *)(param_1 + 0x20 + lVar7 * 0x28);
    lVar6 = param_1 + lVar7 * 0x28;
    local_80 = local_88 + 4;
    piVar2 = (int *)(local_88 + 0x14);
    local_78 = local_88 + 8;
    local_70 = local_88 + 0x10;
    local_68 = local_88 + 0x18;
    local_60 = piVar2;
    local_30 = piVar1;
    cVar5 = FUN_18038a740(local_88,&local_58,&local_88);
    if ((cVar5 == '\0') && ((cVar5 = FUN_18038a740(), cVar5 != '\0' || (*piVar2 <= *piVar1))))
    break;
    lVar3 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar3,lVar6);
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    param_4 = lVar7;
  }
  param_1 = param_1 + param_4 * 0x28;
  varstring_move_assign(param_1,param_5);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  return;
}




/* FUN_18038bd30 @ 0x18038bd30 */

void FUN_18038bd30(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  longlong lVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  while( true ) {
    lVar8 = param_4 * 2;
    lVar9 = lVar8 + 2;
    if (param_3 <= lVar9) break;
    iVar4 = *(int *)(param_1 + -8 + lVar9 * 0x28);
    iVar2 = *(int *)(param_1 + 0x20 + lVar9 * 0x28);
    if (iVar4 < iVar2) {
LAB_18038bdbb:
      bVar5 = true;
    }
    else {
      if ((iVar4 <= iVar2) && (*(int *)(param_1 + 0x10 + lVar9 * 0x28) != 0)) {
        pbVar6 = *(byte **)(param_1 + 8 + lVar9 * 0x28);
        do {
          bVar3 = *pbVar6;
          uVar7 = (uint)*pbVar6;
          if (bVar3 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if (0 < (int)(bVar3 - uVar7)) goto LAB_18038bdbb;
      }
      bVar5 = false;
    }
    lVar8 = lVar8 + 1;
    if (!bVar5) {
      lVar8 = lVar9;
    }
    lVar9 = param_1 + lVar8 * 0x28;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar9);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar9 + 0x20);
    param_4 = lVar8;
  }
  if (lVar9 == param_3) {
    lVar9 = param_1 + lVar9 * 0x28;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar9 + -0x28);
    param_4 = lVar8 + 1;
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar9 + -8);
  }
  while (param_2 < param_4) {
    lVar9 = param_4 + -1 >> 1;
    lVar8 = param_1 + lVar9 * 0x28;
    if (*(int *)(lVar8 + 0x20) <= *(int *)(param_5 + 0x20)) {
      if ((*(int *)(lVar8 + 0x20) < *(int *)(param_5 + 0x20)) || (*(int *)(lVar8 + 0x10) == 0))
      break;
      pbVar6 = *(byte **)(lVar8 + 8);
      do {
        bVar3 = *pbVar6;
        uVar7 = (uint)*pbVar6;
        if (bVar3 != uVar7) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar7 != 0);
      if ((int)(bVar3 - uVar7) < 1) break;
    }
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar8);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar8 + 0x20);
    param_4 = lVar9;
  }
  param_1 = param_1 + param_4 * 0x28;
  varstring_move_assign(param_1,param_5);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_5 + 0x20);
  return;
}




/* FUN_18038bee0 @ 0x18038bee0 */

undefined8 * FUN_18038bee0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysics_engine_heightfield::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038bf10 @ 0x18038bf10 */

undefined8 * FUN_18038bf10(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxLightCpuTask::vftable;
  param_1[2] = 0;
  *param_1 = physx::PxBaseTask::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038bf60 @ 0x18038bf60 */

void FUN_18038bf60(undefined8 *param_1)

{
  *param_1 = physx::PxBaseTask::vftable;
  return;
}




/* FUN_18038bf80 @ 0x18038bf80 */

undefined8 * FUN_18038bf80(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxBaseTask::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* rglphysx_completion_task_meta_register @ 0x18038bfc0 */

char * rglphysx_completion_task_meta_register(void)

{
  return "rglPhysx_completion_task";
}




/* FUN_18038bfd0 @ 0x18038bfd0 */

undefined8 * FUN_18038bfd0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxHitBuffer<physx::PxSweepHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxSweepHit>::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c020 @ 0x18038c020 */

undefined8 * FUN_18038c020(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxHitCallback<physx::PxSweepHit>::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c050 @ 0x18038c050 */

void FUN_18038c050(undefined8 *param_1)

{
  *param_1 = physx::PxHitCallback<physx::PxSweepHit>::vftable;
  return;
}




/* FUN_18038c060 @ 0x18038c060 */

void FUN_18038c060(undefined8 *param_1)

{
  *param_1 = physx::PxHitBuffer<physx::PxSweepHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxSweepHit>::vftable;
  return;
}




/* FUN_18038c090 @ 0x18038c090 */

undefined8 * FUN_18038c090(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxHitBuffer<physx::PxRaycastHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxRaycastHit>::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c0e0 @ 0x18038c0e0 */

undefined8 * FUN_18038c0e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxHitCallback<physx::PxRaycastHit>::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c110 @ 0x18038c110 */

void FUN_18038c110(undefined8 *param_1)

{
  *param_1 = physx::PxHitCallback<physx::PxRaycastHit>::vftable;
  return;
}




/* FUN_18038c120 @ 0x18038c120 */

void FUN_18038c120(undefined8 *param_1)

{
  *param_1 = physx::PxHitBuffer<physx::PxRaycastHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxRaycastHit>::vftable;
  return;
}




/* FUN_18038c150 @ 0x18038c150 */

undefined8 * FUN_18038c150(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxHitBuffer<physx::PxOverlapHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxOverlapHit>::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c1a0 @ 0x18038c1a0 */

undefined8 * FUN_18038c1a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxHitCallback<physx::PxOverlapHit>::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c1d0 @ 0x18038c1d0 */

void FUN_18038c1d0(undefined8 *param_1)

{
  *param_1 = physx::PxHitCallback<physx::PxOverlapHit>::vftable;
  return;
}




/* FUN_18038c1e0 @ 0x18038c1e0 */

void FUN_18038c1e0(undefined8 *param_1)

{
  *param_1 = physx::PxHitBuffer<physx::PxOverlapHit>::vftable;
  *param_1 = physx::PxHitCallback<physx::PxOverlapHit>::vftable;
  return;
}




/* FUN_18038c210 @ 0x18038c210 */

void FUN_18038c210(undefined8 *param_1)

{
  *param_1 = PhysxStackCacheAllocator::vftable;
  *param_1 = physx::PxCacheAllocator::vftable;
  return;
}




/* FUN_18038c240 @ 0x18038c240 */

undefined8 * FUN_18038c240(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxCacheAllocator::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c270 @ 0x18038c270 */

void FUN_18038c270(undefined8 *param_1)

{
  *param_1 = physx::PxCacheAllocator::vftable;
  return;
}




/* FUN_18038c280 @ 0x18038c280 */

void * FUN_18038c280(longlong param_1,uint param_2)

{
  void *_Dst;
  longlong lVar1;
  
  lVar1 = 0x10 - (ulonglong)(param_2 & 0xf);
  if ((ulonglong)(param_2 & 0xf) == 0) {
    lVar1 = 0;
  }
  _Dst = (void *)(*(longlong *)(param_1 + 0x810) + param_1 + 0x10);
  *(ulonglong *)(param_1 + 0x810) = lVar1 + *(longlong *)(param_1 + 0x810) + (ulonglong)param_2;
  memset(_Dst,0,(ulonglong)param_2);
  return _Dst;
}




/* FUN_18038c2d0 @ 0x18038c2d0 */

undefined8 * FUN_18038c2d0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = PhysxStackCacheAllocator::vftable;
  *param_1 = physx::PxCacheAllocator::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c320 @ 0x18038c320 */

void FUN_18038c320(undefined8 *param_1)

{
  *param_1 = physx::immediate::PxContactRecorder::vftable;
  return;
}




/* FUN_18038c340 @ 0x18038c340 */

undefined8 * FUN_18038c340(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::immediate::PxContactRecorder::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c370 @ 0x18038c370 */

void FUN_18038c370(undefined8 *param_1)

{
  *param_1 = physx::immediate::PxContactRecorder::vftable;
  return;
}




/* FUN_18038c380 @ 0x18038c380 */

void FUN_18038c380(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = param_1[1];
  lVar7 = *param_1;
  lVar6 = lVar8 - lVar7 >> 6;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_18038c3e0;
    }
  }
  puVar2 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 6,(char)param_1[3]);
  lVar8 = param_1[1];
  lVar7 = *param_1;
LAB_18038c3e0:
  puVar4 = puVar2;
  if (lVar7 != lVar8) {
    lVar7 = lVar7 - (longlong)puVar2;
    puVar5 = puVar2 + 5;
    do {
      puVar1 = puVar5 + 0x10;
      *puVar4 = *(undefined4 *)(lVar7 + -0x14 + (longlong)puVar5);
      puVar4 = puVar4 + 0x10;
      puVar5[-4] = *(undefined4 *)(lVar7 + -0x50 + (longlong)puVar1);
      puVar5[-3] = *(undefined4 *)(lVar7 + -0x4c + (longlong)puVar1);
      puVar5[-2] = *(undefined4 *)(lVar7 + -0x48 + (longlong)puVar1);
      puVar5[-1] = *(undefined4 *)(lVar7 + -0x44 + (longlong)puVar1);
      *puVar5 = *(undefined4 *)(lVar7 + -0x40 + (longlong)puVar1);
      puVar5[1] = *(undefined4 *)(lVar7 + -0x3c + (longlong)puVar1);
      puVar5[2] = *(undefined4 *)(lVar7 + -0x38 + (longlong)puVar1);
      puVar5[3] = *(undefined4 *)(lVar7 + -0x34 + (longlong)puVar1);
      puVar5[4] = *(undefined4 *)(lVar7 + -0x30 + (longlong)puVar1);
      puVar5[5] = *(undefined4 *)(lVar7 + -0x2c + (longlong)puVar1);
      puVar5[6] = *(undefined4 *)(lVar7 + -0x28 + (longlong)puVar1);
      *(undefined1 *)(puVar5 + 7) = *(undefined1 *)(lVar7 + -0x24 + (longlong)puVar1);
      *(undefined2 *)((longlong)puVar5 + 0x1e) = *(undefined2 *)(lVar7 + -0x22 + (longlong)puVar1);
      puVar5[8] = *(undefined4 *)(lVar7 + -0x20 + (longlong)puVar1);
      puVar5[9] = *(undefined4 *)(lVar7 + -0x1c + (longlong)puVar1);
      puVar5[10] = *(undefined4 *)(lVar7 + -0x18 + (longlong)puVar1);
      lVar3 = (longlong)puVar5 + lVar7 + 0x2c;
      puVar5 = puVar1;
    } while (lVar3 != lVar8);
  }
  *puVar4 = *param_2;
  puVar4[1] = param_2[1];
  puVar4[2] = param_2[2];
  puVar4[3] = param_2[3];
  puVar4[4] = param_2[4];
  puVar4[5] = param_2[5];
  puVar4[6] = param_2[6];
  puVar4[7] = param_2[7];
  puVar4[8] = param_2[8];
  puVar4[9] = param_2[9];
  puVar4[10] = param_2[10];
  puVar4[0xb] = param_2[0xb];
  *(undefined1 *)(puVar4 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined2 *)((longlong)puVar4 + 0x32) = *(undefined2 *)((longlong)param_2 + 0x32);
  puVar4[0xd] = param_2[0xd];
  puVar4[0xe] = param_2[0xe];
  puVar4[0xf] = param_2[0xf];
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar2;
  param_1[2] = (longlong)(puVar2 + lVar6 * 0x10);
  param_1[1] = (longlong)(puVar4 + 0x10);
  return;
}




/* FUN_18038c550 @ 0x18038c550 */

void FUN_18038c550(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  undefined8 *_Src;
  longlong lVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar8 + 4);
    uVar4 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    uVar4 = param_2[3];
    puVar8[2] = param_2[2];
    puVar8[3] = uVar4;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar7 = (longlong)puVar8 - (longlong)_Src >> 5;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_18038c5e3;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 5,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
LAB_18038c5e3:
  puVar6 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar6 = (undefined4 *)
             ((longlong)pvVar5 + ((longlong)puVar8 - (longlong)_Src & 0xffffffffffffffe0U));
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  *puVar6 = *(undefined4 *)param_2;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
  puVar6[4] = *(undefined4 *)(param_2 + 2);
  puVar6[5] = uVar1;
  puVar6[6] = uVar2;
  puVar6[7] = uVar3;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar7 * 8);
  param_1[1] = (longlong)(puVar6 + 8);
  return;
}




/* FUN_18038c650 @ 0x18038c650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18038c650(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  undefined1 local_88 [16];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_78 = *(undefined4 *)(param_1 + 0x18);
  local_70 = (undefined4)
             ((*(longlong **)(param_1 + 0x10))[1] - **(longlong **)(param_1 + 0x10) >> 6);
  local_74 = *(undefined4 *)(param_1 + 0x1c);
  local_6c = param_3;
  if (param_3 != 0) {
    puVar3 = (undefined4 *)(param_2 + 0x18);
    uVar4 = (ulonglong)param_3;
    do {
      lVar1 = *(longlong *)(param_1 + 0x10);
      local_68 = puVar3[-6];
      local_64 = puVar3[-5];
      local_60 = puVar3[-4];
      puVar2 = *(undefined4 **)(lVar1 + 8);
      local_5c = puVar3[-3];
      local_58 = puVar3[-2];
      local_54 = puVar3[-1];
      local_50 = *puVar3;
      local_36 = *(undefined2 *)((longlong)puVar3 + 0x1a);
      local_34 = puVar3[7];
      local_4c = 0x7f7fffff;
      local_48 = _DAT_180b27f70;
      uStack_44 = _UNK_180b27f74;
      uStack_40 = _UNK_180b27f78;
      uStack_3c = _UNK_180b27f7c;
      local_30 = 0x3f000000;
      local_2c = 0x3f19999a;
      local_38 = 0;
      if (puVar2 < *(undefined4 **)(lVar1 + 0x10)) {
        *(undefined4 **)(lVar1 + 8) = puVar2 + 0x10;
        *puVar2 = local_68;
        puVar2[1] = local_64;
        puVar2[2] = local_60;
        puVar2[3] = local_5c;
        puVar2[4] = local_58;
        puVar2[5] = local_54;
        puVar2[6] = local_50;
        *(undefined8 *)(puVar2 + 7) = 0x7f7fffff;
        *(undefined8 *)(puVar2 + 9) = 0;
        puVar2[0xb] = 0x3f000000;
        *(undefined1 *)(puVar2 + 0xc) = 0;
        *(undefined2 *)((longlong)puVar2 + 0x32) = local_36;
        puVar2[0xd] = local_34;
        puVar2[0xe] = 0x3f000000;
        puVar2[0xf] = 0x3f19999a;
      }
      else {
        FUN_18038c380(lVar1,&local_68);
      }
      puVar3 = puVar3 + 0x10;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_18038c550(*(undefined8 *)(param_1 + 8),local_88);
  *(undefined1 *)(param_1 + 0x20) = 1;
  return 1;
}




/* FUN_18038c800 @ 0x18038c800 */

undefined8 * FUN_18038c800(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::immediate::PxContactRecorder::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c840 @ 0x18038c840 */

void FUN_18038c840(undefined8 *param_1)

{
  *param_1 = rglPhysx_filter_callback::vftable;
  *param_1 = physx::PxQueryFilterCallback::vftable;
  return;
}




/* FUN_18038c870 @ 0x18038c870 */

undefined8 * FUN_18038c870(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxQueryFilterCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c8a0 @ 0x18038c8a0 */

void FUN_18038c8a0(undefined8 *param_1)

{
  *param_1 = physx::PxQueryFilterCallback::vftable;
  return;
}




/* FUN_18038c8b0 @ 0x18038c8b0 */

undefined8 * FUN_18038c8b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysx_filter_callback::vftable;
  *param_1 = physx::PxQueryFilterCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c900 @ 0x18038c900 */

undefined8 * FUN_18038c900(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysX_physics_engine_constraint::vftable;
  if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
    (*(code *)**(undefined8 **)param_1[1])();
    param_1[1] = 0;
  }
  *param_1 = rglPhysics_engine_constraint::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c970 @ 0x18038c970 */

undefined8 * FUN_18038c970(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysx_async_simulate_task::vftable;
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038c9c0 @ 0x18038c9c0 */

undefined8 * FUN_18038c9c0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysX_physics_engine_body::vftable;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglPhysics_engine_body::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038ca40 @ 0x18038ca40 */

bool FUN_18038ca40(longlong param_1)

{
  return *(longlong *)(param_1 + 0x68) != 0;
}




/* FUN_18038ca50 @ 0x18038ca50 */

undefined1 FUN_18038ca50(longlong param_1)

{
  return *(undefined1 *)(param_1 + 0x70);
}




/* FUN_18038ca60 @ 0x18038ca60 */

void FUN_18038ca60(longlong param_1)

{
  if (*(undefined8 **)(param_1 + 0x40) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(param_1 + 0x40))();
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}




/* FUN_18038ca90 @ 0x18038ca90 */

void FUN_18038ca90(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x90) = param_2;
  return;
}




/* FUN_18038caa0 @ 0x18038caa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_18038caa0(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *param_1 = (longlong)ftlObject::vftable;
  *param_1 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (longlong)rglPhysics_engine_body::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  uVar3 = _UNK_180aeffac;
  uVar2 = _UNK_180aeffa8;
  uVar1 = _UNK_180aeffa4;
  *(undefined4 *)((longlong)param_1 + 0x1c) = _DAT_180aeffa0;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 5) = uVar3;
  param_1[7] = 0;
  *param_1 = (longlong)rglPhysX_physics_engine_body::vftable;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x12] = 0;
  if (param_2 != 0) {
    param_1[8] = param_2;
    if ((undefined **)*param_1 == rglPhysX_physics_engine_body::vftable) {
      LOCK();
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      UNLOCK();
    }
    else {
      (*(code *)((undefined **)*param_1)[5])(param_1);
    }
    puVar4 = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x10,8,6,uVar5);
    *puVar4 = 0xebcdebcd;
    puVar4[1] = 0;
    *(longlong **)(puVar4 + 2) = param_1;
    *(undefined4 **)(param_1[8] + 0x10) = puVar4;
    (**(code **)(*param_1 + 0x220))(param_1);
  }
  return param_1;
}




/* FUN_18038cba0 @ 0x18038cba0 */

void FUN_18038cba0(float *param_1,undefined8 param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar11 = fVar1 * fVar1 * DAT_180b26e1c - DAT_180b267d0;
  fVar4 = param_1[8];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar16 = fVar1 * fVar2 * DAT_180b26e1c;
  fVar14 = fVar3 * fVar1 * DAT_180b26e1c;
  fVar12 = fVar16 - fVar3 * DAT_180b26e1c;
  fVar16 = fVar16 + fVar3 * DAT_180b26e1c;
  fVar17 = fVar3 * fVar2 * DAT_180b26e1c;
  fVar15 = fVar14 - fVar2 * DAT_180b26e1c;
  fVar14 = fVar14 + fVar2 * DAT_180b26e1c;
  fVar7 = param_1[2];
  fVar10 = fVar17 - fVar1 * DAT_180b26e1c;
  fVar8 = param_1[1];
  fVar18 = fVar2 * fVar2 * DAT_180b26e1c - DAT_180b267d0;
  fVar17 = fVar17 + fVar1 * DAT_180b26e1c;
  fVar1 = *param_1;
  fVar13 = fVar3 * fVar3 * DAT_180b26e1c - DAT_180b267d0;
  fVar2 = param_1[4];
  fVar3 = param_1[9];
  fVar9 = param_1[10];
  *param_1 = param_1[4] * fVar16 + fVar1 * fVar11 + fVar4 * fVar15;
  param_1[1] = fVar5 * fVar16 + fVar8 * fVar11 + fVar3 * fVar15;
  param_1[2] = fVar6 * fVar16 + fVar7 * fVar11 + fVar9 * fVar15;
  param_1[3] = 3.4028235e+38;
  param_1[4] = fVar2 * fVar18 + fVar1 * fVar12 + fVar4 * fVar17;
  param_1[5] = fVar5 * fVar18 + fVar8 * fVar12 + fVar3 * fVar17;
  param_1[6] = fVar6 * fVar18 + fVar7 * fVar12 + fVar9 * fVar17;
  param_1[7] = 3.4028235e+38;
  param_1[8] = fVar2 * fVar10 + fVar1 * fVar14 + fVar4 * fVar13;
  param_1[9] = fVar5 * fVar10 + fVar8 * fVar14 + fVar3 * fVar13;
  param_1[10] = fVar6 * fVar10 + fVar7 * fVar14 + fVar9 * fVar13;
  param_1[0xb] = 3.4028235e+38;
  return;
}




/* FUN_18038cf20 @ 0x18038cf20 */

undefined8 *
FUN_18038cf20(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 *local_res18;
  
  *param_1 = rglPhysics_engine_shape::vftable;
  *param_1 = rglPhysX_physics_engine_shape::vftable;
  local_res18 = param_1 + 1;
  *local_res18 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  local_res10 = param_2;
  vector_push_back(local_res18,&local_res10,param_3,param_4,0xfffffffffffffffe);
  param_1[5] = 0;
  return param_1;
}




/* FUN_18038cf90 @ 0x18038cf90 */

undefined8 * FUN_18038cf90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxLightCpuTask::vftable;
  param_1[2] = 0;
  *param_1 = physx::PxBaseTask::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038cfe0 @ 0x18038cfe0 */

undefined8 * FUN_18038cfe0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxBaseTask::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038d010 @ 0x18038d010 */

void FUN_18038d010(undefined8 *param_1)

{
  *param_1 = physx::PxBaseTask::vftable;
  return;
}




/* FUN_18038d020 @ 0x18038d020 */

void FUN_18038d020(undefined8 *param_1)

{
  *param_1 = physx::PxLightCpuTask::vftable;
  param_1[2] = 0;
  *param_1 = physx::PxBaseTask::vftable;
  return;
}




/* physx_completion_task_set_name @ 0x18038d060 */

char * physx_completion_task_set_name(void)

{
  return "CompletionTask";
}




/* FUN_18038d070 @ 0x18038d070 */

void FUN_18038d070(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018038d07a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))(*(longlong **)(param_1 + 0x10),param_1);
  return;
}




/* FUN_18038d080 @ 0x18038d080 */

void FUN_18038d080(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018038d08a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(*(longlong **)(param_1 + 0x10),param_1);
  return;
}




/* FUN_18038d0a0 @ 0x18038d0a0 */

void FUN_18038d0a0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018038d0ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x20))();
    return;
  }
  return;
}




/* FUN_18038d0c0 @ 0x18038d0c0 */

undefined8 * FUN_18038d0c0(undefined8 *param_1,float *param_2)

{
  float fVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 9) = 1;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 10) = 2;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(float *)(param_1 + 0x11) = param_2[1] * DAT_180b26ad8;
  *(float *)((longlong)param_1 + 0x8c) = *param_2 * DAT_180b269b0;
  fVar1 = *param_2 * DAT_180b269b0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0;
  *(float *)(param_1 + 0x12) = fVar1;
  *(undefined4 *)(param_1 + 0x13) = 0x40;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x16) = 1;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 1;
  param_1[0x17] = 100;
  *(undefined4 *)(param_1 + 0x19) = 0x80;
  *(undefined8 *)((longlong)param_1 + 0xcc) = 0x10;
  *(undefined4 *)((longlong)param_1 + 0xd4) = 0x10000;
  *(undefined4 *)(param_1 + 0x1b) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0x2000;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x1d) = 0x3ecccccc;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0xfe7fffff;
  *(undefined4 *)(param_1 + 0x1e) = 0xfe7fffff;
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0xfe7fffff;
  *(undefined4 *)(param_1 + 0x1f) = 0x7e7fffff;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 0x7e7fffff;
  *(undefined4 *)(param_1 + 0x20) = 0x7e7fffff;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0x2000000;
  *(undefined4 *)(param_1 + 0x21) = 0x1800000;
  *(undefined4 *)((longlong)param_1 + 0x10c) = 0x1000000;
  *(undefined4 *)(param_1 + 0x22) = 0x80000;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0x14000;
  *(undefined4 *)(param_1 + 0x23) = 0x100000;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0x4000000;
  *(undefined4 *)(param_1 + 0x24) = 0x40000;
  *(undefined8 *)((longlong)param_1 + 0x124) = 8;
  *(undefined8 *)((longlong)param_1 + 300) = *(undefined8 *)param_2;
  return param_1;
}




/* FUN_18038d290 @ 0x18038d290 */

undefined8 * FUN_18038d290(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysX_simulation_filter::vftable;
  *param_1 = physx::PxSimulationFilterCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038d2e0 @ 0x18038d2e0 */

undefined8 * FUN_18038d2e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxSimulationFilterCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038d310 @ 0x18038d310 */

void FUN_18038d310(undefined8 *param_1)

{
  *param_1 = physx::PxSimulationFilterCallback::vftable;
  return;
}




/* FUN_18038d320 @ 0x18038d320 */

void FUN_18038d320(undefined8 *param_1)

{
  *param_1 = rglPhysX_simulation_filter::vftable;
  *param_1 = physx::PxSimulationFilterCallback::vftable;
  return;
}




/* FUN_18038d350 @ 0x18038d350 */

void FUN_18038d350(undefined8 *param_1)

{
  *param_1 = physx::PxSimulationEventCallback::vftable;
  return;
}




/* FUN_18038d370 @ 0x18038d370 */

undefined8 * FUN_18038d370(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxSimulationEventCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038d3a0 @ 0x18038d3a0 */

void FUN_18038d3a0(undefined8 *param_1)

{
  *param_1 = physx::PxSimulationEventCallback::vftable;
  return;
}




/* FUN_18038d3b0 @ 0x18038d3b0 */

undefined8 * FUN_18038d3b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxSimulationEventCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038d3f0 @ 0x18038d3f0 */

void * FUN_18038d3f0(void *param_1,ulonglong param_2)

{
  FUN_18038d430();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038d430 @ 0x18038d430 */

void FUN_18038d430(undefined8 *param_1)

{
  *param_1 = rglPhysX_physics_engine_world::vftable;
  FUN_18037db90();
  if ((longlong *)param_1[0x79] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x79] + 0x38))();
  }
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1 + 99);
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1 + 0x4f);
  if ((code *)param_1[0x4d] != (code *)0x0) {
    (*(code *)param_1[0x4d])(param_1 + 0x4b,0,0);
  }
  if ((code *)param_1[0x49] != (code *)0x0) {
    (*(code *)param_1[0x49])(param_1 + 0x47,0,0);
  }
  if (param_1[0x43] != 0) {
    FUN_18074b280();
  }
  param_1[0x38] = rglPhysX_simulation_filter::vftable;
  param_1[0x38] = physx::PxSimulationFilterCallback::vftable;
  param_1[0x36] = physx::PxSimulationEventCallback::vftable;
  FUN_1801f2580(param_1);
  return;
}




/* FUN_18038d560 @ 0x18038d560 */

void FUN_18038d560(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = param_1 + 0x238;
  if (lVar1 != param_2) {
    if (*(code **)(param_1 + 0x248) != (code *)0x0) {
      (**(code **)(param_1 + 0x248))(lVar1,0,0,param_4,0xfffffffffffffffe);
    }
    uVar2 = 0;
    if (*(code **)(param_2 + 0x10) != (code *)0x0) {
      (**(code **)(param_2 + 0x10))(lVar1,param_2,1);
      uVar2 = *(undefined8 *)(param_2 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x248) = uVar2;
    *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_2 + 0x18);
  }
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2,0,0);
  }
  return;
}




/* FUN_18038d5f0 @ 0x18038d5f0 */

void FUN_18038d5f0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = param_1 + 600;
  if (lVar1 != param_2) {
    if (*(code **)(param_1 + 0x268) != (code *)0x0) {
      (**(code **)(param_1 + 0x268))(lVar1,0,0,param_4,0xfffffffffffffffe);
    }
    uVar2 = 0;
    if (*(code **)(param_2 + 0x10) != (code *)0x0) {
      (**(code **)(param_2 + 0x10))(lVar1,param_2,1);
      uVar2 = *(undefined8 *)(param_2 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x268) = uVar2;
    *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_2 + 0x18);
  }
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2,0,0);
  }
  return;
}




/* FUN_18038d680 @ 0x18038d680 */

void FUN_18038d680(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  uVar3 = *(undefined8 *)(param_1 + 0x1e80);
  iVar8 = 0;
  *(undefined8 *)(param_1 + 0x1e80) = *(undefined8 *)(param_1 + 0x1e88);
  *(undefined8 *)(param_1 + 0x1e88) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x1e90);
  *(undefined4 *)(param_1 + 0x1e90) = *(undefined4 *)(param_1 + 0x1e94);
  *(undefined4 *)(param_1 + 0x1e94) = uVar1;
  uVar4 = DAT_180b28980;
  if (0 < *(int *)(param_1 + 0x1e98)) {
    piVar6 = (int *)(param_1 + 0x1e4);
    do {
      iVar7 = 0;
      if (0 < *piVar6) {
        puVar5 = (uint *)(piVar6 + -0x73);
        do {
          iVar7 = iVar7 + 1;
          puVar5[-2] = puVar5[-2] ^ uVar4;
          puVar5[-1] = puVar5[-1] ^ uVar4;
          *puVar5 = *puVar5 ^ uVar4;
          puVar5[3] = puVar5[3] ^ uVar4;
          puVar5[4] = puVar5[4] ^ uVar4;
          puVar5[5] = puVar5[5] ^ uVar4;
          uVar2 = puVar5[7];
          puVar5[7] = puVar5[8];
          puVar5[8] = uVar2;
          puVar5 = puVar5 + 0xf;
        } while (iVar7 < *piVar6);
      }
      iVar8 = iVar8 + 1;
      piVar6 = piVar6 + 0x7a;
    } while (iVar8 < *(int *)(param_1 + 0x1e98));
  }
  return;
}




/* FUN_18038d770 @ 0x18038d770 */

void FUN_18038d770(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_1 + 0x2a8) == 0) {
    puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3,0xfffffffffffffffe);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 3) = 3;
    puVar1[4] = param_1;
    *(undefined8 **)(param_1 + 0x2a8) = puVar1;
  }
  return;
}




/* FUN_18038d7e0 @ 0x18038d7e0 */

ulonglong FUN_18038d7e0(longlong param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  float *pfVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  longlong local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  uVar9 = 0;
  bVar1 = *(byte *)(param_1 + 0x2d);
  bVar11 = 0;
  uVar14 = 0;
  if (lVar4 != 0) {
    bVar2 = *(byte *)(lVar4 + 0x2b);
    local_70 = *(undefined4 **)(param_1 + 0x18);
    bVar11 = bVar2 & 1;
    local_68 = (undefined4 *)
               (*(longlong *)(param_1 + 0x20) + (ulonglong)*(byte *)(param_1 + 0x2c) * 4);
    local_78 = lVar4;
    if ((char)bVar2 < '\0') {
      uVar14 = 0x20;
    }
    else {
      uVar14 = 0x10;
      if ((bVar2 & 2) != 0) {
        uVar14 = 0x40;
      }
    }
  }
  uVar3 = *(ushort *)(param_1 + 0x30);
  uVar15 = 0;
  lVar4 = *(longlong *)(param_1 + 0x20);
  uVar12 = 0;
  bVar5 = false;
  if (bVar1 != 0) {
    do {
      if (uVar15 != 0) {
        if (uVar12 < *(byte *)(local_78 + 0x29)) {
          local_70 = (undefined4 *)
                     ((longlong)local_70 +
                     (ulonglong)((*(byte *)(local_78 + 0x29) - uVar12) * uVar14));
        }
        local_78 = local_78 + 0x30;
      }
      uVar15 = uVar15 + 1;
      uVar12 = 0;
      bVar6 = bVar5;
      if (*(char *)(local_78 + 0x29) != '\0') {
        do {
          if (bVar5) {
            local_70 = (undefined4 *)((longlong)local_70 + (ulonglong)uVar14);
            local_68 = local_68 + 1;
          }
          lVar10 = uVar9 * 0x30;
          uVar12 = uVar12 + 1;
          bVar5 = true;
          *(undefined4 *)(lVar10 + param_2) = *local_70;
          *(undefined4 *)(lVar10 + 4 + param_2) = local_70[1];
          *(undefined4 *)(lVar10 + 8 + param_2) = local_70[2];
          *(undefined4 *)(lVar10 + 0xc + param_2) = local_70[3];
          *(undefined4 *)(lVar10 + 0x10 + param_2) = *(undefined4 *)(local_78 + 0x10);
          *(undefined4 *)(lVar10 + 0x14 + param_2) = *(undefined4 *)(local_78 + 0x14);
          *(undefined4 *)(lVar10 + 0x18 + param_2) = *(undefined4 *)(local_78 + 0x18);
          if ((uVar3 & 0x20) == 0) {
            *(undefined4 *)(lVar10 + 0x1c + param_2) = 0xffffffff;
            if (bVar11 == 0) goto LAB_18038d941;
            uVar7 = *local_68;
          }
          else {
            if (bVar11 == 0) {
              uVar7 = 0xffffffff;
            }
            else {
              uVar7 = *local_68;
            }
            *(undefined4 *)(lVar10 + 0x1c + param_2) = uVar7;
LAB_18038d941:
            uVar7 = 0xffffffff;
          }
          *(undefined4 *)(lVar10 + 0x2c + param_2) = uVar7;
          if ((uVar3 & 0x10) == 0) {
            fVar17 = 0.0;
            fVar18 = 0.0;
            fVar16 = 0.0;
          }
          else {
            fVar16 = *(float *)(lVar4 + uVar9 * 4);
            fVar17 = fVar16 * *(float *)(lVar10 + 0x18 + param_2);
            fVar18 = fVar16 * *(float *)(lVar10 + 0x14 + param_2);
            fVar16 = fVar16 * *(float *)(lVar10 + 0x10 + param_2);
          }
          uVar13 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar13;
          pfVar8 = (float *)(param_2 + 0x20 + lVar10);
          *pfVar8 = fVar16;
          pfVar8[1] = fVar18;
          pfVar8[2] = fVar17;
          if (uVar13 == 8) {
            return 8;
          }
          bVar6 = true;
        } while (uVar12 < *(byte *)(local_78 + 0x29));
      }
      bVar5 = bVar6;
    } while (uVar15 < bVar1);
  }
  return uVar9;
}




/* FUN_18038d9e0 @ 0x18038d9e0 */

undefined8 * FUN_18038d9e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxInputData::vftable;
  *param_1 = physx::PxInputStream::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038da30 @ 0x18038da30 */

undefined8 * FUN_18038da30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxInputStream::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038da60 @ 0x18038da60 */

void FUN_18038da60(undefined8 *param_1)

{
  *param_1 = physx::PxInputStream::vftable;
  return;
}




/* FUN_18038da70 @ 0x18038da70 */

void FUN_18038da70(undefined8 *param_1)

{
  *param_1 = physx::PxInputData::vftable;
  *param_1 = physx::PxInputStream::vftable;
  return;
}




/* FUN_18038daa0 @ 0x18038daa0 */

float * FUN_18038daa0(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_3[9];
  fVar2 = param_3[8];
  fVar3 = param_3[10];
  fVar4 = param_2[4];
  fVar5 = param_2[8];
  fVar6 = *param_2;
  fVar7 = param_2[5];
  fVar8 = param_2[9];
  fVar9 = param_2[1];
  fVar10 = param_2[6];
  fVar11 = param_3[6];
  fVar12 = param_2[10];
  fVar13 = param_3[4];
  fVar14 = *param_2;
  fVar15 = param_2[2];
  fVar16 = param_3[5];
  fVar17 = *param_3;
  fVar18 = param_2[5];
  fVar19 = param_2[6];
  fVar20 = param_2[9];
  fVar21 = param_2[10];
  fVar22 = param_2[1];
  fVar23 = param_2[1];
  fVar24 = param_3[1];
  fVar25 = param_3[2];
  fVar26 = param_2[5];
  fVar27 = param_2[9];
  fVar28 = param_2[6];
  fVar29 = param_2[10];
  *param_1 = fVar17 * *param_2 + fVar24 * param_2[4] + fVar25 * param_2[8];
  param_1[1] = fVar17 * fVar23 + fVar24 * fVar26 + fVar25 * fVar27;
  param_1[2] = fVar17 * fVar15 + fVar24 * fVar28 + fVar25 * fVar29;
  param_1[3] = 3.4028235e+38;
  param_1[4] = fVar13 * fVar14 + fVar16 * fVar4 + fVar11 * fVar5;
  param_1[5] = fVar13 * fVar22 + fVar16 * fVar18 + fVar11 * fVar20;
  param_1[6] = fVar13 * fVar15 + fVar16 * fVar19 + fVar11 * fVar21;
  param_1[7] = 3.4028235e+38;
  param_1[8] = fVar6 * fVar2 + fVar4 * fVar1 + fVar5 * fVar3;
  param_1[9] = fVar9 * fVar2 + fVar7 * fVar1 + fVar8 * fVar3;
  param_1[10] = fVar15 * fVar2 + fVar10 * fVar1 + fVar12 * fVar3;
  param_1[0xb] = 3.4028235e+38;
  return param_1;
}




/* FUN_18038dcf0 @ 0x18038dcf0 */

undefined8 * FUN_18038dcf0(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  *param_1 = rglPhysX_physics_engine_shape::vftable;
  uVar2 = 0;
  plVar1 = param_1 + 1;
  lVar5 = *plVar1;
  uVar4 = uVar2;
  if (param_1[2] - lVar5 >> 3 != 0) {
    do {
      if (*(undefined8 **)(uVar2 + lVar5) != (undefined8 *)0x0) {
        (**(code **)**(undefined8 **)(uVar2 + lVar5))();
        *(undefined8 *)(uVar2 + *plVar1) = 0;
      }
      uVar3 = (int)uVar4 + 1;
      uVar2 = uVar2 + 8;
      lVar5 = *plVar1;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[2] - lVar5 >> 3));
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  *param_1 = rglPhysics_engine_shape::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18038ddc0 @ 0x18038ddc0 */

void FUN_18038ddc0(undefined8 *param_1)

{
  *param_1 = rglPhysics_engine_heightfield::vftable;
  return;
}




/* FUN_18038ddd0 @ 0x18038ddd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18038ddd0(longlong param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  *(undefined4 *)(param_1 + 0x328) = 0xffffffff;
  uVar2 = 0;
  do {
    local_28 = 0;
    local_20 = 0;
    iVar1 = XInputGetState(uVar2,&local_28);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x328) = uVar2;
      break;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  iVar1 = FUN_1809ce820(*(undefined4 *)(param_1 + 0x32c),0,0,0);
  *(int *)(param_1 + 0x330) = iVar1;
  if (iVar1 == -0x7f6dfffc) {
    iVar1 = FUN_1809ce700(*(undefined4 *)(param_1 + 0x32c),0,0);
    *(int *)(param_1 + 0x330) = iVar1;
  }
  FUN_1809cee70(iVar1,2);
  if (DAT_180d91d00 != (longlong *)0x0) {
    (**(code **)(*DAT_180d91d00 + 0x90))();
  }
  return;
}




/* FUN_18038dea0 @ 0x18038dea0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18038dea0(longlong param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined *puVar15;
  byte bVar16;
  char cVar18;
  uint uVar19;
  int iVar20;
  longlong lVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auStack_298 [32];
  undefined4 local_278;
  float local_270;
  undefined4 uStack_26c;
  undefined *local_268;
  undefined8 local_260;
  undefined *local_258;
  undefined8 local_250;
  undefined *local_248;
  undefined8 local_240;
  undefined *local_238;
  undefined4 local_230;
  undefined1 local_22c;
  undefined *local_228;
  int local_220;
  int local_21c;
  undefined8 local_210;
  undefined8 local_208;
  uint local_1f8;
  byte local_1f4;
  byte local_1f3;
  byte local_1f2;
  byte local_1f1;
  byte local_1f0;
  byte local_1ef;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  char local_1c4;
  ushort local_1bc;
  ushort local_1ba;
  undefined1 local_178 [8];
  undefined4 local_170;
  byte local_168;
  byte local_167;
  byte local_166;
  undefined4 local_138;
  byte local_130;
  byte local_12f;
  byte local_12e;
  undefined1 local_f8 [8];
  byte local_f0;
  byte local_ef;
  char local_ec;
  ulonglong local_d8;
  uint uVar17;
  
  uVar17 = DAT_180b28980;
  fVar33 = DAT_180b27698;
  fVar22 = DAT_180b26e1c;
  fVar23 = DAT_180b26a2c;
  fVar34 = DAT_180b268dc;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  uVar19 = 1;
  *(undefined4 *)(param_1 + 100) = 0;
  cVar18 = '\x01';
  if (*(int *)(param_1 + 0x328) != -1) {
    local_210 = (undefined *)0x0;
    local_208 = 0;
    iVar7 = XInputGetState(*(int *)(param_1 + 0x328),&local_210);
    if (iVar7 == 0) {
      fVar35 = (float)(int)(short)local_208 * DAT_180b26814 +
               (float)(int)(short)local_208 * DAT_180b26814 + DAT_180b26814;
      fVar36 = (float)(int)local_208._2_2_ * DAT_180b26814 +
               (float)(int)local_208._2_2_ * DAT_180b26814 + DAT_180b26814;
      fVar37 = (float)(int)local_208._4_2_ * DAT_180b26814 +
               (float)(int)local_208._4_2_ * DAT_180b26814 + DAT_180b26814;
      fVar31 = (float)(int)local_208._6_2_ * DAT_180b26814 +
               (float)(int)local_208._6_2_ * DAT_180b26814 + DAT_180b26814;
      local_250 = (undefined *)CONCAT44(local_250._4_4_,(float)local_210._6_1_ * fVar34);
      fVar34 = (float)local_210._7_1_ * DAT_180b268dc;
      local_278 = fVar31;
      FUN_18038f4e0(param_1,0xf0,local_210._4_1_ & 1);
      FUN_18038f4e0(param_1,0xf1,local_210._4_1_ >> 1 & 1);
      FUN_18038f4e0(param_1,0xf2,local_210._4_1_ >> 2 & 1);
      FUN_18038f4e0(param_1,0xf3,local_210._4_1_ >> 3 & 1);
      FUN_18038f4e0(param_1,0xf6,(byte)((ulonglong)local_210 >> 0x28) >> 6 & 1);
      FUN_18038f4e0(param_1,0xf4,local_210._4_2_ >> 0xf);
      FUN_18038f4e0(param_1,0xf5,(byte)((ulonglong)local_210 >> 0x28) >> 4 & 1);
      FUN_18038f4e0(param_1,0xf7,(byte)((ulonglong)local_210 >> 0x28) >> 5 & 1);
      FUN_18038f4e0(param_1,0xfa,local_210._4_1_ >> 5 & 1);
      FUN_18038f4e0(param_1,0xfb,local_210._4_1_ >> 4 & 1);
      FUN_18038f4e0(param_1,0xf8,(byte)((ulonglong)local_210 >> 0x28) & 1);
      FUN_18038f4e0(param_1,0xf9,(byte)((ulonglong)local_210 >> 0x28) >> 1 & 1);
      FUN_18038f4e0(param_1,0xfc,local_210._4_1_ >> 6 & 1);
      FUN_18038f4e0(param_1,0xfd,local_210._4_1_ >> 7);
      local_258 = PTR_180ae1378;
      if (fVar23 < (float)local_250) {
        local_260 = (undefined *)((ulonglong)local_250 & 0xffffffff);
        local_258 = local_260;
      }
      local_260._0_5_ = CONCAT14(0xfe,(uint)local_260);
      FUN_18038f540(param_1,&local_260);
      local_258 = PTR_180ae1378;
      if (fVar23 < fVar34) {
        local_260 = (undefined *)(ulonglong)(uint)fVar34;
        local_258 = local_260;
      }
      local_260._0_5_ = CONCAT14(0xff,(uint)local_260);
      FUN_18038f540(param_1,&local_260);
      lVar21 = DAT_180d91d58;
      fVar34 = fVar35 * fVar35 + fVar36 * fVar36;
      if (_DAT_180b26948 <= fVar34) {
        auVar27._8_8_ = 0;
        auVar27._0_8_ = CONCAT44(0,fVar34);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = CONCAT44(0,fVar34);
        auVar25 = rsqrtss(auVar25,auVar27);
        fVar31 = auVar25._0_4_;
        fVar32 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar34 * fVar31 * fVar31);
        fVar31 = atan2f((float)((uint)(fVar35 * fVar32) ^ uVar17),fVar32 * fVar36);
        fVar35 = (fVar32 * fVar34 - _DAT_180b26a50) * _DAT_180b26e90;
        fVar34 = sinf(fVar31);
        fVar36 = (float)((uint)(fVar34 * fVar35) ^ uVar17);
        fVar34 = fVar33;
        if ((fVar33 <= fVar36) && (fVar34 = fVar36, fVar22 <= fVar36)) {
          fVar34 = fVar22;
        }
        fVar36 = cosf(fVar31);
        fVar36 = fVar36 * fVar35;
        fVar31 = fVar33;
        if ((fVar33 <= fVar36) && (fVar31 = fVar36, fVar22 <= fVar36)) {
          fVar31 = fVar22;
        }
        local_260 = (undefined *)CONCAT44(fVar31,fVar34);
        *(undefined1 *)(lVar21 + 0x2028) = 0;
        fVar31 = local_278;
      }
      else {
        local_260 = PTR_180ae1378;
      }
      puVar15 = local_260;
      fVar34 = fVar37 * fVar37 + fVar31 * fVar31;
      puVar14 = PTR_180ae1378;
      if (_DAT_180b26968 <= fVar34) {
        auVar28._8_8_ = 0;
        auVar28._0_8_ = CONCAT44(0,fVar34);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = CONCAT44(0,fVar34);
        auVar25 = rsqrtss(auVar24,auVar28);
        fVar31 = auVar25._0_4_;
        fVar35 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar34 * fVar31 * fVar31);
        fVar31 = atan2f((float)((uint)(fVar35 * fVar37) ^ uVar17),fVar35 * local_278);
        fVar35 = (fVar35 * fVar34 - _DAT_180b26a70) * _DAT_180b26eac;
        fVar34 = sinf(fVar31);
        fVar36 = (float)((uint)(fVar34 * fVar35) ^ uVar17);
        fVar34 = fVar33;
        if ((fVar33 <= fVar36) && (fVar34 = fVar36, fVar22 <= fVar36)) {
          fVar34 = fVar22;
        }
        fVar36 = cosf(fVar31);
        fVar36 = fVar36 * fVar35;
        fVar31 = fVar33;
        if ((fVar33 <= fVar36) && (fVar31 = fVar36, fVar22 <= fVar36)) {
          fVar31 = fVar22;
        }
        local_240 = (undefined *)CONCAT44(fVar31,fVar34);
        *(undefined1 *)(lVar21 + 0x2028) = 0;
        puVar14 = local_240;
      }
      if (local_210._4_2_ != 0) {
        *(undefined1 *)(lVar21 + 0x2028) = 0;
      }
      uStack_26c._0_1_ = 0xde;
      local_268 = puVar15;
      local_240 = puVar14;
      FUN_18038f540(param_1,&local_270);
      uStack_26c = CONCAT31(uStack_26c._1_3_,0xdf);
      local_268 = puVar14;
      FUN_18038f540(param_1,&local_270);
      fVar34 = local_260._4_4_;
      local_270 = local_260._4_4_;
      uStack_26c = 0;
      local_248 = (undefined *)(ulonglong)(uint)local_260._4_4_;
      local_250._0_5_ = CONCAT14(0xe8,(float)local_250);
      FUN_18038f540(param_1,&local_250);
      local_270 = (float)((uint)fVar34 ^ uVar17);
      uStack_26c = 0;
      local_248 = (undefined *)(ulonglong)(uint)local_270;
      local_250._0_5_ = CONCAT14(0xe9,(float)local_250);
      FUN_18038f540(param_1,&local_250);
      uVar12 = (uint)local_260;
      local_260 = (undefined *)((ulonglong)local_260 & 0xffffffff);
      local_268 = local_260;
      uStack_26c._0_1_ = 0xeb;
      FUN_18038f540(param_1,&local_270);
      local_260 = (undefined *)(ulonglong)(uVar12 ^ uVar17);
      local_268 = local_260;
      uStack_26c._0_1_ = 0xea;
      FUN_18038f540(param_1,&local_270);
      uVar12 = (uint)local_240._4_4_;
      local_260 = (undefined *)(ulonglong)(uint)local_240._4_4_;
      local_268 = local_260;
      uStack_26c._0_1_ = 0xec;
      FUN_18038f540(param_1,&local_270);
      local_260 = (undefined *)(ulonglong)(uVar12 ^ uVar17);
      local_268 = local_260;
      uStack_26c = CONCAT31(uStack_26c._1_3_,0xed);
      FUN_18038f540(param_1,&local_270);
      uVar12 = (uint)(float)local_240;
      local_260 = (undefined *)((ulonglong)local_240 & 0xffffffff);
      local_238 = local_260;
      local_240._0_5_ = CONCAT14(0xef,(float)local_240);
      FUN_18038f540(param_1,&local_240);
      local_260 = (undefined *)(ulonglong)(uVar12 ^ uVar17);
      local_238 = local_260;
      local_240._0_5_ = CONCAT14(0xee,(float)local_240);
      FUN_18038f540(param_1,&local_240);
      fVar35 = DAT_180cfe2b8;
      fVar34 = 0.0;
      fVar31 = 0.0;
      if (*(char *)(param_1 + 0x80) != '\0') {
        fVar34 = *(float *)(param_1 + 0x88);
        fVar31 = *(float *)(param_1 + 0x84);
      }
      cVar10 = '\0';
      if (*(char *)(param_1 + 0x7f) != '\0') {
        cVar10 = '\0';
        *(undefined1 *)(param_1 + 0x7f) = 0;
        if (*(byte *)(param_1 + 400) < *(byte *)(param_1 + 0x8c)) {
          uVar9 = (ulonglong)*(byte *)(param_1 + 400);
          fVar34 = *(float *)(param_1 + 0x90 + uVar9 * 4);
          *(float *)(param_1 + 0x110 + uVar9 * 4) = *(float *)(param_1 + 0x110 + uVar9 * 4) - fVar35
          ;
          if (*(float *)(param_1 + 0x110 + (ulonglong)*(byte *)(param_1 + 400) * 4) <= 0.0) {
            *(byte *)(param_1 + 400) = *(byte *)(param_1 + 400) + 1;
          }
          *(undefined1 *)(param_1 + 0x7f) = 1;
          cVar10 = '\x01';
        }
        if (*(byte *)(param_1 + 0x191) < *(byte *)(param_1 + 0x8d)) {
          uVar9 = (ulonglong)*(byte *)(param_1 + 0x191);
          fVar31 = *(float *)(param_1 + 0xd0 + uVar9 * 4);
          *(float *)(param_1 + 0x150 + uVar9 * 4) = *(float *)(param_1 + 0x150 + uVar9 * 4) - fVar35
          ;
          if (*(float *)(param_1 + 0x150 + (ulonglong)*(byte *)(param_1 + 0x191) * 4) <= 0.0) {
            *(byte *)(param_1 + 0x191) = *(byte *)(param_1 + 0x191) + 1;
          }
          *(undefined1 *)(param_1 + 0x7f) = 1;
          cVar10 = cVar18;
        }
      }
      if (((*(int *)(DAT_180d91da8 + 0x2300) != 0) && (*(char *)(DAT_180d91d58 + 0x2028) == '\0'))
         && ((*(char *)(param_1 + 0x80) != '\0' || (cVar10 != '\0')))) {
        local_278 = (float)CONCAT22((short)(int)(fVar31 * DAT_180b27514),
                                    (short)(int)(fVar34 * DAT_180b27514));
        XInputSetState(*(undefined4 *)(param_1 + 0x328),&local_278);
      }
      fVar34 = DAT_180b268dc;
      *(undefined4 *)(param_1 + 100) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x328) = 0xffffffff;
    }
  }
  if (*(int *)(param_1 + 0x330) == -1) {
    *(undefined4 *)(param_1 + 0x330) = 0xffffffff;
    return;
  }
  FUN_1809ce4c0(*(int *)(param_1 + 0x330),local_f8);
  iVar7 = FUN_1809ce8b0(*(undefined4 *)(param_1 + 0x330),&local_1f8);
  if (iVar7 != 0) {
    return;
  }
  if (local_ec == '\0') {
    if (*(char *)(param_1 + 0x7e) == '\0') {
      return;
    }
    (**(code **)(DAT_180d95e48 + 0x50))();
    *(undefined1 *)(param_1 + 0x7e) = 0;
    return;
  }
  fVar31 = fVar23;
  if (fVar23 <= (float)local_f0 * fVar34) {
    fVar31 = (float)local_f0 * fVar34;
  }
  fVar35 = fVar23;
  if (fVar23 <= (float)local_ef * fVar34) {
    fVar35 = (float)local_ef * fVar34;
  }
  fVar37 = ((float)local_1f4 * fVar34 + (float)local_1f4 * fVar34) - fVar22;
  fVar36 = fVar22 - ((float)local_1f3 * fVar34 + (float)local_1f3 * fVar34);
  local_210 = (undefined *)CONCAT44(local_210._4_4_,fVar36);
  local_270 = ((float)local_1f2 * fVar34 + (float)local_1f2 * fVar34) - fVar22;
  local_240 = (undefined *)
              CONCAT44(local_240._4_4_,
                       fVar22 - ((float)local_1f1 * fVar34 + (float)local_1f1 * fVar34));
  local_250 = (undefined *)CONCAT44(local_250._4_4_,(float)local_1f0 * fVar34);
  uVar12 = local_1f8 >> 0x14;
  local_278 = (float)local_1ef * fVar34;
  FUN_18038f4e0(param_1,0xf0,(byte)(local_1f8 >> 4) & 1);
  FUN_18038f4e0(param_1,0xf1,CONCAT31((uint3)(local_1f8 >> 0xe),(char)(local_1f8 >> 6)) & 0xffffff01
               );
  FUN_18038f4e0(param_1,0xf2,CONCAT31((uint3)(local_1f8 >> 0xf),(char)(local_1f8 >> 7)) & 0xffffff01
               );
  FUN_18038f4e0(param_1,0xf3,CONCAT31((uint3)(local_1f8 >> 0xd),(char)(local_1f8 >> 5)) & 0xffffff01
               );
  FUN_18038f4e0(param_1,0xf6,
                CONCAT31((uint3)(local_1f8 >> 0x17),(char)(local_1f8 >> 0xf)) & 0xffffff01);
  FUN_18038f4e0(param_1,0xf4,
                CONCAT31((uint3)(local_1f8 >> 0x14),(char)(local_1f8 >> 0xc)) & 0xffffff01);
  FUN_18038f4e0(param_1,0xf5,
                CONCAT31((uint3)(local_1f8 >> 0x16),(char)(local_1f8 >> 0xe)) & 0xffffff01);
  FUN_18038f4e0(param_1,0xf7,
                CONCAT31((uint3)(local_1f8 >> 0x15),(char)(local_1f8 >> 0xd)) & 0xffffff01);
  FUN_18038f4e0(param_1,0xfa,(byte)uVar12 & 1);
  FUN_18038f4e0(param_1,0xfb,CONCAT31((uint3)(local_1f8 >> 0xb),(char)(local_1f8 >> 3)) & 0xffffff01
               );
  FUN_18038f4e0(param_1,0xf8,
                CONCAT31((uint3)(local_1f8 >> 0x12),(char)(local_1f8 >> 10)) & 0xffffff01);
  FUN_18038f4e0(param_1,0xf9,
                CONCAT31((uint3)(local_1f8 >> 0x13),(char)(local_1f8 >> 0xb)) & 0xffffff01);
  FUN_18038f4e0(param_1,0xfc,CONCAT31((uint3)(local_1f8 >> 9),(char)(local_1f8 >> 1)) & 0xffffff01);
  FUN_18038f4e0(param_1,0xfd,CONCAT31((uint3)(local_1f8 >> 10),(char)(local_1f8 >> 2)) & 0xffffff01)
  ;
  local_248 = PTR_180ae1378;
  if (fVar23 < (float)local_250) {
    local_250 = (undefined *)((ulonglong)local_250 & 0xffffffff);
    local_248 = local_250;
  }
  local_250._0_5_ = CONCAT14(0xfe,(float)local_250);
  FUN_18038f540(param_1,&local_250);
  local_248 = PTR_180ae1378;
  if (fVar23 < local_278) {
    local_250 = (undefined *)(ulonglong)(uint)local_278;
    local_248 = local_250;
  }
  local_250._0_5_ = CONCAT14(0xff,(float)local_250);
  FUN_18038f540(param_1,&local_250);
  if ((*(int *)(DAT_180d91da8 + 0x2300) == 0) ||
     (cVar10 = cVar18, *(char *)(DAT_180d91d58 + 0x2028) != '\0')) {
    cVar10 = '\0';
  }
  if (local_1c4 == '\0') {
    if ((((*(float *)(param_1 + 0x68) != fVar33) && (*(float *)(param_1 + 0x68) <= DAT_180b26ad8))
        && (*(char *)(param_1 + 0x7c) == '\0')) &&
       (fVar34 = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x6c),
       fVar23 = *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x70),
       SQRT(fVar34 * fVar34 + fVar23 * fVar23) <= DAT_180b2731c)) {
      local_250 = (undefined *)0x3f800000;
      local_228 = (undefined *)0x3f800000;
      local_22c = 0xe7;
      FUN_18038f540(param_1,&local_230);
    }
    local_228 = PTR_180ae1378;
    local_22c = 0xe7;
    FUN_18038f540(param_1,&local_230);
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0xbf800000;
    *(undefined **)(param_1 + 0x6c) = PTR_180ae1378;
    *(undefined **)(param_1 + 0x74) = PTR_180ae1378;
    cVar6 = '\0';
  }
  else {
    if ((uVar12 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x7c) = 1;
    }
    if (*(float *)(param_1 + 0x68) == fVar33) {
      fVar34 = 0.0;
      local_250 = (undefined *)CONCAT44((float)local_1ba,(float)local_1bc);
      *(undefined **)(param_1 + 0x6c) = local_250;
    }
    else {
      fVar34 = *(float *)(param_1 + 0x68) + DAT_180cfe2b8;
    }
    *(float *)(param_1 + 0x68) = fVar34;
    local_248 = PTR_180ae1378;
    local_250._0_5_ = CONCAT14(0xe7,(float)local_250);
    FUN_18038f540(param_1,&local_250);
    local_250 = (undefined *)CONCAT44((float)local_1ba,(float)local_1bc);
    *(undefined **)(param_1 + 0x74) = local_250;
    cVar6 = cVar18;
  }
  *(char *)(param_1 + 0x7d) = cVar6;
  lVar21 = DAT_180d91d58;
  fVar34 = fVar36 * fVar36 + fVar37 * fVar37;
  puVar15 = PTR_180ae1378;
  if (fVar31 * fVar31 <= fVar34) {
    auVar29._8_8_ = 0;
    auVar29._0_8_ = CONCAT44(0,fVar34);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = CONCAT44(0,fVar34);
    auVar25 = rsqrtss(auVar29,auVar4);
    fVar23 = auVar25._0_4_;
    fVar36 = _DAT_180b27fa0 * fVar23 * (_DAT_180b28510 - fVar34 * fVar23 * fVar23);
    fVar23 = atan2f((float)((uint)(fVar37 * fVar36) ^ uVar17),(float)local_210 * fVar36);
    fVar31 = (fVar36 * fVar34 - fVar31) / (fVar22 - fVar31);
    fVar34 = sinf(fVar23);
    fVar36 = (float)((uint)(fVar34 * fVar31) ^ uVar17);
    fVar34 = fVar33;
    if ((fVar33 <= fVar36) && (fVar34 = fVar36, fVar22 <= fVar36)) {
      fVar34 = fVar22;
    }
    fVar36 = cosf(fVar23);
    fVar36 = fVar36 * fVar31;
    fVar23 = fVar33;
    if ((fVar33 <= fVar36) && (fVar23 = fVar36, fVar22 <= fVar36)) {
      fVar23 = fVar22;
    }
    local_210 = (undefined *)CONCAT44(fVar23,fVar34);
    *(undefined1 *)(lVar21 + 0x2028) = 0;
    puVar15 = local_210;
  }
  lVar5 = DAT_180d91da8;
  *(undefined4 *)(param_1 + 0x338) = local_1d0;
  *(undefined4 *)(param_1 + 0x340) = local_1c8;
  *(undefined4 *)(param_1 + 0x33c) = local_1cc;
  local_210 = puVar15;
  if (*(int *)(lVar5 + 0x2530) != 0) {
    if (local_1c4 == '\0') {
      *(undefined4 *)(param_1 + 0x334) = 0;
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0x334);
      uVar3 = *(ushort *)(param_1 + 0x336);
      *(short *)(param_1 + 0x334) = (short)(int)(float)local_1bc;
      fVar23 = (float)local_1bc - (float)uVar2;
      fVar34 = (float)local_1ba - (float)uVar3;
      *(short *)(param_1 + 0x336) = (short)(int)(float)local_1ba;
      if ((((float)uVar2 != 0.0) || ((float)uVar3 != 0.0)) &&
         ((DAT_180b26c6c <= (float)((uint)fVar23 & DAT_180b28950) ||
          (DAT_180b26c6c <= (float)((uint)fVar34 & DAT_180b28950))))) {
        iVar7 = (int)fVar23;
        local_228 = (undefined *)0x0;
        local_230 = 0;
        iVar20 = (int)fVar34;
        local_220 = iVar7;
        local_21c = iVar20;
        FUN_180221760();
        lVar21 = DAT_180d91d58;
        if (*(char *)(DAT_180d91dd0 + 0x1609) != '\0') {
          local_250 = (undefined *)CONCAT44(iVar20,iVar7);
          FUN_180198300(*(undefined8 *)(DAT_180d91cf0 + 8),local_250);
          lVar21 = DAT_180d91d58;
        }
      }
      *(undefined1 *)(lVar21 + 0x2028) = 0;
    }
  }
  fVar34 = local_270 * local_270 + (float)local_240 * (float)local_240;
  puVar14 = PTR_180ae1378;
  if (fVar35 * fVar35 <= fVar34) {
    auVar30._8_8_ = 0;
    auVar30._0_8_ = CONCAT44(0,fVar34);
    auVar26._8_8_ = 0;
    auVar26._0_8_ = CONCAT44(0,fVar34);
    auVar25 = rsqrtss(auVar26,auVar30);
    fVar23 = auVar25._0_4_;
    fVar31 = _DAT_180b27fa0 * fVar23 * (_DAT_180b28510 - fVar34 * fVar23 * fVar23);
    fVar23 = atan2f((float)((uint)(fVar31 * local_270) ^ uVar17),fVar31 * (float)local_240);
    fVar31 = (fVar31 * fVar34 - fVar35) / (fVar22 - fVar35);
    fVar34 = sinf(fVar23);
    fVar35 = (float)((uint)(fVar34 * fVar31) ^ uVar17);
    fVar34 = fVar33;
    if ((fVar33 <= fVar35) && (fVar34 = fVar35, fVar22 <= fVar35)) {
      fVar34 = fVar22;
    }
    fVar23 = cosf(fVar23);
    fVar23 = fVar23 * fVar31;
    if ((fVar33 <= fVar23) && (fVar33 = fVar23, fVar22 <= fVar23)) {
      fVar33 = fVar22;
    }
    local_240 = (undefined *)CONCAT44(fVar33,fVar34);
    *(undefined1 *)(lVar21 + 0x2028) = 0;
    puVar14 = local_240;
  }
  if (local_1f8 != 0) {
    *(undefined1 *)(lVar21 + 0x2028) = 0;
  }
  local_22c = 0xde;
  local_240 = puVar14;
  local_228 = puVar15;
  FUN_18038f540(param_1,&local_230);
  local_22c = 0xdf;
  local_228 = puVar14;
  FUN_18038f540(param_1,&local_230);
  fVar34 = local_210._4_4_;
  local_270 = local_210._4_4_;
  uStack_26c = 0;
  local_228 = (undefined *)(ulonglong)(uint)local_210._4_4_;
  local_22c = 0xe8;
  FUN_18038f540(param_1,&local_230);
  local_270 = (float)((uint)fVar34 ^ uVar17);
  uStack_26c = 0;
  local_228 = (undefined *)(ulonglong)(uint)local_270;
  local_22c = 0xe9;
  FUN_18038f540(param_1,&local_230);
  fVar34 = (float)local_210;
  local_270 = (float)local_210;
  uStack_26c = 0;
  local_228 = (undefined *)((ulonglong)local_210 & 0xffffffff);
  local_22c = 0xeb;
  FUN_18038f540(param_1,&local_230);
  local_270 = (float)((uint)fVar34 ^ uVar17);
  uStack_26c = 0;
  local_228 = (undefined *)(ulonglong)(uint)local_270;
  local_22c = 0xea;
  FUN_18038f540(param_1,&local_230);
  fVar34 = local_240._4_4_;
  local_270 = local_240._4_4_;
  uStack_26c = 0;
  local_228 = (undefined *)(ulonglong)(uint)local_240._4_4_;
  local_22c = 0xec;
  FUN_18038f540(param_1,&local_230);
  local_270 = (float)((uint)fVar34 ^ uVar17);
  uStack_26c = 0;
  local_228 = (undefined *)(ulonglong)(uint)local_270;
  local_22c = 0xed;
  FUN_18038f540(param_1,&local_230);
  uVar12 = (uint)(float)local_240;
  local_240 = (undefined *)((ulonglong)local_240 & 0xffffffff);
  local_228 = local_240;
  local_22c = 0xef;
  FUN_18038f540(param_1,&local_230);
  local_240 = (undefined *)(ulonglong)(uVar12 ^ uVar17);
  local_228 = local_240;
  local_22c = 0xee;
  FUN_18038f540(param_1);
  fVar22 = DAT_180cfe2b8;
  fVar34 = 0.0;
  fVar23 = 0.0;
  if (*(char *)(param_1 + 0x80) != '\0') {
    fVar34 = *(float *)(param_1 + 0x88);
    fVar23 = *(float *)(param_1 + 0x84);
  }
  cVar6 = '\0';
  if (*(char *)(param_1 + 0x7f) != '\0') {
    cVar6 = '\0';
    *(undefined1 *)(param_1 + 0x7f) = 0;
    if (*(byte *)(param_1 + 400) < *(byte *)(param_1 + 0x8c)) {
      uVar9 = (ulonglong)*(byte *)(param_1 + 400);
      fVar34 = *(float *)(param_1 + 0x90 + uVar9 * 4);
      *(float *)(param_1 + 0x110 + uVar9 * 4) = *(float *)(param_1 + 0x110 + uVar9 * 4) - fVar22;
      if (*(float *)(param_1 + 0x110 + (ulonglong)*(byte *)(param_1 + 400) * 4) <= 0.0) {
        *(byte *)(param_1 + 400) = *(byte *)(param_1 + 400) + 1;
      }
      *(undefined1 *)(param_1 + 0x7f) = 1;
      cVar6 = '\x01';
    }
    if (*(byte *)(param_1 + 0x191) < *(byte *)(param_1 + 0x8d)) {
      uVar9 = (ulonglong)*(byte *)(param_1 + 0x191);
      fVar23 = *(float *)(param_1 + 0xd0 + uVar9 * 4);
      *(float *)(param_1 + 0x150 + uVar9 * 4) = *(float *)(param_1 + 0x150 + uVar9 * 4) - fVar22;
      if (*(float *)(param_1 + 0x150 + (ulonglong)*(byte *)(param_1 + 0x191) * 4) <= 0.0) {
        *(byte *)(param_1 + 0x191) = *(byte *)(param_1 + 0x191) + 1;
      }
      *(undefined1 *)(param_1 + 0x7f) = 1;
      cVar6 = cVar18;
    }
  }
  fVar33 = DAT_180b27410;
  if ((cVar10 != '\0') && ((*(char *)(param_1 + 0x80) != '\0' || (cVar6 != '\0')))) {
    local_278._0_2_ =
         CONCAT11((char)(int)(fVar23 * DAT_180b27410),(char)(int)(fVar34 * DAT_180b27410));
    FUN_1809cedd0(*(undefined4 *)(param_1 + 0x330));
    fVar22 = DAT_180cfe2b8;
  }
  if (*(char *)(param_1 + 0x192) == '\0') goto LAB_18038f200;
  fVar34 = 0.0;
  fVar23 = 0.0;
  *(undefined1 *)(param_1 + 0x192) = 0;
  fVar31 = 0.0;
  fVar35 = 0.0;
  if (*(byte *)(param_1 + 0x318) < *(byte *)(param_1 + 0x194)) {
    uVar9 = (ulonglong)*(byte *)(param_1 + 0x318);
    fVar34 = *(float *)(param_1 + 0x198 + uVar9 * 4);
    fVar23 = *(float *)(param_1 + 0x218 + uVar9 * 4);
    *(float *)(param_1 + 0x298 + uVar9 * 4) = *(float *)(param_1 + 0x298 + uVar9 * 4) - fVar22;
    if (*(float *)(param_1 + 0x298 + (ulonglong)*(byte *)(param_1 + 0x318) * 4) <= 0.0) {
      *(byte *)(param_1 + 0x318) = *(byte *)(param_1 + 0x318) + 1;
    }
    *(undefined1 *)(param_1 + 0x192) = 1;
  }
  if (*(byte *)(param_1 + 0x319) < *(byte *)(param_1 + 0x195)) {
    uVar9 = (ulonglong)*(byte *)(param_1 + 0x319);
    fVar31 = *(float *)(param_1 + 0x1d8 + uVar9 * 4);
    fVar35 = *(float *)(param_1 + 600 + uVar9 * 4);
    *(float *)(param_1 + 0x2d8 + uVar9 * 4) = *(float *)(param_1 + 0x2d8 + uVar9 * 4) - fVar22;
    if (*(float *)(param_1 + 0x2d8 + (ulonglong)*(byte *)(param_1 + 0x319) * 4) <= 0.0) {
      *(byte *)(param_1 + 0x319) = *(byte *)(param_1 + 0x319) + 1;
    }
    *(undefined1 *)(param_1 + 0x192) = 1;
  }
  memset(local_178,0,0x78);
  fVar22 = DAT_180b2721c;
  local_178[0] = 3;
  if (cVar10 == '\0') {
    local_170 = 0;
LAB_18038f1ed:
    local_138 = 0;
  }
  else {
    uVar17 = 8;
    bVar16 = 8;
    if (fVar34 <= 0.0) {
      bVar1 = *(byte *)(param_1 + 0x321);
      if (bVar1 == 0) {
        bVar1 = *(byte *)(param_1 + 0x31c);
        if (bVar1 == 0) {
          local_170 = 0;
        }
        else {
          local_170 = 1;
          local_168 = *(byte *)(param_1 + 0x31b);
          if (9 < *(byte *)(param_1 + 0x31b)) {
            local_168 = 9;
          }
          *(byte *)(param_1 + 0x31b) = local_168;
          local_167 = bVar1;
          if (8 < bVar1) {
            local_167 = bVar16;
          }
          *(byte *)(param_1 + 0x31c) = local_167;
        }
      }
      else {
        local_166 = 1;
        if ((bVar1 != 0) && (local_166 = bVar1, 8 < bVar1)) {
          local_166 = bVar16;
        }
        local_168 = *(byte *)(param_1 + 799);
        *(byte *)(param_1 + 0x321) = local_166;
        if (local_168 < 2) {
          local_168 = 2;
        }
        else if (7 < local_168) {
          local_168 = 7;
        }
        bVar1 = *(byte *)(param_1 + 800);
        *(byte *)(param_1 + 799) = local_168;
        uVar12 = local_168 + 1;
        if ((local_168 + 1 <= (uint)bVar1) && (uVar12 = (uint)bVar1, 8 < bVar1)) {
          uVar12 = uVar17;
        }
        local_167 = (byte)uVar12;
        *(byte *)(param_1 + 800) = local_167;
        local_170 = 2;
      }
    }
    else {
      uVar11 = (uint)(fVar34 * DAT_180b2721c);
      uVar12 = uVar19;
      if ((0 < (int)uVar11) && (uVar12 = uVar11, 8 < (int)uVar11)) {
        uVar12 = uVar17;
      }
      uVar8 = (uint)(fVar23 * fVar33);
      uVar11 = uVar19;
      if ((0 < (int)uVar8) && (uVar11 = uVar8, 0xff < (int)uVar8)) {
        uVar11 = 0xff;
      }
      local_170 = 3;
      local_168 = 0;
      local_167 = (byte)uVar12;
      local_166 = (byte)uVar11;
    }
    if (fVar31 <= 0.0) {
      bVar1 = *(byte *)(param_1 + 0x324);
      if (bVar1 == 0) {
        bVar1 = *(byte *)(param_1 + 0x31e);
        if (bVar1 == 0) goto LAB_18038f1ed;
        local_138 = 1;
        local_130 = *(byte *)(param_1 + 0x31d);
        if (9 < *(byte *)(param_1 + 0x31d)) {
          local_130 = 9;
        }
        *(byte *)(param_1 + 0x31d) = local_130;
        local_12f = bVar1;
        if (8 < bVar1) {
          local_12f = bVar16;
        }
        *(byte *)(param_1 + 0x31e) = local_12f;
      }
      else {
        local_12e = 1;
        if ((bVar1 != 0) && (local_12e = bVar1, 8 < bVar1)) {
          local_12e = 8;
        }
        local_130 = *(byte *)(param_1 + 0x322);
        *(byte *)(param_1 + 0x324) = local_12e;
        if (local_130 < 2) {
          local_130 = 2;
        }
        else if (7 < local_130) {
          local_130 = 7;
        }
        bVar16 = *(byte *)(param_1 + 0x323);
        *(byte *)(param_1 + 0x322) = local_130;
        uVar19 = local_130 + 1;
        if ((local_130 + 1 <= (uint)bVar16) && (uVar19 = (uint)bVar16, 8 < bVar16)) {
          uVar19 = uVar17;
        }
        local_12f = (byte)uVar19;
        *(byte *)(param_1 + 0x323) = local_12f;
        local_138 = 2;
      }
    }
    else {
      uVar11 = (uint)(fVar31 * fVar22);
      uVar12 = uVar19;
      if ((0 < (int)uVar11) && (uVar12 = uVar11, 8 < (int)uVar11)) {
        uVar12 = uVar17;
      }
      uVar17 = (uint)(fVar35 * fVar33);
      if ((0 < (int)uVar17) && (uVar19 = uVar17, 0xff < (int)uVar17)) {
        uVar19 = 0xff;
      }
      local_138 = 3;
      local_130 = 0;
      local_12f = (byte)uVar12;
      local_12e = (byte)uVar19;
    }
  }
  FUN_1809cec40(*(undefined4 *)(param_1 + 0x330),local_178);
LAB_18038f200:
  uVar13 = 4;
  *(undefined4 *)(param_1 + 100) = 4;
  iVar7 = FUN_1809ce610(*(undefined4 *)(param_1 + 0x330),&local_260);
  if ((iVar7 == 0) && ((uint)local_260 != 0)) {
    if ((uint)local_260 == 1) {
      uVar13 = 2;
    }
    *(undefined4 *)(param_1 + 100) = uVar13;
  }
  *(undefined1 *)(param_1 + 0x7e) = 1;
  return;
}




/* FUN_18038f4e0 @ 0x18038f4e0 */

void FUN_18038f4e0(undefined4 param_1,undefined1 param_2,char param_3)

{
  undefined1 local_18 [4];
  undefined1 local_14;
  undefined *local_10;
  
  local_14 = param_2;
  if (param_3 != '\0') {
    local_10 = (undefined *)(ulonglong)DAT_180b26e1c;
    FUN_18038f540(DAT_180b26e1c,local_18);
    return;
  }
  local_10 = PTR_180ae1378;
  FUN_18038f540(param_1,local_18);
  return;
}




/* FUN_18038f540 @ 0x18038f540 */

void FUN_18038f540(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)param_1[6];
  if (puVar1 + 2 != (undefined8 *)param_1[8]) {
    param_1[6] = (longlong)(puVar1 + 2);
    uVar3 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar3;
    return;
  }
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if (param_1[1] <= (param_1[9] - *param_1 >> 3) + 1) {
    FUN_180222270(param_1,1,1);
  }
  uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,(char)param_1[10]);
  *(undefined8 *)(param_1[9] + 8) = uVar5;
  puVar1 = (undefined8 *)param_1[6];
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  lVar2 = param_1[9];
  param_1[9] = lVar2 + 8;
  lVar2 = *(longlong *)(lVar2 + 8);
  param_1[7] = lVar2;
  param_1[8] = lVar2 + 0x100;
  param_1[6] = lVar2;
  return;
}




/* FUN_18038f5f0 @ 0x18038f5f0 */

undefined1 FUN_18038f5f0(float *param_1)

{
  if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
    return 0;
  }
  return 1;
}




/* FUN_18038f610 @ 0x18038f610 */

void FUN_18038f610(longlong param_1)

{
  (**(code **)(param_1 + 0x70))(0,FUN_1804b3900);
  (**(code **)(param_1 + 0x70))(1,FUN_1804b39f0);
  (**(code **)(param_1 + 0x70))(2,FUN_1804b3a70);
  (**(code **)(param_1 + 0x70))(3,FUN_1804b3ec0);
  (**(code **)(param_1 + 0x70))(4,FUN_1804b51a0);
  (**(code **)(param_1 + 0x70))(5,FUN_1804b5a90);
  (**(code **)(param_1 + 0x70))(6,FUN_1804b5050);
  (**(code **)(param_1 + 0x70))(7,FUN_1804b5a10);
  (**(code **)(param_1 + 0x70))(8,&LAB_1804b5760);
  (**(code **)(param_1 + 0x70))(9,&LAB_1804b5610);
  (**(code **)(param_1 + 0x70))(10,FUN_1804b4fc0);
  (**(code **)(param_1 + 0x70))(0xb,&LAB_1804b5800);
  (**(code **)(param_1 + 0x70))(0xc,&LAB_1804b55c0);
  (**(code **)(param_1 + 0x70))(0xd,FUN_1804b55d0);
  (**(code **)(param_1 + 0x70))(0xe,&LAB_1804b5660);
  (**(code **)(param_1 + 0x70))(0xf,&LAB_1804b55c0);
  (**(code **)(param_1 + 0x70))(0x10,&LAB_1804b57f0);
  (**(code **)(param_1 + 0x70))(0x11,FUN_1804b54a0);
  (**(code **)(param_1 + 0x70))(0x12,FUN_1804b5310);
  (**(code **)(param_1 + 0x70))(0x13,FUN_1804b5270);
  (**(code **)(param_1 + 0x70))(0x14,FUN_1804b5120);
  (**(code **)(param_1 + 0x70))(0x15,FUN_1804b4f40);
  (**(code **)(param_1 + 0x70))(0x16,FUN_1804b4f40);
  (**(code **)(param_1 + 0x70))(0x17,FUN_1804b5690);
  (**(code **)(param_1 + 0x70))(0x18,FUN_1804b5160);
  (**(code **)(param_1 + 0x70))(0x19,FUN_1804b4f70);
  (**(code **)(param_1 + 0x70))(0x1a,&LAB_1804b55b0);
  (**(code **)(param_1 + 0x70))(0x1b,FUN_1804b5550);
  (**(code **)(param_1 + 0x70))(0x1c,&LAB_1804b5620);
  (**(code **)(param_1 + 0x70))(0x1d,&LAB_1804b5200);
  (**(code **)(param_1 + 0x70))(0x1e,&LAB_1804b5210);
  (**(code **)(param_1 + 0x70))(0x1f,FUN_1804b5810);
  (**(code **)(param_1 + 0x70))(0x20,FUN_1804b5860);
  (**(code **)(param_1 + 0x70))(0x21,&LAB_1804b5bd0);
  (**(code **)(param_1 + 0x70))(0x22,&LAB_1804b5c10);
  (**(code **)(param_1 + 0x70))(0x23,FUN_1804b5e80);
  (**(code **)(param_1 + 0x70))(0x24,FUN_1804b5d80);
  (**(code **)(param_1 + 0x70))(0x25,FUN_1804b5e00);
  (**(code **)(param_1 + 0x70))(0x26,FUN_1804b5cd0);
  (**(code **)(param_1 + 0x70))(0x27,&LAB_1804b5be0);
  (**(code **)(param_1 + 0x70))(0x28,&LAB_1804b5f00);
  (**(code **)(param_1 + 0x70))(0x29,FUN_1804b5b50);
  (**(code **)(param_1 + 0x70))(0x2a,&LAB_1804b5b40);
  (**(code **)(param_1 + 0x70))(0x2b,FUN_1804b5c30);
  (**(code **)(param_1 + 0x70))(0x2c,&LAB_1804b5c00);
  (**(code **)(param_1 + 0x70))(0x2d,FUN_1804b5d40);
  (**(code **)(param_1 + 0x70))(0x2e,&LAB_1804b60e0);
  (**(code **)(param_1 + 0x70))(0x2f,multi_mesh_add);
  (**(code **)(param_1 + 0x70))(0x30,FUN_1804b60f0);
  (**(code **)(param_1 + 0x70))(0x31,FUN_1804b5fc0);
  (**(code **)(param_1 + 0x70))(0x32,FUN_1804b6060);
  (**(code **)(param_1 + 0x70))(0x33,FUN_1804b67f0);
  (**(code **)(param_1 + 0x70))(0x34,FUN_1804b6180);
  (**(code **)(param_1 + 0x70))(0x35,FUN_1804b62b0);
  (**(code **)(param_1 + 0x70))(0x36,FUN_1804b6970);
  (**(code **)(param_1 + 0x70))(0x37,FUN_1804b66a0);
  (**(code **)(param_1 + 0x70))(0x38,FUN_1804b6740);
  (**(code **)(param_1 + 0x70))(0x39,&LAB_1804b6ab0);
  (**(code **)(param_1 + 0x70))(0x3a,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x3b,FUN_1804b63e0);
  (**(code **)(param_1 + 0x70))(0x3c,FUN_1804b64d0);
  (**(code **)(param_1 + 0x70))(0x3d,&LAB_1804b6730);
  (**(code **)(param_1 + 0x70))(0x3e,FUN_1804b5f60);
  (**(code **)(param_1 + 0x70))(0x3f,FUN_1804b6660);
  (**(code **)(param_1 + 0x70))(0x40,FUN_1804b67a0);
  (**(code **)(param_1 + 0x70))(0x41,&LAB_1804b6840);
  (**(code **)(param_1 + 0x70))(0x42,&LAB_1804b6ac0);
  (**(code **)(param_1 + 0x70))(0x43,FUN_1804ba240);
  (**(code **)(param_1 + 0x70))(0x44,&LAB_1804b7750);
  (**(code **)(param_1 + 0x70))(0x45,&LAB_1804ba470);
  (**(code **)(param_1 + 0x70))(0x46,&LAB_1804b6ad0);
  (**(code **)(param_1 + 0x70))(0x47,&LAB_1804ba4e0);
  (**(code **)(param_1 + 0x70))(0x48,&LAB_1804b6cd0);
  (**(code **)(param_1 + 0x70))(0x49,&LAB_1804b6c10);
  (**(code **)(param_1 + 0x70))(0x4a,&LAB_1804b6d80);
  (**(code **)(param_1 + 0x70))(0x4b,&LAB_1804ba4a0);
  (**(code **)(param_1 + 0x70))(0x4c,&LAB_1804ba480);
  (**(code **)(param_1 + 0x70))(0x4d,FUN_1804b99c0);
  (**(code **)(param_1 + 0x70))(0x4e,FUN_1804b7050);
  (**(code **)(param_1 + 0x70))(0x4f,&LAB_1804b6c30);
  (**(code **)(param_1 + 0x70))(0x50,&LAB_1804ba4c0);
  (**(code **)(param_1 + 0x70))(0x51,&LAB_1804b6b50);
  (**(code **)(param_1 + 0x70))(0x52,&LAB_1804b6bb0);
  (**(code **)(param_1 + 0x70))(0x53,&LAB_1804b6ba0);
  (**(code **)(param_1 + 0x70))(0x54,&LAB_1804b6c70);
  (**(code **)(param_1 + 0x70))(0x55,&LAB_1804b6cb0);
  (**(code **)(param_1 + 0x70))(0x56,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x57,&LAB_1804b6ce0);
  (**(code **)(param_1 + 0x70))(0x58,last_opened_scene_check);
  (**(code **)(param_1 + 0x70))(0x59,&LAB_1804b6c50);
  (**(code **)(param_1 + 0x70))(0x5a,&LAB_1804ba6a0);
  (**(code **)(param_1 + 0x70))(0x5b,FUN_1804ba4f0);
  (**(code **)(param_1 + 0x70))(0x5c,FUN_1804b7430);
  (**(code **)(param_1 + 0x70))(0x5d,FUN_1804b73c0);
  (**(code **)(param_1 + 0x70))(0x5e,&LAB_1804b7030);
  (**(code **)(param_1 + 0x70))(0x5f,FUN_1804b71a0);
  (**(code **)(param_1 + 0x70))(0x60,FUN_1804b6e40);
  (**(code **)(param_1 + 0x70))(0x61,FUN_1804b9240);
  (**(code **)(param_1 + 0x70))(0x62,FUN_1804b8810);
  (**(code **)(param_1 + 0x70))(99,&LAB_1804b6e20);
  (**(code **)(param_1 + 0x70))(100,FUN_1804b6da0);
  (**(code **)(param_1 + 0x70))(0x65,&LAB_1804b6c90);
  (**(code **)(param_1 + 0x70))(0x66,&LAB_1804b6bd0);
  (**(code **)(param_1 + 0x70))(0x67,&LAB_1804b6bf0);
  (**(code **)(param_1 + 0x70))(0x68,&LAB_1804ba6d0);
  (**(code **)(param_1 + 0x70))(0x69,&LAB_1804ba660);
  (**(code **)(param_1 + 0x70))(0x6a,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x6b,&LAB_1804b6b70);
  (**(code **)(param_1 + 0x70))(0x6c,FUN_1804b7760);
  (**(code **)(param_1 + 0x70))(0x6d,FUN_1804b74e0);
  (**(code **)(param_1 + 0x70))(0x6e,&LAB_1804ba230);
  (**(code **)(param_1 + 0x70))(0x6f,&LAB_1804b7740);
  (**(code **)(param_1 + 0x70))(0x70,&LAB_1804ba460);
  (**(code **)(param_1 + 0x70))(0x71,FUN_1804b7170);
  (**(code **)(param_1 + 0x70))(0x72,&LAB_1804b7740);
  (**(code **)(param_1 + 0x70))(0x73,options_validate);
  (**(code **)(param_1 + 0x70))(0x74,&LAB_1804ba450);
  (**(code **)(param_1 + 0x70))(0x75,&LAB_1804b7700);
  (**(code **)(param_1 + 0x70))(0x76,&LAB_1804b7720);
  (**(code **)(param_1 + 0x70))(0x77,FUN_1804bacf0);
  (**(code **)(param_1 + 0x70))(0x78,memory_usage_check);
  (**(code **)(param_1 + 0x70))(0x79,&LAB_1804bacd0);
  (**(code **)(param_1 + 0x70))(0x7a,&LAB_1804bb050);
  (**(code **)(param_1 + 0x70))(0x7b,FUN_1804bb120);
  (**(code **)(param_1 + 0x70))(0x7c,&LAB_1804bb070);
  (**(code **)(param_1 + 0x70))(0x7d,FUN_1804bb090);
  (**(code **)(param_1 + 0x70))(0x7e,&LAB_1804bace0);
  (**(code **)(param_1 + 0x70))(0x7f,FUN_180071250);
  (**(code **)(param_1 + 0x70))(0x80,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x81,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x82,&LAB_1804bb110);
  (**(code **)(param_1 + 0x70))(0x83,&LAB_1804bb020);
  (**(code **)(param_1 + 0x70))(0x84,&LAB_1804bb010);
  (**(code **)(param_1 + 0x70))(0x85,FUN_1804bad90);
  (**(code **)(param_1 + 0x70))(0x86,FUN_1804baef0);
  (**(code **)(param_1 + 0x70))(0x87,FUN_1804baa90);
  (**(code **)(param_1 + 0x70))(0x88,FUN_1804ba9c0);
  (**(code **)(param_1 + 0x70))(0x89,&LAB_1804baaf0);
  (**(code **)(param_1 + 0x70))(0x8a,FUN_1804baa00);
  (**(code **)(param_1 + 0x70))(0x8b,FUN_1804bac30);
  (**(code **)(param_1 + 0x70))(0x8c,FUN_1804bac80);
  (**(code **)(param_1 + 0x70))(0x8d,FUN_1804baa50);
  (**(code **)(param_1 + 0x70))(0x8e,FUN_1804babd0);
  (**(code **)(param_1 + 0x70))(0x8f,FUN_1804bab00);
  (**(code **)(param_1 + 0x70))(0x90,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x91,&LAB_1804bb100);
  (**(code **)(param_1 + 0x70))(0x92,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x93,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x94,FUN_1804bb0c0);
  (**(code **)(param_1 + 0x70))(0x95,&LAB_1804bb030);
  (**(code **)(param_1 + 0x70))(0x96,FUN_1804ba990);
  (**(code **)(param_1 + 0x70))(0x97,FUN_1804ba950);
  (**(code **)(param_1 + 0x70))(0x98,FUN_1804bb600);
  (**(code **)(param_1 + 0x70))(0x99,FUN_1804bb580);
  (**(code **)(param_1 + 0x70))(0x9a,FUN_1804bb200);
  (**(code **)(param_1 + 0x70))(0x9b,FUN_1804bb2c0);
  (**(code **)(param_1 + 0x70))(0x9c,FUN_1804bb510);
  (**(code **)(param_1 + 0x70))(0x9d,FUN_1804bb180);
  (**(code **)(param_1 + 0x70))(0x9e,&LAB_1804bb490);
  (**(code **)(param_1 + 0x70))(0x9f,&LAB_1804bb4b0);
  (**(code **)(param_1 + 0x70))(0xa0,&LAB_1804bb480);
  (**(code **)(param_1 + 0x70))(0xa1,FUN_1804b63e0);
  (**(code **)(param_1 + 0x70))(0xa2,FUN_1804bb3f0);
  (**(code **)(param_1 + 0x70))(0xa3,&LAB_1804b6730);
  (**(code **)(param_1 + 0x70))(0xa4,&LAB_1804bb670);
  (**(code **)(param_1 + 0x70))(0xa5,FUN_1804b5f60);
  (**(code **)(param_1 + 0x70))(0xa6,FUN_1804b6660);
  (**(code **)(param_1 + 0x70))(0xa7,FUN_1804bb4d0);
  (**(code **)(param_1 + 0x70))(0xa8,rgl_register_struct_types);
  (**(code **)(param_1 + 0x70))(0xa9,rgl_register_enum_types);
  (**(code **)(param_1 + 0x70))(0xaa,&LAB_1804c4e40);
  (**(code **)(param_1 + 0x70))(0xab,FUN_1804c2ce0);
  (**(code **)(param_1 + 0x70))(0xac,FUN_1804c3720);
  (**(code **)(param_1 + 0x70))(0xad,FUN_1804c19b0);
  (**(code **)(param_1 + 0x70))(0xae,&LAB_1804bdc70);
  (**(code **)(param_1 + 0x70))(0xaf,FUN_1804c1050);
  (**(code **)(param_1 + 0x70))(0xb0,FUN_1804c10c0);
  (**(code **)(param_1 + 0x70))(0xb1,FUN_1804c4550);
  (**(code **)(param_1 + 0x70))(0xb2,game_entity_add_light_check);
  (**(code **)(param_1 + 0x70))(0xb3,FUN_1804bd9b0);
  (**(code **)(param_1 + 0x70))(0xb4,FUN_1804c4d70);
  (**(code **)(param_1 + 0x70))(0xb5,&LAB_1804c2b70);
  (**(code **)(param_1 + 0x70))(0xb6,&LAB_1804bda20);
  (**(code **)(param_1 + 0x70))(0xb7,FUN_1804bdb00);
  (**(code **)(param_1 + 0x70))(0xb8,find_particle_system);
  (**(code **)(param_1 + 0x70))(0xb9,FUN_1804c1190);
  (**(code **)(param_1 + 0x70))(0xba,FUN_1804c35c0);
  (**(code **)(param_1 + 0x70))(0xbb,FUN_1804beea0);
  (**(code **)(param_1 + 0x70))(0xbc,FUN_1804c23c0);
  (**(code **)(param_1 + 0x70))(0xbd,FUN_1804c14f0);
  (**(code **)(param_1 + 0x70))(0xbe,FUN_1804c1540);
  (**(code **)(param_1 + 0x70))(0xbf,FUN_1804c15a0);
  (**(code **)(param_1 + 0x70))(0xc0,FUN_1804c1620);
  (**(code **)(param_1 + 0x70))(0xc1,FUN_1804c1480);
  (**(code **)(param_1 + 0x70))(0xc2,FUN_1804c16a0);
  (**(code **)(param_1 + 0x70))(0xc3,FUN_1804c4030);
  (**(code **)(param_1 + 0x70))(0xc4,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0xc5,&LAB_1804c3ee0);
  (**(code **)(param_1 + 0x70))(0xc6,FUN_1804bfc90);
  (**(code **)(param_1 + 0x70))(199,FUN_1804c3bf0);
  (**(code **)(param_1 + 0x70))(200,FUN_1804beee0);
  (**(code **)(param_1 + 0x70))(0xc9,stub_return_false);
  (**(code **)(param_1 + 0x70))(0xca,FUN_1804c3d50);
  (**(code **)(param_1 + 0x70))(0xcb,FUN_1804bd700);
  (**(code **)(param_1 + 0x70))(0xcc,FUN_1804bd8b0);
  (**(code **)(param_1 + 0x70))(0xcd,FUN_1804bd980);
  (**(code **)(param_1 + 0x70))(0xce,FUN_1804bd8d0);
  (**(code **)(param_1 + 0x70))(0xcf,trajectory_visualizer_register);
  (**(code **)(param_1 + 0x70))(0xd0,FUN_1804c0760);
  (**(code **)(param_1 + 0x70))(0xd1,physics_batched_entity_setup);
  (**(code **)(param_1 + 0x70))(0xd2,FUN_1804c6190);
  (**(code **)(param_1 + 0x70))(0xd3,FUN_1804c2770);
  (**(code **)(param_1 + 0x70))(0xd4,FUN_1804bf8c0);
  (**(code **)(param_1 + 0x70))(0xd5,FUN_1804be1b0);
  (**(code **)(param_1 + 0x70))(0xd6,FUN_1804c53b0);
  (**(code **)(param_1 + 0x70))(0xd7,FUN_1804bd530);
  (**(code **)(param_1 + 0x70))(0xd8,&LAB_1804c6030);
  (**(code **)(param_1 + 0x70))(0xd9,FUN_1804bd630);
  (**(code **)(param_1 + 0x70))(0xda,FUN_1804bf9b0);
  (**(code **)(param_1 + 0x70))(0xdb,FUN_1804bfcc0);
  (**(code **)(param_1 + 0x70))(0xdc,FUN_1804c5f50);
  (**(code **)(param_1 + 0x70))(0xdd,&LAB_1804c08d0);
  (**(code **)(param_1 + 0x70))(0xde,&LAB_1804c6010);
  (**(code **)(param_1 + 0x70))(0xdf,&LAB_1804c6000);
  (**(code **)(param_1 + 0x70))(0xe0,update_ship_hull_water_mesh);
  (**(code **)(param_1 + 0x70))(0xe1,FUN_1804c0420);
  (**(code **)(param_1 + 0x70))(0xe2,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0xe3,FUN_1804c40e0);
  (**(code **)(param_1 + 0x70))(0xe4,FUN_1804c3460);
  (**(code **)(param_1 + 0x70))(0xe5,FUN_1804c1700);
  (**(code **)(param_1 + 0x70))(0xe6,&LAB_1804c0cb0);
  (**(code **)(param_1 + 0x70))(0xe7,physics_enable_dynamic_body);
  (**(code **)(param_1 + 0x70))(0xe8,find_with_name_validate_input);
  (**(code **)(param_1 + 0x70))(0xe9,&LAB_1804c4e70);
  (**(code **)(param_1 + 0x70))(0xea,FUN_1804bdff0);
  (**(code **)(param_1 + 0x70))(0xeb,&LAB_1804c4210);
  (**(code **)(param_1 + 0x70))(0xec,FUN_1804c4240);
  (**(code **)(param_1 + 0x70))(0xed,FUN_1804c4350);
  (**(code **)(param_1 + 0x70))(0xee,&LAB_1804c0a60);
  (**(code **)(param_1 + 0x70))(0xef,FUN_1804c0da0);
  (**(code **)(param_1 + 0x70))(0xf0,FUN_1804c0690);
  (**(code **)(param_1 + 0x70))(0xf1,mono_game_entity_get_body_world_transform);
  (**(code **)(param_1 + 0x70))(0xf2,&LAB_1804c4ee0);
  (**(code **)(param_1 + 0x70))(0xf3,FUN_1804c4ef0);
  (**(code **)(param_1 + 0x70))(0xf4,FUN_1804c5050);
  (**(code **)(param_1 + 0x70))(0xf5,FUN_1804c30f0);
  (**(code **)(param_1 + 0x70))(0xf6,FUN_1804c30b0);
  (**(code **)(param_1 + 0x70))(0xf7,camera_instance_register);
  (**(code **)(param_1 + 0x70))(0xf8,&LAB_1804c0d00);
  (**(code **)(param_1 + 0x70))(0xf9,FUN_1804c1a90);
  (**(code **)(param_1 + 0x70))(0xfa,&LAB_1804c1a70);
  (**(code **)(param_1 + 0x70))(0xfb,&LAB_1804c1b10);
  (**(code **)(param_1 + 0x70))(0xfc,FUN_1804c2c30);
  (**(code **)(param_1 + 0x70))(0xfd,&LAB_1804c2be0);
  (**(code **)(param_1 + 0x70))(0xfe,stub_return_false);
  (**(code **)(param_1 + 0x70))(0xff,&LAB_1804c09c0);
  (**(code **)(param_1 + 0x70))(0x100,&LAB_1804c0a10);
  (**(code **)(param_1 + 0x70))(0x101,FUN_1804c28e0);
  (**(code **)(param_1 + 0x70))(0x102,FUN_1804c5bf0);
  (**(code **)(param_1 + 0x70))(0x103,&LAB_1804c2130);
  (**(code **)(param_1 + 0x70))(0x104,&LAB_1804c2160);
  (**(code **)(param_1 + 0x70))(0x105,FUN_1804c26c0);
  (**(code **)(param_1 + 0x70))(0x106,FUN_1804c3190);
  (**(code **)(param_1 + 0x70))(0x107,FUN_1804c34e0);
  (**(code **)(param_1 + 0x70))(0x108,FUN_1804c3540);
  (**(code **)(param_1 + 0x70))(0x109,mono_game_entity_get_global_frame);
  (**(code **)(param_1 + 0x70))(0x10a,FUN_1804c04c0);
  (**(code **)(param_1 + 0x70))(0x10b,FUN_1804c0d60);
  (**(code **)(param_1 + 0x70))(0x10c,&LAB_1804c5d40);
  (**(code **)(param_1 + 0x70))(0x10d,&LAB_1804c5d90);
  (**(code **)(param_1 + 0x70))(0x10e,&LAB_1804c5dd0);
  (**(code **)(param_1 + 0x70))(0x10f,FUN_1804c2bf0);
  (**(code **)(param_1 + 0x70))(0x110,&LAB_1804c5e90);
  (**(code **)(param_1 + 0x70))(0x111,FUN_1804c2fa0);
  (**(code **)(param_1 + 0x70))(0x112,FUN_1804bdf70);
  (**(code **)(param_1 + 0x70))(0x113,FUN_1804c3130);
  (**(code **)(param_1 + 0x70))(0x114,mono_game_entity_get_local_frame);
  (**(code **)(param_1 + 0x70))(0x115,FUN_1804c32b0);
  (**(code **)(param_1 + 0x70))(0x116,&LAB_1804c41f0);
  (**(code **)(param_1 + 0x70))(0x117,&LAB_1804c0b30);
  (**(code **)(param_1 + 0x70))(0x118,FUN_1804c0b80);
  (**(code **)(param_1 + 0x70))(0x119,FUN_1804c0bd0);
  (**(code **)(param_1 + 0x70))(0x11a,FUN_1804c4a00);
  (**(code **)(param_1 + 0x70))(0x11b,&LAB_1804bd8a0);
  (**(code **)(param_1 + 0x70))(0x11c,FUN_1804bff10);
  (**(code **)(param_1 + 0x70))(0x11d,FUN_1804c5870);
  (**(code **)(param_1 + 0x70))(0x11e,&LAB_1804c2140);
  (**(code **)(param_1 + 0x70))(0x11f,&LAB_1804c2170);
  (**(code **)(param_1 + 0x70))(0x120,FUN_1804c2190);
  (**(code **)(param_1 + 0x70))(0x121,FUN_1804bf800);
  (**(code **)(param_1 + 0x70))(0x122,FUN_1804c1b60);
  (**(code **)(param_1 + 0x70))(0x123,&LAB_1804c1be0);
  (**(code **)(param_1 + 0x70))(0x124,&LAB_1804c0a80);
  (**(code **)(param_1 + 0x70))(0x125,FUN_1804c0a90);
  (**(code **)(param_1 + 0x70))(0x126,FUN_1804c3230);
  (**(code **)(param_1 + 0x70))(0x127,&LAB_1804c0f40);
  (**(code **)(param_1 + 0x70))(0x128,FUN_1804c0f60);
  (**(code **)(param_1 + 0x70))(0x129,FUN_1804be0f0);
  (**(code **)(param_1 + 0x70))(0x12a,mono_game_entity_get_previous_global_frame);
  (**(code **)(param_1 + 0x70))(299,FUN_1804c3ae0);
  (**(code **)(param_1 + 0x70))(300,&LAB_1804c35a0);
  (**(code **)(param_1 + 0x70))(0x12d,&LAB_1804c2b80);
  (**(code **)(param_1 + 0x70))(0x12e,FUN_1804bd4c0);
  (**(code **)(param_1 + 0x70))(0x12f,&LAB_1804bd520);
  (**(code **)(param_1 + 0x70))(0x130,FUN_1804c24a0);
  (**(code **)(param_1 + 0x70))(0x131,FUN_1804c25e0);
  (**(code **)(param_1 + 0x70))(0x132,&LAB_1804c2560);
  (**(code **)(param_1 + 0x70))(0x133,&LAB_1804c2580);
  (**(code **)(param_1 + 0x70))(0x134,FUN_1804c3cd0);
  (**(code **)(param_1 + 0x70))(0x135,FUN_1804c2250);
  (**(code **)(param_1 + 0x70))(0x136,&LAB_1804bf860);
  (**(code **)(param_1 + 0x70))(0x137,&LAB_1804bf870);
  (**(code **)(param_1 + 0x70))(0x138,&LAB_1804c3030);
  (**(code **)(param_1 + 0x70))(0x139,&LAB_1804bf870);
  (**(code **)(param_1 + 0x70))(0x13a,FUN_1804c4eb0);
  (**(code **)(param_1 + 0x70))(0x13b,&LAB_1804c01b0);
  (**(code **)(param_1 + 0x70))(0x13c,&LAB_1804c01d0);
  (**(code **)(param_1 + 0x70))(0x13d,&LAB_1804c3f80);
  (**(code **)(param_1 + 0x70))(0x13e,FUN_1804c1b20);
  (**(code **)(param_1 + 0x70))(0x13f,&LAB_1804bdc90);
  (**(code **)(param_1 + 0x70))(0x140,FUN_1804c0810);
  (**(code **)(param_1 + 0x70))(0x141,FUN_1804c08a0);
  (**(code **)(param_1 + 0x70))(0x142,FUN_1804c3300);
  (**(code **)(param_1 + 0x70))(0x143,FUN_1804c0840);
  (**(code **)(param_1 + 0x70))(0x144,&LAB_1804c07f0);
  (**(code **)(param_1 + 0x70))(0x145,&LAB_1804c1150);
  (**(code **)(param_1 + 0x70))(0x146,&LAB_1804c5350);
  (**(code **)(param_1 + 0x70))(0x147,FUN_1804c5290);
  (**(code **)(param_1 + 0x70))(0x148,&LAB_1804c5240);
  (**(code **)(param_1 + 0x70))(0x149,FUN_1804c0870);
  (**(code **)(param_1 + 0x70))(0x14a,FUN_1804c2390);
  (**(code **)(param_1 + 0x70))(0x14b,FUN_1804bdea0);
  (**(code **)(param_1 + 0x70))(0x14c,FUN_1804c1160);
  (**(code **)(param_1 + 0x70))(0x14d,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x14e,&LAB_1804c4e90);
  (**(code **)(param_1 + 0x70))(0x14f,&LAB_1804c5470);
  (**(code **)(param_1 + 0x70))(0x150,&LAB_1804c0ce0);
  (**(code **)(param_1 + 0x70))(0x151,&LAB_1804c2c20);
  (**(code **)(param_1 + 0x70))(0x152,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x153,&LAB_1804c3050);
  (**(code **)(param_1 + 0x70))(0x154,FUN_1804c3de0);
  (**(code **)(param_1 + 0x70))(0x155,&LAB_1804c3ac0);
  (**(code **)(param_1 + 0x70))(0x156,FUN_1804c5490);
  (**(code **)(param_1 + 0x70))(0x157,FUN_1804c3970);
  (**(code **)(param_1 + 0x70))(0x158,FUN_1804c5a00);
  (**(code **)(param_1 + 0x70))(0x159,FUN_1804c5a60);
  (**(code **)(param_1 + 0x70))(0x15a,&LAB_1804c34b0);
  (**(code **)(param_1 + 0x70))(0x15b,FUN_1804bf210);
  (**(code **)(param_1 + 0x70))(0x15c,FUN_1804c02e0);
  (**(code **)(param_1 + 0x70))(0x15d,&LAB_1804c5bd0);
  (**(code **)(param_1 + 0x70))(0x15e,FUN_1804c4640);
  (**(code **)(param_1 + 0x70))(0x15f,FUN_1804c0070);
  (**(code **)(param_1 + 0x70))(0x160,&LAB_1804c3cb0);
  (**(code **)(param_1 + 0x70))(0x161,FUN_1804c20b0);
  (**(code **)(param_1 + 0x70))(0x162,&LAB_1804c1a50);
  (**(code **)(param_1 + 0x70))(0x163,&LAB_1804bdc80);
  (**(code **)(param_1 + 0x70))(0x164,FUN_1804bdda0);
  (**(code **)(param_1 + 0x70))(0x165,FUN_1804c0eb0);
  (**(code **)(param_1 + 0x70))(0x166,FUN_1804c55b0);
  (**(code **)(param_1 + 0x70))(0x167,&LAB_1804c1130);
  (**(code **)(param_1 + 0x70))(0x168,FUN_1804c2bc0);
  (**(code **)(param_1 + 0x70))(0x169,FUN_1804bdd40);
  (**(code **)(param_1 + 0x70))(0x16a,&LAB_1804bdd80);
  (**(code **)(param_1 + 0x70))(0x16b,FUN_1804c0eb0);
  (**(code **)(param_1 + 0x70))(0x16c,FUN_1804c5410);
  (**(code **)(param_1 + 0x70))(0x16d,FUN_1804c2430);
  (**(code **)(param_1 + 0x70))(0x16e,&LAB_1804c0e20);
  (**(code **)(param_1 + 0x70))(0x16f,&LAB_1804beed0);
  (**(code **)(param_1 + 0x70))(0x170,&LAB_1804c3dd0);
  (**(code **)(param_1 + 0x70))(0x171,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x172,&LAB_1804c3070);
  (**(code **)(param_1 + 0x70))(0x173,FUN_1804be040);
  (**(code **)(param_1 + 0x70))(0x174,FUN_1804c2870);
  (**(code **)(param_1 + 0x70))(0x175,FUN_1804c4cf0);
  (**(code **)(param_1 + 0x70))(0x176,FUN_1804c3330);
  (**(code **)(param_1 + 0x70))(0x177,FUN_1804c5500);
  (**(code **)(param_1 + 0x70))(0x178,&LAB_1804bdc40);
  (**(code **)(param_1 + 0x70))(0x179,&LAB_1804c0d20);
  (**(code **)(param_1 + 0x70))(0x17a,&LAB_1804c0d20);
  (**(code **)(param_1 + 0x70))(0x17b,FUN_1804c0e30);
  (**(code **)(param_1 + 0x70))(0x17c,FUN_1804c5c90);
  (**(code **)(param_1 + 0x70))(0x17d,&LAB_1804c34c0);
  (**(code **)(param_1 + 0x70))(0x17e,FUN_1804c0c50);
  (**(code **)(param_1 + 0x70))(0x17f,FUN_1804c1bf0);
  (**(code **)(param_1 + 0x70))(0x180,FUN_1804c1c70);
  (**(code **)(param_1 + 0x70))(0x181,FUN_1804bdb50);
  (**(code **)(param_1 + 0x70))(0x182,FUN_1804bda30);
  (**(code **)(param_1 + 0x70))(0x183,FUN_1804c3400);
  (**(code **)(param_1 + 0x70))(0x184,&LAB_1804c44f0);
  (**(code **)(param_1 + 0x70))(0x185,&LAB_1804bdf60);
  (**(code **)(param_1 + 0x70))(0x186,FUN_1804c5ae0);
  (**(code **)(param_1 + 0x70))(0x187,&LAB_1804c4460);
  (**(code **)(param_1 + 0x70))(0x188,&LAB_1804c0c90);
  (**(code **)(param_1 + 0x70))(0x189,&LAB_1804c5c70);
  (**(code **)(param_1 + 0x70))(0x18a,&LAB_1804c41e0);
  (**(code **)(param_1 + 0x70))(0x18b,&LAB_1804c5360);
  (**(code **)(param_1 + 0x70))(0x18c,FUN_1804c09d0);
  (**(code **)(param_1 + 0x70))(0x18d,&LAB_1804c0a20);
  (**(code **)(param_1 + 0x70))(0x18e,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(399,FUN_1804c2a50);
  (**(code **)(param_1 + 0x70))(400,FUN_1804c29d0);
  (**(code **)(param_1 + 0x70))(0x191,&LAB_1804c5ec0);
  (**(code **)(param_1 + 0x70))(0x192,&LAB_1804c5ee0);
  (**(code **)(param_1 + 0x70))(0x193,&LAB_1804c2cd0);
  (**(code **)(param_1 + 0x70))(0x194,&LAB_1804c08e0);
  (**(code **)(param_1 + 0x70))(0x195,FUN_1804c5cf0);
  (**(code **)(param_1 + 0x70))(0x196,&LAB_1804bdd20);
  (**(code **)(param_1 + 0x70))(0x197,FUN_1804bdfc0);
  (**(code **)(param_1 + 0x70))(0x198,FUN_1804c00e0);
  (**(code **)(param_1 + 0x70))(0x199,FUN_1804c08f0);
  (**(code **)(param_1 + 0x70))(0x19a,FUN_1804c5b50);
  (**(code **)(param_1 + 0x70))(0x19b,&LAB_1804c5b80);
  (**(code **)(param_1 + 0x70))(0x19c,&LAB_1804c0b50);
  (**(code **)(param_1 + 0x70))(0x19d,FUN_1804c0c20);
  (**(code **)(param_1 + 0x70))(0x19e,FUN_1804c2ad0);
  (**(code **)(param_1 + 0x70))(0x19f,&LAB_1804c1440);
  (**(code **)(param_1 + 0x70))(0x1a0,&LAB_1804bd890);
  (**(code **)(param_1 + 0x70))(0x1a1,FUN_1804c46e0);
  (**(code **)(param_1 + 0x70))(0x1a2,FUN_1804be070);
  (**(code **)(param_1 + 0x70))(0x1a3,FUN_1804c56e0);
  (**(code **)(param_1 + 0x70))(0x1a4,&LAB_1804c1740);
  (**(code **)(param_1 + 0x70))(0x1a5,FUN_1804c0ee0);
  (**(code **)(param_1 + 0x70))(0x1a6,&LAB_1804c0f30);
  (**(code **)(param_1 + 0x70))(0x1a7,FUN_1804c4480);
  (**(code **)(param_1 + 0x70))(0x1a8,&LAB_1804bda10);
  (**(code **)(param_1 + 0x70))(0x1a9,&LAB_1804c3090);
  (**(code **)(param_1 + 0x70))(0x1aa,FUN_1804c3ef0);
  (**(code **)(param_1 + 0x70))(0x1ab,&LAB_1804c3cc0);
  (**(code **)(param_1 + 0x70))(0x1ac,&LAB_1804c1460);
  (**(code **)(param_1 + 0x70))(0x1ad,FUN_1804c5f00);
  (**(code **)(param_1 + 0x70))(0x1ae,FUN_1804c3fa0);
  (**(code **)(param_1 + 0x70))(0x1af,&LAB_1804bf8b0);
  (**(code **)(param_1 + 0x70))(0x1b0,FUN_1804c2b30);
  (**(code **)(param_1 + 0x70))(0x1b1,&LAB_1804c1420);
  (**(code **)(param_1 + 0x70))(0x1b2,&LAB_1804c3080);
  (**(code **)(param_1 + 0x70))(0x1b3,&LAB_1804bef20);
  (**(code **)(param_1 + 0x70))(0x1b4,&LAB_1804c0270);
  (**(code **)(param_1 + 0x70))(0x1b5,FUN_1804bed20);
  (**(code **)(param_1 + 0x70))(0x1b6,FUN_1804c6070);
  (**(code **)(param_1 + 0x70))(0x1b7,&LAB_1804c41c0);
  (**(code **)(param_1 + 0x70))(0x1b8,&LAB_1804c3960);
  (**(code **)(param_1 + 0x70))(0x1b9,FUN_1804bdcc0);
  (**(code **)(param_1 + 0x70))(0x1ba,render_ship_hull_water_mesh);
  (**(code **)(param_1 + 0x70))(0x1bb,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x1bc,&LAB_1804bd9a0);
  (**(code **)(param_1 + 0x70))(0x1bd,&LAB_1804bdd10);
  (**(code **)(param_1 + 0x70))(0x1be,FUN_1804c6800);
  (**(code **)(param_1 + 0x70))(0x1bf,&LAB_1804c6860);
  (**(code **)(param_1 + 0x70))(0x1c0,FUN_1804c6870);
  (**(code **)(param_1 + 0x70))(0x1c1,FUN_1804c6d50);
  (**(code **)(param_1 + 0x70))(0x1c2,FUN_1804c6950);
  (**(code **)(param_1 + 0x70))(0x1c3,FUN_1804c68d0);
  (**(code **)(param_1 + 0x70))(0x1c4,FUN_1804c6910);
  (**(code **)(param_1 + 0x70))(0x1c5,FUN_1804c6bc0);
  (**(code **)(param_1 + 0x70))(0x1c6,FUN_1804c6dc0);
  (**(code **)(param_1 + 0x70))(0x1c7,FUN_1804c6ae0);
  (**(code **)(param_1 + 0x70))(0x1c8,FUN_1804c6b40);
  (**(code **)(param_1 + 0x70))(0x1c9,&LAB_1804c6f30);
  (**(code **)(param_1 + 0x70))(0x1ca,FUN_1804c6e00);
  (**(code **)(param_1 + 0x70))(0x1cb,&LAB_1804c6f60);
  (**(code **)(param_1 + 0x70))(0x1cc,FUN_1804c7090);
  (**(code **)(param_1 + 0x70))(0x1cd,&LAB_1804c6fa0);
  (**(code **)(param_1 + 0x70))(0x1ce,&LAB_1804c7420);
  (**(code **)(param_1 + 0x70))(0x1cf,&LAB_1804c73f0);
  (**(code **)(param_1 + 0x70))(0x1d0,FUN_1804c7140);
  (**(code **)(param_1 + 0x70))(0x1d1,FUN_1804c71a0);
  (**(code **)(param_1 + 0x70))(0x1d2,&LAB_1804c6f90);
  (**(code **)(param_1 + 0x70))(0x1d3,FUN_1804c6ed0);
  (**(code **)(param_1 + 0x70))(0x1d4,FUN_1804c75b0);
  (**(code **)(param_1 + 0x70))(0x1d5,FUN_1804c76b0);
  (**(code **)(param_1 + 0x70))(0x1d6,FUN_1804c7770);
  (**(code **)(param_1 + 0x70))(0x1d7,FUN_1804c7850);
  (**(code **)(param_1 + 0x70))(0x1d8,FUN_1804c7370);
  (**(code **)(param_1 + 0x70))(0x1d9,FUN_1804c7950);
  (**(code **)(param_1 + 0x70))(0x1da,FUN_1804c7b00);
  (**(code **)(param_1 + 0x70))(0x1db,&LAB_1804c7430);
  (**(code **)(param_1 + 0x70))(0x1dc,&LAB_1804c6f10);
  (**(code **)(param_1 + 0x70))(0x1dd,FUN_1804c70b0);
  (**(code **)(param_1 + 0x70))(0x1de,&LAB_1804c7400);
  (**(code **)(param_1 + 0x70))(0x1df,FUN_1804c6fd0);
  (**(code **)(param_1 + 0x70))(0x1e0,&LAB_1804c6e90);
  (**(code **)(param_1 + 0x70))(0x1e1,FUN_1804c7050);
  (**(code **)(param_1 + 0x70))(0x1e2,FUN_1804c6e40);
  (**(code **)(param_1 + 0x70))(0x1e3,&LAB_1804c7410);
  (**(code **)(param_1 + 0x70))(0x1e4,&LAB_1804c6f00);
  (**(code **)(param_1 + 0x70))(0x1e5,&LAB_1804c7130);
  (**(code **)(param_1 + 0x70))(0x1e6,&LAB_1804c7080);
  (**(code **)(param_1 + 0x70))(0x1e7,&LAB_1804c7550);
  (**(code **)(param_1 + 0x70))(0x1e8,FUN_1804c73c0);
  (**(code **)(param_1 + 0x70))(0x1e9,FUN_1804c7560);
  (**(code **)(param_1 + 0x70))(0x1ea,&LAB_1804c6f20);
  (**(code **)(param_1 + 0x70))(0x1eb,&LAB_1804c6fb0);
  (**(code **)(param_1 + 0x70))(0x1ec,&LAB_1804c6fc0);
  (**(code **)(param_1 + 0x70))(0x1ed,&LAB_1804c8220);
  (**(code **)(param_1 + 0x70))(0x1ee,FUN_1804c8480);
  (**(code **)(param_1 + 0x70))(0x1ef,&LAB_1804c82b0);
  (**(code **)(param_1 + 0x70))(0x1f0,&LAB_1804c85d0);
  (**(code **)(param_1 + 0x70))(0x1f1,&LAB_1804c85f0);
  (**(code **)(param_1 + 0x70))(0x1f2,&LAB_1804c8610);
  (**(code **)(param_1 + 0x70))(499,&LAB_1804c83e0);
  (**(code **)(param_1 + 0x70))(500,&LAB_1804c7cd0);
  (**(code **)(param_1 + 0x70))(0x1f5,&LAB_1804c8530);
  (**(code **)(param_1 + 0x70))(0x1f6,&LAB_1804c8580);
  (**(code **)(param_1 + 0x70))(0x1f7,&LAB_1804c8630);
  (**(code **)(param_1 + 0x70))(0x1f8,&LAB_1804c8640);
  (**(code **)(param_1 + 0x70))(0x1f9,&LAB_1804c7cd0);
  (**(code **)(param_1 + 0x70))(0x1fa,FUN_1804c7ca0);
  (**(code **)(param_1 + 0x70))(0x1fb,&LAB_1804c8440);
  (**(code **)(param_1 + 0x70))(0x1fc,&LAB_1804c8670);
  (**(code **)(param_1 + 0x70))(0x1fd,&LAB_1804c7d00);
  (**(code **)(param_1 + 0x70))(0x1fe,&LAB_1804c8320);
  (**(code **)(param_1 + 0x70))(0x1ff,FUN_1804c8360);
  (**(code **)(param_1 + 0x70))(0x200,&LAB_1804c8260);
  (**(code **)(param_1 + 0x70))(0x201,&LAB_1804c82d0);
  (**(code **)(param_1 + 0x70))(0x202,&LAB_1804c7cf0);
  (**(code **)(param_1 + 0x70))(0x203,FUN_1804c8410);
  (**(code **)(param_1 + 0x70))(0x204,&LAB_1804c8460);
  (**(code **)(param_1 + 0x70))(0x205,&LAB_1804c8660);
  (**(code **)(param_1 + 0x70))(0x206,&LAB_1804c8650);
  (**(code **)(param_1 + 0x70))(0x207,FUN_1804c8190);
  (**(code **)(param_1 + 0x70))(0x208,FUN_1804c7d20);
  (**(code **)(param_1 + 0x70))(0x209,&LAB_1804c8060);
  (**(code **)(param_1 + 0x70))(0x20a,FUN_1804c7e70);
  (**(code **)(param_1 + 0x70))(0x20b,FUN_1804c80d0);
  (**(code **)(param_1 + 0x70))(0x20c,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x20d,FUN_1804c8690);
  (**(code **)(param_1 + 0x70))(0x20e,&LAB_1804c8830);
  (**(code **)(param_1 + 0x70))(0x20f,FUN_1804c8780);
  (**(code **)(param_1 + 0x70))(0x210,&LAB_1804c88c0);
  (**(code **)(param_1 + 0x70))(0x211,&LAB_1804c88e0);
  (**(code **)(param_1 + 0x70))(0x212,&LAB_1804c8890);
  (**(code **)(param_1 + 0x70))(0x213,&LAB_1804c8840);
  (**(code **)(param_1 + 0x70))(0x214,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x215,&LAB_1804c8770);
  (**(code **)(param_1 + 0x70))(0x216,&LAB_1804c88b0);
  (**(code **)(param_1 + 0x70))(0x217,&LAB_1804c88d0);
  (**(code **)(param_1 + 0x70))(0x218,&LAB_1804c8810);
  (**(code **)(param_1 + 0x70))(0x219,&LAB_1804c87d0);
  (**(code **)(param_1 + 0x70))(0x21a,&LAB_1804c88a0);
  (**(code **)(param_1 + 0x70))(0x21b,&LAB_1804c8870);
  (**(code **)(param_1 + 0x70))(0x21c,&LAB_1804c8850);
  (**(code **)(param_1 + 0x70))(0x21d,&LAB_1804c8c40);
  (**(code **)(param_1 + 0x70))(0x21e,FUN_1804c8a90);
  (**(code **)(param_1 + 0x70))(0x21f,FUN_1804c8b50);
  (**(code **)(param_1 + 0x70))(0x220,FUN_1804c9490);
  (**(code **)(param_1 + 0x70))(0x221,FUN_1804c9580);
  (**(code **)(param_1 + 0x70))(0x222,FUN_1804c92f0);
  (**(code **)(param_1 + 0x70))(0x223,FUN_1804c9650);
  (**(code **)(param_1 + 0x70))(0x224,FUN_1804c9600);
  (**(code **)(param_1 + 0x70))(0x225,FUN_1804c9690);
  (**(code **)(param_1 + 0x70))(0x226,FUN_1804c96d0);
  (**(code **)(param_1 + 0x70))(0x227,FUN_1804c95c0);
  (**(code **)(param_1 + 0x70))(0x228,FUN_1804c9190);
  (**(code **)(param_1 + 0x70))(0x229,FUN_1804c8fb0);
  (**(code **)(param_1 + 0x70))(0x22a,FUN_1804c90a0);
  (**(code **)(param_1 + 0x70))(0x22b,&LAB_1804c9280);
  (**(code **)(param_1 + 0x70))(0x22c,FUN_1804c9710);
  (**(code **)(param_1 + 0x70))(0x22d,FUN_1804c8c50);
  (**(code **)(param_1 + 0x70))(0x22e,FUN_1804c8d60);
  (**(code **)(param_1 + 0x70))(0x22f,&LAB_1804c8a80);
  (**(code **)(param_1 + 0x70))(0x230,&LAB_1804c9c30);
  (**(code **)(param_1 + 0x70))(0x231,&LAB_1804c9cb0);
  (**(code **)(param_1 + 0x70))(0x232,&LAB_1804c9560);
  (**(code **)(param_1 + 0x70))(0x233,&LAB_1804c9570);
  (**(code **)(param_1 + 0x70))(0x234,&LAB_1804c9350);
  (**(code **)(param_1 + 0x70))(0x235,FUN_1804c8960);
  (**(code **)(param_1 + 0x70))(0x236,&LAB_1804c9c20);
  (**(code **)(param_1 + 0x70))(0x237,&LAB_1804c9df0);
  (**(code **)(param_1 + 0x70))(0x238,FUN_1804c9360);
  (**(code **)(param_1 + 0x70))(0x239,&LAB_1804c9d20);
  (**(code **)(param_1 + 0x70))(0x23a,FUN_1804c9a40);
  (**(code **)(param_1 + 0x70))(0x23b,&LAB_1804c9be0);
  (**(code **)(param_1 + 0x70))(0x23c,&LAB_1804c9290);
  (**(code **)(param_1 + 0x70))(0x23d,FUN_1804c92b0);
  (**(code **)(param_1 + 0x70))(0x23e,&LAB_1804c98e0);
  (**(code **)(param_1 + 0x70))(0x23f,FUN_1804c9d40);
  (**(code **)(param_1 + 0x70))(0x240,&LAB_1804c9390);
  (**(code **)(param_1 + 0x70))(0x241,FUN_1804c93a0);
  (**(code **)(param_1 + 0x70))(0x242,FUN_1804c9400);
  (**(code **)(param_1 + 0x70))(0x243,FUN_1804c93d0);
  (**(code **)(param_1 + 0x70))(0x244,FUN_1804c9440);
  (**(code **)(param_1 + 0x70))(0x245,&LAB_1804c9480);
  (**(code **)(param_1 + 0x70))(0x246,&LAB_1804c9840);
  (**(code **)(param_1 + 0x70))(0x247,&LAB_1804c9890);
  (**(code **)(param_1 + 0x70))(0x248,&LAB_1804c9830);
  (**(code **)(param_1 + 0x70))(0x249,&LAB_1804c92a0);
  (**(code **)(param_1 + 0x70))(0x24a,&LAB_1804c92d0);
  (**(code **)(param_1 + 0x70))(0x24b,&LAB_1804c9810);
  (**(code **)(param_1 + 0x70))(0x24c,FUN_1804c9760);
  (**(code **)(param_1 + 0x70))(0x24d,&LAB_1804c9d00);
  (**(code **)(param_1 + 0x70))(0x24e,&LAB_1804c9cc0);
  (**(code **)(param_1 + 0x70))(0x24f,FUN_1804c9970);
  (**(code **)(param_1 + 0x70))(0x250,FUN_1804c9af0);
  (**(code **)(param_1 + 0x70))(0x251,FUN_1804c9930);
  (**(code **)(param_1 + 0x70))(0x252,FUN_1804c98f0);
  (**(code **)(param_1 + 0x70))(0x253,&LAB_1804c92e0);
  (**(code **)(param_1 + 0x70))(0x254,FUN_1804c9c40);
  (**(code **)(param_1 + 0x70))(0x255,&LAB_1804c8a70);
  (**(code **)(param_1 + 0x70))(0x256,FUN_1804ca310);
  (**(code **)(param_1 + 0x70))(599,FUN_1804c9e00);
  (**(code **)(param_1 + 0x70))(600,&LAB_1804ca130);
  (**(code **)(param_1 + 0x70))(0x259,&LAB_1804ca100);
  (**(code **)(param_1 + 0x70))(0x25a,FUN_1804c9f80);
  (**(code **)(param_1 + 0x70))(0x25b,&LAB_1804ca2f0);
  (**(code **)(param_1 + 0x70))(0x25c,FUN_1804c9e80);
  (**(code **)(param_1 + 0x70))(0x25d,&LAB_1804b3f20);
  (**(code **)(param_1 + 0x70))(0x25e,FUN_1804ca000);
  (**(code **)(param_1 + 0x70))(0x25f,FUN_1804ca1e0);
  (**(code **)(param_1 + 0x70))(0x260,&LAB_1804ca270);
  (**(code **)(param_1 + 0x70))(0x261,FUN_1804ca150);
  (**(code **)(param_1 + 0x70))(0x262,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x263,FUN_1804ca3a0);
  (**(code **)(param_1 + 0x70))(0x264,&LAB_1804ca140);
  (**(code **)(param_1 + 0x70))(0x265,&LAB_1804ca0f0);
  (**(code **)(param_1 + 0x70))(0x266,&LAB_1804ca420);
  (**(code **)(param_1 + 0x70))(0x267,FUN_1804ca430);
  (**(code **)(param_1 + 0x70))(0x268,&LAB_1804ca300);
  (**(code **)(param_1 + 0x70))(0x269,FUN_1804ca2b0);
  (**(code **)(param_1 + 0x70))(0x26a,&LAB_1804ca110);
  (**(code **)(param_1 + 0x70))(0x26b,FUN_1804ca0a0);
  (**(code **)(param_1 + 0x70))(0x26c,FUN_1804ca280);
  (**(code **)(param_1 + 0x70))(0x26d,&LAB_1804ca0e0);
  (**(code **)(param_1 + 0x70))(0x26e,&LAB_1804ca0e0);
  (**(code **)(param_1 + 0x70))(0x26f,&LAB_1804ca470);
  (**(code **)(param_1 + 0x70))(0x270,&LAB_1804ccca0);
  (**(code **)(param_1 + 0x70))(0x271,&LAB_1804cb100);
  (**(code **)(param_1 + 0x70))(0x272,FUN_1804cb080);
  (**(code **)(param_1 + 0x70))(0x273,mono_callback_add_mesh_to_mesh);
  (**(code **)(param_1 + 0x70))(0x274,FUN_1804cba40);
  (**(code **)(param_1 + 0x70))(0x275,FUN_1804cbe20);
  (**(code **)(param_1 + 0x70))(0x276,&LAB_1804cb110);
  (**(code **)(param_1 + 0x70))(0x277,FUN_1804cb2c0);
  (**(code **)(param_1 + 0x70))(0x278,FUN_1804cb3f0);
  (**(code **)(param_1 + 0x70))(0x279,mono_mesh_register);
  (**(code **)(param_1 + 0x70))(0x27a,FUN_1804caa60);
  (**(code **)(param_1 + 0x70))(0x27b,mono_mesh_register_2);
  (**(code **)(param_1 + 0x70))(0x27c,FUN_1804ccc00);
  (**(code **)(param_1 + 0x70))(0x27d,FUN_1804cac70);
  (**(code **)(param_1 + 0x70))(0x27e,FUN_1804cc320);
  (**(code **)(param_1 + 0x70))(0x27f,FUN_1804cb8f0);
  (**(code **)(param_1 + 0x70))(0x280,FUN_1804cb9c0);
  (**(code **)(param_1 + 0x70))(0x281,FUN_1804cb940);
  (**(code **)(param_1 + 0x70))(0x282,FUN_1804cb8a0);
  (**(code **)(param_1 + 0x70))(0x283,&LAB_1804ccdd0);
  (**(code **)(param_1 + 0x70))(0x284,&LAB_1804cb760);
  (**(code **)(param_1 + 0x70))(0x285,&LAB_1804cb7f0);
  (**(code **)(param_1 + 0x70))(0x286,FUN_1804cc480);
  (**(code **)(param_1 + 0x70))(0x287,FUN_1804cc640);
  (**(code **)(param_1 + 0x70))(0x288,FUN_1804cb290);
  (**(code **)(param_1 + 0x70))(0x289,FUN_1804cb260);
  (**(code **)(param_1 + 0x70))(0x28a,&LAB_1804cb730);
  (**(code **)(param_1 + 0x70))(0x28b,FUN_1804ca480);
  (**(code **)(param_1 + 0x70))(0x28c,find_mesh);
  (**(code **)(param_1 + 0x70))(0x28d,&LAB_1804b3f20);
  (**(code **)(param_1 + 0x70))(0x28e,FUN_1804cb000);
  (**(code **)(param_1 + 0x70))(0x28f,FUN_1804ca500);
  (**(code **)(param_1 + 0x70))(0x290,FUN_1804ca7a0);
  (**(code **)(param_1 + 0x70))(0x291,FUN_1804ca7e0);
  (**(code **)(param_1 + 0x70))(0x292,FUN_1804cc3d0);
  (**(code **)(param_1 + 0x70))(0x293,&LAB_1804ccdf0);
  (**(code **)(param_1 + 0x70))(0x294,FUN_1804ca830);
  (**(code **)(param_1 + 0x70))(0x295,FUN_1804cc210);
  (**(code **)(param_1 + 0x70))(0x296,FUN_1804cc270);
  (**(code **)(param_1 + 0x70))(0x297,FUN_1804cccd0);
  (**(code **)(param_1 + 0x70))(0x298,FUN_1804cc6b0);
  (**(code **)(param_1 + 0x70))(0x299,FUN_1804cc2d0);
  (**(code **)(param_1 + 0x70))(0x29a,&LAB_1804cccb0);
  (**(code **)(param_1 + 0x70))(0x29b,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x29c,&LAB_1804ca6d0);
  (**(code **)(param_1 + 0x70))(0x29d,&LAB_1804cb890);
  (**(code **)(param_1 + 0x70))(0x29e,FUN_1804cc380);
  (**(code **)(param_1 + 0x70))(0x29f,set_color_rgba);
  (**(code **)(param_1 + 0x70))(0x2a0,FUN_1804cb1c0);
  (**(code **)(param_1 + 0x70))(0x2a1,&LAB_1804cb240);
  (**(code **)(param_1 + 0x70))(0x2a2,&LAB_1804caa30);
  (**(code **)(param_1 + 0x70))(0x2a3,FUN_1804ccb70);
  (**(code **)(param_1 + 0x70))(0x2a4,&LAB_1804cb1b0);
  (**(code **)(param_1 + 0x70))(0x2a5,&LAB_1804ccda0);
  (**(code **)(param_1 + 0x70))(0x2a6,FUN_1804cc4f0);
  (**(code **)(param_1 + 0x70))(0x2a7,&LAB_1804cccc0);
  (**(code **)(param_1 + 0x70))(0x2a8,&LAB_1804ccc60);
  (**(code **)(param_1 + 0x70))(0x2a9,&LAB_1804cb720);
  (**(code **)(param_1 + 0x70))(0x2aa,FUN_1804ca620);
  (**(code **)(param_1 + 0x70))(0x2ab,FUN_1804ca580);
  (**(code **)(param_1 + 0x70))(0x2ac,&LAB_1804ca820);
  (**(code **)(param_1 + 0x70))(0x2ad,&LAB_1804cb1a0);
  (**(code **)(param_1 + 0x70))(0x2ae,FUN_1804cb120);
  (**(code **)(param_1 + 0x70))(0x2af,FUN_1804ca680);
  (**(code **)(param_1 + 0x70))(0x2b0,FUN_1804ca720);
  (**(code **)(param_1 + 0x70))(0x2b1,FUN_1804ca760);
  (**(code **)(param_1 + 0x70))(0x2b2,FUN_1804cc430);
  (**(code **)(param_1 + 0x70))(0x2b3,FUN_1804ccd70);
  (**(code **)(param_1 + 0x70))(0x2b4,&LAB_1804cb880);
  (**(code **)(param_1 + 0x70))(0x2b5,FUN_1804cae10);
  (**(code **)(param_1 + 0x70))(0x2b6,FUN_1804cacd0);
  (**(code **)(param_1 + 0x70))(0x2b7,mono_meshbuilder_register);
  (**(code **)(param_1 + 0x70))(0x2b8,&LAB_1804cf880);
  (**(code **)(param_1 + 0x70))(0x2b9,FUN_1804ce180);
  (**(code **)(param_1 + 0x70))(0x2ba,&LAB_1804ce1f0);
  (**(code **)(param_1 + 0x70))(699,assign_cloth_body);
  (**(code **)(param_1 + 0x70))(700,&LAB_1804cf420);
  (**(code **)(param_1 + 0x70))(0x2bd,FUN_1804cf430);
  (**(code **)(param_1 + 0x70))(0x2be,find_meta_mesh);
  (**(code **)(param_1 + 0x70))(0x2bf,FUN_1804cee20);
  (**(code **)(param_1 + 0x70))(0x2c0,FUN_1804cf610);
  (**(code **)(param_1 + 0x70))(0x2c1,&LAB_1804cdea0);
  (**(code **)(param_1 + 0x70))(0x2c2,&LAB_1804cde80);
  (**(code **)(param_1 + 0x70))(0x2c3,&LAB_1804cde90);
  (**(code **)(param_1 + 0x70))(0x2c4,&LAB_1804cde70);
  (**(code **)(param_1 + 0x70))(0x2c5,&LAB_1804ce1e0);
  (**(code **)(param_1 + 0x70))(0x2c6,FUN_1804cd020);
  (**(code **)(param_1 + 0x70))(0x2c7,FUN_1804cdc40);
  (**(code **)(param_1 + 0x70))(0x2c8,FUN_1804ccf50);
  (**(code **)(param_1 + 0x70))(0x2c9,FUN_1804cea80);
  (**(code **)(param_1 + 0x70))(0x2ca,FUN_1804cec10);
  (**(code **)(param_1 + 0x70))(0x2cb,FUN_1804ceb80);
  (**(code **)(param_1 + 0x70))(0x2cc,FUN_1804ce2d0);
  (**(code **)(param_1 + 0x70))(0x2cd,FUN_1804ce440);
  (**(code **)(param_1 + 0x70))(0x2ce,FUN_1804ce730);
  (**(code **)(param_1 + 0x70))(0x2cf,&LAB_1804cd210);
  (**(code **)(param_1 + 0x70))(0x2d0,FUN_1804ce230);
  (**(code **)(param_1 + 0x70))(0x2d1,&LAB_1804ce210);
  (**(code **)(param_1 + 0x70))(0x2d2,FUN_1804cda20);
  (**(code **)(param_1 + 0x70))(0x2d3,FUN_1804cd0a0);
  (**(code **)(param_1 + 0x70))(0x2d4,FUN_1804ceca0);
  (**(code **)(param_1 + 0x70))(0x2d5,&LAB_1804cec00);
  (**(code **)(param_1 + 0x70))(0x2d6,&LAB_1804ced50);
  (**(code **)(param_1 + 0x70))(0x2d7,FUN_1804cd220);
  (**(code **)(param_1 + 0x70))(0x2d8,FUN_1804ce6c0);
  (**(code **)(param_1 + 0x70))(0x2d9,FUN_1804ce7c0);
  (**(code **)(param_1 + 0x70))(0x2da,FUN_1804cebd0);
  (**(code **)(param_1 + 0x70))(0x2db,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x2dc,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x2dd,&LAB_1804cf280);
  (**(code **)(param_1 + 0x70))(0x2de,&LAB_1804cda10);
  (**(code **)(param_1 + 0x70))(0x2df,&LAB_1804cf410);
  (**(code **)(param_1 + 0x70))(0x2e0,FUN_1804ced80);
  (**(code **)(param_1 + 0x70))(0x2e1,set_uses_clip_planes);
  (**(code **)(param_1 + 0x70))(0x2e2,&LAB_1804cf860);
  (**(code **)(param_1 + 0x70))(0x2e3,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x2e4,&LAB_1804cf890);
  (**(code **)(param_1 + 0x70))(0x2e5,FUN_1804cd6d0);
  (**(code **)(param_1 + 0x70))(0x2e6,FUN_1804cd390);
  (**(code **)(param_1 + 0x70))(0x2e7,&LAB_1804ce900);
  (**(code **)(param_1 + 0x70))(0x2e8,FUN_1804cf8b0);
  (**(code **)(param_1 + 0x70))(0x2e9,&LAB_1804cf8a0);
  (**(code **)(param_1 + 0x70))(0x2ea,&LAB_1804ce200);
  (**(code **)(param_1 + 0x70))(0x2eb,&LAB_1804cf850);
  (**(code **)(param_1 + 0x70))(0x2ec,FUN_1804b63e0);
  (**(code **)(param_1 + 0x70))(0x2ed,FUN_1804bb3f0);
  (**(code **)(param_1 + 0x70))(0x2ee,FUN_1804b63e0);
  (**(code **)(param_1 + 0x70))(0x2ef,FUN_1804ce5b0);
  (**(code **)(param_1 + 0x70))(0x2f0,FUN_1804cfc00);
  (**(code **)(param_1 + 0x70))(0x2f1,&LAB_1804b6730);
  (**(code **)(param_1 + 0x70))(0x2f2,&LAB_1804cd200);
  (**(code **)(param_1 + 0x70))(0x2f3,&LAB_1804ccf40);
  (**(code **)(param_1 + 0x70))(0x2f4,FUN_1804b5f60);
  (**(code **)(param_1 + 0x70))(0x2f5,FUN_1804cf970);
  (**(code **)(param_1 + 0x70))(0x2f6,&LAB_1804cdeb0);
  (**(code **)(param_1 + 0x70))(0x2f7,FUN_1804cce10);
  (**(code **)(param_1 + 0x70))(0x2f8,FUN_1804b6660);
  (**(code **)(param_1 + 0x70))(0x2f9,FUN_1804ce660);
  (**(code **)(param_1 + 0x70))(0x2fa,FUN_1804ce880);
  (**(code **)(param_1 + 0x70))(0x2fb,&LAB_1804ced70);
  (**(code **)(param_1 + 0x70))(0x2fc,FUN_1804ce930);
  (**(code **)(param_1 + 0x70))(0x2fd,&LAB_1804cfef0);
  (**(code **)(param_1 + 0x70))(0x2fe,&LAB_1804d0160);
  (**(code **)(param_1 + 0x70))(0x2ff,cursor_lock_position_check);
  (**(code **)(param_1 + 0x70))(0x300,FUN_1804d0020);
  (**(code **)(param_1 + 0x70))(0x301,&LAB_1804d0120);
  (**(code **)(param_1 + 0x70))(0x302,&LAB_1804d0180);
  (**(code **)(param_1 + 0x70))(0x303,&LAB_1804d0220);
  (**(code **)(param_1 + 0x70))(0x304,&LAB_1804d0280);
  (**(code **)(param_1 + 0x70))(0x305,&LAB_1804d02e0);
  (**(code **)(param_1 + 0x70))(0x306,&LAB_1804d0240);
  (**(code **)(param_1 + 0x70))(0x307,&LAB_1804d0300);
  (**(code **)(param_1 + 0x70))(0x308,&LAB_1804d02c0);
  (**(code **)(param_1 + 0x70))(0x309,&LAB_1804d02a0);
  (**(code **)(param_1 + 0x70))(0x30a,&LAB_1804d0340);
  (**(code **)(param_1 + 0x70))(0x30b,&LAB_1804d0320);
  (**(code **)(param_1 + 0x70))(0x30c,&LAB_1804d0260);
  (**(code **)(param_1 + 0x70))(0x30d,FUN_1804d0510);
  (**(code **)(param_1 + 0x70))(0x30e,FUN_1804d05f0);
  (**(code **)(param_1 + 0x70))(0x30f,&LAB_1804d0860);
  (**(code **)(param_1 + 0x70))(0x310,FUN_1804d0360);
  (**(code **)(param_1 + 0x70))(0x311,FUN_1804d08a0);
  (**(code **)(param_1 + 0x70))(0x312,&LAB_1804d0890);
  (**(code **)(param_1 + 0x70))(0x313,&LAB_1804d08d0);
  (**(code **)(param_1 + 0x70))(0x314,FUN_1802f3c60);
  (**(code **)(param_1 + 0x70))(0x315,FUN_180306950);
  (**(code **)(param_1 + 0x70))(0x316,FUN_1804d0700);
  (**(code **)(param_1 + 0x70))(0x317,&LAB_1804d0820);
  (**(code **)(param_1 + 0x70))(0x318,&LAB_1804d0810);
  (**(code **)(param_1 + 0x70))(0x319,FUN_1804d0d40);
  (**(code **)(param_1 + 0x70))(0x31a,FUN_1804d0dc0);
  (**(code **)(param_1 + 0x70))(0x31b,&LAB_1804d0b80);
  (**(code **)(param_1 + 0x70))(0x31c,FUN_1804d0b20);
  (**(code **)(param_1 + 0x70))(0x31d,FUN_1804d0940);
  (**(code **)(param_1 + 0x70))(0x31e,FUN_1804d0900);
  (**(code **)(param_1 + 0x70))(799,&LAB_1804d0eb0);
  (**(code **)(param_1 + 0x70))(800,FUN_1804d0980);
  (**(code **)(param_1 + 0x70))(0x321,&LAB_1804d08e0);
  (**(code **)(param_1 + 0x70))(0x322,FUN_1804d0b90);
  (**(code **)(param_1 + 0x70))(0x323,&LAB_1804d0c60);
  (**(code **)(param_1 + 0x70))(0x324,&LAB_1804d0c50);
  (**(code **)(param_1 + 0x70))(0x325,&LAB_1804d0e80);
  (**(code **)(param_1 + 0x70))(0x326,&LAB_1804d0c70);
  (**(code **)(param_1 + 0x70))(0x327,FUN_1804d0ca0);
  (**(code **)(param_1 + 0x70))(0x328,&LAB_1804d1080);
  (**(code **)(param_1 + 0x70))(0x329,&LAB_1804d0ff0);
  (**(code **)(param_1 + 0x70))(0x32a,&LAB_1804d0f90);
  (**(code **)(param_1 + 0x70))(0x32b,FUN_1804d0ed0);
  (**(code **)(param_1 + 0x70))(0x32c,&LAB_1804d1050);
  (**(code **)(param_1 + 0x70))(0x32d,&LAB_1804d10b0);
  (**(code **)(param_1 + 0x70))(0x32e,&LAB_1804d0f40);
  (**(code **)(param_1 + 0x70))(0x32f,&LAB_1804d0fc0);
  (**(code **)(param_1 + 0x70))(0x330,&LAB_1804d1020);
  (**(code **)(param_1 + 0x70))(0x331,FUN_1804b42b0);
  (**(code **)(param_1 + 0x70))(0x332,FUN_1804b3be0);
  (**(code **)(param_1 + 0x70))(0x333,FUN_1804b4360);
  (**(code **)(param_1 + 0x70))(0x334,&LAB_1804b4250);
  (**(code **)(param_1 + 0x70))(0x335,FUN_1804b4670);
  (**(code **)(param_1 + 0x70))(0x336,FUN_1804b3e10);
  (**(code **)(param_1 + 0x70))(0x337,&LAB_1804b45f0);
  (**(code **)(param_1 + 0x70))(0x338,FUN_1804b4630);
  (**(code **)(param_1 + 0x70))(0x339,&LAB_1804b4430);
  (**(code **)(param_1 + 0x70))(0x33a,FUN_1804b44d0);
  (**(code **)(param_1 + 0x70))(0x33b,&LAB_1804b4410);
  (**(code **)(param_1 + 0x70))(0x33c,FUN_1804b3ad0);
  (**(code **)(param_1 + 0x70))(0x33d,&LAB_1804b3f20);
  (**(code **)(param_1 + 0x70))(0x33e,&LAB_1804b4130);
  (**(code **)(param_1 + 0x70))(0x33f,FUN_1804b4180);
  param_1 = param_1 + 8;
  FUN_180395e50(param_1,0x340,&LAB_1804b4010);
  FUN_180395e50(param_1,0x341,FUN_1804b4300);
  FUN_180395e50(param_1,0x342,FUN_1804b4070);
  FUN_180395e50(param_1,0x343,&LAB_1804b3c90);
  FUN_180395e50(param_1,0x344,FUN_1804b43a0);
  FUN_180395e50(param_1,0x345,&LAB_1804b40e0);
  FUN_180395e50(param_1,0x346,&LAB_1804b4660);
  FUN_180395e50(param_1,0x347,&LAB_1804b3fb0);
  FUN_180395e50(param_1,0x348,&LAB_1804b3f40);
  FUN_180395e50(param_1,0x349,FUN_1804b3ca0);
  FUN_180395e50(param_1,0x34a,FUN_1804dd2c0);
  FUN_180395e50(param_1,0x34b,FUN_1804d5410);
  FUN_180395e50(param_1,0x34c,FUN_1801b9680);
  FUN_180395e50(param_1,0x34d,FUN_1804d5a90);
  FUN_180395e50(param_1,0x34e,FUN_1804d5b60);
  FUN_180395e50(param_1,0x34f,FUN_1804d5cc0);
  FUN_180395e50(param_1,0x350,FUN_1804db0f0);
  FUN_180395e50(param_1,0x351,FUN_1804db240);
  FUN_180395e50(param_1,0x352,FUN_1801b9680);
  FUN_180395e50(param_1,0x353,FUN_1804d2250);
  FUN_180395e50(param_1,0x354,FUN_1804d5c40);
  FUN_180395e50(param_1,0x355,FUN_1804d8280);
  FUN_180395e50(param_1,0x356,FUN_1804d7f90);
  FUN_180395e50(param_1,0x357,FUN_180048580);
  FUN_180395e50(param_1,0x358,FUN_1804d4c30);
  FUN_180395e50(param_1,0x359,FUN_1804d7f00);
  FUN_180395e50(param_1,0x35a,FUN_1804d5e20);
  FUN_180395e50(param_1,0x35b,&LAB_1804d5e10);
  FUN_180395e50(param_1,0x35c,&LAB_1804dd770);
  FUN_180395e50(param_1,0x35d,&LAB_1804dc2c0);
  FUN_180395e50(param_1,0x35e,FUN_1804dd290);
  FUN_180395e50(param_1,0x35f,&LAB_1804d7990);
  FUN_180395e50(param_1,0x360,&LAB_1804d22b0);
  FUN_180395e50(param_1,0x361,&LAB_1804d7d10);
  FUN_180395e50(param_1,0x362,FUN_1804d1200);
  FUN_180395e50(param_1,0x363,FUN_1804d15a0);
  FUN_180395e50(param_1,0x364,FUN_1804d49f0);
  FUN_180395e50(param_1,0x365,FUN_1804daf40);
  FUN_180395e50(param_1,0x366,water_flowmap_setup);
  FUN_180395e50(param_1,0x367,FUN_1804d21b0);
  FUN_180395e50(param_1,0x368,&LAB_1804db760);
  FUN_180395e50(param_1,0x369,&LAB_1804daa10);
  FUN_180395e50(param_1,0x36a,FUN_1804daa60);
  FUN_180395e50(param_1,0x36b,FUN_1804d1ba0);
  FUN_180395e50(param_1,0x36c,&LAB_1804dd4c0);
  FUN_180395e50(param_1,0x36d,_guard_check_icall);
  FUN_180395e50(param_1,0x36e,&LAB_1804dd4d0);
  FUN_180395e50(param_1,0x36f,build_walk_area_hard_border);
  FUN_180395e50(param_1,0x370,FUN_1804dcde0);
  FUN_180395e50(param_1,0x371,&LAB_1804dce50);
  FUN_180395e50(param_1,0x372,FUN_1804dd480);
  FUN_180395e50(param_1,0x373,&LAB_1804d7d50);
  FUN_180395e50(param_1,0x374,FUN_1804d84b0);
  FUN_180395e50(param_1,0x375,FUN_1804d63b0);
  FUN_180395e50(param_1,0x376,FUN_1804d6f50);
  FUN_180395e50(param_1,0x377,FUN_1804d70b0);
  FUN_180395e50(param_1,0x378,FUN_1804d19a0);
  FUN_180395e50(param_1,0x379,FUN_1804dc9f0);
  FUN_180395e50(param_1,0x37a,FUN_1804d1a50);
  FUN_180395e50(param_1,0x37b,&LAB_1804d2420);
  FUN_180395e50(param_1,0x37c,&LAB_1804db4a0);
  FUN_180395e50(param_1,0x37d,&LAB_1804d2010);
  FUN_180395e50(param_1,0x37e,&LAB_1804d2020);
  FUN_180395e50(param_1,0x37f,FUN_1804dc900);
  FUN_180395e50(param_1,0x380,&LAB_1804dd270);
  FUN_180395e50(param_1,0x381,FUN_1804d66c0);
  FUN_180395e50(param_1,0x382,&LAB_1804d66b0);
  FUN_180395e50(param_1,899,FUN_1804d4d80);
  FUN_180395e50(param_1,900,&LAB_1804d1ce0);
  FUN_180395e50(param_1,0x385,FUN_1804dc810);
  FUN_180395e50(param_1,0x386,FUN_1804dcb60);
  FUN_180395e50(param_1,0x387,FUN_1804dcfb0);
  FUN_180395e50(param_1,0x388,FUN_1804dd000);
  FUN_180395e50(param_1,0x389,&LAB_1804d4f20);
  FUN_180395e50(param_1,0x38a,&LAB_1804dd080);
  FUN_180395e50(param_1,0x38b,&LAB_1804dd170);
  FUN_180395e50(param_1,0x38c,FUN_1804d7de0);
  FUN_180395e50(param_1,0x38d,FUN_1804d7e80);
  FUN_180395e50(param_1,0x38e,FUN_1804d7d60);
  FUN_180395e50(param_1,0x38f,FUN_1804dadf0);
  FUN_180395e50(param_1,0x390,FUN_1804dad70);
  FUN_180395e50(param_1,0x391,FUN_1804d6500);
  FUN_180395e50(param_1,0x392,&LAB_1804dc440);
  FUN_180395e50(param_1,0x393,&LAB_1804d1540);
  FUN_180395e50(param_1,0x394,&LAB_1804d79e0);
  FUN_180395e50(param_1,0x395,&LAB_1804d79d0);
  FUN_180395e50(param_1,0x396,FUN_1804da580);
  FUN_180395e50(param_1,0x397,FUN_1804da830);
  FUN_180395e50(param_1,0x398,FUN_1804d24a0);
  FUN_180395e50(param_1,0x399,FUN_1804d1c30);
  FUN_180395e50(param_1,0x39a,FUN_1804db3d0);
  FUN_180395e50(param_1,0x39b,FUN_1804db370);
  FUN_180395e50(param_1,0x39c,&LAB_1804dd070);
  FUN_180395e50(param_1,0x39d,FUN_1804da240);
  FUN_180395e50(param_1,0x39e,FUN_1804dc460);
  FUN_180395e50(param_1,0x39f,&LAB_1804dcf90);
  FUN_180395e50(param_1,0x3a0,FUN_1804d2560);
  FUN_180395e50(param_1,0x3a1,&LAB_1804d4ea0);
  FUN_180395e50(param_1,0x3a2,FUN_1804d17a0);
  FUN_180395e50(param_1,0x3a3,FUN_1804d22c0);
  FUN_180395e50(param_1,0x3a4,FUN_1804d25c0);
  FUN_180395e50(param_1,0x3a5,&LAB_1804d2350);
  FUN_180395e50(param_1,0x3a6,FUN_1804da200);
  FUN_180395e50(param_1,0x3a7,&LAB_1804dcdb0);
  FUN_180395e50(param_1,0x3a8,FUN_1804d7930);
  FUN_180395e50(param_1,0x3a9,&LAB_1804db940);
  FUN_180395e50(param_1,0x3aa,FUN_1804db570);
  FUN_180395e50(param_1,0x3ab,FUN_1804d2dc0);
  FUN_180395e50(param_1,0x3ac,FUN_1804d3150);
  FUN_180395e50(param_1,0x3ad,FUN_1804d2660);
  FUN_180395e50(param_1,0x3ae,FUN_1804d29e0);
  FUN_180395e50(param_1,0x3af,FUN_1804d3550);
  FUN_180395e50(param_1,0x3b0,FUN_1804da280);
  FUN_180395e50(param_1,0x3b1,&LAB_1804d23b0);
  FUN_180395e50(param_1,0x3b2,FUN_1804db650);
  FUN_180395e50(param_1,0x3b3,FUN_1804dae40);
  FUN_180395e50(param_1,0x3b4,&LAB_1804d1b40);
  FUN_180395e50(param_1,0x3b5,&LAB_1804c8890);
  FUN_180395e50(param_1,0x3b6,&LAB_1804d1b30);
  FUN_180395e50(param_1,0x3b7,&LAB_1804d1b20);
  FUN_180395e50(param_1,0x3b8,&LAB_1804d1b00);
  FUN_180395e50(param_1,0x3b9,&LAB_1804db990);
  FUN_180395e50(param_1,0x3ba,&LAB_1804d5390);
  FUN_180395e50(param_1,0x3bb,FUN_1804d6540);
  FUN_180395e50(param_1,0x3bc,&LAB_1804d6520);
  FUN_180395e50(param_1,0x3bd,FUN_1804d1b80);
  FUN_180395e50(param_1,0x3be,&LAB_1804d1b90);
  FUN_180395e50(param_1,0x3bf,FUN_1804db4c0);
  FUN_180395e50(param_1,0x3c0,&LAB_1804dd060);
  FUN_180395e50(param_1,0x3c1,FUN_1804dc260);
  FUN_180395e50(param_1,0x3c2,&LAB_1804dc240);
  FUN_180395e50(param_1,0x3c3,FUN_1804db780);
  FUN_180395e50(param_1,0x3c4,&LAB_1804d53d0);
  FUN_180395e50(param_1,0x3c5,FUN_1804dada0);
  FUN_180395e50(param_1,0x3c6,FUN_1804dad40);
  FUN_180395e50(param_1,0x3c7,FUN_1804db8f0);
  FUN_180395e50(param_1,0x3c8,&LAB_1804dceb0);
  FUN_180395e50(param_1,0x3c9,FUN_1804d7860);
  FUN_180395e50(param_1,0x3ca,FUN_1804dc340);
  FUN_180395e50(param_1,0x3cb,FUN_180071250);
  FUN_180395e50(param_1,0x3cc,&LAB_1804db960);
  FUN_180395e50(param_1,0x3cd,&LAB_1804dcef0);
  FUN_180395e50(param_1,0x3ce,&LAB_1804dcf30);
  FUN_180395e50(param_1,0x3cf,&LAB_1804d7a10);
  FUN_180395e50(param_1,0x3d0,&LAB_1804db510);
  FUN_180395e50(param_1,0x3d1,FUN_1804dc650);
  FUN_180395e50(param_1,0x3d2,&LAB_1804dcf70);
  FUN_180395e50(param_1,0x3d3,FUN_1804dc5b0);
  FUN_180395e50(param_1,0x3d4,&LAB_1804dc620);
  FUN_180395e50(param_1,0x3d5,&LAB_1804d1fa0);
  FUN_180395e50(param_1,0x3d6,FUN_1804d1fb0);
  FUN_180395e50(param_1,0x3d7,FUN_1804d1fd0);
  FUN_180395e50(param_1,0x3d8,&LAB_1804d2030);
  FUN_180395e50(param_1,0x3d9,&LAB_1804d1780);
  FUN_180395e50(param_1,0x3da,&LAB_1804d4ec0);
  FUN_180395e50(param_1,0x3db,&LAB_1804dd790);
  FUN_180395e50(param_1,0x3dc,&LAB_1804d1b70);
  FUN_180395e50(param_1,0x3dd,&LAB_1804d2500);
  FUN_180395e50(param_1,0x3de,&LAB_1804d7980);
  FUN_180395e50(param_1,0x3df,&LAB_1804d7170);
  FUN_180395e50(param_1,0x3e0,&LAB_1804d9160);
  FUN_180395e50(param_1,0x3e1,&LAB_1804d7a50);
  FUN_180395e50(param_1,0x3e2,default_new_editor_scene);
  FUN_180395e50(param_1,0x3e3,stub_return_false);
  FUN_180395e50(param_1,0x3e4,FUN_1804da3d0);
  FUN_180395e50(param_1,0x3e5,FUN_1804da4b0);
  FUN_180395e50(param_1,0x3e6,&LAB_1804d1ca0);
  FUN_180395e50(param_1,999,&LAB_1804d1910);
  FUN_180395e50(param_1,1000,FUN_1804dd420);
  FUN_180395e50(param_1,0x3e9,report_file_not_found);
  FUN_180395e50(param_1,0x3ea,report_file_not_found_2);
  FUN_180395e50(param_1,0x3eb,&LAB_1804d8fb0);
  FUN_180395e50(param_1,0x3ec,FUN_1804d8f60);
  FUN_180395e50(param_1,0x3ed,&LAB_1804d7850);
  FUN_180395e50(param_1,0x3ee,&LAB_1804d7d30);
  FUN_180395e50(param_1,0x3ef,FUN_1804d7c70);
  FUN_180395e50(param_1,0x3f0,FUN_1804d6dc0);
  FUN_180395e50(param_1,0x3f1,FUN_1804d8740);
  FUN_180395e50(param_1,0x3f2,FUN_1804d8c80);
  FUN_180395e50(param_1,0x3f3,FUN_1804d89e0);
  FUN_180395e50(param_1,0x3f4,FUN_1804d7180);
  FUN_180395e50(param_1,0x3f5,FUN_1804d7810);
  FUN_180395e50(param_1,0x3f6,FUN_1804d7320);
  FUN_180395e50(param_1,0x3f7,FUN_1804d2050);
  FUN_180395e50(param_1,0x3f8,FUN_1804dd2e0);
  FUN_180395e50(param_1,0x3f9,FUN_1804d5500);
  FUN_180395e50(param_1,0x3fa,FUN_1804d5d90);
  FUN_180395e50(param_1,0x3fb,&LAB_1804dcf60);
  FUN_180395e50(param_1,0x3fc,&LAB_1804d7d40);
  FUN_180395e50(param_1,0x3fd,_guard_check_icall);
  FUN_180395e50(param_1,0x3fe,&LAB_1804dd6b0);
  FUN_180395e50(param_1,0x3ff,FUN_1804d6c70);
  FUN_180395e50(param_1,0x400,FUN_1804d68b0);
  FUN_180395e50(param_1,0x401,&LAB_1804d8f90);
  FUN_180395e50(param_1,0x402,&LAB_1804d59f0);
  FUN_180395e50(param_1,0x403,&LAB_1804d5a10);
  FUN_180395e50(param_1,0x404,&LAB_1804d5a30);
  FUN_180395e50(param_1,0x405,&LAB_1804d9020);
  FUN_180395e50(param_1,0x406,FUN_1804d1680);
  FUN_180395e50(param_1,0x407,_guard_check_icall);
  FUN_180395e50(param_1,0x408,FUN_1804db810);
  FUN_180395e50(param_1,0x409,FUN_1804d9040);
  FUN_180395e50(param_1,0x40a,_guard_check_icall);
  FUN_180395e50(param_1,0x40b,&LAB_1804d5710);
  FUN_180395e50(param_1,0x40c,&LAB_1804d56f0);
  FUN_180395e50(param_1,0x40d,&LAB_1804d5650);
  FUN_180395e50(param_1,0x40e,&LAB_1804dcf50);
  FUN_180395e50(param_1,0x40f,FUN_1804d7a70);
  FUN_180395e50(param_1,0x410,_guard_check_icall);
  FUN_180395e50(param_1,0x411,&LAB_1804d79c0);
  FUN_180395e50(param_1,0x412,_guard_check_icall);
  FUN_180395e50(param_1,0x413,&LAB_1804d79a0);
  FUN_180395e50(param_1,0x414,&LAB_1804dd740);
  FUN_180395e50(param_1,0x415,&LAB_1804d1790);
  FUN_180395e50(param_1,0x416,&LAB_1804dd750);
  FUN_180395e50(param_1,0x417,&LAB_1804d4f00);
  FUN_180395e50(param_1,0x418,&LAB_1804d5040);
  FUN_180395e50(param_1,0x419,FUN_1804d1720);
  FUN_180395e50(param_1,0x41a,&LAB_1804d5050);
  FUN_180395e50(param_1,0x41b,FUN_1804dace0);
  FUN_180395e50(param_1,0x41c,&LAB_1804dd050);
  FUN_180395e50(param_1,0x41d,FUN_1804d1380);
  FUN_180395e50(param_1,0x41e,&LAB_1804d4f40);
  FUN_180395e50(param_1,0x41f,&LAB_1804d4f90);
  FUN_180395e50(param_1,0x420,&LAB_1804d4fe0);
  FUN_180395e50(param_1,0x421,&LAB_1804d50c0);
  FUN_180395e50(param_1,0x422,FUN_1804dd0b0);
  FUN_180395e50(param_1,0x423,FUN_1804dd1a0);
  FUN_180395e50(param_1,0x424,&LAB_1804d5a70);
  FUN_180395e50(param_1,0x425,&LAB_1804d5980);
  FUN_180395e50(param_1,0x426,&LAB_1804d5970);
  FUN_180395e50(param_1,0x427,&LAB_1804d5020);
  FUN_180395e50(param_1,0x428,FUN_1804dab10);
  FUN_180395e50(param_1,0x429,&LAB_1804d5a50);
  FUN_180395e50(param_1,0x42a,&LAB_1804d5850);
  FUN_180395e50(param_1,0x42b,&LAB_1804d5730);
  FUN_180395e50(param_1,0x42c,&LAB_1804d5890);
  FUN_180395e50(param_1,0x42d,&LAB_1804d5870);
  FUN_180395e50(param_1,0x42e,&LAB_1804d57b0);
  FUN_180395e50(param_1,0x42f,&LAB_1804d5790);
  FUN_180395e50(param_1,0x430,&LAB_1804d5830);
  FUN_180395e50(param_1,0x431,&LAB_1804d57f0);
  FUN_180395e50(param_1,0x432,&LAB_1804d57d0);
  FUN_180395e50(param_1,0x433,&LAB_1804d5810);
  FUN_180395e50(param_1,0x434,&LAB_1804d5770);
  FUN_180395e50(param_1,0x435,&LAB_1804d5750);
  FUN_180395e50(param_1,0x436,_guard_check_icall);
  FUN_180395e50(param_1,0x437,_guard_check_icall);
  FUN_180395e50(param_1,0x438,_guard_check_icall);
  FUN_180395e50(param_1,0x439,&LAB_1804d5690);
  FUN_180395e50(param_1,0x43a,&LAB_1804d56d0);
  FUN_180395e50(param_1,0x43b,&LAB_1804d5630);
  FUN_180395e50(param_1,0x43c,&LAB_1804d5610);
  FUN_180395e50(param_1,0x43d,&LAB_1804d5670);
  FUN_180395e50(param_1,0x43e,_guard_check_icall);
  FUN_180395e50(param_1,0x43f,FUN_1804db2f0);
  FUN_180395e50(param_1,0x440,FUN_1804da050);
  FUN_180395e50(param_1,0x441,&LAB_1804dacc0);
  FUN_180395e50(param_1,0x442,FUN_1804d1460);
  FUN_180395e50(param_1,0x443,FUN_1804db550);
  FUN_180395e50(param_1,0x444,FUN_1804dc2e0);
  FUN_180395e50(param_1,0x445,&LAB_1804d1cf0);
  FUN_180395e50(param_1,0x446,&LAB_1804d1d10);
  FUN_180395e50(param_1,0x447,FUN_18027f780);
  FUN_180395e50(param_1,0x448,&LAB_1804d1cc0);
  FUN_180395e50(param_1,0x449,&LAB_1804d1cb0);
  FUN_180395e50(param_1,0x44a,&LAB_1804d1d20);
  FUN_180395e50(param_1,1099,&LAB_1804db750);
  FUN_180395e50(param_1,0x44c,&LAB_1804d53b0);
  FUN_180395e50(param_1,0x44d,FUN_1804d1f20);
  FUN_180395e50(param_1,0x44e,FUN_1804d1d40);
  FUN_180395e50(param_1,0x44f,FUN_1804d1e80);
  FUN_180395e50(param_1,0x450,&LAB_1804d55e0);
  FUN_180395e50(param_1,0x451,&LAB_1804d50a0);
  FUN_180395e50(param_1,0x452,&LAB_1804d5070);
  FUN_180395e50(param_1,0x453,&LAB_1804d53f0);
  FUN_180395e50(param_1,0x454,&LAB_1804d58b0);
  FUN_180395e50(param_1,0x455,&LAB_1804d5930);
  FUN_180395e50(param_1,0x456,&LAB_1804d58f0);
  FUN_180395e50(param_1,0x457,&LAB_1804d5910);
  FUN_180395e50(param_1,0x458,&LAB_1804d58d0);
  FUN_180395e50(param_1,0x459,&LAB_1804d5950);
  FUN_180395e50(param_1,0x45a,&LAB_1804d50f0);
  FUN_180395e50(param_1,0x45b,&LAB_1804d5160);
  FUN_180395e50(param_1,0x45c,FUN_1804d5290);
  FUN_180395e50(param_1,0x45d,FUN_1804d5190);
  FUN_180395e50(param_1,0x45e,_guard_check_icall);
  FUN_180395e50(param_1,0x45f,&LAB_1804d5370);
  FUN_180395e50(param_1,0x460,&LAB_1804d5350);
  FUN_180395e50(param_1,0x461,&LAB_1804d56b0);
  FUN_180395e50(param_1,0x462,&LAB_1804d5000);
  FUN_180395e50(param_1,0x463,&LAB_1804d1700);
  FUN_180395e50(param_1,0x464,&LAB_1804d7a30);
  FUN_180395e50(param_1,0x465,&LAB_1804db530);
  FUN_180395e50(param_1,0x466,FUN_1804d47e0);
  FUN_180395e50(param_1,0x467,_guard_check_icall);
  FUN_180395e50(param_1,0x468,_guard_check_icall);
  FUN_180395e50(param_1,0x469,&LAB_1804dd7a0);
  FUN_180395e50(param_1,0x46a,&LAB_1804db740);
  FUN_180395e50(param_1,0x46b,&LAB_1804dd760);
  FUN_180395e50(param_1,0x46c,&LAB_1804d5990);
  FUN_180395e50(param_1,0x46d,&LAB_1804d59d0);
  FUN_180395e50(param_1,0x46e,&LAB_1804d59b0);
  FUN_180395e50(param_1,0x46f,&LAB_1804d2040);
  FUN_180395e50(param_1,0x470,&LAB_1804dd500);
  FUN_180395e50(param_1,0x471,&LAB_1804dd4e0);
  FUN_180395e50(param_1,0x472,&LAB_1804d4ee0);
  FUN_180395e50(param_1,0x473,&LAB_1804dcf80);
  FUN_180395e50(param_1,0x474,FUN_1804d8f30);
  FUN_180395e50(param_1,0x475,FUN_1804d1920);
  FUN_180395e50(param_1,0x476,&LAB_1804d5e00);
  FUN_180395e50(param_1,0x477,&LAB_1804dd6c0);
  FUN_180395e50(param_1,0x478,&LAB_1804dd470);
  FUN_180395e50(param_1,0x479,&LAB_1804dab00);
  FUN_180395e50(param_1,0x47a,&LAB_1804daaf0);
  FUN_180395e50(param_1,0x47b,FUN_18051dad0);
  FUN_180395e50(param_1,0x47c,&LAB_18051dac0);
  FUN_180395e50(param_1,0x47d,&LAB_18051dcc0);
  FUN_180395e50(param_1,0x47e,FUN_18051d320);
  FUN_180395e50(param_1,0x47f,&LAB_18051dab0);
  FUN_180395e50(param_1,0x480,FUN_18051dbe0);
  FUN_180395e50(param_1,0x481,FUN_18051d6e0);
  FUN_180395e50(param_1,0x482,FUN_18051d860);
  FUN_180395e50(param_1,0x483,FUN_18051dd20);
  FUN_180395e50(param_1,0x484,&LAB_18051dac0);
  FUN_180395e50(param_1,0x485,&LAB_18051d6a0);
  FUN_180395e50(param_1,0x486,&LAB_18051d3d0);
  FUN_180395e50(param_1,0x487,FUN_18051d3e0);
  FUN_180395e50(param_1,0x488,_guard_check_icall);
  FUN_180395e50(param_1,0x489,&LAB_18051dc60);
  FUN_180395e50(param_1,0x48a,&LAB_18051dc70);
  FUN_180395e50(param_1,0x48b,&LAB_18051dce0);
  FUN_180395e50(param_1,0x48c,&LAB_18051dbc0);
  FUN_180395e50(param_1,0x48d,&LAB_18051dcd0);
  FUN_180395e50(param_1,0x48e,&LAB_18051dcb0);
  FUN_180395e50(param_1,0x48f,&LAB_18051d4d0);
  FUN_180395e50(param_1,0x490,_guard_check_icall);
  FUN_180395e50(param_1,0x491,&LAB_18051d4c0);
  FUN_180395e50(param_1,0x492,&LAB_18051d4b0);
  FUN_180395e50(param_1,0x493,&LAB_18051d3c0);
  FUN_180395e50(param_1,0x494,&LAB_18051da90);
  FUN_180395e50(param_1,0x495,&LAB_18051da60);
  FUN_180395e50(param_1,0x496,&LAB_18051da50);
  FUN_180395e50(param_1,0x497,&LAB_18051dca0);
  FUN_180395e50(param_1,0x498,FUN_18051d9f0);
  FUN_180395e50(param_1,0x499,FUN_18051d4e0);
  FUN_180395e50(param_1,0x49a,&LAB_18051e0c0);
  FUN_180395e50(param_1,0x49b,FUN_18051e030);
  FUN_180395e50(param_1,0x49c,FUN_18051df90);
  FUN_180395e50(param_1,0x49d,&LAB_18051e0e0);
  FUN_180395e50(param_1,0x49e,&LAB_18051df80);
  FUN_180395e50(param_1,0x49f,&LAB_18051df70);
  FUN_180395e50(param_1,0x4a0,&LAB_18051e0f0);
  FUN_180395e50(param_1,0x4a1,FUN_180048580);
  FUN_180395e50(param_1,0x4a2,&LAB_1804d0120);
  FUN_180395e50(param_1,0x4a3,&LAB_18051e1d0);
  FUN_180395e50(param_1,0x4a4,FUN_18051e110);
  FUN_180395e50(param_1,0x4a5,FUN_18051e180);
  FUN_180395e50(param_1,0x4a6,FUN_18051e180);
  FUN_180395e50(param_1,0x4a7,FUN_18051e1f0);
  FUN_180395e50(param_1,0x4a8,FUN_18051e300);
  FUN_180395e50(param_1,0x4a9,&LAB_1804b3f20);
  FUN_180395e50(param_1,0x4aa,_guard_check_icall);
  FUN_180395e50(param_1,0x4ab,&LAB_18051edb0);
  FUN_180395e50(param_1,0x4ac,&LAB_18051f5a0);
  FUN_180395e50(param_1,0x4ad,FUN_18051f100);
  FUN_180395e50(param_1,0x4ae,FUN_18051edd0);
  FUN_180395e50(param_1,0x4af,FUN_18051eb90);
  FUN_180395e50(param_1,0x4b0,FUN_18051ed10);
  FUN_180395e50(param_1,0x4b1,&LAB_18051f590);
  FUN_180395e50(param_1,0x4b2,&LAB_18051eed0);
  FUN_180395e50(param_1,0x4b3,&LAB_18051f210);
  FUN_180395e50(param_1,0x4b4,FUN_18051e380);
  FUN_180395e50(param_1,0x4b5,FUN_18051e570);
  FUN_180395e50(param_1,0x4b6,&LAB_18051fa40);
  FUN_180395e50(param_1,0x4b7,FUN_18035ec00);
  FUN_180395e50(param_1,0x4b8,&LAB_18051eb60);
  FUN_180395e50(param_1,0x4b9,FUN_18051fa60);
  FUN_180395e50(param_1,0x4ba,FUN_18051f920);
  FUN_180395e50(param_1,0x4bb,FUN_18051fa00);
  FUN_180395e50(param_1,0x4bc,&LAB_18051eee0);
  FUN_180395e50(param_1,0x4bd,&LAB_18051ec70);
  FUN_180395e50(param_1,0x4be,&LAB_18051ec50);
  FUN_180395e50(param_1,0x4bf,FUN_18051f150);
  FUN_180395e50(param_1,0x4c0,&LAB_18051f0d0);
  FUN_180395e50(param_1,0x4c1,&LAB_18051e7d0);
  FUN_180395e50(param_1,0x4c2,FUN_18051f010);
  FUN_180395e50(param_1,0x4c3,FUN_18051f620);
  FUN_180395e50(param_1,0x4c4,FUN_18051e7e0);
  FUN_180395e50(param_1,0x4c5,FUN_18051e8f0);
  FUN_180395e50(param_1,0x4c6,mono_get_bone_entitial_rest_frame);
  FUN_180395e50(param_1,0x4c7,FUN_18051fc00);
  FUN_180395e50(param_1,0x4c8,mono_get_bone_local_rest_frame);
  FUN_180395e50(param_1,0x4c9,&LAB_18051ec90);
  FUN_180395e50(param_1,0x4ca,FUN_18051ef60);
  FUN_180395e50(param_1,0x4cb,&LAB_18051f230);
  FUN_180395e50(param_1,0x4cc,&LAB_18051eda0);
  FUN_180395e50(param_1,0x4cd,FUN_18051fd80);
  FUN_180395e50(param_1,0x4ce,&LAB_18051ecd0);
  FUN_180395e50(param_1,0x4cf,&LAB_18051ecf0);
  FUN_180395e50(param_1,0x4d0,&LAB_18051f2a0);
  FUN_180395e50(param_1,0x4d1,&LAB_18051f2e0);
  FUN_180395e50(param_1,0x4d2,&LAB_18051eeb0);
  FUN_180395e50(param_1,0x4d3,&LAB_18051f1c0);
  FUN_180395e50(param_1,0x4d4,&LAB_18051f5b0);
  FUN_180395e50(param_1,0x4d5,&LAB_18051eb80);
  FUN_180395e50(param_1,0x4d6,&LAB_18051f200);
  FUN_180395e50(param_1,0x4d7,FUN_18051f5e0);
  FUN_180395e50(param_1,0x4d8,FUN_18051f530);
  FUN_180395e50(param_1,0x4d9,&LAB_18051f580);
  FUN_180395e50(param_1,0x4da,FUN_18051e790);
  FUN_180395e50(param_1,0x4db,&LAB_18051fe50);
  FUN_180395e50(param_1,0x4dc,FUN_18051fea0);
  FUN_180395e50(param_1,0x4dd,&LAB_18051f2c0);
  FUN_180395e50(param_1,0x4de,&LAB_18051f300);
  FUN_180395e50(param_1,0x4df,&LAB_18051f320);
  FUN_180395e50(param_1,0x4e0,&LAB_18051f240);
  FUN_180395e50(param_1,0x4e1,FUN_18051ead0);
  FUN_180395e50(param_1,0x4e2,&LAB_18051f3b0);
  FUN_180395e50(param_1,0x4e3,FUN_18051f360);
  FUN_180395e50(param_1,0x4e4,&LAB_18051f610);
  FUN_180395e50(param_1,0x4e5,FUN_1805200f0);
  FUN_180395e50(param_1,0x4e6,FUN_1805209b0);
  FUN_180395e50(param_1,0x4e7,FUN_180520950);
  FUN_180395e50(param_1,0x4e8,FUN_18051ff20);
  FUN_180395e50(param_1,0x4e9,FUN_18051ffc0);
  FUN_180395e50(param_1,0x4ea,FUN_1805202b0);
  FUN_180395e50(param_1,0x4eb,&LAB_180520060);
  FUN_180395e50(param_1,0x4ec,FUN_1805208f0);
  FUN_180395e50(param_1,0x4ed,FUN_180520830);
  FUN_180395e50(param_1,0x4ee,FUN_180520890);
  FUN_180395e50(param_1,0x4ef,FUN_180520140);
  FUN_180395e50(param_1,0x4f0,FUN_180520520);
  FUN_180395e50(param_1,0x4f1,FUN_1805205c0);
  FUN_180395e50(param_1,0x4f2,&LAB_180520040);
  FUN_180395e50(param_1,0x4f3,FUN_1805201a0);
  FUN_180395e50(param_1,0x4f4,FUN_180520570);
  FUN_180395e50(param_1,0x4f5,FUN_180520080);
  FUN_180395e50(param_1,0x4f6,FUN_1805207c0);
  FUN_180395e50(param_1,0x4f7,FUN_1805201e0);
  FUN_180395e50(param_1,0x4f8,FUN_180520330);
  FUN_180395e50(param_1,0x4f9,FUN_180520390);
  FUN_180395e50(param_1,0x4fa,FUN_180520670);
  FUN_180395e50(param_1,0x4fb,FUN_1805203f0);
  FUN_180395e50(param_1,0x4fc,FUN_180520450);
  FUN_180395e50(param_1,0x4fd,FUN_1805204d0);
  FUN_180395e50(param_1,0x4fe,FUN_180520770);
  FUN_180395e50(param_1,0x4ff,create_decoder);
  FUN_180395e50(param_1,0x500,_guard_check_icall);
  FUN_180395e50(param_1,0x501,_guard_check_icall);
  FUN_180395e50(param_1,0x502,_guard_check_icall);
  FUN_180395e50(param_1,0x503,_guard_check_icall);
  FUN_180395e50(param_1,0x504,FUN_180521400);
  FUN_180395e50(param_1,0x505,&LAB_180521320);
  FUN_180395e50(param_1,0x506,FUN_180521430);
  FUN_180395e50(param_1,0x507,FUN_1805211c0);
  FUN_180395e50(param_1,0x508,&LAB_180521300);
  FUN_180395e50(param_1,0x509,&LAB_180521340);
  FUN_180395e50(param_1,0x50a,&LAB_180520b00);
  FUN_180395e50(param_1,0x50b,stub_return_false);
  FUN_180395e50(param_1,0x50c,FUN_180520f90);
  FUN_180395e50(param_1,0x50d,&LAB_180520aa0);
  FUN_180395e50(param_1,0x50e,_guard_check_icall);
  FUN_180395e50(param_1,0x50f,FUN_1805213a0);
  FUN_180395e50(param_1,0x510,_guard_check_icall);
  FUN_180395e50(param_1,0x511,&LAB_1805212e0);
  FUN_180395e50(param_1,0x512,_guard_check_icall);
  FUN_180395e50(param_1,0x513,FUN_180520e80);
  FUN_180395e50(param_1,0x514,FUN_180521010);
  FUN_180395e50(param_1,0x515,_guard_check_icall);
  FUN_180395e50(param_1,0x516,_guard_check_icall);
  FUN_180395e50(param_1,0x517,_guard_check_icall);
  FUN_180395e50(param_1,0x518,&LAB_180520b30);
  FUN_180395e50(param_1,0x519,FUN_180520f10);
  FUN_180395e50(param_1,0x51a,FUN_180520a70);
  FUN_180395e50(param_1,0x51b,FUN_180520dc0);
  FUN_180395e50(param_1,0x51c,FUN_180520d00);
  FUN_180395e50(param_1,0x51d,FUN_180520d90);
  FUN_180395e50(param_1,0x51e,FUN_180520b40);
  FUN_180395e50(param_1,0x51f,&LAB_180521360);
  FUN_180395e50(param_1,0x520,&LAB_180521380);
  FUN_180395e50(param_1,0x521,FUN_180521090);
  FUN_180395e50(param_1,0x522,&LAB_1805213e0);
  FUN_180395e50(param_1,0x523,_guard_check_icall);
  FUN_180395e50(param_1,0x524,_guard_check_icall);
  FUN_180395e50(param_1,0x525,FUN_180521470);
  FUN_180395e50(param_1,0x526,&LAB_1805215d0);
  FUN_180395e50(param_1,0x527,&LAB_1805215c0);
  FUN_180395e50(param_1,0x528,&LAB_1805215e0);
  FUN_180395e50(param_1,0x529,&LAB_1805215f0);
  FUN_180395e50(param_1,0x52a,FUN_180521ca0);
  FUN_180395e50(param_1,0x52b,FUN_1805223a0);
  FUN_180395e50(param_1,0x52c,FUN_180522820);
  FUN_180395e50(param_1,0x52d,FUN_180522a00);
  FUN_180395e50(param_1,0x52e,FUN_1805221f0);
  FUN_180395e50(param_1,0x52f,FUN_180522700);
  FUN_180395e50(param_1,0x530,FUN_180521700);
  FUN_180395e50(param_1,0x531,FUN_180521600);
  FUN_180395e50(param_1,0x532,&LAB_180521df0);
  FUN_180395e50(param_1,0x533,FUN_180522160);
  FUN_180395e50(param_1,0x534,&LAB_1804b3f20);
  FUN_180395e50(param_1,0x535,FUN_180521770);
  FUN_180395e50(param_1,0x536,FUN_180522d00);
  FUN_180395e50(param_1,0x537,&LAB_180521dc0);
  FUN_180395e50(param_1,0x538,FUN_180522d10);
  FUN_180395e50(param_1,0x539,&LAB_180521db0);
  FUN_180395e50(param_1,0x53a,&LAB_180522d70);
  FUN_180395e50(param_1,0x53b,&LAB_180521e00);
  FUN_180395e50(param_1,0x53c,FUN_180521ac0);
  FUN_180395e50(param_1,0x53d,&LAB_180521e10);
  FUN_180395e50(param_1,0x53e,FUN_1805220b0);
  FUN_180395e50(param_1,0x53f,FUN_180522bc0);
  FUN_180395e50(param_1,0x540,FUN_180521fc0);
  FUN_180395e50(param_1,0x541,FUN_180522660);
  FUN_180395e50(param_1,0x542,&LAB_180522fd0);
  FUN_180395e50(param_1,0x543,FUN_180522d80);
  FUN_180395e50(param_1,0x544,&LAB_1804ca110);
  FUN_180395e50(param_1,0x545,FUN_1805226a0);
  FUN_180395e50(param_1,0x546,FUN_180522500);
  FUN_180395e50(param_1,0x547,FUN_180523170);
  FUN_180395e50(param_1,0x548,FUN_180523270);
  FUN_180395e50(param_1,0x549,FUN_1805235b0);
  FUN_180395e50(param_1,0x54a,&LAB_1805235a0);
  FUN_180395e50(param_1,0x54b,FUN_1805232e0);
  FUN_180395e50(param_1,0x54c,&LAB_180523620);
  FUN_180395e50(param_1,0x54d,&LAB_180523650);
  FUN_180395e50(param_1,0x54e,FUN_180523450);
  FUN_180395e50(param_1,0x54f,&LAB_180523590);
  FUN_180395e50(param_1,0x550,&LAB_180523580);
  FUN_180395e50(param_1,0x551,FUN_180523510);
  FUN_180395e50(param_1,0x552,&LAB_180523660);
  FUN_180395e50(param_1,0x553,FUN_1805239e0);
  FUN_180395e50(param_1,0x554,FUN_180523970);
  FUN_180395e50(param_1,0x555,FUN_180523970);
  FUN_180395e50(param_1,0x556,FUN_180523a50);
  FUN_180395e50(param_1,0x557,FUN_180523780);
  FUN_180395e50(param_1,0x558,&LAB_180523960);
  FUN_180395e50(param_1,0x559,FUN_180523680);
  FUN_180395e50(param_1,0x55a,&LAB_180523890);
  FUN_180395e50(param_1,0x55b,FUN_1805238c0);
  FUN_180395e50(param_1,0x55c,FUN_180525510);
  FUN_180395e50(param_1,0x55d,_guard_check_icall);
  FUN_180395e50(param_1,0x55e,log_loading_time);
  FUN_180395e50(param_1,0x55f,FUN_1805252b0);
  FUN_180395e50(param_1,0x560,_guard_check_icall);
  FUN_180395e50(param_1,0x561,FUN_180524c30);
  FUN_180395e50(param_1,0x562,_guard_check_icall);
  FUN_180395e50(param_1,0x563,FUN_180524320);
  FUN_180395e50(param_1,0x564,FUN_180524f90);
  FUN_180395e50(param_1,0x565,_guard_check_icall);
  FUN_180395e50(param_1,0x566,&LAB_180525c40);
  FUN_180395e50(param_1,0x567,_guard_check_icall);
  FUN_180395e50(param_1,0x568,FUN_180523ea0);
  FUN_180395e50(param_1,0x569,FUN_180524ef0);
  FUN_180395e50(param_1,0x56a,FUN_180524d80);
  FUN_180395e50(param_1,0x56b,_guard_check_icall);
  FUN_180395e50(param_1,0x56c,&LAB_180525240);
  FUN_180395e50(param_1,0x56d,_guard_check_icall);
  FUN_180395e50(param_1,0x56e,&LAB_1805273b0);
  FUN_180395e50(param_1,0x56f,stub_return_false);
  FUN_180395e50(param_1,0x570,FUN_180524020);
  FUN_180395e50(param_1,0x571,FUN_1805241a0);
  FUN_180395e50(param_1,0x572,&LAB_180525250);
  FUN_180395e50(param_1,0x573,&LAB_180526a50);
  FUN_180395e50(param_1,0x574,_guard_check_icall);
  FUN_180395e50(param_1,0x575,_guard_check_icall);
  FUN_180395e50(param_1,0x576,_guard_check_icall);
  FUN_180395e50(param_1,0x577,_guard_check_icall);
  FUN_180395e50(param_1,0x578,FUN_180526b40);
  FUN_180395e50(param_1,0x579,FUN_1805240e0);
  FUN_180395e50(param_1,0x57a,&LAB_180525280);
  FUN_180395e50(param_1,0x57b,&LAB_180525230);
  FUN_180395e50(param_1,0x57c,&LAB_180527240);
  FUN_180395e50(param_1,0x57d,FUN_180525110);
  FUN_180395e50(param_1,0x57e,FUN_1805251e0);
  FUN_180395e50(param_1,0x57f,FUN_180523f10);
  FUN_180395e50(param_1,0x580,_guard_check_icall);
  FUN_180395e50(param_1,0x581,_guard_check_icall);
  FUN_180395e50(param_1,0x582,_guard_check_icall);
  FUN_180395e50(param_1,0x583,FUN_180524c80);
  FUN_180395e50(param_1,0x584,FUN_180524090);
  FUN_180395e50(param_1,0x585,report_application_memory);
  FUN_180395e50(param_1,0x586,FUN_180526890);
  FUN_180395e50(param_1,0x587,FUN_180525a60);
  FUN_180395e50(param_1,0x588,FUN_180525840);
  FUN_180395e50(param_1,0x589,&LAB_180523c50);
  FUN_180395e50(param_1,0x58a,FUN_180071250);
  FUN_180395e50(param_1,0x58b,&LAB_180525d00);
  FUN_180395e50(param_1,0x58c,&LAB_180525100);
  FUN_180395e50(param_1,0x58d,FUN_180071250);
  FUN_180395e50(param_1,0x58e,&LAB_180525e30);
  FUN_180395e50(param_1,0x58f,&DAT_180526a30);
  FUN_180395e50(param_1,0x590,FUN_180526dc0);
  FUN_180395e50(param_1,0x591,&LAB_180525ce0);
  FUN_180395e50(param_1,0x592,&LAB_180525820);
  FUN_180395e50(param_1,0x593,FUN_180527740);
  FUN_180395e50(param_1,0x594,_guard_check_icall);
  FUN_180395e50(param_1,0x595,FUN_180071250);
  FUN_180395e50(param_1,0x596,&LAB_180525cd0);
  FUN_180395e50(param_1,0x597,_guard_check_icall);
  FUN_180395e50(param_1,0x598,FUN_180071250);
  FUN_180395e50(param_1,0x599,FUN_180524230);
  FUN_180395e50(param_1,0x59a,&LAB_1805251f0);
  FUN_180395e50(param_1,0x59b,stub_return_false);
  FUN_180395e50(param_1,0x59c,FUN_180524b50);
  FUN_180395e50(param_1,0x59d,FUN_180524690);
  FUN_180395e50(param_1,0x59e,FUN_1805244c0);
  FUN_180395e50(param_1,0x59f,FUN_180524610);
  FUN_180395e50(param_1,0x5a0,&LAB_180525de0);
  FUN_180395e50(param_1,0x5a1,FUN_180071250);
  FUN_180395e50(param_1,0x5a2,FUN_1805256f0);
  FUN_180395e50(param_1,0x5a3,&LAB_180525d20);
  FUN_180395e50(param_1,0x5a4,&LAB_180525290);
  FUN_180395e50(param_1,0x5a5,&LAB_180526d90);
  FUN_180395e50(param_1,0x5a6,FUN_180071250);
  FUN_180395e50(param_1,0x5a7,FUN_180524450);
  FUN_180395e50(param_1,0x5a8,report_memory_allocation);
  FUN_180395e50(param_1,0x5a9,&LAB_1805256e0);
  FUN_180395e50(param_1,0x5aa,FUN_180525d40);
  FUN_180395e50(param_1,0x5ab,mono_util_get_platform_module_paths);
  FUN_180395e50(param_1,0x5ac,FUN_1805277e0);
  FUN_180395e50(param_1,0x5ad,&LAB_180525210);
  FUN_180395e50(param_1,0x5ae,&LAB_180526d00);
  FUN_180395e50(param_1,0x5af,FUN_1805248f0);
  FUN_180395e50(param_1,0x5b0,&LAB_180526ba0);
  FUN_180395e50(param_1,0x5b1,log_game_locale);
  FUN_180395e50(param_1,0x5b2,FUN_1805276a0);
  FUN_180395e50(param_1,0x5b3,visual_tests_tests_path);
  FUN_180395e50(param_1,0x5b4,visual_tests_valid_visuals);
  FUN_180395e50(param_1,0x5b5,FUN_180527200);
  FUN_180395e50(param_1,0x5b6,&LAB_180523c60);
  FUN_180395e50(param_1,0x5b7,&LAB_180525830);
  FUN_180395e50(param_1,0x5b8,stub_return_false);
  FUN_180395e50(param_1,0x5b9,stub_return_false);
  FUN_180395e50(param_1,0x5ba,&LAB_180527950);
  FUN_180395e50(param_1,0x5bb,&LAB_180525b10);
  FUN_180395e50(param_1,0x5bc,&LAB_180525cf0);
  FUN_180395e50(param_1,0x5bd,FUN_180525c50);
  FUN_180395e50(param_1,0x5be,FUN_1805273d0);
  FUN_180395e50(param_1,0x5bf,FUN_1805274d0);
  FUN_180395e50(param_1,0x5c0,FUN_180527450);
  FUN_180395e50(param_1,0x5c1,FUN_180527550);
  FUN_180395e50(param_1,0x5c2,&LAB_180525270);
  FUN_180395e50(param_1,0x5c3,&LAB_180525260);
  FUN_180395e50(param_1,0x5c4,FUN_180526990);
  FUN_180395e50(param_1,0x5c5,_guard_check_icall);
  FUN_180395e50(param_1,0x5c6,&LAB_180523c70);
  FUN_180395e50(param_1,0x5c7,&LAB_180526a40);
  FUN_180395e50(param_1,0x5c8,FUN_180524390);
  FUN_180395e50(param_1,0x5c9,FUN_1805267d0);
  FUN_180395e50(param_1,0x5ca,&LAB_1805251d0);
  FUN_180395e50(param_1,0x5cb,FUN_180526d10);
  FUN_180395e50(param_1,0x5cc,FUN_1805275d0);
  FUN_180395e50(param_1,0x5cd,FUN_180526060);
  FUN_180395e50(param_1,0x5ce,_guard_check_icall);
  FUN_180395e50(param_1,0x5cf,_guard_check_icall);
  FUN_180395e50(param_1,0x5d0,apply_option_default_value);
  FUN_180395e50(param_1,0x5d1,&LAB_180526a90);
  FUN_180395e50(param_1,0x5d2,FUN_180523c00);
  FUN_180395e50(param_1,0x5d3,&LAB_180523c40);
  FUN_180395e50(param_1,0x5d4,&LAB_1805250f0);
  FUN_180395e50(param_1,0x5d5,&LAB_180524c00);
  FUN_180395e50(param_1,0x5d6,&LAB_180524c10);
  FUN_180395e50(param_1,0x5d7,&LAB_1805267c0);
  FUN_180395e50(param_1,0x5d8,&LAB_1805267b0);
  FUN_180395e50(param_1,0x5d9,&LAB_180524c20);
  FUN_180395e50(param_1,0x5da,&LAB_1805240d0);
  FUN_180395e50(param_1,0x5db,FUN_1805242a0);
  FUN_180395e50(param_1,0x5dc,&LAB_180523bd0);
  FUN_180395e50(param_1,0x5dd,_guard_check_icall);
  FUN_180395e50(param_1,0x5de,FUN_180526bb0);
  FUN_180395e50(param_1,0x5df,_guard_check_icall);
  FUN_180395e50(param_1,0x5e0,&LAB_180525c30);
  FUN_180395e50(param_1,0x5e1,&LAB_180523c80);
  FUN_180395e50(param_1,0x5e2,&LAB_1805250e0);
  FUN_180395e50(param_1,0x5e3,&LAB_1805240c0);
  FUN_180395e50(param_1,0x5e4,&LAB_180524f80);
  FUN_180395e50(param_1,0x5e5,_guard_check_icall);
  FUN_180395e50(param_1,0x5e6,&LAB_180526a70);
  FUN_180395e50(param_1,0x5e7,&LAB_1805250e0);
  FUN_180395e50(param_1,0x5e8,&LAB_1805271e0);
  FUN_180395e50(param_1,0x5e9,FUN_180527260);
  FUN_180395e50(param_1,0x5ea,FUN_1805263e0);
  FUN_180395e50(param_1,0x5eb,&LAB_180527230);
  FUN_180395e50(param_1,0x5ec,FUN_180525ad0);
  FUN_180395e50(param_1,0x5ed,FUN_180525b30);
  FUN_180395e50(param_1,0x5ee,FUN_180525bd0);
  FUN_180395e50(param_1,0x5ef,FUN_180523f10);
  FUN_180395e50(param_1,0x5f0,&LAB_180524f60);
  FUN_180395e50(param_1,0x5f1,FUN_180527ae0);
  FUN_180395e50(param_1,0x5f2,&LAB_180527fe0);
  FUN_180395e50(param_1,0x5f3,FUN_180527f80);
  FUN_180395e50(param_1,0x5f4,FUN_180527c90);
  FUN_180395e50(param_1,0x5f5,FUN_180527ef0);
  FUN_180395e50(param_1,0x5f6,&LAB_180528160);
  FUN_180395e50(param_1,0x5f7,&LAB_180528120);
  FUN_180395e50(param_1,0x5f8,&LAB_180528110);
  FUN_180395e50(param_1,0x5f9,FUN_1805280b0);
  FUN_180395e50(param_1,0x5fa,&LAB_180528130);
  FUN_180395e50(param_1,0x5fb,FUN_180528180);
  FUN_180395e50(param_1,0x5fc,FUN_180528200);
  FUN_180395e50(param_1,0x5fd,&LAB_180528280);
  FUN_180395e50(param_1,0x5fe,&LAB_180528040);
  FUN_180395e50(param_1,0x5ff,&LAB_180528150);
  FUN_180395e50(param_1,0x600,&LAB_180528080);
  FUN_180395e50(param_1,0x601,&LAB_180528090);
  FUN_180395e50(param_1,0x602,&LAB_1805280a0);
  FUN_180395e50(param_1,0x603,&LAB_180528170);
  FUN_180395e50(param_1,0x604,&LAB_180527ff0);
  return;
}



