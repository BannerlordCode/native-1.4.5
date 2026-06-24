/* Module 90: address range 0x1807c31b0 .. 0x1807d1b40 */
/* 88 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1807c31b0 @ 0x1807c31b0 */

undefined8 *
FUN_1807c31b0(undefined8 *param_1,undefined2 param_2,undefined2 *param_3,undefined8 param_4,
             float *param_5,undefined8 param_6,float *param_7,int param_8)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  PxAllocatorCallback *pPVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined8 *puVar12;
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
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_b8 [16];
  undefined1 local_a8 [160];
  
  puVar8 = (undefined4 *)0x0;
  uVar1 = *param_3;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)((longlong)param_1 + 10) = uVar1;
  *param_1 = &PTR_LAB_180a312c8;
  param_1[3] = &PTR_LAB_180a31488;
  param_1[4] = 0;
  param_1[0xc] = 0;
  param_1[2] = 0;
  if (param_8 != 0) {
    pPVar7 = physx::shdfnd::getAllocator();
    puVar8 = (undefined4 *)
             (**(code **)(*(longlong *)pPVar7 + 8))
                       (pPVar7,param_8,"NonTrackedAlloc",
                        "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\physxextensions\\src\\ExtJoint.h"
                        ,0x1c7);
  }
  fVar21 = DAT_180b26e1c;
  fVar13 = param_5[1];
  fVar15 = *param_5;
  fVar18 = param_5[2];
  fVar14 = param_5[3];
  fVar17 = param_5[4];
  fVar19 = param_5[6];
  fVar16 = DAT_180b26e1c /
           SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar18 * fVar18 + fVar14 * fVar14);
  fVar20 = param_5[5];
  *(float *)(param_1 + 5) = fVar15 * fVar16;
  *(float *)((longlong)param_1 + 0x2c) = fVar13 * fVar16;
  *(float *)(param_1 + 6) = fVar18 * fVar16;
  *(float *)((longlong)param_1 + 0x34) = fVar14 * fVar16;
  *(float *)(param_1 + 7) = fVar17;
  *(float *)(param_1 + 8) = fVar19;
  *(float *)((longlong)param_1 + 0x3c) = fVar20;
  fVar13 = param_7[1];
  fVar15 = *param_7;
  fVar18 = param_7[2];
  fVar14 = param_7[3];
  fVar17 = param_7[5];
  fVar19 = param_7[6];
  fVar21 = fVar21 / SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar18 * fVar18 + fVar14 * fVar14);
  fVar20 = param_7[4];
  *(float *)((longlong)param_1 + 0x44) = fVar15 * fVar21;
  *(float *)(param_1 + 9) = fVar13 * fVar21;
  *(float *)((longlong)param_1 + 0x4c) = fVar18 * fVar21;
  *(float *)(param_1 + 10) = fVar14 * fVar21;
  *(float *)((longlong)param_1 + 0x54) = fVar20;
  *(float *)(param_1 + 0xb) = fVar17;
  *(float *)((longlong)param_1 + 0x5c) = fVar19;
  pfVar9 = (float *)FUN_1807c4d30(param_1,local_a8,param_4);
  uVar6 = DAT_180b28980;
  fVar13 = *pfVar9;
  fVar15 = pfVar9[1];
  local_c8 = (float)((uint)fVar13 ^ DAT_180b28980);
  local_c4 = (float)((uint)fVar15 ^ DAT_180b28980);
  local_bc = pfVar9[3];
  fVar18 = pfVar9[2];
  local_c0 = (float)((uint)fVar18 ^ DAT_180b28980);
  fVar20 = (param_5[4] - pfVar9[4]) + (param_5[4] - pfVar9[4]);
  fVar19 = (param_5[5] - pfVar9[5]) + (param_5[5] - pfVar9[5]);
  fVar22 = (param_5[6] - pfVar9[6]) + (param_5[6] - pfVar9[6]);
  fVar17 = local_bc * local_bc - DAT_180b26c6c;
  fVar14 = fVar15 * fVar19 + fVar20 * fVar13 + fVar18 * fVar22;
  fVar16 = (fVar18 * fVar19 - fVar15 * fVar22) * local_bc;
  fVar21 = (fVar13 * fVar22 - fVar18 * fVar20) * local_bc;
  fVar23 = (fVar15 * fVar20 - fVar13 * fVar19) * local_bc;
  puVar10 = (undefined4 *)quat_multiply(&local_c8,local_b8,param_5);
  uVar2 = puVar10[1];
  uVar3 = puVar10[2];
  uVar4 = puVar10[3];
  puVar8[4] = *puVar10;
  puVar8[5] = uVar2;
  puVar8[6] = uVar3;
  puVar8[7] = uVar4;
  puVar8[8] = fVar16 + fVar17 * fVar20 + fVar13 * fVar14;
  puVar8[9] = fVar21 + fVar17 * fVar19 + fVar15 * fVar14;
  puVar8[10] = fVar23 + fVar17 * fVar22 + fVar18 * fVar14;
  puVar11 = (uint *)FUN_1807c4d30(param_1,local_a8,param_6);
  local_c8 = (float)(*puVar11 ^ uVar6);
  local_c4 = (float)(puVar11[1] ^ uVar6);
  local_bc = (float)puVar11[3];
  local_c0 = (float)(puVar11[2] ^ uVar6);
  fVar17 = (param_7[4] - (float)puVar11[4]) + (param_7[4] - (float)puVar11[4]);
  fVar14 = (param_7[5] - (float)puVar11[5]) + (param_7[5] - (float)puVar11[5]);
  fVar21 = (param_7[6] - (float)puVar11[6]) + (param_7[6] - (float)puVar11[6]);
  fVar18 = local_bc * local_bc - DAT_180b26c6c;
  fVar15 = local_c4 * fVar14 + local_c8 * fVar17 + local_c0 * fVar21;
  fVar13 = local_c8 * fVar15;
  fVar20 = (local_c4 * fVar21 - local_c0 * fVar14) * local_bc;
  fVar16 = local_c0 * fVar15;
  fVar15 = local_c4 * fVar15;
  fVar19 = (local_c0 * fVar17 - local_c8 * fVar21) * local_bc;
  fVar22 = (local_c8 * fVar14 - local_c4 * fVar17) * local_bc;
  puVar12 = (undefined8 *)quat_multiply(&local_c8,local_b8,param_7);
  uVar5 = puVar12[1];
  *(undefined8 *)(puVar8 + 0xb) = *puVar12;
  *(undefined8 *)(puVar8 + 0xd) = uVar5;
  puVar8[0xf] = fVar20 + fVar18 * fVar17 + fVar13;
  puVar8[0x10] = fVar19 + fVar18 * fVar14 + fVar15;
  puVar8[0x11] = fVar22 + fVar18 * fVar21 + fVar16;
  *puVar8 = 0x3f800000;
  puVar8[1] = 0x3f800000;
  puVar8[2] = 0x3f800000;
  puVar8[3] = 0x3f800000;
  param_1[0xd] = puVar8;
  return param_1;
}




/* FUN_1807c36e0 @ 0x1807c36e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1807c36e0(undefined8 *param_1,float *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 local_res8 [4];
  float local_28;
  
  local_res8[0] = 3;
  FUN_1807c31b0(param_1,0x105,local_res8,param_3,param_4,param_5,param_6,0x1e0,"D6JointData");
  uVar12 = DAT_180b276c8;
  uVar11 = DAT_180b26f54;
  uVar7 = _UNK_180a317ac;
  uVar6 = _UNK_180a317a8;
  uVar5 = _UNK_180a317a4;
  uVar4 = _DAT_180a317a0;
  fVar3 = DAT_180a31770;
  lVar2 = param_1[0xd];
  *param_1 = &PTR_LAB_180a314d8;
  param_1[3] = &PTR_LAB_180a316a0;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  *(undefined8 *)(lVar2 + 0x58) = 0;
  *(undefined8 *)(lVar2 + 0x60) = 0;
  uVar9 = DAT_180b26a2c;
  *(undefined8 *)(lVar2 + 0xd4) = 0x3f00000000000000;
  *(undefined8 *)(lVar2 + 0xdc) = 0;
  uVar10 = DAT_180b26a2c;
  *(ulonglong *)(lVar2 + 0xe4) = CONCAT44(uVar11,uVar9);
  *(undefined4 *)(lVar2 + 0xec) = uVar12;
  fVar8 = DAT_180b26924;
  *(undefined8 *)(lVar2 + 0xf0) = 0x3f00000000000000;
  *(undefined8 *)(lVar2 + 0xf8) = 0;
  *(ulonglong *)(lVar2 + 0x100) = CONCAT44(uVar11,uVar10);
  *(undefined4 *)(lVar2 + 0x108) = 0x3fc90fdb;
  *(undefined8 *)(lVar2 + 0x10c) = 0x3f00000000000000;
  *(undefined8 *)(lVar2 + 0x114) = 0;
  *(ulonglong *)(lVar2 + 0x11c) = (ulonglong)uVar4 << 0x20;
  *(ulonglong *)(lVar2 + 0x124) = CONCAT44(uVar6,uVar5);
  *(undefined4 *)(lVar2 + 300) = uVar7;
  uVar5 = DAT_180b27598;
  fVar1 = *param_2;
  *(undefined8 *)(lVar2 + 0x68) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  *(ulonglong *)(lVar2 + 0x78) = CONCAT44(uVar5,fVar1 * fVar8);
  *(float *)(lVar2 + 0x1d0) = *param_2 * DAT_180b267e8;
  fVar1 = *param_2;
  local_28 = fVar1 * fVar8;
  if (fVar3 <= local_28) {
    local_28 = 1.111589e+38;
  }
  *(undefined4 *)(lVar2 + 0x80) = 0;
  *(float *)(lVar2 + 0x84) = fVar1 + fVar1;
  *(undefined4 *)(lVar2 + 0x88) = 0;
  *(undefined4 *)(lVar2 + 0x8c) = 0;
  *(ulonglong *)(lVar2 + 0x90) = CONCAT44(0x7eaaaaaa,local_28);
  *(undefined4 *)(lVar2 + 0x98) = 0xfeaaaaaa;
  fVar1 = *param_2;
  local_28 = fVar1 * fVar8;
  if (fVar3 <= local_28) {
    local_28 = 1.111589e+38;
  }
  *(undefined4 *)(lVar2 + 0x9c) = 0;
  *(float *)(lVar2 + 0xa0) = fVar1 + fVar1;
  *(undefined4 *)(lVar2 + 0xa4) = 0;
  *(undefined4 *)(lVar2 + 0xa8) = 0;
  *(ulonglong *)(lVar2 + 0xac) = CONCAT44(0x7eaaaaaa,local_28);
  *(undefined4 *)(lVar2 + 0xb4) = 0xfeaaaaaa;
  fVar1 = *param_2;
  local_28 = fVar1 * fVar8;
  if (fVar3 <= local_28) {
    local_28 = 1.111589e+38;
  }
  *(undefined4 *)(lVar2 + 0xb8) = 0;
  *(float *)(lVar2 + 0xbc) = fVar1 + fVar1;
  *(undefined4 *)(lVar2 + 0xc0) = 0;
  *(undefined4 *)(lVar2 + 0xc4) = 0;
  *(ulonglong *)(lVar2 + 200) = CONCAT44(0x7eaaaaaa,local_28);
  *(undefined4 *)(lVar2 + 0xd0) = 0xfeaaaaaa;
  *(undefined8 *)(lVar2 + 0x130) = 0;
  *(undefined8 *)(lVar2 + 0x138) = 0x7f7fffff;
  *(undefined8 *)(lVar2 + 0x140) = 0;
  *(undefined8 *)(lVar2 + 0x148) = 0x7f7fffff;
  *(undefined8 *)(lVar2 + 0x150) = 0;
  *(undefined8 *)(lVar2 + 0x158) = 0x7f7fffff;
  *(undefined8 *)(lVar2 + 0x160) = 0;
  *(undefined8 *)(lVar2 + 0x168) = 0x7f7fffff;
  *(undefined8 *)(lVar2 + 0x170) = 0;
  *(undefined8 *)(lVar2 + 0x178) = 0x7f7fffff;
  *(undefined8 *)(lVar2 + 0x180) = 0;
  *(undefined8 *)(lVar2 + 0x188) = 0x7f7fffff;
  *(undefined8 *)(lVar2 + 400) = 0;
  *(undefined4 *)(lVar2 + 0x198) = 0;
  *(undefined8 *)(lVar2 + 0x19c) = 0x3f800000;
  *(undefined8 *)(lVar2 + 0x1a4) = 0;
  *(undefined8 *)(lVar2 + 0x1ac) = 0;
  *(undefined8 *)(lVar2 + 0x1b4) = 0;
  *(undefined8 *)(lVar2 + 0x1bc) = 0;
  *(undefined4 *)(lVar2 + 0x1d4) = 0x501502f9;
  *(undefined8 *)(lVar2 + 0x1d8) = 0x40490fdb;
  return param_1;
}




/* FUN_1807c3a80 @ 0x1807c3a80 */

void FUN_1807c3a80(undefined8 *param_1)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_LAB_180a312c8;
  param_1[3] = &PTR_LAB_180a31488;
  if ((*(byte *)((longlong)param_1 + 10) & 1) != 0) {
    lVar1 = param_1[0xd];
    if (lVar1 != 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
    }
    param_1[0xd] = 0;
  }
  param_1[3] = &PTR__purecall_180a2f0b8;
  *param_1 = &PTR__purecall_180a31298;
  return;
}




/* FUN_1807c3b10 @ 0x1807c3b10 */

longlong FUN_1807c3b10(longlong param_1,ulonglong param_2)

{
  PxAllocatorCallback *pPVar1;
  
  FUN_1807c3a80();
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      if (param_1 != 0) {
        pPVar1 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
        return param_1;
      }
    }
    else {
      _guard_check_icall(param_1,0x70);
    }
  }
  return param_1;
}




/* FUN_1807c3b80 @ 0x1807c3b80 */

longlong FUN_1807c3b80(longlong param_1,ulonglong param_2)

{
  PxAllocatorCallback *pPVar1;
  
  FUN_1807c3a80();
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      if (param_1 != 0) {
        pPVar1 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
        return param_1;
      }
    }
    else {
      _guard_check_icall(param_1,0x78);
    }
  }
  return param_1;
}




/* FUN_1807c3bf0 @ 0x1807c3bf0 */

undefined8 * FUN_1807c3bf0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR__purecall_180a31298;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807c3c20 @ 0x1807c3c20 */

longlong *
FUN_1807c3c20(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  char cVar1;
  PxAllocatorCallback *pPVar2;
  longlong *plVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 in_stack_ffffffffffffffe8;
  undefined4 uVar7;
  undefined8 in_stack_fffffffffffffff0;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffff0 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffe8 >> 0x20);
  pPVar2 = physx::shdfnd::getAllocator();
  plVar3 = (longlong *)PxGetFoundation();
  cVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
  if (cVar1 == '\0') {
    pcVar4 = "<allocation names disabled>";
  }
  else {
    pcVar4 = (char *)__std_type_info_name(0x180d07068,&DAT_180d8dc60);
  }
  lVar5 = (**(code **)(*(longlong *)pPVar2 + 8))
                    (pPVar2,0x78,pcVar4,
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtD6Joint.cpp"
                     ,CONCAT44(uVar7,0x31));
  if (lVar5 == 0) {
    plVar3 = (longlong *)0x0;
  }
  else {
    uVar6 = (**(code **)(*param_1 + 0x20))(param_1);
    plVar3 = (longlong *)FUN_1807c36e0(lVar5,uVar6,param_2,param_3,param_4,param_5);
    uVar8 = (undefined4)((ulonglong)param_5 >> 0x20);
  }
  lVar5 = (**(code **)(*param_1 + 0xd0))
                    (param_1,param_2,param_4,plVar3 + 3,&PTR_FUN_180cea790,CONCAT44(uVar8,0x1e0));
  plVar3[0xc] = lVar5;
  if (lVar5 == 0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,1);
    plVar3 = (longlong *)0x0;
  }
  return plVar3;
}




/* FUN_1807c3d40 @ 0x1807c3d40 */

void FUN_1807c3d40(undefined8 param_1,longlong param_2,float *param_3)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar2 = *(ushort *)(param_2 + 0x4c);
  if ((0.0 < param_3[3]) || (0.0 < param_3[2])) {
    uVar3 = uVar2 | 0x11;
    *(float *)(param_2 + 0x40) = param_3[2];
    *(float *)(param_2 + 0x44) = param_3[3];
    *(undefined4 *)(param_2 + 0x2c) = 0;
  }
  else {
    *(undefined2 *)(param_2 + 0x4e) = 0x801;
    *(float *)(param_2 + 0x40) = *param_3;
    *(float *)(param_2 + 0x44) = param_3[1];
    uVar3 = uVar2 | 0x18;
    if (*(float *)(param_2 + 0xc) <= 0.0) {
      uVar3 = uVar2 | 0x10;
    }
    fVar1 = *param_3;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    if (0.0 < fVar1) {
      *(ushort *)(param_2 + 0x4c) = uVar3 | 4;
      return;
    }
  }
  *(ushort *)(param_2 + 0x4c) = uVar3;
  return;
}




/* FUN_1807c3dc0 @ 0x1807c3dc0 */

void FUN_1807c3dc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,float *param_4,
                  float *param_5,undefined4 *param_6,char param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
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
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined1 local_88 [128];
  
  FUN_1807c4290(param_4,param_5,param_1,param_2,param_3);
  uVar4 = DAT_180b28980;
  if (param_7 != '\0') {
    if (param_5[1] * param_4[1] + *param_5 * *param_4 + param_5[2] * param_4[2] +
        param_5[3] * param_4[3] < 0.0) {
      fVar10 = (float)((uint)param_5[1] ^ DAT_180b28980);
      *param_5 = (float)((uint)*param_5 ^ DAT_180b28980);
      param_5[1] = fVar10;
      param_5[2] = (float)((uint)param_5[2] ^ uVar4);
      param_5[3] = (float)((uint)param_5[3] ^ uVar4);
    }
  }
  local_8c = param_4[3];
  local_90 = (float)((uint)param_4[2] ^ uVar4);
  local_98 = (float)((uint)*param_4 ^ uVar4);
  local_94 = (float)((uint)param_4[1] ^ uVar4);
  fVar11 = (param_5[4] - param_4[4]) + (param_5[4] - param_4[4]);
  fVar9 = (param_5[5] - param_4[5]) + (param_5[5] - param_4[5]);
  fVar14 = (param_5[6] - param_4[6]) + (param_5[6] - param_4[6]);
  fVar8 = local_8c * local_8c - DAT_180b26c6c;
  fVar7 = local_94 * fVar9 + local_98 * fVar11 + local_90 * fVar14;
  fVar10 = fVar7 * local_98;
  fVar13 = (local_94 * fVar14 - local_90 * fVar9) * local_8c;
  fVar6 = fVar7 * local_94;
  fVar7 = fVar7 * local_90;
  fVar12 = (local_90 * fVar11 - local_98 * fVar14) * local_8c;
  fVar15 = (local_98 * fVar9 - local_94 * fVar11) * local_8c;
  puVar5 = (undefined4 *)quat_multiply(&local_98,local_88,param_5);
  uVar1 = puVar5[2];
  uVar2 = puVar5[3];
  uVar3 = *puVar5;
  param_6[1] = puVar5[1];
  param_6[2] = uVar1;
  param_6[3] = uVar2;
  *param_6 = uVar3;
  param_6[4] = fVar13 + fVar8 * fVar11 + fVar10;
  param_6[5] = fVar12 + fVar8 * fVar9 + fVar6;
  param_6[6] = fVar15 + fVar8 * fVar14 + fVar7;
  return;
}




/* FUN_1807c4030 @ 0x1807c4030 */

void FUN_1807c4030(float *param_1,float *param_2,float *param_3)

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
  
  fVar6 = DAT_180b26c6c;
  fVar1 = param_3[3];
  fVar2 = param_2[3];
  fVar3 = param_2[1];
  fVar7 = *param_2;
  fVar17 = param_3[1];
  fVar4 = param_3[2];
  fVar8 = *param_3;
  fVar5 = param_2[2];
  fVar14 = fVar8 * fVar2 + fVar7 * fVar1;
  fVar16 = fVar17 * fVar2 + fVar3 * fVar1;
  fVar11 = fVar4 * fVar2 + fVar5 * fVar1;
  fVar13 = fVar17 * fVar3 + fVar8 * fVar7 + fVar4 * fVar5;
  fVar10 = fVar8 * fVar3 + fVar17 * fVar7;
  fVar12 = fVar1 * fVar2 - fVar13;
  fVar15 = fVar8 * fVar5 + fVar4 * fVar7;
  fVar9 = ((fVar7 + fVar7) * fVar8 + fVar12) * DAT_180b26c6c;
  param_1[1] = (fVar10 + fVar11) * DAT_180b26c6c;
  *param_1 = fVar9;
  param_1[2] = (fVar15 - fVar16) * fVar6;
  fVar8 = fVar3 * fVar4 + fVar17 * fVar5;
  fVar7 = ((fVar3 + fVar3) * fVar17 + fVar12) * fVar6;
  param_1[3] = (fVar10 - fVar11) * fVar6;
  param_1[4] = fVar7;
  param_1[5] = (fVar14 + fVar8) * fVar6;
  fVar17 = ((fVar5 + fVar5) * fVar4 + fVar12) * fVar6;
  param_1[6] = (fVar16 + fVar15) * fVar6;
  param_1[7] = (fVar8 - fVar14) * fVar6;
  param_1[8] = fVar17;
  fVar3 = DAT_180b267dc;
  if (fVar13 + fVar1 * fVar2 == 0.0) {
    *param_1 = fVar9 + DAT_180b267dc;
    param_1[4] = fVar7 + fVar3;
    param_1[8] = fVar17 + fVar3;
  }
  return;
}




/* FUN_1807c4290 @ 0x1807c4290 */

void FUN_1807c4290(undefined4 *param_1,undefined8 *param_2,longlong param_3,float *param_4,
                  float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 local_88 [128];
  
  fVar1 = param_4[3];
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar15 = *(float *)(param_3 + 0x24) + *(float *)(param_3 + 0x24);
  fVar17 = *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x28);
  fVar4 = *param_4;
  fVar16 = fVar1 * fVar1 - DAT_180b26c6c;
  fVar18 = *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x20);
  fVar14 = fVar4 * fVar18 + fVar2 * fVar15 + fVar3 * fVar17;
  fVar5 = param_4[4];
  fVar6 = param_4[6];
  fVar7 = param_4[5];
  puVar12 = (undefined4 *)quat_multiply(param_4,local_88);
  uVar8 = puVar12[2];
  uVar9 = puVar12[3];
  uVar10 = *puVar12;
  param_1[1] = puVar12[1];
  param_1[2] = uVar8;
  param_1[3] = uVar9;
  *param_1 = uVar10;
  param_1[4] = (fVar2 * fVar17 - fVar3 * fVar15) * fVar1 + fVar16 * fVar18 + fVar4 * fVar14 + fVar5;
  param_1[5] = (fVar3 * fVar18 - fVar4 * fVar17) * fVar1 + fVar16 * fVar15 + fVar2 * fVar14 + fVar7;
  param_1[6] = (fVar4 * fVar15 - fVar2 * fVar18) * fVar1 + fVar16 * fVar17 + fVar3 * fVar14 + fVar6;
  fVar18 = *(float *)(param_3 + 0x3c) + *(float *)(param_3 + 0x3c);
  fVar15 = *(float *)(param_3 + 0x40) + *(float *)(param_3 + 0x40);
  fVar1 = param_5[3];
  fVar17 = *(float *)(param_3 + 0x44) + *(float *)(param_3 + 0x44);
  fVar2 = param_5[1];
  fVar3 = *param_5;
  fVar4 = param_5[2];
  fVar16 = fVar1 * fVar1 - DAT_180b26c6c;
  fVar14 = fVar3 * fVar18 + fVar2 * fVar15 + fVar4 * fVar17;
  fVar5 = param_5[4];
  fVar6 = param_5[6];
  fVar7 = param_5[5];
  puVar13 = (undefined8 *)quat_multiply(param_5,local_88);
  uVar11 = puVar13[1];
  *param_2 = *puVar13;
  param_2[1] = uVar11;
  *(float *)(param_2 + 2) =
       (fVar2 * fVar17 - fVar4 * fVar15) * fVar1 + fVar16 * fVar18 + fVar3 * fVar14 + fVar5;
  *(float *)((longlong)param_2 + 0x14) =
       (fVar4 * fVar18 - fVar3 * fVar17) * fVar1 + fVar16 * fVar15 + fVar2 * fVar14 + fVar7;
  *(float *)(param_2 + 3) =
       (fVar3 * fVar15 - fVar2 * fVar18) * fVar1 + fVar16 * fVar17 + fVar4 * fVar14 + fVar6;
  return;
}




/* FUN_1807c4580 @ 0x1807c4580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807c4580(longlong *param_1,float *param_2,float param_3,float param_4,float param_5,
                  float param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined8 local_b8;
  float local_b0;
  
  uVar3 = 0;
  local_b8 = 0;
  local_b0 = 0.0;
  do {
    fVar6 = (float)uVar3 * _DAT_180b26a88;
    fVar7 = DAT_180b26e1c - fVar6;
    uVar4 = FUN_1809dd4e0(fVar7 * param_5 + fVar6 * param_6);
    uVar5 = FUN_1809dd4e0(fVar7 * param_3 + fVar6 * param_4);
    fVar10 = (float)((ulonglong)uVar5 >> 0x20);
    fVar6 = param_2[3];
    fVar11 = (float)((uint)uVar5 ^ DAT_180b28980);
    fVar7 = param_2[1];
    fVar11 = fVar11 + fVar11;
    fVar1 = *param_2;
    fVar2 = param_2[2];
    fVar12 = (float)uVar4 * fVar10;
    fVar10 = (float)((ulonglong)uVar4 >> 0x20) * fVar10;
    fVar12 = fVar12 + fVar12;
    fVar10 = fVar10 + fVar10;
    fVar9 = fVar6 * fVar6 - DAT_180b26c6c;
    fVar8 = fVar10 * fVar1 + fVar12 * fVar7 + fVar11 * fVar2;
    local_c8 = (fVar11 * fVar7 - fVar12 * fVar2) * fVar6 + fVar9 * fVar10 + fVar8 * fVar1 +
               param_2[4];
    local_c4 = (fVar10 * fVar2 - fVar11 * fVar1) * fVar6 + fVar9 * fVar12 + fVar8 * fVar7 +
               param_2[5];
    local_c0 = (fVar12 * fVar1 - fVar10 * fVar7) * fVar6 + fVar9 * fVar11 + fVar8 * fVar2 +
               param_2[6];
    (**(code **)(*param_1 + 0x30))(param_1,param_2 + 4,&local_c8,param_7);
    if (uVar3 != 0) {
      (**(code **)(*param_1 + 0x30))(param_1,&local_b8,&local_c8,param_7);
    }
    uVar3 = uVar3 + 1;
    local_b0 = local_c0;
    local_b8 = CONCAT44(local_c4,local_c8);
  } while (uVar3 < 8);
  return;
}




/* FUN_1807c4830 @ 0x1807c4830 */

void FUN_1807c4830(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
                  char param_5,char param_6)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  if (param_5 == '\0') {
    bVar2 = false;
  }
  else {
    fVar4 = atan2f(*(float *)(param_4 + 4),*(float *)(param_4 + 0xc) + DAT_180b26e1c);
    fVar5 = *(float *)(param_2 + 0x11c);
    if ((0.0 < *(float *)(param_2 + 0x118)) || (0.0 < *(float *)(param_2 + 0x114))) {
      fVar5 = 0.0;
    }
    bVar2 = *(float *)(param_2 + 0x124) - fVar5 < fVar4 * DAT_180b2716c ||
            fVar4 * DAT_180b2716c < fVar5 + *(float *)(param_2 + 0x120);
  }
  if (param_6 == '\0') {
    bVar1 = false;
  }
  else {
    fVar4 = atan2f(*(float *)(param_4 + 8),*(float *)(param_4 + 0xc) + DAT_180b26e1c);
    fVar5 = *(float *)(param_2 + 0x11c);
    if ((0.0 < *(float *)(param_2 + 0x118)) || (0.0 < *(float *)(param_2 + 0x114))) {
      fVar5 = 0.0;
    }
    bVar1 = *(float *)(param_2 + 300) - fVar5 < fVar4 * DAT_180b2716c ||
            fVar4 * DAT_180b2716c < fVar5 + *(float *)(param_2 + 0x128);
  }
  if ((bVar2) || (uVar3 = 0xff808080, bVar1)) {
    uVar3 = 0xffff0000;
  }
  FUN_1807c4580(param_1,param_3,*(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_2 + 0x120),
                *(undefined4 *)(param_2 + 0x128),*(undefined4 *)(param_2 + 300),uVar3);
  FUN_1807c4580(param_1,param_3,*(undefined4 *)(param_2 + 0x124),*(undefined4 *)(param_2 + 0x124),
                *(undefined4 *)(param_2 + 0x128),*(undefined4 *)(param_2 + 300),uVar3);
  FUN_1807c4580(param_1,param_3,*(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_2 + 0x124),
                *(undefined4 *)(param_2 + 0x128),*(undefined4 *)(param_2 + 0x128),uVar3);
  FUN_1807c4580(param_1,param_3,*(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_2 + 0x124),
                *(undefined4 *)(param_2 + 300),*(undefined4 *)(param_2 + 300),uVar3);
  return;
}




/* FUN_1807c4a60 @ 0x1807c4a60 */

undefined8 * FUN_1807c4a60(undefined8 *param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  uint uVar2;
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
  
  fVar13 = *(float *)(param_2 + 4);
  fVar1 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_3 + 8);
  if (fVar6 < fVar4) {
    if ((float)((uint)fVar13 & DAT_180b28950) < DAT_180b267e8) {
      if (fVar1 <= 0.0) {
        fVar4 = (float)((uint)fVar4 ^ DAT_180b28980);
      }
      *(float *)(param_1 + 1) = fVar4;
      *param_1 = 0;
      return param_1;
    }
  }
  else if ((float)((uint)fVar1 & DAT_180b28950) < DAT_180b267e8) {
    if (fVar13 <= 0.0) {
      fVar6 = (float)((uint)fVar6 ^ DAT_180b28980);
    }
    *(float *)((longlong)param_1 + 4) = fVar6;
    *(undefined4 *)(param_1 + 1) = 0;
    goto LAB_1807c4c8c;
  }
  uVar2 = 0;
  fVar11 = (float)((uint)fVar13 & DAT_180b28950) * fVar6;
  fVar12 = (float)((uint)fVar1 & DAT_180b28950) * fVar4;
  fVar15 = fVar4 * fVar4;
  fVar14 = fVar6 * fVar6;
  fVar8 = fVar12 - fVar15;
  fVar3 = fVar11 - fVar14;
  if (fVar8 <= fVar3) {
    fVar8 = fVar3;
  }
  do {
    fVar9 = DAT_180b26e1c / (fVar14 + fVar8);
    fVar5 = fVar9 * fVar11;
    fVar10 = DAT_180b26e1c / (fVar15 + fVar8);
    fVar5 = fVar5 * fVar5;
    fVar3 = fVar10 * fVar12;
    fVar3 = fVar3 * fVar3;
    fVar7 = (fVar3 + fVar5) - DAT_180b26e1c;
    if (fVar7 < DAT_180b26854) {
      fVar9 = fVar13 * fVar14 * fVar9;
      fVar10 = fVar1 * fVar15 * fVar10;
      goto LAB_1807c4c4f;
    }
    uVar2 = uVar2 + 1;
    fVar8 = fVar8 + fVar7 / (fVar3 * fVar10 * DAT_180b2704c + fVar5 * fVar9 * DAT_180b2704c);
  } while (uVar2 < 0x14);
  fVar9 = fVar13 * fVar14 * fVar9;
  fVar10 = fVar1 * fVar15 * fVar10;
  fVar6 = fVar9 / fVar6;
  fVar4 = fVar10 / fVar4;
  fVar13 = DAT_180b26e1c / SQRT(fVar4 * fVar4 + fVar6 * fVar6);
  fVar9 = fVar9 * fVar13;
  fVar10 = fVar10 * fVar13;
LAB_1807c4c4f:
  *(float *)(param_1 + 1) = fVar10;
  *(float *)((longlong)param_1 + 4) = fVar9;
LAB_1807c4c8c:
  *(undefined4 *)param_1 = 0;
  return param_1;
}




/* FUN_1807c4cb0 @ 0x1807c4cb0 */

void FUN_1807c4cb0(longlong param_1,longlong *param_2)

{
  if (*(longlong *)(param_1 + 0x68) != 0) {
    (**(code **)(*param_2 + 0x18))(param_2,0x10);
    (**(code **)(*param_2 + 0x10))(param_2,*(undefined8 *)(param_1 + 0x68),0x1e0);
  }
                    /* WARNING: Could not recover jumptable at 0x0001807c4cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2,*(undefined8 *)(param_1 + 0x20));
  return;
}




/* FUN_1807c4d30 @ 0x1807c4d30 */

uint * FUN_1807c4d30(undefined8 param_1,uint *param_2,longlong *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 local_c8 [192];
  
  if (param_3 == (longlong *)0x0) {
    param_2[3] = 0x3f800000;
    param_2[4] = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
  }
  else {
    iVar7 = (**(code **)(*param_3 + 0x28))(param_3);
    if ((iVar7 != 1) && (iVar7 = (**(code **)(*param_3 + 0x28))(param_3), iVar7 != 2)) {
      pfVar8 = (float *)(**(code **)(*param_3 + 0x90))(param_3,local_c8);
      uVar6 = DAT_180b28980;
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      fVar4 = pfVar8[3];
      fVar9 = pfVar8[4];
      fVar10 = pfVar8[5];
      fVar5 = pfVar8[6];
      *param_2 = (uint)fVar1 ^ DAT_180b28980;
      fVar12 = (float)((uint)(fVar9 + fVar9) ^ uVar6);
      param_2[3] = (uint)fVar4;
      fVar13 = fVar4 * fVar4 - DAT_180b26c6c;
      fVar11 = (float)((uint)(fVar10 + fVar10) ^ uVar6);
      fVar10 = (float)((uint)(fVar5 + fVar5) ^ uVar6);
      param_2[1] = (uint)fVar2 ^ uVar6;
      param_2[2] = (uint)fVar3 ^ uVar6;
      fVar9 = fVar2 * fVar11 + fVar1 * fVar12 + fVar3 * fVar10;
      param_2[6] = (uint)((fVar13 * fVar10 - (fVar1 * fVar11 - fVar2 * fVar12) * fVar4) +
                         fVar3 * fVar9);
      param_2[4] = (uint)((fVar13 * fVar12 - (fVar2 * fVar10 - fVar3 * fVar11) * fVar4) +
                         fVar1 * fVar9);
      param_2[5] = (uint)((fVar13 * fVar11 - (fVar3 * fVar12 - fVar1 * fVar10) * fVar4) +
                         fVar2 * fVar9);
      return param_2;
    }
    (**(code **)(*param_3 + 0xd8))(param_3,param_2);
  }
  return param_2;
}




/* FUN_1807c4fd0 @ 0x1807c4fd0 */

undefined8 FUN_1807c4fd0(longlong param_1,undefined8 param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x50))();
  return param_2;
}




/* FUN_1807c5140 @ 0x1807c5140 */

bool FUN_1807c5140(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float _Y;
  float fVar2;
  float _Y_00;
  bool bVar3;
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
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  undefined1 local_b8 [4];
  float local_b4;
  float local_b0;
  
  fVar14 = DAT_180b26e1c;
  fVar1 = *param_2;
  _Y = param_2[1];
  fVar6 = fVar1 + fVar1;
  fVar2 = param_2[3];
  fVar7 = fVar2 + fVar2;
  _Y_00 = param_2[2];
  local_c8 = 0;
  fVar9 = fVar2 + DAT_180b26e1c;
  fVar4 = atan2f(_Y,fVar9);
  fVar4 = fVar4 * DAT_180b2716c;
  local_c4 = fVar4;
  local_c0 = atan2f(_Y_00,fVar9);
  local_c0 = local_c0 * DAT_180b2716c;
  fVar9 = *param_1;
  fVar5 = param_1[1];
  fVar11 = ((float)((uint)fVar4 & DAT_180b28950) + param_1[2]) / fVar9;
  fVar4 = ((float)((uint)local_c0 & DAT_180b28950) + param_1[2]) / fVar5;
  bVar3 = fVar14 < fVar4 * fVar4 + fVar11 * fVar11;
  if (bVar3) {
    local_d8 = 0;
    local_d4 = fVar9;
    local_d0 = fVar5;
    FUN_1807c4a60(local_b8,&local_c8,&local_d8);
    fVar15 = local_b4 / (fVar9 * fVar9);
    fVar16 = local_b0 / (fVar5 * fVar5);
    fVar5 = tanf(local_b4 * DAT_180b26b00);
    fVar4 = tanf(local_b0 * DAT_180b26b00);
    fVar9 = DAT_180b26e1c;
    fVar8 = fVar4 * fVar4 + fVar5 * fVar5;
    fVar13 = fVar4 * fVar16 + fVar5 * fVar15;
    fVar10 = fVar14 - fVar8;
    fVar11 = fVar14 / (fVar8 + fVar14);
    fVar12 = (fVar10 + fVar10) * fVar11 * fVar11;
    fVar11 = (DAT_180b270fc - fVar8) * fVar13 * DAT_180b2771c * fVar11 * fVar11 * fVar11;
    fVar14 = fVar10 * fVar12 - fVar14;
    fVar13 = fVar13 * fVar12 * DAT_180b276e0 + fVar10 * fVar11;
    fVar16 = (fVar16 + fVar16) * fVar12 + fVar11 * (fVar4 + fVar4);
    fVar8 = fVar5 * DAT_180b276e0 * fVar12;
    fVar10 = (fVar4 + fVar4) * fVar12;
    fVar11 = fVar15 * DAT_180b276e0 * fVar12 + fVar11 * fVar5 * DAT_180b276e0;
    fVar5 = DAT_180b26e1c / SQRT(fVar16 * fVar16 + fVar13 * fVar13 + fVar11 * fVar11);
    fVar4 = (fVar13 * fVar8 - fVar11 * fVar14) * fVar5;
    param_3[1] = fVar4;
    fVar12 = (fVar16 * fVar14 - fVar13 * fVar10) * fVar5;
    fVar5 = (fVar11 * fVar10 - fVar16 * fVar8) * fVar5;
    param_3[2] = fVar12;
    *param_3 = fVar5;
    *param_4 = ((fVar2 * fVar7 + fVar1 * fVar6) - fVar9) * (fVar12 * fVar10 - fVar4 * fVar8) +
               (fVar5 * fVar8 - fVar12 * fVar14) * (_Y * fVar6 + _Y_00 * fVar7) +
               (fVar4 * fVar14 - fVar5 * fVar10) * (_Y_00 * fVar6 - _Y * fVar7);
  }
  return bVar3;
}




/* FUN_1807c5750 @ 0x1807c5750 */

float * FUN_1807c5750(longlong param_1,float *param_2)

{
  longlong *plVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  longlong *local_res8;
  longlong *local_res10;
  undefined1 local_a8 [16];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x30))
            (*(longlong **)(param_1 + 0x60),&local_res8,&local_res10);
  FUN_1807c4d30(param_1,&local_98,local_res8);
  fVar6 = 0.0;
  if (local_res8 == (longlong *)0x0) {
LAB_1807c5809:
    fVar5 = 0.0;
    fVar3 = 0.0;
    fVar4 = 0.0;
  }
  else {
    plVar1 = (longlong *)0x0;
    if ((short)local_res8[1] == 6) {
      plVar1 = local_res8;
    }
    if (plVar1 != (longlong *)0x0) goto LAB_1807c5809;
    (**(code **)(*local_res8 + 0x130))(local_res8,local_a8);
    pfVar2 = (float *)(**(code **)(*local_res8 + 0x140))(local_res8,local_a8);
    fVar5 = *pfVar2;
    fVar3 = pfVar2[1];
    fVar4 = pfVar2[2];
  }
  if (local_res10 != (longlong *)0x0) {
    plVar1 = (longlong *)0x0;
    if ((short)local_res10[1] == 6) {
      plVar1 = local_res10;
    }
    if (plVar1 == (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x130))(local_res10,local_a8);
      pfVar2 = (float *)(**(code **)(*local_res10 + 0x140))(local_res10,local_a8);
      fVar6 = *pfVar2;
      fVar7 = pfVar2[1];
      fVar8 = pfVar2[2];
      goto LAB_1807c586b;
    }
  }
  fVar7 = 0.0;
  fVar8 = 0.0;
LAB_1807c586b:
  local_88 = (fVar6 - fVar5) - local_88;
  local_84 = (fVar7 - fVar3) - local_84;
  local_80 = (fVar8 - fVar4) - local_80;
  local_88 = local_88 + local_88;
  local_84 = local_84 + local_84;
  fVar5 = local_8c * local_8c - DAT_180b26c6c;
  local_80 = local_80 + local_80;
  fVar6 = local_94 * local_84 + local_98 * local_88 + local_90 * local_80;
  *param_2 = (fVar5 * local_88 - (local_94 * local_80 - local_90 * local_84) * local_8c) +
             local_98 * fVar6;
  param_2[1] = (fVar5 * local_84 - (local_90 * local_88 - local_98 * local_80) * local_8c) +
               local_94 * fVar6;
  param_2[2] = (fVar5 * local_80 - (local_98 * local_84 - local_94 * local_88) * local_8c) +
               local_90 * fVar6;
  return param_2;
}




/* FUN_1807c59c0 @ 0x1807c59c0 */

float * FUN_1807c59c0(longlong param_1,float *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  float *pfVar3;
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
  float local_res8;
  float local_res10;
  undefined4 local_res18;
  undefined4 uStackX_1c;
  float local_res20;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined1 local_100 [16];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x30))
            (*(longlong **)(param_1 + 0x60),&local_res18,&local_128);
  FUN_1807c4d30(param_1,&local_120,CONCAT44(uStackX_1c,local_res18));
  FUN_1807c4d30(param_1,&local_f0,CONCAT44(uStack_124,local_128));
  plVar1 = (longlong *)CONCAT44(uStackX_1c,local_res18);
  local_140 = 0.0;
  if (plVar1 == (longlong *)0x0) {
LAB_1807c5adb:
    local_134 = 0.0;
    fVar8 = 0.0;
    local_148 = 0.0;
    local_res20 = 0.0;
    local_138 = 0.0;
    local_12c = 0.0;
  }
  else {
    plVar2 = (longlong *)0x0;
    if ((short)plVar1[1] == 6) {
      plVar2 = plVar1;
    }
    if (plVar2 != (longlong *)0x0) goto LAB_1807c5adb;
    pfVar3 = (float *)(**(code **)(*plVar1 + 0x130))(plVar1,local_100);
    local_res20 = *pfVar3;
    local_138 = pfVar3[1];
    local_12c = pfVar3[2];
    pfVar3 = (float *)(**(code **)(*plVar1 + 0x140))(plVar1,local_100);
    local_134 = *pfVar3;
    fVar8 = pfVar3[2];
    local_148 = pfVar3[1];
  }
  fVar4 = 0.0;
  plVar1 = (longlong *)CONCAT44(uStack_124,local_128);
  if (plVar1 != (longlong *)0x0) {
    plVar2 = (longlong *)0x0;
    if ((short)plVar1[1] == 6) {
      plVar2 = plVar1;
    }
    if (plVar2 == (longlong *)0x0) {
      pfVar3 = (float *)(**(code **)(*plVar1 + 0x130))(plVar1,local_100);
      local_res8 = *pfVar3;
      local_13c = pfVar3[1];
      local_130 = pfVar3[2];
      pfVar3 = (float *)(**(code **)(*plVar1 + 0x140))(plVar1,local_100);
      local_140 = *pfVar3;
      local_res10 = pfVar3[1];
      fVar4 = pfVar3[2];
      goto LAB_1807c5ba5;
    }
  }
  local_res10 = 0.0;
  local_res8 = 0.0;
  local_13c = 0.0;
  local_130 = 0.0;
LAB_1807c5ba5:
  fVar9 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x3c);
  fVar7 = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x40);
  fVar13 = local_114 * local_114 - DAT_180b26c6c;
  fVar5 = local_11c * fVar6 + local_120 * fVar9 + local_118 * fVar7;
  fVar16 = (local_11c * fVar7 - local_118 * fVar6) * local_114 + fVar13 * fVar9 + local_120 * fVar5;
  fVar10 = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x58);
  fVar15 = (local_118 * fVar9 - local_120 * fVar7) * local_114 + fVar13 * fVar6 + local_11c * fVar5;
  fVar14 = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x54);
  fVar12 = *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x5c);
  fVar11 = local_e4 * local_e4 - DAT_180b26c6c;
  fVar9 = (local_120 * fVar6 - local_11c * fVar9) * local_114 + fVar13 * fVar7 + local_118 * fVar5;
  fVar5 = local_ec * fVar10 + local_f0 * fVar14 + local_e8 * fVar12;
  fVar7 = (local_ec * fVar12 - local_e8 * fVar10) * local_e4 + fVar11 * fVar14 + local_f0 * fVar5;
  fVar6 = (local_e8 * fVar14 - local_f0 * fVar12) * local_e4 + fVar11 * fVar10 + local_ec * fVar5;
  fVar5 = (local_f0 * fVar10 - local_ec * fVar14) * local_e4 + fVar11 * fVar12 + local_e8 * fVar5;
  local_110 = (((local_res8 - (fVar5 * local_res10 - fVar6 * fVar4)) - local_res20) +
              (fVar9 * local_148 - fVar15 * fVar8)) - local_110;
  local_110 = local_110 + local_110;
  local_108 = (((local_130 - (fVar6 * local_140 - fVar7 * local_res10)) - local_12c) +
              (fVar15 * local_134 - fVar16 * local_148)) - local_108;
  local_10c = (((local_13c - (fVar7 * fVar4 - fVar5 * local_140)) - local_138) +
              (fVar8 * fVar16 - fVar9 * local_134)) - local_10c;
  local_108 = local_108 + local_108;
  local_10c = local_10c + local_10c;
  fVar8 = local_11c * local_10c + local_120 * local_110 + local_118 * local_108;
  *param_2 = (fVar13 * local_110 - (local_11c * local_108 - local_118 * local_10c) * local_114) +
             local_120 * fVar8;
  param_2[1] = (fVar13 * local_10c - (local_118 * local_110 - local_120 * local_108) * local_114) +
               local_11c * fVar8;
  param_2[2] = (fVar13 * local_108 - (local_120 * local_10c - local_11c * local_110) * local_114) +
               local_118 * fVar8;
  return param_2;
}




/* FUN_1807c5fe0 @ 0x1807c5fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1807c5fe0(longlong param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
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
  longlong *local_118;
  longlong *local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x30))
            (*(longlong **)(param_1 + 0x60),&local_118,&local_110);
  if (local_118 == (longlong *)0x0) {
    local_e8 = 0.0;
    local_e4 = 0.0;
    local_f8 = _DAT_180b281f0;
    uStack_f0 = _UNK_180b281f8;
    local_e0 = 0.0;
  }
  else {
    (**(code **)(*local_118 + 0x90))(local_118,&local_f8);
  }
  fVar17 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x38);
  fVar10 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x3c);
  fVar14 = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x40);
  fVar12 = uStack_f0._4_4_ * uStack_f0._4_4_ - DAT_180b26c6c;
  fVar8 = local_f8._4_4_ * fVar10 + (float)local_f8 * fVar17 + (float)uStack_f0 * fVar14;
  fVar23 = (local_f8._4_4_ * fVar14 - (float)uStack_f0 * fVar10) * uStack_f0._4_4_ + fVar12 * fVar17
           + (float)local_f8 * fVar8 + local_e8;
  fVar22 = ((float)local_f8 * fVar10 - local_f8._4_4_ * fVar17) * uStack_f0._4_4_ + fVar12 * fVar14
           + (float)uStack_f0 * fVar8 + local_e0;
  fVar10 = ((float)uStack_f0 * fVar17 - (float)local_f8 * fVar14) * uStack_f0._4_4_ +
           fVar12 * fVar10 + local_f8._4_4_ * fVar8 + local_e4;
  puVar4 = (uint *)quat_multiply(&local_f8,&local_108);
  uVar1 = *puVar4;
  uVar2 = puVar4[1];
  uVar3 = puVar4[2];
  fVar8 = (float)puVar4[3];
  if (local_110 == (longlong *)0x0) {
    local_f8 = _DAT_180b281f0;
    uStack_f0 = _UNK_180b281f8;
    local_e8 = 0.0;
    local_e4 = 0.0;
    local_e0 = 0.0;
  }
  else {
    (**(code **)(*local_110 + 0x90))(local_110,&local_f8);
  }
  fVar18 = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x54);
  fVar14 = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x58);
  fVar15 = *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x5c);
  fVar17 = uStack_f0._4_4_ * uStack_f0._4_4_ - DAT_180b26c6c;
  fVar12 = local_f8._4_4_ * fVar14 + (float)local_f8 * fVar18 + (float)uStack_f0 * fVar15;
  fVar20 = (local_f8._4_4_ * fVar15 - (float)uStack_f0 * fVar14) * uStack_f0._4_4_ + fVar17 * fVar18
           + (float)local_f8 * fVar12 + local_e8;
  fVar19 = ((float)uStack_f0 * fVar18 - (float)local_f8 * fVar15) * uStack_f0._4_4_ +
           fVar17 * fVar14 + local_f8._4_4_ * fVar12 + local_e4;
  fVar21 = ((float)local_f8 * fVar14 - local_f8._4_4_ * fVar18) * uStack_f0._4_4_ + fVar17 * fVar15
           + (float)uStack_f0 * fVar12 + local_e0;
  puVar5 = (undefined8 *)quat_multiply(&local_f8,&local_108);
  local_d8 = *puVar5;
  uStack_d0 = puVar5[1];
  fVar23 = fVar20 - fVar23;
  local_108 = (float)(uVar1 ^ DAT_180b28980);
  local_104 = (float)(uVar2 ^ DAT_180b28980);
  local_100 = (float)(uVar3 ^ DAT_180b28980);
  fVar10 = fVar19 - fVar10;
  fVar22 = fVar21 - fVar22;
  fVar23 = fVar23 + fVar23;
  fVar10 = fVar10 + fVar10;
  fVar22 = fVar22 + fVar22;
  fVar13 = local_104 * fVar22;
  fVar7 = fVar8 * fVar8 - DAT_180b26c6c;
  fVar18 = local_108 * fVar23 + local_104 * fVar10 + local_100 * fVar22;
  fVar11 = local_100 * fVar23;
  fVar12 = local_100 * fVar10;
  fVar17 = fVar18 * local_108;
  fVar14 = local_108 * fVar22;
  fVar16 = local_108 * fVar10;
  fVar15 = fVar18 * local_104;
  fVar9 = local_104 * fVar23;
  fVar18 = fVar18 * local_100;
  local_fc = fVar8;
  local_c8 = fVar20;
  local_c4 = fVar19;
  local_c0 = fVar21;
  puVar6 = (undefined4 *)quat_multiply(&local_108,&local_f8,&local_d8);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  param_2[2] = puVar6[2];
  param_2[3] = puVar6[3];
  param_2[4] = (fVar13 - fVar12) * fVar8 + fVar7 * fVar23 + fVar17;
  param_2[5] = (fVar11 - fVar14) * fVar8 + fVar7 * fVar10 + fVar15;
  param_2[6] = (fVar16 - fVar9) * fVar8 + fVar7 * fVar22 + fVar18;
  return param_2;
}




/* FUN_1807c6570 @ 0x1807c6570 */

float FUN_1807c6570(longlong *param_1)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float _Y;
  float fVar4;
  float fVar5;
  undefined1 local_48 [72];
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x48))(param_1,local_48);
  fVar5 = *pfVar2;
  fVar1 = pfVar2[3];
  if (fVar5 == 0.0) {
    fVar4 = 0.0;
    fVar3 = DAT_180b26e1c;
  }
  else {
    fVar3 = DAT_180b26e1c / SQRT(fVar1 * fVar1 + fVar5 * fVar5);
    fVar4 = fVar5 * fVar3;
    fVar3 = fVar1 * fVar3;
  }
  fVar5 = (float)((uint)fVar4 ^ DAT_180b28980) * fVar5;
  _Y = pfVar2[1] * fVar3 + (float)((uint)fVar4 ^ DAT_180b28980) * pfVar2[2];
  fVar4 = fVar1 * fVar3 - fVar5;
  if (fVar4 < 0.0) {
    _Y = (float)((uint)_Y ^ DAT_180b28980);
    fVar4 = fVar5 - fVar1 * fVar3;
  }
  fVar5 = atan2f(_Y,fVar4 + DAT_180b26e1c);
  return fVar5 * DAT_180b2716c;
}




/* FUN_1807c6640 @ 0x1807c6640 */

float FUN_1807c6640(longlong *param_1)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float _Y;
  float fVar4;
  float fVar5;
  undefined1 local_48 [72];
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x48))(param_1,local_48);
  fVar5 = *pfVar2;
  fVar1 = pfVar2[3];
  if (fVar5 == 0.0) {
    fVar4 = 0.0;
    fVar3 = DAT_180b26e1c;
  }
  else {
    fVar3 = DAT_180b26e1c / SQRT(fVar1 * fVar1 + fVar5 * fVar5);
    fVar4 = fVar5 * fVar3;
    fVar3 = fVar1 * fVar3;
  }
  fVar5 = (float)((uint)fVar4 ^ DAT_180b28980) * fVar5;
  _Y = pfVar2[2] * fVar3 - (float)((uint)fVar4 ^ DAT_180b28980) * pfVar2[1];
  fVar4 = fVar1 * fVar3 - fVar5;
  if (fVar4 < 0.0) {
    _Y = (float)((uint)_Y ^ DAT_180b28980);
    fVar4 = fVar5 - fVar1 * fVar3;
  }
  fVar5 = atan2f(_Y,fVar4 + DAT_180b26e1c);
  return fVar5 * DAT_180b2716c;
}




/* FUN_1807c6710 @ 0x1807c6710 */

float FUN_1807c6710(longlong *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 local_48 [72];
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x48))(param_1,local_48);
  fVar4 = *pfVar1;
  fVar3 = pfVar1[3];
  if (fVar4 == 0.0) {
    fVar4 = 0.0;
    fVar3 = DAT_180b26e1c;
  }
  else {
    fVar2 = DAT_180b26e1c / SQRT(fVar3 * fVar3 + fVar4 * fVar4);
    fVar4 = fVar4 * fVar2;
    fVar3 = fVar3 * fVar2;
  }
  if (fVar3 <= DAT_180b27698) {
    fVar3 = DAT_180b27698;
  }
  if (DAT_180b26e1c <= fVar3) {
    fVar3 = DAT_180b26e1c;
  }
  fVar3 = acosf(fVar3);
  fVar3 = fVar3 + fVar3;
  if (fVar4 < 0.0) {
    fVar3 = (float)((uint)fVar3 ^ DAT_180b28980);
  }
  return fVar3;
}




/* FUN_1807c6820 @ 0x1807c6820 */

undefined8 FUN_1807c6820(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined4 extraout_var;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar2;
  
  iVar1 = strcmp("PxD6Joint",param_2);
  uVar2 = CONCAT44(extraout_var,iVar1);
  if (iVar1 != 0) {
    lVar3 = 0;
    lVar4 = lVar3;
    do {
      uVar2 = 0;
      lVar5 = lVar4 + 1;
      if ((&DAT_180a312c0)[lVar4] != param_2[lVar4]) {
        do {
          lVar4 = lVar3 + 1;
          if (param_2[lVar3] != (&DAT_180a3128c)[lVar3]) {
            return 0;
          }
          lVar3 = lVar4;
        } while (lVar4 != 7);
        return 1;
      }
      lVar4 = lVar5;
    } while (lVar5 != 8);
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}




/* FUN_1807c68c0 @ 0x1807c68c0 */

void FUN_1807c68c0(longlong param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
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
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined8 local_b8;
  undefined1 local_b0 [8];
  undefined1 local_a8 [16];
  uint local_98;
  uint local_94;
  uint local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x30))
            (*(longlong **)(param_1 + 0x48),&local_b8,local_b0);
  FUN_1807c4d30(param_1 + -0x18,&local_98,(&local_b8)[param_2]);
  local_c0 = (float)(local_90 ^ DAT_180b28980);
  local_c8 = (float)(local_98 ^ DAT_180b28980);
  local_c4 = (float)(local_94 ^ DAT_180b28980);
  fVar12 = local_8c * local_8c - DAT_180b26c6c;
  lVar5 = (ulonglong)param_2 * 0x1c;
  local_bc = local_8c;
  lVar6 = param_1 + 0x10 + lVar5;
  local_88 = *(float *)(lVar6 + 0x10) - local_88;
  local_84 = *(float *)(lVar6 + 0x14) - local_84;
  local_80 = *(float *)(lVar6 + 0x18) - local_80;
  fVar14 = local_88 + local_88;
  fVar13 = local_84 + local_84;
  fVar17 = local_80 + local_80;
  fVar16 = local_c4 * fVar17;
  fVar15 = local_c0 * fVar14;
  fVar7 = local_c0 * fVar13;
  fVar11 = local_c4 * fVar13 + local_c8 * fVar14 + local_c0 * fVar17;
  fVar9 = fVar11 * local_c8;
  fVar8 = local_c8 * fVar17;
  fVar19 = local_c8 * fVar13;
  fVar10 = fVar11 * local_c4;
  fVar18 = local_c4 * fVar14;
  fVar11 = fVar11 * local_c0;
  puVar4 = (undefined4 *)quat_multiply(&local_c8,local_a8);
  lVar6 = *(longlong *)(param_1 + 0x50);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(lVar6 + 0x10 + lVar5) = *puVar4;
  *(undefined4 *)(lVar6 + 0x14 + lVar5) = uVar1;
  *(undefined4 *)(lVar6 + 0x18 + lVar5) = uVar2;
  *(undefined4 *)(lVar6 + 0x1c + lVar5) = uVar3;
  *(float *)(lVar6 + 0x20 + lVar5) = (fVar16 - fVar7) * local_8c + fVar12 * fVar14 + fVar9;
  *(float *)(lVar6 + 0x24 + lVar5) = (fVar15 - fVar8) * local_8c + fVar12 * fVar13 + fVar10;
  *(float *)(lVar6 + 0x28 + lVar5) = (fVar19 - fVar18) * local_8c + fVar12 * fVar17 + fVar11;
                    /* WARNING: Could not recover jumptable at 0x0001807c6af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x40))();
  return;
}




/* FUN_1807c6b00 @ 0x1807c6b00 */

void FUN_1807c6b00(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  PxAllocatorCallback *pPVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x50);
  if (lVar2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar2);
  }
  plVar1 = (longlong *)(param_1 + -0x18);
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,1);
  }
  return;
}




/* FUN_1807c6b50 @ 0x1807c6b50 */

void FUN_1807c6b50(longlong param_1,float *param_2)

{
  longlong lVar1;
  longlong local_18;
  longlong local_10;
  
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x30))
            (*(longlong **)(param_1 + 0x48),&local_18,&local_10);
  if (local_18 == 0) {
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - *param_2;
    *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - param_2[1];
    *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - param_2[2];
    lVar1 = *(longlong *)(param_1 + 0x50);
    *(float *)(lVar1 + 0x20) = *(float *)(lVar1 + 0x20) - *param_2;
    *(float *)(lVar1 + 0x24) = *(float *)(lVar1 + 0x24) - param_2[1];
    *(float *)(lVar1 + 0x28) = *(float *)(lVar1 + 0x28) - param_2[2];
  }
  else {
    if (local_10 != 0) {
      return;
    }
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - *param_2;
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) - param_2[1];
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) - param_2[2];
    lVar1 = *(longlong *)(param_1 + 0x50);
    *(float *)(lVar1 + 0x3c) = *(float *)(lVar1 + 0x3c) - *param_2;
    *(float *)(lVar1 + 0x40) = *(float *)(lVar1 + 0x40) - param_2[1];
    *(float *)(lVar1 + 0x44) = *(float *)(lVar1 + 0x44) - param_2[2];
  }
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x40))();
  return;
}




/* FUN_1807c6e50 @ 0x1807c6e50 */

void FUN_1807c6e50(longlong param_1,float *param_2,undefined8 param_3,float *param_4,uint param_5,
                  uint param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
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
  uint local_104;
  uint local_100;
  uint local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  
  uVar5 = DAT_180b28980;
  pfVar7 = *(float **)(param_1 + 8);
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar20 = *(float *)(param_1 + 0x14);
  fVar17 = *(float *)(param_1 + 0x18);
  fVar14 = 0.0;
  fVar16 = 0.0;
  fVar19 = 0.0;
  fVar2 = *(float *)(param_1 + 0x20);
  fVar3 = *(float *)(param_1 + 0x24);
  fVar15 = *(float *)(param_1 + 0x10);
  if (param_5 != 0) {
    fVar9 = param_2[2];
    fVar11 = param_2[1];
    fVar4 = param_2[3];
    fVar8 = *param_2;
    fVar22 = fVar11 + fVar11;
    fVar13 = fVar8 + fVar8;
    fVar10 = (fVar9 + fVar9) * fVar4;
    fVar12 = (fVar9 + fVar9) * fVar9;
    fVar23 = DAT_180b26e1c - fVar8 * fVar13;
    fVar8 = (DAT_180b26e1c - fVar22 * fVar11) - fVar12;
    fVar24 = fVar23 - fVar22 * fVar11;
    fVar23 = fVar23 - fVar12;
    fVar12 = fVar10 + fVar13 * fVar11;
    fVar10 = fVar13 * fVar11 - fVar10;
    fVar11 = fVar22 * fVar9 + fVar13 * fVar4;
    fVar21 = fVar22 * fVar9 - fVar13 * fVar4;
    fVar18 = fVar13 * fVar9 - fVar22 * fVar4;
    fVar9 = fVar22 * fVar4 + fVar13 * fVar9;
    if ((param_5 & 1) != 0) {
      fVar16 = *param_4;
      fVar14 = (float)((uint)(fVar16 * fVar8) ^ DAT_180b28980);
      fVar19 = (float)((uint)(fVar16 * fVar12) ^ DAT_180b28980);
      fVar16 = (float)((uint)(fVar16 * fVar18) ^ DAT_180b28980);
    }
    if ((param_5 & 2) != 0) {
      fVar4 = param_4[1];
      fVar14 = fVar14 - fVar4 * fVar10;
      fVar19 = fVar19 - fVar4 * fVar23;
      fVar16 = fVar16 - fVar4 * fVar11;
    }
    if ((param_5 & 4) != 0) {
      fVar4 = param_4[2];
      fVar14 = fVar14 - fVar4 * fVar9;
      fVar19 = fVar19 - fVar4 * fVar21;
      fVar16 = fVar16 - fVar4 * fVar24;
    }
    fVar15 = fVar14 + fVar15;
    fVar20 = fVar19 + fVar20;
    fVar17 = fVar16 + fVar17;
    if ((param_5 & 1) != 0) {
      fVar14 = (float)((uint)*param_4 ^ DAT_180b28980);
      *(undefined2 *)((longlong)pfVar7 + 0x4e) = 0x800;
      pfVar7[1] = fVar12;
      *pfVar7 = fVar8;
      pfVar7[2] = fVar18;
      pfVar7[4] = fVar18 * fVar20 - fVar12 * fVar17;
      pfVar7[5] = fVar8 * fVar17 - fVar18 * fVar15;
      pfVar7[6] = fVar12 * fVar15 - fVar8 * fVar20;
      pfVar7[9] = fVar12;
      pfVar7[8] = fVar8;
      pfVar7[10] = fVar18;
      pfVar7[0xc] = fVar2 * fVar18 - fVar3 * fVar12;
      pfVar7[0xd] = fVar3 * fVar8 - fVar18 * fVar1;
      pfVar7[0xe] = fVar12 * fVar1 - fVar2 * fVar8;
      pfVar7[3] = fVar14;
      pfVar7 = pfVar7 + 0x14;
    }
    if ((param_5 & 2) != 0) {
      fVar14 = param_4[1];
      *(undefined2 *)((longlong)pfVar7 + 0x4e) = 0x800;
      *pfVar7 = fVar10;
      pfVar7[1] = fVar23;
      pfVar7[2] = fVar11;
      pfVar7[4] = fVar20 * fVar11 - fVar17 * fVar23;
      pfVar7[5] = fVar17 * fVar10 - fVar15 * fVar11;
      pfVar7[6] = fVar15 * fVar23 - fVar10 * fVar20;
      pfVar7[8] = fVar10;
      pfVar7[9] = fVar23;
      pfVar7[10] = fVar11;
      pfVar7[0xc] = fVar2 * fVar11 - fVar3 * fVar23;
      pfVar7[0xd] = fVar3 * fVar10 - fVar11 * fVar1;
      pfVar7[0xe] = fVar23 * fVar1 - fVar2 * fVar10;
      pfVar7[3] = (float)((uint)fVar14 ^ uVar5);
      pfVar7 = pfVar7 + 0x14;
    }
    if ((param_5 & 4) != 0) {
      fVar14 = param_4[2];
      *(undefined2 *)((longlong)pfVar7 + 0x4e) = 0x800;
      pfVar7[1] = fVar21;
      pfVar7[2] = fVar24;
      *pfVar7 = fVar9;
      pfVar7[4] = fVar24 * fVar20 - fVar21 * fVar17;
      pfVar7[5] = fVar9 * fVar17 - fVar15 * fVar24;
      pfVar7[6] = fVar15 * fVar21 - fVar9 * fVar20;
      pfVar7[9] = fVar21;
      pfVar7[10] = fVar24;
      pfVar7[8] = fVar9;
      pfVar7[0xc] = fVar2 * fVar24 - fVar3 * fVar21;
      pfVar7[0xd] = fVar3 * fVar9 - fVar24 * fVar1;
      pfVar7[0xe] = fVar21 * fVar1 - fVar2 * fVar9;
      pfVar7[3] = (float)((uint)fVar14 ^ uVar5);
      pfVar7 = pfVar7 + 0x14;
    }
  }
  if (param_6 != 0) {
    local_104 = (uint)*param_2 ^ uVar5;
    local_100 = (uint)param_2[1] ^ uVar5;
    local_fc = (uint)param_2[2] ^ uVar5;
    local_f8 = param_2[3];
    quat_multiply(&local_104,&local_c8);
    FUN_1807c4030(&local_f0,param_2,param_3);
    if ((param_6 & 1) != 0) {
      *(undefined2 *)((longlong)pfVar7 + 0x4e) = 0x800;
      pfVar7[0] = 0.0;
      pfVar7[1] = 0.0;
      pfVar7[2] = 0.0;
      pfVar7[6] = local_e8;
      pfVar7[4] = local_f0;
      pfVar7[5] = local_ec;
      pfVar7[8] = 0.0;
      pfVar7[9] = 0.0;
      pfVar7[10] = 0.0;
      pfVar7[0xe] = local_e8;
      pfVar7[0xc] = local_f0;
      pfVar7[0xd] = local_ec;
      *(ushort *)(pfVar7 + 0x13) = *(ushort *)(pfVar7 + 0x13) | 0x40;
      pfVar7[3] = (float)(local_c8 ^ uVar5);
      pfVar7 = pfVar7 + 0x14;
    }
    if ((param_6 & 2) != 0) {
      *(undefined2 *)((longlong)pfVar7 + 0x4e) = 0x800;
      pfVar7[0] = 0.0;
      pfVar7[1] = 0.0;
      pfVar7[2] = 0.0;
      pfVar7[6] = local_dc;
      pfVar7[4] = local_e4;
      pfVar7[5] = local_e0;
      pfVar7[8] = 0.0;
      pfVar7[9] = 0.0;
      pfVar7[10] = 0.0;
      pfVar7[0xe] = local_dc;
      pfVar7[0xc] = local_e4;
      pfVar7[0xd] = local_e0;
      *(ushort *)(pfVar7 + 0x13) = *(ushort *)(pfVar7 + 0x13) | 0x40;
      pfVar7[3] = (float)(local_c4 ^ uVar5);
      pfVar7 = pfVar7 + 0x14;
    }
    if ((param_6 & 4) != 0) {
      *(undefined2 *)((longlong)pfVar7 + 0x4e) = 0x800;
      pfVar7[0] = 0.0;
      pfVar7[1] = 0.0;
      pfVar7[2] = 0.0;
      pfVar7[6] = local_d0;
      pfVar7[4] = local_d8;
      pfVar7[5] = local_d4;
      pfVar7[8] = 0.0;
      pfVar7[9] = 0.0;
      pfVar7[10] = 0.0;
      pfVar7[0xe] = local_d0;
      pfVar7[0xc] = local_d8;
      pfVar7[0xd] = local_d4;
      *(ushort *)(pfVar7 + 0x13) = *(ushort *)(pfVar7 + 0x13) | 0x40;
      pfVar7[3] = (float)(local_c0 ^ uVar5);
      pfVar7 = pfVar7 + 0x14;
    }
  }
  *param_7 = fVar15;
  param_7[1] = fVar20;
  param_7[2] = fVar17;
  *param_8 = fVar1;
  param_8[1] = fVar2;
  param_8[2] = fVar3;
  for (pfVar6 = *(float **)(param_1 + 8); pfVar6 < pfVar7; pfVar6 = pfVar6 + 0x14) {
    *(ushort *)(pfVar6 + 0x13) = *(ushort *)(pfVar6 + 0x13) | 0x10;
  }
  *(float **)(param_1 + 8) = pfVar7;
  return;
}




/* FUN_1807c7630 @ 0x1807c7630 */

undefined8
FUN_1807c7630(undefined8 param_1,float *param_2,float *param_3,undefined4 param_4,undefined8 param_5
             )

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  uint local_58;
  uint local_54;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [48];
  
  local_44 = param_3[1] * param_2[1] + *param_3 * *param_2 + param_3[2] * param_2[2];
  if ((float)((uint)local_44 & DAT_180b28950) < DAT_180b267e8) {
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    local_4c = DAT_180b26e1c;
  }
  else {
    fVar1 = param_2[3];
    local_48 = *param_3 * local_44;
    local_40 = param_3[2] * local_44;
    local_44 = param_3[1] * local_44;
    fVar3 = DAT_180b26e1c /
            SQRT(local_44 * local_44 + local_48 * local_48 + local_40 * local_40 + fVar1 * fVar1);
    local_48 = local_48 * fVar3;
    local_44 = local_44 * fVar3;
    local_40 = local_40 * fVar3;
    local_4c = fVar1 * fVar3;
  }
  local_58 = (uint)local_48 ^ DAT_180b28980;
  local_54 = (uint)local_44 ^ DAT_180b28980;
  local_50 = (uint)local_40 ^ DAT_180b28980;
  local_3c = local_4c;
  quat_multiply(param_2,local_38,&local_58);
  uVar2 = FUN_1807c89d0(&local_58,local_38,param_4,param_5);
  quat_multiply(uVar2,param_1,&local_48);
  return param_1;
}




/* FUN_1807c77a0 @ 0x1807c77a0 */

void FUN_1807c77a0(longlong param_1,longlong *param_2)

{
  longlong local_res8;
  longlong local_res10;
  
  (**(code **)(*param_2 + 8))(param_2,*(undefined8 *)(param_1 + 0x60));
  local_res8 = 0;
  local_res10 = 0;
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x30))
            (*(longlong **)(param_1 + 0x60),&local_res8,&local_res10);
  if (local_res8 != 0) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  if (local_res10 != 0) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  return;
}




/* FUN_1807c7810 @ 0x1807c7810 */

void FUN_1807c7810(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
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
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_b8 [16];
  undefined1 local_a8 [160];
  
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x38))();
  puVar7 = (uint *)FUN_1807c4d30(param_1,local_a8,param_2);
  uVar6 = DAT_180b28980;
  local_bc = (float)puVar7[3];
  local_c0 = (float)(puVar7[2] ^ DAT_180b28980);
  local_c8 = (float)(*puVar7 ^ DAT_180b28980);
  fVar15 = *(float *)(param_1 + 0x38) - (float)puVar7[4];
  fVar14 = *(float *)(param_1 + 0x3c) - (float)puVar7[5];
  fVar18 = *(float *)(param_1 + 0x40) - (float)puVar7[6];
  local_c4 = (float)(puVar7[1] ^ DAT_180b28980);
  fVar15 = fVar15 + fVar15;
  fVar14 = fVar14 + fVar14;
  fVar13 = local_bc * local_bc - DAT_180b26c6c;
  fVar18 = fVar18 + fVar18;
  fVar12 = local_c4 * fVar14 + local_c8 * fVar15 + local_c0 * fVar18;
  fVar10 = fVar12 * local_c8;
  fVar17 = (local_c4 * fVar18 - local_c0 * fVar14) * local_bc;
  fVar11 = fVar12 * local_c4;
  fVar16 = (local_c0 * fVar15 - local_c8 * fVar18) * local_bc;
  fVar12 = fVar12 * local_c0;
  fVar19 = (local_c8 * fVar14 - local_c4 * fVar15) * local_bc;
  puVar8 = (undefined4 *)quat_multiply(&local_c8,local_b8,param_1 + 0x28);
  lVar4 = *(longlong *)(param_1 + 0x68);
  uVar1 = puVar8[2];
  uVar2 = puVar8[3];
  uVar3 = *puVar8;
  *(undefined4 *)(lVar4 + 0x14) = puVar8[1];
  *(undefined4 *)(lVar4 + 0x18) = uVar1;
  *(undefined4 *)(lVar4 + 0x1c) = uVar2;
  *(undefined4 *)(lVar4 + 0x10) = uVar3;
  *(float *)(lVar4 + 0x20) = fVar17 + fVar13 * fVar15 + fVar10;
  *(float *)(lVar4 + 0x24) = fVar16 + fVar13 * fVar14 + fVar11;
  *(float *)(lVar4 + 0x28) = fVar19 + fVar13 * fVar18 + fVar12;
  pfVar9 = (float *)FUN_1807c4d30(param_1,local_a8,param_3);
  fVar10 = *pfVar9;
  fVar11 = pfVar9[1];
  local_bc = pfVar9[3];
  local_c8 = (float)((uint)fVar10 ^ uVar6);
  fVar19 = *(float *)(param_1 + 0x54) - pfVar9[4];
  fVar12 = pfVar9[2];
  fVar15 = *(float *)(param_1 + 0x58) - pfVar9[5];
  fVar16 = *(float *)(param_1 + 0x5c) - pfVar9[6];
  fVar19 = fVar19 + fVar19;
  local_c4 = (float)((uint)fVar11 ^ uVar6);
  fVar15 = fVar15 + fVar15;
  fVar14 = local_bc * local_bc - DAT_180b26c6c;
  fVar16 = fVar16 + fVar16;
  local_c0 = (float)((uint)fVar12 ^ uVar6);
  fVar13 = fVar19 * fVar10 + fVar15 * fVar11 + fVar16 * fVar12;
  fVar18 = (fVar15 * fVar12 - fVar11 * fVar16) * local_bc;
  fVar17 = (fVar10 * fVar16 - fVar19 * fVar12) * local_bc;
  fVar20 = (fVar19 * fVar11 - fVar10 * fVar15) * local_bc;
  puVar8 = (undefined4 *)quat_multiply(&local_c8,local_b8,param_1 + 0x44);
  plVar5 = *(longlong **)(param_1 + 0x60);
  uVar1 = puVar8[1];
  uVar2 = puVar8[2];
  uVar3 = puVar8[3];
  lVar4 = *(longlong *)(param_1 + 0x68);
  *(undefined4 *)(lVar4 + 0x2c) = *puVar8;
  *(undefined4 *)(lVar4 + 0x30) = uVar1;
  *(undefined4 *)(lVar4 + 0x34) = uVar2;
  *(undefined4 *)(lVar4 + 0x38) = uVar3;
  *(float *)(lVar4 + 0x3c) = fVar18 + fVar14 * fVar19 + fVar10 * fVar13;
  *(float *)(lVar4 + 0x40) = fVar17 + fVar14 * fVar15 + fVar11 * fVar13;
  *(float *)(lVar4 + 0x44) = fVar20 + fVar14 * fVar16 + fVar12 * fVar13;
                    /* WARNING: Could not recover jumptable at 0x0001807c7ba1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x40))();
  return;
}




/* FUN_1807c7bd0 @ 0x1807c7bd0 */

void FUN_1807c7bd0(longlong param_1,undefined2 *param_2)

{
  undefined2 local_res8 [16];
  
  local_res8[0] = *param_2;
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x48))(*(longlong **)(param_1 + 0x60),local_res8);
  return;
}




/* FUN_1807c7c60 @ 0x1807c7c60 */

void FUN_1807c7c60(longlong param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  float fVar9;
  
  fVar1 = param_2[1];
  fVar2 = *param_2;
  lVar8 = *(longlong *)(param_1 + 0x68);
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar9 = DAT_180b26e1c / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar7 = param_2[4];
  *(float *)(lVar8 + 400) = fVar2 * fVar9;
  *(float *)(lVar8 + 0x194) = fVar1 * fVar9;
  *(float *)(lVar8 + 0x198) = fVar3 * fVar9;
  *(float *)(lVar8 + 0x19c) = fVar4 * fVar9;
  *(float *)(lVar8 + 0x1a0) = fVar7;
  *(float *)(lVar8 + 0x1a4) = fVar5;
  *(float *)(lVar8 + 0x1a8) = fVar6;
  if (param_3 != '\0') {
    FUN_1807c9600();
  }
                    /* WARNING: Could not recover jumptable at 0x0001807c7d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x40))();
  return;
}




/* FUN_1807c7d30 @ 0x1807c7d30 */

void FUN_1807c7d30(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x68);
  *(undefined4 *)(lVar1 + 0x1ac) = *param_2;
  *(undefined4 *)(lVar1 + 0x1b0) = param_2[1];
  *(undefined4 *)(lVar1 + 0x1b4) = param_2[2];
  *(undefined4 *)(lVar1 + 0x1b8) = *param_3;
  *(undefined4 *)(lVar1 + 0x1bc) = param_3[1];
  *(undefined4 *)(lVar1 + 0x1c0) = param_3[2];
  if (param_4 != '\0') {
    FUN_1807c9600();
  }
                    /* WARNING: Could not recover jumptable at 0x0001807c7d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x40))();
  return;
}




/* FUN_1807c7ec0 @ 0x1807c7ec0 */

void FUN_1807c7ec0(longlong param_1,uint param_2,float *param_3)

{
  undefined4 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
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
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined8 local_d8;
  undefined1 local_d0 [8];
  undefined1 local_c8 [16];
  uint local_b8;
  uint local_b4;
  uint local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  
  local_98 = *param_3;
  local_90 = param_3[2];
  local_8c = param_3[3];
  local_94 = param_3[1];
  fVar9 = param_3[6];
  fVar10 = param_3[4];
  fVar12 = param_3[5];
  lVar8 = (longlong)(int)param_2 * 0x1c;
  fVar11 = DAT_180b26e1c /
           SQRT(local_98 * local_98 + local_94 * local_94 + local_90 * local_90 +
                local_8c * local_8c);
  local_98 = local_98 * fVar11;
  local_90 = fVar11 * local_90;
  *(float *)(lVar8 + 0x28 + param_1) = local_98;
  local_94 = local_94 * fVar11;
  *(float *)(lVar8 + 0x30 + param_1) = local_90;
  local_8c = local_8c * fVar11;
  *(float *)(lVar8 + 0x2c + param_1) = local_94;
  *(float *)(lVar8 + 0x34 + param_1) = local_8c;
  *(float *)(lVar8 + 0x38 + param_1) = fVar10;
  *(float *)(lVar8 + 0x3c + param_1) = fVar12;
  *(float *)(lVar8 + 0x40 + param_1) = fVar9;
  local_88 = fVar10;
  local_84 = fVar12;
  local_80 = fVar9;
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x30))
            (*(longlong **)(param_1 + 0x60),&local_d8,local_d0);
  FUN_1807c4d30(param_1,&local_b8,(&local_d8)[param_2]);
  local_e8 = (float)(local_b8 ^ DAT_180b28980);
  fVar18 = (fVar10 - local_a8) + (fVar10 - local_a8);
  local_e4 = (float)(local_b4 ^ DAT_180b28980);
  local_e0 = (float)(local_b0 ^ DAT_180b28980);
  fVar20 = (fVar12 - local_a4) + (fVar12 - local_a4);
  fVar17 = (fVar9 - local_a0) + (fVar9 - local_a0);
  local_dc = local_ac;
  fVar14 = local_ac * local_ac - DAT_180b26c6c;
  fVar16 = fVar17 * local_e4;
  fVar15 = fVar18 * local_e0;
  fVar9 = fVar20 * local_e0;
  fVar13 = fVar20 * local_e4 + fVar18 * local_e8 + fVar17 * local_e0;
  fVar19 = fVar18 * local_e4;
  fVar12 = fVar13 * local_e8;
  fVar10 = fVar17 * local_e8;
  fVar21 = fVar20 * local_e8;
  fVar11 = fVar13 * local_e4;
  fVar13 = fVar13 * local_e0;
  puVar7 = (undefined4 *)quat_multiply(&local_e8,local_c8,&local_98);
  plVar2 = *(longlong **)(param_1 + 0x60);
  uVar4 = puVar7[1];
  uVar5 = puVar7[2];
  uVar6 = puVar7[3];
  lVar3 = *(longlong *)(param_1 + 0x68);
  puVar1 = (undefined4 *)(lVar3 + 0x10 + lVar8);
  *puVar1 = *puVar7;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  *(float *)(lVar3 + 0x20 + lVar8) = (fVar16 - fVar9) * local_ac + fVar14 * fVar18 + fVar12;
  *(float *)(lVar3 + 0x24 + lVar8) = (fVar15 - fVar10) * local_ac + fVar14 * fVar20 + fVar11;
  *(float *)(lVar3 + 0x28 + lVar8) = (fVar21 - fVar19) * local_ac + fVar14 * fVar17 + fVar13;
                    /* WARNING: Could not recover jumptable at 0x0001807c8186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x40))();
  return;
}




/* FUN_1807c82c0 @ 0x1807c82c0 */

void FUN_1807c82c0(longlong param_1,longlong param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar5 = *(float *)(param_2 + 0xc);
  fVar9 = 0.0;
  fVar6 = *(float *)(param_2 + 0x14);
  if ((0.0 < fVar5) || (0.0 < *(float *)(param_2 + 8))) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = *(float *)(param_2 + 0x10);
  }
  if (fVar6 < fVar7 + param_3) {
    pfVar3 = *(float **)(param_1 + 8);
    *(float **)(param_1 + 8) = pfVar3 + 0x14;
    *(undefined2 *)((longlong)pfVar3 + 0x4e) = 0;
    *pfVar3 = *param_4;
    pfVar3[1] = param_4[1];
    pfVar3[2] = param_4[2];
    fVar5 = *(float *)(param_1 + 0x14);
    fVar7 = *(float *)(param_1 + 0x18);
    fVar8 = *param_4;
    fVar10 = *(float *)(param_1 + 0x10);
    fVar1 = *param_4;
    fVar2 = param_4[2];
    fVar4 = param_4[1];
    pfVar3[4] = fVar5 * param_4[2] - fVar7 * param_4[1];
    pfVar3[5] = fVar7 * fVar8 - fVar10 * fVar2;
    pfVar3[6] = fVar10 * fVar4 - fVar5 * fVar1;
    pfVar3[8] = *param_4;
    pfVar3[9] = param_4[1];
    pfVar3[10] = param_4[2];
    fVar5 = *(float *)(param_1 + 0x20);
    fVar7 = *(float *)(param_1 + 0x24);
    fVar8 = *(float *)(param_1 + 0x1c);
    fVar10 = *param_4;
    fVar1 = *param_4;
    fVar2 = param_4[1];
    fVar4 = fVar8 * param_4[2];
    pfVar3[0xc] = fVar5 * param_4[2] - fVar7 * param_4[1];
    pfVar3[0xe] = fVar8 * fVar2 - fVar5 * fVar1;
    pfVar3[0xd] = fVar7 * fVar10 - fVar4;
    pfVar3[3] = fVar6 - param_3;
    FUN_1807c3d40(fVar4,pfVar3,param_2);
    fVar5 = *(float *)(param_2 + 0xc);
  }
  param_3 = (float)((uint)param_3 ^ DAT_180b28980);
  fVar7 = (float)((uint)*param_4 ^ DAT_180b28980);
  fVar8 = (float)((uint)param_4[1] ^ DAT_180b28980);
  fVar10 = (float)((uint)param_4[2] ^ DAT_180b28980);
  fVar6 = (float)(*(uint *)(param_2 + 0x18) ^ DAT_180b28980);
  if ((fVar5 <= 0.0) && (*(float *)(param_2 + 8) <= 0.0)) {
    fVar9 = *(float *)(param_2 + 0x10);
  }
  if (fVar6 < fVar9 + param_3) {
    pfVar3 = *(float **)(param_1 + 8);
    *(float **)(param_1 + 8) = pfVar3 + 0x14;
    *(undefined2 *)((longlong)pfVar3 + 0x4e) = 0;
    *pfVar3 = fVar7;
    pfVar3[1] = fVar8;
    pfVar3[2] = fVar10;
    fVar5 = *(float *)(param_1 + 0x14);
    fVar9 = *(float *)(param_1 + 0x18);
    fVar1 = *(float *)(param_1 + 0x10);
    pfVar3[4] = fVar5 * fVar10 - fVar9 * fVar8;
    pfVar3[6] = fVar1 * fVar8 - fVar5 * fVar7;
    pfVar3[5] = fVar9 * fVar7 - fVar1 * fVar10;
    pfVar3[8] = fVar7;
    pfVar3[9] = fVar8;
    pfVar3[10] = fVar10;
    fVar5 = *(float *)(param_1 + 0x20);
    fVar9 = *(float *)(param_1 + 0x24);
    fVar1 = *(float *)(param_1 + 0x1c);
    pfVar3[0xc] = fVar5 * fVar10 - fVar9 * fVar8;
    pfVar3[0xe] = fVar1 * fVar8 - fVar5 * fVar7;
    pfVar3[0xd] = fVar9 * fVar7 - fVar1 * fVar10;
    pfVar3[3] = fVar6 - param_3;
    FUN_1807c3d40(param_1,pfVar3,param_2);
  }
  return;
}




/* FUN_1807c8590 @ 0x1807c8590 */

void FUN_1807c8590(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  char param_5,char param_6)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  
  quat_multiply(param_4,&local_c8);
  uVar4 = DAT_180b28980;
  fVar2 = DAT_180b2716c;
  lVar5 = param_2 + 0x10c;
  if (param_5 != '\0') {
    fVar8 = local_c4 * DAT_180b2704c;
    fVar7 = local_bc * DAT_180b2704c;
    fVar9 = local_c8 * fVar8 - local_c0 * fVar7;
    fVar12 = local_c0 * fVar8 + local_c8 * fVar7;
    fVar11 = (local_c4 * fVar8 + local_bc * fVar7) - DAT_180b26e1c;
    fVar6 = atan2f(*(float *)(param_3 + 4),*(float *)(param_3 + 0xc) + DAT_180b26e1c);
    fVar10 = *(float *)(param_2 + 0x11c);
    fVar1 = *(float *)(param_2 + 0x120);
    fVar6 = fVar6 * fVar2;
    fVar2 = *(float *)(param_2 + 0x124);
    if ((0.0 < *(float *)(param_2 + 0x118)) || (0.0 < *(float *)(param_2 + 0x114))) {
      fVar10 = 0.0;
    }
    if (fVar6 < fVar1 + fVar10) {
      puVar3 = *(undefined8 **)(param_1 + 8);
      fVar7 = local_c0 * fVar7 - local_c8 * fVar8;
      *(undefined8 **)(param_1 + 8) = puVar3 + 10;
      *(undefined2 *)((longlong)puVar3 + 0x4e) = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(uint *)(puVar3 + 3) = (uint)fVar12 ^ uVar4;
      *(float *)(puVar3 + 2) = fVar7;
      *(uint *)((longlong)puVar3 + 0x14) = (uint)fVar11 ^ uVar4;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      *(uint *)(puVar3 + 7) = (uint)fVar12 ^ uVar4;
      *(float *)(puVar3 + 6) = fVar7;
      *(uint *)((longlong)puVar3 + 0x34) = (uint)fVar11 ^ uVar4;
      *(ushort *)((longlong)puVar3 + 0x4c) = *(ushort *)((longlong)puVar3 + 0x4c) | 0x40;
      *(float *)((longlong)puVar3 + 0xc) = fVar6 - fVar1;
      FUN_1807c3d40(param_1,puVar3,lVar5);
    }
    if (fVar2 - fVar10 < fVar6) {
      puVar3 = *(undefined8 **)(param_1 + 8);
      *(undefined8 **)(param_1 + 8) = puVar3 + 10;
      *(undefined2 *)((longlong)puVar3 + 0x4e) = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(float *)(puVar3 + 2) = fVar9;
      *(float *)((longlong)puVar3 + 0x14) = fVar11;
      *(float *)(puVar3 + 3) = fVar12;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      *(float *)(puVar3 + 6) = fVar9;
      *(float *)((longlong)puVar3 + 0x34) = fVar11;
      *(float *)(puVar3 + 7) = fVar12;
      *(ushort *)((longlong)puVar3 + 0x4c) = *(ushort *)((longlong)puVar3 + 0x4c) | 0x40;
      *(float *)((longlong)puVar3 + 0xc) = fVar2 - fVar6;
      FUN_1807c3d40(param_1,puVar3,lVar5);
    }
  }
  fVar2 = DAT_180b2716c;
  if (param_6 != '\0') {
    fVar7 = local_bc * DAT_180b2704c;
    fVar8 = local_c0 * DAT_180b2704c;
    fVar11 = local_c8 * fVar8 + local_c4 * fVar7;
    fVar9 = (local_c0 * fVar8 + local_bc * fVar7) - DAT_180b26e1c;
    fVar12 = local_c4 * fVar8 - local_c8 * fVar7;
    fVar6 = atan2f(*(float *)(param_3 + 8),*(float *)(param_3 + 0xc) + DAT_180b26e1c);
    fVar10 = *(float *)(param_2 + 0x11c);
    fVar1 = *(float *)(param_2 + 0x128);
    fVar6 = fVar6 * fVar2;
    fVar2 = *(float *)(param_2 + 300);
    if ((0.0 < *(float *)(param_2 + 0x118)) || (0.0 < *(float *)(param_2 + 0x114))) {
      fVar10 = 0.0;
    }
    if (fVar6 < fVar1 + fVar10) {
      puVar3 = *(undefined8 **)(param_1 + 8);
      fVar7 = local_c8 * fVar7 - local_c4 * fVar8;
      *(undefined8 **)(param_1 + 8) = puVar3 + 10;
      *(undefined2 *)((longlong)puVar3 + 0x4e) = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(uint *)(puVar3 + 3) = (uint)fVar9 ^ uVar4;
      *(uint *)(puVar3 + 2) = (uint)fVar11 ^ uVar4;
      *(float *)((longlong)puVar3 + 0x14) = fVar7;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      *(uint *)(puVar3 + 7) = (uint)fVar9 ^ uVar4;
      *(uint *)(puVar3 + 6) = (uint)fVar11 ^ uVar4;
      *(float *)((longlong)puVar3 + 0x34) = fVar7;
      *(ushort *)((longlong)puVar3 + 0x4c) = *(ushort *)((longlong)puVar3 + 0x4c) | 0x40;
      *(float *)((longlong)puVar3 + 0xc) = fVar6 - fVar1;
      FUN_1807c3d40(param_1,puVar3,lVar5);
    }
    if (fVar2 - fVar10 < fVar6) {
      puVar3 = *(undefined8 **)(param_1 + 8);
      *(undefined8 **)(param_1 + 8) = puVar3 + 10;
      *(undefined2 *)((longlong)puVar3 + 0x4e) = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(float *)(puVar3 + 2) = fVar11;
      *(float *)((longlong)puVar3 + 0x14) = fVar12;
      *(float *)(puVar3 + 3) = fVar9;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      *(float *)(puVar3 + 6) = fVar11;
      *(float *)((longlong)puVar3 + 0x34) = fVar12;
      *(float *)(puVar3 + 7) = fVar9;
      *(ushort *)((longlong)puVar3 + 0x4c) = *(ushort *)((longlong)puVar3 + 0x4c) | 0x40;
      *(float *)((longlong)puVar3 + 0xc) = fVar2 - fVar6;
      FUN_1807c3d40(param_1,puVar3,lVar5);
    }
  }
  return;
}




/* FUN_1807c89d0 @ 0x1807c89d0 */

float * FUN_1807c89d0(float *param_1,float *param_2,float param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_2[3];
  fVar2 = 0.0;
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  if (fVar1 < 0.0) {
    fVar3 = (float)((uint)fVar3 ^ DAT_180b28980);
    fVar4 = (float)((uint)fVar4 ^ DAT_180b28980);
    fVar5 = (float)((uint)fVar5 ^ DAT_180b28980);
    fVar1 = (float)((uint)fVar1 ^ DAT_180b28980);
  }
  *(bool *)param_4 = fVar1 < param_3;
  if (fVar1 >= param_3) {
    *param_1 = fVar3;
    param_1[1] = fVar4;
    param_1[2] = fVar5;
    param_1[3] = fVar1;
    return param_1;
  }
  fVar1 = SQRT(DAT_180b26e1c - param_3 * param_3);
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
    fVar5 = 0.0;
  }
  else {
    fVar6 = DAT_180b26e1c / SQRT(fVar6);
    fVar2 = fVar6 * fVar4;
    fVar5 = fVar6 * fVar5;
    fVar6 = fVar6 * fVar3;
  }
  param_1[2] = fVar1 * fVar5;
  param_1[3] = param_3;
  *param_1 = fVar1 * fVar6;
  param_1[1] = fVar1 * fVar2;
  return param_1;
}




/* FUN_1807c8b00 @ 0x1807c8b00 */

void FUN_1807c8b00(longlong *param_1,undefined8 param_2,undefined8 param_3,float param_4,
                  float param_5,uint param_6)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  atan2f(param_4,param_5 + DAT_180b26e1c);
                    /* WARNING: Could not recover jumptable at 0x0001807c8b88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x18))(param_1,param_3,param_6 ^ DAT_180b28980);
  return;
}




/* FUN_1807c8b90 @ 0x1807c8b90 */

void FUN_1807c8b90(longlong *param_1,float *param_2,float *param_3,longlong param_4,float param_5,
                  float *param_6,longlong param_7,float param_8,float *param_9,longlong param_10,
                  float param_11)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  
  fVar6 = 0.0;
  if ((0.0 < *(float *)(param_4 + 0xc)) || (0.0 < *(float *)(param_4 + 8))) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = *(float *)(param_4 + 0x10);
  }
  fVar1 = *(float *)(param_4 + 0x18);
  if ((param_5 < fVar1 + fVar11) || (*(float *)(param_4 + 0x14) - fVar11 < param_5)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((0.0 < *(float *)(param_7 + 0xc)) || (0.0 < *(float *)(param_7 + 8))) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = *(float *)(param_7 + 0x10);
  }
  fVar12 = *(float *)(param_7 + 0x18);
  if ((param_8 < fVar12 + fVar11) || (*(float *)(param_7 + 0x14) - fVar11 < param_8)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((*(float *)(param_10 + 0xc) <= 0.0) && (*(float *)(param_10 + 8) <= 0.0)) {
    fVar6 = *(float *)(param_10 + 0x10);
  }
  local_d0 = *(float *)(param_10 + 0x18);
  if ((param_11 < local_d0 + fVar6) || (*(float *)(param_10 + 0x14) - fVar6 < param_11)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((bVar3) || (bVar4)) || (uVar5 = 0xffffff, bVar2)) {
    uVar5 = 0xff0000;
  }
  local_100 = *(float *)(param_7 + 0x14);
  fVar6 = *(float *)(param_4 + 0x14);
  fVar7 = *param_6 * local_100;
  fVar9 = param_6[1] * local_100;
  local_100 = param_6[2] * local_100;
  fVar11 = *(float *)(param_10 + 0x14);
  local_128 = *param_6 * fVar12;
  fVar8 = param_9[2] * fVar11;
  fVar10 = param_9[1] * fVar11;
  local_d4 = param_9[1] * local_d0;
  local_124 = param_6[1] * fVar12;
  fVar11 = *param_9 * fVar11;
  fVar13 = *param_9 * local_d0;
  local_d8 = *param_3 * fVar1 + *param_2;
  fVar12 = param_6[2] * fVar12;
  local_108 = *param_3 * fVar6 + *param_2;
  local_148 = local_d8 + local_128;
  local_d0 = param_9[2] * local_d0;
  local_128 = local_108 + local_128;
  local_138 = local_148 + fVar13;
  local_e4 = param_3[1] * fVar1 + param_2[1];
  local_e0 = param_3[2] * *(float *)(param_4 + 0x18) + param_2[2];
  local_144 = local_e4 + local_124;
  local_140 = local_e0 + fVar12;
  local_134 = local_144 + local_d4;
  local_130 = local_140 + local_d0;
  local_118 = local_128 + fVar13;
  local_104 = param_3[1] * fVar6 + param_2[1];
  local_124 = local_104 + local_124;
  local_114 = local_124 + local_d4;
  local_120 = param_3[2] * fVar6 + param_2[2];
  local_124 = local_124 + fVar10;
  local_e4 = local_e4 + fVar9;
  local_e0 = local_e0 + local_100;
  local_100 = local_120 + local_100;
  local_120 = local_120 + fVar12;
  local_144 = fVar10 + local_144;
  local_128 = local_128 + fVar11;
  local_110 = local_120 + local_d0;
  local_120 = local_120 + fVar8;
  local_108 = local_108 + fVar7;
  local_f8 = local_108 + fVar13;
  local_104 = local_104 + fVar9;
  local_f4 = local_104 + local_d4;
  local_f0 = local_100 + local_d0;
  local_d8 = local_d8 + fVar7;
  local_e8 = local_d8 + fVar11;
  local_d8 = local_d8 + fVar13;
  local_d4 = local_e4 + local_d4;
  local_e4 = local_e4 + fVar10;
  local_d0 = local_e0 + local_d0;
  local_e0 = local_e0 + fVar8;
  local_148 = fVar11 + local_148;
  local_140 = fVar8 + local_140;
  local_108 = local_108 + fVar11;
  local_104 = local_104 + fVar10;
  local_100 = local_100 + fVar8;
  (**(code **)(*param_1 + 0x30))(param_1,&local_138,&local_118,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_118,&local_f8,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_f8,&local_d8,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_d8,&local_138,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_148,&local_128,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_128,&local_108,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_108,&local_e8,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_e8,&local_148,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_138,&local_148,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_118,&local_128,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_f8,&local_108,uVar5);
  (**(code **)(*param_1 + 0x30))(param_1,&local_d8,&local_e8,uVar5);
  return;
}




/* FUN_1807c9160 @ 0x1807c9160 */

void FUN_1807c9160(longlong *param_1,longlong param_2,undefined8 param_3,float param_4,float param_5
                  )

{
  float fVar1;
  float fVar2;
  
  if (param_4 <= DAT_180b27698) {
    param_4 = DAT_180b27698;
  }
  if (DAT_180b26e1c <= param_4) {
    param_4 = DAT_180b26e1c;
  }
  fVar1 = asinf(param_4);
  fVar2 = *(float *)(param_2 + 0x100);
  if ((0.0 < *(float *)(param_2 + 0xfc)) || (0.0 < *(float *)(param_2 + 0xf8))) {
    fVar2 = 0.0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001807c91f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))
            (param_1,param_3,param_5,param_5 - fVar2 < fVar1 || fVar1 < fVar2 - param_5);
  return;
}




/* FUN_1807c9200 @ 0x1807c9200 */

void FUN_1807c9200(longlong *param_1,float *param_2,float *param_3,longlong param_4,float param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined8 uVar4;
  float fVar5;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  
  fVar5 = 0.0;
  if ((*(float *)(param_4 + 0xc) <= 0.0) && (*(float *)(param_4 + 8) <= 0.0)) {
    fVar5 = *(float *)(param_4 + 0x10);
  }
  fVar1 = *(float *)(param_4 + 0x18);
  fVar2 = *(float *)(param_4 + 0x14);
  if ((param_5 < fVar1 + fVar5) || (fVar2 - fVar5 < param_5)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_58 = *param_3 * fVar1 + *param_2;
  local_54 = param_3[1] * fVar1 + param_2[1];
  local_68 = *param_3 * fVar2 + *param_2;
  local_64 = param_3[1] * fVar2 + param_2[1];
  local_50 = param_3[2] * fVar1 + param_2[2];
  local_60 = param_3[2] * fVar2 + param_2[2];
  uVar4 = 0xffffff;
  if (bVar3) {
    uVar4 = 0xff0000;
  }
  (**(code **)(*param_1 + 0x30))(param_1,&local_58,&local_68,uVar4);
  return;
}




/* FUN_1807c9330 @ 0x1807c9330 */

void FUN_1807c9330(longlong *param_1,float *param_2,float *param_3,longlong param_4,float param_5,
                  float *param_6,longlong param_7,float param_8)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  
  fVar5 = 0.0;
  if ((0.0 < *(float *)(param_4 + 0xc)) || (0.0 < *(float *)(param_4 + 8))) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = *(float *)(param_4 + 0x10);
  }
  fVar1 = *(float *)(param_4 + 0x18);
  if ((param_5 < fVar1 + fVar6) || (*(float *)(param_4 + 0x14) - fVar6 < param_5)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((*(float *)(param_7 + 0xc) <= 0.0) && (*(float *)(param_7 + 8) <= 0.0)) {
    fVar5 = *(float *)(param_7 + 0x10);
  }
  local_e0 = *(float *)(param_7 + 0x18);
  if ((param_8 < local_e0 + fVar5) || (*(float *)(param_7 + 0x14) - fVar5 < param_8)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((bVar3) || (uVar4 = 0xffffff, bVar2)) {
    uVar4 = 0xff0000;
  }
  fVar5 = *(float *)(param_7 + 0x14);
  fVar6 = *(float *)(param_4 + 0x14);
  local_c8 = *param_3 * fVar1 + *param_2;
  fVar8 = *param_6 * fVar5;
  fVar7 = param_6[1] * fVar5;
  fVar5 = param_6[2] * fVar5;
  local_b8 = local_c8 + fVar8;
  local_b4 = param_3[1] * fVar1 + param_2[1];
  local_e8 = *param_6 * local_e0;
  local_b0 = param_3[2] * *(float *)(param_4 + 0x18) + param_2[2];
  local_c8 = local_c8 + local_e8;
  local_e4 = param_6[1] * local_e0;
  local_d0 = param_3[2] * fVar6 + param_2[2];
  local_e0 = param_6[2] * local_e0;
  local_c4 = local_b4 + local_e4;
  local_b4 = local_b4 + fVar7;
  local_d8 = *param_3 * fVar6 + *param_2;
  local_d4 = param_3[1] * fVar6 + param_2[1];
  local_c0 = local_b0 + local_e0;
  local_b0 = local_b0 + fVar5;
  local_e8 = local_d8 + local_e8;
  local_d8 = local_d8 + fVar8;
  local_e4 = local_d4 + local_e4;
  local_d4 = local_d4 + fVar7;
  local_e0 = local_d0 + local_e0;
  local_d0 = local_d0 + fVar5;
  (**(code **)(*param_1 + 0x30))(param_1,&local_c8,&local_e8,uVar4);
  (**(code **)(*param_1 + 0x30))(param_1,&local_e8,&local_d8,uVar4);
  (**(code **)(*param_1 + 0x30))(param_1,&local_d8,&local_b8,uVar4);
  (**(code **)(*param_1 + 0x30))(param_1,&local_b8,&local_c8,uVar4);
  return;
}




/* FUN_1807c9600 @ 0x1807c9600 */

void FUN_1807c9600(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  undefined1 local_res8 [8];
  longlong local_38;
  undefined1 local_30 [40];
  
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x30))
            (*(longlong **)(param_1 + 0x60),&local_38,local_30);
  plVar8 = &local_38;
  lVar7 = 2;
  do {
    if ((((longlong *)*plVar8 != (longlong *)0x0) &&
        (lVar4 = (**(code **)(*(longlong *)*plVar8 + 0x30))(), lVar4 != 0)) &&
       (iVar3 = (**(code **)(*(longlong *)*plVar8 + 0x28))(), iVar3 == 1)) {
      plVar1 = (longlong *)*plVar8;
      pbVar5 = (byte *)(**(code **)(*plVar1 + 0x1a8))(plVar1,local_res8);
      if ((*pbVar5 & 1) == 0) {
        plVar6 = (longlong *)(**(code **)(*plVar1 + 0x30))(plVar1);
        fVar9 = (float)(**(code **)(*plVar6 + 0x368))(plVar6);
        fVar10 = (float)(**(code **)(*plVar1 + 0x240))(plVar1);
        cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1);
        if ((fVar10 < fVar9) || (fVar9 = fVar10, cVar2 != '\0')) {
          (**(code **)(*plVar1 + 0x248))(plVar1);
          (**(code **)(*plVar1 + 0x238))(plVar1,fVar9);
        }
      }
    }
    plVar8 = plVar8 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  return;
}




/* FUN_1807c9710 @ 0x1807c9710 */

void FUN_1807c9710(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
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
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  
  FUN_1807c3dc0(param_1,param_2,param_3,&local_d8,&local_128,&local_f8,0);
  uVar6 = DAT_180b28980;
  fVar19 = DAT_180b26e1c;
  fVar11 = *(float *)(param_1 + 0x78);
  fVar10 = local_e8 * local_e8 + local_e4 * local_e4 + local_e0 * local_e0;
  bVar1 = fVar11 * fVar11 < fVar10;
  if (bVar1) {
    fVar10 = DAT_180b26e1c / SQRT(fVar10);
    local_e4 = fVar10 * local_e4 * fVar11;
    local_e0 = fVar10 * local_e0 * fVar11;
    local_e8 = fVar10 * local_e8 * fVar11;
  }
  if (local_f8 == 0.0) {
    fVar10 = 0.0;
    fVar11 = DAT_180b26e1c;
  }
  else {
    fVar11 = DAT_180b26e1c / SQRT(local_ec * local_ec + local_f8 * local_f8);
    fVar10 = local_f8 * fVar11;
    fVar11 = local_ec * fVar11;
  }
  fVar13 = (float)((uint)fVar10 ^ DAT_180b28980);
  fVar16 = fVar11 * local_f8 + fVar13 * local_ec;
  fVar18 = fVar11 * local_f0 - local_f4 * fVar13;
  fVar17 = fVar11 * local_f4 + fVar13 * local_f0;
  fVar13 = fVar11 * local_ec - local_f8 * fVar13;
  local_148 = local_e8;
  local_144 = local_e4;
  local_140 = local_e0;
  local_138 = local_e4;
  local_134 = local_e0;
  uVar9 = FUN_1809dd4e0(*(float *)(param_1 + 0x7c) * DAT_180b26c6c);
  local_108 = (float)((ulonglong)uVar9 >> 0x20);
  fStack_104 = (float)uVar9;
  bVar2 = false;
  if (fStack_104 <= DAT_180b26e04) {
    fVar14 = fVar16;
    fVar15 = fVar17;
    fVar20 = fVar18;
    if (fVar13 < 0.0) {
      fVar14 = (float)((uint)fVar16 ^ uVar6);
      fVar15 = (float)((uint)fVar17 ^ uVar6);
      fVar20 = (float)((uint)fVar18 ^ uVar6);
    }
    fVar12 = fVar14 * fVar14 + fVar15 * fVar15 + fVar20 * fVar20;
    bVar2 = fStack_104 * fStack_104 < fVar12;
    if (bVar2) {
      fVar19 = fVar19 / SQRT(fVar12);
      fVar16 = fVar14 * fStack_104 * fVar19;
      fVar17 = fStack_104 * fVar15 * fVar19;
      fVar18 = fStack_104 * fVar20 * fVar19;
      fVar13 = local_108;
    }
  }
  if ((bVar1) || (bVar2)) {
    fVar19 = fVar11 * fVar16 + fVar10 * fVar13;
    local_130 = fVar11 * fVar17 + fVar10 * fVar18;
    local_12c = fVar11 * fVar18 - fVar10 * fVar17;
    local_158 = CONCAT44(local_130,fVar19);
    fStack_fc = fVar11 * fVar13 - fVar10 * fVar16;
    uStack_150 = CONCAT44(fStack_fc,local_12c);
    if (param_4 == '\0') {
      fVar11 = *(float *)(param_1 + 0x10);
      fVar10 = *(float *)(param_1 + 0x14);
      fVar13 = *(float *)(param_1 + 0x1c);
      fVar16 = *(float *)(param_1 + 0x18);
      fVar14 = (float)((uint)(*(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x24)) ^ uVar6);
      fVar15 = (float)((uint)(*(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x20)) ^ uVar6);
      fVar18 = (float)((uint)(*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x28)) ^ uVar6);
      fVar20 = fVar13 * fVar13 - DAT_180b26c6c;
      fVar17 = fVar10 * fVar14 + fVar11 * fVar15 + fVar16 * fVar18;
      local_148 = (fVar20 * fVar15 - (fVar10 * fVar18 - fVar16 * fVar14) * fVar13) + fVar11 * fVar17
      ;
      local_144 = (fVar20 * fVar14 - (fVar16 * fVar15 - fVar11 * fVar18) * fVar13) + fVar10 * fVar17
      ;
      local_140 = (fVar20 * fVar18 - (fVar11 * fVar14 - fVar10 * fVar15) * fVar13) + fVar16 * fVar17
      ;
      local_158 = CONCAT44((uint)fVar10 ^ DAT_180b28980,(uint)fVar11 ^ DAT_180b28980);
      local_108 = (float)((uint)fVar19 ^ DAT_180b28980);
      fStack_100 = (float)((uint)local_12c ^ DAT_180b28980);
      fStack_104 = (float)((uint)local_130 ^ DAT_180b28980);
      uStack_150 = CONCAT44(fVar13,(uint)fVar16 ^ DAT_180b28980);
      fVar13 = (local_148 - local_e8) + (local_148 - local_e8);
      fVar10 = (local_144 - local_138) + (local_144 - local_138);
      fVar16 = (local_140 - local_134) + (local_140 - local_134);
      fVar19 = fStack_fc * fStack_fc - DAT_180b26c6c;
      fVar11 = fStack_104 * fVar10 + local_108 * fVar13 + fStack_100 * fVar16;
      fVar15 = (fStack_104 * fVar16 - fStack_100 * fVar10) * fStack_fc + fVar19 * fVar13 +
               fVar11 * local_108;
      fVar18 = (fStack_100 * fVar13 - local_108 * fVar16) * fStack_fc + fVar19 * fVar10 +
               fVar11 * fStack_104;
      fVar11 = (local_108 * fVar10 - fStack_104 * fVar13) * fStack_fc + fVar19 * fVar16 +
               fVar11 * fStack_100;
      puVar7 = (undefined8 *)quat_multiply(&local_108,&local_f8,&local_158);
      local_158 = *puVar7;
      uStack_150 = puVar7[1];
      fVar19 = fVar11 + fVar11;
      fVar20 = fVar15 + fVar15;
      fVar14 = fVar18 + fVar18;
      fVar16 = local_11c * local_11c - DAT_180b26c6c;
      fVar10 = local_124 * fVar14 + local_128 * fVar20 + local_120 * fVar19;
      fVar17 = local_118 +
               (local_124 * fVar19 - local_120 * fVar14) * local_11c + fVar16 * fVar20 +
               local_128 * fVar10;
      fVar13 = local_114 +
               (local_120 * fVar20 - local_128 * fVar19) * local_11c + fVar16 * fVar14 +
               local_124 * fVar10;
      fVar19 = local_110 +
               (local_128 * fVar14 - local_124 * fVar20) * local_11c + fVar16 * fVar19 +
               local_120 * fVar10;
      local_148 = fVar15;
      local_144 = fVar18;
      local_140 = fVar11;
      puVar8 = (undefined4 *)quat_multiply(&local_128,&local_108,&local_158);
      uVar3 = puVar8[1];
      uVar4 = puVar8[2];
      uVar5 = puVar8[3];
      *param_2 = *puVar8;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      param_2[3] = uVar5;
      param_2[4] = fVar17;
      param_2[5] = fVar13;
      param_2[6] = fVar19;
    }
    else {
      fVar11 = *(float *)(param_1 + 0x30);
      local_11c = *(float *)(param_1 + 0x38);
      fVar10 = *(float *)(param_1 + 0x2c);
      local_120 = *(float *)(param_1 + 0x34);
      fVar16 = (float)((uint)(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x44)) ^ uVar6);
      fVar20 = local_11c * local_11c - DAT_180b26c6c;
      fVar14 = (float)((uint)(*(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x40)) ^ uVar6);
      fVar18 = (float)((uint)(*(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x3c)) ^ uVar6);
      fVar13 = fVar14 * fVar11 + fVar18 * fVar10 + fVar16 * local_120;
      local_118 = (fVar20 * fVar18 - (fVar16 * fVar11 - fVar14 * local_120) * local_11c) +
                  fVar13 * fVar10;
      fVar15 = local_118 + local_118;
      fVar17 = fStack_fc * fStack_fc - DAT_180b26c6c;
      local_114 = (fVar20 * fVar14 - (fVar18 * local_120 - fVar16 * fVar10) * local_11c) +
                  fVar13 * fVar11;
      local_124 = (float)((uint)fVar11 ^ DAT_180b28980);
      local_128 = (float)((uint)fVar10 ^ DAT_180b28980);
      local_110 = (fVar20 * fVar16 - (fVar14 * fVar10 - fVar18 * fVar11) * local_11c) +
                  fVar13 * local_120;
      local_120 = (float)((uint)local_120 ^ DAT_180b28980);
      fVar18 = local_114 + local_114;
      fVar13 = local_110 + local_110;
      fVar11 = fVar18 * local_130 + fVar15 * fVar19 + fVar13 * local_12c;
      fVar16 = (fVar13 * local_130 - fVar18 * local_12c) * fStack_fc + fVar17 * fVar15 +
               fVar11 * fVar19 + local_e8;
      fVar10 = (fVar15 * local_12c - fVar13 * fVar19) * fStack_fc + fVar17 * fVar18 +
               fVar11 * local_130 + local_138;
      fVar18 = (fVar18 * fVar19 - fVar15 * local_130) * fStack_fc + fVar17 * fVar13 +
               fVar11 * local_12c + local_134;
      fStack_100 = fStack_104;
      fStack_fc = fStack_104;
      puVar7 = (undefined8 *)quat_multiply(&local_158,&local_108,&local_128);
      local_158 = *puVar7;
      uStack_150 = puVar7[1];
      fVar17 = fVar16 + fVar16;
      fVar19 = local_cc * local_cc - DAT_180b26c6c;
      fVar13 = fVar10 + fVar10;
      fVar14 = fVar18 + fVar18;
      fVar11 = local_d4 * fVar13 + local_d8 * fVar17 + local_d0 * fVar14;
      local_148 = fVar16;
      local_144 = fVar10;
      local_140 = fVar18;
      puVar8 = (undefined4 *)quat_multiply(&local_d8,&local_f8,&local_158);
      uVar3 = puVar8[1];
      uVar4 = puVar8[2];
      uVar5 = puVar8[3];
      *param_3 = *puVar8;
      param_3[1] = uVar3;
      param_3[2] = uVar4;
      param_3[3] = uVar5;
      param_3[4] = local_c8 +
                   (local_d4 * fVar14 - local_d0 * fVar13) * local_cc + fVar19 * fVar17 +
                   local_d8 * fVar11;
      param_3[5] = local_c4 +
                   (local_d0 * fVar17 - local_d8 * fVar14) * local_cc + fVar19 * fVar13 +
                   local_d4 * fVar11;
      param_3[6] = local_c0 +
                   (local_d8 * fVar13 - local_d4 * fVar17) * local_cc + fVar19 * fVar14 +
                   local_d0 * fVar11;
      param_2 = param_3;
    }
    quat_normalize(param_2);
  }
  return;
}




/* FUN_1807ca1e0 @ 0x1807ca1e0 */

void FUN_1807ca1e0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  uint local_98;
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  float local_88 [3];
  float local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  undefined1 local_58 [80];
  
  FUN_1807c4290(&local_78,local_58,param_2,param_3,param_4);
  if ((param_5 & 1) != 0) {
    (**(code **)(*param_1 + 8))(param_1,&local_78,local_58);
  }
  uVar1 = DAT_180b28980;
  if (((*(byte *)(param_2 + 0x80) & 1) != 0) && ((param_5 & 2) != 0)) {
    local_98 = local_78 ^ DAT_180b28980;
    local_90 = local_70 ^ DAT_180b28980;
    local_94 = local_74 ^ DAT_180b28980;
    local_8c = local_6c;
    quat_multiply(&local_98,local_88,local_58);
    fVar3 = SQRT(local_88[0] * local_88[0] + local_7c * local_7c);
    if (fVar3 != 0.0) {
      fVar3 = DAT_180b26e1c / fVar3;
      local_88[0] = local_88[0] * fVar3;
      local_7c = local_7c * fVar3;
    }
    if (local_7c <= DAT_180b27698) {
      local_7c = DAT_180b27698;
    }
    if (DAT_180b26e1c <= local_7c) {
      local_7c = DAT_180b26e1c;
    }
    fVar3 = acosf(local_7c);
    fVar3 = fVar3 + fVar3;
    if (local_88[0] < 0.0) {
      fVar3 = (float)((uint)fVar3 ^ uVar1);
    }
    fVar2 = *(float *)(param_2 + 0x6c);
    if ((0.0 < *(float *)(param_2 + 0x68)) || (0.0 < *(float *)(param_2 + 100))) {
      fVar2 = 0.0;
    }
    (**(code **)(*param_1 + 0x18))
              (param_1,&local_78,*(float *)(param_2 + 0x74),*(float *)(param_2 + 0x70),
               *(float *)(param_2 + 0x70) - fVar2 < fVar3 ||
               fVar3 < fVar2 + *(float *)(param_2 + 0x74));
  }
  return;
}




/* FUN_1807ca3b0 @ 0x1807ca3b0 */

longlong FUN_1807ca3b0(undefined8 *param_1,float *param_2,undefined8 param_3,undefined4 *param_4,
                      undefined4 *param_5,longlong param_6,longlong param_7,char param_8,
                      float *param_9,float *param_10)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uVar7;
  longlong lVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  
  uVar3 = param_5[1];
  uVar4 = param_5[2];
  uVar5 = param_5[3];
  *param_4 = *param_5;
  param_4[1] = uVar3;
  param_4[2] = uVar4;
  param_4[3] = uVar5;
  local_f8 = param_1;
  local_f0 = param_1;
  FUN_1807c4290(&local_128,&local_158,param_5,param_6,param_7);
  fVar14 = *(float *)(param_6 + 0x10);
  fVar16 = *(float *)(param_6 + 0x14);
  param_2[2] = local_140 - *(float *)(param_6 + 0x18);
  local_d0 = local_118;
  *param_2 = local_148 - fVar14;
  local_c4 = local_148;
  param_2[1] = local_144 - fVar16;
  uVar6 = DAT_180b28980;
  local_e8 = local_148 - *(float *)(param_6 + 0x10);
  local_e4 = local_144 - *(float *)(param_6 + 0x14);
  bVar1 = *(byte *)(param_5 + 0x20);
  local_c0 = local_144;
  local_bc = local_140;
  local_e0 = local_140 - *(float *)(param_6 + 0x18);
  local_d8 = local_144 - *(float *)(param_7 + 0x14);
  local_c8 = local_110;
  local_dc = local_148 - *(float *)(param_7 + 0x10);
  local_d4 = local_140 - *(float *)(param_7 + 0x18);
  local_cc = local_114;
  if (((bVar1 & 1) == 0) ||
     ((float)param_5[0x1d] <= (float)param_5[0x1c] && (float)param_5[0x1c] != (float)param_5[0x1d]))
  {
    cVar9 = '\0';
  }
  else {
    cVar9 = '\x01';
  }
  if ((param_8 == '\0') &&
     (local_158 * local_128 + local_154 * local_124 + local_150 * local_120 + local_14c * local_11c
      < 0.0)) {
    local_158 = (float)((uint)local_158 ^ DAT_180b28980);
    local_154 = (float)((uint)local_154 ^ DAT_180b28980);
    local_150 = (float)((uint)local_150 ^ DAT_180b28980);
    local_14c = (float)((uint)local_14c ^ DAT_180b28980);
  }
  fVar17 = (local_144 - local_114) + (local_144 - local_114);
  fVar16 = (local_148 - local_118) + (local_148 - local_118);
  fVar18 = local_11c * local_11c - DAT_180b26c6c;
  fVar19 = (local_140 - local_110) + (local_140 - local_110);
  fVar14 = local_128 * fVar16 + local_124 * fVar17 + local_120 * fVar19;
  local_108 = (fVar18 * fVar16 - (local_124 * fVar19 - local_120 * fVar17) * local_11c) +
              local_128 * fVar14;
  local_104 = (fVar18 * fVar17 - (local_120 * fVar16 - local_128 * fVar19) * local_11c) +
              local_124 * fVar14;
  local_100 = (fVar18 * fVar19 - (local_128 * fVar17 - local_124 * fVar16) * local_11c) +
              local_120 * fVar14;
  FUN_1807c6e50(&local_f8,&local_128,&local_158,&local_108,7,cVar9 + '\x06',&local_138,&local_168);
  fVar14 = *(float *)(param_6 + 0x14);
  fVar16 = *(float *)(param_6 + 0x18);
  *param_9 = local_138 + *(float *)(param_6 + 0x10);
  param_9[1] = local_134 + fVar14;
  param_9[2] = local_130 + fVar16;
  fVar14 = *(float *)(param_7 + 0x14);
  fVar16 = *(float *)(param_7 + 0x18);
  *param_10 = local_168 + *(float *)(param_7 + 0x10);
  param_10[1] = local_164 + fVar14;
  param_10[2] = local_160 + fVar16;
  if (cVar9 == '\0') {
    fVar14 = local_128 + local_128;
    fVar17 = fVar18 + fVar18 + local_128 * fVar14;
    fVar18 = local_120 * fVar14;
    fVar16 = (local_124 + local_124) * local_11c;
    fVar14 = (local_120 + local_120) * local_11c + local_124 * fVar14;
    puVar11 = local_f0;
    if ((*(byte *)(param_5 + 0x20) & 2) != 0) {
      *(undefined2 *)((longlong)local_f0 + 0x4e) = 0;
      *local_f0 = 0;
      *(undefined4 *)(local_f0 + 1) = 0;
      *(uint *)((longlong)local_f0 + 0x14) = (uint)fVar14 ^ uVar6;
      *(uint *)(local_f0 + 2) = (uint)fVar17 ^ uVar6;
      *(float *)(local_f0 + 3) = fVar16 - fVar18;
      local_f0[4] = 0;
      *(undefined4 *)(local_f0 + 5) = 0;
      fVar19 = (float)param_5[0x16];
      *(uint *)((longlong)local_f0 + 0x34) = (uint)(fVar19 * fVar14) ^ uVar6;
      *(uint *)(local_f0 + 6) = (uint)(fVar19 * fVar17) ^ uVar6;
      *(float *)(local_f0 + 7) = fVar19 * (fVar16 - fVar18);
      *(undefined4 *)((longlong)local_f0 + 0x1c) = param_5[0x14];
      *(uint *)((longlong)local_f0 + 0x2c) = param_5[0x15] ^ uVar6;
      *(undefined4 *)((longlong)local_f0 + 0x3c) = param_5[0x15];
      uVar2 = *(ushort *)((longlong)local_f0 + 0x4c);
      *(ushort *)((longlong)local_f0 + 0x4c) = uVar2 | 0x40;
      if ((*(byte *)(param_5 + 0x20) & 4) != 0) {
        fVar19 = (float)param_5[0x14];
        if (0.0 < fVar19) {
          *(undefined4 *)((longlong)local_f0 + 0x2c) = 0;
          fVar19 = (float)param_5[0x14];
        }
        if (fVar19 < 0.0) {
          *(undefined4 *)((longlong)local_f0 + 0x3c) = 0;
        }
      }
      *(ushort *)((longlong)local_f0 + 0x4c) = uVar2 | 0x60;
      puVar11 = local_f0 + 10;
    }
    if ((bVar1 & 1) != 0) {
      local_168 = (float)((uint)local_128 ^ uVar6);
      local_15c = local_11c;
      local_164 = (float)((uint)local_124 ^ uVar6);
      local_160 = (float)((uint)local_120 ^ uVar6);
      quat_multiply(&local_168,&local_138,&local_158);
      fVar19 = SQRT(local_138 * local_138 + local_12c * local_12c);
      if (fVar19 != 0.0) {
        fVar19 = DAT_180b26e1c / fVar19;
        local_138 = local_138 * fVar19;
        local_12c = fVar19 * local_12c;
      }
      if (local_12c <= DAT_180b27698) {
        local_12c = DAT_180b27698;
      }
      if (DAT_180b26e1c <= local_12c) {
        local_12c = DAT_180b26e1c;
      }
      fVar19 = acosf(local_12c);
      fVar19 = fVar19 + fVar19;
      if (local_138 < 0.0) {
        fVar19 = (float)((uint)fVar19 ^ uVar6);
      }
      fVar15 = (float)param_5[0x1b];
      fVar13 = (float)param_5[0x1c];
      fVar12 = (float)param_5[0x1d];
      if ((0.0 < (float)param_5[0x1a]) || (0.0 < (float)param_5[0x19])) {
        fVar15 = 0.0;
      }
      puVar10 = puVar11;
      if (fVar19 < fVar12 + fVar15) {
        puVar10 = puVar11 + 10;
        *(undefined2 *)((longlong)puVar11 + 0x4e) = 0;
        *puVar11 = 0;
        *(undefined4 *)(puVar11 + 1) = 0;
        *(uint *)(puVar11 + 2) = (uint)fVar17 ^ uVar6;
        *(uint *)((longlong)puVar11 + 0x14) = (uint)fVar14 ^ uVar6;
        *(float *)(puVar11 + 3) = fVar16 - fVar18;
        puVar11[4] = 0;
        *(undefined4 *)(puVar11 + 5) = 0;
        *(uint *)(puVar11 + 6) = (uint)fVar17 ^ uVar6;
        *(uint *)((longlong)puVar11 + 0x34) = (uint)fVar14 ^ uVar6;
        fVar12 = fVar19 - fVar12;
        *(float *)(puVar11 + 7) = fVar16 - fVar18;
        uVar2 = *(ushort *)((longlong)puVar11 + 0x4c);
        *(ushort *)((longlong)puVar11 + 0x4c) = uVar2 | 0x40;
        *(float *)((longlong)puVar11 + 0xc) = fVar12;
        if ((0.0 < (float)param_5[0x1a]) || (0.0 < (float)param_5[0x19])) {
          uVar7 = uVar2 | 0x51;
          *(undefined4 *)(puVar11 + 8) = param_5[0x19];
          *(undefined4 *)((longlong)puVar11 + 0x44) = param_5[0x1a];
        }
        else {
          *(undefined2 *)((longlong)puVar11 + 0x4e) = 0x801;
          *(undefined4 *)(puVar11 + 8) = param_5[0x17];
          *(undefined4 *)((longlong)puVar11 + 0x44) = param_5[0x18];
          uVar7 = uVar2 | 0x58;
          if (fVar12 <= 0.0) {
            uVar7 = uVar2 | 0x50;
          }
          if (0.0 < (float)param_5[0x17]) {
            uVar7 = uVar7 | 4;
          }
        }
        *(ushort *)((longlong)puVar11 + 0x4c) = uVar7;
        *(undefined4 *)((longlong)puVar11 + 0x2c) = 0;
      }
      puVar11 = puVar10;
      if (fVar13 - fVar15 < fVar19) {
        fVar13 = fVar13 - fVar19;
        puVar11 = puVar10 + 10;
        *(undefined2 *)((longlong)puVar10 + 0x4e) = 0;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        *(float *)(puVar10 + 2) = fVar17;
        *(float *)((longlong)puVar10 + 0x14) = fVar14;
        *(float *)(puVar10 + 3) = fVar18 - fVar16;
        puVar10[4] = 0;
        *(undefined4 *)(puVar10 + 5) = 0;
        *(float *)(puVar10 + 6) = fVar17;
        *(float *)((longlong)puVar10 + 0x34) = fVar14;
        *(float *)(puVar10 + 7) = fVar18 - fVar16;
        uVar2 = *(ushort *)((longlong)puVar10 + 0x4c);
        *(float *)((longlong)puVar10 + 0xc) = fVar13;
        *(ushort *)((longlong)puVar10 + 0x4c) = uVar2 | 0x40;
        if ((0.0 < (float)param_5[0x1a]) || (0.0 < (float)param_5[0x19])) {
          uVar7 = uVar2 | 0x51;
          *(undefined4 *)(puVar10 + 8) = param_5[0x19];
          *(undefined4 *)((longlong)puVar10 + 0x44) = param_5[0x1a];
        }
        else {
          *(undefined2 *)((longlong)puVar10 + 0x4e) = 0x801;
          *(undefined4 *)(puVar10 + 8) = param_5[0x17];
          *(undefined4 *)((longlong)puVar10 + 0x44) = param_5[0x18];
          uVar7 = uVar2 | 0x58;
          if (fVar13 <= 0.0) {
            uVar7 = uVar2 | 0x50;
          }
          if (0.0 < (float)param_5[0x17]) {
            uVar7 = uVar7 | 4;
          }
        }
        *(ushort *)((longlong)puVar10 + 0x4c) = uVar7;
        *(undefined4 *)((longlong)puVar10 + 0x2c) = 0;
      }
    }
    lVar8 = SUB168(SEXT816(0x6666666666666667) * SEXT816((longlong)puVar11 - (longlong)local_f8),8);
  }
  else {
    lVar8 = SUB168(SEXT816(0x6666666666666667) * SEXT816((longlong)local_f0 - (longlong)local_f8),8)
    ;
  }
  return (lVar8 >> 5) - (lVar8 >> 0x3f);
}




/* FUN_1807caba0 @ 0x1807caba0 */

undefined8 *
FUN_1807caba0(undefined8 *param_1,undefined2 param_2,undefined2 *param_3,undefined8 param_4,
             float *param_5,undefined8 param_6,float *param_7,int param_8)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  PxAllocatorCallback *pPVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined8 *puVar12;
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
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_b8 [16];
  undefined1 local_a8 [160];
  
  puVar8 = (undefined4 *)0x0;
  uVar1 = *param_3;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)((longlong)param_1 + 10) = uVar1;
  *param_1 = &PTR_LAB_180a317b0;
  param_1[3] = &PTR_LAB_180a31930;
  param_1[4] = 0;
  param_1[0xc] = 0;
  param_1[2] = 0;
  if (param_8 != 0) {
    pPVar7 = physx::shdfnd::getAllocator();
    puVar8 = (undefined4 *)
             (**(code **)(*(longlong *)pPVar7 + 8))
                       (pPVar7,param_8,"NonTrackedAlloc",
                        "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\physxextensions\\src\\ExtJoint.h"
                        ,0x1c7);
  }
  fVar21 = DAT_180b26e1c;
  fVar13 = param_5[1];
  fVar15 = *param_5;
  fVar18 = param_5[2];
  fVar14 = param_5[3];
  fVar17 = param_5[4];
  fVar19 = param_5[6];
  fVar16 = DAT_180b26e1c /
           SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar18 * fVar18 + fVar14 * fVar14);
  fVar20 = param_5[5];
  *(float *)(param_1 + 5) = fVar15 * fVar16;
  *(float *)((longlong)param_1 + 0x2c) = fVar13 * fVar16;
  *(float *)(param_1 + 6) = fVar18 * fVar16;
  *(float *)((longlong)param_1 + 0x34) = fVar14 * fVar16;
  *(float *)(param_1 + 7) = fVar17;
  *(float *)(param_1 + 8) = fVar19;
  *(float *)((longlong)param_1 + 0x3c) = fVar20;
  fVar13 = param_7[1];
  fVar15 = *param_7;
  fVar18 = param_7[2];
  fVar14 = param_7[3];
  fVar17 = param_7[5];
  fVar19 = param_7[6];
  fVar21 = fVar21 / SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar18 * fVar18 + fVar14 * fVar14);
  fVar20 = param_7[4];
  *(float *)((longlong)param_1 + 0x44) = fVar15 * fVar21;
  *(float *)(param_1 + 9) = fVar13 * fVar21;
  *(float *)((longlong)param_1 + 0x4c) = fVar18 * fVar21;
  *(float *)(param_1 + 10) = fVar14 * fVar21;
  *(float *)((longlong)param_1 + 0x54) = fVar20;
  *(float *)(param_1 + 0xb) = fVar17;
  *(float *)((longlong)param_1 + 0x5c) = fVar19;
  pfVar9 = (float *)FUN_1807c4d30(param_1,local_a8,param_4);
  uVar6 = DAT_180b28980;
  fVar13 = *pfVar9;
  fVar15 = pfVar9[1];
  local_c8 = (float)((uint)fVar13 ^ DAT_180b28980);
  local_c4 = (float)((uint)fVar15 ^ DAT_180b28980);
  local_bc = pfVar9[3];
  fVar18 = pfVar9[2];
  local_c0 = (float)((uint)fVar18 ^ DAT_180b28980);
  fVar20 = (param_5[4] - pfVar9[4]) + (param_5[4] - pfVar9[4]);
  fVar19 = (param_5[5] - pfVar9[5]) + (param_5[5] - pfVar9[5]);
  fVar22 = (param_5[6] - pfVar9[6]) + (param_5[6] - pfVar9[6]);
  fVar17 = local_bc * local_bc - DAT_180b26c6c;
  fVar14 = fVar15 * fVar19 + fVar20 * fVar13 + fVar18 * fVar22;
  fVar16 = (fVar18 * fVar19 - fVar15 * fVar22) * local_bc;
  fVar21 = (fVar13 * fVar22 - fVar18 * fVar20) * local_bc;
  fVar23 = (fVar15 * fVar20 - fVar13 * fVar19) * local_bc;
  puVar10 = (undefined4 *)quat_multiply(&local_c8,local_b8,param_5);
  uVar2 = puVar10[1];
  uVar3 = puVar10[2];
  uVar4 = puVar10[3];
  puVar8[4] = *puVar10;
  puVar8[5] = uVar2;
  puVar8[6] = uVar3;
  puVar8[7] = uVar4;
  puVar8[8] = fVar16 + fVar17 * fVar20 + fVar13 * fVar14;
  puVar8[9] = fVar21 + fVar17 * fVar19 + fVar15 * fVar14;
  puVar8[10] = fVar23 + fVar17 * fVar22 + fVar18 * fVar14;
  puVar11 = (uint *)FUN_1807c4d30(param_1,local_a8,param_6);
  local_c8 = (float)(*puVar11 ^ uVar6);
  local_c4 = (float)(puVar11[1] ^ uVar6);
  local_bc = (float)puVar11[3];
  local_c0 = (float)(puVar11[2] ^ uVar6);
  fVar17 = (param_7[4] - (float)puVar11[4]) + (param_7[4] - (float)puVar11[4]);
  fVar14 = (param_7[5] - (float)puVar11[5]) + (param_7[5] - (float)puVar11[5]);
  fVar21 = (param_7[6] - (float)puVar11[6]) + (param_7[6] - (float)puVar11[6]);
  fVar18 = local_bc * local_bc - DAT_180b26c6c;
  fVar15 = local_c4 * fVar14 + local_c8 * fVar17 + local_c0 * fVar21;
  fVar13 = local_c8 * fVar15;
  fVar20 = (local_c4 * fVar21 - local_c0 * fVar14) * local_bc;
  fVar16 = local_c0 * fVar15;
  fVar15 = local_c4 * fVar15;
  fVar19 = (local_c0 * fVar17 - local_c8 * fVar21) * local_bc;
  fVar22 = (local_c8 * fVar14 - local_c4 * fVar17) * local_bc;
  puVar12 = (undefined8 *)quat_multiply(&local_c8,local_b8,param_7);
  uVar5 = puVar12[1];
  *(undefined8 *)(puVar8 + 0xb) = *puVar12;
  *(undefined8 *)(puVar8 + 0xd) = uVar5;
  puVar8[0xf] = fVar20 + fVar18 * fVar17 + fVar13;
  puVar8[0x10] = fVar19 + fVar18 * fVar14 + fVar15;
  puVar8[0x11] = fVar22 + fVar18 * fVar21 + fVar16;
  *puVar8 = 0x3f800000;
  puVar8[1] = 0x3f800000;
  puVar8[2] = 0x3f800000;
  puVar8[3] = 0x3f800000;
  param_1[0xd] = puVar8;
  return param_1;
}




/* FUN_1807cb0d0 @ 0x1807cb0d0 */

void FUN_1807cb0d0(undefined8 *param_1)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_LAB_180a317b0;
  param_1[3] = &PTR_LAB_180a31930;
  if ((*(byte *)((longlong)param_1 + 10) & 1) != 0) {
    lVar1 = param_1[0xd];
    if (lVar1 != 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
    }
    param_1[0xd] = 0;
  }
  param_1[3] = &PTR__purecall_180a2f0b8;
  *param_1 = &PTR__purecall_180a31298;
  return;
}




/* FUN_1807cb150 @ 0x1807cb150 */

longlong FUN_1807cb150(longlong param_1,ulonglong param_2)

{
  PxAllocatorCallback *pPVar1;
  
  FUN_1807cb0d0();
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      if (param_1 != 0) {
        pPVar1 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
        return param_1;
      }
    }
    else {
      _guard_check_icall(param_1,0x70);
    }
  }
  return param_1;
}




/* FUN_1807cb1c0 @ 0x1807cb1c0 */

longlong *
FUN_1807cb1c0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  PxAllocatorCallback *pPVar4;
  longlong *plVar5;
  char *pcVar6;
  longlong lVar7;
  undefined2 local_res8 [4];
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar8;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 uVar9;
  undefined4 uVar10;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  pPVar4 = physx::shdfnd::getAllocator();
  plVar5 = (longlong *)PxGetFoundation();
  cVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
  if (cVar3 == '\0') {
    pcVar6 = "<allocation names disabled>";
  }
  else {
    pcVar6 = (char *)__std_type_info_name(0x180d07090,&DAT_180d8dc60);
  }
  plVar5 = (longlong *)
           (**(code **)(*(longlong *)pPVar4 + 8))
                     (pPVar4,0x70,pcVar6,
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtRevoluteJoint.cpp"
                      ,CONCAT44(uVar8,0x2d));
  if (plVar5 == (longlong *)0x0) {
    plVar5 = (longlong *)0x0;
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    local_res8[0] = 3;
    uVar9 = param_4;
    FUN_1807caba0(plVar5,0x101,local_res8,param_2,param_3,param_4,param_5,0x90,"RevoluteJointData");
    uVar2 = DAT_180b276c8;
    uVar1 = DAT_180b26f54;
    uVar8 = DAT_180b26c6c;
    uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
    lVar7 = plVar5[0xd];
    *plVar5 = (longlong)&PTR_LAB_180a31980;
    plVar5[3] = (longlong)&PTR_LAB_180a31b08;
    *(undefined4 *)(lVar7 + 0x78) = 0x501502f9;
    *(undefined4 *)(lVar7 + 0x7c) = 0x40490fdb;
    *(undefined4 *)(lVar7 + 0x54) = 0x7f7fffff;
    *(undefined4 *)(lVar7 + 0x5c) = 0;
    *(undefined4 *)(lVar7 + 0x60) = uVar8;
    *(undefined4 *)(lVar7 + 100) = 0;
    *(undefined4 *)(lVar7 + 0x68) = 0;
    *(undefined4 *)(lVar7 + 0x50) = 0;
    *(ulonglong *)(lVar7 + 0x6c) = CONCAT44(uVar1,DAT_180b26a2c);
    *(undefined4 *)(lVar7 + 0x74) = uVar2;
    *(undefined4 *)(lVar7 + 0x58) = 0x3f800000;
    *(undefined2 *)(lVar7 + 0x80) = 0;
  }
  lVar7 = (**(code **)(*param_1 + 0xd0))
                    (param_1,param_2,param_4,plVar5 + 3,&PTR_FUN_180cea7b0,CONCAT44(uVar10,0x90));
  plVar5[0xc] = lVar7;
  if (lVar7 == 0) {
    (**(code **)(*plVar5 + 0x18))(plVar5,1);
    plVar5 = (longlong *)0x0;
  }
  return plVar5;
}




/* FUN_1807cb3a0 @ 0x1807cb3a0 */

void FUN_1807cb3a0(longlong param_1,longlong *param_2)

{
  if (*(longlong *)(param_1 + 0x68) != 0) {
    (**(code **)(*param_2 + 0x18))(param_2,0x10);
    (**(code **)(*param_2 + 0x10))(param_2,*(undefined8 *)(param_1 + 0x68),0x90);
  }
                    /* WARNING: Could not recover jumptable at 0x0001807cb3ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2,*(undefined8 *)(param_1 + 0x20));
  return;
}




/* FUN_1807cb4c0 @ 0x1807cb4c0 */

float FUN_1807cb4c0(longlong *param_1)

{
  float *pfVar1;
  undefined1 local_18 [24];
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x58))(param_1,local_18);
  return SQRT(*pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]);
}




/* physx_revolute_joint_construct @ 0x1807cb500 */

undefined8 physx_revolute_joint_construct(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined4 extraout_var;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar2;
  
  iVar1 = strcmp("PxRevoluteJoint",param_2);
  uVar2 = CONCAT44(extraout_var,iVar1);
  if (iVar1 != 0) {
    lVar3 = 0;
    lVar4 = lVar3;
    do {
      uVar2 = 0;
      lVar5 = lVar4 + 1;
      if ((&DAT_180a312c0)[lVar4] != param_2[lVar4]) {
        do {
          lVar4 = lVar3 + 1;
          if (param_2[lVar3] != (&DAT_180a3128c)[lVar3]) {
            return 0;
          }
          lVar3 = lVar4;
        } while (lVar4 != 7);
        return 1;
      }
      lVar4 = lVar5;
    } while (lVar5 != 8);
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}




/* FUN_1807cb5d0 @ 0x1807cb5d0 */

void FUN_1807cb5d0(longlong param_1,undefined4 param_2,char param_3)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  undefined1 local_res18 [8];
  longlong local_38;
  undefined1 local_30 [40];
  
  *(undefined4 *)(*(longlong *)(param_1 + 0x68) + 0x50) = param_2;
  if (param_3 != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x60) + 0x30))
              (*(longlong **)(param_1 + 0x60),&local_38,local_30);
    plVar8 = &local_38;
    lVar7 = 2;
    do {
      if ((((longlong *)*plVar8 != (longlong *)0x0) &&
          (lVar4 = (**(code **)(*(longlong *)*plVar8 + 0x30))(), lVar4 != 0)) &&
         (iVar3 = (**(code **)(*(longlong *)*plVar8 + 0x28))(), iVar3 == 1)) {
        plVar1 = (longlong *)*plVar8;
        pbVar5 = (byte *)(**(code **)(*plVar1 + 0x1a8))(plVar1,local_res18);
        if ((*pbVar5 & 1) == 0) {
          plVar6 = (longlong *)(**(code **)(*plVar1 + 0x30))(plVar1);
          fVar9 = (float)(**(code **)(*plVar6 + 0x368))(plVar6);
          fVar10 = (float)(**(code **)(*plVar1 + 0x240))(plVar1);
          cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1);
          if ((fVar10 < fVar9) || (fVar9 = fVar10, cVar2 != '\0')) {
            (**(code **)(*plVar1 + 0x248))(plVar1);
            (**(code **)(*plVar1 + 0x238))(plVar1,fVar9);
          }
        }
      }
      plVar8 = plVar8 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x0001807cb6f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x40))();
  return;
}




/* FUN_1807cb7b0 @ 0x1807cb7b0 */

void FUN_1807cb7b0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  float fVar4;
  undefined1 local_48 [16];
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_28 [16];
  float local_18;
  float local_14;
  float local_10;
  
  FUN_1807c4290(local_28,local_48,param_2,param_3,param_4);
  if ((param_5 & 1) != 0) {
    (**(code **)(*param_1 + 8))(param_1,local_28,local_48);
  }
  if ((param_5 & 2) != 0) {
    bVar1 = (byte)*(undefined2 *)(param_2 + 100);
    bVar2 = bVar1 >> 1 & 1;
    bVar1 = bVar1 >> 2 & 1;
    if ((bVar1 != 0) || (bVar2 != 0)) {
      uVar3 = 0xff00;
      fVar4 = SQRT((local_34 - local_14) * (local_34 - local_14) +
                   (local_38 - local_18) * (local_38 - local_18) +
                   (local_30 - local_10) * (local_30 - local_10));
      if ((bVar2 != 0) &&
         (uVar3 = 0xff00, *(float *)(param_2 + 0x54) <= fVar4 && fVar4 != *(float *)(param_2 + 0x54)
         )) {
        uVar3 = 0xff0000;
      }
      if ((bVar1 != 0) && (fVar4 < *(float *)(param_2 + 0x50))) {
        uVar3 = 0xff;
      }
      (**(code **)(*param_1 + 0x30))(param_1,&local_18,&local_38,uVar3);
    }
  }
  return;
}




/* FUN_1807cb8b0 @ 0x1807cb8b0 */

undefined8
FUN_1807cb8b0(float *param_1,float *param_2,undefined8 param_3,undefined4 *param_4,
             undefined4 *param_5,longlong param_6,longlong param_7,undefined8 param_8,float *param_9
             ,float *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 local_d8 [16];
  float local_c8;
  float local_c4;
  float local_c0;
  undefined1 local_b8 [16];
  float local_a8;
  float local_a4;
  float local_a0;
  
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *param_4 = *param_5;
  param_4[1] = uVar1;
  param_4[2] = uVar2;
  param_4[3] = uVar3;
  FUN_1807c4290(local_b8,local_d8,param_5,param_6,param_7);
  fVar8 = DAT_180b26e1c;
  fVar9 = *(float *)(param_6 + 0x14);
  fVar10 = *(float *)(param_6 + 0x18);
  local_a8 = local_a8 - local_c8;
  local_a4 = local_a4 - local_c4;
  *param_2 = local_c8 - *(float *)(param_6 + 0x10);
  param_2[1] = local_c4 - fVar9;
  param_2[2] = local_c0 - fVar10;
  fVar11 = local_c8 - *(float *)(param_6 + 0x10);
  fVar14 = local_c4 - *(float *)(param_6 + 0x14);
  fVar13 = local_c8 - *(float *)(param_7 + 0x10);
  fVar15 = local_c4 - *(float *)(param_7 + 0x14);
  fVar10 = local_c0 - *(float *)(param_6 + 0x18);
  fVar12 = local_c0 - *(float *)(param_7 + 0x18);
  *param_9 = local_c8;
  param_9[1] = local_c4;
  param_9[2] = local_c0;
  param_10[1] = local_c4;
  local_a0 = local_a0 - local_c0;
  *param_10 = local_c8;
  param_10[2] = local_c0;
  fVar9 = SQRT(local_a4 * local_a4 + local_a8 * local_a8 + local_a0 * local_a0);
  if (0.0 < fVar9) {
    fVar7 = fVar8 / fVar9;
    local_a8 = fVar7 * local_a8;
    local_a4 = fVar7 * local_a4;
    local_a0 = fVar7 * local_a0;
  }
  bVar4 = (byte)*(undefined2 *)(param_5 + 0x19) >> 2 & 1;
  bVar5 = (byte)*(undefined2 *)(param_5 + 0x19) >> 1 & 1;
  if (fVar9 < DAT_180b267dc) {
    local_a4 = 0.0;
    local_a0 = 0.0;
    local_a8 = fVar8;
  }
  *(undefined2 *)(param_1 + 0x13) = 0x10;
  *param_1 = local_a8;
  param_1[1] = local_a4;
  param_1[2] = local_a0;
  fVar8 = fVar14 * local_a0 - fVar10 * local_a4;
  param_1[4] = fVar8;
  fVar10 = fVar10 * local_a8 - fVar11 * local_a0;
  param_1[5] = fVar10;
  fVar11 = fVar11 * local_a4 - fVar14 * local_a8;
  fVar7 = fVar15 * local_a0 - fVar12 * local_a4;
  param_1[6] = fVar11;
  param_1[8] = local_a8;
  param_1[9] = local_a4;
  param_1[10] = local_a0;
  fVar14 = fVar13 * local_a4 - fVar15 * local_a8;
  param_1[0xc] = fVar7;
  fVar12 = fVar12 * local_a8 - fVar13 * local_a0;
  param_1[0xe] = fVar14;
  param_1[0xd] = fVar12;
  if ((*(byte *)(param_5 + 0x19) & 8) != 0) {
    *(ushort *)(param_1 + 0x13) = *(ushort *)(param_1 + 0x13) | 1;
    param_1[0x10] = (float)param_5[0x17];
    param_1[0x11] = (float)param_5[0x18];
  }
  fVar13 = (float)param_5[0x14];
  fVar15 = (float)param_5[0x15];
  if ((fVar13 == fVar15) && (bVar4 != 0)) {
    if (bVar5 != 0) {
      fVar10 = (float)param_5[0x16];
      fVar9 = fVar9 - fVar15;
      if (fVar9 <= fVar10) {
        if ((float)((uint)fVar10 ^ DAT_180b28980) <= fVar9) {
          fVar9 = 0.0;
        }
        else {
          fVar9 = fVar10 + fVar9;
        }
      }
      else {
        fVar9 = fVar9 - fVar10;
      }
      param_1[3] = fVar9;
      return 1;
    }
  }
  else if ((bVar5 != 0) && (fVar15 < fVar9)) {
    fVar10 = (float)param_5[0x16];
    param_1[0xf] = 0.0;
    param_1[3] = (fVar9 - fVar15) - fVar10;
    return 1;
  }
  if (bVar4 == 0) {
    if (bVar5 != 0) {
      *(ushort *)(param_1 + 0x13) = *(ushort *)(param_1 + 0x13) | 8;
      param_1[0xb] = -3.4028235e+38;
      param_1[0xf] = 0.0;
      param_1[3] = fVar9 - fVar15;
      return 0;
    }
  }
  else {
    if (fVar13 <= fVar9) {
      param_1[0xf] = 3.4028235e+38;
      param_1[0xb] = 0.0;
      *(ushort *)(param_1 + 0x13) = *(ushort *)(param_1 + 0x13) | 8;
      if (bVar5 == 0) {
        param_1[3] = fVar9 - fVar13;
        return 0;
      }
      param_1[3] = fVar9 - fVar13;
      *(undefined2 *)(param_1 + 0x27) = 0x10;
      param_1[0x14] = local_a8;
      param_1[0x15] = local_a4;
      param_1[0x16] = local_a0;
      param_1[0x18] = fVar8;
      param_1[0x19] = fVar10;
      param_1[0x1a] = fVar11;
      param_1[0x1c] = local_a8;
      param_1[0x1d] = local_a4;
      param_1[0x1e] = local_a0;
      param_1[0x20] = fVar7;
      param_1[0x21] = fVar12;
      param_1[0x22] = fVar14;
      if ((*(byte *)(param_5 + 0x19) & 8) == 0) {
        uVar6 = 0x10;
      }
      else {
        *(ushort *)(param_1 + 0x27) = *(ushort *)(param_1 + 0x27) | 1;
        uVar6 = *(ushort *)(param_1 + 0x27);
        param_1[0x24] = (float)param_5[0x17];
        param_1[0x25] = (float)param_5[0x18];
      }
      fVar10 = (float)param_5[0x15];
      param_1[0x1f] = -3.4028235e+38;
      param_1[0x23] = 0.0;
      *(ushort *)(param_1 + 0x27) = uVar6 | 8;
      param_1[0x17] = fVar9 - fVar10;
      return 2;
    }
    fVar10 = (float)param_5[0x16];
    param_1[0xb] = 0.0;
    param_1[3] = (fVar9 - fVar13) + fVar10;
  }
  return 1;
}




/* physx_nontracked_alloc @ 0x1807cbd50 */

undefined8 *
physx_nontracked_alloc(undefined8 *param_1,undefined2 param_2,undefined2 *param_3,undefined8 param_4,
             float *param_5,undefined8 param_6,float *param_7,int param_8)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  PxAllocatorCallback *pPVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined8 *puVar12;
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
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_b8 [16];
  undefined1 local_a8 [160];
  
  puVar8 = (undefined4 *)0x0;
  uVar1 = *param_3;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)((longlong)param_1 + 10) = uVar1;
  *param_1 = &PTR_LAB_180a31be8;
  param_1[3] = &PTR_LAB_180a31d50;
  param_1[4] = 0;
  param_1[0xc] = 0;
  param_1[2] = 0;
  if (param_8 != 0) {
    pPVar7 = physx::shdfnd::getAllocator();
    puVar8 = (undefined4 *)
             (**(code **)(*(longlong *)pPVar7 + 8))
                       (pPVar7,param_8,"NonTrackedAlloc",
                        "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\physxextensions\\src\\ExtJoint.h"
                        ,0x1c7);
  }
  fVar21 = DAT_180b26e1c;
  fVar13 = param_5[1];
  fVar15 = *param_5;
  fVar18 = param_5[2];
  fVar14 = param_5[3];
  fVar17 = param_5[4];
  fVar19 = param_5[6];
  fVar16 = DAT_180b26e1c /
           SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar18 * fVar18 + fVar14 * fVar14);
  fVar20 = param_5[5];
  *(float *)(param_1 + 5) = fVar15 * fVar16;
  *(float *)((longlong)param_1 + 0x2c) = fVar13 * fVar16;
  *(float *)(param_1 + 6) = fVar18 * fVar16;
  *(float *)((longlong)param_1 + 0x34) = fVar14 * fVar16;
  *(float *)(param_1 + 7) = fVar17;
  *(float *)(param_1 + 8) = fVar19;
  *(float *)((longlong)param_1 + 0x3c) = fVar20;
  fVar13 = param_7[1];
  fVar15 = *param_7;
  fVar18 = param_7[2];
  fVar14 = param_7[3];
  fVar17 = param_7[5];
  fVar19 = param_7[6];
  fVar21 = fVar21 / SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar18 * fVar18 + fVar14 * fVar14);
  fVar20 = param_7[4];
  *(float *)((longlong)param_1 + 0x44) = fVar15 * fVar21;
  *(float *)(param_1 + 9) = fVar13 * fVar21;
  *(float *)((longlong)param_1 + 0x4c) = fVar18 * fVar21;
  *(float *)(param_1 + 10) = fVar14 * fVar21;
  *(float *)((longlong)param_1 + 0x54) = fVar20;
  *(float *)(param_1 + 0xb) = fVar17;
  *(float *)((longlong)param_1 + 0x5c) = fVar19;
  pfVar9 = (float *)FUN_1807c4d30(param_1,local_a8,param_4);
  uVar6 = DAT_180b28980;
  fVar13 = *pfVar9;
  fVar15 = pfVar9[1];
  local_c8 = (float)((uint)fVar13 ^ DAT_180b28980);
  local_c4 = (float)((uint)fVar15 ^ DAT_180b28980);
  local_bc = pfVar9[3];
  fVar18 = pfVar9[2];
  local_c0 = (float)((uint)fVar18 ^ DAT_180b28980);
  fVar20 = (param_5[4] - pfVar9[4]) + (param_5[4] - pfVar9[4]);
  fVar19 = (param_5[5] - pfVar9[5]) + (param_5[5] - pfVar9[5]);
  fVar22 = (param_5[6] - pfVar9[6]) + (param_5[6] - pfVar9[6]);
  fVar17 = local_bc * local_bc - DAT_180b26c6c;
  fVar14 = fVar15 * fVar19 + fVar20 * fVar13 + fVar18 * fVar22;
  fVar16 = (fVar18 * fVar19 - fVar15 * fVar22) * local_bc;
  fVar21 = (fVar13 * fVar22 - fVar18 * fVar20) * local_bc;
  fVar23 = (fVar15 * fVar20 - fVar13 * fVar19) * local_bc;
  puVar10 = (undefined4 *)quat_multiply(&local_c8,local_b8,param_5);
  uVar2 = puVar10[1];
  uVar3 = puVar10[2];
  uVar4 = puVar10[3];
  puVar8[4] = *puVar10;
  puVar8[5] = uVar2;
  puVar8[6] = uVar3;
  puVar8[7] = uVar4;
  puVar8[8] = fVar16 + fVar17 * fVar20 + fVar13 * fVar14;
  puVar8[9] = fVar21 + fVar17 * fVar19 + fVar15 * fVar14;
  puVar8[10] = fVar23 + fVar17 * fVar22 + fVar18 * fVar14;
  puVar11 = (uint *)FUN_1807c4d30(param_1,local_a8,param_6);
  local_c8 = (float)(*puVar11 ^ uVar6);
  local_c4 = (float)(puVar11[1] ^ uVar6);
  local_bc = (float)puVar11[3];
  local_c0 = (float)(puVar11[2] ^ uVar6);
  fVar17 = (param_7[4] - (float)puVar11[4]) + (param_7[4] - (float)puVar11[4]);
  fVar14 = (param_7[5] - (float)puVar11[5]) + (param_7[5] - (float)puVar11[5]);
  fVar21 = (param_7[6] - (float)puVar11[6]) + (param_7[6] - (float)puVar11[6]);
  fVar18 = local_bc * local_bc - DAT_180b26c6c;
  fVar15 = local_c4 * fVar14 + local_c8 * fVar17 + local_c0 * fVar21;
  fVar13 = local_c8 * fVar15;
  fVar20 = (local_c4 * fVar21 - local_c0 * fVar14) * local_bc;
  fVar16 = local_c0 * fVar15;
  fVar15 = local_c4 * fVar15;
  fVar19 = (local_c0 * fVar17 - local_c8 * fVar21) * local_bc;
  fVar22 = (local_c8 * fVar14 - local_c4 * fVar17) * local_bc;
  puVar12 = (undefined8 *)quat_multiply(&local_c8,local_b8,param_7);
  uVar5 = puVar12[1];
  *(undefined8 *)(puVar8 + 0xb) = *puVar12;
  *(undefined8 *)(puVar8 + 0xd) = uVar5;
  puVar8[0xf] = fVar20 + fVar18 * fVar17 + fVar13;
  puVar8[0x10] = fVar19 + fVar18 * fVar14 + fVar15;
  puVar8[0x11] = fVar22 + fVar18 * fVar21 + fVar16;
  *puVar8 = 0x3f800000;
  puVar8[1] = 0x3f800000;
  puVar8[2] = 0x3f800000;
  puVar8[3] = 0x3f800000;
  param_1[0xd] = puVar8;
  return param_1;
}




/* FUN_1807cc280 @ 0x1807cc280 */

void FUN_1807cc280(undefined8 *param_1)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_LAB_180a31be8;
  param_1[3] = &PTR_LAB_180a31d50;
  if ((*(byte *)((longlong)param_1 + 10) & 1) != 0) {
    lVar1 = param_1[0xd];
    if (lVar1 != 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
    }
    param_1[0xd] = 0;
  }
  param_1[3] = &PTR__purecall_180a2f0b8;
  *param_1 = &PTR__purecall_180a31298;
  return;
}




/* FUN_1807cc300 @ 0x1807cc300 */

longlong FUN_1807cc300(longlong param_1,ulonglong param_2)

{
  PxAllocatorCallback *pPVar1;
  
  FUN_1807cc280();
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      if (param_1 != 0) {
        pPVar1 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
        return param_1;
      }
    }
    else {
      _guard_check_icall(param_1,0x70);
    }
  }
  return param_1;
}




/* physx_distance_joint_data_alloc @ 0x1807cc370 */

longlong *
physx_distance_joint_data_alloc(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  char cVar1;
  PxAllocatorCallback *pPVar2;
  longlong *plVar3;
  char *pcVar4;
  float *pfVar5;
  longlong lVar6;
  undefined2 local_res8 [4];
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 uVar8;
  undefined4 uVar9;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  pPVar2 = physx::shdfnd::getAllocator();
  plVar3 = (longlong *)PxGetFoundation();
  cVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
  if (cVar1 == '\0') {
    pcVar4 = "<allocation names disabled>";
  }
  else {
    pcVar4 = (char *)__std_type_info_name(0x180d070c0,&DAT_180d8dc60);
  }
  plVar3 = (longlong *)
           (**(code **)(*(longlong *)pPVar2 + 8))
                     (pPVar2,0x70,pcVar4,
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtDistanceJoint.cpp"
                      ,CONCAT44(uVar7,0x2d));
  if (plVar3 == (longlong *)0x0) {
    plVar3 = (longlong *)0x0;
  }
  else {
    pfVar5 = (float *)(**(code **)(*param_1 + 0x20))(param_1);
    local_res8[0] = 3;
    uVar8 = param_4;
    physx_nontracked_alloc(plVar3,0x104,local_res8,param_2,param_3,param_4,param_5,0x70,"DistanceJointData");
    uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
    *plVar3 = (longlong)&PTR_LAB_180a31da0;
    plVar3[3] = (longlong)&PTR_LAB_180a31f10;
    lVar6 = plVar3[0xd];
    *(undefined8 *)(lVar6 + 0x5c) = 0;
    *(undefined8 *)(lVar6 + 0x50) = 0;
    *(float *)(lVar6 + 0x58) = *pfVar5 * DAT_180b26984;
    *(undefined2 *)(lVar6 + 100) = 2;
  }
  lVar6 = (**(code **)(*param_1 + 0xd0))
                    (param_1,param_2,param_4,plVar3 + 3,&PTR_FUN_180cea7d0,CONCAT44(uVar9,0x70));
  plVar3[0xc] = lVar6;
  if (lVar6 == 0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,1);
    plVar3 = (longlong *)0x0;
  }
  return plVar3;
}




/* FUN_1807cc500 @ 0x1807cc500 */

void FUN_1807cc500(longlong param_1,longlong *param_2)

{
  if (*(longlong *)(param_1 + 0x68) != 0) {
    (**(code **)(*param_2 + 0x18))(param_2,0x10);
    (**(code **)(*param_2 + 0x10))(param_2,*(undefined8 *)(param_1 + 0x68),0x70);
  }
                    /* WARNING: Could not recover jumptable at 0x0001807cc54c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2,*(undefined8 *)(param_1 + 0x20));
  return;
}




/* FUN_1807cc570 @ 0x1807cc570 */

float FUN_1807cc570(longlong *param_1)

{
  longlong lVar1;
  undefined1 local_28 [40];
  
  lVar1 = (**(code **)(*param_1 + 0x48))(param_1,local_28);
  return SQRT(*(float *)(lVar1 + 0x10) * *(float *)(lVar1 + 0x10) +
              *(float *)(lVar1 + 0x14) * *(float *)(lVar1 + 0x14) +
              *(float *)(lVar1 + 0x18) * *(float *)(lVar1 + 0x18));
}




/* physx_distance_joint_construct @ 0x1807cc5e0 */

undefined8 physx_distance_joint_construct(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined4 extraout_var;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar2;
  
  iVar1 = strcmp("PxDistanceJoint",param_2);
  uVar2 = CONCAT44(extraout_var,iVar1);
  if (iVar1 != 0) {
    lVar3 = 0;
    lVar4 = lVar3;
    do {
      uVar2 = 0;
      lVar5 = lVar4 + 1;
      if ((&DAT_180a312c0)[lVar4] != param_2[lVar4]) {
        do {
          lVar4 = lVar3 + 1;
          if (param_2[lVar3] != (&DAT_180a3128c)[lVar3]) {
            return 0;
          }
          lVar3 = lVar4;
        } while (lVar4 != 7);
        return 1;
      }
      lVar4 = lVar5;
    } while (lVar5 != 8);
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}




/* FUN_1807cc720 @ 0x1807cc720 */

undefined2 *
FUN_1807cc720(undefined2 *param_1,uint param_2,uint *param_3,uint param_4,uint *param_5,
             undefined2 *param_6)

{
  char cVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  if (((param_2 | param_4) & 0x20) != 0) {
    *param_1 = 0;
    *param_6 = 0x414;
    return param_1;
  }
  if ((&DAT_180cea7f0)[(ulonglong)*param_3 * 0x20 + (ulonglong)*param_5] != '\0') {
    local_20 = (undefined2)param_3[2];
    local_1e = *(undefined2 *)((longlong)param_3 + 10);
    local_1c = (undefined2)param_3[3];
    local_1a = *(undefined2 *)((longlong)param_3 + 0xe);
    local_18 = (undefined2)param_5[2];
    local_16 = *(undefined2 *)((longlong)param_5 + 10);
    local_14 = (undefined2)param_5[3];
    local_12 = *(undefined2 *)((longlong)param_5 + 0xe);
    local_28 = 0;
    (*(code *)(&PTR_LAB_180a31ff8)[DAT_180d17e40])(&local_28,&local_20,&DAT_180d17e50);
    local_30 = 0;
    (*(code *)(&PTR_LAB_180a31ff8)[DAT_180d17e44])(&local_30,&local_18,&DAT_180d17e58);
    local_38 = 0;
    (*(code *)(&PTR_LAB_180a31ff8)[DAT_180d17e48])(&local_38,&local_28,&local_30);
    if (((((short)local_38 == 0) && (local_38._2_2_ == 0)) && (local_38._4_2_ == 0)) &&
       (local_38._6_2_ == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    if (cVar1 == DAT_180d17e4c) {
      *param_1 = 0;
      *param_6 = 0x401;
      return param_1;
    }
  }
  *param_1 = 2;
  return param_1;
}




/* FUN_1807cca50 @ 0x1807cca50 */

void FUN_1807cca50(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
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
  float local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  
  FUN_1807c3dc0(param_1,param_2,param_3,&local_e0,&local_110,&local_130,1);
  fVar15 = DAT_180b26e1c;
  fVar16 = DAT_180b26c6c;
  fVar10 = *(float *)(param_1 + 0x50);
  fVar9 = local_120 * local_120 + local_11c * local_11c + local_118 * local_118;
  bVar1 = fVar10 * fVar10 < fVar9;
  if (bVar1) {
    fVar9 = DAT_180b26e1c / SQRT(fVar9);
    local_120 = fVar9 * local_120 * fVar10;
    local_11c = fVar9 * local_11c * fVar10;
    local_118 = fVar9 * local_118 * fVar10;
  }
  local_150 = local_120;
  local_14c = local_11c;
  local_148 = local_118;
  local_140 = local_120;
  local_13c = local_11c;
  local_138 = local_118;
  uVar8 = FUN_1809dd4e0(*(float *)(param_1 + 0x54) * DAT_180b26c6c);
  fVar10 = (float)uVar8;
  bVar2 = false;
  local_164 = local_124;
  if (fVar10 <= DAT_180b26e04) {
    fVar9 = local_130;
    fVar12 = local_12c;
    fVar14 = local_128;
    if (local_124 < 0.0) {
      fVar12 = (float)((uint)local_12c ^ DAT_180b28980);
      fVar14 = (float)((uint)local_128 ^ DAT_180b28980);
      fVar9 = (float)((uint)local_130 ^ DAT_180b28980);
    }
    fVar11 = fVar12 * fVar12 + fVar9 * fVar9 + fVar14 * fVar14;
    bVar2 = fVar10 * fVar10 < fVar11;
    if (bVar2) {
      fVar15 = fVar15 / SQRT(fVar11);
      local_130 = fVar9 * fVar10 * fVar15;
      local_12c = fVar12 * fVar10 * fVar15;
      local_128 = fVar14 * fVar10 * fVar15;
      local_164 = (float)((ulonglong)uVar8 >> 0x20);
    }
  }
  local_160 = CONCAT44(local_12c,local_130);
  uStack_158 = CONCAT44(local_164,local_128);
  if ((bVar1) || (bVar2)) {
    if (param_4 == '\0') {
      fVar10 = *(float *)(param_1 + 0x10);
      fVar15 = *(float *)(param_1 + 0x1c);
      fVar9 = *(float *)(param_1 + 0x14);
      fVar12 = *(float *)(param_1 + 0x18);
      fVar13 = (float)((uint)(*(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x20)) ^
                      DAT_180b28980);
      fVar17 = (float)((uint)(*(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x24)) ^
                      DAT_180b28980);
      fVar11 = (float)((uint)(*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x28)) ^
                      DAT_180b28980);
      fVar16 = fVar15 * fVar15 - fVar16;
      fVar14 = fVar9 * fVar17 + fVar10 * fVar13 + fVar12 * fVar11;
      local_150 = (fVar16 * fVar13 - (fVar9 * fVar11 - fVar12 * fVar17) * fVar15) + fVar10 * fVar14;
      local_14c = (fVar16 * fVar17 - (fVar12 * fVar13 - fVar10 * fVar11) * fVar15) + fVar9 * fVar14;
      local_148 = (fVar16 * fVar11 - (fVar10 * fVar17 - fVar9 * fVar13) * fVar15) + fVar12 * fVar14;
      local_ec = (float)((uint)local_12c ^ DAT_180b28980);
      local_e8 = (float)((uint)local_128 ^ DAT_180b28980);
      local_e4 = local_164;
      local_f0 = (float)((uint)local_130 ^ DAT_180b28980);
      local_160 = CONCAT44((uint)fVar9 ^ DAT_180b28980,(uint)fVar10 ^ DAT_180b28980);
      uStack_158 = CONCAT44(fVar15,(uint)fVar12 ^ DAT_180b28980);
      fVar9 = (local_150 - local_140) + (local_150 - local_140);
      fVar15 = (local_14c - local_13c) + (local_14c - local_13c);
      fVar14 = (local_148 - local_138) + (local_148 - local_138);
      fVar16 = local_164 * local_164 - DAT_180b26c6c;
      fVar10 = local_ec * fVar15 + local_f0 * fVar9 + local_e8 * fVar14;
      fVar11 = (local_ec * fVar14 - local_e8 * fVar15) * local_164 + fVar16 * fVar9 +
               fVar10 * local_f0;
      fVar12 = (local_e8 * fVar9 - local_f0 * fVar14) * local_164 + fVar16 * fVar15 +
               fVar10 * local_ec;
      fVar13 = (local_f0 * fVar15 - local_ec * fVar9) * local_164 + fVar16 * fVar14 +
               fVar10 * local_e8;
      puVar6 = (undefined8 *)quat_multiply(&local_f0,&local_130,&local_160);
      local_160 = *puVar6;
      uStack_158 = puVar6[1];
      fVar17 = fVar11 + fVar11;
      fVar14 = fVar12 + fVar12;
      fVar18 = fVar13 + fVar13;
      fVar15 = local_104 * local_104 - DAT_180b26c6c;
      fVar10 = local_10c * fVar14 + local_110 * fVar17 + local_108 * fVar18;
      fVar9 = local_100 +
              (local_10c * fVar18 - local_108 * fVar14) * local_104 + fVar15 * fVar17 +
              local_110 * fVar10;
      fVar16 = local_fc +
               (local_108 * fVar17 - local_110 * fVar18) * local_104 + fVar15 * fVar14 +
               local_10c * fVar10;
      fVar10 = local_f8 +
               (local_110 * fVar14 - local_10c * fVar17) * local_104 + fVar15 * fVar18 +
               local_108 * fVar10;
      local_150 = fVar11;
      local_14c = fVar12;
      local_148 = fVar13;
      puVar7 = (undefined4 *)quat_multiply(&local_110,&local_f0,&local_160);
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      *param_2 = *puVar7;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      param_2[3] = uVar5;
      param_2[4] = fVar9;
      param_2[5] = fVar16;
      param_2[6] = fVar10;
    }
    else {
      local_110 = *(float *)(param_1 + 0x2c);
      local_104 = *(float *)(param_1 + 0x38);
      local_10c = *(float *)(param_1 + 0x30);
      local_108 = *(float *)(param_1 + 0x34);
      fVar15 = (float)((uint)(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x44)) ^
                      DAT_180b28980);
      fVar12 = (float)((uint)(*(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x3c)) ^
                      DAT_180b28980);
      fVar16 = local_104 * local_104 - fVar16;
      fVar9 = (float)((uint)(*(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x40)) ^
                     DAT_180b28980);
      fVar10 = local_10c * fVar9 + local_110 * fVar12 + local_108 * fVar15;
      local_100 = (fVar16 * fVar12 - (local_10c * fVar15 - local_108 * fVar9) * local_104) +
                  local_110 * fVar10;
      fVar14 = local_100 + local_100;
      local_fc = (fVar16 * fVar9 - (local_108 * fVar12 - local_110 * fVar15) * local_104) +
                 local_10c * fVar10;
      fVar11 = local_fc + local_fc;
      local_f8 = (fVar16 * fVar15 - (local_110 * fVar9 - local_10c * fVar12) * local_104) +
                 local_108 * fVar10;
      local_110 = (float)((uint)local_110 ^ DAT_180b28980);
      local_10c = (float)((uint)local_10c ^ DAT_180b28980);
      local_108 = (float)((uint)local_108 ^ DAT_180b28980);
      fVar9 = local_f8 + local_f8;
      fVar16 = local_164 * local_164 - DAT_180b26c6c;
      fVar10 = fVar11 * local_12c + fVar14 * local_130 + fVar9 * local_128;
      fVar12 = (fVar9 * local_12c - fVar11 * local_128) * local_164 + fVar16 * fVar14 +
               fVar10 * local_130 + local_140;
      fVar15 = (fVar14 * local_128 - fVar9 * local_130) * local_164 + fVar16 * fVar11 +
               fVar10 * local_12c + local_13c;
      fVar11 = (fVar11 * local_130 - fVar14 * local_12c) * local_164 + fVar16 * fVar9 +
               fVar10 * local_128 + local_138;
      puVar6 = (undefined8 *)quat_multiply(&local_160,&local_f0,&local_110);
      local_160 = *puVar6;
      uStack_158 = puVar6[1];
      fVar14 = fVar12 + fVar12;
      fVar16 = local_d4 * local_d4 - DAT_180b26c6c;
      fVar9 = fVar15 + fVar15;
      fVar17 = fVar11 + fVar11;
      fVar10 = local_dc * fVar9 + local_e0 * fVar14 + local_d8 * fVar17;
      local_150 = fVar12;
      local_14c = fVar15;
      local_148 = fVar11;
      puVar7 = (undefined4 *)quat_multiply(&local_e0,&local_130,&local_160);
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      *param_3 = *puVar7;
      param_3[1] = uVar3;
      param_3[2] = uVar4;
      param_3[3] = uVar5;
      param_3[4] = local_d0 +
                   (local_dc * fVar17 - local_d8 * fVar9) * local_d4 + fVar16 * fVar14 +
                   local_e0 * fVar10;
      param_3[5] = local_cc +
                   (local_d8 * fVar14 - local_e0 * fVar17) * local_d4 + fVar16 * fVar9 +
                   local_dc * fVar10;
      param_3[6] = local_c8 +
                   (local_e0 * fVar9 - local_dc * fVar14) * local_d4 + fVar16 * fVar17 +
                   local_d8 * fVar10;
      param_2 = param_3;
    }
    quat_normalize(param_2);
  }
  return;
}




/* FUN_1807cd480 @ 0x1807cd480 */

void FUN_1807cd480(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  if ((param_5 & 1) != 0) {
    FUN_1807c4290(local_28,local_48,param_2,param_3,param_4);
    (**(code **)(*param_1 + 8))(param_1,local_28,local_48);
  }
  return;
}




/* FUN_1807cd4d0 @ 0x1807cd4d0 */

longlong FUN_1807cd4d0(longlong param_1,float *param_2,undefined8 param_3,undefined4 *param_4,
                      undefined4 *param_5,longlong param_6,longlong param_7,undefined8 param_8,
                      float *param_9,float *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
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
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  longlong local_e8;
  longlong local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *param_4 = *param_5;
  param_4[1] = uVar1;
  param_4[2] = uVar2;
  param_4[3] = uVar3;
  local_e8 = param_1;
  local_e0 = param_1;
  FUN_1807c4290(&local_108,&local_158,param_5,param_6,param_7);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  param_2[2] = local_140 - *(float *)(param_6 + 0x18);
  *param_2 = local_148 - fVar4;
  param_2[1] = local_144 - fVar5;
  local_d8 = local_148 - *(float *)(param_6 + 0x10);
  local_d4 = local_144 - *(float *)(param_6 + 0x14);
  local_c0 = local_f8;
  local_d0 = local_140 - *(float *)(param_6 + 0x18);
  local_c8 = local_144 - *(float *)(param_7 + 0x14);
  local_bc = local_f4;
  local_b8 = local_f0;
  local_cc = local_148 - *(float *)(param_7 + 0x10);
  local_b4 = local_148;
  local_c4 = local_140 - *(float *)(param_7 + 0x18);
  local_b0 = local_144;
  local_ac = local_140;
  if (local_108 * local_158 + local_104 * local_154 + local_100 * local_150 + local_fc * local_14c <
      0.0) {
    local_158 = (float)((uint)local_158 ^ DAT_180b28980);
    local_154 = (float)((uint)local_154 ^ DAT_180b28980);
    local_150 = (float)((uint)local_150 ^ DAT_180b28980);
    local_14c = (float)((uint)local_14c ^ DAT_180b28980);
  }
  fVar6 = (local_148 - local_f8) + (local_148 - local_f8);
  fVar5 = local_fc * local_fc - DAT_180b26c6c;
  fVar7 = (local_144 - local_f4) + (local_144 - local_f4);
  fVar8 = (local_140 - local_f0) + (local_140 - local_f0);
  fVar4 = local_104 * fVar7 + local_108 * fVar6 + local_100 * fVar8;
  local_138 = (fVar5 * fVar6 - (local_104 * fVar8 - local_100 * fVar7) * local_fc) +
              local_108 * fVar4;
  local_134 = (fVar5 * fVar7 - (local_100 * fVar6 - local_108 * fVar8) * local_fc) +
              local_104 * fVar4;
  local_130 = (fVar5 * fVar8 - (local_108 * fVar7 - local_104 * fVar6) * local_fc) +
              local_100 * fVar4;
  FUN_1807c6e50(&local_e8,&local_108,&local_158,&local_138,7,7,&local_128,&local_118);
  fVar4 = *(float *)(param_6 + 0x14);
  fVar5 = *(float *)(param_6 + 0x18);
  *param_9 = local_128 + *(float *)(param_6 + 0x10);
  param_9[1] = local_124 + fVar4;
  param_9[2] = local_120 + fVar5;
  fVar4 = *(float *)(param_7 + 0x14);
  fVar5 = *(float *)(param_7 + 0x18);
  *param_10 = local_118 + *(float *)(param_7 + 0x10);
  param_10[1] = local_114 + fVar4;
  param_10[2] = local_110 + fVar5;
  return (local_e0 - local_e8) / 0x50;
}




/* FUN_1807cd8c0 @ 0x1807cd8c0 */

void FUN_1807cd8c0(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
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
  float local_154;
  undefined8 local_150;
  undefined8 uStack_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  
  FUN_1807c3dc0(param_1,param_2,param_3,&local_d8,&local_108,&local_128,1);
  fVar15 = DAT_180b26e1c;
  fVar16 = DAT_180b26c6c;
  fVar10 = *(float *)(param_1 + 0x6c);
  fVar9 = local_114 * local_114 + local_110 * local_110;
  bVar1 = fVar10 * fVar10 < fVar9;
  if (bVar1) {
    local_110 = (DAT_180b26e1c / SQRT(fVar9)) * local_110 * fVar10;
    local_114 = (DAT_180b26e1c / SQRT(fVar9)) * local_114 * fVar10;
  }
  local_13c = local_114;
  local_138 = local_110;
  local_130 = local_114;
  local_12c = local_110;
  uVar8 = FUN_1809dd4e0(*(float *)(param_1 + 0x70) * DAT_180b26c6c);
  fVar10 = (float)uVar8;
  bVar2 = false;
  local_154 = local_11c;
  if (fVar10 <= DAT_180b26e04) {
    fVar9 = local_128;
    fVar12 = local_124;
    fVar14 = local_120;
    if (local_11c < 0.0) {
      fVar12 = (float)((uint)local_124 ^ DAT_180b28980);
      fVar14 = (float)((uint)local_120 ^ DAT_180b28980);
      fVar9 = (float)((uint)local_128 ^ DAT_180b28980);
    }
    fVar11 = fVar12 * fVar12 + fVar9 * fVar9 + fVar14 * fVar14;
    bVar2 = fVar10 * fVar10 < fVar11;
    if (bVar2) {
      fVar15 = fVar15 / SQRT(fVar11);
      local_128 = fVar10 * fVar9 * fVar15;
      local_124 = fVar12 * fVar10 * fVar15;
      local_120 = fVar10 * fVar14 * fVar15;
      local_154 = (float)((ulonglong)uVar8 >> 0x20);
    }
  }
  local_150 = CONCAT44(local_124,local_128);
  uStack_148 = CONCAT44(local_154,local_120);
  if ((bVar1) || (bVar2)) {
    local_140 = local_118;
    if (param_4 == '\0') {
      fVar10 = *(float *)(param_1 + 0x10);
      fVar15 = *(float *)(param_1 + 0x1c);
      fVar9 = *(float *)(param_1 + 0x14);
      fVar12 = *(float *)(param_1 + 0x18);
      fVar13 = (float)((uint)(*(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x20)) ^
                      DAT_180b28980);
      fVar17 = (float)((uint)(*(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x24)) ^
                      DAT_180b28980);
      fVar11 = (float)((uint)(*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x28)) ^
                      DAT_180b28980);
      fVar16 = fVar15 * fVar15 - fVar16;
      fVar14 = fVar9 * fVar17 + fVar10 * fVar13 + fVar12 * fVar11;
      local_140 = (fVar16 * fVar13 - (fVar9 * fVar11 - fVar12 * fVar17) * fVar15) + fVar10 * fVar14;
      local_13c = (fVar16 * fVar17 - (fVar12 * fVar13 - fVar10 * fVar11) * fVar15) + fVar9 * fVar14;
      local_138 = (fVar16 * fVar11 - (fVar10 * fVar17 - fVar9 * fVar13) * fVar15) + fVar12 * fVar14;
      local_e4 = (float)((uint)local_124 ^ DAT_180b28980);
      local_e0 = (float)((uint)local_120 ^ DAT_180b28980);
      local_dc = local_154;
      local_e8 = (float)((uint)local_128 ^ DAT_180b28980);
      local_150 = CONCAT44((uint)fVar9 ^ DAT_180b28980,(uint)fVar10 ^ DAT_180b28980);
      uStack_148 = CONCAT44(fVar15,(uint)fVar12 ^ DAT_180b28980);
      fVar9 = (local_140 - local_118) + (local_140 - local_118);
      fVar15 = (local_13c - local_130) + (local_13c - local_130);
      fVar14 = (local_138 - local_12c) + (local_138 - local_12c);
      fVar16 = local_154 * local_154 - DAT_180b26c6c;
      fVar10 = local_e4 * fVar15 + local_e8 * fVar9 + local_e0 * fVar14;
      fVar11 = (local_e4 * fVar14 - local_e0 * fVar15) * local_154 + fVar16 * fVar9 +
               fVar10 * local_e8;
      fVar12 = (local_e0 * fVar9 - local_e8 * fVar14) * local_154 + fVar16 * fVar15 +
               fVar10 * local_e4;
      fVar13 = (local_e8 * fVar15 - local_e4 * fVar9) * local_154 + fVar16 * fVar14 +
               fVar10 * local_e0;
      puVar6 = (undefined8 *)quat_multiply(&local_e8,&local_128,&local_150);
      local_150 = *puVar6;
      uStack_148 = puVar6[1];
      fVar17 = fVar11 + fVar11;
      fVar14 = fVar12 + fVar12;
      fVar18 = fVar13 + fVar13;
      fVar15 = local_fc * local_fc - DAT_180b26c6c;
      fVar10 = local_104 * fVar14 + local_108 * fVar17 + local_100 * fVar18;
      fVar9 = local_f8 +
              (local_104 * fVar18 - local_100 * fVar14) * local_fc + fVar15 * fVar17 +
              local_108 * fVar10;
      fVar16 = local_f4 +
               (local_100 * fVar17 - local_108 * fVar18) * local_fc + fVar15 * fVar14 +
               local_104 * fVar10;
      fVar10 = local_f0 +
               (local_108 * fVar14 - local_104 * fVar17) * local_fc + fVar15 * fVar18 +
               local_100 * fVar10;
      local_140 = fVar11;
      local_13c = fVar12;
      local_138 = fVar13;
      puVar7 = (undefined4 *)quat_multiply(&local_108,&local_e8,&local_150);
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      *param_2 = *puVar7;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      param_2[3] = uVar5;
      param_2[4] = fVar9;
      param_2[5] = fVar16;
      param_2[6] = fVar10;
    }
    else {
      local_108 = *(float *)(param_1 + 0x2c);
      local_fc = *(float *)(param_1 + 0x38);
      local_104 = *(float *)(param_1 + 0x30);
      local_100 = *(float *)(param_1 + 0x34);
      fVar15 = (float)((uint)(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x44)) ^
                      DAT_180b28980);
      fVar12 = (float)((uint)(*(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x3c)) ^
                      DAT_180b28980);
      fVar16 = local_fc * local_fc - fVar16;
      fVar9 = (float)((uint)(*(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x40)) ^
                     DAT_180b28980);
      fVar10 = local_104 * fVar9 + local_108 * fVar12 + local_100 * fVar15;
      local_f8 = (fVar16 * fVar12 - (local_104 * fVar15 - local_100 * fVar9) * local_fc) +
                 local_108 * fVar10;
      fVar14 = local_f8 + local_f8;
      local_f4 = (fVar16 * fVar9 - (local_100 * fVar12 - local_108 * fVar15) * local_fc) +
                 local_104 * fVar10;
      fVar11 = local_f4 + local_f4;
      local_f0 = (fVar16 * fVar15 - (local_108 * fVar9 - local_104 * fVar12) * local_fc) +
                 local_100 * fVar10;
      local_108 = (float)((uint)local_108 ^ DAT_180b28980);
      local_104 = (float)((uint)local_104 ^ DAT_180b28980);
      local_100 = (float)((uint)local_100 ^ DAT_180b28980);
      fVar9 = local_f0 + local_f0;
      fVar16 = local_154 * local_154 - DAT_180b26c6c;
      fVar10 = fVar11 * local_124 + fVar14 * local_128 + fVar9 * local_120;
      fVar12 = (fVar9 * local_124 - fVar11 * local_120) * local_154 + fVar16 * fVar14 +
               fVar10 * local_128 + local_118;
      fVar15 = (fVar14 * local_120 - fVar9 * local_128) * local_154 + fVar16 * fVar11 +
               fVar10 * local_124 + local_130;
      fVar11 = (fVar11 * local_128 - fVar14 * local_124) * local_154 + fVar16 * fVar9 +
               fVar10 * local_120 + local_12c;
      puVar6 = (undefined8 *)quat_multiply(&local_150,&local_e8,&local_108);
      local_150 = *puVar6;
      uStack_148 = puVar6[1];
      fVar14 = fVar12 + fVar12;
      fVar16 = local_cc * local_cc - DAT_180b26c6c;
      fVar9 = fVar15 + fVar15;
      fVar17 = fVar11 + fVar11;
      fVar10 = local_d4 * fVar9 + local_d8 * fVar14 + local_d0 * fVar17;
      local_140 = fVar12;
      local_13c = fVar15;
      local_138 = fVar11;
      puVar7 = (undefined4 *)quat_multiply(&local_d8,&local_128,&local_150);
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      *param_3 = *puVar7;
      param_3[1] = uVar3;
      param_3[2] = uVar4;
      param_3[3] = uVar5;
      param_3[4] = local_c8 +
                   (local_d4 * fVar17 - local_d0 * fVar9) * local_cc + fVar16 * fVar14 +
                   local_d8 * fVar10;
      param_3[5] = local_c4 +
                   (local_d0 * fVar14 - local_d8 * fVar17) * local_cc + fVar16 * fVar9 +
                   local_d4 * fVar10;
      param_3[6] = local_c0 +
                   (local_d8 * fVar9 - local_d4 * fVar14) * local_cc + fVar16 * fVar17 +
                   local_d0 * fVar10;
      param_2 = param_3;
    }
    quat_normalize(param_2);
  }
  return;
}




/* FUN_1807ce2e0 @ 0x1807ce2e0 */

void FUN_1807ce2e0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined1 local_58 [16];
  float local_48;
  float local_44;
  float local_40;
  
  FUN_1807c4290(&local_78,local_58,param_2,param_3,param_4);
  if ((param_5 & 1) != 0) {
    (**(code **)(*param_1 + 8))(param_1,&local_78,local_58);
  }
  if (((param_5 & 2) != 0) && ((*(byte *)(param_2 + 0x74) & 2) != 0)) {
    fVar1 = (local_44 - local_64) + (local_44 - local_64);
    fVar2 = (local_48 - local_68) + (local_48 - local_68);
    fVar4 = (local_40 - local_60) + (local_40 - local_60);
    fVar3 = 0.0;
    fVar1 = ((local_6c * local_6c - DAT_180b26c6c) * fVar2 -
            (local_74 * fVar4 - local_70 * fVar1) * local_6c) +
            (local_78 * fVar2 + local_74 * fVar1 + local_70 * fVar4) * local_78;
    if ((*(float *)(param_2 + 0x5c) <= 0.0) && (*(float *)(param_2 + 0x58) <= 0.0)) {
      fVar3 = *(float *)(param_2 + 0x60);
    }
    (**(code **)(*param_1 + 0x10))
              (param_1,&local_78,local_58,*param_1,fVar1 < *(float *)(param_2 + 0x68) + fVar3);
    (**(code **)(*param_1 + 0x10))
              (param_1,&local_78,local_58,*param_1,*(float *)(param_2 + 100) - fVar3 < fVar1);
  }
  return;
}




/* FUN_1807ce490 @ 0x1807ce490 */

longlong FUN_1807ce490(float *param_1,float *param_2,undefined8 param_3,undefined4 *param_4,
                      undefined4 *param_5,longlong param_6,longlong param_7,undefined8 param_8,
                      float *param_9,float *param_10)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  byte bVar7;
  float *pfVar8;
  char cVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *local_168;
  float *local_160;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  
  uVar2 = param_5[1];
  uVar3 = param_5[2];
  uVar4 = param_5[3];
  *param_4 = *param_5;
  param_4[1] = uVar2;
  param_4[2] = uVar3;
  param_4[3] = uVar4;
  local_168 = param_1;
  local_160 = param_1;
  FUN_1807c4290(&local_108,&local_128,param_5,param_6,param_7);
  fVar11 = *(float *)(param_6 + 0x10);
  fVar15 = *(float *)(param_6 + 0x14);
  param_2[2] = local_110 - *(float *)(param_6 + 0x18);
  param_2[1] = local_114 - fVar15;
  *param_2 = local_118 - fVar11;
  uVar5 = DAT_180b28980;
  local_158 = local_118 - *(float *)(param_6 + 0x10);
  local_154 = local_114 - *(float *)(param_6 + 0x14);
  local_140 = local_f8;
  local_150 = local_110 - *(float *)(param_6 + 0x18);
  local_148 = local_114 - *(float *)(param_7 + 0x14);
  local_134 = local_118;
  local_130 = local_114;
  local_14c = local_118 - *(float *)(param_7 + 0x10);
  local_138 = local_f0;
  local_144 = local_110 - *(float *)(param_7 + 0x18);
  local_12c = local_110;
  local_13c = local_f4;
  if (local_108 * local_128 + local_104 * local_124 + local_100 * local_120 + local_11c * local_fc <
      0.0) {
    local_128 = (float)((uint)local_128 ^ DAT_180b28980);
    local_124 = (float)((uint)local_124 ^ DAT_180b28980);
    local_120 = (float)((uint)local_120 ^ DAT_180b28980);
    local_11c = (float)((uint)local_11c ^ DAT_180b28980);
  }
  bVar7 = *(byte *)(param_5 + 0x1d) >> 1 & 1;
  if ((bVar7 == 0) ||
     ((float)param_5[0x1a] <= (float)param_5[0x19] && (float)param_5[0x19] != (float)param_5[0x1a]))
  {
    cVar9 = '\0';
  }
  else {
    cVar9 = '\x01';
  }
  fVar15 = (local_118 - local_f8) + (local_118 - local_f8);
  fVar16 = (local_114 - local_f4) + (local_114 - local_f4);
  fVar14 = local_fc * local_fc - DAT_180b26c6c;
  fVar17 = (local_110 - local_f0) + (local_110 - local_f0);
  fVar11 = local_104 * fVar16 + local_108 * fVar15 + local_100 * fVar17;
  fVar13 = (fVar14 * fVar15 - (local_104 * fVar17 - local_100 * fVar16) * local_fc) +
           local_108 * fVar11;
  local_e4 = (fVar14 * fVar16 - (local_100 * fVar15 - local_108 * fVar17) * local_fc) +
             local_104 * fVar11;
  local_e0 = (fVar14 * fVar17 - (local_108 * fVar16 - local_104 * fVar15) * local_fc) +
             local_100 * fVar11;
  local_e8 = fVar13;
  FUN_1807c6e50(&local_168,&local_108,&local_128,&local_e8,cVar9 + '\x06',7,&local_d8,&local_c8);
  fVar11 = *(float *)(param_6 + 0x14);
  fVar15 = *(float *)(param_6 + 0x18);
  *param_9 = local_d8 + *(float *)(param_6 + 0x10);
  param_9[1] = local_d4 + fVar11;
  param_9[2] = local_d0 + fVar15;
  fVar11 = *(float *)(param_7 + 0x18);
  fVar15 = *(float *)(param_7 + 0x10);
  param_10[1] = local_c4 + *(float *)(param_7 + 0x14);
  param_10[2] = local_c0 + fVar11;
  *param_10 = local_c8 + fVar15;
  if ((bVar7 == 0) || (cVar9 != '\0')) goto LAB_1807cebb1;
  fVar15 = local_108 + local_108;
  fVar12 = (local_104 + local_104) * local_fc;
  fVar16 = local_100 * fVar15 - fVar12;
  fVar11 = (float)param_5[0x17];
  fVar17 = local_108 * fVar15 + fVar14 + fVar14;
  fVar14 = (local_100 + local_100) * local_fc + local_104 * fVar15;
  if ((0.0 < fVar11) || (0.0 < (float)param_5[0x16])) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = (float)param_5[0x18];
  }
  pfVar8 = local_160;
  if ((float)param_5[0x19] < fVar13 + fVar10) {
    fVar11 = (float)param_5[0x19] - fVar13;
    *(undefined2 *)((longlong)local_160 + 0x4e) = 0;
    local_160[2] = fVar16;
    *local_160 = fVar17;
    local_160[1] = fVar14;
    local_160[4] = fVar16 * local_154 - fVar14 * local_150;
    local_160[5] = fVar17 * local_150 - fVar16 * local_158;
    local_160[6] = fVar14 * local_158 - fVar17 * local_154;
    local_160[10] = fVar16;
    local_160[8] = fVar17;
    local_160[9] = fVar14;
    local_160[0xc] = fVar16 * local_148 - fVar14 * local_144;
    local_160[0xd] = fVar17 * local_144 - fVar16 * local_14c;
    local_160[0xe] = fVar14 * local_14c - fVar17 * local_148;
    uVar1 = *(ushort *)(local_160 + 0x13);
    local_160[3] = fVar11;
    pfVar8 = local_160 + 0x14;
    if ((0.0 < (float)param_5[0x17]) || (0.0 < (float)param_5[0x16])) {
      uVar6 = uVar1 | 0x11;
      local_160[0x10] = (float)param_5[0x16];
      local_160[0x11] = (float)param_5[0x17];
    }
    else {
      *(undefined2 *)((longlong)local_160 + 0x4e) = 0x801;
      local_160[0x10] = (float)param_5[0x14];
      local_160[0x11] = (float)param_5[0x15];
      uVar6 = uVar1 | 0x18;
      if (fVar11 <= 0.0) {
        uVar6 = uVar1 | 0x10;
      }
      if (0.0 < (float)param_5[0x14]) {
        local_160[0xb] = 0.0;
        *(ushort *)(local_160 + 0x13) = uVar6 | 4;
        fVar11 = (float)param_5[0x17];
        goto LAB_1807cea3d;
      }
    }
    *(ushort *)(local_160 + 0x13) = uVar6;
    local_160[0xb] = 0.0;
    fVar11 = (float)param_5[0x17];
  }
LAB_1807cea3d:
  fVar12 = fVar12 - local_100 * fVar15;
  fVar17 = (float)((uint)fVar17 ^ uVar5);
  fVar14 = (float)((uint)fVar14 ^ uVar5);
  if ((0.0 < fVar11) || (0.0 < (float)param_5[0x16])) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = (float)param_5[0x18];
  }
  local_160 = pfVar8;
  if ((float)(param_5[0x1a] ^ uVar5) < fVar11 + (float)((uint)fVar13 ^ uVar5)) {
    fVar11 = (float)(param_5[0x1a] ^ uVar5) - (float)((uint)fVar13 ^ uVar5);
    local_160 = pfVar8 + 0x14;
    *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
    *pfVar8 = fVar17;
    pfVar8[2] = fVar12;
    pfVar8[1] = fVar14;
    pfVar8[4] = fVar12 * local_154 - local_150 * fVar14;
    pfVar8[5] = fVar17 * local_150 - fVar12 * local_158;
    pfVar8[6] = local_158 * fVar14 - fVar17 * local_154;
    pfVar8[10] = fVar12;
    pfVar8[8] = fVar17;
    pfVar8[9] = fVar14;
    pfVar8[0xc] = fVar12 * local_148 - local_144 * fVar14;
    pfVar8[0xd] = fVar17 * local_144 - fVar12 * local_14c;
    pfVar8[0xe] = local_14c * fVar14 - fVar17 * local_148;
    uVar1 = *(ushort *)(pfVar8 + 0x13);
    pfVar8[3] = fVar11;
    if ((0.0 < (float)param_5[0x17]) || (0.0 < (float)param_5[0x16])) {
      uVar6 = uVar1 | 0x11;
      pfVar8[0x10] = (float)param_5[0x16];
      pfVar8[0x11] = (float)param_5[0x17];
    }
    else {
      *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0x801;
      pfVar8[0x10] = (float)param_5[0x14];
      pfVar8[0x11] = (float)param_5[0x15];
      uVar6 = uVar1 | 0x18;
      if (fVar11 <= 0.0) {
        uVar6 = uVar1 | 0x10;
      }
      if (0.0 < (float)param_5[0x14]) {
        pfVar8[0xb] = 0.0;
        *(ushort *)(pfVar8 + 0x13) = uVar6 | 4;
        goto LAB_1807cebb1;
      }
    }
    *(ushort *)(pfVar8 + 0x13) = uVar6;
    pfVar8[0xb] = 0.0;
  }
LAB_1807cebb1:
  return ((longlong)local_160 - (longlong)local_168) / 0x50;
}




/* FUN_1807cec30 @ 0x1807cec30 */

void FUN_1807cec30(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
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
  undefined8 local_160;
  undefined8 uStack_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  
  FUN_1807c3dc0(param_1,param_2,param_3,&local_e0,&local_118,&local_138,1);
  fVar13 = DAT_180b26c6c;
  local_140 = *(float *)(param_1 + 0x6c);
  fVar6 = local_128 * local_128 + local_124 * local_124 + local_120 * local_120;
  if (local_140 * local_140 < fVar6) {
    fVar15 = DAT_180b26e1c / SQRT(fVar6);
    fVar16 = fVar15 * local_128 * local_140;
    fVar6 = fVar15 * local_124 * local_140;
    local_140 = fVar15 * local_120 * local_140;
    if (param_4 == '\0') {
      fVar15 = *(float *)(param_1 + 0x10);
      fVar12 = *(float *)(param_1 + 0x1c);
      fVar19 = *(float *)(param_1 + 0x14);
      fVar7 = *(float *)(param_1 + 0x18);
      fVar9 = (float)((uint)(*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x28)) ^
                     DAT_180b28980);
      fVar17 = fVar12 * fVar12 - DAT_180b26c6c;
      fVar14 = (float)((uint)(*(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x24)) ^
                      DAT_180b28980);
      fVar11 = (float)((uint)(*(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x20)) ^
                      DAT_180b28980);
      fVar8 = fVar14 * fVar19 + fVar11 * fVar15 + fVar9 * fVar7;
      local_150 = (fVar17 * fVar11 - (fVar9 * fVar19 - fVar14 * fVar7) * fVar12) + fVar8 * fVar15;
      fVar10 = (float)((uint)local_138 ^ DAT_180b28980);
      local_f8 = (float)((uint)fStack_134 ^ DAT_180b28980);
      local_f4 = (float)((uint)fStack_130 ^ DAT_180b28980);
      local_148 = (fVar17 * fVar9 - (fVar14 * fVar15 - fVar11 * fVar19) * fVar12) + fVar8 * fVar7;
      local_160 = CONCAT44((uint)fVar19 ^ DAT_180b28980,(uint)fVar15 ^ DAT_180b28980);
      uStack_158 = CONCAT44(fVar12,(uint)fVar7 ^ DAT_180b28980);
      local_14c = (fVar17 * fVar14 - (fVar11 * fVar7 - fVar9 * fVar15) * fVar12) + fVar8 * fVar19;
      local_e4 = fStack_12c;
      fVar9 = (local_14c - fVar6) + (local_14c - fVar6);
      fVar7 = (local_148 - local_140) + (local_148 - local_140);
      fVar12 = (local_150 - fVar16) + (local_150 - fVar16);
      fVar6 = fStack_12c * fStack_12c - DAT_180b26c6c;
      fVar14 = fVar9 * local_f8 + fVar12 * fVar10 + fVar7 * local_f4;
      fVar16 = fVar14 * local_f8;
      fVar8 = (fVar7 * local_f8 - fVar9 * local_f4) * fStack_12c + fVar6 * fVar12;
      fVar19 = (fVar12 * local_f4 - fVar7 * fVar10) * fStack_12c + fVar6 * fVar9;
      fVar15 = fVar14 * local_f4;
      fVar18 = (fVar9 * fVar10 - fVar12 * local_f8) * fStack_12c + fVar6 * fVar7;
      local_f0 = fVar10;
      local_ec = local_f8;
      local_e8 = local_f4;
      puVar4 = (undefined8 *)quat_multiply(&local_f0,&local_138,&local_160);
      local_160 = *puVar4;
      uStack_158 = puVar4[1];
      fVar13 = local_10c * local_10c - fVar13;
      fVar11 = (fVar14 + fVar14) * fVar10 + fVar8 + fVar8;
      fVar12 = (fVar14 + fVar14) * local_f8 + fVar19 + fVar19;
      fVar17 = (fVar14 + fVar14) * local_f4 + fVar18 + fVar18;
      fVar6 = local_114 * fVar12 + local_118 * fVar11 + local_110 * fVar17;
      fVar7 = (local_114 * fVar17 - local_110 * fVar12) * local_10c + fVar13 * fVar11 +
              local_118 * fVar6 + local_108;
      fVar9 = (local_118 * fVar12 - local_114 * fVar11) * local_10c + fVar13 * fVar17 +
              local_110 * fVar6 + local_100;
      fVar13 = (local_110 * fVar11 - local_118 * fVar17) * local_10c + fVar13 * fVar12 +
               local_114 * fVar6 + local_104;
      local_150 = fVar14 * fVar10 + fVar8;
      local_14c = fVar16 + fVar19;
      local_148 = fVar15 + fVar18;
      puVar5 = (undefined4 *)quat_multiply(&local_118,&local_f0,&local_160);
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *param_2 = *puVar5;
      param_2[1] = uVar1;
      param_2[2] = uVar2;
      param_2[3] = uVar3;
      param_2[4] = fVar7;
      param_2[5] = fVar13;
      param_2[6] = fVar9;
    }
    else {
      fVar15 = *(float *)(param_1 + 0x2c);
      local_10c = *(float *)(param_1 + 0x38);
      fVar12 = *(float *)(param_1 + 0x30);
      fVar19 = *(float *)(param_1 + 0x34);
      fVar10 = (float)((uint)(*(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x40)) ^
                      DAT_180b28980);
      fVar8 = (float)((uint)(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x44)) ^
                     DAT_180b28980);
      fVar18 = local_10c * local_10c - DAT_180b26c6c;
      fVar11 = (float)((uint)(*(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x3c)) ^
                      DAT_180b28980);
      fVar7 = fVar12 * fVar10 + fVar15 * fVar11 + fVar19 * fVar8;
      local_108 = (fVar18 * fVar11 - (fVar12 * fVar8 - fVar19 * fVar10) * local_10c) +
                  fVar15 * fVar7;
      fVar17 = local_108 + local_108;
      local_118 = (float)((uint)fVar15 ^ DAT_180b28980);
      local_104 = (fVar18 * fVar10 - (fVar19 * fVar11 - fVar15 * fVar8) * local_10c) +
                  fVar12 * fVar7;
      local_114 = (float)((uint)fVar12 ^ DAT_180b28980);
      fVar14 = local_104 + local_104;
      fVar9 = fStack_12c * fStack_12c - DAT_180b26c6c;
      local_110 = (float)((uint)fVar19 ^ DAT_180b28980);
      local_100 = (fVar18 * fVar8 - (fVar15 * fVar10 - fVar12 * fVar11) * local_10c) +
                  fVar19 * fVar7;
      fVar19 = local_100 + local_100;
      fVar15 = fStack_134 * fVar14 + local_138 * fVar17 + fStack_130 * fVar19;
      fVar7 = (fStack_134 * fVar19 - fStack_130 * fVar14) * fStack_12c + fVar9 * fVar17 +
              local_138 * fVar15 + fVar16;
      fVar12 = (local_138 * fVar14 - fStack_134 * fVar17) * fStack_12c + fVar9 * fVar19 +
               fStack_130 * fVar15 + local_140;
      fVar19 = (fStack_130 * fVar17 - local_138 * fVar19) * fStack_12c + fVar9 * fVar14 +
               fStack_134 * fVar15 + fVar6;
      local_150 = fVar16;
      local_14c = fVar6;
      local_148 = local_140;
      puVar4 = (undefined8 *)quat_multiply(&local_160,&local_f0,&local_118);
      local_160 = *puVar4;
      uStack_158 = puVar4[1];
      fVar8 = fVar7 + fVar7;
      fVar16 = fVar19 + fVar19;
      fVar15 = fVar12 + fVar12;
      fVar13 = local_d4 * local_d4 - fVar13;
      fVar6 = local_dc * fVar16 + local_e0 * fVar8 + local_d8 * fVar15;
      local_150 = fVar7;
      local_14c = fVar19;
      local_148 = fVar12;
      puVar5 = (undefined4 *)quat_multiply(&local_e0,&local_138,&local_160);
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *param_3 = *puVar5;
      param_3[1] = uVar1;
      param_3[2] = uVar2;
      param_3[3] = uVar3;
      param_3[4] = (local_dc * fVar15 - local_d8 * fVar16) * local_d4 + fVar13 * fVar8 +
                   local_e0 * fVar6 + local_d0;
      param_3[5] = (local_d8 * fVar8 - local_e0 * fVar15) * local_d4 + fVar13 * fVar16 +
                   local_dc * fVar6 + local_cc;
      param_3[6] = (local_e0 * fVar16 - local_dc * fVar8) * local_d4 + fVar13 * fVar15 +
                   local_d8 * fVar6 + local_c8;
      param_2 = param_3;
    }
    quat_normalize(param_2);
  }
  return;
}




/* FUN_1807cf580 @ 0x1807cf580 */

void FUN_1807cf580(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  longlong lVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  float local_bc;
  undefined1 local_b8 [16];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  FUN_1807c4290(&local_88,&local_a8,param_2,param_3,param_4);
  if ((param_5 & 1) != 0) {
    (**(code **)(*param_1 + 8))(param_1,&local_88,&local_a8);
  }
  if (((param_5 & 2) != 0) && ((*(byte *)(param_2 + 0x70) & 2) != 0)) {
    fVar10 = 0.0;
    if (local_88 * local_a8 + local_84 * local_a4 + local_80 * local_a0 + local_7c * local_9c < 0.0)
    {
      local_a8 = (float)((uint)local_a8 ^ DAT_180b28980);
      local_a4 = (float)((uint)local_a4 ^ DAT_180b28980);
      local_a0 = (float)((uint)local_a0 ^ DAT_180b28980);
      local_9c = (float)((uint)local_9c ^ DAT_180b28980);
    }
    local_c8 = (uint)local_88 ^ DAT_180b28980;
    local_bc = local_7c;
    local_c4 = (uint)local_84 ^ DAT_180b28980;
    local_c0 = (uint)local_80 ^ DAT_180b28980;
    pfVar3 = (float *)quat_multiply(&local_c8,local_b8,&local_a8);
    fVar2 = DAT_180b26e1c;
    fVar9 = *pfVar3;
    fVar6 = pfVar3[1];
    fVar8 = pfVar3[2];
    fVar5 = pfVar3[3];
    if (fVar9 == 0.0) {
      fVar7 = 0.0;
      fVar4 = DAT_180b26e1c;
    }
    else {
      fVar4 = DAT_180b26e1c / SQRT(fVar5 * fVar5 + fVar9 * fVar9);
      fVar7 = fVar9 * fVar4;
      fVar4 = fVar5 * fVar4;
    }
    if ((*(float *)(param_2 + 0x5c) <= 0.0) && (*(float *)(param_2 + 0x58) <= 0.0)) {
      fVar10 = *(float *)(param_2 + 0x60);
    }
    fVar9 = fVar5 * fVar4 + fVar9 * fVar7 + DAT_180b26e1c;
    fVar5 = atan2f(fVar6 * fVar4 - fVar8 * fVar7,fVar9);
    fVar5 = fVar5 * DAT_180b2716c;
    fVar6 = atan2f(fVar8 * fVar4 + fVar6 * fVar7,fVar9);
    lVar1 = *param_1;
    fVar9 = *(float *)(param_2 + 0x68);
    fVar8 = ((float)((uint)fVar5 & DAT_180b28950) + fVar10) / *(float *)(param_2 + 100);
    fVar10 = ((float)((uint)(fVar6 * DAT_180b2716c) & DAT_180b28950) + fVar10) / fVar9;
    fVar6 = tanf(*(float *)(param_2 + 100) * DAT_180b26b00);
    fVar9 = tanf(fVar9 * DAT_180b26b00);
    (**(code **)(lVar1 + 0x20))
              (param_1,&local_88,fVar9,fVar6,fVar2 < fVar10 * fVar10 + fVar8 * fVar8);
  }
  return;
}




/* FUN_1807cf870 @ 0x1807cf870 */

longlong FUN_1807cf870(undefined8 *param_1,float *param_2,undefined8 param_3,undefined4 *param_4,
                      undefined4 *param_5,longlong param_6,longlong param_7,undefined8 param_8,
                      float *param_9,float *param_10)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined8 *local_f8;
  undefined8 *local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 uVar16;
  
  lVar6 = param_7;
  lVar5 = param_6;
  puVar4 = param_5;
  uVar16 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *param_4 = *param_5;
  param_4[1] = uVar16;
  param_4[2] = uVar2;
  param_4[3] = uVar3;
  lVar15 = param_7;
  local_f8 = param_1;
  local_f0 = param_1;
  FUN_1807c4290(&local_128,&local_168,param_5,param_6,param_7);
  uVar16 = (undefined4)((ulonglong)lVar15 >> 0x20);
  fVar9 = *(float *)(lVar5 + 0x10);
  fVar10 = *(float *)(lVar5 + 0x14);
  param_2[2] = local_150 - *(float *)(lVar5 + 0x18);
  param_2[1] = local_154 - fVar10;
  *param_2 = local_158 - fVar9;
  local_e8 = local_158 - *(float *)(lVar5 + 0x10);
  local_e4 = local_154 - *(float *)(lVar5 + 0x14);
  local_c4 = local_158;
  local_e0 = local_150 - *(float *)(lVar5 + 0x18);
  local_d8 = local_154 - *(float *)(lVar6 + 0x14);
  local_c0 = local_154;
  local_bc = local_150;
  local_dc = local_158 - *(float *)(lVar6 + 0x10);
  local_d0 = local_118;
  local_d4 = local_150 - *(float *)(lVar6 + 0x18);
  local_c8 = local_110;
  local_cc = local_114;
  if (local_168 * local_128 + local_164 * local_124 + local_160 * local_120 + local_15c * local_11c
      < 0.0) {
    local_168 = (float)((uint)local_168 ^ DAT_180b28980);
    local_164 = (float)((uint)local_164 ^ DAT_180b28980);
    local_160 = (float)((uint)local_160 ^ DAT_180b28980);
    local_15c = (float)((uint)local_15c ^ DAT_180b28980);
  }
  if ((*(byte *)(puVar4 + 0x1c) & 2) != 0) {
    fVar10 = (float)((uint)local_124 ^ DAT_180b28980);
    fVar9 = (float)((uint)local_128 ^ DAT_180b28980);
    fVar11 = (float)((uint)local_120 ^ DAT_180b28980);
    fVar13 = (fVar9 * local_15c + local_168 * local_11c + fVar10 * local_160) - fVar11 * local_164;
    fVar14 = (fVar10 * local_15c + local_164 * local_11c + fVar11 * local_168) - fVar9 * local_160;
    fVar12 = ((local_15c * local_11c - fVar9 * local_168) - fVar10 * local_164) - fVar11 * local_160
    ;
    fVar9 = (fVar11 * local_15c + local_160 * local_11c + fVar9 * local_164) - fVar10 * local_168;
    if (fVar13 == 0.0) {
      fVar11 = 0.0;
      fVar10 = DAT_180b26e1c;
    }
    else {
      fVar10 = DAT_180b26e1c / SQRT(fVar12 * fVar12 + fVar13 * fVar13);
      fVar11 = fVar13 * fVar10;
      fVar10 = fVar12 * fVar10;
    }
    fVar11 = (float)((uint)fVar11 ^ DAT_180b28980);
    local_108 = fVar13 * fVar10 + fVar12 * fVar11;
    local_104 = fVar11 * fVar9 + fVar10 * fVar14;
    local_fc = fVar12 * fVar10 - fVar13 * fVar11;
    local_100 = fVar10 * fVar9 - fVar11 * fVar14;
    if ((0.0 < (float)puVar4[0x17]) || (0.0 < (float)puVar4[0x16])) {
      local_140 = 0.0;
    }
    else {
      local_140 = (float)puVar4[0x18];
    }
    local_148 = (float)puVar4[0x19];
    local_144 = (float)puVar4[0x1a];
    cVar7 = FUN_1807c5140(&local_148,&local_108,&local_138,&param_5);
    fVar9 = DAT_180b2704c;
    if (cVar7 != '\0') {
      local_f0 = param_1 + 10;
      local_130 = local_130 * DAT_180b2704c;
      *(undefined2 *)((longlong)param_1 + 0x4e) = 0;
      local_134 = local_134 * fVar9;
      *param_1 = 0;
      local_138 = local_138 * fVar9;
      *(undefined4 *)(param_1 + 1) = 0;
      fVar11 = local_11c * local_11c - DAT_180b26c6c;
      fVar9 = local_124 * local_134 + local_128 * local_138 + local_120 * local_130;
      fVar12 = (local_124 * local_130 - local_120 * local_134) * local_11c + fVar11 * local_138 +
               local_128 * fVar9;
      *(float *)(param_1 + 2) = fVar12;
      fVar10 = (local_120 * local_138 - local_128 * local_130) * local_11c + fVar11 * local_134 +
               local_124 * fVar9;
      *(float *)((longlong)param_1 + 0x14) = fVar10;
      fVar9 = (local_128 * local_134 - local_124 * local_138) * local_11c + fVar11 * local_130 +
              local_120 * fVar9;
      *(float *)(param_1 + 3) = fVar9;
      param_1[4] = 0;
      *(undefined4 *)(param_1 + 5) = 0;
      *(float *)(param_1 + 6) = fVar12;
      *(float *)((longlong)param_1 + 0x34) = fVar10;
      *(float *)(param_1 + 7) = fVar9;
      uVar1 = *(ushort *)((longlong)param_1 + 0x4c);
      *(float *)((longlong)param_1 + 0xc) = param_5._0_4_;
      *(ushort *)((longlong)param_1 + 0x4c) = uVar1 | 0x40;
      if ((0.0 < (float)puVar4[0x17]) || (0.0 < (float)puVar4[0x16])) {
        uVar8 = uVar1 | 0x51;
        *(undefined4 *)(param_1 + 8) = puVar4[0x16];
        *(undefined4 *)((longlong)param_1 + 0x44) = puVar4[0x17];
      }
      else {
        *(undefined2 *)((longlong)param_1 + 0x4e) = 0x801;
        *(undefined4 *)(param_1 + 8) = puVar4[0x14];
        *(undefined4 *)((longlong)param_1 + 0x44) = puVar4[0x15];
        uVar8 = uVar1 | 0x58;
        if (param_5._0_4_ <= 0.0) {
          uVar8 = uVar1 | 0x50;
        }
        if (0.0 < (float)puVar4[0x14]) {
          uVar8 = uVar8 | 4;
        }
      }
      *(ushort *)((longlong)param_1 + 0x4c) = uVar8;
      *(undefined4 *)((longlong)param_1 + 0x2c) = 0;
    }
  }
  fVar11 = (local_158 - local_118) + (local_158 - local_118);
  fVar12 = (local_154 - local_114) + (local_154 - local_114);
  fVar13 = (local_150 - local_110) + (local_150 - local_110);
  fVar10 = local_11c * local_11c - DAT_180b26c6c;
  fVar9 = local_124 * fVar12 + local_128 * fVar11 + local_120 * fVar13;
  local_138 = (fVar10 * fVar11 - (local_124 * fVar13 - local_120 * fVar12) * local_11c) +
              local_128 * fVar9;
  local_134 = (fVar10 * fVar12 - (local_120 * fVar11 - local_128 * fVar13) * local_11c) +
              local_124 * fVar9;
  local_130 = (fVar10 * fVar13 - (local_128 * fVar12 - local_124 * fVar11) * local_11c) +
              local_120 * fVar9;
  FUN_1807c6e50(&local_f8,&local_128,&local_168,&local_138,CONCAT44(uVar16,7),0,&local_148,
                &local_108);
  fVar9 = *(float *)(lVar5 + 0x14);
  fVar10 = *(float *)(lVar5 + 0x18);
  *param_9 = local_148 + *(float *)(lVar5 + 0x10);
  param_9[1] = local_144 + fVar9;
  param_9[2] = local_140 + fVar10;
  fVar9 = *(float *)(lVar6 + 0x14);
  fVar10 = *(float *)(lVar6 + 0x18);
  *param_10 = local_108 + *(float *)(lVar6 + 0x10);
  param_10[1] = local_104 + fVar9;
  param_10[2] = local_100 + fVar10;
  return ((longlong)local_f0 - (longlong)local_f8) / 0x50;
}




/* FUN_1807d0010 @ 0x1807d0010 */

undefined8
FUN_1807d0010(undefined4 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
             longlong param_5,longlong param_6,longlong param_7,undefined8 param_8,
             undefined4 *param_9,undefined4 *param_10)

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
  
  *param_9 = *(undefined4 *)(param_5 + 0x50);
  param_9[1] = *(undefined4 *)(param_5 + 0x54);
  param_9[2] = *(undefined4 *)(param_5 + 0x58);
  *param_10 = *(undefined4 *)(param_5 + 0x50);
  param_10[1] = *(undefined4 *)(param_5 + 0x54);
  param_10[2] = *(undefined4 *)(param_5 + 0x58);
  fVar5 = *(float *)(param_5 + 0x58) - *(float *)(param_6 + 0x18);
  fVar7 = *(float *)(param_5 + 0x50) - *(float *)(param_6 + 0x10);
  fVar6 = *(float *)(param_5 + 0x54) - *(float *)(param_6 + 0x14);
  fVar10 = *(float *)(param_5 + 0x50) - *(float *)(param_7 + 0x10);
  fVar8 = *(float *)(param_5 + 0x58) - *(float *)(param_7 + 0x18);
  fVar9 = *(float *)(param_5 + 0x54) - *(float *)(param_7 + 0x14);
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_1 = *(undefined4 *)(param_5 + 0x5c);
  param_1[1] = *(undefined4 *)(param_5 + 0x60);
  param_1[2] = *(undefined4 *)(param_5 + 100);
  param_1[8] = *(undefined4 *)(param_5 + 0x5c);
  param_1[9] = *(undefined4 *)(param_5 + 0x60);
  param_1[10] = *(undefined4 *)(param_5 + 100);
  fVar1 = *(float *)(param_5 + 0x5c);
  fVar2 = *(float *)(param_5 + 0x5c);
  fVar3 = *(float *)(param_5 + 0x60);
  fVar4 = *(float *)(param_5 + 100);
  param_1[4] = fVar6 * *(float *)(param_5 + 100) - fVar5 * *(float *)(param_5 + 0x60);
  param_1[6] = fVar7 * fVar3 - fVar6 * fVar2;
  param_1[5] = fVar5 * fVar1 - fVar7 * fVar4;
  fVar1 = *(float *)(param_5 + 0x5c);
  fVar2 = *(float *)(param_5 + 0x5c);
  fVar3 = *(float *)(param_5 + 0x60);
  fVar4 = *(float *)(param_5 + 100);
  param_1[0xc] = fVar9 * *(float *)(param_5 + 100) - fVar8 * *(float *)(param_5 + 0x60);
  param_1[0xe] = fVar10 * fVar3 - fVar9 * fVar2;
  param_1[0xd] = fVar8 * fVar1 - fVar10 * fVar4;
  param_1[3] = *(undefined4 *)(param_5 + 0x68);
  param_1[0xb] = 0;
  param_1[0xf] = 0x7f7fffff;
  param_1[7] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x10;
  param_1[0x10] = *(undefined4 *)(param_5 + 0x6c);
  param_1[0x11] = *(undefined4 *)(param_5 + 0x70);
  return 1;
}




/* FUN_1807d01f0 @ 0x1807d01f0 */

int FUN_1807d01f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  
  param_1 = param_1 - (param_2 * 0x28 + 0x14) * (param_3 + -0x32);
  if (param_4 == 0) {
    iVar1 = (int)((ulonglong)((longlong)param_1 * -0x2aaaaaab) >> 0x20);
    param_1 = param_1 + ((iVar1 >> 1) - (iVar1 >> 0x1f));
  }
  iVar1 = ((param_6 + 0x5a) * param_1) / 100;
  if (param_5 - 1000U < 2) {
    if (param_6 < 2) {
      iVar1 = (iVar1 * 4) / 5;
    }
    iVar1 = iVar1 - (iVar1 * param_7) / (param_7 * 6 + 10);
  }
  else {
    if (param_5 != 0x3ea) {
      return iVar1 - (iVar1 * param_7) / (param_7 * 0xc + 0x14);
    }
    if (param_6 < 5) {
      return (iVar1 * 9) / 10;
    }
  }
  return iVar1;
}




/* FUN_1807d02e0 @ 0x1807d02e0 */

int FUN_1807d02e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4 * 0x28 + 0x14;
  iVar1 = (((200 - param_3) * iVar2 + param_2) * 3) / 0xc80;
  iVar2 = ((param_1 * 4 - iVar2) * 0x1e0) / ((int)(48000 / (longlong)param_3) + 0xf0) + iVar2;
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  if (param_4 * 8 + 4 < iVar2) {
    if (0x101 < iVar2) {
      iVar2 = 0x101;
    }
    return iVar2;
  }
  return 0;
}




/* FUN_1807d0380 @ 0x1807d0380 */

int FUN_1807d0380(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  iVar5 = 1;
  piVar1 = &DAT_180ceb2c4;
  do {
    if (param_1 < *piVar1) break;
    iVar5 = iVar5 + 1;
    piVar1 = piVar1 + 5;
  } while ((longlong)piVar1 < 0x180ceb33c);
  lVar4 = (longlong)(param_3 + param_5 * 2);
  lVar3 = (longlong)iVar5;
  iVar2 = *(int *)((longlong)&PTR__guard_check_icall_180ceb298 + lVar3 * 0x14 + 4);
  if (iVar5 == 7) {
    iVar5 = (param_1 - iVar2) / 2 + *(int *)(&DAT_180ceb2b0 + (lVar4 + -4 + lVar3 * 5) * 4);
  }
  else {
    iVar5 = ((*(int *)(&DAT_180ceb2b0 + lVar3 * 0x14) - param_1) *
             *(int *)(&DAT_180ceb2b0 + (lVar4 + -4 + lVar3 * 5) * 4) +
            *(int *)(&DAT_180ceb2b0 + (lVar4 + 1 + lVar3 * 5) * 4) * (param_1 - iVar2)) /
            (*(int *)(&DAT_180ceb2b0 + lVar3 * 0x14) - iVar2);
  }
  iVar2 = iVar5 + 100;
  if (param_4 != 0) {
    iVar2 = iVar5;
  }
  iVar5 = iVar2 + 300;
  if (param_2 != 0x450) {
    iVar5 = iVar2;
  }
  return iVar5;
}




/* FUN_1807d0470 @ 0x1807d0470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1807d0470(longlong param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  longlong lVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar8 = DAT_180b26e1c;
  fVar12 = 0.0;
  fVar14 = 0.0;
  fVar15 = 0.0;
  param_3 = param_3 / param_2;
  iVar11 = param_3;
  if (param_3 < 0x32) {
    iVar11 = 0x32;
  }
  fVar16 = DAT_180b26e1c - DAT_180b272e0 / (float)iVar11;
  if (0 < param_2 + -3) {
    pfVar9 = (float *)(param_1 + 8);
    lVar10 = ((longlong)(param_2 + -3) - 1U >> 2) + 1;
    do {
      fVar13 = pfVar9[-2];
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[-1];
      fVar4 = pfVar9[3];
      fVar5 = pfVar9[2];
      fVar6 = pfVar9[4];
      fVar7 = pfVar9[5];
      pfVar9 = pfVar9 + 8;
      fVar14 = fVar14 + fVar6 * fVar6 + fVar13 * fVar13 + fVar1 * fVar1 + fVar5 * fVar5;
      fVar15 = fVar15 + fVar7 * fVar6 + fVar3 * fVar13 + fVar2 * fVar1 + fVar4 * fVar5;
      fVar12 = fVar12 + fVar7 * fVar7 + fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  fVar12 = (fVar12 - param_4[2]) * fVar16 + param_4[2];
  fVar14 = (fVar14 - *param_4) * fVar16 + *param_4;
  fVar15 = (fVar15 - param_4[1]) * fVar16 + param_4[1];
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  param_4[2] = fVar12;
  fVar16 = fVar12;
  if (fVar12 <= fVar14) {
    fVar16 = fVar14;
  }
  *param_4 = fVar14;
  param_4[1] = fVar15;
  if (fVar16 <= _DAT_180a320e4) {
    fVar12 = param_4[4];
  }
  else {
    fVar13 = SQRT(SQRT(fVar14));
    fVar16 = SQRT(SQRT(fVar12));
    fVar12 = SQRT(fVar12) * SQRT(fVar14);
    fVar14 = fVar12 + DAT_180a320dc;
    if (fVar15 <= fVar12) {
      fVar12 = fVar15;
    }
    param_4[1] = fVar12;
    fVar12 = fVar12 / fVar14;
    fVar14 = (SQRT(fVar8 - fVar12 * fVar12) *
              ((float)((uint)(fVar13 - fVar16) & DAT_180b28950) / (fVar13 + DAT_180a320dc + fVar16))
             - param_4[3]) * (fVar8 / (float)param_3) + param_4[3];
    fVar12 = param_4[4] - (fVar8 / (float)param_3) * DAT_180b26978;
    param_4[3] = fVar14;
    if (fVar12 <= fVar14) {
      fVar12 = fVar14;
    }
    param_4[4] = fVar12;
  }
  fVar14 = fVar12 * DAT_180b272bc;
  if (fVar8 <= fVar12 * DAT_180b272bc) {
    fVar14 = fVar8;
  }
  return fVar14;
}




/* FUN_1807d0730 @ 0x1807d0730 */

void FUN_1807d0730(longlong param_1,int param_2,longlong param_3,float *param_4,int param_5,
                  int param_6,int param_7)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float *pfVar5;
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
  
  fVar1 = DAT_180a320d8;
  lVar6 = 0;
  lVar2 = (longlong)param_5;
  fVar11 = param_4[1];
  fVar7 = *param_4;
  fVar18 = ((float)param_2 * DAT_180b2716c) / (float)param_7;
  fVar19 = DAT_180b26e1c - fVar18;
  if (param_6 == 2) {
    fVar8 = param_4[3];
    fVar9 = param_4[2];
    if (3 < lVar2) {
      pfVar5 = (float *)(param_3 + 4);
      lVar4 = param_1 - param_3;
      lVar3 = (lVar2 - 4U >> 2) + 1;
      lVar6 = lVar3 * 4;
      do {
        fVar10 = *(float *)(lVar4 + -4 + (longlong)pfVar5);
        fVar14 = *(float *)(lVar4 + (longlong)pfVar5);
        fVar12 = fVar10 - fVar7;
        fVar15 = fVar14 - fVar9;
        pfVar5[-1] = fVar12 - fVar11;
        *pfVar5 = fVar15 - fVar8;
        fVar13 = *(float *)(lVar4 + 4 + (longlong)pfVar5);
        fVar12 = fVar12 * fVar18 + fVar1 + fVar11 * fVar19;
        fVar11 = *(float *)(lVar4 + 8 + (longlong)pfVar5);
        fVar7 = fVar10 * fVar18 + fVar1 + fVar7 * fVar19;
        fVar15 = fVar15 * fVar18 + fVar1 + fVar8 * fVar19;
        fVar9 = fVar14 * fVar18 + fVar1 + fVar9 * fVar19;
        fVar14 = fVar13 - fVar7;
        fVar16 = fVar11 - fVar9;
        fVar8 = fVar13 * fVar18 + fVar1 + fVar7 * fVar19;
        fVar10 = fVar11 * fVar18 + fVar1 + fVar9 * fVar19;
        pfVar5[1] = fVar14 - fVar12;
        pfVar5[2] = fVar16 - fVar15;
        fVar11 = *(float *)(lVar4 + 0xc + (longlong)pfVar5);
        fVar7 = *(float *)(lVar4 + 0x10 + (longlong)pfVar5);
        fVar12 = fVar14 * fVar18 + fVar1 + fVar12 * fVar19;
        fVar17 = fVar16 * fVar18 + fVar1 + fVar15 * fVar19;
        fVar14 = fVar11 - fVar8;
        fVar15 = fVar7 - fVar10;
        fVar9 = fVar11 * fVar18 + fVar1 + fVar8 * fVar19;
        fVar10 = fVar7 * fVar18 + fVar1 + fVar10 * fVar19;
        fVar13 = fVar14 * fVar18 + fVar1 + fVar12 * fVar19;
        fVar16 = fVar15 * fVar18 + fVar1 + fVar17 * fVar19;
        pfVar5[3] = fVar14 - fVar12;
        pfVar5[4] = fVar15 - fVar17;
        fVar11 = *(float *)(lVar4 + 0x14 + (longlong)pfVar5);
        fVar8 = *(float *)(lVar4 + 0x18 + (longlong)pfVar5);
        fVar14 = fVar11 - fVar9;
        fVar12 = fVar8 - fVar10;
        pfVar5[5] = fVar14 - fVar13;
        pfVar5[6] = fVar12 - fVar16;
        fVar7 = fVar11 * fVar18 + fVar1 + fVar9 * fVar19;
        pfVar5 = pfVar5 + 8;
        fVar9 = fVar8 * fVar18 + fVar1 + fVar10 * fVar19;
        fVar11 = fVar14 * fVar18 + fVar1 + fVar13 * fVar19;
        fVar8 = fVar12 * fVar18 + fVar1 + fVar16 * fVar19;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    if (lVar6 < lVar2) {
      pfVar5 = (float *)(param_3 + 4 + lVar6 * 8);
      lVar2 = lVar2 - lVar6;
      do {
        fVar10 = *(float *)((longlong)pfVar5 + (param_1 - param_3) + -4);
        fVar14 = *(float *)((longlong)pfVar5 + (param_1 - param_3));
        fVar13 = fVar10 - fVar7;
        fVar12 = fVar14 - fVar9;
        fVar7 = fVar10 * fVar18 + fVar1 + fVar7 * fVar19;
        fVar9 = fVar14 * fVar18 + fVar1 + fVar9 * fVar19;
        *pfVar5 = fVar12 - fVar8;
        pfVar5[-1] = fVar13 - fVar11;
        pfVar5 = pfVar5 + 2;
        fVar11 = fVar13 * fVar18 + fVar1 + fVar11 * fVar19;
        fVar8 = fVar12 * fVar18 + fVar1 + fVar8 * fVar19;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    param_4[2] = fVar9;
    param_4[3] = fVar8;
    *param_4 = fVar7;
    param_4[1] = fVar11;
  }
  else {
    if (3 < lVar2) {
      pfVar5 = (float *)(param_3 + 4);
      lVar3 = param_1 - param_3;
      lVar4 = (lVar2 - 4U >> 2) + 1;
      lVar6 = lVar4 * 4;
      do {
        fVar8 = *(float *)((longlong)pfVar5 + lVar3 + -4);
        fVar9 = fVar8 - fVar7;
        fVar7 = fVar8 * fVar18 + fVar1 + fVar7 * fVar19;
        pfVar5[-1] = fVar9 - fVar11;
        fVar8 = fVar9 * fVar18 + fVar1 + fVar11 * fVar19;
        fVar9 = *(float *)((longlong)pfVar5 + lVar3) - fVar7;
        fVar7 = *(float *)((longlong)pfVar5 + lVar3) * fVar18 + fVar1 + fVar7 * fVar19;
        *pfVar5 = fVar9 - fVar8;
        fVar11 = *(float *)((longlong)pfVar5 + lVar3 + 4);
        fVar9 = fVar9 * fVar18 + fVar1 + fVar8 * fVar19;
        fVar8 = fVar11 - fVar7;
        fVar7 = fVar11 * fVar18 + fVar1 + fVar7 * fVar19;
        pfVar5[1] = fVar8 - fVar9;
        fVar11 = *(float *)((longlong)pfVar5 + lVar3 + 8);
        fVar10 = fVar11 - fVar7;
        fVar8 = fVar8 * fVar18 + fVar1 + fVar9 * fVar19;
        fVar7 = fVar11 * fVar18 + fVar1 + fVar7 * fVar19;
        pfVar5[2] = fVar10 - fVar8;
        pfVar5 = pfVar5 + 4;
        fVar11 = fVar10 * fVar18 + fVar1 + fVar8 * fVar19;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (lVar6 < lVar2) {
      pfVar5 = (float *)(param_3 + lVar6 * 4);
      lVar2 = lVar2 - lVar6;
      do {
        fVar8 = *(float *)((longlong)pfVar5 + (param_1 - param_3));
        fVar9 = fVar8 - fVar7;
        fVar7 = fVar8 * fVar18 + fVar1 + fVar7 * fVar19;
        *pfVar5 = fVar9 - fVar11;
        pfVar5 = pfVar5 + 1;
        fVar11 = fVar9 * fVar18 + fVar1 + fVar11 * fVar19;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    *param_4 = fVar7;
    param_4[1] = fVar11;
  }
  return;
}




/* FUN_1807d0ce0 @ 0x1807d0ce0 */

void FUN_1807d0ce0(longlong param_1,longlong param_2,int param_3,int param_4,int param_5,int param_6
                  ,int param_7)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  float fVar17;
  
  lVar12 = 0;
  lVar10 = (longlong)param_3;
  iVar15 = 0;
  lVar11 = lVar12;
  iVar5 = iVar15;
  if (3 < lVar10) {
    iVar14 = (param_4 + 1) * param_7 + param_5;
    iVar7 = param_4 - (param_4 + 1);
    lVar16 = (lVar10 - 4U >> 2) + 1;
    iVar5 = (int)lVar16 * 4;
    lVar11 = lVar16 * 4;
    pfVar9 = (float *)(param_2 + 8);
    do {
      pfVar9[-2] = (float)(int)*(short *)(param_1 + (longlong)(iVar7 * param_7 + iVar14) * 2);
      iVar2 = (iVar7 + 2) * param_7 + iVar14;
      pfVar9[-1] = (float)(int)*(short *)(param_1 + (longlong)iVar14 * 2);
      iVar3 = iVar14 + (iVar7 + 3) * param_7;
      iVar14 = iVar14 + param_7 * 4;
      *pfVar9 = (float)(int)*(short *)(param_1 + (longlong)iVar2 * 2);
      pfVar9[1] = (float)(int)*(short *)(param_1 + (longlong)iVar3 * 2);
      lVar16 = lVar16 + -1;
      pfVar9 = pfVar9 + 4;
    } while (lVar16 != 0);
  }
  if (lVar11 < lVar10) {
    param_5 = (iVar5 + param_4) * param_7 + param_5;
    do {
      lVar16 = (longlong)param_5;
      param_5 = param_5 + param_7;
      *(float *)(param_2 + lVar11 * 4) = (float)(int)*(short *)(param_1 + lVar16 * 2);
      lVar11 = lVar11 + 1;
    } while (lVar11 < lVar10);
  }
  if (param_6 < 0) {
    if ((param_6 == -2) && (0 < lVar10)) {
      param_4 = param_4 * param_7;
      do {
        iVar5 = 1;
        if (1 < param_7) {
          if (4 < param_7) {
            fVar17 = *(float *)(param_2 + lVar12 * 4);
            uVar6 = (param_7 - 5U >> 2) + 1;
            uVar13 = (ulonglong)uVar6;
            psVar8 = (short *)(param_1 + ((longlong)param_4 + 3) * 2);
            iVar5 = uVar6 * 4 + 1;
            do {
              sVar4 = psVar8[-2];
              *(float *)(param_2 + lVar12 * 4) = (float)(int)sVar4 + fVar17;
              fVar17 = (float)(int)psVar8[-1] + (float)(int)sVar4 + fVar17;
              *(float *)(param_2 + lVar12 * 4) = fVar17;
              fVar17 = (float)(int)*psVar8 + fVar17;
              *(float *)(param_2 + lVar12 * 4) = fVar17;
              psVar1 = psVar8 + 1;
              psVar8 = psVar8 + 4;
              fVar17 = (float)(int)*psVar1 + fVar17;
              *(float *)(param_2 + lVar12 * 4) = fVar17;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
          if (iVar5 < param_7) {
            fVar17 = *(float *)(param_2 + lVar12 * 4);
            psVar8 = (short *)(param_1 + (longlong)(param_4 + iVar5) * 2);
            uVar13 = (ulonglong)(uint)(param_7 - iVar5);
            do {
              sVar4 = *psVar8;
              psVar8 = psVar8 + 1;
              fVar17 = fVar17 + (float)(int)sVar4;
              *(float *)(param_2 + lVar12 * 4) = fVar17;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        param_4 = param_4 + param_7;
        lVar12 = lVar12 + 1;
      } while (lVar12 < lVar10);
    }
  }
  else {
    if (3 < lVar10) {
      iVar5 = param_4 - (param_4 + 1);
      pfVar9 = (float *)(param_2 + 8);
      iVar7 = (param_4 + 1) * param_7 + param_6;
      lVar11 = (lVar10 - 4U >> 2) + 1;
      iVar15 = (int)lVar11 * 4;
      lVar12 = lVar11 * 4;
      do {
        pfVar9[-2] = (float)(int)*(short *)(param_1 + (longlong)(iVar7 + iVar5 * param_7) * 2) +
                     pfVar9[-2];
        iVar14 = iVar7 + (iVar5 + 2) * param_7;
        pfVar9[-1] = (float)(int)*(short *)(param_1 + (longlong)iVar7 * 2) + pfVar9[-1];
        iVar2 = iVar7 + (iVar5 + 3) * param_7;
        iVar7 = iVar7 + param_7 * 4;
        *pfVar9 = (float)(int)*(short *)(param_1 + (longlong)iVar14 * 2) + *pfVar9;
        pfVar9[1] = (float)(int)*(short *)(param_1 + (longlong)iVar2 * 2) + pfVar9[1];
        pfVar9 = pfVar9 + 4;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    if (lVar12 < lVar10) {
      param_6 = (iVar15 + param_4) * param_7 + param_6;
      do {
        lVar11 = (longlong)param_6;
        param_6 = param_6 + param_7;
        *(float *)(param_2 + lVar12 * 4) =
             (float)(int)*(short *)(param_1 + lVar11 * 2) + *(float *)(param_2 + lVar12 * 4);
        lVar12 = lVar12 + 1;
      } while (lVar12 < lVar10);
    }
  }
  return;
}




/* FUN_1807d1080 @ 0x1807d1080 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1807d1080(longlong param_1,longlong param_2,int param_3,int param_4,undefined8 param_5,
             int param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined8 auStack_2d0 [5];
  int aiStack_2a8 [4];
  undefined8 local_298;
  undefined4 local_290 [8];
  undefined8 local_270;
  undefined4 local_268 [4];
  undefined1 local_258 [376];
  undefined8 uStack_e0;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  longlong local_50;
  longlong local_48;
  undefined1 *local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)&local_68;
  iVar5 = 3;
  if (param_3 != 2) {
    iVar5 = param_3 * 2;
  }
  local_68 = param_6;
  if (((*(int *)(param_1 + 0x94) == 0) && (*(int *)(param_1 + 0xa4) != -1)) &&
     (iVar4 = (*(int *)(param_1 + 0xa0) * 3) /
              ((*(int *)(param_1 + 0x90) * 0x18) / (param_3 * param_4)), iVar4 < param_6)) {
    local_68 = iVar4;
  }
  iVar5 = local_68 - iVar5;
  iVar4 = iVar5 / param_3 + 1;
  if (0x4fc < iVar4) {
    iVar4 = 0x4fc;
  }
  uVar7 = (longlong)(iVar4 * param_3) + 0xf;
  if (uVar7 <= (ulonglong)(longlong)(iVar4 * param_3)) {
    uVar7 = 0xffffffffffffff0;
  }
  uStack_e0 = 0x1807d115b;
  lVar2 = -(uVar7 & 0xfffffffffffffff0);
  local_50 = (longlong)&local_68 + lVar2;
  puVar10 = local_258 + lVar2;
  local_64 = param_4;
  local_48 = param_2;
  local_40 = puVar10;
  *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d1187;
  FUN_1807dff90(puVar10,(longlong)iVar5 % (longlong)param_3 & 0xffffffff);
  local_58 = *(undefined4 *)(param_1 + 0x80);
  local_5c = *(undefined4 *)(param_1 + 0x88);
  local_60 = *(int *)(param_1 + 0x44);
  local_54 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x3728);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x3738);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x3708);
  if (local_60 == 0) {
    *(undefined4 *)(param_1 + 0x3730) = *(undefined4 *)(param_1 + 0x3708);
  }
  else {
    *(undefined4 *)(param_1 + 0x78) = 1;
  }
  iVar5 = 0;
  if (0 < param_3) {
    iVar11 = iVar5;
    do {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(uint *)(param_1 + 0x4670) = (uint)(iVar5 < param_3 + -1);
      if ((param_7 != 0) && (iVar5 == param_3 + -1)) {
        *(undefined4 *)(param_1 + 0x88) = 0x3ea;
      }
      lVar9 = iVar11 + local_50;
      lVar1 = local_48 + (longlong)(*(int *)(param_1 + 0x70) * iVar5 * local_64) * 4;
      *(undefined4 *)((longlong)local_268 + lVar2) = param_9;
      *(undefined8 *)((longlong)&local_270 + lVar2) = 0;
      *(undefined4 *)((longlong)local_290 + lVar2 + 0x18) = 0;
      *(undefined4 *)((longlong)local_290 + lVar2 + 0x10) = 0;
      *(undefined4 *)((longlong)local_290 + lVar2 + 8) = 0;
      *(undefined4 *)((longlong)local_290 + lVar2) = 0;
      *(undefined8 *)((longlong)&local_298 + lVar2) = 0;
      iVar6 = local_64;
      *(undefined4 *)((longlong)aiStack_2a8 + lVar2 + 8) = param_8;
      *(int *)((longlong)aiStack_2a8 + lVar2) = iVar4;
      *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d127f;
      iVar6 = pvd_serialize_bool(param_1,lVar1,iVar6,lVar9);
      puVar10 = local_40;
      if (iVar6 < 0) goto LAB_1807d12e9;
      *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d1295;
      iVar6 = FUN_1807dfea0(puVar10,lVar9,iVar6);
      if (iVar6 < 0) goto LAB_1807d12e9;
      iVar5 = iVar5 + 1;
      iVar11 = iVar11 + iVar4;
    } while (iVar5 < param_3);
  }
  uVar3 = local_5c;
  iVar4 = local_60;
  *(uint *)((longlong)&local_298 + lVar2) = (uint)(*(int *)(param_1 + 0x94) == 0);
  iVar5 = local_68;
  *(undefined4 *)((longlong)aiStack_2a8 + lVar2 + 8) = 0;
  *(int *)((longlong)aiStack_2a8 + lVar2) = iVar5;
  *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d12e5;
  uVar8 = FUN_1807dffa0(puVar10,0,param_3,param_5);
  if ((int)uVar8 < 0) {
LAB_1807d12e9:
    uVar8 = 0xfffffffd;
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = local_58;
    *(undefined4 *)(param_1 + 0x78) = local_54;
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    *(int *)(param_1 + 0x44) = iVar4;
  }
  *(undefined8 *)((longlong)auStack_2d0 + lVar2) = 0x1807d1316;
  return uVar8;
}




/* FUN_1807d1340 @ 0x1807d1340 */

int FUN_1807d1340(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  
  if (param_1 < param_3 / 400) {
    return -1;
  }
  if (param_2 != 5000) {
    if (8 < param_2 - 0x1389U) {
      return -1;
    }
    if (param_2 < 0x138e) {
      iVar2 = param_3 / 400 << ((byte)(param_2 - 0x1389U) & 0x1f);
    }
    else {
      iVar2 = ((param_2 + -0x138b) * param_3) / 0x32;
    }
    bVar1 = param_1 < iVar2;
    param_1 = iVar2;
    if (bVar1) {
      return -1;
    }
  }
  if ((((((param_1 * 400 != param_3) && (param_1 * 200 != param_3)) && (param_1 * 100 != param_3))
       && ((iVar2 = param_1 * 0x32, iVar2 != param_3 && (param_1 * 0x19 != param_3)))) &&
      ((iVar2 != param_3 * 3 && ((iVar2 != param_3 * 4 && (iVar2 != param_3 * 5)))))) &&
     (iVar2 != param_3 * 6)) {
    return -1;
  }
  return param_1;
}




/* FUN_1807d1410 @ 0x1807d1410 */

void FUN_1807d1410(longlong param_1,longlong param_2,float param_3,float param_4,int param_5,
                  int param_6,int param_7,longlong param_8,int param_9)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  float *pfVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  
  fVar1 = DAT_180b26e1c;
  uVar6 = 0;
  iVar10 = 0;
  iVar9 = (int)(48000 / (longlong)param_9);
  uVar2 = param_5 / iVar9;
  uVar11 = (ulonglong)(int)uVar2;
  uVar12 = uVar11;
  if (param_7 == 1) {
    uVar4 = uVar6;
    if (3 < (longlong)uVar11) {
      iVar13 = iVar9 * 2;
      lVar14 = param_1 - param_2;
      pfVar7 = (float *)(param_2 + 4);
      lVar8 = (uVar11 - 4 >> 2) + 1;
      uVar4 = lVar8 * 4;
      iVar10 = (int)lVar8 * 4;
      do {
        fVar15 = *(float *)(param_8 + (longlong)(iVar9 * -2 + iVar13) * 4);
        fVar15 = fVar15 * fVar15;
        pfVar7[-1] = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                     *(float *)((longlong)pfVar7 + lVar14 + -4);
        fVar15 = *(float *)(param_8 + (longlong)(iVar13 - iVar9) * 4);
        fVar15 = fVar15 * fVar15;
        *pfVar7 = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                  *(float *)((longlong)pfVar7 + lVar14);
        fVar15 = *(float *)(param_8 + (longlong)iVar13 * 4);
        iVar3 = iVar13 + iVar9;
        fVar15 = fVar15 * fVar15;
        iVar13 = iVar13 + iVar9 * 4;
        pfVar7[1] = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                    *(float *)((longlong)pfVar7 + lVar14 + 4);
        fVar15 = *(float *)(param_8 + (longlong)iVar3 * 4);
        fVar15 = fVar15 * fVar15;
        pfVar7[2] = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                    *(float *)((longlong)pfVar7 + lVar14 + 8);
        pfVar7 = pfVar7 + 4;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      uVar12 = (ulonglong)uVar2;
    }
    if ((longlong)uVar4 < (longlong)uVar11) {
      iVar10 = iVar10 * iVar9;
      pfVar7 = (float *)(param_2 + uVar4 * 4);
      lVar8 = uVar11 - uVar4;
      do {
        lVar14 = (longlong)iVar10;
        iVar10 = iVar10 + iVar9;
        fVar15 = *(float *)(param_8 + lVar14 * 4);
        fVar15 = fVar15 * fVar15;
        *pfVar7 = ((fVar1 - fVar15) * param_3 + fVar15 * param_4) *
                  *(float *)((longlong)pfVar7 + (param_1 - param_2));
        pfVar7 = pfVar7 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  else {
    uVar4 = uVar6;
    if (3 < (longlong)uVar11) {
      pfVar7 = (float *)(param_2 + 4);
      lVar14 = param_1 - param_2;
      iVar13 = iVar9 * 2;
      lVar8 = (uVar11 - 4 >> 2) + 1;
      iVar10 = (int)lVar8 * 4;
      uVar4 = lVar8 * 4;
      do {
        fVar15 = *(float *)(param_8 + (longlong)(iVar13 + iVar9 * -2) * 4);
        fVar15 = fVar15 * fVar15;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[-1] = fVar15 * *(float *)(lVar14 + -4 + (longlong)pfVar7);
        *pfVar7 = fVar15 * *(float *)(lVar14 + (longlong)pfVar7);
        fVar15 = *(float *)(param_8 + (longlong)(iVar13 - iVar9) * 4);
        fVar15 = fVar15 * fVar15;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[1] = fVar15 * *(float *)(lVar14 + 4 + (longlong)pfVar7);
        pfVar7[2] = fVar15 * *(float *)(lVar14 + 8 + (longlong)pfVar7);
        fVar15 = *(float *)(param_8 + (longlong)iVar13 * 4);
        iVar3 = iVar13 + iVar9;
        fVar15 = fVar15 * fVar15;
        iVar13 = iVar13 + iVar9 * 4;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[3] = fVar15 * *(float *)(lVar14 + 0xc + (longlong)pfVar7);
        pfVar7[4] = fVar15 * *(float *)(lVar14 + 0x10 + (longlong)pfVar7);
        fVar15 = *(float *)(param_8 + (longlong)iVar3 * 4);
        fVar15 = fVar15 * fVar15;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[5] = fVar15 * *(float *)(lVar14 + 0x14 + (longlong)pfVar7);
        pfVar7[6] = fVar15 * *(float *)(lVar14 + 0x18 + (longlong)pfVar7);
        pfVar7 = pfVar7 + 8;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      uVar12 = (ulonglong)uVar2;
    }
    uVar6 = 0;
    if ((longlong)uVar4 < (longlong)uVar11) {
      iVar10 = iVar10 * iVar9;
      lVar8 = uVar11 - uVar4;
      pfVar7 = (float *)(param_2 + 4 + uVar4 * 8);
      do {
        lVar14 = (longlong)iVar10;
        iVar10 = iVar10 + iVar9;
        fVar15 = *(float *)(param_8 + lVar14 * 4);
        fVar15 = fVar15 * fVar15;
        fVar15 = (fVar1 - fVar15) * param_3 + fVar15 * param_4;
        pfVar7[-1] = fVar15 * *(float *)((longlong)pfVar7 + (param_1 - param_2) + -4);
        *pfVar7 = fVar15 * *(float *)((longlong)pfVar7 + (param_1 - param_2));
        pfVar7 = pfVar7 + 2;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  do {
    iVar10 = (int)uVar12;
    iVar9 = (int)uVar6;
    if (iVar10 < param_6) {
      if (3 < param_6 - iVar10) {
        lVar5 = (longlong)((iVar10 + 1) * param_7 + iVar9);
        pfVar7 = (float *)(param_2 + lVar5 * 4);
        lVar8 = ((iVar10 + 2) * param_7 + iVar9) - lVar5;
        lVar14 = ((iVar10 + 3) * param_7 + iVar9) - lVar5;
        lVar5 = (iVar10 * param_7 + iVar9) - lVar5;
        uVar2 = ((param_6 - iVar10) - 4U >> 2) + 1;
        uVar6 = (ulonglong)uVar2;
        iVar10 = iVar10 + uVar2 * 4;
        do {
          pfVar7[lVar5] = param_4 * *(float *)((lVar5 * 4 - param_2) + param_1 + (longlong)pfVar7);
          *pfVar7 = param_4 * *(float *)((param_1 - param_2) + (longlong)pfVar7);
          pfVar7[lVar8] = param_4 * *(float *)((lVar8 * 4 - param_2) + param_1 + (longlong)pfVar7);
          pfVar7[lVar14] = param_4 * *(float *)((longlong)pfVar7 + (lVar14 * 4 - param_2) + param_1)
          ;
          pfVar7 = pfVar7 + param_7 * 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if (iVar10 < param_6) {
        pfVar7 = (float *)(param_2 + (longlong)(iVar10 * param_7 + iVar9) * 4);
        lVar8 = (longlong)(param_6 - iVar10);
        do {
          *pfVar7 = param_4 * *(float *)((longlong)pfVar7 + (param_1 - param_2));
          pfVar7 = pfVar7 + param_7;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
    uVar6 = (ulonglong)(iVar9 + 1U);
  } while ((int)(iVar9 + 1U) < param_7);
  return;
}




/* FUN_1807d1950 @ 0x1807d1950 */

byte FUN_1807d1950(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = 0;
  for (; param_2 < 400; param_2 = param_2 * 2) {
    bVar2 = bVar2 + 1;
  }
  if (param_1 != 1000) {
    if (param_1 == 0x3ea) {
      bVar1 = 0;
      if (-1 < param_3 + -0x44e) {
        bVar1 = (byte)(param_3 + -0x44e);
      }
      bVar1 = (bVar1 | 0xfc) << 2;
    }
    else {
      bVar1 = ((byte)param_3 | 6) * '\x02';
      bVar2 = bVar2 - 2;
    }
    bVar3 = 0;
    if (param_4 == 2) {
      bVar3 = 4;
    }
    return bVar3 | (bVar1 | bVar2) << 3;
  }
  bVar1 = 0;
  if (param_4 == 2) {
    bVar1 = 4;
  }
  return bVar1 | ((byte)param_3 + 3) * ' ' | (bVar2 - 2) * '\b';
}




/* FUN_1807d19f0 @ 0x1807d19f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

undefined8
FUN_1807d19f0(longlong param_1,short *param_2,undefined4 param_3,undefined8 param_4,
             undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  float *pfVar6;
  short *psVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_a0;
  undefined1 auStack_98 [32];
  undefined4 auStack_78 [4];
  undefined8 local_68;
  int local_60 [8];
  undefined8 local_40;
  undefined4 local_38 [4];
  ulonglong local_28 [2];
  
  puVar8 = auStack_98;
  local_28[0] = DAT_180cfa388 ^ (ulonglong)local_28;
  uStack_a0 = 0x1807d1a3d;
  iVar2 = FUN_1807d1340(param_3,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0x90));
  if (iVar2 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar10 = *(int *)(param_1 + 0x70);
    uVar4 = (longlong)(iVar10 * iVar2) * 4;
    uVar5 = uVar4 + 0xf;
    if (uVar5 <= uVar4) {
      uVar5 = 0xffffffffffffff0;
    }
    uStack_a0 = 0x1807d1a7d;
    lVar1 = -(uVar5 & 0xfffffffffffffff0);
    puVar8 = auStack_98 + lVar1;
    iVar9 = 0;
    pfVar6 = (float *)((longlong)local_28 + lVar1);
    psVar7 = param_2;
    if (0 < iVar10 * iVar2) {
      do {
        iVar9 = iVar9 + 1;
        *pfVar6 = (float)(int)*psVar7 * DAT_180b2682c;
        iVar10 = *(int *)(param_1 + 0x70);
        pfVar6 = pfVar6 + 1;
        psVar7 = psVar7 + 1;
      } while (iVar9 < iVar10 * iVar2);
    }
    *(undefined4 *)((longlong)local_38 + lVar1) = 0;
    *(code **)((longlong)&local_40 + lVar1) = FUN_1807d0ce0;
    *(int *)((longlong)local_60 + lVar1 + 0x18) = iVar10;
    *(undefined4 *)((longlong)local_60 + lVar1 + 0x10) = 0xfffffffe;
    *(undefined4 *)((longlong)local_60 + lVar1 + 8) = 0;
    *(undefined4 *)((longlong)local_60 + lVar1) = param_3;
    *(short **)((longlong)&local_68 + lVar1) = param_2;
    *(undefined4 *)((longlong)auStack_78 + lVar1 + 8) = 0x10;
    *(undefined4 *)((longlong)auStack_78 + lVar1) = param_5;
    *(undefined8 *)(auStack_98 + lVar1 + -8) = 0x1807d1b1a;
    uVar3 = pvd_serialize_bool(param_1,(float *)((longlong)local_28 + lVar1),iVar2,param_4);
  }
  *(undefined8 *)(puVar8 + -8) = 0x1807d1b26;
  return uVar3;
}




/* pvd_serialize_bool @ 0x1807d1b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong pvd_serialize_bool(int *param_1,float *param_2,int param_3,byte *param_4,uint param_5,
                       int param_6,undefined8 param_7,undefined4 param_8,uint param_9,
                       undefined4 param_10,undefined4 param_11,undefined8 param_12,int param_13)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  undefined1 (*pauVar13) [16];
  longlong lVar14;
  int iVar15;
  float fVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined2 *puVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  longlong lVar24;
  ulonglong uVar25;
  byte *_Src;
  ulonglong uVar26;
  undefined2 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  uint uVar32;
  longlong lVar33;
  int iVar34;
  int iVar35;
  int *piVar36;
  undefined8 uVar37;
  size_t sVar38;
  longlong *plVar39;
  int *piVar40;
  byte *pbVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  void *pvVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar49;
  float fVar50;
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
  float fVar60;
  float fVar61;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [32];
  byte *local_2d8;
  uint local_2d0 [4];
  undefined8 local_2c0;
  int local_2b8 [4];
  undefined8 local_2a8;
  int *local_2a0;
  uint local_298;
  int local_294;
  int local_290;
  uint uStack_28c;
  longlong local_288;
  uint local_280;
  int local_27c;
  int local_278;
  int local_274;
  undefined8 local_270;
  int local_268;
  byte *local_260;
  float local_258;
  undefined4 local_254;
  void *local_250;
  int local_248;
  int local_240;
  float *local_238;
  int local_230;
  uint local_22c;
  int local_228;
  longlong local_220;
  int local_218 [2];
  longlong local_210;
  undefined1 local_208 [24];
  int local_1f0;
  uint local_1e8;
  byte *local_1d0;
  int local_1c8 [5];
  float local_1b4;
  int local_1ac;
  float local_1a8;
  undefined1 local_188 [112];
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100 [2];
  ulonglong local_f8;
  
  puVar29 = auStack_2f8;
  local_f8 = DAT_180cfa388 ^ (ulonglong)&local_298;
  uVar23 = 0;
  uVar32 = 0;
  local_270 = (undefined2 *)CONCAT44(local_270._4_4_,param_3);
  uStack_28c = param_5;
  if (0x4fc < (int)param_5) {
    uStack_28c = 0x4fc;
  }
  local_240 = 0;
  local_294 = 0;
  local_280 = 0;
  local_228 = 0;
  local_22c = 0;
  local_298 = 0xffffffff;
  local_258 = -NAN;
  local_248 = 0;
  param_1[0x119d] = 0;
  if ((param_3 < 1) || ((int)uStack_28c < 1)) {
    uVar17 = 0xffffffff;
    puVar31 = auStack_2f8;
    goto LAB_1807d400b;
  }
  if ((uStack_28c == 1) && (param_1[0x24] == param_3 * 10)) {
LAB_1807d3df8:
    uVar17 = 0xfffffffe;
    puVar31 = puVar29;
    goto LAB_1807d400b;
  }
  local_220 = (longlong)param_1[1] + (longlong)param_1;
  local_288 = (longlong)*param_1 + (longlong)param_1;
  if (param_1[0x1b] == 0x803) {
    local_27c = 0;
  }
  else {
    local_27c = param_1[0x1d];
  }
  if (param_1[0x2a] <= param_6) {
    param_6 = param_1[0x2a];
  }
  uStack_300 = 0x1807d1c92;
  local_260 = param_4;
  local_238 = param_2;
  FUN_1807dc370(local_288,0x271f,&local_210);
  fVar16 = DAT_180b26e1c;
  fVar46 = DAT_180b26a2c;
  local_1c8[0] = 0;
  if ((param_1[0xb] < 7) || (param_1[0x24] < 16000)) {
LAB_1807d1e16:
    param_1[0x23] = -1;
  }
  else {
    fVar57 = 0.0;
    fVar45 = 0.0;
    uVar17 = (ulonglong)(uint)((int)local_270 * param_1[0x1c]);
    pfVar12 = local_238;
    if (0 < (int)local_270 * param_1[0x1c]) {
      do {
        if (fVar57 <= *pfVar12) {
          fVar57 = *pfVar12;
        }
        if (*pfVar12 <= fVar45) {
          fVar45 = *pfVar12;
        }
        uVar17 = uVar17 - 1;
        pfVar12 = pfVar12 + 1;
      } while (uVar17 != 0);
    }
    fVar52 = (float)((uint)fVar45 ^ DAT_180b28980);
    if ((float)((uint)fVar45 ^ DAT_180b28980) <= fVar57) {
      fVar52 = fVar57;
    }
    if (DAT_180b26e1c / (float)(1 << ((byte)param_6 & 0x1f)) < fVar52) {
      local_298 = param_1[0x844];
      local_258 = (float)param_1[0x845];
      local_2a0 = local_1c8;
      local_2a8 = param_12;
      local_2c0._0_4_ = param_11;
      local_2d0[2] = param_10;
      local_2d0[0] = param_9;
      local_2d8 = (byte *)CONCAT44(local_2d8._4_4_,(int)local_270);
      uStack_300 = 0x1807d1d9d;
      local_2b8[0] = param_1[0x24];
      local_2b8[2] = param_6;
      FUN_1807e0bf0(param_1 + 0x2f,local_210,param_7,param_8);
      pfVar12 = local_238;
      if (fVar46 < local_1a8) {
        iVar21 = (int)local_270;
        iVar8 = param_1[0x1c] * (int)local_270;
        uStack_300 = 0x1807d1dc6;
        fVar57 = (float)FUN_1807e0340(local_238,local_238,iVar8);
        fVar45 = (float)param_1[0x119b] * DAT_180b26df4;
        if (fVar45 <= fVar57 / (float)iVar8) {
          iVar8 = param_1[0x1c];
          uStack_300 = 0x1807d1dfa;
          fVar45 = (float)FUN_1807e0340(pfVar12,pfVar12,iVar21 * iVar8);
          fVar45 = fVar45 / (float)(iVar21 * iVar8);
        }
        param_1[0x119b] = (int)fVar45;
      }
      goto LAB_1807d1e16;
    }
    local_248 = 1;
  }
  iVar21 = local_1c8[0];
  fVar57 = DAT_180b26c6c;
  param_1[0x1199] = 0;
  if (local_1c8[0] != 0) {
    if (param_1[0x1f] == -1000) {
      fVar45 = (fVar16 - local_1b4) * DAT_180b273b0 + fVar57;
      auVar48._0_8_ = (double)fVar45;
      lVar18 = (longlong)fVar45;
      if ((lVar18 != -0x8000000000000000) && ((double)lVar18 != auVar48._0_8_)) {
        auVar48._8_8_ = auVar48._0_8_;
        uVar7 = movmskpd(0,auVar48);
        auVar48._0_8_ = (double)(longlong)(lVar18 - (ulonglong)(uVar7 & 1));
      }
      param_1[0x23] = (int)auVar48._0_8_;
    }
    iVar8 = 0x44f;
    if (local_1ac < 0xd) {
      param_1[0x1199] = 0x44d;
    }
    else if (local_1ac < 0xf) {
      param_1[0x1199] = 0x44e;
    }
    else {
      if (0x10 < local_1ac) {
        iVar8 = (0x12 < local_1ac) + 0x450;
      }
      param_1[0x1199] = iVar8;
    }
  }
  if ((param_1[0x1c] == 2) && (param_1[0x1e] != 1)) {
    uStack_300 = 0x1807d1f1b;
    fVar45 = (float)FUN_1807d0470(local_238,(int)local_270,param_1[0x24],param_1 + 0xdd4);
  }
  else {
    fVar45 = 0.0;
  }
  uVar7 = uStack_28c;
  uStack_300 = 0x1807d1f39;
  iVar34 = (int)local_270;
  iVar8 = FUN_1807d5500(param_1,(ulonglong)local_270 & 0xffffffff,uStack_28c);
  param_1[0x28] = iVar8;
  uVar17 = (longlong)param_1[0x24] / (longlong)iVar34;
  local_278 = (int)uVar17;
  if (param_1[0x25] == 0) {
    iVar34 = (param_1[0x24] * 0xc) / iVar34;
    uVar9 = (iVar34 / 2 + ((int)((iVar8 * 0xc >> 0x1f & 7U) + iVar8 * 0xc) >> 3)) / iVar34;
    if ((int)uVar7 <= (int)uVar9) {
      uVar9 = uVar7;
    }
    uVar7 = uVar9;
    iVar8 = (int)(uVar7 * iVar34 * 8) / 0xc;
    param_1[0x28] = iVar8;
    uStack_28c = uVar7;
    if ((int)uVar7 < 1) {
      uVar7 = 1;
      uStack_28c = uVar7;
    }
  }
  uVar17 = uVar17 & 0xffffffff;
  if ((((int)uVar7 < 3) || (iVar8 < local_278 * 0x18)) ||
     ((local_278 < 0x32 && (((int)(local_278 * uVar7) < 300 || (iVar8 < 0x960)))))) {
    iVar21 = param_1[0xdca];
    iVar8 = param_1[0xdce];
    if (param_1[0xdce] == 0) {
      iVar8 = 0x44d;
    }
    bVar4 = 0;
    if (iVar21 == 0) {
      iVar21 = 1000;
    }
    if (100 < local_278) {
      iVar21 = 0x3ea;
    }
    if (local_278 == 0x19) {
      bVar4 = 0;
      if (iVar21 != 1000) {
        uVar17 = 0x32;
        uVar32 = 1;
        bVar5 = 0;
        goto LAB_1807d3f1d;
      }
LAB_1807d3f22:
      if (0x44f < iVar8) {
        iVar8 = 0x44f;
      }
    }
    else {
      uVar32 = uVar23;
      bVar5 = 0;
      if (local_278 < 0x11) {
        if ((param_5 == 1) || ((iVar21 == 1000 && (local_278 != 10)))) {
          iVar21 = 1000;
          uVar32 = (uint)(local_278 < 0xd);
          uVar23 = 0x10;
          if (local_278 == 0xc) {
            uVar23 = 0x19;
          }
          uVar17 = (ulonglong)uVar23;
          goto LAB_1807d3f22;
        }
        uVar17 = 0x32;
        uVar32 = 3;
        bVar5 = (byte)(0x32 / (longlong)local_278);
      }
LAB_1807d3f1d:
      bVar4 = bVar5;
      if (iVar21 == 1000) goto LAB_1807d3f22;
      if (iVar21 == 0x3ea) {
        if (iVar8 == 0x44e) {
          iVar8 = 0x44d;
        }
      }
      else if ((iVar21 == 0x3e9) && (iVar8 < 0x451)) {
        iVar8 = 0x450;
      }
    }
    uStack_300 = 0x1807d3fbb;
    bVar5 = FUN_1807d1950(iVar21,uVar17,iVar8,param_1[0xdc2]);
    uVar7 = (1 < uVar32) + 1;
    *local_260 = bVar5 | (byte)uVar32;
    uVar23 = uVar7;
    if ((int)uVar7 < (int)uStack_28c) {
      uVar23 = uStack_28c;
    }
    if (uVar32 == 3) {
      local_260[1] = bVar4;
    }
    if (param_1[0x25] == 0) {
      uStack_300 = 0x1807d3ff5;
      iVar21 = FUN_1807dfdd0(local_260,uVar7,uVar23);
      uVar7 = 0xfffffffd;
      if (iVar21 == 0) {
        uVar7 = uVar23;
      }
    }
    uVar17 = (ulonglong)uVar7;
    puVar31 = auStack_2f8;
    goto LAB_1807d400b;
  }
  iVar34 = param_1[0x1c];
  local_230 = local_278 * uVar7 * 8;
  local_2d0[2] = param_1[10];
  local_2d0[0] = param_1[0xb];
  local_2d8 = (byte *)((ulonglong)local_2d8 & 0xffffffff00000000);
  uStack_300 = 0x1807d2033;
  iVar8 = FUN_1807d01f0(iVar8,iVar34,uVar17);
  if (param_1[0x1f] == 0xbb9) {
    uVar7 = 0x7f;
  }
  else {
    uVar7 = uVar32;
    if (param_1[0x1f] != 0xbba) {
      if (param_1[0x23] < 0) {
        uVar7 = 0x30;
        if (param_1[0x1b] == 0x800) {
          uVar7 = 0x73;
        }
      }
      else {
        uVar9 = param_1[0x23] * 0x147 >> 8;
        uVar7 = uVar9;
        if ((param_1[0x1b] == 0x801) && (uVar7 = 0x73, (int)uVar9 < 0x73)) {
          uVar7 = uVar9;
        }
      }
    }
  }
  iVar11 = param_1[0x1e];
  if (((iVar11 == -1000) || (iVar34 != 2)) && (iVar11 = iVar34, iVar34 == 2)) {
    iVar34 = 23000;
    if (param_1[0xdc2] != 2) {
      iVar34 = 25000;
    }
    iVar11 = (iVar34 < iVar8) + 1;
  }
  param_1[0xdc2] = iVar11;
  iVar8 = param_1[0x24];
  iVar34 = param_1[10];
  local_2d0[0] = param_1[0xb];
  local_2d8 = (byte *)((ulonglong)local_2d8 & 0xffffffff00000000);
  uStack_300 = 0x1807d2117;
  local_2d0[2] = iVar34;
  iVar10 = FUN_1807d01f0(param_1[0x28],iVar11,
                         (longlong)iVar8 / (longlong)(int)local_270 & 0xffffffff,param_1[0x25]);
  iVar22 = 0x3ea;
  iVar11 = (int)local_270;
  if (param_1[0x1b] == 0x803) {
LAB_1807d226d:
    param_1[0xdca] = 0x3ea;
    iVar35 = iVar22;
  }
  else {
    iVar35 = param_1[0x22];
    if (iVar35 == -1000) {
      iVar15 = 24000;
      if (param_1[0x1b] != 0x800) {
        iVar15 = 16000;
      }
      iVar15 = ((int)(((int)((fVar16 - fVar45) * _DAT_180a320f4 + fVar45 * _DAT_180a320f0) + -16000)
                      * uVar7 * uVar7) >> 0xe) + iVar15;
      if (param_1[0xdcb] == 0x3ea) {
        iVar15 = iVar15 + -4000;
      }
      else if (0 < param_1[0xdcb]) {
        iVar15 = iVar15 + 4000;
      }
      iVar35 = 1000;
      if (iVar15 <= iVar10) {
        iVar35 = 0x3ea;
      }
      param_1[0xdca] = iVar35;
      if ((param_1[0xc] != 0) && ((int)(0x80 - uVar7) >> 4 < iVar34)) {
        param_1[0xdca] = 1000;
        iVar35 = 1000;
      }
      if (((param_1[0x2e] == 0) || (iVar21 != 0)) || (iVar21 = 1, local_248 != 0)) {
        iVar21 = 0;
      }
      param_1[0xe] = iVar21;
      if ((iVar21 != 0) && (100 < (int)uVar7)) {
        param_1[0xdca] = 1000;
        iVar35 = 1000;
      }
      iVar21 = 6000;
      if (0x32 < local_278) {
        iVar21 = 9000;
      }
      if ((int)uStack_28c < (iVar21 * (int)local_270) / (iVar8 * 8)) {
        param_1[0xdca] = 0x3ea;
        iVar35 = iVar22;
      }
    }
    else {
      param_1[0xdca] = iVar35;
    }
    if ((iVar35 != 0x3ea) && ((int)local_270 < iVar8 / 100)) goto LAB_1807d226d;
  }
  if (param_1[0x2c] != 0) {
    param_1[0xdca] = 0x3ea;
    iVar35 = iVar22;
  }
  iVar21 = param_1[0xdcb];
  iVar34 = iVar35;
  if (0 < iVar21) {
    if (iVar35 == 0x3ea) {
LAB_1807d22a6:
      iVar34 = 0x3ea;
      if (iVar21 == 0x3ea) goto LAB_1807d2306;
    }
    else if (iVar21 != 0x3ea) {
      if (iVar35 != 0x3ea) goto LAB_1807d2306;
      goto LAB_1807d22a6;
    }
    uVar23 = 1;
    local_280 = (uint)(iVar35 != 0x3ea);
    iVar34 = iVar35;
    if (iVar35 == 0x3ea) {
      if ((int)local_270 < iVar8 / 100) {
        iVar34 = 0x3ea;
        uVar23 = uVar32;
      }
      else {
        param_1[0xdca] = iVar21;
        local_228 = 1;
        iVar34 = iVar21;
        uVar23 = 1;
      }
    }
  }
LAB_1807d2306:
  uVar9 = uVar32;
  if ((((param_1[0xdc2] == 1) && (param_1[0xdcc] == 2)) && (param_1[0x11] == 0)) &&
     ((iVar34 != 0x3ea && (iVar21 != 0x3ea)))) {
    param_1[0xdc2] = 2;
    uVar9 = 1;
  }
  param_1[0x11] = uVar9;
  iVar21 = param_1[0xdca];
  local_2d0[2] = param_1[10];
  local_2d0[0] = param_1[0xb];
  local_2d8 = (byte *)CONCAT44(local_2d8._4_4_,iVar21);
  uStack_300 = 0x1807d237c;
  local_274 = FUN_1807d01f0(param_1[0x28],param_1[0xdc2],
                            (longlong)param_1[0x24] / (longlong)(int)local_270 & 0xffffffff,
                            param_1[0x25]);
  if (iVar21 == 0x3ea) {
LAB_1807d23d5:
    iVar21 = 0x451;
    if ((param_1[0x1c] == 2) && (param_1[0x1e] != 1)) {
      piVar36 = &DAT_180a32070;
      piVar40 = &DAT_180a32090;
    }
    else {
      piVar36 = &DAT_180a32030;
      piVar40 = &DAT_180a32050;
    }
    local_118 = ((int)((*piVar36 - *piVar40) * uVar7 * uVar7) >> 0xe) + *piVar40;
    local_114 = ((int)((piVar36[1] - piVar40[1]) * uVar7 * uVar7) >> 0xe) + piVar40[1];
    local_110 = ((int)((piVar36[2] - piVar40[2]) * uVar7 * uVar7) >> 0xe) + piVar40[2];
    local_10c = ((int)((piVar36[3] - piVar40[3]) * uVar7 * uVar7) >> 0xe) + piVar40[3];
    local_108 = ((int)((piVar36[4] - piVar40[4]) * uVar7 * uVar7) >> 0xe) + piVar40[4];
    local_104 = ((int)((piVar36[5] - piVar40[5]) * uVar7 * uVar7) >> 0xe) + piVar40[5];
    local_100[0] = ((int)((piVar36[6] - piVar40[6]) * uVar7 * uVar7) >> 0xe) + piVar40[6];
    lVar18 = 0x451;
    local_100[1] = ((int)((piVar36[7] - piVar40[7]) * uVar7 * uVar7) >> 0xe) + piVar40[7];
    piVar36 = local_100 + 1;
    do {
      iVar8 = piVar36[-1];
      if (param_1[0xdd1] == 0) {
        if (param_1[0xdcf] < iVar21) {
          iVar8 = iVar8 + *piVar36;
        }
        else {
          iVar8 = iVar8 - *piVar36;
        }
      }
      if (iVar8 <= local_274) break;
      iVar21 = iVar21 + -1;
      lVar18 = lVar18 + -1;
      piVar36 = piVar36 + -2;
    } while (0x44d < lVar18);
    param_1[0xdcf] = iVar21;
    param_1[0xdce] = iVar21;
    if (((param_1[0xdd1] == 0) && (param_1[0xdca] != 0x3ea)) && (param_1[0x16] == 0)) {
      if (0x44f < iVar21) {
        iVar21 = 0x44f;
      }
      param_1[0xdce] = iVar21;
    }
  }
  else {
    if (param_1[0xdcb] == 0x3ea) {
      uStack_300 = 0x1807d23a9;
      FUN_1807dfc80(local_220,param_1[0x2d],local_188);
      iVar21 = param_1[0xdca];
      local_240 = 1;
    }
    if (((iVar21 == 0x3ea) || (param_1[0xdd1] != 0)) || (param_1[0x15] != 0)) goto LAB_1807d23d5;
  }
  iVar21 = param_1[0x21];
  iVar8 = param_1[0xdce];
  if (iVar21 < param_1[0xdce]) {
    param_1[0xdce] = iVar21;
    iVar8 = iVar21;
  }
  iVar21 = param_1[0x20];
  if (iVar21 != -1000) {
    param_1[0xdce] = iVar21;
    iVar8 = iVar21;
  }
  iVar34 = param_1[0xdca];
  if ((iVar34 != 0x3ea) && (local_230 < 15000)) {
    iVar10 = 0x44f;
    if (iVar8 < 0x44f) {
      iVar10 = iVar8;
    }
    iVar8 = iVar10;
    param_1[0xdce] = iVar8;
  }
  iVar10 = param_1[0x24];
  if ((iVar10 < 0x5dc1) && (0x450 < iVar8)) {
    param_1[0xdce] = 0x450;
    iVar8 = 0x450;
  }
  if ((iVar10 < 0x3e81) && (0x44f < iVar8)) {
    param_1[0xdce] = 0x44f;
    iVar8 = 0x44f;
  }
  if ((iVar10 < 0x2ee1) && (0x44e < iVar8)) {
    param_1[0xdce] = 0x44e;
    iVar8 = 0x44e;
  }
  if ((iVar10 < 0x1f41) && (0x44d < iVar8)) {
    param_1[0xdce] = 0x44d;
    iVar8 = 0x44d;
  }
  iVar10 = param_1[0x1199];
  if ((iVar10 != 0) && (iVar21 == -1000)) {
    iVar21 = param_1[0xdc2];
    if ((iVar21 * 18000 < local_274) || (iVar34 != 0x3ea)) {
      if ((iVar21 * 24000 < local_274) || (iVar34 != 0x3ea)) {
        if (iVar21 * 30000 < local_274) {
          iVar21 = (iVar21 * 44000 < local_274) + 0x450;
        }
        else {
          iVar21 = 0x44f;
        }
      }
      else {
        iVar21 = 0x44e;
      }
    }
    else {
      iVar21 = 0x44d;
    }
    if (iVar10 <= iVar21) {
      iVar10 = iVar21;
    }
    param_1[0x1199] = iVar10;
    iVar8 = param_1[0xdce];
    if (iVar10 <= param_1[0xdce]) {
      iVar8 = iVar10;
    }
    param_1[0xdce] = iVar8;
  }
  uVar7 = uVar32;
  if (((param_1[0xc] != 0) && (iVar21 = param_1[10], iVar21 != 0)) && (iVar34 != 0x3ea)) {
    iVar34 = 0x19;
    if (iVar21 < 0x19) {
      iVar34 = iVar21;
    }
    iVar10 = iVar8;
    while( true ) {
      iVar22 = (&DAT_180a320b0)[iVar10 * 2 + -0x89a] -
               *(int *)("PvdBool" + (longlong)(iVar10 * 2) * 4 + 4);
      if (param_1[0xd] != 1) {
        iVar22 = (&DAT_180a320b0)[iVar10 * 2 + -0x89a];
      }
      iVar35 = *(int *)("PvdBool" + (longlong)(iVar10 * 2) * 4 + 4) + iVar22;
      if (param_1[0xd] != 0) {
        iVar35 = iVar22;
      }
      if ((int)((ulonglong)((longlong)(iVar35 * (0x7d - iVar34)) * 0x28f) >> 0x10) < local_274) {
        uVar7 = 1;
        goto LAB_1807d2792;
      }
      if (iVar21 < 6) goto LAB_1807d2792;
      if (iVar10 < 0x44e) break;
      iVar10 = iVar10 + -1;
      param_1[0xdce] = iVar10;
    }
    param_1[0xdce] = iVar8;
  }
LAB_1807d2792:
  param_1[0xd] = uVar7;
  uStack_300 = 0x1807d27a6;
  FUN_1807dc370(local_288,0xfc4,param_6);
  iVar21 = param_1[0xdca];
  if ((iVar21 == 0x3ea) && (param_1[0xdce] == 0x44e)) {
    param_1[0xdce] = 0x44f;
  }
  if (param_1[0x2c] == 0) {
    local_290 = param_1[0xdce];
  }
  else {
    local_290 = 0x44d;
    param_1[0xdce] = 0x44d;
  }
  if ((iVar21 == 1000) && (0x44f < local_290)) {
    param_1[0xdca] = 0x3e9;
    iVar21 = 0x3e9;
  }
  if ((iVar21 == 0x3e9) && (local_290 < 0x450)) {
    param_1[0xdca] = 1000;
    iVar21 = 1000;
  }
  iVar8 = param_1[0x24];
  iVar34 = iVar8 / 0x32;
  if ((iVar11 <= iVar34) || (iVar21 == 1000)) {
    iVar10 = (iVar8 * 3) / 0x32;
    if (iVar11 <= iVar10) {
      if (param_1[0xdd0] != 0) {
        param_1[0xdd0] = 0;
        uVar23 = 1;
        local_280 = 1;
        local_240 = 1;
      }
      uVar7 = uVar32;
      if (iVar21 != 0x3ea) {
        uVar7 = uVar23;
      }
      local_298 = uVar7;
      if (uVar7 != 0) {
        uStack_300 = 0x1807d296e;
        local_294 = FUN_1807d02e0(uStack_28c,param_1[0x28],local_278,param_1[0xdc2]);
        local_298 = uVar7;
        if (local_294 == 0) {
          local_298 = uVar32;
        }
      }
      puVar3 = local_270;
      iVar21 = (int)local_270;
      iVar34 = (param_1[0x28] * (int)local_270) / (iVar8 * 8);
      iVar8 = uStack_28c - local_294;
      if (iVar34 <= (int)(uStack_28c - local_294)) {
        iVar8 = iVar34;
      }
      local_260 = local_260 + 1;
      uStack_300 = 0x1807d29c5;
      local_1d0 = local_260;
      FUN_1807de7a0(local_208,local_260,uStack_28c - 1);
      iVar34 = param_1[0x1c];
      uVar19 = (longlong)(iVar34 * (iVar21 + local_27c)) * 4;
      uVar17 = uVar19 + 0xf;
      if (uVar17 <= uVar19) {
        uVar17 = 0xffffffffffffff0;
      }
      uStack_300 = 0x1807d29fb;
      lVar18 = -(uVar17 & 0xfffffffffffffff0);
      iVar11 = iVar34 * local_27c;
      iVar10 = param_1[0x2b] - local_27c;
      local_250 = (void *)((longlong)&local_298 + lVar18);
      *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2a31;
      memcpy((void *)((longlong)&local_298 + lVar18),param_1 + (longlong)(iVar10 * iVar34) + 0xdd9,
             (longlong)iVar11 << 2);
      if (param_1[0xdca] == 0x3ea) {
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2a47;
        iVar34 = FUN_1807e4c20(0x3c);
        iVar34 = iVar34 << 8;
      }
      else {
        iVar34 = *(int *)(local_220 + 8);
      }
      iVar34 = (int)((ulonglong)((longlong)(iVar34 - param_1[0xdc4]) * 0x3d7) >> 0x10) +
               param_1[0xdc4];
      param_1[0xdc4] = iVar34;
      *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2a78;
      sVar6 = FUN_1807e4c80(iVar34 >> 8);
      pfVar12 = local_238;
      iVar34 = param_1[0x1c];
      iVar11 = param_1[0x24];
      lVar24 = (longlong)(iVar34 * local_27c) * 4;
      if (param_1[0x1b] == 0x800) {
        pvVar44 = (void *)((longlong)local_250 + lVar24);
        *(int *)((longlong)local_2d0 + lVar18 + 8) = iVar34;
        *(int *)((longlong)local_2d0 + lVar18) = iVar21;
        *(void **)((longlong)local_2d0 + lVar18 + -8) = pvVar44;
        pfVar12 = local_238;
        iVar11 = (sVar6 * 0x9a7) / (iVar11 / 1000);
        local_268 = iVar11 * -0x1d7 + 0x10000000;
        local_270 = (undefined2 *)CONCAT44(local_268 * -2,local_268);
        lVar24 = (longlong)local_268 >> 6;
        local_258 = (float)((ulonglong)
                            (((int)((ulonglong)((longlong)iVar11 * (longlong)iVar11) >> 0x10) +
                             -0x800000) * lVar24) >> 0x10);
        local_254 = (undefined4)((ulonglong)(lVar24 * lVar24) >> 0x10);
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2b3a;
        FUN_1807d4be0(pfVar12,&local_270,&local_258,param_1 + 0xdc6);
        pfVar12 = local_238;
        if (iVar34 == 2) {
          *(undefined4 *)((longlong)local_2d0 + lVar18 + 8) = 2;
          *(int *)((longlong)local_2d0 + lVar18) = iVar21;
          *(longlong *)((longlong)local_2d0 + lVar18 + -8) = (longlong)pvVar44 + 4;
          *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2b6d;
          FUN_1807d4be0(pfVar12 + 1,&local_270,&local_258,param_1 + 0xdc8);
        }
      }
      else {
        pvVar44 = (void *)((longlong)local_250 + lVar24);
        *(int *)((longlong)local_2d0 + lVar18 + 8) = iVar11;
        *(int *)((longlong)local_2d0 + lVar18) = iVar34;
        *(int *)((longlong)local_2d0 + lVar18 + -8) = iVar21;
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2ce4;
        FUN_1807d0730(pfVar12,3,pvVar44,param_1 + 0xdc6);
      }
      pvVar44 = local_250;
      iVar34 = local_27c;
      uVar17 = 0;
      if (param_13 != 0) {
        iVar11 = param_1[0x1c];
        pvVar1 = (void *)((longlong)local_250 + (longlong)(iVar11 * local_27c) * 4);
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2b9e;
        fVar45 = (float)FUN_1807e0340(pvVar1,pvVar1,iVar11 * iVar21);
        if (DAT_180a320f8 <= fVar45) {
          iVar11 = param_1[0x1c];
          *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2bc9;
          memset((void *)((longlong)pvVar44 + (longlong)(iVar11 * iVar34) * 4),0,
                 (longlong)(iVar11 * iVar21) << 2);
          param_1[0xdc8] = 0;
          param_1[0xdc9] = 0;
          param_1[0xdc6] = 0;
          param_1[0xdc7] = 0;
        }
      }
      iVar34 = param_1[0xdca];
      iVar11 = 0;
      puVar28 = auStack_2f8 + lVar18;
      fVar45 = fVar16;
      if (iVar34 == 0x3ea) {
LAB_1807d342c:
        lVar18 = local_288;
        uVar17 = 0;
        uVar37 = 0x15;
        if (local_290 == 0x44d) {
          uVar37 = 0xd;
        }
        else if (0x44d < local_290) {
          if (local_290 < 0x450) {
            uVar37 = 0x11;
          }
          else if (local_290 == 0x450) {
            uVar37 = 0x13;
          }
        }
        *(undefined8 *)(puVar28 + -8) = 0x1807d3476;
        FUN_1807dc370(lVar18,0x271c,uVar37);
        iVar8 = param_1[0xdc2];
        *(undefined8 *)(puVar28 + -8) = 0x1807d348a;
        FUN_1807dc370(lVar18,0x2718,iVar8);
        *(undefined8 *)(puVar28 + -8) = 0x1807d349d;
        FUN_1807dc370(lVar18,0xfa2,0xffffffff);
        fVar57 = DAT_180b2704c;
        if (param_1[0xdca] != 1000) {
          *(undefined8 *)(puVar28 + -8) = 0x1807d34c5;
          FUN_1807dc370(lVar18,0xfa6,0);
          if (param_1[0x13] != 0) {
            fVar57 = 0.0;
          }
          *(undefined8 *)(puVar28 + -8) = 0x1807d34e1;
          FUN_1807dc370(lVar18,0x2712,(int)fVar57);
          if (param_1[0x25] != 0) {
            if (param_1[0xdca] == 0x3e9) {
              iVar8 = param_1[0x28];
              iVar34 = param_1[9];
              *(undefined8 *)(puVar28 + -8) = 0x1807d350e;
              FUN_1807dc370(lVar18,0xfa2,iVar8 - iVar34);
              *(undefined8 *)(puVar28 + -8) = 0x1807d351e;
              FUN_1807dc370(lVar18,0xfb4,0);
            }
            else {
              *(undefined8 *)(puVar28 + -8) = 0x1807d3530;
              FUN_1807dc370(lVar18,0xfa6,1);
              iVar8 = param_1[0x26];
              *(undefined8 *)(puVar28 + -8) = 0x1807d3544;
              FUN_1807dc370(lVar18,0xfb4,iVar8);
              iVar8 = param_1[0x28];
              *(undefined8 *)(puVar28 + -8) = 0x1807d3558;
              FUN_1807dc370(lVar18,0xfa2,iVar8);
            }
          }
        }
        iVar8 = param_1[0x1c];
        iVar34 = param_1[0x24];
        sVar38 = (longlong)((iVar8 * iVar34) / 400) * 4;
        uVar19 = sVar38 + 0xf;
        if (uVar19 <= sVar38) {
          uVar19 = 0xffffffffffffff0;
        }
        *(undefined8 *)(puVar28 + -8) = 0x1807d359c;
        lVar18 = -(uVar19 & 0xfffffffffffffff0);
        puVar29 = puVar28 + lVar18;
        if (((param_1[0xdca] != 1000) && (param_1[0xdca] != param_1[0xdcb])) && (0 < param_1[0xdcb])
           ) {
          iVar34 = (param_1[0x2b] - iVar34 / 400) - local_27c;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d35f7;
          memcpy(puVar28 + lVar18 + 0x60,param_1 + (longlong)(iVar34 * iVar8) + 0xdd9,sVar38);
          iVar8 = param_1[0x1c];
        }
        iVar34 = param_1[0x2b];
        iVar11 = ((iVar34 - iVar21) - local_27c) * iVar8;
        if (iVar11 < 1) {
          iVar11 = iVar8 * iVar34;
          piVar36 = param_1 + 0xdd9;
          pvVar44 = (void *)((longlong)local_250 +
                            (longlong)(((iVar21 - iVar34) + local_27c) * iVar8) * 4);
        }
        else {
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3637;
          memmove(param_1 + 0xdd9,param_1 + (longlong)(iVar8 * iVar21) + 0xdd9,(longlong)iVar11 << 2
                 );
          iVar11 = param_1[0x1c] * (iVar21 + local_27c);
          piVar36 = param_1 + (longlong)(((param_1[0x2b] - iVar21) - local_27c) * param_1[0x1c]) +
                              0xdd9;
          pvVar44 = local_250;
        }
        pvVar1 = local_250;
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d369a;
        memcpy(piVar36,pvVar44,(longlong)iVar11 << 2);
        lVar24 = local_210;
        if (((float)param_1[0xdc5] < fVar16) || (fVar45 < fVar16)) {
          *(int *)(puVar28 + lVar18 + 0x40) = param_1[0x24];
          *(undefined8 *)(puVar28 + lVar18 + 0x38) = *(undefined8 *)(lVar24 + 0x48);
          *(int *)(puVar28 + lVar18 + 0x30) = param_1[0x1c];
          uVar2 = *(undefined4 *)(lVar24 + 4);
          *(int *)(puVar28 + lVar18 + 0x28) = iVar21;
          *(undefined4 *)(puVar28 + lVar18 + 0x20) = uVar2;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d36ea;
          FUN_1807d1410(pvVar1,pvVar1);
        }
        iVar8 = param_1[0xdca];
        param_1[0xdc5] = (int)fVar45;
        fVar16 = 0.0;
        if ((iVar8 != 0x3e9) || (param_1[0xdc2] == 1)) {
          fVar57 = fVar16;
          if (-1 < local_274 + -24000) {
            fVar57 = (float)(local_274 + -24000);
          }
          iVar34 = (int)fVar57 * 2;
          if (0x4000 < iVar34) {
            iVar34 = 0x4000;
          }
          param_1[0x17] = iVar34;
        }
        if (((*(longlong *)(param_1 + 0xdd2) == 0) && (param_1[0x1c] == 2)) &&
           ((iVar34 = param_1[0xdc3], (short)iVar34 < 0x4000 || (param_1[0x17] < 0x4000)))) {
          iVar8 = param_1[0x17];
          *(int *)(puVar28 + lVar18 + 0x40) = param_1[0x24];
          *(undefined8 *)(puVar28 + lVar18 + 0x38) = *(undefined8 *)(local_210 + 0x48);
          uVar2 = *(undefined4 *)(local_210 + 4);
          *(undefined4 *)(puVar28 + lVar18 + 0x30) = 2;
          *(int *)(puVar28 + lVar18 + 0x28) = iVar21;
          *(undefined4 *)(puVar28 + lVar18 + 0x20) = uVar2;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d37af;
          FUN_1807d4f90(pvVar1,pvVar1,(float)(int)(short)iVar34 * DAT_180b26848,
                        (float)iVar8 * DAT_180b26848);
          iVar8 = param_1[0xdca];
          *(short *)(param_1 + 0xdc3) = (short)param_1[0x17];
        }
        uVar32 = uStack_28c;
        uVar23 = local_298;
        if (iVar8 == 0x3ea) {
LAB_1807d38be:
          local_298 = 0;
LAB_1807d38c5:
          param_1[0xdd0] = 0;
          local_294 = 0;
        }
        else {
          iVar34 = 0x1f;
          if (local_1e8 != 0) {
            for (; local_1e8 >> iVar34 == 0; iVar34 = iVar34 + -1) {
            }
          }
          fVar57 = fVar16;
          if (iVar8 == 0x3e9) {
            fVar57 = 2.8026e-44;
          }
          if ((int)(uStack_28c * 8 + -8) < ((int)fVar57 - iVar34) + local_1f0 + 0x10)
          goto LAB_1807d38be;
          if (iVar8 == 0x3e9) {
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3820;
            FUN_1807de3f0(local_208,uVar23,0xc);
            iVar8 = param_1[0xdca];
          }
          uVar23 = local_280;
          if (local_298 == 0) goto LAB_1807d38c5;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3845;
          FUN_1807de3f0(local_208,uVar23,1);
          iVar34 = 0x1f;
          if (local_1e8 != 0) {
            for (; local_1e8 >> iVar34 == 0; iVar34 = iVar34 + -1) {
            }
          }
          iVar8 = param_1[0xdca];
          if (iVar8 == 0x3e9) {
            iVar34 = (local_1f0 - iVar34) + 0x11;
          }
          else {
            iVar34 = (local_1f0 - iVar34) + 6;
          }
          iVar34 = uVar32 - (iVar34 >> 3);
          if (iVar34 <= local_294) {
            local_294 = iVar34 + -1;
          }
          if (local_294 < 2) {
            local_294 = 2;
          }
          if (0x101 < local_294) {
            local_294 = 0x101;
          }
          if (iVar8 == 0x3e9) {
            iVar8 = local_294 + -2;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d38b3;
            FUN_1807de990(local_208,iVar8,0x100);
            iVar8 = param_1[0xdca];
          }
        }
        local_258 = 2.38221e-44;
        if (iVar8 == 0x3ea) {
          local_258 = fVar16;
        }
        if (iVar8 == 1000) {
          iVar8 = 0x1f;
          if (local_1e8 != 0) {
            for (; local_1e8 >> iVar8 == 0; iVar8 = iVar8 + -1) {
            }
          }
          uVar23 = (local_1f0 - iVar8) + 6 >> 3;
          uVar17 = (ulonglong)uVar23;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d390e;
          FUN_1807de4b0(local_208);
        }
        else {
          uVar23 = (uVar32 - local_294) - 1;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3925;
          FUN_1807de950(local_208,uVar23);
        }
        lVar24 = local_288;
        if ((local_298 != 0) || (param_1[0xdca] != 1000)) {
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d394c;
          FUN_1807dc370(lVar24,0x2726,local_1c8);
        }
        lVar24 = local_288;
        if (param_1[0xdca] == 0x3e9) {
          plVar39 = &local_220;
          local_220 = *(longlong *)(param_1 + 0x19);
        }
        else {
          plVar39 = (longlong *)0x0;
        }
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d397b;
        FUN_1807dc370(lVar24,0x272c,plVar39);
        lVar24 = local_288;
        if ((local_298 != 0) && (local_280 != 0)) {
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d39a0;
          FUN_1807dc370(lVar24,0x271a,0);
          lVar24 = local_288;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d39b1;
          FUN_1807dc370(lVar24,0xfa6,0);
          lVar24 = local_288;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d39c5;
          FUN_1807dc370(lVar24,0xfa2,0xffffffff);
          lVar24 = local_288;
          iVar34 = local_294;
          iVar8 = param_1[0x24];
          pbVar41 = local_260 + (int)uVar23;
          *(undefined8 *)(puVar28 + lVar18 + 0x28) = 0;
          pvVar44 = local_250;
          *(int *)(puVar28 + lVar18 + 0x20) = iVar34;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d39fd;
          iVar8 = FUN_1807d7240(lVar24,pvVar44,iVar8 / 200,pbVar41);
          lVar24 = local_288;
          puVar30 = puVar28 + lVar18;
          if (iVar8 < 0) goto LAB_1807d3ed0;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a17;
          FUN_1807dc370(lVar24,0xfbf,&local_22c);
          lVar24 = local_288;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a25;
          FUN_1807dc370(lVar24,0xfbc);
        }
        fVar16 = local_258;
        lVar24 = local_288;
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a37;
        FUN_1807dc370(lVar24,0x271a,fVar16);
        lVar24 = local_288;
        uVar32 = local_298;
        if (param_1[0xdca] == 1000) {
LAB_1807d3b96:
          lVar24 = local_288;
          if ((uVar32 != 0) && (local_280 == 0)) {
            iVar8 = param_1[0x24] / 200;
            iVar34 = param_1[0x24] / 400;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3be4;
            FUN_1807dc370(lVar24,0xfbc);
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3bf5;
            FUN_1807dc370(lVar24,0x271a,0);
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c06;
            FUN_1807dc370(lVar24,0x2712,0);
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c17;
            FUN_1807dc370(lVar24,0xfa6,0);
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c2b;
            FUN_1807dc370(lVar24,0xfa2,0xffffffff);
            if (param_1[0xdca] == 0x3e9) {
              uVar23 = (uint)uVar17;
              *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c49;
              FUN_1807de950(local_208,uVar17 & 0xffffffff);
            }
            pvVar44 = local_250;
            *(undefined8 *)(puVar28 + lVar18 + 0x28) = 0;
            lVar24 = local_288;
            iVar11 = param_1[0x1c];
            *(undefined4 *)(puVar28 + lVar18 + 0x20) = 2;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3c80;
            FUN_1807d7240(lVar24,(void *)((longlong)pvVar44 +
                                         (longlong)(((iVar21 - iVar34) - iVar8) * iVar11) * 4),
                          iVar34,&local_270);
            pvVar44 = local_250;
            iVar34 = param_1[0x1c];
            pbVar41 = local_260 + (int)uVar23;
            *(undefined8 *)(puVar28 + lVar18 + 0x28) = 0;
            *(int *)(puVar28 + lVar18 + 0x20) = local_294;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3cb1;
            iVar8 = FUN_1807d7240(lVar24,(void *)((longlong)pvVar44 +
                                                 (longlong)((iVar21 - iVar8) * iVar34) * 4),iVar8,
                                  pbVar41);
            puVar30 = puVar28 + lVar18;
            if (iVar8 < 0) goto LAB_1807d3ed0;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3cca;
            FUN_1807dc370(lVar24,0xfbf,&local_22c);
          }
        }
        else {
          if ((param_1[0xdca] != param_1[0xdcb]) && (0 < param_1[0xdcb])) {
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a65;
            FUN_1807dc370(lVar24,0xfbc);
            *(undefined8 *)(puVar28 + lVar18 + 0x28) = 0;
            iVar8 = param_1[0x24];
            *(undefined4 *)(puVar28 + lVar18 + 0x20) = 2;
            lVar24 = local_288;
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3a9e;
            FUN_1807d7240(lVar24,puVar28 + lVar18 + 0x60,iVar8 / 400,&local_270);
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3aae;
            FUN_1807dc370(lVar24,0x2712,0);
          }
          iVar8 = 0x1f;
          if (local_1e8 != 0) {
            for (; local_1e8 >> iVar8 == 0; iVar8 = iVar8 + -1) {
            }
          }
          uVar32 = local_298;
          if ((int)(uVar23 * 8) < (local_1f0 - iVar8) + -1) goto LAB_1807d3b96;
          if ((((local_298 != 0) && (local_280 != 0)) && (param_1[0xdca] == 0x3e9)) &&
             (param_1[0x25] != 0)) {
            iVar8 = param_1[0x28];
            iVar34 = param_1[9];
            *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3b0d;
            FUN_1807dc370(lVar24,0xfa2,iVar8 - iVar34);
          }
          iVar8 = param_1[0x25];
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3b21;
          FUN_1807dc370(lVar24,0xfa6,iVar8);
          pvVar44 = local_250;
          *(undefined1 **)(puVar28 + lVar18 + 0x28) = local_208;
          *(uint *)(puVar28 + lVar18 + 0x20) = uVar23;
          *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3b43;
          iVar8 = FUN_1807d7240(lVar24,pvVar44,(ulonglong)puVar3 & 0xffffffff,0);
          uVar32 = local_298;
          uVar17 = (ulonglong)iVar8;
          puVar30 = puVar28 + lVar18;
          if (iVar8 < 0) goto LAB_1807d3ed0;
          if (local_298 != 0) {
            if (((local_280 != 0) && (param_1[0xdca] == 0x3e9)) && (param_1[0x25] != 0)) {
              sVar38 = (size_t)local_294;
              _Src = local_260 + (int)uVar23;
              pbVar41 = local_260 + uVar17;
              *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3b8b;
              memmove(pbVar41,_Src,sVar38);
              uVar23 = uVar23 + local_294;
            }
            goto LAB_1807d3b96;
          }
        }
        iVar22 = local_290;
        uVar23 = (uint)uVar17;
        iVar10 = 0x3ea;
        iVar8 = param_1[0x24];
        iVar34 = param_1[0xdca];
        local_260 = local_260 + -1;
        iVar11 = param_1[0xdc2];
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3cf8;
        bVar4 = FUN_1807d1950(iVar34,(longlong)iVar8 / (longlong)iVar21 & 0xffffffff,iVar22,iVar11);
        pfVar12 = local_238;
        *local_260 = bVar4;
        param_1[0x119d] = local_1e8 ^ local_22c;
        if (local_228 == 0) {
          iVar10 = param_1[0xdca];
        }
        param_1[0xdcb] = iVar10;
        param_1[0xdcc] = param_1[0xdc2];
        param_1[0xdcd] = iVar21;
        param_1[0xdd1] = 0;
        if ((param_1[0x2e] != 0) && ((local_1c8[0] != 0 || (local_248 != 0)))) {
          fVar16 = (float)param_1[0x119b];
          if (local_248 == 0) {
            if (local_1a8 < fVar46) {
              iVar8 = param_1[0x1c];
              *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3d96;
              fVar46 = (float)FUN_1807e0340(pfVar12,pfVar12,iVar21 * iVar8);
              iVar22 = local_290;
              if ((fVar46 / (float)(iVar21 * iVar8)) * _DAT_180a320e8 <= fVar16) goto LAB_1807d3e02;
            }
            param_1[0x119a] = 0;
          }
          else {
LAB_1807d3e02:
            iVar34 = param_1[0x119a];
            iVar8 = iVar34 + 1;
            param_1[0x119a] = iVar8;
            if (10 < iVar8) {
              if (iVar34 < 0x1e) {
                iVar8 = param_1[0x24];
                iVar34 = param_1[0xdca];
                iVar11 = param_1[0xdc2];
                param_1[0x119d] = 0;
                *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3e4f;
                bVar4 = FUN_1807d1950(iVar34,(longlong)iVar8 / (longlong)iVar21 & 0xffffffff,iVar22,
                                      iVar11);
                *local_260 = bVar4;
                uVar17 = 1;
                puVar31 = puVar28 + lVar18;
                goto LAB_1807d400b;
              }
              param_1[0x119a] = 10;
            }
          }
        }
        pbVar41 = local_260;
        iVar21 = 0x1f;
        if (local_1e8 != 0) {
          for (; local_1e8 >> iVar21 == 0; iVar21 = iVar21 + -1) {
          }
        }
        uVar19 = (ulonglong)uStack_28c;
        if ((int)(uStack_28c * 8 + -8) < (local_1f0 - iVar21) + -1) {
          if ((int)uStack_28c < 2) goto LAB_1807d3df8;
          uVar23 = 1;
          *local_1d0 = 0;
          param_1[0x119d] = 0;
        }
        else if ((param_1[0xdca] == 1000) && (local_298 == 0)) {
          for (lVar24 = (longlong)(int)uVar23;
              (2 < lVar24 && (uVar23 = (uint)uVar17, local_260[lVar24] == 0)); lVar24 = lVar24 + -1)
          {
            uVar23 = uVar23 - 1;
            uVar17 = (ulonglong)uVar23;
          }
        }
        uVar23 = local_294 + 1 + uVar23;
        uVar17 = (ulonglong)uVar23;
        puVar31 = puVar28 + lVar18;
        if (param_1[0x25] != 0) goto LAB_1807d400b;
        *(undefined8 *)(puVar28 + lVar18 + -8) = 0x1807d3ec8;
        iVar21 = FUN_1807dfdd0(pbVar41,uVar23,uVar19);
        uVar17 = uVar19;
        puVar31 = puVar28 + lVar18;
        puVar30 = puVar28 + lVar18;
        if (iVar21 == 0) goto LAB_1807d400b;
      }
      else {
        uVar23 = param_1[0x1c];
        uVar42 = (longlong)(int)(uVar23 * iVar21) * 2;
        uVar19 = uVar42 + 0xf;
        if (uVar19 <= uVar42) {
          uVar19 = 0xffffffffffffff0;
        }
        *(undefined8 *)(auStack_2f8 + lVar18 + -8) = 0x1807d2c21;
        iVar22 = local_290;
        iVar10 = param_1[0x25];
        iVar8 = (iVar8 * 8 + -8) * local_278;
        lVar24 = -(uVar19 & 0xfffffffffffffff0);
        local_270 = (undefined2 *)((longlong)&local_298 + lVar24 + lVar18);
        if (iVar34 == 0x3e9) {
          iVar34 = param_1[0x24];
          *(int *)((longlong)local_2d0 + lVar24 + lVar18 + -8) = param_1[0xd];
          *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d2c71;
          iVar34 = FUN_1807d0380(iVar8,iVar22,iVar34 == iVar21 * 0x32,iVar10);
          lVar33 = *(longlong *)(param_1 + 0xdd2);
          param_1[9] = iVar34;
          if (lVar33 == 0) {
            *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d2ca5;
            auVar48._0_8_ = exp((double)((float)(iVar34 - iVar8) * DAT_180b2689c) * DAT_180b26fd0);
            fVar45 = fVar16 - (float)auVar48._0_8_;
          }
          uVar23 = param_1[0x1c];
          iVar8 = iVar34;
        }
        else {
          lVar33 = *(longlong *)(param_1 + 0xdd2);
          param_1[9] = iVar8;
        }
        iVar34 = local_290;
        if (((lVar33 != 0) && (iVar10 != 0)) && (param_1[0x2c] == 0)) {
          fVar52 = 0.0;
          uVar19 = 0x11;
          if (param_1[0xdce] == 0x44d) {
            uVar19 = 0xd;
            iVar10 = 8000;
          }
          else {
            iVar10 = 16000;
            if (param_1[0xdce] == 0x44e) {
              uVar19 = 0xf;
              iVar10 = 12000;
            }
          }
          if (0 < (int)uVar23) {
            uVar26 = (ulonglong)uVar23;
            uVar42 = uVar17;
            uVar43 = uVar17;
            do {
              fVar53 = 0.0;
              fVar54 = 0.0;
              fVar55 = 0.0;
              fVar56 = 0.0;
              fVar58 = 0.0;
              fVar59 = 0.0;
              fVar60 = 0.0;
              fVar61 = 0.0;
              pauVar13 = (undefined1 (*) [16])(lVar33 + 0x10 + uVar43);
              uVar25 = uVar17;
              do {
                uVar25 = uVar25 + 8;
                auVar48 = minps(pauVar13[-1],_DAT_180b27fa0);
                auVar48 = maxps(auVar48,_DAT_180b28aa0);
                fVar47 = auVar48._0_4_;
                fVar49 = auVar48._4_4_;
                fVar50 = auVar48._8_4_;
                fVar51 = auVar48._12_4_;
                auVar48 = *pauVar13;
                pauVar13 = pauVar13 + 2;
                fVar53 = fVar53 + (float)((uint)(fVar47 * (float)DAT_180b27fa0) &
                                          -(uint)(0.0 < fVar47) |
                                         ~-(uint)(0.0 < fVar47) & (uint)fVar47);
                fVar54 = fVar54 + (float)((uint)(fVar49 * DAT_180b27fa0._4_4_) &
                                          -(uint)(0.0 < fVar49) |
                                         ~-(uint)(0.0 < fVar49) & (uint)fVar49);
                fVar55 = fVar55 + (float)((uint)(fVar50 * DAT_180b27fa0._8_4_) &
                                          -(uint)(0.0 < fVar50) |
                                         ~-(uint)(0.0 < fVar50) & (uint)fVar50);
                fVar56 = fVar56 + (float)((uint)(fVar51 * DAT_180b27fa0._12_4_) &
                                          -(uint)(0.0 < fVar51) |
                                         ~-(uint)(0.0 < fVar51) & (uint)fVar51);
                auVar48 = minps(auVar48,_DAT_180b27fa0);
                auVar48 = maxps(auVar48,_DAT_180b28aa0);
                fVar47 = auVar48._0_4_;
                fVar49 = auVar48._4_4_;
                fVar50 = auVar48._8_4_;
                fVar51 = auVar48._12_4_;
                fVar58 = fVar58 + (float)((uint)(fVar47 * (float)DAT_180b27fa0) &
                                          -(uint)(0.0 < fVar47) |
                                         ~-(uint)(0.0 < fVar47) & (uint)fVar47);
                fVar59 = fVar59 + (float)((uint)(fVar49 * DAT_180b27fa0._4_4_) &
                                          -(uint)(0.0 < fVar49) |
                                         ~-(uint)(0.0 < fVar49) & (uint)fVar49);
                fVar60 = fVar60 + (float)((uint)(fVar50 * DAT_180b27fa0._8_4_) &
                                          -(uint)(0.0 < fVar50) |
                                         ~-(uint)(0.0 < fVar50) & (uint)fVar50);
                fVar61 = fVar61 + (float)((uint)(fVar51 * DAT_180b27fa0._12_4_) &
                                          -(uint)(0.0 < fVar51) |
                                         ~-(uint)(0.0 < fVar51) & (uint)fVar51);
              } while ((longlong)uVar25 < (longlong)(uVar19 & 0xfffffff8));
              fVar52 = fVar52 + fVar55 + fVar60 + fVar53 + fVar58 +
                                fVar56 + fVar61 + fVar54 + fVar59;
              if ((longlong)uVar25 < (longlong)uVar19) {
                if (3 < (longlong)(uVar19 - uVar25)) {
                  pfVar12 = (float *)(lVar33 + (uVar42 + uVar25) * 4);
                  lVar14 = ((uVar19 - uVar25) - 4 >> 2) + 1;
                  uVar25 = uVar25 + lVar14 * 4;
                  do {
                    fVar53 = *pfVar12;
                    if (fVar57 <= *pfVar12) {
                      fVar53 = fVar57;
                    }
                    fVar54 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar54 = fVar53, 0.0 < fVar53)) {
                      fVar54 = fVar53 * fVar57;
                    }
                    fVar53 = pfVar12[1];
                    if (fVar57 <= pfVar12[1]) {
                      fVar53 = fVar57;
                    }
                    fVar55 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar55 = fVar53, 0.0 < fVar53)) {
                      fVar55 = fVar53 * fVar57;
                    }
                    fVar53 = pfVar12[2];
                    if (fVar57 <= pfVar12[2]) {
                      fVar53 = fVar57;
                    }
                    fVar56 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar56 = fVar53, 0.0 < fVar53)) {
                      fVar56 = fVar53 * fVar57;
                    }
                    fVar53 = pfVar12[3];
                    if (fVar57 <= pfVar12[3]) {
                      fVar53 = fVar57;
                    }
                    fVar58 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar58 = fVar53, 0.0 < fVar53)) {
                      fVar58 = fVar53 * fVar57;
                    }
                    pfVar12 = pfVar12 + 4;
                    fVar52 = fVar52 + fVar54 + fVar55 + fVar56 + fVar58;
                    lVar14 = lVar14 + -1;
                  } while (lVar14 != 0);
                }
                if ((longlong)uVar25 < (longlong)uVar19) {
                  pfVar12 = (float *)(lVar33 + (uVar42 + uVar25) * 4);
                  lVar14 = uVar19 - uVar25;
                  do {
                    fVar53 = *pfVar12;
                    if (fVar57 <= *pfVar12) {
                      fVar53 = fVar57;
                    }
                    fVar54 = DAT_180b276e0;
                    if ((DAT_180b276e0 < fVar53) && (fVar54 = fVar53, 0.0 < fVar53)) {
                      fVar54 = fVar53 * fVar57;
                    }
                    pfVar12 = pfVar12 + 1;
                    fVar52 = fVar52 + fVar54;
                    lVar14 = lVar14 + -1;
                  } while (lVar14 != 0);
                }
              }
              uVar43 = uVar43 + 0x54;
              uVar42 = uVar42 + 0x15;
              uVar26 = uVar26 - 1;
            } while (uVar26 != 0);
            iVar8 = param_1[9];
            uVar23 = param_1[0x1c];
          }
          iVar22 = iVar8 * -2;
          iVar22 = iVar22 / 3 + (iVar22 >> 0x1f) +
                   (int)(((longlong)iVar22 / 3 + ((longlong)iVar22 >> 0x3f) & 0xffffffffU) >> 0x1f);
          iVar10 = (int)(((fVar52 / (float)(int)uVar19) * (float)(int)uVar23 + DAT_180b26ad8) *
                        (float)iVar10);
          if (iVar22 < iVar10) {
            iVar22 = iVar10;
          }
          if (param_1[0xdce] - 0x450U < 2) {
            param_1[9] = (iVar22 * 3) / 5 + iVar8;
          }
          else {
            param_1[9] = iVar22 + iVar8;
          }
        }
        param_1[8] = (iVar21 * 1000) / param_1[0x24];
        param_1[2] = param_1[0x1c];
        param_1[3] = param_1[0xdc2];
        if (local_290 == 0x44d) {
          param_1[7] = 8000;
        }
        else {
          iVar8 = 16000;
          if (local_290 == 0x44e) {
            iVar8 = 12000;
          }
          param_1[7] = iVar8;
        }
        iVar8 = 16000;
        if (param_1[0xdca] != 0x3e9) {
          iVar8 = 8000;
        }
        param_1[6] = iVar8;
        iVar8 = param_1[0xdca];
        param_1[5] = 16000;
        if (iVar8 == 1000) {
          iVar10 = local_230;
          if (0x32 < local_278) {
            iVar10 = local_230 * 2;
            iVar10 = (int)(((longlong)iVar10 / 3 + ((longlong)iVar10 >> 0x3f) & 0xffffffffU) >> 0x1f
                          ) + iVar10 / 3 + (iVar10 >> 0x1f);
          }
          if (iVar10 < 8000) {
            iVar22 = param_1[7];
            param_1[5] = 12000;
            if (12000 < iVar22) {
              iVar22 = 12000;
            }
            param_1[7] = iVar22;
          }
          if (iVar10 < 7000) {
            iVar10 = param_1[7];
            param_1[5] = 8000;
            if (8000 < iVar10) {
              iVar10 = 8000;
            }
            param_1[7] = iVar10;
          }
        }
        iVar22 = param_1[0x25];
        param_1[0xf] = (uint)(iVar22 == 0);
        iVar10 = uStack_28c * 8 + -8;
        param_1[0x10] = iVar10;
        if ((local_298 == 0) || (local_294 < 2)) {
LAB_1807d30e3:
          if (iVar8 == 0x3e9) {
            if (iVar22 == 0) {
              iVar8 = (param_1[9] * iVar21) / param_1[0x24];
              if (iVar8 <= iVar10) {
                iVar10 = iVar8;
              }
              param_1[0x10] = iVar10;
            }
            else {
              iVar8 = param_1[0x24];
              *(int *)((longlong)local_2d0 + lVar24 + lVar18 + -8) = param_1[0xd];
              *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d313e;
              iVar34 = FUN_1807d0380((longlong)(iVar10 * iVar8) / (longlong)iVar21 & 0xffffffff,
                                     iVar34,iVar8 == iVar21 * 0x32,iVar22);
              param_1[0x10] = (iVar34 * iVar21) / iVar8;
            }
          }
        }
        else {
          iVar10 = iVar10 + local_294 * -8;
          param_1[0x10] = iVar10 + -1;
          if (iVar8 == 0x3e9) {
            iVar10 = iVar10 + -0x15;
            param_1[0x10] = iVar10;
            goto LAB_1807d30e3;
          }
        }
        fVar53 = DAT_180b27504;
        fVar52 = DAT_180a320fc;
        fVar57 = DAT_180a320ec;
        puVar27 = local_270;
        lVar33 = local_220;
        if (local_240 != 0) {
          iVar8 = param_1[0x24];
          iVar34 = param_1[0x1c];
          *(int *)((longlong)local_2b8 + lVar24 + lVar18) = iVar8;
          lVar33 = local_210;
          local_258 = 0.0;
          iVar8 = iVar8 / 400;
          iVar10 = param_1[0x2b];
          iVar22 = param_1[0x1d];
          *(undefined8 *)((longlong)&local_2c0 + lVar24 + lVar18) =
               *(undefined8 *)(local_210 + 0x48);
          uVar2 = *(undefined4 *)(lVar33 + 4);
          *(int *)((longlong)local_2d0 + lVar24 + lVar18 + 8) = iVar34;
          *(int *)((longlong)local_2d0 + lVar24 + lVar18) = iVar8;
          *(undefined4 *)((longlong)local_2d0 + lVar24 + lVar18 + -8) = uVar2;
          *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d31ec;
          FUN_1807d1410();
          pfVar12 = (float *)(param_1 + 0xdd9);
          *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d3200;
          memset(pfVar12,0,(longlong)(((iVar10 - iVar22) - iVar8) * iVar34) * 4);
          lVar33 = local_220;
          puVar27 = local_270;
          puVar20 = local_270;
          uVar19 = uVar17;
          if (0 < param_1[0x2b] * param_1[0x1c]) {
            do {
              fVar55 = *pfVar12 * fVar57;
              fVar54 = fVar52;
              if ((fVar52 < fVar55) && (fVar54 = fVar55, fVar53 <= fVar55)) {
                fVar54 = fVar53;
              }
              uVar23 = (int)uVar19 + 1;
              pfVar12 = pfVar12 + 1;
              *puVar20 = (short)(int)ROUND(fVar54);
              puVar20 = puVar20 + 1;
              uVar19 = (ulonglong)uVar23;
            } while ((int)uVar23 < param_1[0x2b] * param_1[0x1c]);
          }
          *(undefined4 *)((longlong)local_2d0 + lVar24 + lVar18 + 8) = 1;
          *(float **)((longlong)local_2d0 + lVar24 + lVar18) = &local_258;
          *(undefined8 *)((longlong)local_2d0 + lVar24 + lVar18 + -8) = 0;
          *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d3286;
          FUN_1807dec20(lVar33,param_1 + 2,puVar27);
        }
        iVar8 = param_1[0x1c];
        puVar20 = puVar27;
        if (0 < iVar8 * iVar21) {
          do {
            fVar55 = *(float *)((longlong)local_250 +
                               (longlong)((int)uVar17 + iVar8 * local_27c) * 4) * fVar57;
            fVar54 = fVar52;
            if ((fVar52 < fVar55) && (fVar54 = fVar55, fVar53 <= fVar55)) {
              fVar54 = fVar53;
            }
            uVar23 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar23;
            *puVar27 = (short)(int)ROUND(fVar54);
            puVar27 = puVar27 + 1;
            iVar8 = param_1[0x1c];
            puVar20 = local_270;
            local_258 = fVar54;
          } while ((int)uVar23 < iVar8 * iVar21);
        }
        *(undefined4 *)((longlong)local_2d0 + lVar24 + lVar18 + 8) = 0;
        *(int **)((longlong)local_2d0 + lVar24 + lVar18) = local_218;
        *(undefined1 **)((longlong)local_2d0 + lVar24 + lVar18 + -8) = local_208;
        *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d332b;
        iVar34 = FUN_1807dec20(lVar33,param_1 + 2,puVar20,(ulonglong)puVar3 & 0xffffffff);
        iVar8 = local_278;
        uVar23 = uStack_28c;
        puVar30 = auStack_2f8 + lVar24 + lVar18;
        if (iVar34 == 0) {
          iVar34 = param_1[0xdca];
          if (iVar34 == 1000) {
            iVar10 = param_1[0x14];
            if (iVar10 == 8000) {
              local_290 = 0x44d;
            }
            else if (iVar10 == 12000) {
              local_290 = 0x44e;
            }
            else if (iVar10 == 16000) {
              local_290 = 0x44f;
            }
          }
          iVar10 = local_290;
          if ((param_1[0x18] != 0) && (param_1[0x119c] == 0)) {
            iVar11 = 1;
          }
          param_1[0x12] = iVar11;
          if (local_218[0] == 0) {
            iVar8 = param_1[0x24];
            iVar11 = param_1[0xdc2];
            param_1[0x119d] = 0;
            *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d33dc;
            bVar4 = FUN_1807d1950(iVar34,(longlong)iVar8 / (longlong)iVar21 & 0xffffffff,iVar10,
                                  iVar11);
            local_260[-1] = bVar4;
            uVar17 = 1;
            puVar31 = auStack_2f8 + lVar24 + lVar18;
            goto LAB_1807d400b;
          }
          puVar28 = auStack_2f8 + lVar24 + lVar18 + -0x2f8 + 0x2f8;
          if (iVar11 != 0) {
            iVar34 = param_1[0xdc2];
            iVar11 = param_1[0x28];
            *(undefined8 *)(auStack_2f8 + lVar24 + lVar18 + -8) = 0x1807d3407;
            local_294 = FUN_1807d02e0(uVar23,iVar11,iVar8,iVar34);
            local_280 = 0;
            param_1[0xdd0] = 1;
            local_298 = (uint)(local_294 != 0);
            puVar28 = auStack_2f8 + lVar24 + lVar18 + -0x2f8 + 0x2f8;
          }
          goto LAB_1807d342c;
        }
      }
LAB_1807d3ed0:
      uVar17 = 0xfffffffd;
      puVar31 = puVar30;
      goto LAB_1807d400b;
    }
    if (iVar21 == 1000) {
      if (iVar11 == (iVar8 * 2) / 0x19) {
        iVar34 = iVar8 / 0x19;
      }
      else if (iVar11 == (iVar8 * 3) / 0x19) {
        iVar34 = iVar10;
      }
    }
  }
  if (local_298 != 0xffffffff) {
    param_1[0x844] = local_298;
    param_1[0x845] = (int)local_258;
  }
  local_2b8[0] = param_13;
  local_2d0[2] = local_228;
  local_2d0[0] = param_5;
  local_2d8 = local_260;
  uStack_300 = 0x1807d2920;
  local_2c0._0_4_ = param_6;
  uVar17 = FUN_1807d1080(param_1,local_238,(longlong)iVar11 / (longlong)iVar34 & 0xffffffff);
  puVar31 = auStack_2f8;
LAB_1807d400b:
  *(undefined8 *)(puVar31 + -8) = 0x1807d401a;
  return uVar17;
}



