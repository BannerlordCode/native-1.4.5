/* Module 88: address range 0x1807a9340 .. 0x1807b9690 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1807a9340 @ 0x1807a9340 */

void FUN_1807a9340(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int local_res8 [2];
  
  lVar1 = *param_2;
  local_res8[0] = (int)(param_2[1] - lVar1 >> 2);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),local_res8,4);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))
            (*(longlong **)(param_1 + 8),lVar1,local_res8[0] * 4);
  return;
}




/* FUN_1807a93a0 @ 0x1807a93a0 */

void FUN_1807a93a0(longlong param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001807a93ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),param_2,8);
  return;
}




/* FUN_1807a93e0 @ 0x1807a93e0 */

void FUN_1807a93e0(longlong param_1,undefined8 param_2,undefined8 param_3,char param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined2 uVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 0xa0);
  if (plVar3 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar3 + 0x40))(plVar3,param_3);
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0xa0) + 0x10);
    lVar1 = *plVar3;
    if (param_4 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001807a9431. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar1 + 0x18))();
      return;
    }
    (**(code **)(lVar1 + 0x20))(plVar3,uVar2,param_5);
  }
  return;
}




/* FUN_1807a9450 @ 0x1807a9450 */

undefined8 FUN_1807a9450(longlong param_1,undefined8 param_2,char param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined2 uVar2;
  longlong *plVar3;
  
  if (*(longlong **)(param_1 + 0xa0) != (longlong *)0x0) {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0xa0) + 0x40))();
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0xa0) + 0x10);
    lVar1 = *plVar3;
    if (param_3 != '\0') {
      (**(code **)(lVar1 + 8))();
      return 0;
    }
    (**(code **)(lVar1 + 0x10))(plVar3,uVar2,param_4);
  }
  return 0;
}




/* FUN_1807a94d0 @ 0x1807a94d0 */

ulonglong FUN_1807a94d0(undefined8 param_1,void *param_2,uint param_3)

{
  void *_Dst;
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (ulonglong)param_3;
  if (param_2 != (void *)0x0) {
    if (param_3 == 0) {
      return 0;
    }
    _Dst = (void *)pvd_nontracked_allocator_3(param_1,uVar2);
    memcpy(_Dst,param_2,(ulonglong)param_3);
  }
  if (((param_3 != 0) && (param_2 == (void *)0x0)) && (uVar3 = uVar2, param_3 != 0)) {
    do {
      puVar1 = (undefined4 *)pvd_nontracked_allocator_3(param_1,4);
      *puVar1 = 0;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return uVar2;
}




/* pvd_event_sink_buffer_init @ 0x1807a9550 */

undefined8 *
pvd_event_sink_buffer_init(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = &PTR_FUN_180a2fbb0;
  param_1[1] = &PTR_LAB_180a2fc90;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
  param_1[8] = 0;
  pvd_nontracked_allocator_4(param_1 + 2,0x40);
  param_1[9] = param_3;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = param_1[9];
  param_1[0xc] = &PTR_FUN_180a2fad8;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x18] = &PTR_FUN_180a2f448;
  param_1[0x19] = &DAT_180a6d643;
  param_1[0x1a] = &DAT_180a6d643;
  param_1[0x1b] = 0xffffffffffffffff;
  param_1[0x1c] = 0xffffffffffffffff;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined2 *)(param_1 + 0x25) = 0;
  param_1[0x26] = &PTR_FUN_180a2fad0;
  param_1[0x27] = &DAT_180a6d643;
  param_1[0x28] = &DAT_180a6d643;
  *(undefined4 *)(param_1 + 0x29) = 0xffffffff;
  param_1[0x2a] = &DAT_180a6d643;
  param_1[0x2b] = &DAT_180a6d643;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = "PvdCommStreamBufferedEventSink::mSPVBuffer";
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 1;
  param_1[0x38] = param_4;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  pvd_nontracked_allocator_2();
  param_1[0x3e] = param_2;
  param_1[0xd] = param_1;
  return param_1;
}




/* FUN_1807a9780 @ 0x1807a9780 */

void FUN_1807a9780(undefined8 *param_1)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  lVar1 = param_1[9];
  if ((((*(uint *)((longlong)param_1 + 0x54) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x54))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  lVar1 = param_1[7];
  if ((((*(uint *)((longlong)param_1 + 0x44) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x44))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  lVar1 = param_1[5];
  if ((((*(uint *)((longlong)param_1 + 0x34) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x34))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  lVar1 = param_1[3];
  if ((((*(uint *)((longlong)param_1 + 0x24) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x24))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  *param_1 = &PTR_FUN_180a2f9f0;
  return;
}




/* FUN_1807a9850 @ 0x1807a9850 */

void FUN_1807a9850(longlong *param_1)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  if ((int)param_1[1] != 0) {
    do {
      lVar1 = *(longlong *)(*param_1 + uVar4 * 8);
      if (lVar1 != 0) {
        pPVar2 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_1 + 1));
  }
  lVar1 = *param_1;
  if ((((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0xc))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
                    /* WARNING: Could not recover jumptable at 0x0001807a98c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
    return;
  }
  return;
}




/* FUN_1807a98e0 @ 0x1807a98e0 */

undefined8 * FUN_1807a98e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f368;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9910 @ 0x1807a9910 */

undefined8 * FUN_1807a9910(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f368;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9940 @ 0x1807a9940 */

undefined8 * FUN_1807a9940(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f368;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9970 @ 0x1807a9970 */

undefined8 * FUN_1807a9970(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f368;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a99a0 @ 0x1807a99a0 */

undefined8 * FUN_1807a99a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f368;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a99d0 @ 0x1807a99d0 */

void * FUN_1807a99d0(void *param_1,ulonglong param_2)

{
  FUN_1807a9780();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9a10 @ 0x1807a9a10 */

undefined8 * FUN_1807a9a10(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2fac8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9a40 @ 0x1807a9a40 */

undefined8 * FUN_1807a9a40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2fad0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9a70 @ 0x1807a9a70 */

undefined8 * FUN_1807a9a70(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f950;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9aa0 @ 0x1807a9aa0 */

undefined8 * FUN_1807a9aa0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f920;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9ad0 @ 0x1807a9ad0 */

undefined8 * FUN_1807a9ad0(undefined8 *param_1,ulonglong param_2)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_FUN_180a2fbb0;
  param_1[1] = &PTR_LAB_180a2fc90;
  FUN_1807a9850(param_1 + 0x3b);
  lVar1 = param_1[0x39];
  if ((((*(uint *)((longlong)param_1 + 0x1d4) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x1d4))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  lVar1 = param_1[0x32];
  if (lVar1 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  param_1[0x26] = &PTR_FUN_180a2fad0;
  param_1[0x18] = &PTR_FUN_180a2f448;
  FUN_1807a9780(param_1 + 0xc);
  lVar1 = param_1[10];
  if ((((*(uint *)((longlong)param_1 + 0x5c) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x5c))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  param_1[1] = &PTR_FUN_180a2f920;
  *param_1 = &PTR_FUN_180a2f950;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0x1f8);
  }
  return param_1;
}




/* FUN_1807a9c30 @ 0x1807a9c30 */

undefined8 * FUN_1807a9c30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f9f0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a9c60 @ 0x1807a9c60 */

void FUN_1807a9c60(longlong param_1,longlong *param_2,undefined1 param_3)

{
  undefined4 local_res8 [2];
  undefined1 local_res18 [8];
  undefined **local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined4 *local_40;
  undefined **local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  __uint64 local_20;
  
  local_res8[0] = 0;
  local_48 = &PTR_FUN_180a2fda0;
  local_40 = local_res8;
  local_res18[0] = param_3;
  FUN_1807ad680(&local_48,local_res18);
  (**(code **)(*param_2 + 8))(param_2,&local_48);
  local_20 = physx::shdfnd::Time::getCurrentCounterValue();
  local_2c = 1;
  local_38 = &PTR_FUN_180a2f7b0;
  local_30 = local_res8[0];
  local_28 = *(undefined8 *)(param_1 + 0x1c0);
  local_50 = (**(code **)(**(longlong **)(param_1 + 0x1f0) + 0x20))();
  local_58 = &PTR_FUN_180a2f638;
  FUN_1807a9100(&local_58,&local_30);
  (*(code *)local_58[8])(&local_58,&local_2c);
  (*(code *)local_58[6])(&local_58,&local_28);
  (*(code *)local_58[6])(&local_58,&local_20);
  local_40 = *(undefined4 **)(param_1 + 0x1f0);
  local_48 = &PTR_FUN_180a2f638;
  local_res18[0] = param_3;
  FUN_1807a90c0(&local_48,local_res18);
  (**(code **)(*param_2 + 8))(param_2,&local_48);
  (**(code **)(**(longlong **)(param_1 + 0x1f0) + 0x28))();
  return;
}




/* FUN_1807a9d90 @ 0x1807a9d90 */

void FUN_1807a9d90(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((*(uint *)(param_1 + 0x44) & 0x7fffffff) <= *(uint *)(param_1 + 0x40)) {
    local_18 = param_2;
    uStack_10 = param_3;
    physx_pvd_alloc_name_disabled_6((longlong *)(param_1 + 0x38),&local_18);
    return;
  }
  puVar1 = (undefined8 *)
           (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x40) * 0x10);
  *puVar1 = param_2;
  puVar1[1] = CONCAT44(uStack_c,param_3);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  return;
}




/* FUN_1807a9de0 @ 0x1807a9de0 */

void FUN_1807a9de0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = &PTR_FUN_180a2f8f0;
  local_20 = param_2;
  local_18 = param_3;
  FUN_1807a9c60(param_1,&local_28,0x18);
  return;
}




/* FUN_1807a9e10 @ 0x1807a9e10 */

void FUN_1807a9e10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4,
                  undefined1 param_5)

{
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined2 local_10;
  undefined1 local_e;
  
  local_28 = &PTR_FUN_180a2f900;
  local_e = param_5;
  local_20 = param_2;
  local_18 = param_3;
  local_10 = param_4;
  FUN_1807a9c60(param_1,&local_28,0x19);
  return;
}




/* FUN_1807a9e50 @ 0x1807a9e50 */

void FUN_1807a9e50(longlong param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    (**(code **)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x28))();
  }
  return;
}




/* FUN_1807a9e90 @ 0x1807a9e90 */

void FUN_1807a9e90(longlong *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined1 local_res18 [16];
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = *(undefined4 *)param_2;
  uVar5 = *(undefined4 *)((longlong)param_2 + 4);
  uVar8 = *param_2;
  uVar6 = *(undefined4 *)(param_2 + 1);
  uVar7 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar9 = param_2[1];
  uVar10 = (**(code **)(*param_1 + 0x28))();
  plVar2 = (longlong *)param_1[2];
  plVar11 = (longlong *)(**(code **)(*plVar2 + 0x18))(plVar2);
  plVar11 = (longlong *)(**(code **)(*plVar11 + 0xc0))(plVar11);
  uVar10 = (**(code **)(*plVar11 + 0x18))(plVar11,uVar10,local_res18);
  (**(code **)(*plVar2 + 0x20))(plVar2);
  if (*(uint *)(param_1 + 10) < (*(uint *)((longlong)param_1 + 0x54) & 0x7fffffff)) {
    lVar3 = param_1[9];
    lVar12 = (ulonglong)*(uint *)(param_1 + 10) * 0x20;
    puVar1 = (undefined8 *)(lVar12 + lVar3);
    *puVar1 = uVar10;
    puVar1[1] = uVar8;
    puVar1 = (undefined8 *)(lVar12 + 0x10 + lVar3);
    *puVar1 = uVar9;
    puVar1[1] = CONCAT44(param_4,param_3);
    *(int *)(param_1 + 10) = (int)param_1[10] + 1;
  }
  else {
    local_38 = uVar10;
    uStack_30 = uVar4;
    uStack_2c = uVar5;
    uStack_28 = uVar6;
    uStack_24 = uVar7;
    uStack_20 = param_3;
    uStack_1c = param_4;
    physx_pvd_alloc_name_disabled_7(param_1 + 9,&local_38);
  }
  return;
}




/* FUN_1807a9f60 @ 0x1807a9f60 */

longlong FUN_1807a9f60(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  
  if (0x1000 < param_2) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x1e8);
  if (0x1000 < uVar1 + param_2) {
    pvd_nontracked_allocator_2((longlong *)(param_1 + 0x1d8));
    uVar1 = *(uint *)(param_1 + 0x1e8);
  }
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + (ulonglong)*(uint *)(param_1 + 0x1ec) * 8);
  *(uint *)(param_1 + 0x1e8) = uVar1 + param_2;
  return (ulonglong)uVar1 + lVar2;
}




/* FUN_1807a9fd0 @ 0x1807a9fd0 */

bool FUN_1807a9fd0(longlong param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [16];
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar1 = *(uint *)(param_1 + 0x108);
  iVar2 = param_2[2];
  local_28 = *(undefined ***)(param_1 + 0x108);
  iVar3 = *param_2;
  local_48 = *(undefined8 *)param_2;
  local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(param_1 + 0x110));
  local_18 = *(undefined8 *)(param_1 + 0x118);
  local_40 = *(undefined8 *)(param_2 + 2);
  local_10 = *(undefined8 *)(param_1 + 0x120);
  puVar4 = (undefined8 *)FUN_1807aa630(param_1,local_38,&local_28,&local_48);
  local_10 = CONCAT44(local_10._4_4_,(uint)(iVar2 - iVar3) / uVar1);
  local_20 = *puVar4;
  *(undefined8 *)param_2 = local_20;
  local_18 = puVar4[1];
  *(undefined8 *)(param_2 + 2) = local_18;
  local_28 = &PTR_FUN_180a2f860;
  FUN_1807a9c60(param_1,&local_28,9);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807aa0a0 @ 0x1807aa0a0 */

void FUN_1807aa0a0(longlong param_1,void *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined1 local_res10 [8];
  
  if (param_2 != (void *)0x0) {
    uVar2 = 0xffffffffffffffff;
    do {
      uVar2 = uVar2 + 1;
    } while (*(char *)(uVar2 + (longlong)param_2) != '\0');
    uVar1 = *(uint *)(param_1 + 0x20);
    local_res10[0] = 0;
    uVar3 = uVar1 + 1;
    if (uVar1 != 0) {
      uVar3 = uVar1;
    }
    FUN_1807ac8d0((longlong *)(param_1 + 0x18),uVar3 + (int)uVar2,local_res10);
    uVar4 = (ulonglong)uVar1;
    if (uVar1 != 0) {
      uVar4 = (ulonglong)uVar1 - 1;
    }
    memcpy((void *)(uVar4 + *(longlong *)(param_1 + 0x18)),param_2,uVar2 & 0xffffffff);
  }
  return;
}




/* FUN_1807aa130 @ 0x1807aa130 */

bool FUN_1807aa130(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined4 *puVar9;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  undefined4 local_res18;
  undefined4 uStackX_1c;
  undefined **local_98;
  undefined8 local_90;
  undefined1 local_88 [112];
  
  plVar3 = *(longlong **)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0xb8) = 2;
  plVar7 = (longlong *)(**(code **)(*plVar3 + 0x18))(plVar3);
  lVar8 = (**(code **)(*plVar7 + 0xa0))(plVar7,local_88,param_2);
  uVar6 = *(undefined8 *)(lVar8 + 0x10);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(lVar8 + 8);
  *(undefined8 *)(param_1 + 0x140) = uVar6;
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(lVar8 + 0x18);
  uVar2 = *(undefined4 *)(lVar8 + 0x24);
  uVar4 = *(undefined4 *)(lVar8 + 0x28);
  uVar5 = *(undefined4 *)(lVar8 + 0x2c);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(lVar8 + 0x20);
  *(undefined4 *)(param_1 + 0x154) = uVar2;
  *(undefined4 *)(param_1 + 0x158) = uVar4;
  *(undefined4 *)(param_1 + 0x15c) = uVar5;
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(lVar8 + 0x30);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(lVar8 + 0x38);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(lVar8 + 0x40);
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(lVar8 + 0x48);
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(lVar8 + 0x50);
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(lVar8 + 0x58);
  puVar9 = (undefined4 *)FUN_1807ad840(param_1,local_res8,param_2[1]);
  uVar2 = *puVar9;
  puVar9 = (undefined4 *)FUN_1807ad840(param_1,local_res10,*param_2);
  local_res18 = *puVar9;
  local_98 = &PTR_FUN_180a2f7d0;
  local_90 = CONCAT44(uVar2,local_res18);
  uStackX_1c = uVar2;
  FUN_1807a9c60(param_1,&local_98,0xc);
  local_98 = &PTR_FUN_180a2f368;
  cVar1 = *(char *)(param_1 + 0x1b8);
  (**(code **)(*plVar3 + 0x20))(plVar3);
  return cVar1 == '\0';
}




/* FUN_1807aa270 @ 0x1807aa270 */

bool FUN_1807aa270(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  __uint64 _Var1;
  undefined4 *puVar2;
  undefined1 local_res8 [8];
  undefined **local_28;
  undefined8 local_20;
  undefined4 local_18;
  __uint64 local_10;
  
  _Var1 = physx::shdfnd::Time::getCurrentCounterValue();
  puVar2 = (undefined4 *)FUN_1807ad840(param_1,local_res8,param_3);
  local_18 = *puVar2;
  local_28 = &PTR_FUN_180a2f8a0;
  local_20 = param_2;
  local_10 = _Var1;
  FUN_1807a9c60(param_1,&local_28,0x12);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807aa300 @ 0x1807aa300 */

bool FUN_1807aa300(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined1 local_res8 [8];
  undefined1 local_res10 [16];
  undefined1 local_res20 [8];
  undefined **local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined1 local_a0 [120];
  
  plVar3 = *(longlong **)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0xb8) = 1;
  plVar5 = (longlong *)(**(code **)(*plVar3 + 0x18))(plVar3);
  lVar6 = (**(code **)(*plVar5 + 0x18))(plVar5,local_a0,param_4);
  uVar1 = *(undefined4 *)(lVar6 + 0xc);
  uVar2 = *(undefined4 *)(lVar6 + 0x10);
  uVar4 = *(undefined4 *)(lVar6 + 0x14);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(lVar6 + 8);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  *(undefined4 *)(param_1 + 0xd4) = uVar4;
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(lVar6 + 0x18);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(lVar6 + 0x1c);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(lVar6 + 0x20);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(lVar6 + 0x24);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(lVar6 + 0x28);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(lVar6 + 0x2c);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(lVar6 + 0x30);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(lVar6 + 0x38);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(lVar6 + 0x40);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(lVar6 + 0x48);
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(lVar6 + 0x4c);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(lVar6 + 0x50);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(lVar6 + 0x58);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(lVar6 + 0x60);
  *(undefined1 *)(param_1 + 0x128) = *(undefined1 *)(lVar6 + 0x68);
  *(undefined1 *)(param_1 + 0x129) = *(undefined1 *)(lVar6 + 0x69);
  (**(code **)(*plVar3 + 0x20))(plVar3);
  puVar7 = (undefined4 *)FUN_1807ad840(param_1,local_res8,param_4[1]);
  uVar1 = *puVar7;
  puVar7 = (undefined4 *)FUN_1807ad840(param_1,local_res10,*param_4);
  uVar2 = *puVar7;
  puVar7 = (undefined4 *)FUN_1807ad840(param_1,local_res20,param_3);
  local_b0 = *puVar7;
  local_ac = CONCAT44(uVar1,uVar2);
  local_c0 = &PTR_FUN_180a2f850;
  local_b8 = param_2;
  FUN_1807a9c60(param_1,&local_c0,8);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807aa4a0 @ 0x1807aa4a0 */

longlong * FUN_1807aa4a0(longlong param_1,longlong *param_2,longlong param_3,longlong *param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  void *_Dst;
  undefined4 *puVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 *_Src;
  ulonglong uVar7;
  ulonglong uVar8;
  
  if ((int)(*(longlong *)(param_3 + 0x58) - *(longlong *)(param_3 + 0x50) >> 2) == 0) {
    lVar4 = *param_4;
    lVar6 = param_4[1];
  }
  else {
    plVar1 = (longlong *)(param_1 + 400);
    *(longlong *)(param_1 + 0x198) = *plVar1;
    FUN_1807a94d0(plVar1,*param_4,(int)param_4[1] - (int)*param_4);
    lVar4 = *(longlong *)(param_3 + 0x50);
    uVar8 = 0;
    if ((int)(*(longlong *)(param_3 + 0x58) - lVar4 >> 2) != 0) {
      do {
        lVar6 = -1;
        puVar2 = *(undefined1 **)((ulonglong)*(uint *)(lVar4 + uVar8 * 4) + *param_4);
        _Src = &DAT_180a6d643;
        if (puVar2 != (undefined1 *)0x0) {
          _Src = puVar2;
        }
        puVar2 = &DAT_180a6d643;
        if (_Src != (undefined1 *)0x0) {
          puVar2 = _Src;
        }
        do {
          lVar6 = lVar6 + 1;
        } while (puVar2[lVar6] != '\0');
        uVar5 = (int)lVar6 + 1;
        if (_Src == (undefined1 *)0x0) {
LAB_1807aa592:
          uVar7 = (ulonglong)uVar5;
          if (((uVar5 != 0) && (_Src == (undefined1 *)0x0)) && (uVar5 != 0)) {
            do {
              puVar3 = (undefined4 *)pvd_nontracked_allocator_3(plVar1,4);
              *puVar3 = 0;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
        }
        else if (uVar5 != 0) {
          _Dst = (void *)pvd_nontracked_allocator_3(plVar1,uVar5);
          memcpy(_Dst,_Src,(ulonglong)uVar5);
          goto LAB_1807aa592;
        }
        lVar4 = *(longlong *)(param_3 + 0x50);
        uVar5 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar5;
      } while (uVar5 < (uint)(*(longlong *)(param_3 + 0x58) - lVar4 >> 2));
    }
    lVar4 = *plVar1;
    lVar6 = *(longlong *)(param_1 + 0x198);
    param_4[1] = lVar6;
    *param_4 = lVar4;
  }
  *param_2 = lVar4;
  param_2[1] = lVar6;
  return param_2;
}




/* FUN_1807aa630 @ 0x1807aa630 */

longlong * FUN_1807aa630(longlong param_1,longlong *param_2,uint *param_3,longlong *param_4)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *_Src;
  ulonglong uVar11;
  ulonglong _Size;
  void *_Src_00;
  uint local_res18;
  
  uVar2 = *param_3;
  _Size = (ulonglong)uVar2;
  uVar3 = (uint)((int)param_4[1] - (int)*param_4) / uVar2;
  if ((int)(*(longlong *)(param_3 + 6) - *(longlong *)(param_3 + 4) >> 3) == 0) {
    lVar10 = *param_4;
    lVar7 = param_4[1];
  }
  else {
    local_res18 = 0;
    plVar1 = (longlong *)(param_1 + 400);
    lVar10 = *plVar1;
    *(longlong *)(param_1 + 0x198) = lVar10;
    if (uVar3 != 0) {
      do {
        _Src_00 = (void *)((ulonglong)(local_res18 * uVar2) + *param_4);
        if (_Src_00 == (void *)0x0) {
LAB_1807aa6e2:
          if (((uVar2 != 0) && (_Src_00 == (void *)0x0)) && (uVar9 = _Size, uVar2 != 0)) {
            do {
              puVar5 = (undefined4 *)pvd_nontracked_allocator_3(plVar1,4);
              *puVar5 = 0;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        else if (uVar2 != 0) {
          pvVar4 = (void *)pvd_nontracked_allocator_3(plVar1,_Size);
          memcpy(pvVar4,_Src_00,_Size);
          goto LAB_1807aa6e2;
        }
        lVar10 = *(longlong *)(param_3 + 4);
        uVar9 = 0;
        if ((int)(*(longlong *)(param_3 + 6) - lVar10 >> 3) != 0) {
          do {
            uVar11 = *(ulonglong *)(lVar10 + uVar9 * 8);
            if ((int)uVar11 != 1) {
              lVar10 = -1;
              puVar6 = *(undefined1 **)((uVar11 >> 0x20) + (longlong)_Src_00);
              _Src = &DAT_180a6d643;
              if (puVar6 != (undefined1 *)0x0) {
                _Src = puVar6;
              }
              puVar6 = &DAT_180a6d643;
              if (_Src != (undefined1 *)0x0) {
                puVar6 = _Src;
              }
              do {
                lVar10 = lVar10 + 1;
              } while (puVar6[lVar10] != '\0');
              uVar8 = (int)lVar10 + 1;
              if (_Src != (undefined1 *)0x0) {
                if (uVar8 == 0) goto LAB_1807aa7c9;
                pvVar4 = (void *)pvd_nontracked_allocator_3(plVar1,uVar8);
                memcpy(pvVar4,_Src,(ulonglong)uVar8);
              }
              uVar11 = (ulonglong)uVar8;
              if (((uVar8 != 0) && (_Src == (undefined1 *)0x0)) && (uVar8 != 0)) {
                do {
                  puVar5 = (undefined4 *)pvd_nontracked_allocator_3(plVar1,4);
                  *puVar5 = 0;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
LAB_1807aa7c9:
            lVar10 = *(longlong *)(param_3 + 4);
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
          } while (uVar8 < (uint)(*(longlong *)(param_3 + 6) - lVar10 >> 3));
        }
        local_res18 = local_res18 + 1;
      } while (local_res18 < uVar3);
      lVar10 = *plVar1;
    }
    lVar7 = (ulonglong)(uint)(*(int *)(param_1 + 0x198) - (int)lVar10) + lVar10;
    *param_4 = lVar10;
    param_4[1] = lVar7;
  }
  *param_2 = lVar10;
  param_2[1] = lVar7;
  return param_2;
}




/* FUN_1807aa880 @ 0x1807aa880 */

longlong FUN_1807aa880(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  uVar12 = 0;
  uVar9 = 0x1505;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    uVar11 = 0x1505;
    pbVar6 = (byte *)*param_2;
    bVar3 = *pbVar6;
    pbVar2 = pbVar6;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar11 = uVar11 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x24) - 1U & uVar11);
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4);
    uVar8 = (ulonglong)uVar11;
    bVar13 = uVar11 == 0xffffffff;
    if (!bVar13) {
      do {
        pcVar7 = *(char **)(*(longlong *)(param_1 + 8) + uVar8 * 0x10);
        lVar10 = (longlong)pbVar6 - (longlong)pcVar7;
        do {
          cVar4 = *pcVar7;
          cVar5 = pcVar7[lVar10];
          if (cVar4 != cVar5) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar5 != '\0');
      } while ((cVar4 != cVar5) &&
              (uVar11 = *(uint *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4),
              uVar8 = (ulonglong)uVar11, uVar11 != 0xffffffff));
      bVar13 = (int)uVar8 == -1;
    }
    *param_3 = !bVar13;
    if (!bVar13) goto LAB_1807aa9d9;
  }
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x20)) {
    uVar11 = *(uint *)(param_1 + 0x24);
    if (uVar11 == 0) {
      uVar1 = 0x10;
LAB_1807aa974:
      pvd_nontracked_allocator_4(param_1,uVar1);
    }
    else {
      uVar1 = uVar11 * 2;
      if (uVar11 < uVar1) goto LAB_1807aa974;
    }
    pbVar2 = (byte *)*param_2;
    bVar3 = *pbVar2;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar9 = uVar9 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x24) - 1U & uVar9);
  }
  uVar9 = *(uint *)(param_1 + 0x2c);
  uVar8 = (ulonglong)uVar9;
  *(uint *)(param_1 + 0x2c) = uVar9 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4) = uVar9;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_1807aa9d9:
  return uVar8 * 0x10 + *(longlong *)(param_1 + 8);
}




/* pvd_data_stream_create @ 0x1807aa9f0 */

undefined8 pvd_data_stream_create(longlong *param_1)

{
  Foundation *this;
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 == (longlong *)0x0) {
    this = physx::shdfnd::Foundation::getInstance();
    physx::shdfnd::Foundation::error
              (this,4,
               "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdDataStream.cpp"
               ,0x35b,"PvdDataStream::create - pvd must be non-NULL!");
    return 0;
  }
  lVar1 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                    (PTR_PTR_180cea050,0x1f8,"PvdOutStream",
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdDataStream.cpp"
                     ,0x360);
  if (lVar1 != 0) {
    uVar2 = (**(code **)(*param_1 + 0x70))(param_1);
    uVar3 = (**(code **)(*param_1 + 0x68))(param_1);
    uVar4 = (**(code **)(*param_1 + 0x30))(param_1);
    uVar2 = pvd_event_sink_buffer_init(lVar1,uVar4,uVar3,uVar2);
    return uVar2;
  }
  return 0;
}




/* FUN_1807aaac0 @ 0x1807aaac0 */

bool FUN_1807aaac0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  undefined4 local_res18;
  undefined4 uStackX_1c;
  undefined **local_98;
  undefined8 local_90;
  undefined1 local_88 [112];
  
  plVar2 = *(longlong **)(param_1 + 0x40);
  plVar3 = (longlong *)(**(code **)(*plVar2 + 0x18))(plVar2);
  (**(code **)(*plVar3 + 8))(plVar3,local_88,param_2);
  (**(code **)(*plVar2 + 0x20))(plVar2);
  lVar5 = param_1 + -8;
  puVar4 = (undefined4 *)FUN_1807ad840(lVar5,local_res8,param_2[1]);
  uVar1 = *puVar4;
  puVar4 = (undefined4 *)FUN_1807ad840(lVar5,local_res10,*param_2);
  local_res18 = *puVar4;
  local_98 = &PTR_FUN_180a2f7d0;
  local_90 = CONCAT44(uVar1,local_res18);
  uStackX_1c = uVar1;
  FUN_1807a9c60(lVar5,&local_98,2);
  return *(char *)(param_1 + 0x1b0) == '\0';
}




/* FUN_1807aab80 @ 0x1807aab80 */

bool FUN_1807aab80(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  undefined4 local_res18;
  undefined4 uStackX_1c;
  undefined **local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x28))();
  puVar2 = (undefined4 *)FUN_1807ad840(param_1,local_res8,param_2[1]);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_1807ad840(param_1,local_res10,*param_2);
  local_res18 = *puVar2;
  local_38 = &PTR_FUN_180a2f830;
  local_30 = CONCAT44(uVar1,local_res18);
  uStackX_1c = uVar1;
  local_28 = param_3;
  FUN_1807a9c60(param_1,&local_38,6);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807aac20 @ 0x1807aac20 */

void FUN_1807aac20(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_28 [16];
  
  lVar1 = *(longlong *)(param_1[1] + 8);
  uVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_28);
  uVar3 = (**(code **)(*param_1 + 0x28))(param_1);
  (**(code **)(lVar1 + 0x20))(param_1[1] + 8,param_2,uVar3,param_3,param_4,param_5,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0001807aacae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}




/* pvd_object_registry_init @ 0x1807aacc0 */

bool pvd_object_registry_init(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5,int param_6,longlong *param_7)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  char *pcVar11;
  longlong *plVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  ulonglong uVar16;
  byte *pbVar17;
  uint uVar18;
  undefined4 uVar19;
  longlong lVar20;
  longlong *plVar21;
  char *pcVar22;
  ulonglong uVar23;
  longlong lVar24;
  bool bVar25;
  undefined4 local_res8 [2];
  undefined8 *local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_1d8;
  undefined8 local_1d0;
  ulonglong local_1c8 [2];
  char *local_1b8;
  char *pcStack_1b0;
  longlong local_1a8;
  ulonglong local_1a0;
  undefined1 local_198 [16];
  char *local_188;
  char *pcStack_180;
  undefined **local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined **local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 local_148;
  int local_140;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined **local_128 [12];
  undefined1 local_c8 [136];
  
  local_188 = (char *)*param_5;
  pcVar11 = (char *)param_5[1];
  pcVar22 = "";
  if (pcVar11 != (char *)0x0) {
    pcVar22 = pcVar11;
  }
  lVar24 = 0;
  lVar10 = lVar24;
  do {
    lVar20 = lVar10;
    bVar25 = pcVar22[lVar20] == (&DAT_180a2f7a8)[lVar20];
    if (!bVar25) goto LAB_1807aad48;
    lVar10 = lVar20 + 1;
  } while (lVar20 + 1 != 8);
  bVar25 = pcVar22[lVar20] == (&DAT_180a2f7a8)[lVar20];
LAB_1807aad48:
  plVar21 = *(longlong **)(param_1 + 0x40);
  pcStack_180 = "ObjectRef";
  if (!bVar25) {
    pcStack_180 = pcVar11;
  }
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  plVar9 = (longlong *)(**(code **)(*plVar21 + 0x18))(plVar21);
  lVar10 = (**(code **)(*plVar9 + 0x18))(plVar9,local_c8,&local_188);
  local_1b8 = local_188;
  pcStack_1b0 = pcStack_180;
  iVar8 = *(int *)(lVar10 + 0x18);
  if (iVar8 == 0x4d) {
    iVar8 = 0x4e;
    local_1b8 = "physx3";
    pcStack_1b0 = "StringHandle";
  }
  lVar10 = (**(code **)(*plVar9 + 0x18))(plVar9,local_c8,param_2);
  iVar6 = param_6;
  (**(code **)(*plVar9 + 0x50))
            (plVar9,local_128,*(undefined4 *)(lVar10 + 0x18),local_res18,local_res20,iVar8,param_6);
  local_128[0] = &PTR_FUN_180a2fac8;
  (**(code **)(*plVar21 + 0x20))(plVar21);
  if (iVar6 == 2) {
    pcVar11 = "";
    if (pcStack_1b0 != (char *)0x0) {
      pcVar11 = pcStack_1b0;
    }
    iVar8 = strcmp(pcVar11,"StringHandle");
    if (iVar8 == 0) {
      return (bool)2;
    }
  }
  lVar10 = param_1 + -8;
  uVar23 = param_7[1] - *param_7 >> 4;
  iVar8 = (int)uVar23;
  local_1a8 = lVar10;
  local_1a0 = uVar23;
  if (*(uint *)(param_1 + 0x50) < (uint)(iVar8 << 4)) {
    param_5._0_1_ = '\0';
    FUN_1807ac990(param_1 + 0x48,iVar8 << 4,&param_5);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x48);
  if (iVar8 != 0) {
    uVar16 = uVar23 & 0xffffffff;
    puVar14 = puVar4;
    do {
      *puVar14 = &PTR_FUN_180a2f7f0;
      *(undefined4 *)(puVar14 + 1) = 0;
      puVar14 = puVar14 + 2;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    if (iVar8 != 0) {
      local_1c8[0] = uVar23 & 0xffffffff;
      plVar21 = param_7;
      do {
        lVar10 = *plVar21;
        pbVar5 = *(byte **)(lVar24 + lVar10);
        if ((pbVar5 == (byte *)0x0) || (bVar7 = *pbVar5, bVar7 == 0)) {
          uVar19 = 0;
        }
        else {
          if (*(int *)(param_1 + 0x3c) != 0) {
            uVar18 = 0x1505;
            pbVar17 = pbVar5;
            do {
              pbVar17 = pbVar17 + 1;
              uVar18 = uVar18 * 0x21 ^ (uint)bVar7;
              bVar7 = *pbVar17;
            } while (bVar7 != 0);
            uVar18 = *(uint *)(*(longlong *)(param_1 + 0x20) +
                              (ulonglong)(*(int *)(param_1 + 0x2c) - 1U & uVar18) * 4);
            if (uVar18 != 0xffffffff) {
              do {
                pcVar11 = *(char **)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar18 * 0x10);
                lVar20 = (longlong)pbVar5 - (longlong)pcVar11;
                do {
                  cVar1 = *pcVar11;
                  cVar2 = pcVar11[lVar20];
                  if (cVar1 != cVar2) break;
                  pcVar11 = pcVar11 + 1;
                } while (cVar2 != '\0');
                if (cVar1 == cVar2) {
                  if ((uVar18 != 0xffffffff) &&
                     (lVar20 = (ulonglong)uVar18 * 0x10 + *(longlong *)(param_1 + 0x10), lVar20 != 0
                     )) {
                    uVar19 = *(undefined4 *)(lVar20 + 8);
                    plVar21 = param_7;
                    goto LAB_1807ab076;
                  }
                  break;
                }
                uVar18 = *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar18 * 4);
              } while (uVar18 != 0xffffffff);
            }
          }
          plVar21 = *(longlong **)(param_1 + 0x40);
          plVar9 = (longlong *)(**(code **)(*plVar21 + 0x18))(plVar21);
          plVar12 = (longlong *)(**(code **)(*plVar9 + 0xc0))(plVar9);
          (**(code **)(*plVar12 + 0x20))(plVar12,local_res8,pbVar5);
          plVar9 = (longlong *)(**(code **)(*plVar9 + 0xc0))(plVar9);
          uVar13 = (**(code **)(*plVar9 + 0x28))(plVar9,local_res8[0]);
          local_168 = local_res8[0];
          local_178 = &PTR_FUN_180a2f7c0;
          local_170 = uVar13;
          FUN_1807a9c60(param_1 + -8,&local_178,1);
          uVar3 = local_res8[0];
          local_178 = &PTR_FUN_180a2f368;
          local_1d0 = uVar13;
          puVar14 = (undefined8 *)FUN_1807aa880(param_1 + 8,&local_1d0,&param_5);
          uVar19 = local_res8[0];
          if ((char)param_5 == '\0') {
            *puVar14 = uVar13;
            *(undefined4 *)(puVar14 + 1) = uVar3;
          }
          (**(code **)(*plVar21 + 0x20))(plVar21);
          plVar21 = param_7;
        }
LAB_1807ab076:
        uVar3 = *(undefined4 *)(lVar24 + lVar10 + 8);
        *(undefined4 *)((longlong)puVar4 + lVar24 + 8) = uVar19;
        *(undefined4 *)((longlong)puVar4 + lVar24 + 0xc) = uVar3;
        lVar24 = lVar24 + 0x10;
        local_1c8[0] = local_1c8[0] - 1;
      } while (local_1c8[0] != 0);
      local_1c8[0] = 0;
      uVar23 = local_1a0;
      lVar10 = local_1a8;
    }
  }
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,&param_5,pcStack_1b0);
  uVar19 = *puVar15;
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,local_res8,local_1b8);
  puVar14 = local_res10;
  local_1d0 = CONCAT44(uVar19,*puVar15);
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,local_198,local_res10[1]);
  uVar19 = *puVar15;
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,&local_1a8,*puVar14);
  local_1d8 = CONCAT44(uVar19,*puVar15);
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,&local_1a0,local_res20);
  uVar19 = *puVar15;
  puVar15 = (undefined4 *)FUN_1807ad840(lVar10,local_1c8,local_res18);
  local_150 = *puVar15;
  local_160 = &PTR_FUN_180a2f800;
  local_158 = local_1d8;
  local_148 = local_1d0;
  local_130 = puVar4 + (uVar23 & 0xffffffff) * 2;
  local_140 = param_6;
  local_14c = uVar19;
  local_138 = puVar4;
  FUN_1807a9c60(lVar10,&local_160,4);
  return *(char *)(lVar10 + 0x1b8) == '\0';
}




/* FUN_1807ab1b0 @ 0x1807ab1b0 */

bool FUN_1807ab1b0(longlong param_1,undefined8 *param_2,undefined8 *param_3,ulonglong *param_4,
                  undefined4 param_5)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  longlong *plVar4;
  byte *pbVar5;
  byte bVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  char *pcVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  ulonglong uVar18;
  ulonglong *puVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  char local_res8 [8];
  undefined8 *local_res10;
  undefined8 *local_res18;
  undefined8 local_res20;
  undefined4 local_138 [2];
  undefined8 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  ulonglong local_120;
  ulonglong local_118;
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  undefined8 local_108;
  longlong local_100;
  undefined **local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined **local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined4 local_b8;
  undefined **local_b0 [14];
  
  plVar4 = *(longlong **)(param_1 + 0x40);
  uVar18 = *param_4;
  uVar13 = param_4[1];
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  plVar7 = (longlong *)(**(code **)(*plVar4 + 0x18))(plVar4);
  local_120 = uVar18;
  local_118 = uVar13;
  (**(code **)(*plVar7 + 0x98))(plVar7,local_b0,param_2,param_3,&local_120,param_5);
  local_b0[0] = &PTR_FUN_180a2fad0;
  (**(code **)(*plVar4 + 0x20))(plVar4);
  puVar19 = local_res20;
  uVar18 = (longlong)(local_res20[1] - *local_res20) >> 5;
  iVar16 = (int)uVar18;
  local_120 = uVar18;
  if (*(uint *)(param_1 + 0x50) < (uint)(iVar16 << 5)) {
    local_res8[0] = '\0';
    FUN_1807ac990(param_1 + 0x48,iVar16 << 5,local_res8);
  }
  local_100 = *(longlong *)(param_1 + 0x48);
  lVar21 = 0;
  if (iVar16 != 0) {
    puVar12 = (undefined8 *)(local_100 + 8);
    uVar13 = uVar18 & 0xffffffff;
    do {
      puVar12[-1] = &PTR_FUN_180a2f810;
      *puVar12 = 0;
      *(undefined4 *)(puVar12 + 1) = 0;
      puVar12 = puVar12 + 4;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
    if (iVar16 != 0) {
      uVar18 = uVar18 & 0xffffffff;
      do {
        lVar22 = *puVar19 + lVar21;
        local_130 = uVar18;
        puVar8 = (undefined4 *)FUN_1807ad840(param_1 + -8,local_110,*(undefined8 *)(lVar22 + 0x10));
        uVar3 = *puVar8;
        puVar8 = (undefined4 *)FUN_1807ad840(param_1 + -8,local_10c,*(undefined8 *)(lVar22 + 8));
        local_128 = *puVar8;
        pbVar5 = *(byte **)(lVar21 + *puVar19);
        uVar17 = 0;
        uStack_124 = uVar3;
        if ((pbVar5 != (byte *)0x0) && (bVar6 = *pbVar5, bVar6 != 0)) {
          if (*(int *)(param_1 + 0x3c) != 0) {
            uVar15 = 0x1505;
            pbVar14 = pbVar5;
            do {
              pbVar14 = pbVar14 + 1;
              uVar15 = uVar15 * 0x21 ^ (uint)bVar6;
              bVar6 = *pbVar14;
            } while (bVar6 != 0);
            uVar15 = *(uint *)(*(longlong *)(param_1 + 0x20) +
                              (ulonglong)(*(int *)(param_1 + 0x2c) - 1U & uVar15) * 4);
            if (uVar15 != 0xffffffff) {
              do {
                pcVar9 = *(char **)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar15 * 0x10);
                lVar20 = (longlong)pbVar5 - (longlong)pcVar9;
                do {
                  cVar1 = *pcVar9;
                  cVar2 = pcVar9[lVar20];
                  if (cVar1 != cVar2) break;
                  pcVar9 = pcVar9 + 1;
                } while (cVar2 != '\0');
                if (cVar1 == cVar2) {
                  if ((uVar15 != 0xffffffff) &&
                     (lVar20 = (ulonglong)uVar15 * 0x10 + *(longlong *)(param_1 + 0x10), lVar20 != 0
                     )) {
                    uVar17 = *(undefined4 *)(lVar20 + 8);
                    goto LAB_1807ab46a;
                  }
                  break;
                }
                uVar15 = *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar15 * 4);
              } while (uVar15 != 0xffffffff);
            }
          }
          plVar4 = *(longlong **)(param_1 + 0x40);
          plVar7 = (longlong *)(**(code **)(*plVar4 + 0x18))(plVar4);
          plVar10 = (longlong *)(**(code **)(*plVar7 + 0xc0))(plVar7);
          (**(code **)(*plVar10 + 0x20))(plVar10,local_138,pbVar5);
          plVar7 = (longlong *)(**(code **)(*plVar7 + 0xc0))(plVar7);
          uVar11 = (**(code **)(*plVar7 + 0x28))(plVar7,local_138[0]);
          local_e8 = local_138[0];
          local_f8 = &PTR_FUN_180a2f7c0;
          local_f0 = uVar11;
          FUN_1807a9c60(param_1 + -8,&local_f8,1);
          uVar3 = local_138[0];
          local_f8 = &PTR_FUN_180a2f368;
          local_108 = uVar11;
          puVar12 = (undefined8 *)FUN_1807aa880(param_1 + 8,&local_108,local_res8);
          uVar17 = local_138[0];
          if (local_res8[0] == '\0') {
            *puVar12 = uVar11;
            *(undefined4 *)(puVar12 + 1) = uVar3;
          }
          (**(code **)(*plVar4 + 0x20))(plVar4);
          uVar18 = local_130;
        }
LAB_1807ab46a:
        uVar3 = *(undefined4 *)(lVar22 + 0x1c);
        *(undefined4 *)(lVar21 + 0x14 + local_100) = *(undefined4 *)(lVar22 + 0x18);
        *(undefined4 *)(lVar21 + 8 + local_100) = uVar17;
        *(ulonglong *)(lVar21 + 0xc + local_100) = CONCAT44(uStack_124,local_128);
        *(undefined4 *)(lVar21 + 0x18 + local_100) = uVar3;
        lVar21 = lVar21 + 0x20;
        uVar18 = uVar18 - 1;
        puVar19 = local_res20;
      } while (uVar18 != 0);
      local_130 = 0;
      param_3 = local_res18;
    }
  }
  lVar21 = local_100;
  puVar8 = (undefined4 *)FUN_1807ad840(param_1 + -8,&local_res20,param_3[1]);
  uVar3 = *puVar8;
  puVar8 = (undefined4 *)FUN_1807ad840(param_1 + -8,&local_res18,*param_3);
  puVar12 = local_res10;
  local_130 = CONCAT44(uVar3,*puVar8);
  puVar8 = (undefined4 *)FUN_1807ad840(param_1 + -8,&local_res10,local_res10[1]);
  uVar3 = *puVar8;
  puVar8 = (undefined4 *)FUN_1807ad840(param_1 + -8,local_res8,*puVar12);
  local_e0 = &PTR_FUN_180a2f820;
  local_c0 = (local_120 & 0xffffffff) * 0x20 + lVar21;
  local_res20 = (ulonglong *)CONCAT44(uVar3,*puVar8);
  local_d8 = local_res20;
  local_d0 = local_130;
  local_b8 = param_5;
  local_c8 = lVar21;
  FUN_1807a9c60(param_1 + -8,&local_e0,5);
  return *(char *)(param_1 + 0x1b0) == '\0';
}




/* FUN_1807ab590 @ 0x1807ab590 */

bool FUN_1807ab590(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined **local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  plVar4 = *(longlong **)(param_1 + 0x40);
  plVar5 = (longlong *)(**(code **)(*plVar4 + 0x18))(plVar4);
  (**(code **)(*plVar5 + 0x10))(plVar5,param_2,param_3);
  (**(code **)(*plVar4 + 0x20))(plVar4);
  lVar7 = param_1 + -8;
  puVar6 = (undefined4 *)FUN_1807ad840(lVar7,local_res8,param_3[1]);
  uVar1 = *puVar6;
  puVar6 = (undefined4 *)FUN_1807ad840(lVar7,local_res10,*param_3);
  uVar2 = *puVar6;
  puVar6 = (undefined4 *)FUN_1807ad840(lVar7,local_res18,param_2[1]);
  uVar3 = *puVar6;
  puVar6 = (undefined4 *)FUN_1807ad840(lVar7,local_res20,*param_2);
  local_48 = &PTR_FUN_180a2f7e0;
  local_40 = CONCAT44(uVar3,*puVar6);
  local_38 = CONCAT44(uVar1,uVar2);
  FUN_1807a9c60(lVar7,&local_48,3);
  return *(char *)(param_1 + 0x1b0) == '\0';
}




/* FUN_1807ab680 @ 0x1807ab680 */

bool FUN_1807ab680(longlong param_1,undefined8 param_2)

{
  undefined **local_18;
  undefined8 local_10;
  
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  local_18 = &PTR_FUN_180a2f8b0;
  local_10 = param_2;
  FUN_1807a9c60(param_1,&local_18,0xf);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807ab6e0 @ 0x1807ab6e0 */

bool FUN_1807ab6e0(longlong param_1)

{
  undefined **local_res8;
  
  *(undefined4 *)(param_1 + 0xb8) = 0;
  local_res8 = &PTR_FUN_180a2f870;
  FUN_1807a9c60(param_1,&local_res8,0xe);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807ab730 @ 0x1807ab730 */

bool FUN_1807ab730(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  __uint64 _Var1;
  undefined4 *puVar2;
  undefined1 local_res8 [8];
  undefined **local_28;
  undefined8 local_20;
  undefined4 local_18;
  __uint64 local_10;
  
  _Var1 = physx::shdfnd::Time::getCurrentCounterValue();
  puVar2 = (undefined4 *)FUN_1807ad840(param_1,local_res8,param_3);
  local_18 = *puVar2;
  local_28 = &PTR_FUN_180a2f8a0;
  local_20 = param_2;
  local_10 = _Var1;
  FUN_1807a9c60(param_1,&local_28,0x13);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807ab7c0 @ 0x1807ab7c0 */

bool FUN_1807ab7c0(longlong param_1)

{
  undefined **local_res8;
  
  *(undefined4 *)(param_1 + 0xb8) = 0;
  local_res8 = &PTR_FUN_180a2f870;
  FUN_1807a9c60(param_1,&local_res8,10);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807ab810 @ 0x1807ab810 */

void FUN_1807ab810(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (*(uint *)(param_1 + 0x1d0) != 0) {
    lVar3 = 0;
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x1d0);
    do {
      plVar1 = *(longlong **)(lVar3 + *(longlong *)(param_1 + 0x1c8));
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
        puVar2 = *(undefined8 **)(lVar3 + *(longlong *)(param_1 + 0x1c8));
        (**(code **)*puVar2)(puVar2,0);
      }
      lVar3 = lVar3 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  return;
}




/* FUN_1807ab8c0 @ 0x1807ab8c0 */

longlong * FUN_1807ab8c0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 0x60);
  (**(code **)(*(longlong *)(param_1 + 0x60) + 0x20))(plVar1);
  (**(code **)(*plVar1 + 0x60))(plVar1);
  (**(code **)(*plVar1 + 0x38))(plVar1);
  return plVar1;
}




/* pvd_nontracked_allocator_2 @ 0x1807ab910 */

void pvd_nontracked_allocator_2(longlong *param_1)

{
  uint uVar1;
  PxAllocatorCallback *pPVar2;
  undefined8 local_res8 [4];
  
  uVar1 = *(int *)((longlong)param_1 + 0x14) + 1;
  if (uVar1 < *(uint *)(param_1 + 1)) {
    *(uint *)((longlong)param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 2) = 0;
    return;
  }
  pPVar2 = physx::shdfnd::getAllocator();
  local_res8[0] =
       (**(code **)(*(longlong *)pPVar2 + 8))
                 (pPVar2,0x1000,"NonTrackedAlloc",
                  "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdDataStream.cpp"
                  ,0xe3);
  if (*(uint *)(param_1 + 1) < (*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff)) {
    *(undefined8 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 8) = local_res8[0];
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    physx_pvd_alloc_name_disabled_4(param_1,local_res8);
  }
  *(int *)((longlong)param_1 + 0x14) = (int)param_1[1] + -1;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}




/* physx_pvd_alloc_name_disabled_3 @ 0x1807ab9b0 */

undefined4 * physx_pvd_alloc_name_disabled_3(longlong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  PxAllocatorCallback *pPVar5;
  longlong *plVar6;
  char *pcVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) == 0) {
    uVar13 = 1;
LAB_1807ab9dd:
    if ((ulonglong)uVar13 != 0) {
      pPVar5 = physx::shdfnd::getAllocator();
      plVar6 = (longlong *)PxGetFoundation();
      cVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
      if (cVar4 == '\0') {
        pcVar7 = "<allocation names disabled>";
      }
      else {
        pcVar7 = (char *)__std_type_info_name(0x180d06e60,&DAT_180d8dc60);
      }
      puVar8 = (undefined4 *)
               (**(code **)(*(longlong *)pPVar5 + 8))
                         (pPVar5,(ulonglong)uVar13 << 2,pcVar7,
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                          ,0x229);
      goto LAB_1807aba53;
    }
  }
  else {
    uVar13 = *(uint *)((longlong)param_1 + 0xc) * 2;
    if (uVar13 != 0) goto LAB_1807ab9dd;
  }
  puVar8 = (undefined4 *)0x0;
LAB_1807aba53:
  uVar12 = 0;
  uVar9 = (ulonglong)*(uint *)(param_1 + 1);
  puVar10 = (undefined4 *)*param_1;
  if (puVar8 < puVar8 + uVar9) {
    uVar14 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar8 + uVar9 < puVar8) {
      uVar14 = 0;
    }
    puVar11 = puVar8;
    if (uVar14 != 0) {
      do {
        uVar1 = *puVar10;
        puVar10 = puVar10 + 1;
        uVar12 = uVar12 + 1;
        *puVar11 = uVar1;
        puVar11 = puVar11 + 1;
      } while (uVar12 < uVar14);
      uVar9 = (ulonglong)*(uint *)(param_1 + 1);
    }
  }
  puVar8[uVar9] = *param_2;
  lVar3 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar3 != 0)) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar3);
  }
  uVar2 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar8;
  *(uint *)((longlong)param_1 + 0xc) = uVar13;
  *(uint *)(param_1 + 1) = uVar2 + 1;
  return puVar8 + uVar2;
}




/* physx_pvd_alloc_name_disabled_4 @ 0x1807abae0 */

undefined8 * physx_pvd_alloc_name_disabled_4(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  PxAllocatorCallback *pPVar4;
  longlong *plVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) == 0) {
    uVar12 = 1;
LAB_1807abb0d:
    if ((ulonglong)uVar12 != 0) {
      pPVar4 = physx::shdfnd::getAllocator();
      plVar5 = (longlong *)PxGetFoundation();
      cVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
      if (cVar3 == '\0') {
        pcVar6 = "<allocation names disabled>";
      }
      else {
        pcVar6 = (char *)__std_type_info_name(0x180d06de0,&DAT_180d8dc60);
      }
      puVar7 = (undefined8 *)
               (**(code **)(*(longlong *)pPVar4 + 8))
                         (pPVar4,(ulonglong)uVar12 << 3,pcVar6,
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                          ,0x229);
      goto LAB_1807abb83;
    }
  }
  else {
    uVar12 = *(uint *)((longlong)param_1 + 0xc) * 2;
    if (uVar12 != 0) goto LAB_1807abb0d;
  }
  puVar7 = (undefined8 *)0x0;
LAB_1807abb83:
  uVar11 = 0;
  uVar8 = (ulonglong)*(uint *)(param_1 + 1);
  puVar9 = (undefined8 *)*param_1;
  if (puVar7 < puVar7 + uVar8) {
    uVar13 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar7 + uVar8 < puVar7) {
      uVar13 = 0;
    }
    puVar10 = puVar7;
    if (uVar13 != 0) {
      do {
        uVar11 = uVar11 + 1;
        *puVar10 = *puVar9;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar11 < uVar13);
      uVar8 = (ulonglong)*(uint *)(param_1 + 1);
    }
  }
  puVar7[uVar8] = *param_2;
  lVar2 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar2 != 0)) {
    pPVar4 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar4 + 0x10))(pPVar4,lVar2);
  }
  uVar1 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar7;
  *(uint *)((longlong)param_1 + 0xc) = uVar12;
  *(uint *)(param_1 + 1) = uVar1 + 1;
  return puVar7 + uVar1;
}




/* physx_pvd_alloc_name_disabled_5 @ 0x1807abc10 */

undefined8 * physx_pvd_alloc_name_disabled_5(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  PxAllocatorCallback *pPVar4;
  longlong *plVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) == 0) {
    uVar12 = 1;
LAB_1807abc3d:
    if ((ulonglong)uVar12 != 0) {
      pPVar4 = physx::shdfnd::getAllocator();
      plVar5 = (longlong *)PxGetFoundation();
      cVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
      if (cVar3 == '\0') {
        pcVar6 = "<allocation names disabled>";
      }
      else {
        pcVar6 = (char *)__std_type_info_name(0x180d06d98,&DAT_180d8dc60);
      }
      puVar7 = (undefined8 *)
               (**(code **)(*(longlong *)pPVar4 + 8))
                         (pPVar4,(ulonglong)uVar12 << 3,pcVar6,
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                          ,0x229);
      goto LAB_1807abcb3;
    }
  }
  else {
    uVar12 = *(uint *)((longlong)param_1 + 0xc) * 2;
    if (uVar12 != 0) goto LAB_1807abc3d;
  }
  puVar7 = (undefined8 *)0x0;
LAB_1807abcb3:
  uVar11 = 0;
  uVar8 = (ulonglong)*(uint *)(param_1 + 1);
  puVar9 = (undefined8 *)*param_1;
  if (puVar7 < puVar7 + uVar8) {
    uVar13 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar7 + uVar8 < puVar7) {
      uVar13 = 0;
    }
    puVar10 = puVar7;
    if (uVar13 != 0) {
      do {
        uVar11 = uVar11 + 1;
        *puVar10 = *puVar9;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar11 < uVar13);
      uVar8 = (ulonglong)*(uint *)(param_1 + 1);
    }
  }
  puVar7[uVar8] = *param_2;
  lVar2 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar2 != 0)) {
    pPVar4 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar4 + 0x10))(pPVar4,lVar2);
  }
  uVar1 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar7;
  *(uint *)((longlong)param_1 + 0xc) = uVar12;
  *(uint *)(param_1 + 1) = uVar1 + 1;
  return puVar7 + uVar1;
}




/* physx_pvd_alloc_name_disabled_6 @ 0x1807abd40 */

undefined8 * physx_pvd_alloc_name_disabled_6(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  PxAllocatorCallback *pPVar5;
  longlong *plVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) == 0) {
    uVar11 = 1;
LAB_1807abd70:
    if ((ulonglong)uVar11 != 0) {
      pPVar5 = physx::shdfnd::getAllocator();
      plVar6 = (longlong *)PxGetFoundation();
      cVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
      if (cVar4 == '\0') {
        pcVar7 = "<allocation names disabled>";
      }
      else {
        pcVar7 = (char *)__std_type_info_name(0x180d06e30,&DAT_180d8dc60);
      }
      puVar8 = (undefined8 *)
               (**(code **)(*(longlong *)pPVar5 + 8))
                         (pPVar5,(ulonglong)uVar11 << 4,pcVar7,
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                          ,0x229);
      goto LAB_1807abde1;
    }
  }
  else {
    uVar11 = *(uint *)((longlong)param_1 + 0xc) * 2;
    if (uVar11 != 0) goto LAB_1807abd70;
  }
  puVar8 = (undefined8 *)0x0;
LAB_1807abde1:
  uVar12 = *(uint *)(param_1 + 1);
  puVar10 = (undefined8 *)*param_1;
  puVar9 = puVar8;
  if (puVar8 < puVar8 + (ulonglong)uVar12 * 2) {
    do {
      uVar2 = *puVar10;
      uVar3 = puVar10[1];
      puVar10 = puVar10 + 2;
      *puVar9 = uVar2;
      puVar9[1] = uVar3;
      puVar9 = puVar9 + 2;
    } while (puVar9 < puVar8 + (ulonglong)uVar12 * 2);
    uVar12 = *(uint *)(param_1 + 1);
  }
  uVar2 = param_2[1];
  puVar8[(ulonglong)uVar12 * 2] = *param_2;
  (puVar8 + (ulonglong)uVar12 * 2)[1] = uVar2;
  lVar1 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar1 != 0)) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar1);
  }
  uVar12 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar8;
  *(uint *)((longlong)param_1 + 0xc) = uVar11;
  *(uint *)(param_1 + 1) = uVar12 + 1;
  return puVar8 + (ulonglong)uVar12 * 2;
}




/* physx_pvd_alloc_name_disabled_7 @ 0x1807abe80 */

undefined8 * physx_pvd_alloc_name_disabled_7(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  PxAllocatorCallback *pPVar4;
  longlong *plVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) == 0) {
    uVar10 = 1;
LAB_1807abeb0:
    if ((ulonglong)uVar10 != 0) {
      pPVar4 = physx::shdfnd::getAllocator();
      plVar5 = (longlong *)PxGetFoundation();
      cVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
      if (cVar3 == '\0') {
        pcVar6 = "<allocation names disabled>";
      }
      else {
        pcVar6 = (char *)__std_type_info_name(0x180d06df8,&DAT_180d8dc60);
      }
      puVar7 = (undefined8 *)
               (**(code **)(*(longlong *)pPVar4 + 8))
                         (pPVar4,(ulonglong)uVar10 << 5,pcVar6,
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                          ,0x229);
      goto LAB_1807abf21;
    }
  }
  else {
    uVar10 = *(uint *)((longlong)param_1 + 0xc) * 2;
    if (uVar10 != 0) goto LAB_1807abeb0;
  }
  puVar7 = (undefined8 *)0x0;
LAB_1807abf21:
  uVar11 = *(uint *)(param_1 + 1);
  puVar9 = (undefined8 *)*param_1;
  puVar8 = puVar7;
  if (puVar7 < puVar7 + (ulonglong)uVar11 * 4) {
    do {
      uVar2 = puVar9[1];
      *puVar8 = *puVar9;
      puVar8[1] = uVar2;
      uVar2 = puVar9[3];
      puVar8[2] = puVar9[2];
      puVar8[3] = uVar2;
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 4;
    } while (puVar8 < puVar7 + (ulonglong)uVar11 * 4);
    uVar11 = *(uint *)(param_1 + 1);
  }
  uVar2 = param_2[1];
  puVar7[(ulonglong)uVar11 * 4] = *param_2;
  (puVar7 + (ulonglong)uVar11 * 4)[1] = uVar2;
  uVar2 = param_2[3];
  puVar7[(ulonglong)uVar11 * 4 + 2] = param_2[2];
  (puVar7 + (ulonglong)uVar11 * 4 + 2)[1] = uVar2;
  lVar1 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar1 != 0)) {
    pPVar4 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar4 + 0x10))(pPVar4,lVar1);
  }
  uVar11 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar7;
  *(uint *)((longlong)param_1 + 0xc) = uVar10;
  *(uint *)(param_1 + 1) = uVar11 + 1;
  return puVar7 + (ulonglong)uVar11 * 4;
}




/* pvd_nontracked_allocator_3 @ 0x1807abfd0 */

longlong pvd_nontracked_allocator_3(longlong *param_1,uint param_2)

{
  longlong lVar1;
  void *_Dst;
  PxAllocatorCallback *pPVar2;
  uint uVar3;
  ulonglong _Size;
  
  uVar3 = (int)param_1[1] - (int)*param_1;
  _Size = (ulonglong)uVar3;
  uVar3 = uVar3 + param_2;
  if ((uVar3 != 0) && ((uint)((int)param_1[2] - (int)*param_1) <= uVar3)) {
    if (uVar3 < 0x1001) {
      uVar3 = uVar3 * 2;
    }
    else {
      uVar3 = (uVar3 >> 2) + uVar3;
    }
    if (uVar3 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      pPVar2 = physx::shdfnd::getAllocator();
      _Dst = (void *)(**(code **)(*(longlong *)pPVar2 + 8))
                               (pPVar2,(ulonglong)uVar3,"NonTrackedAlloc",
                                "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\pvd\\src\\PxPvdFoundation.h"
                                ,0xa8);
    }
    if ((void *)*param_1 != (void *)0x0) {
      memcpy(_Dst,(void *)*param_1,_Size);
      lVar1 = *param_1;
      if (lVar1 != 0) {
        pPVar2 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
      }
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = _Size + (longlong)_Dst;
    param_1[2] = (ulonglong)uVar3 + (longlong)_Dst;
  }
  param_1[1] = param_1[1] + (ulonglong)param_2;
  return _Size + *param_1;
}




/* FUN_1807ac0c0 @ 0x1807ac0c0 */

undefined1 FUN_1807ac0c0(longlong param_1,undefined8 param_2)

{
  undefined1 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined **local_88 [16];
  
  plVar2 = *(longlong **)(param_1 + 0x40);
  plVar3 = (longlong *)(**(code **)(*plVar2 + 0x18))(plVar2);
  lVar4 = (**(code **)(*plVar3 + 0x18))(plVar3,local_88,param_2);
  uVar1 = *(undefined1 *)(lVar4 + 0x70);
  local_88[0] = &PTR_FUN_180a2f448;
  (**(code **)(*plVar2 + 0x20))(plVar2);
  return uVar1;
}




/* FUN_1807ac140 @ 0x1807ac140 */

bool FUN_1807ac140(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined **local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  local_28 = &PTR_FUN_180a2f910;
  local_20 = param_2;
  FUN_1807a9c60(local_10,&local_28,0x1c);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807ac1a0 @ 0x1807ac1a0 */

void FUN_1807ac1a0(longlong param_1)

{
  undefined1 local_res8 [8];
  
  if (*(int *)(param_1 + 0x30) != 0) {
    local_res8[0] = 0;
    FUN_1807ac8d0(param_1 + 0x18,
                  *(undefined4 *)
                   (*(longlong *)(param_1 + 0x28) + (ulonglong)(*(int *)(param_1 + 0x30) - 1) * 4),
                  local_res8);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    if (*(int *)(param_1 + 0x20) != 0) {
      *(undefined1 *)((ulonglong)(*(int *)(param_1 + 0x20) - 1) + *(longlong *)(param_1 + 0x18)) = 0
      ;
    }
  }
  return;
}




/* FUN_1807ac200 @ 0x1807ac200 */

bool FUN_1807ac200(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined1 local_res8 [8];
  undefined **local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  
  puVar1 = (undefined4 *)FUN_1807ad840(param_1,local_res8);
  local_18 = *puVar1;
  local_28 = &PTR_FUN_180a2f8a0;
  local_20 = param_2;
  local_10 = param_4;
  FUN_1807a9c60(param_1,&local_28,0x10);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807ac270 @ 0x1807ac270 */

void FUN_1807ac270(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_res8 [2];
  
  local_res8[0] = *(undefined4 *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x30) < (*(uint *)(param_1 + 0x34) & 0x7fffffff)) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)*(uint *)(param_1 + 0x30) * 4) =
         local_res8[0];
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  else {
    physx_pvd_alloc_name_disabled_3(param_1 + 0x28,local_res8);
  }
  FUN_1807aa0a0(param_1,param_3);
  FUN_1807aa0a0(param_1,param_2);
  FUN_1807aa0a0(param_1,param_4);
  *(undefined1 *)((ulonglong)(*(int *)(param_1 + 0x20) - 1) + *(longlong *)(param_1 + 0x18)) = 0;
  return;
}




/* FUN_1807ac310 @ 0x1807ac310 */

void FUN_1807ac310(longlong param_1,undefined8 param_2,void *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint local_res8 [2];
  
  local_res8[0] = *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x30) < (*(uint *)(param_1 + 0x34) & 0x7fffffff)) {
    *(uint *)(*(longlong *)(param_1 + 0x28) + (ulonglong)*(uint *)(param_1 + 0x30) * 4) =
         local_res8[0];
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  else {
    physx_pvd_alloc_name_disabled_3(param_1 + 0x28,local_res8);
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((uVar1 != 0) && (param_3 != (void *)0x0)) {
    uVar2 = 0xffffffffffffffff;
    do {
      uVar2 = uVar2 + 1;
    } while (*(char *)((longlong)param_3 + uVar2) != '\0');
    local_res8[0] = local_res8[0] & 0xffffff00;
    FUN_1807ac8d0(param_1 + 0x18,(int)uVar2 + uVar1,local_res8);
    memcpy((void *)(*(longlong *)(param_1 + 0x18) + ((ulonglong)uVar1 - 1)),param_3,
           uVar2 & 0xffffffff);
  }
  FUN_1807aa0a0(param_1,param_2);
  *(undefined1 *)((ulonglong)(*(int *)(param_1 + 0x20) - 1) + *(longlong *)(param_1 + 0x18)) = 0;
  return;
}




/* FUN_1807ac3f0 @ 0x1807ac3f0 */

void FUN_1807ac3f0(longlong param_1,undefined8 param_2)

{
  undefined8 local_res8 [4];
  
  if ((*(uint *)(param_1 + 0x1d4) & 0x7fffffff) <= *(uint *)(param_1 + 0x1d0)) {
    local_res8[0] = param_2;
    physx_pvd_alloc_name_disabled_5((longlong *)(param_1 + 0x1c8),local_res8);
    return;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x1c8) + (ulonglong)*(uint *)(param_1 + 0x1d0) * 8) =
       param_2;
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + 1;
  return;
}




/* physx_pvd_alloc_name_disabled_8 @ 0x1807ac440 */

void physx_pvd_alloc_name_disabled_8(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  PxAllocatorCallback *pPVar3;
  longlong *plVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  puVar6 = (undefined1 *)0x0;
  if (param_2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    plVar4 = (longlong *)PxGetFoundation();
    cVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
    if (cVar2 == '\0') {
      pcVar5 = "<allocation names disabled>";
    }
    else {
      pcVar5 = (char *)__std_type_info_name(0x180d06e78,&DAT_180d8dc60);
    }
    puVar6 = (undefined1 *)
             (**(code **)(*(longlong *)pPVar3 + 8))
                       (pPVar3,param_2,pcVar5,
                        "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                        ,0x229);
  }
  puVar8 = (undefined1 *)*param_1;
  if (puVar6 < puVar6 + *(uint *)(param_1 + 1)) {
    puVar9 = (undefined1 *)(ulonglong)*(uint *)(param_1 + 1);
    if (puVar6 + *(uint *)(param_1 + 1) < puVar6) {
      puVar9 = (undefined1 *)0x0;
    }
    puVar7 = puVar6;
    if (puVar9 != (undefined1 *)0x0) {
      do {
        uVar1 = *puVar8;
        puVar8 = puVar8 + 1;
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
      } while (puVar7 + -(longlong)puVar6 < puVar9);
      puVar8 = (undefined1 *)*param_1;
    }
  }
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (puVar8 != (undefined1 *)0x0)) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,puVar8);
  }
  *(int *)((longlong)param_1 + 0xc) = param_2;
  *param_1 = puVar6;
  return;
}




/* physx_pvd_alloc_name_disabled_9 @ 0x1807ac560 */

void physx_pvd_alloc_name_disabled_9(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  PxAllocatorCallback *pPVar3;
  longlong *plVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  puVar6 = (undefined1 *)0x0;
  if (param_2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    plVar4 = (longlong *)PxGetFoundation();
    cVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
    if (cVar2 == '\0') {
      pcVar5 = "<allocation names disabled>";
    }
    else {
      pcVar5 = (char *)__std_type_info_name(0x180d06e90,&DAT_180d8dc60);
    }
    puVar6 = (undefined1 *)
             (**(code **)(*(longlong *)pPVar3 + 8))
                       (pPVar3,param_2,pcVar5,
                        "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                        ,0x229);
  }
  puVar8 = (undefined1 *)*param_1;
  if (puVar6 < puVar6 + *(uint *)(param_1 + 1)) {
    puVar9 = (undefined1 *)(ulonglong)*(uint *)(param_1 + 1);
    if (puVar6 + *(uint *)(param_1 + 1) < puVar6) {
      puVar9 = (undefined1 *)0x0;
    }
    puVar7 = puVar6;
    if (puVar9 != (undefined1 *)0x0) {
      do {
        uVar1 = *puVar8;
        puVar8 = puVar8 + 1;
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
      } while (puVar7 + -(longlong)puVar6 < puVar9);
      puVar8 = (undefined1 *)*param_1;
    }
  }
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (puVar8 != (undefined1 *)0x0)) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,puVar8);
  }
  *(int *)((longlong)param_1 + 0xc) = param_2;
  *param_1 = puVar6;
  return;
}




/* FUN_1807ac680 @ 0x1807ac680 */

void FUN_1807ac680(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    (**(code **)*param_1)(param_1,0);
    (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,param_1);
  }
  return;
}




/* FUN_1807ac6b0 @ 0x1807ac6b0 */

bool FUN_1807ac6b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined1 local_res8 [8];
  undefined **local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  
  puVar1 = (undefined4 *)FUN_1807ad840(param_1,local_res8);
  local_18 = *puVar1;
  local_28 = &PTR_FUN_180a2f8a0;
  local_20 = param_2;
  local_10 = param_4;
  FUN_1807a9c60(param_1,&local_28,0x11);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* pvd_nontracked_allocator_4 @ 0x1807ac720 */

void pvd_nontracked_allocator_4(longlong *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  void *_Dst;
  PxAllocatorCallback *pPVar5;
  int iVar6;
  ulonglong uVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar4 = param_1[4];
  uVar12 = param_2 * 4;
  iVar6 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar9 = uVar12 + iVar6 * 4;
  uVar10 = iVar9 + (-iVar9 & 0xfU);
  iVar9 = iVar6 * 0x10 + uVar10;
  _Dst = (void *)0x0;
  if (iVar9 != 0) {
    pPVar5 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar5 + 8))
                             (pPVar5,iVar9,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar11 = (ulonglong)uVar10 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar12);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    pvVar8 = (void *)0x0;
    do {
      uVar10 = 0x1505;
      pbVar2 = *(byte **)(param_1[1] + (longlong)pvVar8 * 0x10);
      bVar1 = *pbVar2;
      while (bVar1 != 0) {
        pbVar2 = pbVar2 + 1;
        uVar10 = uVar10 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar2;
      }
      uVar7 = (ulonglong)(param_2 - 1 & uVar10);
      *(undefined4 *)((ulonglong)uVar12 + (longlong)_Dst + (longlong)pvVar8 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar7 * 4);
      *(int *)((longlong)_Dst + uVar7 * 4) = (int)pvVar8;
      uVar10 = (int)pvVar8 + 1;
      lVar3 = param_1[1];
      *(undefined8 *)(lVar11 + (longlong)pvVar8 * 0x10) =
           *(undefined8 *)(lVar3 + (longlong)pvVar8 * 0x10);
      *(undefined4 *)(lVar11 + 8 + (longlong)pvVar8 * 0x10) =
           *(undefined4 *)(lVar3 + 8 + (longlong)pvVar8 * 0x10);
      pvVar8 = (void *)(ulonglong)uVar10;
    } while (uVar10 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar3);
  }
  *(int *)(param_1 + 4) = iVar6;
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar12 + (longlong)_Dst;
  param_1[1] = lVar11;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar4;
  }
  return;
}




/* FUN_1807ac8d0 @ 0x1807ac8d0 */

void FUN_1807ac8d0(longlong *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) < param_2) {
    physx_pvd_alloc_name_disabled_8();
  }
  uVar2 = 0;
  puVar4 = (undefined1 *)((ulonglong)*(uint *)(param_1 + 1) + *param_1);
  uVar6 = (longlong)((ulonglong)param_2 + *param_1) - (longlong)puVar4;
  if ((undefined1 *)((ulonglong)param_2 + *param_1) < puVar4) {
    uVar6 = uVar2;
  }
  if (uVar6 != 0) {
    puVar5 = puVar4;
    if (0xf < uVar6) {
      uVar1 = *param_3;
      if ((param_3 < puVar4) || (puVar4 + (uVar6 - 1) < param_3)) {
        uVar3 = uVar6 & 0xfffffffffffffff0;
        do {
          uVar2 = uVar2 + 0x10;
        } while (uVar2 < uVar3);
        puVar5 = puVar4 + uVar3;
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar4 = uVar1;
          puVar4 = puVar4 + 1;
        }
      }
    }
    for (; uVar2 < uVar6; uVar2 = uVar2 + 1) {
      *puVar5 = *param_3;
      puVar5 = puVar5 + 1;
    }
  }
  *(uint *)(param_1 + 1) = param_2;
  return;
}




/* FUN_1807ac990 @ 0x1807ac990 */

void FUN_1807ac990(longlong *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) < param_2) {
    physx_pvd_alloc_name_disabled_9();
  }
  uVar2 = 0;
  puVar4 = (undefined1 *)((ulonglong)*(uint *)(param_1 + 1) + *param_1);
  uVar6 = (longlong)((ulonglong)param_2 + *param_1) - (longlong)puVar4;
  if ((undefined1 *)((ulonglong)param_2 + *param_1) < puVar4) {
    uVar6 = uVar2;
  }
  if (uVar6 != 0) {
    puVar5 = puVar4;
    if (0xf < uVar6) {
      uVar1 = *param_3;
      if ((param_3 < puVar4) || (puVar4 + (uVar6 - 1) < param_3)) {
        uVar3 = uVar6 & 0xfffffffffffffff0;
        do {
          uVar2 = uVar2 + 0x10;
        } while (uVar2 < uVar3);
        puVar5 = puVar4 + uVar3;
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar4 = uVar1;
          puVar4 = puVar4 + 1;
        }
      }
    }
    for (; uVar2 < uVar6; uVar2 = uVar2 + 1) {
      *puVar5 = *param_3;
      puVar5 = puVar5 + 1;
    }
  }
  *(uint *)(param_1 + 1) = param_2;
  return;
}




/* FUN_1807aca50 @ 0x1807aca50 */

void FUN_1807aca50(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  undefined **local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  
  local_38 = &PTR_FUN_180a2f8e0;
  local_18 = param_5;
  local_30 = param_2;
  local_28 = param_3;
  local_20 = param_4;
  FUN_1807a9c60(param_1,&local_38,0x1b);
  return;
}




/* FUN_1807aca90 @ 0x1807aca90 */

undefined1 FUN_1807aca90(longlong param_1,undefined8 param_2,int *param_3)

{
  undefined8 *puVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (*(int *)(param_1 + 0x178) != param_3[2] - *param_3) {
    return 2;
  }
  local_38 = *(undefined8 *)param_3;
  local_30 = *(undefined8 *)(param_3 + 2);
  puVar1 = (undefined8 *)FUN_1807aa4a0(param_1,&local_28,param_1 + 0x130,&local_38);
  local_18 = *puVar1;
  *(undefined8 *)param_3 = local_18;
  local_10 = puVar1[1];
  *(undefined8 *)(param_3 + 2) = local_10;
  local_28 = &PTR_FUN_180a2f890;
  local_20 = param_2;
  FUN_1807a9c60(param_1,&local_28,0xd);
  return *(char *)(param_1 + 0x1b8) == '\0';
}




/* FUN_1807acb50 @ 0x1807acb50 */

void FUN_1807acb50(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x0001807acb81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x28))(param_2,param_1 + 0x10);
  return;
}




/* FUN_1807acb90 @ 0x1807acb90 */

void FUN_1807acb90(longlong param_1,longlong *param_2)

{
  char local_res8 [8];
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x28))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x48))(param_2,param_1 + 0x18);
  local_res8[0] = *(char *)(param_1 + 0x1a) != '\0';
  (**(code **)(*param_2 + 0x50))(param_2,local_res8);
  *(bool *)(param_1 + 0x1a) = local_res8[0] != '\0';
  return;
}




/* FUN_1807acc00 @ 0x1807acc00 */

void FUN_1807acc00(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x20))(param_2,param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x0001807acc31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x18);
  return;
}




/* FUN_1807acc40 @ 0x1807acc40 */

void FUN_1807acc40(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x0001807acc71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
  return;
}




/* FUN_1807acc80 @ 0x1807acc80 */

void FUN_1807acc80(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0001807accbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x18);
  return;
}




/* FUN_1807accd0 @ 0x1807accd0 */

void FUN_1807accd0(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x14);
                    /* WARNING: Could not recover jumptable at 0x0001807acd1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x18);
  return;
}




/* FUN_1807acd20 @ 0x1807acd20 */

void FUN_1807acd20(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
                    /* WARNING: Could not recover jumptable at 0x0001807acd68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x10);
  return;
}




/* FUN_1807acd70 @ 0x1807acd70 */

void FUN_1807acd70(longlong param_1,longlong *param_2)

{
  byte local_res8 [8];
  
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x14);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x18);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x1c);
  local_res8[0] = *(byte *)(param_1 + 0x20);
  (**(code **)(*param_2 + 0x50))(param_2,local_res8);
  *(uint *)(param_1 + 0x20) = (uint)local_res8[0];
                    /* WARNING: Could not recover jumptable at 0x0001807ace0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x28);
  return;
}




/* FUN_1807ace10 @ 0x1807ace10 */

void FUN_1807ace10(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x14);
  (**(code **)(*param_2 + 0x10))(param_2,param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0001807ace7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x28);
  return;
}




/* FUN_1807ace90 @ 0x1807ace90 */

void FUN_1807ace90(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0001807acee5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x14);
  return;
}




/* FUN_1807acf10 @ 0x1807acf10 */

void FUN_1807acf10(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x28))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x28))(param_2,param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0001807acf5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x20);
  return;
}




/* FUN_1807acf60 @ 0x1807acf60 */

void FUN_1807acf60(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0001807acfab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x18);
  return;
}




/* FUN_1807acfb0 @ 0x1807acfb0 */

void FUN_1807acfb0(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x0001807acfe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
  return;
}




/* FUN_1807acff0 @ 0x1807acff0 */

void FUN_1807acff0(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x14);
                    /* WARNING: Could not recover jumptable at 0x0001807ad03b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x18);
  return;
}




/* FUN_1807ad040 @ 0x1807ad040 */

void FUN_1807ad040(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x0001807ad071. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2,param_1 + 0x10);
  return;
}




/* FUN_1807ad080 @ 0x1807ad080 */

void FUN_1807ad080(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x28))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x14);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x18);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x1c);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x20);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x24);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x28);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x2c);
                    /* WARNING: Could not recover jumptable at 0x0001807ad123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x30);
  return;
}




/* FUN_1807ad130 @ 0x1807ad130 */

void FUN_1807ad130(longlong param_1,longlong *param_2)

{
  char local_res8 [8];
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
  local_res8[0] = *(char *)(param_1 + 0x10) != '\0';
  (**(code **)(*param_2 + 0x50))(param_2,local_res8);
  *(bool *)(param_1 + 0x10) = local_res8[0] != '\0';
  return;
}




/* FUN_1807ad180 @ 0x1807ad180 */

void FUN_1807ad180(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x14);
                    /* WARNING: Could not recover jumptable at 0x0001807ad1d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2,param_1 + 0x18);
  return;
}




/* FUN_1807ad1e0 @ 0x1807ad1e0 */

void FUN_1807ad1e0(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x28);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x2c);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0001807ad24f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2,param_1 + 0x18);
  return;
}




/* FUN_1807ad260 @ 0x1807ad260 */

void FUN_1807ad260(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x14);
                    /* WARNING: Could not recover jumptable at 0x0001807ad2c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x18);
  return;
}




/* FUN_1807ad2d0 @ 0x1807ad2d0 */

void FUN_1807ad2d0(longlong param_1,longlong *param_2)

{
  (**(code **)(*param_2 + 0x28))(param_2,param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x0001807ad301. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0x10);
  return;
}




/* FUN_1807ad310 @ 0x1807ad310 */

void FUN_1807ad310(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined **local_28;
  undefined8 local_20;
  undefined1 local_18;
  
  local_28 = &PTR_FUN_180a2f8c0;
  local_20 = param_2;
  local_18 = param_3;
  FUN_1807a9c60(param_1,&local_28,0x16);
  return;
}




/* FUN_1807ad340 @ 0x1807ad340 */

undefined1 FUN_1807ad340(longlong param_1,undefined8 param_2,undefined8 *param_3,int *param_4)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  undefined1 local_res8 [8];
  undefined1 local_res20 [8];
  undefined8 local_158;
  undefined8 local_150;
  undefined **local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined **local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  uint local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [112];
  
  plVar2 = *(longlong **)(param_1 + 0x48);
  plVar5 = (longlong *)(**(code **)(*plVar2 + 0x18))(plVar2);
  lVar6 = (**(code **)(*plVar5 + 0xa0))(plVar5,local_a8,param_3);
  local_118 = &PTR_FUN_180a2fad0;
  local_100 = *(undefined4 *)(lVar6 + 0x18);
  local_d8 = *(undefined8 *)(lVar6 + 0x40);
  local_110 = *(undefined8 *)(lVar6 + 8);
  uStack_108 = *(undefined8 *)(lVar6 + 0x10);
  local_c8 = *(undefined8 *)(lVar6 + 0x50);
  local_c0 = *(undefined8 *)(lVar6 + 0x58);
  local_e8 = *(undefined4 *)(lVar6 + 0x30);
  local_e0 = *(undefined8 *)(lVar6 + 0x38);
  local_d0 = *(uint *)(lVar6 + 0x48);
  local_f8 = *(undefined4 *)(lVar6 + 0x20);
  uStack_f4 = *(undefined4 *)(lVar6 + 0x24);
  uStack_f0 = *(undefined4 *)(lVar6 + 0x28);
  uStack_ec = *(undefined4 *)(lVar6 + 0x2c);
  if ((uint)(param_4[2] - *param_4) < local_d0) {
    uVar9 = 2;
  }
  else {
    local_158 = *(undefined8 *)param_4;
    local_150 = *(undefined8 *)(param_4 + 2);
    puVar7 = (undefined8 *)FUN_1807aa4a0(param_1,local_b8,&local_118,&local_158);
    uVar3 = *puVar7;
    *(undefined8 *)param_4 = uVar3;
    uVar4 = puVar7[1];
    *(undefined8 *)(param_4 + 2) = uVar4;
    puVar8 = (undefined4 *)FUN_1807ad840(param_1,local_res8,param_3[1]);
    uVar1 = *puVar8;
    puVar8 = (undefined4 *)FUN_1807ad840(param_1,local_res20,*param_3);
    local_158 = CONCAT44(uVar1,*puVar8);
    local_148 = &PTR_FUN_180a2f880;
    local_138 = local_158;
    local_140 = param_2;
    local_130 = uVar3;
    local_128 = uVar4;
    FUN_1807a9c60(param_1,&local_148,0xb);
    uVar9 = *(char *)(param_1 + 0x1b8) == '\0';
    local_148 = &PTR_FUN_180a2f368;
  }
  (**(code **)(*plVar2 + 0x20))(plVar2);
  return uVar9;
}




/* FUN_1807ad4f0 @ 0x1807ad4f0 */

bool FUN_1807ad4f0(longlong param_1,undefined8 param_2,undefined8 param_3,int *param_4,
                  undefined8 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  longlong local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  int *local_res20;
  undefined8 local_138;
  undefined8 local_130;
  uint local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined **local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  uint local_d8;
  undefined1 local_d0 [16];
  undefined1 local_c0 [128];
  
  plVar6 = *(longlong **)(param_1 + 0x48);
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  plVar11 = (longlong *)(**(code **)(*plVar6 + 0x18))(plVar6);
  puVar10 = param_5;
  lVar12 = (**(code **)(*plVar11 + 0x18))(plVar11,local_c0,param_5);
  uVar1 = *(uint *)(lVar12 + 0x48);
  uVar2 = *(undefined4 *)(lVar12 + 0x4c);
  uVar3 = *(undefined4 *)(lVar12 + 0x50);
  uVar7 = *(undefined8 *)(lVar12 + 0x58);
  uVar8 = *(undefined8 *)(lVar12 + 0x60);
  (**(code **)(*plVar6 + 0x20))(plVar6);
  lVar12 = local_res8;
  iVar4 = local_res20[2];
  iVar5 = *local_res20;
  local_138 = *(undefined8 *)local_res20;
  local_130 = *(undefined8 *)(local_res20 + 2);
  local_128 = uVar1;
  local_124 = uVar2;
  local_120 = uVar3;
  local_118 = uVar7;
  local_110 = uVar8;
  puVar13 = (undefined8 *)FUN_1807aa630(local_res8,local_d0,&local_128,&local_138);
  piVar9 = local_res20;
  *(undefined8 *)local_res20 = *puVar13;
  *(undefined8 *)(local_res20 + 2) = puVar13[1];
  puVar14 = (undefined4 *)FUN_1807ad840(lVar12,&local_res20,puVar10[1]);
  uVar2 = *puVar14;
  puVar14 = (undefined4 *)FUN_1807ad840(lVar12,&local_res8,*puVar10);
  uVar7 = *(undefined8 *)piVar9;
  uVar8 = *(undefined8 *)(piVar9 + 2);
  local_138 = CONCAT44(uVar2,*puVar14);
  puVar14 = (undefined4 *)FUN_1807ad840(lVar12,&param_5,local_res18);
  local_f8 = *puVar14;
  local_108 = &PTR_FUN_180a2f840;
  local_100 = local_res10;
  local_e0 = local_138;
  local_f0 = uVar7;
  local_e8 = uVar8;
  local_d8 = (uint)(iVar4 - iVar5) / uVar1;
  FUN_1807a9c60(lVar12,&local_108,7);
  return *(char *)(lVar12 + 0x1b8) == '\0';
}




/* FUN_1807ad680 @ 0x1807ad680 */

void FUN_1807ad680(longlong param_1)

{
  **(int **)(param_1 + 8) = **(int **)(param_1 + 8) + 1;
  return;
}




/* FUN_1807ad730 @ 0x1807ad730 */

void FUN_1807ad730(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = *param_2;
  uVar3 = param_2[1] - lVar1 >> 4;
  **(int **)(param_1 + 8) = **(int **)(param_1 + 8) + 4;
  if ((int)uVar3 != 0) {
    lVar2 = 0;
    uVar3 = uVar3 & 0xffffffff;
    do {
      (**(code **)(*(longlong *)(lVar2 + lVar1) + 8))(lVar2 + lVar1,param_1);
      lVar2 = lVar2 + 0x10;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_1807ad7a0 @ 0x1807ad7a0 */

void FUN_1807ad7a0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = *param_2;
  uVar3 = param_2[1] - lVar1 >> 5;
  **(int **)(param_1 + 8) = **(int **)(param_1 + 8) + 4;
  if ((int)uVar3 != 0) {
    lVar2 = 0;
    uVar3 = uVar3 & 0xffffffff;
    do {
      (**(code **)(*(longlong *)(lVar2 + lVar1) + 8))(lVar2 + lVar1,param_1);
      lVar2 = lVar2 + 0x20;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_1807ad840 @ 0x1807ad840 */

undefined4 * FUN_1807ad840(longlong param_1,undefined4 *param_2,byte *param_3)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  undefined4 uVar4;
  byte bVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  longlong lVar12;
  uint uVar13;
  char local_res18 [8];
  undefined4 local_res20 [2];
  undefined8 local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if ((param_3 == (byte *)0x0) || (bVar5 = *param_3, bVar5 == 0)) {
    *param_2 = 0;
    return param_2;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    uVar13 = 0x1505;
    pbVar11 = param_3;
    do {
      pbVar11 = pbVar11 + 1;
      uVar13 = uVar13 * 0x21 ^ (uint)bVar5;
      bVar5 = *pbVar11;
    } while (bVar5 != 0);
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x28) +
                      (ulonglong)(*(int *)(param_1 + 0x34) - 1U & uVar13) * 4);
    if (uVar13 != 0xffffffff) {
      do {
        pcVar6 = *(char **)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar13 * 0x10);
        lVar12 = (longlong)param_3 - (longlong)pcVar6;
        do {
          cVar1 = *pcVar6;
          cVar2 = pcVar6[lVar12];
          if (cVar1 != cVar2) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          if ((uVar13 != 0xffffffff) &&
             (lVar12 = (ulonglong)uVar13 * 0x10 + *(longlong *)(param_1 + 0x18), lVar12 != 0)) {
            *param_2 = *(undefined4 *)(lVar12 + 8);
            return param_2;
          }
          break;
        }
        uVar13 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar13 * 4);
      } while (uVar13 != 0xffffffff);
    }
  }
  plVar3 = *(longlong **)(param_1 + 0x48);
  plVar7 = (longlong *)(**(code **)(*plVar3 + 0x18))(plVar3);
  plVar8 = (longlong *)(**(code **)(*plVar7 + 0xc0))(plVar7);
  (**(code **)(*plVar8 + 0x20))(plVar8,local_res20,param_3);
  plVar7 = (longlong *)(**(code **)(*plVar7 + 0xc0))(plVar7);
  uVar9 = (**(code **)(*plVar7 + 0x28))(plVar7,local_res20[0]);
  local_20 = local_res20[0];
  local_30 = &PTR_FUN_180a2f7c0;
  local_28 = uVar9;
  FUN_1807a9c60(param_1,&local_30,1);
  uVar4 = local_res20[0];
  local_38 = uVar9;
  puVar10 = (undefined8 *)FUN_1807aa880(param_1 + 0x10,&local_38,local_res18);
  if (local_res18[0] == '\0') {
    *puVar10 = uVar9;
    *(undefined4 *)(puVar10 + 1) = uVar4;
  }
  *param_2 = local_res20[0];
  (**(code **)(*plVar3 + 0x20))(plVar3);
  return param_2;
}




/* FUN_1807ada10 @ 0x1807ada10 */

void FUN_1807ada10(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  undefined **local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  local_28 = param_4[1];
  local_2c = *param_4;
  local_24 = param_4[2];
  local_48 = &PTR_FUN_180a2f8d0;
  local_20 = *param_5;
  local_1c = param_5[1];
  local_18 = param_5[2];
  local_40 = param_2;
  FUN_1807a9c60(local_18,&local_48,0x17);
  return;
}




/* FUN_1807adab0 @ 0x1807adab0 */

void FUN_1807adab0(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 local_res8 [2];
  
  FUN_1807b5340(param_2,param_1 + 8);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x18,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x1c,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x20,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x24,4);
  local_res8[0]._0_1_ = *(undefined1 *)(param_1 + 0x68);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),local_res8,1);
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,*(undefined1 *)(param_1 + 0x69));
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),local_res8,1);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x28,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x2c,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x30,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x48,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x4c,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x50,4);
  local_res8[0] = *(undefined4 *)(param_1 + 0x78);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),local_res8,4);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x78) != 0) {
    do {
      (**(code **)(**(longlong **)(param_2 + 8) + 8))
                (*(longlong **)(param_2 + 8),
                 *(longlong *)(*(longlong *)(param_1 + 0x70) + uVar2 * 8) + 0x4c,4);
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x78));
  }
  FUN_1807ae100(param_2,param_1 + 0x80);
  FUN_1807ae100(param_2,param_1 + 0x90);
  *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x80);
  *(ulonglong *)(param_1 + 0x40) =
       *(longlong *)(param_1 + 0x80) + (ulonglong)*(uint *)(param_1 + 0x88) * 8;
  *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x90);
  *(ulonglong *)(param_1 + 0x60) =
       *(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x98) * 8;
  return;
}




/* FUN_1807adc90 @ 0x1807adc90 */

void FUN_1807adc90(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined4 local_res8 [2];
  
  FUN_1807b5340(param_2,param_1 + 8);
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],param_1 + 0x18,4);
  uVar1 = (**(code **)(**(longlong **)(*param_2 + 0x98) + 0x20))
                    (*(longlong **)(*param_2 + 0x98),local_res8,*(undefined8 *)(param_1 + 0x28));
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],uVar1,4);
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],param_1 + 0x30,4);
  FUN_1807b5340(param_2,param_1 + 0x38);
  local_res8[0] = *(undefined4 *)(param_1 + 0x48);
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],local_res8,4);
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],param_1 + 0x4c,4);
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],param_1 + 0x50,4);
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],param_1 + 0x54,4);
  local_res8[0] = *(undefined4 *)(param_1 + 0x60);
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],local_res8,4);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    do {
      puVar3 = (undefined8 *)((ulonglong)uVar2 * 0x10 + *(longlong *)(param_1 + 0x58));
      (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],puVar3 + 1,4);
      uVar1 = (**(code **)(**(longlong **)(*param_2 + 0x98) + 0x20))
                        (*(longlong **)(*param_2 + 0x98),local_res8,*puVar3);
      (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],uVar1,4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x60));
  }
  uVar1 = (**(code **)(**(longlong **)(*param_2 + 0x98) + 0x20))
                    (*(longlong **)(*param_2 + 0x98),local_res8,*(undefined8 *)(param_1 + 0x20));
  (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],uVar1,4);
  return;
}




/* FUN_1807ade40 @ 0x1807ade40 */

void FUN_1807ade40(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined4 local_res8 [2];
  
  FUN_1807b5340(param_2,param_1 + 8);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x18,4);
  FUN_1807b5340(param_2,param_1 + 0x20);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x30,4);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),param_1 + 0x48,4);
  local_res8[0] = *(undefined4 *)(param_1 + 0x68);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),local_res8,4);
  uVar7 = 0;
  uVar8 = uVar7;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      lVar9 = uVar8 * 0x78 + *(longlong *)(param_1 + 0x60);
      FUN_1807b5340(param_2,lVar9 + 0x58);
      (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),lVar9 + 0x68,4);
      (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),lVar9 + 0x6c,4);
      (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),lVar9 + 0x70,4);
      (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),lVar9 + 0x74,4);
      (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),lVar9 + 0x4c,4);
      uVar10 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar10;
    } while (uVar10 < *(uint *)(param_1 + 0x68));
  }
  local_res8[0] = *(undefined4 *)(param_1 + 0x88);
  (**(code **)(**(longlong **)(param_2 + 8) + 8))(*(longlong **)(param_2 + 8),local_res8,4);
  uVar8 = uVar7;
  if (*(int *)(param_1 + 0x88) != 0) {
    do {
      (**(code **)(**(longlong **)(param_2 + 8) + 8))
                (*(longlong **)(param_2 + 8),*(longlong *)(param_1 + 0x80) + uVar8 * 4,4);
      uVar10 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar10;
    } while (uVar10 < *(uint *)(param_1 + 0x88));
  }
  if (*(int *)(param_1 + 0x78) != *(int *)(param_1 + 0x68)) {
    puVar5 = *(undefined8 **)(param_1 + 0x70);
    puVar6 = puVar5 + (ulonglong)*(uint *)(param_1 + 0x78) * 0xf;
    for (; puVar5 < puVar6; puVar5 = puVar5 + 0xf) {
      *puVar5 = &PTR_FUN_180a2fac8;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    if (*(uint *)(param_1 + 0x68) != 0) {
      uVar11 = (ulonglong)*(uint *)(param_1 + 0x68);
      uVar8 = uVar7;
      do {
        lVar9 = *(longlong *)(param_1 + 0x60) + uVar8;
        if ((uint)uVar7 < (*(uint *)(param_1 + 0x7c) & 0x7fffffff)) {
          puVar5 = (undefined8 *)(uVar7 * 0x78 + *(longlong *)(param_1 + 0x70));
          *puVar5 = &PTR_FUN_180a2fac8;
          uVar4 = *(undefined8 *)(lVar9 + 0x10);
          puVar5[1] = *(undefined8 *)(lVar9 + 8);
          puVar5[2] = uVar4;
          *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(lVar9 + 0x18);
          puVar5[4] = *(undefined8 *)(lVar9 + 0x20);
          puVar5[5] = *(undefined8 *)(lVar9 + 0x28);
          *(undefined4 *)(puVar5 + 6) = *(undefined4 *)(lVar9 + 0x30);
          uVar4 = *(undefined8 *)(lVar9 + 0x40);
          puVar5[7] = *(undefined8 *)(lVar9 + 0x38);
          puVar5[8] = uVar4;
          *(undefined4 *)(puVar5 + 9) = *(undefined4 *)(lVar9 + 0x48);
          *(undefined4 *)((longlong)puVar5 + 0x4c) = *(undefined4 *)(lVar9 + 0x4c);
          *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(lVar9 + 0x50);
          *(undefined4 *)((longlong)puVar5 + 0x54) = *(undefined4 *)(lVar9 + 0x54);
          uVar1 = *(undefined4 *)(lVar9 + 0x5c);
          uVar2 = *(undefined4 *)(lVar9 + 0x60);
          uVar3 = *(undefined4 *)(lVar9 + 100);
          *(undefined4 *)(puVar5 + 0xb) = *(undefined4 *)(lVar9 + 0x58);
          *(undefined4 *)((longlong)puVar5 + 0x5c) = uVar1;
          *(undefined4 *)(puVar5 + 0xc) = uVar2;
          *(undefined4 *)((longlong)puVar5 + 100) = uVar3;
          *(undefined4 *)(puVar5 + 0xd) = *(undefined4 *)(lVar9 + 0x68);
          *(undefined4 *)((longlong)puVar5 + 0x6c) = *(undefined4 *)(lVar9 + 0x6c);
          *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)(lVar9 + 0x70);
          *(undefined4 *)((longlong)puVar5 + 0x74) = *(undefined4 *)(lVar9 + 0x74);
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
        }
        else {
          physx_pvd_alloc_name_disabled_15(param_1 + 0x70);
        }
        uVar8 = uVar8 + 0x78;
        uVar7 = (ulonglong)*(uint *)(param_1 + 0x78);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x70);
  *(ulonglong *)(param_1 + 0x40) =
       (ulonglong)*(uint *)(param_1 + 0x78) * 0x78 + *(longlong *)(param_1 + 0x70);
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x80);
  *(ulonglong *)(param_1 + 0x58) =
       *(longlong *)(param_1 + 0x80) + (ulonglong)*(uint *)(param_1 + 0x88) * 4;
  return;
}




/* FUN_1807ae100 @ 0x1807ae100 */

void FUN_1807ae100(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined4 local_res8 [2];
  
  local_res8[0] = (undefined4)param_2[1];
  (**(code **)(**(longlong **)(param_1 + 8) + 8))(*(longlong **)(param_1 + 8),local_res8,4);
  uVar3 = 0;
  if ((int)param_2[1] != 0) {
    do {
      lVar1 = *param_2;
      local_res8[0] = *(undefined4 *)(lVar1 + uVar3 * 8);
      (**(code **)(**(longlong **)(param_1 + 8) + 8))(*(longlong **)(param_1 + 8),local_res8,4);
      (**(code **)(**(longlong **)(param_1 + 8) + 8))
                (*(longlong **)(param_1 + 8),lVar1 + uVar3 * 8 + 4,4);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_2 + 1));
  }
  return;
}




/* FUN_1807ae1a0 @ 0x1807ae1a0 */

undefined8 * FUN_1807ae1a0(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar8 = 0;
  *param_1 = &PTR_FUN_180a2f448;
  plVar1 = param_1 + 0x10;
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  uVar6 = *(undefined4 *)(param_2 + 0x14);
  plVar2 = param_1 + 0x12;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar4;
  *(undefined4 *)(param_1 + 2) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  param_1[7] = *(undefined8 *)(param_2 + 0x38);
  param_1[8] = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x50);
  param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
  param_1[0xc] = *(undefined8 *)(param_2 + 0x60);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0x68);
  *(undefined1 *)((longlong)param_1 + 0x69) = *(undefined1 *)(param_2 + 0x69);
  *param_1 = &PTR_FUN_180a30098;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *plVar1 = 0;
  param_1[0x11] = 0;
  *plVar2 = 0;
  param_1[0x13] = 0;
  lVar7 = param_1[7];
  uVar10 = uVar8;
  if ((int)(param_1[8] - lVar7 >> 3) != 0) {
    do {
      puVar3 = (undefined8 *)(lVar7 + uVar10 * 8);
      if (*(uint *)(param_1 + 0x11) < (*(uint *)((longlong)param_1 + 0x8c) & 0x7fffffff)) {
        *(undefined8 *)(*plVar1 + (ulonglong)*(uint *)(param_1 + 0x11) * 8) = *puVar3;
        *(int *)(param_1 + 0x11) = *(int *)(param_1 + 0x11) + 1;
      }
      else {
        FUN_1807b2c10(plVar1,puVar3);
      }
      lVar7 = param_1[7];
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while (uVar9 < (uint)(param_1[8] - lVar7 >> 3));
  }
  lVar7 = param_1[0xb];
  if ((int)(param_1[0xc] - lVar7 >> 3) != 0) {
    do {
      puVar3 = (undefined8 *)(lVar7 + uVar8 * 8);
      if (*(uint *)(param_1 + 0x13) < (*(uint *)((longlong)param_1 + 0x9c) & 0x7fffffff)) {
        *(undefined8 *)(*plVar2 + (ulonglong)*(uint *)(param_1 + 0x13) * 8) = *puVar3;
        *(int *)(param_1 + 0x13) = *(int *)(param_1 + 0x13) + 1;
      }
      else {
        FUN_1807b2c10(plVar2,puVar3);
      }
      lVar7 = param_1[0xb];
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
    } while (uVar9 < (uint)(param_1[0xc] - lVar7 >> 3));
  }
  return param_1;
}




/* pvd_string_table_create @ 0x1807ae350 */

undefined8 * pvd_string_table_create(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_180a300e0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xffffffff;
  param_1[7] = 0;
  FUN_1807b4d20(param_1 + 1,0x40);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0xffffffff;
  param_1[0xe] = 0;
  FUN_1807b4af0(param_1 + 8,0x40);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  lVar1 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                    (PTR_PTR_180cea050,0xb8,"StringTableImpl",
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                     ,0x1ac);
  if (lVar1 != 0) {
    uVar2 = FUN_1807ae490(lVar1);
  }
  param_1[0x13] = uVar2;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0xffffffff;
  param_1[0x1a] = 0;
  FUN_1807b4d20(param_1 + 0x14,0x40);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 1;
  return param_1;
}




/* FUN_1807ae490 @ 0x1807ae490 */

undefined8 * FUN_1807ae490(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180a300a0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xffffffff;
  param_1[7] = 0;
  FUN_1807b4f10(param_1 + 1,0x40);
  *(undefined4 *)(param_1 + 8) = 1;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xffffffff;
  param_1[0xf] = 0;
  FUN_1807b4930(param_1 + 9,0x40);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0xffffffff;
  param_1[0x16] = 0;
  pvd_nontracked_allocator_4(param_1 + 0x10,0x40);
  return param_1;
}




/* FUN_1807ae560 @ 0x1807ae560 */

void FUN_1807ae560(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  PxAllocatorCallback *pPVar3;
  undefined8 *puVar4;
  
  puVar2 = (undefined8 *)*param_1;
  puVar4 = puVar2 + (ulonglong)*(uint *)(param_1 + 1) * 0xf;
  for (; puVar2 < puVar4; puVar2 = puVar2 + 0xf) {
    *puVar2 = &PTR_FUN_180a2fac8;
  }
  if ((((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0xc))) && (lVar1 = *param_1, lVar1 != 0)) {
    pPVar3 = physx::shdfnd::getAllocator();
                    /* WARNING: Could not recover jumptable at 0x0001807ae5be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar1);
    return;
  }
  return;
}




/* FUN_1807ae5d0 @ 0x1807ae5d0 */

void FUN_1807ae5d0(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  PxAllocatorCallback *pPVar3;
  undefined8 *puVar4;
  
  puVar2 = (undefined8 *)*param_1;
  puVar4 = puVar2 + (ulonglong)*(uint *)(param_1 + 1) * 0xf;
  for (; puVar2 < puVar4; puVar2 = puVar2 + 0xf) {
    *puVar2 = &PTR_FUN_180a2fac8;
  }
  if ((((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0xc))) && (lVar1 = *param_1, lVar1 != 0)) {
    pPVar3 = physx::shdfnd::getAllocator();
                    /* WARNING: Could not recover jumptable at 0x0001807ae62e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar1);
    return;
  }
  return;
}




/* FUN_1807ae640 @ 0x1807ae640 */

void FUN_1807ae640(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  PxAllocatorCallback *pPVar3;
  uint uVar4;
  ulonglong uVar5;
  
  *param_1 = &PTR_FUN_180a300e0;
  (**(code **)(*(longlong *)param_1[0x13] + 0x30))();
  uVar5 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      puVar1 = *(undefined8 **)(param_1[0xf] + uVar5 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,0);
        (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))();
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x10));
  }
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0x12) != 0) {
    do {
      puVar1 = *(undefined8 **)(param_1[0x11] + uVar5 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,0);
        (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))();
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x12));
  }
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      puVar1 = *(undefined8 **)(param_1[0x1b] + uVar5 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,0);
        (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))();
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x1c));
  }
  lVar2 = param_1[0x1b];
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((((*(uint *)((longlong)param_1 + 0xe4) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0xe4))) && (lVar2 != 0)) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar2);
  }
  lVar2 = param_1[0x14];
  if (lVar2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar2);
  }
  lVar2 = param_1[0x11];
  if ((((*(uint *)((longlong)param_1 + 0x94) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x94))) && (lVar2 != 0)) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar2);
  }
  lVar2 = param_1[0xf];
  if ((((*(uint *)((longlong)param_1 + 0x84) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x84))) && (lVar2 != 0)) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar2);
  }
  lVar2 = param_1[8];
  if (lVar2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar2);
  }
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar2);
  }
  *param_1 = &PTR_FUN_180a2ffb0;
  return;
}




/* FUN_1807ae850 @ 0x1807ae850 */

void FUN_1807ae850(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  PxAllocatorCallback *pPVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = 0;
  *param_1 = &PTR_FUN_180a300a0;
  if (*(int *)(param_1 + 5) == 0) {
LAB_1807ae8f9:
    if ((*(int *)((longlong)param_1 + 0x2c) != 0) && (*(int *)((longlong)param_1 + 0x3c) != 0)) {
      memset((void *)param_1[4],-1,(ulonglong)(uint)(*(int *)((longlong)param_1 + 0x2c) * 4));
      iVar1 = *(int *)(param_1 + 5);
      uVar4 = 0;
      iVar2 = 1;
      if (iVar1 != 1) {
        lVar5 = 0;
        do {
          uVar4 = uVar4 + 1;
          *(uint *)(lVar5 + param_1[3]) = uVar4;
          lVar5 = lVar5 + 4;
        } while (uVar4 < iVar1 - 1U);
        iVar2 = *(int *)(param_1 + 5);
      }
      *(undefined4 *)(param_1[3] + (ulonglong)(iVar2 - 1) * 4) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x34) = 0;
      *(undefined4 *)((longlong)param_1 + 0x3c) = 0;
    }
    lVar5 = param_1[0x10];
    if (lVar5 != 0) {
      pPVar3 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar5);
    }
    lVar5 = param_1[9];
    if (lVar5 != 0) {
      pPVar3 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar5);
    }
    lVar5 = param_1[1];
    if (lVar5 != 0) {
      pPVar3 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar5);
    }
    *param_1 = &PTR_FUN_180a2ff78;
    return;
  }
  uVar4 = *(uint *)param_1[4];
  if (uVar4 == 0xffffffff) {
    do {
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      if (uVar6 == *(uint *)((longlong)param_1 + 0x2c)) goto joined_r0x0001807ae893;
      uVar4 = ((uint *)param_1[4])[uVar7];
    } while (uVar4 == 0xffffffff);
  }
LAB_1807ae8a0:
  do {
    do {
      lVar5 = *(longlong *)(param_1[2] + 8 + (ulonglong)uVar4 * 0x10);
      if (lVar5 != 0) {
        pPVar3 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar5);
      }
      uVar4 = *(uint *)(param_1[3] + (ulonglong)uVar4 * 4);
    } while (uVar4 != 0xffffffff);
    do {
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      if (uVar6 == *(uint *)((longlong)param_1 + 0x2c)) goto joined_r0x0001807ae893;
      uVar4 = *(uint *)(param_1[4] + uVar7 * 4);
    } while (uVar4 == 0xffffffff);
  } while( true );
joined_r0x0001807ae893:
  if (uVar4 == 0xffffffff) goto LAB_1807ae8f9;
  goto LAB_1807ae8a0;
}




/* FUN_1807ae9e0 @ 0x1807ae9e0 */

ulonglong * FUN_1807ae9e0(ulonglong *param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_2 != param_1) {
    uVar4 = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    uVar2 = (uint)param_2[1];
    if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) < uVar2) {
      FUN_1807b47a0(param_1,uVar2);
      uVar2 = (uint)param_2[1];
    }
    puVar1 = (undefined8 *)*param_1;
    puVar3 = (undefined8 *)*param_2;
    if (puVar1 < puVar1 + uVar2) {
      uVar5 = (ulonglong)uVar2;
      if (puVar1 + uVar2 < puVar1) {
        uVar5 = uVar4;
      }
      if (uVar5 != 0) {
        do {
          uVar4 = uVar4 + 1;
          *puVar1 = *puVar3;
          puVar1 = puVar1 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar4 < uVar5);
        uVar2 = (uint)param_2[1];
      }
    }
    *(uint *)(param_1 + 1) = uVar2;
  }
  return param_1;
}




/* FUN_1807aea70 @ 0x1807aea70 */

undefined8 * FUN_1807aea70(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  lVar1 = param_1[0x12];
  if ((((*(uint *)((longlong)param_1 + 0x9c) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x9c))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  lVar1 = param_1[0x10];
  if ((((*(uint *)((longlong)param_1 + 0x8c) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x8c))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  lVar1 = param_1[0xe];
  if ((((*(uint *)((longlong)param_1 + 0x7c) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x7c))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  *param_1 = &PTR_FUN_180a2f448;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0xa0);
  }
  return param_1;
}




/* FUN_1807aeb70 @ 0x1807aeb70 */

undefined8 * FUN_1807aeb70(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  lVar1 = param_1[0xb];
  if ((((*(uint *)((longlong)param_1 + 100) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 100))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  *param_1 = &PTR_FUN_180a2fac8;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0x68);
  }
  return param_1;
}




/* FUN_1807aec10 @ 0x1807aec10 */

undefined8 * FUN_1807aec10(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_FUN_180a300d8;
  lVar1 = param_1[0x10];
  if ((((*(uint *)((longlong)param_1 + 0x8c) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x8c))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  FUN_1807ae560(param_1 + 0xe);
  FUN_1807ae5d0(param_1 + 0xc);
  *param_1 = &PTR_FUN_180a2fad0;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0x90);
  }
  return param_1;
}




/* FUN_1807aecd0 @ 0x1807aecd0 */

undefined8 * FUN_1807aecd0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2ffb0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807aed00 @ 0x1807aed00 */

longlong FUN_1807aed00(longlong param_1,ulonglong param_2)

{
  PxAllocatorCallback *pPVar1;
  
  FUN_1807ae640();
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      if (param_1 != 0) {
        pPVar1 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
        return param_1;
      }
    }
    else {
      _guard_check_icall(param_1,0xf0);
    }
  }
  return param_1;
}




/* FUN_1807aed60 @ 0x1807aed60 */

undefined8 * FUN_1807aed60(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2ff78;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807aed90 @ 0x1807aed90 */

longlong FUN_1807aed90(longlong param_1,ulonglong param_2)

{
  PxAllocatorCallback *pPVar1;
  
  FUN_1807ae850();
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      if (param_1 != 0) {
        pPVar1 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
        return param_1;
      }
    }
    else {
      _guard_check_icall(param_1,0xb8);
    }
  }
  return param_1;
}




/* FUN_1807aedf0 @ 0x1807aedf0 */

void FUN_1807aedf0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 local_res8;
  undefined4 uStackX_c;
  
  plVar1 = (longlong *)(param_1 + 0x80);
  if (*(uint *)(param_1 + 0x88) < (*(uint *)(param_1 + 0x8c) & 0x7fffffff)) {
    *(ulonglong *)(*plVar1 + (ulonglong)*(uint *)(param_1 + 0x88) * 8) = CONCAT44(param_3,param_2);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  }
  else {
    local_res8 = param_2;
    uStackX_c = param_3;
    FUN_1807b2c10(plVar1,&local_res8);
  }
  plVar2 = (longlong *)(param_1 + 0x90);
  if (*(uint *)(param_1 + 0x98) < (*(uint *)(param_1 + 0x9c) & 0x7fffffff)) {
    *(ulonglong *)(*plVar2 + (ulonglong)*(uint *)(param_1 + 0x98) * 8) = CONCAT44(param_4,param_2);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  }
  else {
    local_res8 = param_2;
    uStackX_c = param_4;
    FUN_1807b2c10(plVar2,&local_res8);
  }
  *(longlong *)(param_1 + 0x38) = *plVar1;
  *(ulonglong *)(param_1 + 0x40) = *plVar1 + (ulonglong)*(uint *)(param_1 + 0x88) * 8;
  *(longlong *)(param_1 + 0x58) = *plVar2;
  *(ulonglong *)(param_1 + 0x60) = *plVar2 + (ulonglong)*(uint *)(param_1 + 0x98) * 8;
  return;
}




/* FUN_1807aeee0 @ 0x1807aeee0 */

void FUN_1807aeee0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 local_res8;
  char local_res18 [8];
  
  local_res8 = CONCAT44(local_res8._4_4_,param_3);
  puVar1 = (undefined4 *)FUN_1807af440(param_1 + 0x48,&local_res8,local_res18);
  if (local_res18[0] == '\0') {
    *puVar1 = param_3;
    *(undefined8 *)(puVar1 + 2) = param_2;
  }
  local_res8 = param_2;
  puVar2 = (undefined8 *)FUN_1807aa880(param_1 + 0x80,&local_res8,local_res18);
  if (local_res18[0] == '\0') {
    *puVar2 = param_2;
    *(undefined4 *)(puVar2 + 1) = param_3;
  }
  return;
}




/* physx_pvd_alloc_name_disabled_10 @ 0x1807aef60 */

undefined8 physx_pvd_alloc_name_disabled_10(undefined8 param_1,uint param_2)

{
  char cVar1;
  PxAllocatorCallback *pPVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((ulonglong)param_2 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    plVar3 = (longlong *)PxGetFoundation();
    cVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
    if (cVar1 == '\0') {
      pcVar4 = "<allocation names disabled>";
    }
    else {
      pcVar4 = (char *)__std_type_info_name(0x180d06ef0,&DAT_180d8dc60);
    }
    uVar5 = (**(code **)(*(longlong *)pPVar2 + 8))
                      (pPVar2,(ulonglong)param_2 << 3,pcVar4,
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                       ,0x229);
    return uVar5;
  }
  return 0;
}




/* physx_pvd_alloc_name_disabled_11 @ 0x1807af000 */

undefined8 physx_pvd_alloc_name_disabled_11(undefined8 param_1,uint param_2)

{
  char cVar1;
  PxAllocatorCallback *pPVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((ulonglong)param_2 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    plVar3 = (longlong *)PxGetFoundation();
    cVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
    if (cVar1 == '\0') {
      pcVar4 = "<allocation names disabled>";
    }
    else {
      pcVar4 = (char *)__std_type_info_name(0x180d06fd0,&DAT_180d8dc60);
    }
    uVar5 = (**(code **)(*(longlong *)pPVar2 + 8))
                      (pPVar2,(ulonglong)param_2 << 3,pcVar4,
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                       ,0x229);
    return uVar5;
  }
  return 0;
}




/* physx_pvd_alloc_name_disabled_12 @ 0x1807af0a0 */

undefined8 physx_pvd_alloc_name_disabled_12(undefined8 param_1,uint param_2)

{
  char cVar1;
  PxAllocatorCallback *pPVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((ulonglong)param_2 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    plVar3 = (longlong *)PxGetFoundation();
    cVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
    if (cVar1 == '\0') {
      pcVar4 = "<allocation names disabled>";
    }
    else {
      pcVar4 = (char *)__std_type_info_name(0x180d06ea8,&DAT_180d8dc60);
    }
    uVar5 = (**(code **)(*(longlong *)pPVar2 + 8))
                      (pPVar2,(ulonglong)param_2 << 3,pcVar4,
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                       ,0x229);
    return uVar5;
  }
  return 0;
}




/* physx_pvd_alloc_name_disabled_13 @ 0x1807af140 */

undefined8 physx_pvd_alloc_name_disabled_13(undefined8 param_1,uint param_2)

{
  char cVar1;
  PxAllocatorCallback *pPVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((ulonglong)param_2 * 0x78 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    plVar3 = (longlong *)PxGetFoundation();
    cVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
    if (cVar1 == '\0') {
      pcVar4 = "<allocation names disabled>";
    }
    else {
      pcVar4 = (char *)__std_type_info_name(0x180d06f60,&DAT_180d8dc60);
    }
    uVar5 = (**(code **)(*(longlong *)pPVar2 + 8))
                      (pPVar2,(ulonglong)param_2 * 0x78,pcVar4,
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                       ,0x229);
    return uVar5;
  }
  return 0;
}




/* physx_pvd_alloc_name_disabled_14 @ 0x1807af1e0 */

undefined8 physx_pvd_alloc_name_disabled_14(undefined8 param_1,uint param_2)

{
  char cVar1;
  PxAllocatorCallback *pPVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((ulonglong)param_2 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    plVar3 = (longlong *)PxGetFoundation();
    cVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
    if (cVar1 == '\0') {
      pcVar4 = "<allocation names disabled>";
    }
    else {
      pcVar4 = (char *)__std_type_info_name(0x180d06fa0,&DAT_180d8dc60);
    }
    uVar5 = (**(code **)(*(longlong *)pPVar2 + 8))
                      (pPVar2,(ulonglong)param_2 << 3,pcVar4,
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                       ,0x229);
    return uVar5;
  }
  return 0;
}




/* FUN_1807af280 @ 0x1807af280 */

undefined8 *
FUN_1807af280(longlong *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined8 local_res8;
  undefined1 local_118 [16];
  undefined1 local_108 [24];
  int local_f0;
  int local_e8;
  undefined4 uStack_e4;
  char local_98;
  undefined1 local_88 [24];
  int local_70;
  int local_68;
  undefined4 uStack_64;
  char local_18;
  
  (**(code **)(*param_1 + 0x20))(param_1,local_108,param_4);
  if ((local_98 != '\0') &&
     ((**(code **)(*param_1 + 0x20))(param_1,local_88,param_3), local_18 != '\0')) {
    cVar1 = '\0';
    local_res8 = 0;
    cVar2 = '\0';
    if ((local_70 == local_f0) ||
       (((-1 < local_68 && (-1 < local_e8)) &&
        ((cVar1 = FUN_1807b15c0(local_118,&local_res8,uStack_64,uStack_e4), cVar2 = cVar1,
         local_68 == local_e8 || (cVar2 = '\x01', cVar1 != '\0')))))) {
      param_2[2] = local_res8;
      *(undefined4 *)param_2 = param_3;
      *(undefined4 *)((longlong)param_2 + 4) = param_4;
      *(char *)(param_2 + 1) = cVar1;
      *(char *)((longlong)param_2 + 9) = cVar2;
      return param_2;
    }
  }
  *param_2 = 0xffffffffffffffff;
  *(undefined2 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  return param_2;
}




/* FUN_1807af390 @ 0x1807af390 */

void FUN_1807af390(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 < param_2) {
    lVar1 = (param_1 - param_3) + -0x18;
    puVar4 = (undefined4 *)(param_3 + 0x18);
    puVar5 = (undefined4 *)(param_1 + 0x18);
    do {
      *(undefined ***)((longlong)puVar4 + lVar1) = &PTR_FUN_180a2fac8;
      uVar3 = *(undefined8 *)(puVar4 + -2);
      puVar2 = puVar4 + 0x1e;
      *(undefined8 *)(puVar5 + -4) = *(undefined8 *)(puVar4 + -4);
      *(undefined8 *)(puVar5 + -2) = uVar3;
      *puVar5 = *puVar4;
      *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar4 + 2);
      *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar4 + 4);
      puVar5[6] = puVar4[6];
      uVar3 = *(undefined8 *)(puVar4 + 10);
      *(undefined8 *)(puVar5 + 8) = *(undefined8 *)(puVar4 + 8);
      *(undefined8 *)(puVar5 + 10) = uVar3;
      puVar5[0xc] = puVar4[0xc];
      puVar5[0xd] = puVar4[0xd];
      puVar5[0xe] = puVar4[0xe];
      puVar5[0xf] = puVar4[0xf];
      uVar3 = *(undefined8 *)(puVar4 + 0x12);
      *(undefined8 *)(puVar5 + 0x10) = *(undefined8 *)(puVar4 + 0x10);
      *(undefined8 *)(puVar5 + 0x12) = uVar3;
      puVar5[0x14] = puVar4[0x14];
      puVar5[0x15] = puVar4[0x15];
      puVar5[0x16] = puVar4[0x16];
      puVar5[0x17] = puVar4[0x17];
      puVar4 = puVar2;
      puVar5 = puVar5 + 0x1e;
    } while ((ulonglong)((longlong)puVar2 + lVar1) < param_2);
  }
  return;
}




/* FUN_1807af440 @ 0x1807af440 */

longlong FUN_1807af440(longlong param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    iVar1 = *param_2;
    uVar2 = ~(iVar1 << 0xf) + iVar1;
    uVar2 = (uVar2 >> 10 ^ uVar2) * 9;
    uVar2 = uVar2 ^ uVar2 >> 6;
    uVar2 = uVar2 + ~(uVar2 << 0xb);
    uVar4 = (ulonglong)((uVar2 >> 0x10 ^ uVar2) & *(int *)(param_1 + 0x24) - 1U);
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar4 * 4);
    bVar5 = uVar2 == 0xffffffff;
    if (!bVar5) {
      do {
        if (*(int *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar2 * 0x10) == iVar1) break;
        uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar2 * 4);
      } while (uVar2 != 0xffffffff);
      bVar5 = uVar2 == 0xffffffff;
    }
    *param_3 = !bVar5;
    if (!bVar5) {
      return (ulonglong)uVar2 * 0x10 + *(longlong *)(param_1 + 8);
    }
  }
  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) goto LAB_1807af549;
  uVar2 = *(uint *)(param_1 + 0x24);
  if (uVar2 == 0) {
    uVar3 = 0x10;
LAB_1807af507:
    FUN_1807b4930(param_1,uVar3);
    uVar2 = *(uint *)(param_1 + 0x24);
  }
  else {
    uVar3 = uVar2 * 2;
    if (uVar2 < uVar3) goto LAB_1807af507;
  }
  uVar3 = *param_2 + ~(*param_2 << 0xf);
  uVar3 = (uVar3 >> 10 ^ uVar3) * 9;
  uVar3 = uVar3 ^ uVar3 >> 6;
  uVar3 = uVar3 + ~(uVar3 << 0xb);
  uVar4 = (ulonglong)((uVar3 >> 0x10 ^ uVar3) & uVar2 - 1);
LAB_1807af549:
  uVar2 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = uVar2 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar2 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar4 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar4 * 4) = uVar2;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return (ulonglong)uVar2 * 0x10 + *(longlong *)(param_1 + 8);
}




/* FUN_1807af590 @ 0x1807af590 */

longlong FUN_1807af590(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  longlong lVar12;
  bool bVar13;
  
  uVar9 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    uVar4 = FUN_1807b2d80();
    uVar9 = (ulonglong)uVar4;
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4);
    bVar13 = uVar4 == 0xffffffff;
    if (!bVar13) {
      lVar3 = *(longlong *)(param_1 + 8);
      puVar8 = &DAT_180a6d643;
      if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
        puVar8 = (undefined1 *)*param_2;
      }
      do {
        lVar12 = (ulonglong)uVar4 * 0x20;
        pcVar6 = "";
        if (*(char **)(lVar12 + lVar3) != (char *)0x0) {
          pcVar6 = *(char **)(lVar12 + lVar3);
        }
        lVar10 = (longlong)puVar8 - (longlong)pcVar6;
        do {
          cVar1 = *pcVar6;
          cVar2 = pcVar6[lVar10];
          if (cVar1 != cVar2) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          pcVar6 = *(char **)(lVar12 + 8 + lVar3);
          puVar11 = &DAT_180a6d643;
          if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)param_2[1];
          }
          pcVar5 = "";
          if (pcVar6 != (char *)0x0) {
            pcVar5 = pcVar6;
          }
          lVar10 = (longlong)puVar11 - (longlong)pcVar5;
          do {
            cVar1 = *pcVar5;
            cVar2 = pcVar5[lVar10];
            if (cVar1 != cVar2) break;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          if (cVar1 == cVar2) {
            pcVar6 = *(char **)(lVar12 + 0x10 + lVar3);
            puVar11 = &DAT_180a6d643;
            if ((undefined1 *)param_2[2] != (undefined1 *)0x0) {
              puVar11 = (undefined1 *)param_2[2];
            }
            pcVar5 = "";
            if (pcVar6 != (char *)0x0) {
              pcVar5 = pcVar6;
            }
            lVar12 = (longlong)puVar11 - (longlong)pcVar5;
            do {
              cVar1 = *pcVar5;
              cVar2 = pcVar5[lVar12];
              if (cVar1 != cVar2) break;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            if (cVar1 == cVar2) break;
          }
        }
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar4 * 4);
      } while (uVar4 != 0xffffffff);
      bVar13 = uVar4 == 0xffffffff;
    }
    *param_3 = !bVar13;
    if (!bVar13) {
      return (ulonglong)uVar4 * 0x20 + *(longlong *)(param_1 + 8);
    }
  }
  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) goto LAB_1807af724;
  uVar4 = *(uint *)(param_1 + 0x24);
  if (uVar4 == 0) {
    uVar7 = 0x10;
LAB_1807af70b:
    FUN_1807b4af0(param_1,uVar7);
    uVar4 = *(uint *)(param_1 + 0x24);
  }
  else {
    uVar7 = uVar4 * 2;
    if (uVar4 < uVar7) goto LAB_1807af70b;
  }
  uVar4 = FUN_1807b2d80(param_1,param_2,uVar4);
  uVar9 = (ulonglong)uVar4;
LAB_1807af724:
  uVar4 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = uVar4 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar4 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4) = uVar4;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return (ulonglong)uVar4 * 0x20 + *(longlong *)(param_1 + 8);
}




/* FUN_1807af770 @ 0x1807af770 */

longlong FUN_1807af770(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  bool bVar12;
  
  uVar9 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    uVar5 = FUN_1807b2e10();
    uVar9 = (ulonglong)uVar5;
    uVar5 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4);
    bVar12 = uVar5 == 0xffffffff;
    if (!bVar12) {
      puVar8 = &DAT_180a6d643;
      if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
        puVar8 = (undefined1 *)*param_2;
      }
      do {
        uVar6 = (ulonglong)uVar5;
        pcVar4 = *(char **)(*(longlong *)(param_1 + 8) + uVar6 * 0x18);
        pcVar7 = "";
        if (pcVar4 != (char *)0x0) {
          pcVar7 = pcVar4;
        }
        lVar10 = (longlong)puVar8 - (longlong)pcVar7;
        do {
          cVar2 = *pcVar7;
          cVar3 = pcVar7[lVar10];
          if (cVar2 != cVar3) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          pcVar4 = *(char **)(*(longlong *)(param_1 + 8) + uVar6 * 0x18 + 8);
          puVar11 = &DAT_180a6d643;
          if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)param_2[1];
          }
          pcVar7 = "";
          if (pcVar4 != (char *)0x0) {
            pcVar7 = pcVar4;
          }
          lVar10 = (longlong)puVar11 - (longlong)pcVar7;
          do {
            cVar2 = *pcVar7;
            cVar3 = pcVar7[lVar10];
            if (cVar2 != cVar3) break;
            pcVar7 = pcVar7 + 1;
          } while (cVar3 != '\0');
          if (cVar2 == cVar3) break;
        }
        uVar5 = *(uint *)(*(longlong *)(param_1 + 0x10) + uVar6 * 4);
      } while (uVar5 != 0xffffffff);
      bVar12 = uVar5 == 0xffffffff;
    }
    *param_3 = !bVar12;
    if (!bVar12) {
      uVar6 = (ulonglong)uVar5;
      goto LAB_1807af8e2;
    }
  }
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x20)) {
    uVar5 = *(uint *)(param_1 + 0x24);
    if (uVar5 == 0) {
      uVar1 = 0x10;
LAB_1807af897:
      FUN_1807b4d20(param_1,uVar1);
    }
    else {
      uVar1 = uVar5 * 2;
      if (uVar5 < uVar1) goto LAB_1807af897;
    }
    uVar5 = FUN_1807b2e10(param_1,param_2);
    uVar9 = (ulonglong)uVar5;
  }
  uVar5 = *(uint *)(param_1 + 0x2c);
  uVar6 = (ulonglong)uVar5;
  *(uint *)(param_1 + 0x2c) = uVar5 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar6 * 4) =
       *(undefined4 *)(uVar9 * 4 + *(longlong *)(param_1 + 0x18));
  *(uint *)(uVar9 * 4 + *(longlong *)(param_1 + 0x18)) = uVar5;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_1807af8e2:
  return *(longlong *)(param_1 + 8) + uVar6 * 0x18;
}




/* FUN_1807af900 @ 0x1807af900 */

longlong FUN_1807af900(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  uVar12 = 0;
  uVar9 = 0x1505;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    uVar11 = 0x1505;
    pbVar6 = (byte *)*param_2;
    bVar3 = *pbVar6;
    pbVar2 = pbVar6;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar11 = uVar11 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x24) - 1U & uVar11);
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4);
    uVar8 = (ulonglong)uVar11;
    bVar13 = uVar11 == 0xffffffff;
    if (!bVar13) {
      do {
        pcVar7 = *(char **)(*(longlong *)(param_1 + 8) + uVar8 * 0x10);
        lVar10 = (longlong)pbVar6 - (longlong)pcVar7;
        do {
          cVar4 = *pcVar7;
          cVar5 = pcVar7[lVar10];
          if (cVar4 != cVar5) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar5 != '\0');
      } while ((cVar4 != cVar5) &&
              (uVar11 = *(uint *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4),
              uVar8 = (ulonglong)uVar11, uVar11 != 0xffffffff));
      bVar13 = (int)uVar8 == -1;
    }
    *param_3 = !bVar13;
    if (!bVar13) goto LAB_1807afa59;
  }
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x20)) {
    uVar11 = *(uint *)(param_1 + 0x24);
    if (uVar11 == 0) {
      uVar1 = 0x10;
LAB_1807af9f4:
      FUN_1807b4f10(param_1,uVar1);
    }
    else {
      uVar1 = uVar11 * 2;
      if (uVar11 < uVar1) goto LAB_1807af9f4;
    }
    pbVar2 = (byte *)*param_2;
    bVar3 = *pbVar2;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar9 = uVar9 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x24) - 1U & uVar9);
  }
  uVar9 = *(uint *)(param_1 + 0x2c);
  uVar8 = (ulonglong)uVar9;
  *(uint *)(param_1 + 0x2c) = uVar9 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar12 * 4) = uVar9;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_1807afa59:
  return uVar8 * 0x10 + *(longlong *)(param_1 + 8);
}




/* pvd_metadata_create @ 0x1807afa70 */

undefined8 pvd_metadata_create(void)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                    (PTR_PTR_180cea050,0xf0,"PvdObjectModelMetaDataImpl",
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                     ,0x5d0);
  if (lVar1 != 0) {
    uVar2 = pvd_string_table_create(lVar1);
    FUN_1807b2e90(uVar2);
    return uVar2;
  }
  FUN_1807b2e90(0);
  return 0;
}




/* pvd_property_desc_create @ 0x1807afad0 */

undefined8 *
pvd_property_desc_create(longlong param_1,undefined8 *param_2,uint param_3,undefined1 *param_4,
             undefined8 param_5,uint param_6,int param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  longlong *plVar8;
  uint uVar9;
  bool bVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  int iVar14;
  char *pcVar15;
  longlong lVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  undefined4 local_res18 [2];
  undefined1 *local_res20;
  undefined8 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (((int)param_3 < 0) || (uVar20 = *(uint *)(param_1 + 0x80), uVar20 <= param_3)) {
LAB_1807afb22:
    *param_2 = &PTR_FUN_180a2fac8;
    param_2[1] = &DAT_180a6d643;
    param_2[2] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[4] = &DAT_180a6d643;
    param_2[5] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    param_2[8] = &DAT_180a6d643;
    param_2[7] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
    return param_2;
  }
  lVar16 = *(longlong *)(param_1 + 0x78);
  lVar6 = *(longlong *)(lVar16 + (ulonglong)param_3 * 8);
  if ((lVar6 == 0) || (puVar17 = (undefined8 *)0x0, *(char *)(lVar6 + 0x68) != '\0'))
  goto LAB_1807afb22;
  if (*(uint *)(lVar6 + 0x78) != 0) {
    puVar11 = puVar17;
    puVar18 = &DAT_180a6d643;
    if (param_4 != (undefined1 *)0x0) {
      puVar18 = param_4;
    }
    do {
      lVar16 = *(longlong *)(*(longlong *)(lVar6 + 0x70) + (longlong)puVar11 * 8);
      pcVar7 = *(char **)(lVar16 + 0x20);
      pcVar15 = "";
      if (pcVar7 != (char *)0x0) {
        pcVar15 = pcVar7;
      }
      lVar19 = (longlong)puVar18 - (longlong)pcVar15;
      do {
        cVar1 = *pcVar15;
        cVar2 = pcVar15[lVar19];
        if (cVar1 != cVar2) break;
        pcVar15 = pcVar15 + 1;
      } while (cVar2 != '\0');
      if (cVar1 == cVar2) {
        if (lVar16 != 0) goto LAB_1807b004e;
        break;
      }
      uVar20 = (int)puVar11 + 1;
      puVar11 = (undefined8 *)(ulonglong)uVar20;
    } while (uVar20 < *(uint *)(lVar6 + 0x78));
    lVar16 = *(longlong *)(param_1 + 0x78);
    uVar20 = *(uint *)(param_1 + 0x80);
  }
  if ((((param_6 == 0x4d) || ((int)param_6 < 0)) || (uVar20 <= param_6)) ||
     (lVar19 = *(longlong *)(lVar16 + (ulonglong)param_6 * 8), lVar19 == 0)) {
LAB_1807b004e:
    *param_2 = &PTR_FUN_180a2fac8;
    param_2[1] = &DAT_180a6d643;
    param_2[2] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[4] = &DAT_180a6d643;
    param_2[5] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    param_2[7] = &DAT_180a6d643;
    param_2[8] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
    return param_2;
  }
  local_58._0_4_ = *(undefined4 *)(lVar19 + 8);
  local_58._4_4_ = *(undefined4 *)(lVar19 + 0xc);
  uStack_50._0_4_ = *(undefined4 *)(lVar19 + 0x10);
  uStack_50._4_4_ = *(undefined4 *)(lVar19 + 0x14);
  iVar3 = *(int *)(lVar19 + 0x24);
  uVar4 = *(uint *)(lVar19 + 0x20);
  if (*(char *)(lVar19 + 0x69) == '\0') {
    local_res18[0]._0_1_ = *(char *)(lVar6 + 0x69) != '\0';
    if (param_7 == 2) {
      if ((uVar20 < 2) || (lVar19 = *(longlong *)(lVar16 + 8), lVar19 == 0)) goto LAB_1807afe2a;
      local_res18[0]._0_1_ = true;
    }
    uVar20 = *(uint *)(lVar19 + 0x30);
    uVar9 = *(uint *)(lVar6 + 0x30);
    if (*(uint *)(lVar6 + 0x30) < uVar20) {
      uVar9 = uVar20;
    }
    *(uint *)(lVar6 + 0x30) = uVar9;
    uVar21 = *(int *)(lVar6 + 0x2c) + -1 + uVar20 & -uVar20;
    iVar14 = *(int *)(lVar19 + 0x28) + uVar21;
    local_80 = (undefined8 *)CONCAT44(local_80._4_4_,uVar21);
    *(int *)(lVar6 + 0x2c) = iVar14;
    *(uint *)(lVar6 + 0x28) = iVar14 + -1 + uVar9 & -uVar9;
    uVar20 = *(uint *)(lVar19 + 0x50);
    uVar9 = *(uint *)(lVar6 + 0x50);
    if (*(uint *)(lVar6 + 0x50) < uVar20) {
      uVar9 = uVar20;
    }
    *(uint *)(lVar6 + 0x50) = uVar9;
    uVar20 = *(int *)(lVar6 + 0x4c) + -1 + uVar20 & -uVar20;
    iVar14 = *(int *)(lVar19 + 0x48) + uVar20;
    *(int *)(lVar6 + 0x4c) = iVar14;
    *(uint *)(lVar6 + 0x48) = iVar14 + -1 + uVar9 & -uVar9;
    local_res20 = param_4;
    FUN_1807b53c0(param_1,lVar6 + 0x28,lVar6 + 0x80,lVar19 + 0x80,uVar21);
    FUN_1807b53c0(param_1,lVar6 + 0x48,lVar6 + 0x90,lVar19 + 0x90,uVar20);
    *(undefined1 *)(lVar19 + 0x68) = 1;
    local_78 = *(undefined4 *)(lVar6 + 8);
    uStack_74 = *(undefined4 *)(lVar6 + 0xc);
    uStack_70 = *(undefined4 *)(lVar6 + 0x10);
    uStack_6c = *(undefined4 *)(lVar6 + 0x14);
    uVar5 = *(undefined4 *)(lVar6 + 0x18);
    *(char *)(lVar6 + 0x69) = (char)local_res18[0];
    local_res18[0] = *(undefined4 *)(param_1 + 0x90);
    puVar11 = (undefined8 *)
              (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                        (PTR_PTR_180cea050,0x68,"PropDescImpl",
                         "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                         ,0x36a);
    if (puVar11 != (undefined8 *)0x0) {
      plVar8 = *(longlong **)(param_1 + 0x98);
      *(undefined4 *)(puVar11 + 3) = uVar5;
      *(uint *)(puVar11 + 6) = param_6;
      puVar11[1] = CONCAT44(uStack_74,local_78);
      puVar11[2] = CONCAT44(uStack_6c,uStack_70);
      puVar11[4] = local_res20;
      puVar11[5] = param_5;
      *(int *)(puVar11 + 9) = param_7;
      *(undefined4 *)((longlong)puVar11 + 0x4c) = local_res18[0];
      *(undefined4 *)(puVar11 + 10) = local_80._0_4_;
      *(uint *)((longlong)puVar11 + 0x54) = uVar20;
      *puVar11 = &PTR_FUN_180a30090;
      *(undefined4 *)(puVar11 + 7) = (undefined4)local_58;
      *(undefined4 *)((longlong)puVar11 + 0x3c) = local_58._4_4_;
      *(undefined4 *)(puVar11 + 8) = (undefined4)uStack_50;
      *(undefined4 *)((longlong)puVar11 + 0x44) = uStack_50._4_4_;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      uVar12 = (**(code **)(*plVar8 + 0x18))(plVar8,puVar11[4],local_res18);
      puVar11[4] = uVar12;
      puVar17 = puVar11;
    }
    plVar8 = (longlong *)(param_1 + 0x88);
    local_80 = puVar17;
    if (*(uint *)(param_1 + 0x90) < (*(uint *)(param_1 + 0x94) & 0x7fffffff)) {
      *(undefined8 **)(*plVar8 + (ulonglong)*(uint *)(param_1 + 0x90) * 8) = puVar17;
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      iVar14 = *(int *)(param_1 + 0x90);
    }
    else {
      FUN_1807b26f0(plVar8,&local_80);
      iVar14 = *(int *)(param_1 + 0x90);
    }
    local_58 = *(undefined8 *)(lVar6 + 8);
    uStack_50 = *(undefined8 *)(lVar6 + 0x10);
    lVar16 = *(longlong *)(*plVar8 + (ulonglong)(iVar14 - 1) * 8);
    local_68 = *(undefined8 *)(lVar16 + 0x20);
    local_48 = local_68;
    puVar13 = (undefined4 *)FUN_1807af590(param_1 + 0x40,&local_58,local_res18);
    if ((char)local_res18[0] == '\0') {
      *puVar13 = (undefined4)local_58;
      puVar13[1] = local_58._4_4_;
      puVar13[2] = (undefined4)uStack_50;
      puVar13[3] = uStack_50._4_4_;
      *(longlong *)(puVar13 + 6) = lVar16;
      *(undefined8 *)(puVar13 + 4) = local_48;
    }
    local_80 = *(undefined8 **)(*plVar8 + (ulonglong)(*(int *)(param_1 + 0x90) - 1) * 8);
    if (*(uint *)(lVar6 + 0x78) < (*(uint *)(lVar6 + 0x7c) & 0x7fffffff)) {
      *(undefined8 **)(*(longlong *)(lVar6 + 0x70) + (ulonglong)*(uint *)(lVar6 + 0x78) * 8) =
           local_80;
      *(int *)(lVar6 + 0x78) = *(int *)(lVar6 + 0x78) + 1;
    }
    else {
      FUN_1807b26f0();
    }
    if (*(int *)(lVar6 + 0x78) == 1) {
      *(int *)(lVar6 + 0x24) = iVar3;
      *(uint *)(lVar6 + 0x20) = uVar4;
    }
    else {
      if (((int)uVar4 < 1) || (*(uint *)(lVar6 + 0x2c) % uVar4 != 0)) {
        bVar10 = false;
      }
      else {
        bVar10 = true;
      }
      if ((-1 < *(int *)(lVar6 + 0x24)) &&
         ((((iVar3 < 0 || (*(int *)(lVar6 + 0x24) != iVar3)) || (param_6 - 0x4e < 2)) || (!bVar10)))
         ) {
        *(undefined4 *)(lVar6 + 0x24) = 0xffffffff;
      }
      if ((-1 < (int)*(uint *)(lVar6 + 0x20)) &&
         ((((int)uVar4 < 0 || (*(uint *)(lVar6 + 0x20) != uVar4)) ||
          ((param_6 - 0x4e < 2 || (!bVar10)))))) {
        *(undefined4 *)(lVar6 + 0x20) = 0xffffffff;
      }
    }
    lVar16 = *(longlong *)(*plVar8 + (ulonglong)(*(int *)(param_1 + 0x90) - 1) * 8);
    *param_2 = &PTR_FUN_180a2fac8;
    uVar12 = *(undefined8 *)(lVar16 + 0x10);
    param_2[1] = *(undefined8 *)(lVar16 + 8);
    param_2[2] = uVar12;
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar16 + 0x18);
    param_2[4] = *(undefined8 *)(lVar16 + 0x20);
    param_2[5] = *(undefined8 *)(lVar16 + 0x28);
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar16 + 0x30);
    uVar12 = *(undefined8 *)(lVar16 + 0x40);
    param_2[7] = *(undefined8 *)(lVar16 + 0x38);
    param_2[8] = uVar12;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)(lVar16 + 0x48);
    *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(lVar16 + 0x4c);
    *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar16 + 0x50);
    *(undefined4 *)((longlong)param_2 + 0x54) = *(undefined4 *)(lVar16 + 0x54);
    *(undefined1 *)(param_2 + 0xb) = 1;
  }
  else {
LAB_1807afe2a:
    *param_2 = &PTR_FUN_180a2fac8;
    param_2[1] = &DAT_180a6d643;
    param_2[2] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[4] = &DAT_180a6d643;
    param_2[5] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    param_2[7] = &DAT_180a6d643;
    param_2[8] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
  }
  return param_2;
}




/* pvd_property_message_desc_create @ 0x1807b00b0 */

undefined8 *
pvd_property_message_desc_create(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
             longlong *param_5,uint param_6)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  longlong *plVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 *puVar15;
  uint uVar16;
  char *pcVar17;
  ulonglong uVar18;
  longlong lVar19;
  char local_208;
  undefined1 local_207;
  undefined1 local_206;
  undefined1 local_205;
  undefined4 local_204;
  undefined4 local_200;
  uint local_1fc;
  undefined4 local_1f8;
  uint local_1f4;
  undefined8 *local_1f0;
  longlong local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 *local_1b8;
  undefined8 uStack_1b0;
  undefined **local_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int local_140;
  int local_13c;
  uint local_138;
  uint local_134;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  int iStack_110;
  uint uStack_10c;
  undefined1 local_108 [8];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  char local_b0;
  undefined1 local_a8 [112];
  char local_38;
  
  lVar10 = FUN_1807b1220(param_1,param_4);
  if ((lVar10 == 0) && (local_1e8 = FUN_1807b0cc0(param_1,param_3), local_1e8 != 0)) {
    lVar10 = param_1[0x1c];
    puVar11 = (undefined8 *)
              (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                        (PTR_PTR_180cea050,0x90,"PropertyMessageDescriptionImpl",
                         "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                         ,0x45c);
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = (undefined8 *)0x0;
      local_1f0 = (undefined8 *)0x0;
    }
    else {
      plVar6 = (longlong *)param_1[0x13];
      local_1f0 = puVar11;
      uVar12 = (**(code **)(*plVar6 + 0x18))(plVar6,param_4[1],&local_208);
      local_1d8 = (**(code **)(*plVar6 + 0x18))(plVar6,*param_4,&local_207);
      plVar6 = (longlong *)param_1[0x13];
      uStack_1d0 = uVar12;
      uVar12 = (**(code **)(*plVar6 + 0x18))(plVar6,param_3[1],&local_206);
      uVar13 = (**(code **)(*plVar6 + 0x18))(plVar6,*param_3,&local_205);
      *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(local_1e8 + 0x18);
      puVar11[1] = uVar13;
      puVar11[2] = uVar12;
      *(int *)(puVar11 + 6) = (int)lVar10;
      *(undefined4 *)(puVar11 + 4) = (undefined4)local_1d8;
      *(undefined4 *)((longlong)puVar11 + 0x24) = local_1d8._4_4_;
      *(undefined4 *)(puVar11 + 5) = (undefined4)uStack_1d0;
      *(undefined4 *)((longlong)puVar11 + 0x2c) = uStack_1d0._4_4_;
      puVar11[7] = 0;
      puVar11[8] = 0;
      *(uint *)(puVar11 + 9) = param_6;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      *puVar11 = &PTR_FUN_180a300d8;
      puVar11[0xc] = 0;
      puVar11[0xd] = 0;
      puVar11[0xe] = 0;
      puVar11[0xf] = 0;
      puVar11[0x10] = 0;
      puVar11[0x11] = 0;
      uStack_1b0 = uVar12;
    }
    uVar18 = 0;
    local_1fc = 0;
    local_1f4 = 0;
    lVar10 = *param_5;
    local_1b8 = puVar11;
    if ((int)(param_5[1] - lVar10 >> 5) != 0) {
LAB_1807b02c0:
      puVar15 = (undefined8 *)(uVar18 * 0x20 + lVar10);
      local_128 = *(undefined4 *)puVar15;
      uStack_124 = *(undefined4 *)((longlong)puVar15 + 4);
      uStack_120 = *(undefined4 *)(puVar15 + 1);
      uStack_11c = *(undefined4 *)((longlong)puVar15 + 0xc);
      pbVar8 = (byte *)puVar15[1];
      puVar2 = (undefined8 *)(uVar18 * 0x20 + 0x10 + lVar10);
      local_118 = *(undefined4 *)puVar2;
      uStack_114 = *(undefined4 *)((longlong)puVar2 + 4);
      pbVar9 = (byte *)*puVar2;
      iVar7 = *(int *)(puVar2 + 1);
      uStack_10c = *(uint *)((longlong)puVar2 + 0xc);
      iStack_110 = iVar7;
      if (*(int *)((longlong)param_1 + 0x3c) != 0) {
        uVar16 = 0x1505;
        bVar3 = *pbVar8;
        pbVar1 = pbVar8;
        while (bVar3 != 0) {
          pbVar1 = pbVar1 + 1;
          uVar16 = uVar16 * 0x21 ^ (uint)bVar3;
          bVar3 = *pbVar1;
        }
        uVar18 = 0x1505;
        bVar3 = *pbVar9;
        pbVar1 = pbVar9;
        while (bVar3 != 0) {
          pbVar1 = pbVar1 + 1;
          uVar18 = (ulonglong)((int)uVar18 * 0x21 ^ (uint)bVar3);
          bVar3 = *pbVar1;
        }
        uVar16 = *(uint *)(param_1[4] +
                          ((uVar18 ^ uVar16) & (ulonglong)(*(int *)((longlong)param_1 + 0x2c) - 1))
                          * 4);
        if (uVar16 != 0xffffffff) {
          do {
            uVar18 = (ulonglong)uVar16;
            lVar10 = param_1[2] + uVar18 * 0x18;
            pcVar14 = *(char **)(param_1[2] + uVar18 * 0x18);
            pcVar17 = "";
            if (pcVar14 != (char *)0x0) {
              pcVar17 = pcVar14;
            }
            lVar19 = (longlong)pbVar8 - (longlong)pcVar17;
            do {
              cVar4 = *pcVar17;
              cVar5 = pcVar17[lVar19];
              if (cVar4 != cVar5) break;
              pcVar17 = pcVar17 + 1;
            } while (cVar5 != '\0');
            if (cVar4 == cVar5) {
              pcVar14 = "";
              if (*(char **)(lVar10 + 8) != (char *)0x0) {
                pcVar14 = *(char **)(lVar10 + 8);
              }
              lVar19 = (longlong)pbVar9 - (longlong)pcVar14;
              do {
                cVar4 = *pcVar14;
                cVar5 = pcVar14[lVar19];
                if (cVar4 != cVar5) break;
                pcVar14 = pcVar14 + 1;
              } while (cVar5 != '\0');
              if (cVar4 == cVar5) goto LAB_1807b03ea;
            }
            uVar16 = *(uint *)(param_1[3] + uVar18 * 4);
            if (uVar16 == 0xffffffff) break;
          } while( true );
        }
      }
      goto LAB_1807b073c;
    }
LAB_1807b06ea:
    if (puVar11 == (undefined8 *)0x0) {
LAB_1807b075e:
      *param_2 = &PTR_FUN_180a2fad0;
      param_2[1] = &DAT_180a6d643;
      param_2[2] = &DAT_180a6d643;
      *(undefined4 *)(param_2 + 3) = 0xffffffff;
      param_2[4] = &DAT_180a6d643;
      param_2[5] = &DAT_180a6d643;
      *(undefined4 *)(param_2 + 6) = 0xffffffff;
      param_2[7] = 0;
      param_2[8] = 0;
      *(undefined4 *)(param_2 + 9) = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    else {
      puVar11[10] = puVar11[0x10];
      puVar11[0xb] = puVar11[0x10] + (ulonglong)*(uint *)(puVar11 + 0x11) * 4;
      if (*(uint *)(param_1 + 0x1c) < (*(uint *)((longlong)param_1 + 0xe4) & 0x7fffffff)) {
        *(undefined8 **)(param_1[0x1b] + (ulonglong)*(uint *)(param_1 + 0x1c) * 8) = puVar11;
        *(int *)(param_1 + 0x1c) = (int)param_1[0x1c] + 1;
      }
      else {
        FUN_1807b27c0(param_1 + 0x1b,&local_1b8);
      }
      local_1d8 = *param_4;
      uStack_1d0 = param_4[1];
      puVar15 = (undefined8 *)FUN_1807af770(param_1 + 0x14,&local_1d8,&local_208);
      if (local_208 == '\0') {
        *puVar15 = local_1d8;
        puVar15[1] = uStack_1d0;
        puVar15[2] = puVar11;
      }
      *param_2 = &PTR_FUN_180a2fad0;
      uVar12 = puVar11[2];
      param_2[1] = puVar11[1];
      param_2[2] = uVar12;
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(puVar11 + 3);
      uVar12 = puVar11[5];
      param_2[4] = puVar11[4];
      param_2[5] = uVar12;
      *(undefined4 *)(param_2 + 6) = *(undefined4 *)(puVar11 + 6);
      param_2[7] = puVar11[7];
      param_2[8] = puVar11[8];
      *(undefined4 *)(param_2 + 9) = *(undefined4 *)(puVar11 + 9);
      param_2[10] = puVar11[10];
      param_2[0xb] = puVar11[0xb];
      *(undefined1 *)(param_2 + 0xc) = 1;
    }
  }
  else {
    *param_2 = &PTR_FUN_180a2fad0;
    param_2[1] = &DAT_180a6d643;
    param_2[2] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[4] = &DAT_180a6d643;
    param_2[5] = &DAT_180a6d643;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    param_2[7] = 0;
    param_2[8] = 0;
    *(undefined4 *)(param_2 + 9) = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    *(undefined1 *)(param_2 + 0xc) = 0;
  }
  return param_2;
LAB_1807b03ea:
  if ((((uVar16 != 0xffffffff) && (lVar10 != 0)) &&
      (lVar10 = *(longlong *)(lVar10 + 0x10), lVar10 != 0)) &&
     (uVar16 = *(uint *)(lVar10 + 0x28), uVar16 <= uStack_10c)) {
    if (local_1fc < uStack_10c + iVar7) {
      local_1fc = uStack_10c + iVar7;
    }
    if (((local_1fc <= param_6) &&
        ((**(code **)(*param_1 + 0x58))
                   (param_1,local_108,*(undefined4 *)(local_1e8 + 0x18),*puVar15), local_b0 != '\0')
        ) && ((**(code **)(*param_1 + 0x20))(param_1,local_a8,local_d8), local_38 != '\0')) {
      local_150 = *(undefined4 *)(lVar10 + 8);
      uStack_14c = *(undefined4 *)(lVar10 + 0xc);
      uStack_148 = *(undefined4 *)(lVar10 + 0x10);
      uStack_144 = *(undefined4 *)(lVar10 + 0x14);
      local_140 = *(int *)(lVar10 + 0x18);
      local_1f8 = local_bc;
      local_15c = local_bc;
      local_200 = local_b4;
      local_154 = local_b4;
      local_204 = local_b8;
      local_158 = local_b8;
      local_1a8 = &PTR_FUN_180a2fac8;
      local_190 = local_f0;
      local_188 = local_e8;
      local_180 = local_e0;
      local_178 = local_d8;
      local_160 = local_c0;
      local_1a0 = local_100;
      uStack_19c = uStack_fc;
      uStack_198 = uStack_f8;
      uStack_194 = uStack_f4;
      local_170 = local_d0;
      uStack_16c = uStack_cc;
      uStack_168 = uStack_c8;
      uStack_164 = uStack_c4;
      local_13c = iVar7;
      local_138 = uVar16;
      local_134 = uVar16;
      if (*(uint *)(local_1f0 + 0xd) < (*(uint *)((longlong)local_1f0 + 0x6c) & 0x7fffffff)) {
        puVar11 = (undefined8 *)((ulonglong)*(uint *)(local_1f0 + 0xd) * 0x78 + local_1f0[0xc]);
        *puVar11 = &PTR_FUN_180a2fac8;
        *(undefined4 *)((longlong)puVar11 + 0x4c) = local_bc;
        *(undefined4 *)(puVar11 + 10) = local_b8;
        *(undefined4 *)((longlong)puVar11 + 0x54) = local_b4;
        *(undefined4 *)(puVar11 + 1) = local_100;
        *(undefined4 *)((longlong)puVar11 + 0xc) = uStack_fc;
        *(undefined4 *)(puVar11 + 2) = uStack_f8;
        *(undefined4 *)((longlong)puVar11 + 0x14) = uStack_f4;
        *(undefined4 *)(puVar11 + 3) = local_f0;
        puVar11[4] = local_e8;
        puVar11[5] = local_e0;
        *(undefined4 *)(puVar11 + 6) = local_d8;
        *(undefined4 *)(puVar11 + 7) = local_d0;
        *(undefined4 *)((longlong)puVar11 + 0x3c) = uStack_cc;
        *(undefined4 *)(puVar11 + 8) = uStack_c8;
        *(undefined4 *)((longlong)puVar11 + 0x44) = uStack_c4;
        *(undefined4 *)(puVar11 + 9) = local_c0;
        *(undefined4 *)(puVar11 + 0xb) = local_150;
        *(undefined4 *)((longlong)puVar11 + 0x5c) = uStack_14c;
        *(undefined4 *)(puVar11 + 0xc) = uStack_148;
        *(undefined4 *)((longlong)puVar11 + 100) = uStack_144;
        *(int *)(puVar11 + 0xd) = local_140;
        *(int *)((longlong)puVar11 + 0x6c) = iVar7;
        *(uint *)(puVar11 + 0xe) = uVar16;
        *(uint *)((longlong)puVar11 + 0x74) = uVar16;
        *(int *)(local_1f0 + 0xd) = *(int *)(local_1f0 + 0xd) + 1;
      }
      else {
        FUN_1807b2ad0(local_1f0 + 0xc,&local_1a8);
      }
      puVar11 = local_1f0;
      local_204 = local_158;
      local_200 = local_154;
      if (*(uint *)(local_1f0 + 0xf) < (*(uint *)((longlong)local_1f0 + 0x7c) & 0x7fffffff)) {
        puVar15 = (undefined8 *)((ulonglong)*(uint *)(local_1f0 + 0xf) * 0x78 + local_1f0[0xe]);
        *puVar15 = &PTR_FUN_180a2fac8;
        *(undefined4 *)(puVar15 + 10) = local_158;
        *(undefined4 *)((longlong)puVar15 + 0x54) = local_154;
        *(undefined4 *)(puVar15 + 1) = local_1a0;
        *(undefined4 *)((longlong)puVar15 + 0xc) = uStack_19c;
        *(undefined4 *)(puVar15 + 2) = uStack_198;
        *(undefined4 *)((longlong)puVar15 + 0x14) = uStack_194;
        *(undefined4 *)(puVar15 + 3) = local_190;
        puVar15[4] = local_188;
        puVar15[5] = local_180;
        *(undefined4 *)(puVar15 + 6) = local_178;
        *(undefined4 *)(puVar15 + 7) = local_170;
        *(undefined4 *)((longlong)puVar15 + 0x3c) = uStack_16c;
        *(undefined4 *)(puVar15 + 8) = uStack_168;
        *(undefined4 *)((longlong)puVar15 + 0x44) = uStack_164;
        *(undefined4 *)(puVar15 + 9) = local_160;
        *(undefined4 *)((longlong)puVar15 + 0x4c) = local_15c;
        *(int *)((longlong)puVar15 + 0x6c) = local_13c;
        *(uint *)((longlong)puVar15 + 0x74) = local_134;
        *(undefined4 *)(puVar15 + 0xb) = local_150;
        *(undefined4 *)((longlong)puVar15 + 0x5c) = uStack_14c;
        *(undefined4 *)(puVar15 + 0xc) = uStack_148;
        *(undefined4 *)((longlong)puVar15 + 100) = uStack_144;
        *(int *)(puVar15 + 0xd) = local_140;
        *(uint *)(puVar15 + 0xe) = local_138;
        *(int *)(local_1f0 + 0xf) = *(int *)(local_1f0 + 0xf) + 1;
      }
      else {
        physx_pvd_alloc_name_disabled_15(local_1f0 + 0xe,&local_1a8);
      }
      puVar11[7] = puVar11[0xe];
      puVar11[8] = (ulonglong)*(uint *)(puVar11 + 0xf) * 0x78 + puVar11[0xe];
      if (local_140 == 0x4d) {
        if (*(uint *)(puVar11 + 0x11) < (*(uint *)((longlong)puVar11 + 0x8c) & 0x7fffffff)) {
          *(int *)(puVar11[0x10] + (ulonglong)*(uint *)(puVar11 + 0x11) * 4) = iVar7;
          *(int *)(puVar11 + 0x11) = *(int *)(puVar11 + 0x11) + 1;
        }
        else {
          physx_pvd_alloc_name_disabled_3(puVar11 + 0x10,&iStack_110);
        }
      }
      else if (local_140 != 0x50) {
        (**(code **)(*param_1 + 0x90))(param_1,&local_1d8,local_140,local_178);
        if (uStack_1d0._1_1_ != '\0') goto LAB_1807b073c;
      }
      local_1f4 = local_1f4 + 1;
      uVar18 = (ulonglong)local_1f4;
      lVar10 = *param_5;
      if ((uint)(param_5[1] - lVar10 >> 5) <= local_1f4) goto LAB_1807b06ea;
      goto LAB_1807b02c0;
    }
  }
LAB_1807b073c:
  if (puVar11 != (undefined8 *)0x0) {
    (**(code **)*puVar11)(puVar11,0);
    (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,puVar11);
  }
  goto LAB_1807b075e;
}




/* FUN_1807b0870 @ 0x1807b0870 */

ulonglong FUN_1807b0870(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  char local_res20 [8];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_28;
  
  lVar2 = FUN_1807b0cc0();
  if (lVar2 == 0) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    lVar2 = pvd_class_desc_create(param_1,param_2);
  }
  uVar3 = FUN_1807b0cc0(param_1,param_3);
  if (uVar3 == 0) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    uVar3 = pvd_class_desc_create(param_1,param_3);
  }
  if (*(int *)(uVar3 + 0x1c) < 0) {
    *(undefined1 *)(lVar2 + 0x68) = 1;
    *(undefined4 *)(uVar3 + 0x1c) = *(undefined4 *)(lVar2 + 0x18);
    *(undefined4 *)(uVar3 + 0x28) = *(undefined4 *)(lVar2 + 0x28);
    *(undefined4 *)(uVar3 + 0x2c) = *(undefined4 *)(lVar2 + 0x2c);
    *(undefined4 *)(uVar3 + 0x30) = *(undefined4 *)(lVar2 + 0x30);
    *(undefined8 *)(uVar3 + 0x38) = *(undefined8 *)(lVar2 + 0x38);
    *(undefined8 *)(uVar3 + 0x40) = *(undefined8 *)(lVar2 + 0x40);
    *(undefined4 *)(uVar3 + 0x48) = *(undefined4 *)(lVar2 + 0x48);
    *(undefined4 *)(uVar3 + 0x4c) = *(undefined4 *)(lVar2 + 0x4c);
    *(undefined4 *)(uVar3 + 0x50) = *(undefined4 *)(lVar2 + 0x50);
    *(undefined8 *)(uVar3 + 0x58) = *(undefined8 *)(lVar2 + 0x58);
    *(undefined8 *)(uVar3 + 0x60) = *(undefined8 *)(lVar2 + 0x60);
    *(undefined4 *)(uVar3 + 0x24) = *(undefined4 *)(lVar2 + 0x24);
    *(undefined4 *)(uVar3 + 0x20) = *(undefined4 *)(lVar2 + 0x20);
    *(undefined1 *)(uVar3 + 0x69) = *(undefined1 *)(lVar2 + 0x69);
    FUN_1807ae9e0(uVar3 + 0x80,lVar2 + 0x80);
    FUN_1807ae9e0(uVar3 + 0x90,lVar2 + 0x90);
    do {
      uVar5 = 0;
      if (*(int *)(lVar2 + 0x78) != 0) {
        do {
          local_58 = *(undefined8 *)(uVar3 + 8);
          uStack_50 = *(undefined8 *)(uVar3 + 0x10);
          lVar1 = *(longlong *)(*(longlong *)(lVar2 + 0x70) + uVar5 * 8);
          local_48 = *(undefined8 *)(lVar1 + 0x20);
          local_28 = local_48;
          puVar4 = (undefined8 *)FUN_1807af590(param_1 + 0x40,&local_58,local_res20);
          if (local_res20[0] == '\0') {
            *puVar4 = local_58;
            puVar4[1] = uStack_50;
            puVar4[3] = lVar1;
            puVar4[2] = local_48;
          }
          uVar6 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar6;
        } while (uVar6 < *(uint *)(lVar2 + 0x78));
      }
      uVar6 = *(uint *)(lVar2 + 0x1c);
      uVar5 = (ulonglong)uVar6;
      if (((int)uVar6 < 0) || (*(uint *)(param_1 + 0x80) <= uVar6)) break;
      uVar5 = *(ulonglong *)(param_1 + 0x78);
      lVar2 = *(longlong *)(uVar5 + (ulonglong)uVar6 * 8);
    } while (lVar2 != 0);
    uVar3 = CONCAT71((int7)(uVar5 >> 8),1);
  }
  else {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  return uVar3;
}




/* pvd_nontracked_allocator_5 @ 0x1807b0a50 */

void * pvd_nontracked_allocator_5(longlong param_1,byte *param_2,undefined1 *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  PxAllocatorCallback *pPVar5;
  void *_Dst;
  undefined8 *puVar6;
  char *pcVar7;
  ulonglong uVar8;
  byte *pbVar10;
  longlong lVar11;
  uint uVar12;
  char local_res8 [8];
  void *local_res20;
  ulonglong uVar9;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar12 = 0x1505;
    bVar1 = *param_2;
    pbVar10 = param_2;
    while (bVar1 != 0) {
      pbVar10 = pbVar10 + 1;
      uVar12 = uVar12 * 0x21 ^ (uint)bVar1;
      bVar1 = *pbVar10;
    }
    uVar12 = *(uint *)(*(longlong *)(param_1 + 0x20) +
                      (ulonglong)(*(int *)(param_1 + 0x2c) - 1U & uVar12) * 4);
    if (uVar12 != 0xffffffff) {
      do {
        pcVar7 = *(char **)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar12 * 0x10);
        lVar11 = (longlong)param_2 - (longlong)pcVar7;
        do {
          cVar2 = *pcVar7;
          cVar3 = pcVar7[lVar11];
          if (cVar2 != cVar3) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          if ((uVar12 != 0xffffffff) &&
             (lVar11 = (ulonglong)uVar12 * 0x10 + *(longlong *)(param_1 + 0x10), lVar11 != 0)) {
            return *(void **)(lVar11 + 8);
          }
          break;
        }
        uVar12 = *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar12 * 4);
      } while (uVar12 != 0xffffffff);
    }
  }
  *param_3 = 1;
  pbVar10 = &DAT_180a6d643;
  if (param_2 != (byte *)0x0) {
    pbVar10 = param_2;
  }
  uVar8 = 0xffffffffffffffff;
  do {
    uVar9 = uVar8;
    uVar8 = uVar9 + 1;
  } while (pbVar10[uVar8] != 0);
  iVar4 = (int)uVar9 + 2;
  if (iVar4 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    pPVar5 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar5 + 8))
                             (pPVar5,iVar4,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelInternalTypes.h"
                              ,0x70);
  }
  memcpy(_Dst,pbVar10,uVar8 & 0xffffffff);
  *(undefined1 *)((uVar8 & 0xffffffff) + (longlong)_Dst) = 0;
  local_res20 = _Dst;
  puVar6 = (undefined8 *)FUN_1807af900(param_1 + 8,&local_res20,local_res8);
  if (local_res8[0] == '\0') {
    *puVar6 = _Dst;
    puVar6[1] = _Dst;
  }
  return _Dst;
}




/* FUN_1807b0bc0 @ 0x1807b0bc0 */

undefined8 * FUN_1807b0bc0(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1807b0cc0(param_1,param_3);
  *param_2 = &PTR_FUN_180a2f448;
  if (lVar2 != 0) {
    uVar1 = *(undefined8 *)(lVar2 + 0x10);
    param_2[1] = *(undefined8 *)(lVar2 + 8);
    param_2[2] = uVar1;
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar2 + 0x18);
    *(undefined4 *)((longlong)param_2 + 0x1c) = *(undefined4 *)(lVar2 + 0x1c);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(lVar2 + 0x20);
    *(undefined4 *)((longlong)param_2 + 0x24) = *(undefined4 *)(lVar2 + 0x24);
    *(undefined4 *)(param_2 + 5) = *(undefined4 *)(lVar2 + 0x28);
    *(undefined4 *)((longlong)param_2 + 0x2c) = *(undefined4 *)(lVar2 + 0x2c);
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar2 + 0x30);
    param_2[7] = *(undefined8 *)(lVar2 + 0x38);
    param_2[8] = *(undefined8 *)(lVar2 + 0x40);
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)(lVar2 + 0x48);
    *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(lVar2 + 0x4c);
    *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar2 + 0x50);
    param_2[0xb] = *(undefined8 *)(lVar2 + 0x58);
    param_2[0xc] = *(undefined8 *)(lVar2 + 0x60);
    *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(lVar2 + 0x68);
    *(undefined1 *)((longlong)param_2 + 0x69) = *(undefined1 *)(lVar2 + 0x69);
    *(undefined1 *)(param_2 + 0xe) = 1;
    return param_2;
  }
  param_2[1] = &DAT_180a6d643;
  param_2[2] = &DAT_180a6d643;
  param_2[3] = 0xffffffffffffffff;
  param_2[4] = 0xffffffffffffffff;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined2 *)(param_2 + 0xd) = 0;
  *(undefined1 *)(param_2 + 0xe) = 0;
  return param_2;
}




/* FUN_1807b0cc0 @ 0x1807b0cc0 */

undefined8 FUN_1807b0cc0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar4 = FUN_1807b2e10(param_1 + 8);
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar4 * 4);
    if (uVar4 != 0xffffffff) {
      puVar7 = &DAT_180a6d643;
      if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
        puVar7 = (undefined1 *)*param_2;
      }
      do {
        uVar10 = (ulonglong)uVar4;
        lVar1 = *(longlong *)(param_1 + 0x10) + uVar10 * 0x18;
        pcVar5 = *(char **)(*(longlong *)(param_1 + 0x10) + uVar10 * 0x18);
        pcVar6 = "";
        if (pcVar5 != (char *)0x0) {
          pcVar6 = pcVar5;
        }
        lVar8 = (longlong)puVar7 - (longlong)pcVar6;
        do {
          cVar2 = *pcVar6;
          cVar3 = pcVar6[lVar8];
          if (cVar2 != cVar3) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          puVar9 = &DAT_180a6d643;
          if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
            puVar9 = (undefined1 *)param_2[1];
          }
          pcVar5 = "";
          if (*(char **)(lVar1 + 8) != (char *)0x0) {
            pcVar5 = *(char **)(lVar1 + 8);
          }
          lVar8 = (longlong)puVar9 - (longlong)pcVar5;
          do {
            cVar2 = *pcVar5;
            cVar3 = pcVar5[lVar8];
            if (cVar2 != cVar3) break;
            pcVar5 = pcVar5 + 1;
          } while (cVar3 != '\0');
          if (cVar2 == cVar3) {
            if (uVar4 == 0xffffffff) {
              return 0;
            }
            if (lVar1 == 0) {
              return 0;
            }
            return *(undefined8 *)(lVar1 + 0x10);
          }
        }
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar10 * 4);
      } while (uVar4 != 0xffffffff);
    }
  }
  return 0;
}




/* FUN_1807b0de0 @ 0x1807b0de0 */

undefined8 FUN_1807b0de0(longlong param_1,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 *puVar12;
  
  pbVar5 = (byte *)*param_2;
  pbVar6 = (byte *)param_2[1];
  if (*(int *)(param_1 + 0x74) != 0) {
    uVar11 = 0x1505;
    uVar7 = 0x1505;
    uVar9 = 0x1505;
    bVar2 = *pbVar5;
    pbVar1 = pbVar5;
    while (bVar2 != 0) {
      pbVar1 = pbVar1 + 1;
      uVar9 = (ulonglong)((int)uVar9 * 0x21 ^ (uint)bVar2);
      bVar2 = *pbVar1;
    }
    bVar2 = *pbVar6;
    pbVar1 = pbVar6;
    while (bVar2 != 0) {
      pbVar1 = pbVar1 + 1;
      uVar7 = uVar7 * 0x21 ^ (uint)bVar2;
      bVar2 = *pbVar1;
    }
    bVar2 = *param_3;
    pbVar1 = param_3;
    while (bVar2 != 0) {
      pbVar1 = pbVar1 + 1;
      uVar11 = uVar11 * 0x21 ^ (uint)bVar2;
      bVar2 = *pbVar1;
    }
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x58) +
                      ((uVar9 ^ uVar7 ^ (ulonglong)uVar11) &
                      (ulonglong)(*(int *)(param_1 + 100) - 1)) * 4);
    if (uVar11 != 0xffffffff) {
      do {
        puVar12 = (undefined8 *)((ulonglong)uVar11 * 0x20 + *(longlong *)(param_1 + 0x48));
        pcVar8 = "";
        if ((char *)*puVar12 != (char *)0x0) {
          pcVar8 = (char *)*puVar12;
        }
        lVar10 = (longlong)pbVar5 - (longlong)pcVar8;
        do {
          cVar3 = *pcVar8;
          cVar4 = pcVar8[lVar10];
          if (cVar3 != cVar4) break;
          pcVar8 = pcVar8 + 1;
        } while (cVar4 != '\0');
        if (cVar3 == cVar4) {
          pcVar8 = "";
          if ((char *)puVar12[1] != (char *)0x0) {
            pcVar8 = (char *)puVar12[1];
          }
          lVar10 = (longlong)pbVar6 - (longlong)pcVar8;
          do {
            cVar3 = *pcVar8;
            cVar4 = pcVar8[lVar10];
            if (cVar3 != cVar4) break;
            pcVar8 = pcVar8 + 1;
          } while (cVar4 != '\0');
          if (cVar3 == cVar4) {
            pcVar8 = "";
            if ((char *)puVar12[2] != (char *)0x0) {
              pcVar8 = (char *)puVar12[2];
            }
            lVar10 = (longlong)param_3 - (longlong)pcVar8;
            do {
              cVar3 = *pcVar8;
              cVar4 = pcVar8[lVar10];
              if (cVar3 != cVar4) break;
              pcVar8 = pcVar8 + 1;
            } while (cVar4 != '\0');
            if (cVar3 == cVar4) {
              if (uVar11 == 0xffffffff) {
                return 0;
              }
              if (puVar12 == (undefined8 *)0x0) {
                return 0;
              }
              return puVar12[3];
            }
          }
        }
        uVar11 = *(uint *)(*(longlong *)(param_1 + 0x50) + (ulonglong)uVar11 * 4);
      } while (uVar11 != 0xffffffff);
    }
  }
  return 0;
}




/* FUN_1807b0fa0 @ 0x1807b0fa0 */

undefined8 *
FUN_1807b0fa0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1807b0de0(param_1,param_3,param_4);
  *param_2 = &PTR_FUN_180a2fac8;
  if (lVar2 != 0) {
    uVar1 = *(undefined8 *)(lVar2 + 0x10);
    param_2[1] = *(undefined8 *)(lVar2 + 8);
    param_2[2] = uVar1;
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar2 + 0x18);
    param_2[4] = *(undefined8 *)(lVar2 + 0x20);
    param_2[5] = *(undefined8 *)(lVar2 + 0x28);
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar2 + 0x30);
    uVar1 = *(undefined8 *)(lVar2 + 0x40);
    param_2[7] = *(undefined8 *)(lVar2 + 0x38);
    param_2[8] = uVar1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)(lVar2 + 0x48);
    *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(lVar2 + 0x4c);
    *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar2 + 0x50);
    *(undefined4 *)((longlong)param_2 + 0x54) = *(undefined4 *)(lVar2 + 0x54);
    *(undefined1 *)(param_2 + 0xb) = 1;
    return param_2;
  }
  param_2[1] = &DAT_180a6d643;
  param_2[2] = &DAT_180a6d643;
  param_2[4] = &DAT_180a6d643;
  param_2[5] = &DAT_180a6d643;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  param_2[7] = &DAT_180a6d643;
  param_2[8] = &DAT_180a6d643;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
  *(undefined1 *)(param_2 + 0xb) = 0;
  return param_2;
}




/* FUN_1807b1070 @ 0x1807b1070 */

undefined8 * FUN_1807b1070(longlong param_1,undefined8 *param_2,uint param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((((int)param_3 < 0) || (*(uint *)(param_1 + 0x80) <= param_3)) ||
     (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x78) + (ulonglong)param_3 * 8), lVar2 == 0)) {
    *param_2 = &PTR_FUN_180a2fac8;
  }
  else {
    lVar2 = FUN_1807b0de0(param_1,lVar2 + 8,param_4);
    *param_2 = &PTR_FUN_180a2fac8;
    if (lVar2 != 0) {
      uVar1 = *(undefined8 *)(lVar2 + 0x10);
      param_2[1] = *(undefined8 *)(lVar2 + 8);
      param_2[2] = uVar1;
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar2 + 0x18);
      param_2[4] = *(undefined8 *)(lVar2 + 0x20);
      param_2[5] = *(undefined8 *)(lVar2 + 0x28);
      *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar2 + 0x30);
      uVar1 = *(undefined8 *)(lVar2 + 0x40);
      param_2[7] = *(undefined8 *)(lVar2 + 0x38);
      param_2[8] = uVar1;
      *(undefined4 *)(param_2 + 9) = *(undefined4 *)(lVar2 + 0x48);
      *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(lVar2 + 0x4c);
      *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar2 + 0x50);
      *(undefined4 *)((longlong)param_2 + 0x54) = *(undefined4 *)(lVar2 + 0x54);
      *(undefined1 *)(param_2 + 0xb) = 1;
      return param_2;
    }
  }
  param_2[1] = &DAT_180a6d643;
  param_2[2] = &DAT_180a6d643;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  param_2[4] = &DAT_180a6d643;
  param_2[5] = &DAT_180a6d643;
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  param_2[7] = &DAT_180a6d643;
  param_2[8] = &DAT_180a6d643;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
  param_2[10] = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  return param_2;
}




/* FUN_1807b1160 @ 0x1807b1160 */

undefined8 * FUN_1807b1160(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1807b1220(param_1,param_3);
  *param_2 = &PTR_FUN_180a2fad0;
  if (lVar2 != 0) {
    uVar1 = *(undefined8 *)(lVar2 + 0x10);
    param_2[1] = *(undefined8 *)(lVar2 + 8);
    param_2[2] = uVar1;
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar2 + 0x18);
    uVar1 = *(undefined8 *)(lVar2 + 0x28);
    param_2[4] = *(undefined8 *)(lVar2 + 0x20);
    param_2[5] = uVar1;
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar2 + 0x30);
    param_2[7] = *(undefined8 *)(lVar2 + 0x38);
    param_2[8] = *(undefined8 *)(lVar2 + 0x40);
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)(lVar2 + 0x48);
    param_2[10] = *(undefined8 *)(lVar2 + 0x50);
    param_2[0xb] = *(undefined8 *)(lVar2 + 0x58);
    *(undefined1 *)(param_2 + 0xc) = 1;
    return param_2;
  }
  param_2[1] = &DAT_180a6d643;
  param_2[2] = &DAT_180a6d643;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  param_2[4] = &DAT_180a6d643;
  param_2[5] = &DAT_180a6d643;
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  param_2[7] = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined1 *)(param_2 + 0xc) = 0;
  return param_2;
}




/* FUN_1807b1220 @ 0x1807b1220 */

undefined8 FUN_1807b1220(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    uVar4 = FUN_1807b2e10(param_1 + 0xa0);
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0xb8) + (ulonglong)uVar4 * 4);
    if (uVar4 != 0xffffffff) {
      puVar7 = &DAT_180a6d643;
      if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
        puVar7 = (undefined1 *)*param_2;
      }
      do {
        uVar10 = (ulonglong)uVar4;
        lVar1 = *(longlong *)(param_1 + 0xa8) + uVar10 * 0x18;
        pcVar5 = *(char **)(*(longlong *)(param_1 + 0xa8) + uVar10 * 0x18);
        pcVar6 = "";
        if (pcVar5 != (char *)0x0) {
          pcVar6 = pcVar5;
        }
        lVar8 = (longlong)puVar7 - (longlong)pcVar6;
        do {
          cVar2 = *pcVar6;
          cVar3 = pcVar6[lVar8];
          if (cVar2 != cVar3) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          puVar9 = &DAT_180a6d643;
          if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
            puVar9 = (undefined1 *)param_2[1];
          }
          pcVar5 = "";
          if (*(char **)(lVar1 + 8) != (char *)0x0) {
            pcVar5 = *(char **)(lVar1 + 8);
          }
          lVar8 = (longlong)puVar9 - (longlong)pcVar5;
          do {
            cVar2 = *pcVar5;
            cVar3 = pcVar5[lVar8];
            if (cVar2 != cVar3) break;
            pcVar5 = pcVar5 + 1;
          } while (cVar3 != '\0');
          if (cVar2 == cVar3) {
            if (uVar4 == 0xffffffff) {
              return 0;
            }
            if (lVar1 == 0) {
              return 0;
            }
            return *(undefined8 *)(lVar1 + 0x10);
          }
        }
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0xb0) + uVar10 * 4);
      } while (uVar4 != 0xffffffff);
    }
  }
  return 0;
}




/* FUN_1807b1470 @ 0x1807b1470 */

ulonglong FUN_1807b1470(longlong *param_1,longlong param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar3 = (**(code **)(*param_1 + 0x40))();
  if (uVar3 < param_4) {
    param_4 = uVar3;
  }
  uVar7 = uVar3 - param_4;
  if (param_3 < uVar3 - param_4) {
    uVar7 = param_3;
  }
  uVar6 = 0;
  uVar4 = uVar6;
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - 1;
      if (*(longlong *)(param_1[0xf] + uVar4 * 8) == 0) {
        uVar3 = param_4;
      }
      uVar4 = (ulonglong)((int)uVar4 + 1);
      param_4 = uVar3;
    } while (uVar3 != 0);
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar7 != 0) {
    do {
      if (uVar3 <= (uint)uVar4) {
        return uVar6;
      }
      lVar1 = *(longlong *)(param_1[0xf] + uVar4 * 8);
      if (lVar1 != 0) {
        uVar2 = *(undefined8 *)(lVar1 + 0x10);
        lVar5 = uVar6 * 0x70 + param_2;
        uVar6 = (ulonglong)((int)uVar6 + 1);
        *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(lVar1 + 8);
        *(undefined8 *)(lVar5 + 0x10) = uVar2;
        *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(lVar1 + 0x18);
        *(undefined4 *)(lVar5 + 0x1c) = *(undefined4 *)(lVar1 + 0x1c);
        *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(lVar1 + 0x20);
        *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(lVar1 + 0x24);
        *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar1 + 0x28);
        *(undefined4 *)(lVar5 + 0x2c) = *(undefined4 *)(lVar1 + 0x2c);
        *(undefined4 *)(lVar5 + 0x30) = *(undefined4 *)(lVar1 + 0x30);
        *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(lVar1 + 0x38);
        *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)(lVar1 + 0x40);
        *(undefined4 *)(lVar5 + 0x48) = *(undefined4 *)(lVar1 + 0x48);
        *(undefined4 *)(lVar5 + 0x4c) = *(undefined4 *)(lVar1 + 0x4c);
        *(undefined4 *)(lVar5 + 0x50) = *(undefined4 *)(lVar1 + 0x50);
        *(undefined8 *)(lVar5 + 0x58) = *(undefined8 *)(lVar1 + 0x58);
        *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)(lVar1 + 0x60);
        *(undefined1 *)(lVar5 + 0x68) = *(undefined1 *)(lVar1 + 0x68);
        *(undefined1 *)(lVar5 + 0x69) = *(undefined1 *)(lVar1 + 0x69);
      }
      uVar4 = (ulonglong)((uint)uVar4 + 1);
    } while ((uint)uVar6 < uVar7);
  }
  return uVar6;
}




/* FUN_1807b15c0 @ 0x1807b15c0 */

undefined1 * FUN_1807b15c0(undefined8 *param_1,undefined8 *param_2,int param_3,undefined4 param_4)

{
  ulonglong in_RAX;
  
  if (param_3 - 0x41U < 10) {
    in_RAX = (ulonglong)(&switchD_1807b15e6::switchdataD_1807b1afc)[(int)(param_3 - 0x41U)] +
             0x180000000;
    switch(param_3) {
    case 0x41:
      switch(param_4) {
      case 0x41:
      case 0x42:
switchD_1807b1ac6_caseD_41:
        *param_1 = 0;
        *param_2 = 0;
        return (undefined1 *)0x0;
      case 0x43:
        *param_1 = &LAB_1807b4340;
        *param_2 = &LAB_1807b3c30;
        return (undefined1 *)0x1807b3c01;
      case 0x44:
        *param_1 = &LAB_1807b4340;
        *param_2 = &LAB_1807b3c30;
        return (undefined1 *)0x1807b3c01;
      case 0x45:
        *param_1 = &LAB_1807b4350;
        *param_2 = &LAB_1807b3c60;
        return (undefined1 *)0x1807b3c01;
      case 0x46:
        *param_1 = &LAB_1807b4350;
        *param_2 = &LAB_1807b3c60;
        return (undefined1 *)0x1807b3c01;
      case 0x47:
        *param_1 = &LAB_1807b4390;
        *param_2 = &DAT_1807b3d00;
        return &LAB_1807b3d01;
      case 0x48:
        *param_1 = &LAB_1807b4390;
        *param_2 = &DAT_1807b3d00;
        return &LAB_1807b3d01;
      case 0x49:
        *param_1 = &LAB_1807b4360;
        *param_2 = &LAB_1807b3c90;
        return (undefined1 *)0x1807b3c01;
      case 0x4a:
        *param_1 = &LAB_1807b4380;
        *param_2 = &LAB_1807b3cd0;
        return (undefined1 *)0x1807b3c01;
      }
      break;
    case 0x42:
      switch(param_4) {
      case 0x41:
      case 0x42:
        goto switchD_1807b1ac6_caseD_41;
      case 0x43:
        *param_1 = &LAB_1807b43b0;
        *param_2 = &LAB_1807b3d40;
        return &LAB_1807b3d01;
      case 0x44:
        *param_1 = &LAB_1807b43b0;
        *param_2 = &LAB_1807b3d40;
        return &LAB_1807b3d01;
      case 0x45:
        *param_1 = &LAB_1807b43c0;
        *param_2 = &LAB_1807b3d70;
        return &LAB_1807b3d01;
      case 0x46:
        *param_1 = &LAB_1807b43c0;
        *param_2 = &LAB_1807b3d70;
        return &LAB_1807b3d01;
      case 0x47:
        *param_1 = &LAB_1807b4400;
        *param_2 = &LAB_1807b3e10;
        return &LAB_1807b3e01;
      case 0x48:
        *param_1 = &LAB_1807b4400;
        *param_2 = &LAB_1807b3e10;
        return &LAB_1807b3e01;
      case 0x49:
        *param_1 = &LAB_1807b43d0;
        *param_2 = &LAB_1807b3da0;
        return &LAB_1807b3d01;
      case 0x4a:
        *param_1 = &LAB_1807b43f0;
        *param_2 = &DAT_1807b3de0;
        return &LAB_1807b3d01;
      }
      break;
    case 0x43:
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
        goto switchD_1807b1ac6_caseD_41;
      case 0x45:
        *param_1 = &LAB_1807b4420;
        *param_2 = &LAB_1807b3e40;
        return &LAB_1807b3e01;
      case 0x46:
        *param_1 = &LAB_1807b4420;
        *param_2 = &LAB_1807b3e40;
        return &LAB_1807b3e01;
      case 0x47:
        *param_1 = &LAB_1807b4460;
        *param_2 = &DAT_1807b3ee0;
        return &LAB_1807b3e01;
      case 0x48:
        *param_1 = &LAB_1807b4460;
        *param_2 = &DAT_1807b3ee0;
        return &LAB_1807b3e01;
      case 0x49:
        *param_1 = &LAB_1807b4430;
        *param_2 = &LAB_1807b3e70;
        return &LAB_1807b3e01;
      case 0x4a:
        *param_1 = &LAB_1807b4450;
        *param_2 = &LAB_1807b3eb0;
        return &LAB_1807b3e01;
      }
      break;
    case 0x44:
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
        goto switchD_1807b1ac6_caseD_41;
      case 0x45:
        *param_1 = &LAB_1807b4480;
        *param_2 = &LAB_1807b3f20;
        return &LAB_1807b3f01;
      case 0x46:
        *param_1 = &LAB_1807b4480;
        *param_2 = &LAB_1807b3f20;
        return &LAB_1807b3f01;
      case 0x47:
        *param_1 = &LAB_1807b44c0;
        *param_2 = &LAB_1807b3fc0;
        return &LAB_1807b3f01;
      case 0x48:
        *param_1 = &LAB_1807b44c0;
        *param_2 = &LAB_1807b3fc0;
        return &LAB_1807b3f01;
      case 0x49:
        *param_1 = &LAB_1807b4490;
        *param_2 = &LAB_1807b3f50;
        return &LAB_1807b3f01;
      case 0x4a:
        *param_1 = &LAB_1807b44b0;
        *param_2 = &LAB_1807b3f90;
        return &LAB_1807b3f01;
      }
      break;
    case 0x45:
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
        goto switchD_1807b1ac6_caseD_41;
      case 0x47:
        *param_1 = &LAB_1807b4510;
        *param_2 = &LAB_1807b4060;
        return &LAB_1807b4001;
      case 0x48:
        *param_1 = &LAB_1807b4510;
        *param_2 = &LAB_1807b4060;
        return &LAB_1807b4001;
      case 0x49:
        *param_1 = &LAB_1807b44e0;
        *param_2 = &DAT_1807b4000;
        return &LAB_1807b4001;
      case 0x4a:
        *param_1 = &LAB_1807b4500;
        *param_2 = &LAB_1807b4030;
        return &LAB_1807b4001;
      }
      break;
    case 0x46:
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
        goto switchD_1807b1ac6_caseD_41;
      case 0x47:
        *param_1 = &LAB_1807b4560;
        *param_2 = &LAB_1807b4110;
        return &LAB_1807b4101;
      case 0x48:
        *param_1 = &LAB_1807b4560;
        *param_2 = &LAB_1807b4110;
        return &LAB_1807b4101;
      case 0x49:
        *param_1 = &LAB_1807b4530;
        *param_2 = &LAB_1807b40a0;
        return &LAB_1807b4001;
      case 0x4a:
        *param_1 = &LAB_1807b4550;
        *param_2 = &DAT_1807b40e0;
        return &LAB_1807b4001;
      }
      break;
    case 0x47:
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
        goto switchD_1807b1ac6_caseD_41;
      case 0x4a:
        *param_1 = &LAB_1807b4640;
        *param_2 = &LAB_1807b42a0;
        return &LAB_1807b4201;
      }
      break;
    case 0x48:
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
        goto switchD_1807b1ac6_caseD_41;
      case 0x4a:
        *param_1 = &LAB_1807b4660;
        *param_2 = &LAB_1807b42e0;
        return &LAB_1807b4201;
      }
      break;
    case 0x49:
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x47:
      case 0x48:
      case 0x49:
        goto switchD_1807b1ac6_caseD_41;
      case 0x45:
        *param_1 = &LAB_1807b4580;
        *param_2 = &LAB_1807b4140;
        return &LAB_1807b4101;
      case 0x46:
        *param_1 = &LAB_1807b4590;
        *param_2 = &LAB_1807b4170;
        return &LAB_1807b4101;
      case 0x4a:
        *param_1 = &LAB_1807b45a0;
        *param_2 = &LAB_1807b41a0;
        return &LAB_1807b4101;
      }
      break;
    case 0x4a:
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x49:
      case 0x4a:
        goto switchD_1807b1ac6_caseD_41;
      case 0x47:
        *param_1 = &LAB_1807b45c0;
        *param_2 = &DAT_1807b41e0;
        return &LAB_1807b4101;
      case 0x48:
        *param_1 = &LAB_1807b45f0;
        *param_2 = &LAB_1807b4220;
        return &LAB_1807b4201;
      }
    }
  }
  return (undefined1 *)(in_RAX & 0xffffffffffffff00);
}




/* FUN_1807b1db0 @ 0x1807b1db0 */

undefined8 * FUN_1807b1db0(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1807b0cc0(param_1,param_3);
  if (lVar2 == 0) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    lVar2 = pvd_class_desc_create(param_1,param_3);
  }
  *param_2 = &PTR_FUN_180a2f448;
  uVar1 = *(undefined8 *)(lVar2 + 0x10);
  param_2[1] = *(undefined8 *)(lVar2 + 8);
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar2 + 0x18);
  *(undefined4 *)((longlong)param_2 + 0x1c) = *(undefined4 *)(lVar2 + 0x1c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(lVar2 + 0x20);
  *(undefined4 *)((longlong)param_2 + 0x24) = *(undefined4 *)(lVar2 + 0x24);
  *(undefined4 *)(param_2 + 5) = *(undefined4 *)(lVar2 + 0x28);
  *(undefined4 *)((longlong)param_2 + 0x2c) = *(undefined4 *)(lVar2 + 0x2c);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar2 + 0x30);
  param_2[7] = *(undefined8 *)(lVar2 + 0x38);
  param_2[8] = *(undefined8 *)(lVar2 + 0x40);
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)(lVar2 + 0x48);
  *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(lVar2 + 0x4c);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar2 + 0x50);
  param_2[0xb] = *(undefined8 *)(lVar2 + 0x58);
  param_2[0xc] = *(undefined8 *)(lVar2 + 0x60);
  *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(lVar2 + 0x68);
  *(undefined1 *)((longlong)param_2 + 0x69) = *(undefined1 *)(lVar2 + 0x69);
  return param_2;
}




/* pvd_class_desc_create @ 0x1807b1ea0 */

longlong pvd_class_desc_create(longlong param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  char local_res18 [8];
  undefined8 local_res20;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  uint local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  
  if ((((int)param_3 < 0) || (*(uint *)(param_1 + 0x80) <= param_3)) ||
     (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x78) + (ulonglong)param_3 * 8), lVar2 == 0)) {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x98) + 0x18))
                      (*(longlong **)(param_1 + 0x98),param_2[1],local_res18);
    local_a8 = (**(code **)(**(longlong **)(param_1 + 0x98) + 0x18))
                         (*(longlong **)(param_1 + 0x98),*param_2,&local_res20);
    uVar3 = 0;
    uStack_a0 = uVar1;
    if (*(int *)(param_1 + 0x80) <= (int)param_3) {
      local_res20 = 0;
      do {
        if (*(uint *)(param_1 + 0x80) < (*(uint *)(param_1 + 0x84) & 0x7fffffff)) {
          *(undefined8 *)(*(longlong *)(param_1 + 0x78) + (ulonglong)*(uint *)(param_1 + 0x80) * 8)
               = 0;
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
        else {
          FUN_1807b2620(param_1 + 0x78,&local_res20);
        }
      } while (*(int *)(param_1 + 0x80) <= (int)param_3);
    }
    lVar2 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                      (PTR_PTR_180cea050,0xa0,"ClassDescImpl",
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdObjectModelMetaData.cpp"
                       ,0x293);
    if (lVar2 != 0) {
      local_98 = &PTR_FUN_180a2f448;
      local_90 = local_a8;
      uStack_88 = uStack_a0;
      local_7c = 0xffffffffffffffff;
      local_74 = 0xffffffff;
      local_60 = 0;
      uStack_58 = 0;
      local_70 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_68 = 0;
      local_50 = 0;
      local_48 = 0;
      local_30 = 0;
      local_80 = param_3;
      uVar3 = FUN_1807ae1a0(lVar2,&local_98);
    }
    lVar2 = (ulonglong)param_3 * 8;
    *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x78)) = uVar3;
    local_a8 = *param_2;
    uStack_a0 = param_2[1];
    uVar1 = *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x78));
    puVar4 = (undefined8 *)FUN_1807af770(param_1 + 8,&local_a8,local_res18);
    if (local_res18[0] == '\0') {
      *puVar4 = local_a8;
      puVar4[1] = uStack_a0;
      puVar4[2] = uVar1;
    }
    iVar5 = *(int *)(param_1 + 0xe8);
    if (*(int *)(param_1 + 0xe8) < (int)(param_3 + 1)) {
      iVar5 = param_3 + 1;
    }
    *(int *)(param_1 + 0xe8) = iVar5;
    lVar2 = *(longlong *)(lVar2 + *(longlong *)(param_1 + 0x78));
  }
  return lVar2;
}




/* FUN_1807b2070 @ 0x1807b2070 */

undefined8 * FUN_1807b2070(longlong *param_1,undefined8 *param_2,uint param_3)

{
  longlong lVar1;
  
  if (((-1 < (int)param_3) && (param_3 < *(uint *)(param_1 + 0x10))) &&
     (lVar1 = *(longlong *)(param_1[0xf] + (ulonglong)param_3 * 8), lVar1 != 0)) {
    (**(code **)(*param_1 + 0x20))(param_1,param_2,*(undefined4 *)(lVar1 + 0x1c));
    return param_2;
  }
  *param_2 = &PTR_FUN_180a2f448;
  param_2[1] = &DAT_180a6d643;
  param_2[2] = &DAT_180a6d643;
  param_2[3] = 0xffffffffffffffff;
  param_2[4] = 0xffffffffffffffff;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined2 *)(param_2 + 0xd) = 0;
  *(undefined1 *)(param_2 + 0xe) = 0;
  return param_2;
}




/* FUN_1807b2110 @ 0x1807b2110 */

void FUN_1807b2110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 local_res18;
  undefined4 local_res20 [2];
  
  local_res18 = param_3;
  local_res20[0] = param_4;
  FUN_1807b2140(param_1,param_2,&local_res18,local_res20,&stack0x00000028);
  return;
}




/* FUN_1807b2140 @ 0x1807b2140 */

int FUN_1807b2140(longlong param_1,uint param_2,longlong *param_3,uint *param_4,uint *param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  if (((-1 < (int)param_2) && (param_2 < *(uint *)(param_1 + 0x80))) &&
     (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x78) + (ulonglong)param_2 * 8), lVar1 != 0)) {
    uVar11 = 0;
    iVar7 = 0;
    if (-1 < *(int *)(lVar1 + 0x1c)) {
      iVar7 = FUN_1807b2140();
    }
    uVar10 = *(uint *)(lVar1 + 0x78);
    uVar8 = *param_5;
    uVar3 = uVar8;
    if (uVar10 < uVar8) {
      uVar3 = uVar10;
    }
    uVar4 = uVar10 - uVar3;
    if (*param_4 < uVar10 - uVar3) {
      uVar4 = *param_4;
    }
    uVar12 = uVar11;
    if (uVar4 != 0) {
      do {
        iVar5 = (int)uVar11;
        uVar10 = iVar5 + 1;
        uVar11 = (ulonglong)uVar10;
        lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x70) + (ulonglong)(iVar5 + uVar3) * 8);
        lVar9 = *param_3 + uVar12;
        uVar6 = *(undefined8 *)(lVar2 + 0x10);
        *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(lVar2 + 8);
        *(undefined8 *)(lVar9 + 0x10) = uVar6;
        *(undefined4 *)(lVar9 + 0x18) = *(undefined4 *)(lVar2 + 0x18);
        *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(lVar2 + 0x20);
        *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(lVar2 + 0x28);
        *(undefined4 *)(lVar9 + 0x30) = *(undefined4 *)(lVar2 + 0x30);
        uVar6 = *(undefined8 *)(lVar2 + 0x40);
        *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)(lVar2 + 0x38);
        *(undefined8 *)(lVar9 + 0x40) = uVar6;
        *(undefined4 *)(lVar9 + 0x48) = *(undefined4 *)(lVar2 + 0x48);
        *(undefined4 *)(lVar9 + 0x4c) = *(undefined4 *)(lVar2 + 0x4c);
        *(undefined4 *)(lVar9 + 0x50) = *(undefined4 *)(lVar2 + 0x50);
        *(undefined4 *)(lVar9 + 0x54) = *(undefined4 *)(lVar2 + 0x54);
        uVar12 = uVar12 + 0x58;
      } while (uVar10 < uVar4);
      uVar8 = *param_5;
    }
    *param_5 = uVar8 - uVar3;
    *param_4 = *param_4 - uVar4;
    *param_3 = *param_3 + (ulonglong)uVar4 * 0x58;
    return uVar4 + iVar7;
  }
  return 0;
}




/* FUN_1807b2410 @ 0x1807b2410 */

uint FUN_1807b2410(longlong *param_1,longlong param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = (**(code **)(*param_1 + 0xb0))();
  if (param_4 < uVar3) {
    uVar3 = param_4;
  }
  iVar4 = (**(code **)(*param_1 + 0xb0))(param_1);
  uVar7 = iVar4 - uVar3;
  if (param_3 < iVar4 - uVar3) {
    uVar7 = param_3;
  }
  uVar8 = 0;
  if (uVar7 != 0) {
    puVar5 = (undefined8 *)(param_2 + 0x58);
    do {
      uVar6 = uVar8 + uVar3;
      uVar8 = uVar8 + 1;
      lVar1 = *(longlong *)(param_1[0x1b] + (ulonglong)uVar6 * 8);
      uVar2 = *(undefined8 *)(lVar1 + 0x10);
      puVar5[-10] = *(undefined8 *)(lVar1 + 8);
      puVar5[-9] = uVar2;
      *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(lVar1 + 0x18);
      uVar2 = *(undefined8 *)(lVar1 + 0x28);
      puVar5[-7] = *(undefined8 *)(lVar1 + 0x20);
      puVar5[-6] = uVar2;
      *(undefined4 *)(puVar5 + -5) = *(undefined4 *)(lVar1 + 0x30);
      puVar5[-4] = *(undefined8 *)(lVar1 + 0x38);
      puVar5[-3] = *(undefined8 *)(lVar1 + 0x40);
      *(undefined4 *)(puVar5 + -2) = *(undefined4 *)(lVar1 + 0x48);
      puVar5[-1] = *(undefined8 *)(lVar1 + 0x50);
      *puVar5 = *(undefined8 *)(lVar1 + 0x58);
      puVar5 = puVar5 + 0xc;
    } while (uVar8 < uVar7);
  }
  return uVar7;
}




/* FUN_1807b2510 @ 0x1807b2510 */

uint FUN_1807b2510(longlong *param_1,longlong param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  iVar2 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar2 - param_4 < param_3) {
    param_3 = iVar2 - param_4;
  }
  uVar7 = 0;
  uVar3 = 0xffffffff;
  uVar4 = uVar7;
  if ((int)param_1[5] != 0) {
    uVar1 = *(uint *)param_1[4];
    uVar3 = (ulonglong)uVar1;
    uVar4 = 0;
    if (uVar1 == 0xffffffff) {
      uVar4 = uVar7;
      do {
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
        if (uVar1 == *(uint *)((longlong)param_1 + 0x2c)) break;
        uVar1 = ((uint *)param_1[4])[uVar4];
        uVar3 = (ulonglong)uVar1;
      } while (uVar1 == 0xffffffff);
    }
  }
  if (param_4 != 0) {
    uVar5 = (ulonglong)param_4;
    do {
      uVar1 = *(uint *)(param_1[3] + uVar3 * 4);
      uVar3 = (ulonglong)uVar1;
      if (uVar1 == 0xffffffff) {
        do {
          uVar1 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar1;
          if (uVar1 == *(uint *)((longlong)param_1 + 0x2c)) break;
          uVar1 = *(uint *)(param_1[4] + uVar4 * 4);
          uVar3 = (ulonglong)uVar1;
        } while (uVar1 == 0xffffffff);
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (param_3 != 0) {
    do {
      if ((int)uVar3 == -1) {
        return param_3;
      }
      *(undefined8 *)(param_2 + uVar7 * 8) = *(undefined8 *)(param_1[2] + 8 + uVar3 * 0x10);
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar1 = *(uint *)(param_1[3] + uVar3 * 4);
      uVar3 = (ulonglong)uVar1;
      if (uVar1 == 0xffffffff) {
        do {
          uVar1 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar1;
          if (uVar1 == *(uint *)((longlong)param_1 + 0x2c)) break;
          uVar1 = *(uint *)(param_1[4] + uVar4 * 4);
          uVar3 = (ulonglong)uVar1;
        } while (uVar1 == 0xffffffff);
      }
    } while (uVar6 < param_3);
  }
  return param_3;
}




/* FUN_1807b2620 @ 0x1807b2620 */

undefined8 * FUN_1807b2620(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  PxAllocatorCallback *pPVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  iVar8 = 1;
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) != 0) {
    iVar8 = *(uint *)((longlong)param_1 + 0xc) * 2;
  }
  puVar3 = (undefined8 *)physx_pvd_alloc_name_disabled_10(param_1,iVar8);
  puVar7 = (undefined8 *)*param_1;
  uVar4 = (ulonglong)*(uint *)(param_1 + 1);
  if (puVar3 < puVar3 + uVar4) {
    uVar6 = 0;
    uVar10 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar3 + uVar4 < puVar3) {
      uVar10 = uVar6;
    }
    puVar9 = puVar3;
    if (uVar10 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *puVar9 = *puVar7;
        puVar9 = puVar9 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < uVar10);
      uVar4 = (ulonglong)*(uint *)(param_1 + 1);
    }
  }
  puVar3[uVar4] = *param_2;
  lVar2 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar2 != 0)) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar2);
  }
  uVar1 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar3;
  *(int *)((longlong)param_1 + 0xc) = iVar8;
  *(uint *)(param_1 + 1) = uVar1 + 1;
  return puVar3 + uVar1;
}




/* FUN_1807b26f0 @ 0x1807b26f0 */

undefined8 * FUN_1807b26f0(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  PxAllocatorCallback *pPVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  iVar8 = 1;
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) != 0) {
    iVar8 = *(uint *)((longlong)param_1 + 0xc) * 2;
  }
  puVar3 = (undefined8 *)physx_pvd_alloc_name_disabled_11(param_1,iVar8);
  puVar7 = (undefined8 *)*param_1;
  uVar4 = (ulonglong)*(uint *)(param_1 + 1);
  if (puVar3 < puVar3 + uVar4) {
    uVar6 = 0;
    uVar10 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar3 + uVar4 < puVar3) {
      uVar10 = uVar6;
    }
    puVar9 = puVar3;
    if (uVar10 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *puVar9 = *puVar7;
        puVar9 = puVar9 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < uVar10);
      uVar4 = (ulonglong)*(uint *)(param_1 + 1);
    }
  }
  puVar3[uVar4] = *param_2;
  lVar2 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar2 != 0)) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar2);
  }
  uVar1 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar3;
  *(int *)((longlong)param_1 + 0xc) = iVar8;
  *(uint *)(param_1 + 1) = uVar1 + 1;
  return puVar3 + uVar1;
}




/* FUN_1807b27c0 @ 0x1807b27c0 */

undefined8 * FUN_1807b27c0(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  PxAllocatorCallback *pPVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  iVar8 = 1;
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) != 0) {
    iVar8 = *(uint *)((longlong)param_1 + 0xc) * 2;
  }
  puVar3 = (undefined8 *)physx_pvd_alloc_name_disabled_12(param_1,iVar8);
  puVar7 = (undefined8 *)*param_1;
  uVar4 = (ulonglong)*(uint *)(param_1 + 1);
  if (puVar3 < puVar3 + uVar4) {
    uVar6 = 0;
    uVar10 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar3 + uVar4 < puVar3) {
      uVar10 = uVar6;
    }
    puVar9 = puVar3;
    if (uVar10 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *puVar9 = *puVar7;
        puVar9 = puVar9 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < uVar10);
      uVar4 = (ulonglong)*(uint *)(param_1 + 1);
    }
  }
  puVar3[uVar4] = *param_2;
  lVar2 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar2 != 0)) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar2);
  }
  uVar1 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar3;
  *(int *)((longlong)param_1 + 0xc) = iVar8;
  *(uint *)(param_1 + 1) = uVar1 + 1;
  return puVar3 + uVar1;
}




/* physx_pvd_alloc_name_disabled_15 @ 0x1807b2890 */

undefined4 * physx_pvd_alloc_name_disabled_15(ulonglong *param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  char cVar3;
  PxAllocatorCallback *pPVar4;
  longlong *plVar5;
  char *pcVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) == 0) {
    uVar13 = 1;
LAB_1807b28c0:
    if ((ulonglong)uVar13 * 0x78 != 0) {
      pPVar4 = physx::shdfnd::getAllocator();
      plVar5 = (longlong *)PxGetFoundation();
      cVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
      if (cVar3 == '\0') {
        pcVar6 = "<allocation names disabled>";
      }
      else {
        pcVar6 = (char *)__std_type_info_name(0x180d06f28,&DAT_180d8dc60);
      }
      puVar7 = (undefined4 *)
               (**(code **)(*(longlong *)pPVar4 + 8))
                         (pPVar4,(ulonglong)uVar13 * 0x78,pcVar6,
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                          ,0x229);
      goto LAB_1807b2931;
    }
  }
  else {
    uVar13 = *(uint *)((longlong)param_1 + 0xc) * 2;
    if (uVar13 != 0) goto LAB_1807b28c0;
  }
  puVar7 = (undefined4 *)0x0;
LAB_1807b2931:
  uVar8 = (ulonglong)(uint)param_1[1];
  if (puVar7 < puVar7 + uVar8 * 0x1e) {
    puVar9 = puVar7 + 6;
    puVar11 = (undefined4 *)(*param_1 + 0x18);
    do {
      *(undefined ***)(puVar9 + -6) = &PTR_FUN_180a2fac8;
      uVar2 = *(undefined8 *)(puVar11 + -2);
      *(undefined8 *)(puVar9 + -4) = *(undefined8 *)(puVar11 + -4);
      *(undefined8 *)(puVar9 + -2) = uVar2;
      *puVar9 = *puVar11;
      *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(puVar11 + 2);
      *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar11 + 4);
      puVar9[6] = puVar11[6];
      uVar2 = *(undefined8 *)(puVar11 + 10);
      *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(puVar11 + 8);
      *(undefined8 *)(puVar9 + 10) = uVar2;
      puVar9[0xc] = puVar11[0xc];
      puVar9[0xd] = puVar11[0xd];
      puVar9[0xe] = puVar11[0xe];
      puVar9[0xf] = puVar11[0xf];
      uVar2 = *(undefined8 *)(puVar11 + 0x12);
      *(undefined8 *)(puVar9 + 0x10) = *(undefined8 *)(puVar11 + 0x10);
      *(undefined8 *)(puVar9 + 0x12) = uVar2;
      puVar9[0x14] = puVar11[0x14];
      puVar9[0x15] = puVar11[0x15];
      puVar9[0x16] = puVar11[0x16];
      puVar9[0x17] = puVar11[0x17];
      puVar1 = puVar9 + 0x18;
      puVar9 = puVar9 + 0x1e;
      puVar11 = puVar11 + 0x1e;
    } while (puVar1 < puVar7 + uVar8 * 0x1e);
    uVar8 = (ulonglong)(uint)param_1[1];
  }
  *(undefined ***)(puVar7 + uVar8 * 0x1e) = &PTR_FUN_180a2fac8;
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar7 + uVar8 * 0x1e + 2) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)((longlong)(puVar7 + uVar8 * 0x1e + 2) + 8) = uVar2;
  puVar7[uVar8 * 0x1e + 6] = *(undefined4 *)(param_2 + 0x18);
  *(undefined8 *)(puVar7 + uVar8 * 0x1e + 8) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(puVar7 + uVar8 * 0x1e + 10) = *(undefined8 *)(param_2 + 0x28);
  puVar7[uVar8 * 0x1e + 0xc] = *(undefined4 *)(param_2 + 0x30);
  uVar2 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(puVar7 + uVar8 * 0x1e + 0xe) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)((longlong)(puVar7 + uVar8 * 0x1e + 0xe) + 8) = uVar2;
  puVar7[uVar8 * 0x1e + 0x12] = *(undefined4 *)(param_2 + 0x48);
  puVar7[uVar8 * 0x1e + 0x13] = *(undefined4 *)(param_2 + 0x4c);
  puVar7[uVar8 * 0x1e + 0x14] = *(undefined4 *)(param_2 + 0x50);
  puVar7[uVar8 * 0x1e + 0x15] = *(undefined4 *)(param_2 + 0x54);
  uVar2 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(puVar7 + uVar8 * 0x1e + 0x16) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)((longlong)(puVar7 + uVar8 * 0x1e + 0x16) + 8) = uVar2;
  puVar7[uVar8 * 0x1e + 0x1a] = *(undefined4 *)(param_2 + 0x68);
  puVar7[uVar8 * 0x1e + 0x1b] = *(undefined4 *)(param_2 + 0x6c);
  puVar7[uVar8 * 0x1e + 0x1c] = *(undefined4 *)(param_2 + 0x70);
  puVar7[uVar8 * 0x1e + 0x1d] = *(undefined4 *)(param_2 + 0x74);
  puVar10 = (undefined8 *)*param_1;
  puVar12 = puVar10 + (ulonglong)(uint)param_1[1] * 0xf;
  for (; puVar10 < puVar12; puVar10 = puVar10 + 0xf) {
    *puVar10 = &PTR_FUN_180a2fac8;
  }
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (uVar8 = *param_1, uVar8 != 0)) {
    pPVar4 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar4 + 0x10))(pPVar4,uVar8);
  }
  uVar8 = param_1[1];
  *(uint *)((longlong)param_1 + 0xc) = uVar13;
  *param_1 = (ulonglong)puVar7;
  *(uint *)(param_1 + 1) = (uint)uVar8 + 1;
  return puVar7 + (ulonglong)(uint)uVar8 * 0x1e;
}




/* FUN_1807b2ad0 @ 0x1807b2ad0 */

longlong FUN_1807b2ad0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  PxAllocatorCallback *pPVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  
  iVar8 = 1;
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) != 0) {
    iVar8 = *(uint *)((longlong)param_1 + 0xc) * 2;
  }
  lVar4 = physx_pvd_alloc_name_disabled_13(param_1,iVar8);
  FUN_1807af390(lVar4,(ulonglong)*(uint *)(param_1 + 1) * 0x78 + lVar4,*param_1);
  puVar6 = (undefined8 *)((ulonglong)*(uint *)(param_1 + 1) * 0x78 + lVar4);
  *puVar6 = &PTR_FUN_180a2fac8;
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  puVar6[1] = *(undefined8 *)(param_2 + 8);
  puVar6[2] = uVar3;
  *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param_2 + 0x18);
  puVar6[4] = *(undefined8 *)(param_2 + 0x20);
  puVar6[5] = *(undefined8 *)(param_2 + 0x28);
  *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(param_2 + 0x30);
  uVar3 = *(undefined8 *)(param_2 + 0x40);
  puVar6[7] = *(undefined8 *)(param_2 + 0x38);
  puVar6[8] = uVar3;
  *(undefined4 *)(puVar6 + 9) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((longlong)puVar6 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((longlong)puVar6 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  uVar3 = *(undefined8 *)(param_2 + 0x60);
  puVar6[0xb] = *(undefined8 *)(param_2 + 0x58);
  puVar6[0xc] = uVar3;
  *(undefined4 *)(puVar6 + 0xd) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)((longlong)puVar6 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(puVar6 + 0xe) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((longlong)puVar6 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  puVar6 = (undefined8 *)*param_1;
  puVar7 = puVar6 + (ulonglong)*(uint *)(param_1 + 1) * 0xf;
  for (; puVar6 < puVar7; puVar6 = puVar6 + 0xf) {
    *puVar6 = &PTR_FUN_180a2fac8;
  }
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar2 = *param_1, lVar2 != 0)) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar2);
  }
  uVar1 = *(uint *)(param_1 + 1);
  *param_1 = lVar4;
  *(int *)((longlong)param_1 + 0xc) = iVar8;
  *(uint *)(param_1 + 1) = uVar1 + 1;
  return (ulonglong)uVar1 * 0x78 + lVar4;
}




/* FUN_1807b2c10 @ 0x1807b2c10 */

undefined8 * FUN_1807b2c10(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  PxAllocatorCallback *pPVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  iVar8 = 1;
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) != 0) {
    iVar8 = *(uint *)((longlong)param_1 + 0xc) * 2;
  }
  puVar3 = (undefined8 *)physx_pvd_alloc_name_disabled_14(param_1,iVar8);
  puVar7 = (undefined8 *)*param_1;
  uVar4 = (ulonglong)*(uint *)(param_1 + 1);
  if (puVar3 < puVar3 + uVar4) {
    uVar6 = 0;
    uVar10 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar3 + uVar4 < puVar3) {
      uVar10 = uVar6;
    }
    puVar9 = puVar3;
    if (uVar10 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *puVar9 = *puVar7;
        puVar9 = puVar9 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < uVar10);
      uVar4 = (ulonglong)*(uint *)(param_1 + 1);
    }
  }
  puVar3[uVar4] = *param_2;
  lVar2 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar2 != 0)) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar2);
  }
  uVar1 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar3;
  *(int *)((longlong)param_1 + 0xc) = iVar8;
  *(uint *)(param_1 + 1) = uVar1 + 1;
  return puVar3 + uVar1;
}




/* FUN_1807b2d80 @ 0x1807b2d80 */

uint FUN_1807b2d80(undefined8 param_1,undefined8 *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar2 = (byte *)*param_2;
  uVar5 = 0x1505;
  uVar4 = 0x1505;
  uVar3 = 0x1505;
  bVar1 = *pbVar2;
  while (bVar1 != 0) {
    pbVar2 = pbVar2 + 1;
    uVar3 = uVar3 * 0x21 ^ (uint)bVar1;
    bVar1 = *pbVar2;
  }
  pbVar2 = (byte *)param_2[1];
  bVar1 = *pbVar2;
  while (bVar1 != 0) {
    pbVar2 = pbVar2 + 1;
    uVar4 = uVar4 * 0x21 ^ (uint)bVar1;
    bVar1 = *pbVar2;
  }
  pbVar2 = (byte *)param_2[2];
  bVar1 = *pbVar2;
  while (bVar1 != 0) {
    pbVar2 = pbVar2 + 1;
    uVar5 = uVar5 * 0x21 ^ (uint)bVar1;
    bVar1 = *pbVar2;
  }
  return param_3 - 1U & (uVar5 ^ uVar4 ^ uVar3);
}




/* FUN_1807b2e10 @ 0x1807b2e10 */

uint FUN_1807b2e10(longlong param_1,undefined8 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  pbVar2 = (byte *)*param_2;
  uVar3 = 0x1505;
  uVar4 = 0x1505;
  bVar1 = *pbVar2;
  while (bVar1 != 0) {
    pbVar2 = pbVar2 + 1;
    uVar4 = uVar4 * 0x21 ^ (uint)bVar1;
    bVar1 = *pbVar2;
  }
  pbVar2 = (byte *)param_2[1];
  bVar1 = *pbVar2;
  while (bVar1 != 0) {
    pbVar2 = pbVar2 + 1;
    uVar3 = uVar3 * 0x21 ^ (uint)bVar1;
    bVar1 = *pbVar2;
  }
  return (uVar3 ^ uVar4) & *(int *)(param_1 + 0x24) - 1U;
}




/* FUN_1807b2e90 @ 0x1807b2e90 */

void FUN_1807b2e90(longlong *param_1)

{
  longlong lVar1;
  char *local_78;
  char *pcStack_70;
  undefined1 local_68 [96];
  
  local_78 = "physx3_debugger_internal";
  pcStack_70 = "ArrayData";
  lVar1 = pvd_class_desc_create(0x80a2fed8,&local_78,1);
  *(undefined4 *)(lVar1 + 0x28) = 0x18;
  *(undefined4 *)(lVar1 + 0x30) = 8;
  *(undefined4 *)(lVar1 + 0x48) = 0x18;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  local_78 = "physx3";
  pcStack_70 = "PvdI8";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x41);
  *(undefined4 *)(lVar1 + 0x28) = 1;
  *(undefined4 *)(lVar1 + 0x30) = 1;
  *(undefined4 *)(lVar1 + 0x48) = 1;
  *(undefined4 *)(lVar1 + 0x50) = 1;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 1;
  *(undefined4 *)(lVar1 + 0x24) = 0x41;
  local_78 = "physx3";
  pcStack_70 = "PvdU8";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x42);
  *(undefined4 *)(lVar1 + 0x28) = 1;
  *(undefined4 *)(lVar1 + 0x30) = 1;
  *(undefined4 *)(lVar1 + 0x48) = 1;
  *(undefined4 *)(lVar1 + 0x50) = 1;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 1;
  *(undefined4 *)(lVar1 + 0x24) = 0x42;
  local_78 = "physx3";
  pcStack_70 = "PvdBool";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4b);
  *(undefined4 *)(lVar1 + 0x28) = 1;
  *(undefined4 *)(lVar1 + 0x30) = 1;
  *(undefined4 *)(lVar1 + 0x48) = 1;
  *(undefined4 *)(lVar1 + 0x50) = 1;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 1;
  *(undefined4 *)(lVar1 + 0x24) = 0x4b;
  local_78 = "physx3";
  pcStack_70 = "PvdI16";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x43);
  *(undefined4 *)(lVar1 + 0x28) = 2;
  *(undefined4 *)(lVar1 + 0x30) = 2;
  *(undefined4 *)(lVar1 + 0x48) = 2;
  *(undefined4 *)(lVar1 + 0x50) = 2;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 2;
  *(undefined4 *)(lVar1 + 0x24) = 0x43;
  local_78 = "physx3";
  pcStack_70 = "PvdU16";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x44);
  *(undefined4 *)(lVar1 + 0x28) = 2;
  *(undefined4 *)(lVar1 + 0x30) = 2;
  *(undefined4 *)(lVar1 + 0x48) = 2;
  *(undefined4 *)(lVar1 + 0x50) = 2;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 2;
  *(undefined4 *)(lVar1 + 0x24) = 0x44;
  local_78 = "physx3";
  pcStack_70 = "PvdI32";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x45);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 4;
  *(undefined4 *)(lVar1 + 0x50) = 4;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 4;
  *(undefined4 *)(lVar1 + 0x24) = 0x45;
  local_78 = "physx3";
  pcStack_70 = "PvdU32";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x46);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 4;
  *(undefined4 *)(lVar1 + 0x50) = 4;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 4;
  *(undefined4 *)(lVar1 + 0x24) = 0x46;
  local_78 = "physx3";
  pcStack_70 = "PvdI64";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x47);
  *(undefined4 *)(lVar1 + 0x28) = 8;
  *(undefined4 *)(lVar1 + 0x30) = 8;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 8;
  *(undefined4 *)(lVar1 + 0x24) = 0x47;
  local_78 = "physx3";
  pcStack_70 = "PvdU64";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x48);
  *(undefined4 *)(lVar1 + 0x28) = 8;
  *(undefined4 *)(lVar1 + 0x30) = 8;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 8;
  *(undefined4 *)(lVar1 + 0x24) = 0x48;
  local_78 = "physx3";
  pcStack_70 = "PvdF32";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x49);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 4;
  *(undefined4 *)(lVar1 + 0x50) = 4;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 4;
  *(undefined4 *)(lVar1 + 0x24) = 0x49;
  local_78 = "physx3";
  pcStack_70 = "PvdF64";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4a);
  *(undefined4 *)(lVar1 + 0x28) = 8;
  *(undefined4 *)(lVar1 + 0x30) = 8;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 8;
  *(undefined4 *)(lVar1 + 0x24) = 0x4a;
  local_78 = "physx3";
  pcStack_70 = "String";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4d);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  FUN_1807aedf0(lVar1,2,0);
  local_78 = "physx3";
  pcStack_70 = "VoidPtr";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x50);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  FUN_1807aedf0(lVar1,1,0);
  local_78 = "physx3";
  pcStack_70 = "StringHandle";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4e);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  FUN_1807aedf0(lVar1,2,0);
  local_78 = "physx3";
  pcStack_70 = "ObjectRef";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4f);
  *(undefined4 *)(lVar1 + 0x28) = 4;
  *(undefined4 *)(lVar1 + 0x30) = 4;
  *(undefined4 *)(lVar1 + 0x48) = 8;
  *(undefined4 *)(lVar1 + 0x50) = 8;
  *(undefined1 *)(lVar1 + 0x68) = 1;
  FUN_1807aedf0(lVar1,1,0);
  local_78 = "physx3";
  pcStack_70 = "PvdColor";
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x4c);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180adeae4,&DAT_180a6d643,0x42,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b252e4,&DAT_180a6d643,0x42,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180adeb98,&DAT_180a6d643,0x42,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180ae0878,&DAT_180a6d643,0x42,1);
  local_78 = "physx3";
  pcStack_70 = "PxVec2";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x51);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b26168,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155b0,&DAT_180a6d643,0x49,1);
  local_78 = "physx3";
  pcStack_70 = "PxVec3";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x52);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b26168,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155b0,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155c8,&DAT_180a6d643,0x49,1);
  local_78 = "physx3";
  pcStack_70 = "PxVec4";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x53);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b26168,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155b0,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155c8,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180ade3ac,&DAT_180a6d643,0x49,1);
  local_78 = "physx3";
  pcStack_70 = "PxQuat";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x55);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b26168,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155b0,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180b155c8,&DAT_180a6d643,0x49,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180ade3ac,&DAT_180a6d643,0x49,1);
  local_78 = "physx3";
  pcStack_70 = "PxBounds3";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x54);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"minimum",&DAT_180a6d643,0x52,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"maximum",&DAT_180a6d643,0x52,1);
  local_78 = "physx3";
  pcStack_70 = "PxTransform";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x56);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a30258,&DAT_180a6d643,0x55,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a3025c,&DAT_180a6d643,0x52,1);
  local_78 = "physx3";
  pcStack_70 = "PxMat33";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x57);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column0",&DAT_180a6d643,0x52,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column1",&DAT_180a6d643,0x52,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column2",&DAT_180a6d643,0x52,1);
  local_78 = "physx3";
  pcStack_70 = "PxMat44";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x58);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column0",&DAT_180a6d643,0x53,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column1",&DAT_180a6d643,0x53,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column2",&DAT_180a6d643,0x53,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),"column3",&DAT_180a6d643,0x53,1);
  local_78 = "physx3";
  pcStack_70 = "U32Array4";
  *(undefined1 *)(lVar1 + 0x68) = 1;
  lVar1 = pvd_class_desc_create(param_1,&local_78,0x59);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a30280,&DAT_180a6d643,0x46,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a30284,&DAT_180a6d643,0x46,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a30288,&DAT_180a6d643,0x46,1);
  (**(code **)(*param_1 + 0x50))
            (param_1,local_68,*(undefined4 *)(lVar1 + 0x18),&DAT_180a3028c,&DAT_180a6d643,0x46,1);
  *(undefined1 *)(lVar1 + 0x68) = 1;
  return;
}




/* FUN_1807b4690 @ 0x1807b4690 */

void FUN_1807b4690(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  PxAllocatorCallback *pPVar5;
  longlong *plVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if ((param_2 == 0) || ((ulonglong)param_2 == 0)) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    pPVar5 = physx::shdfnd::getAllocator();
    plVar6 = (longlong *)PxGetFoundation();
    cVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
    if (cVar4 == '\0') {
      pcVar7 = "<allocation names disabled>";
    }
    else {
      pcVar7 = (char *)__std_type_info_name(0x180d06e30,&DAT_180d8dc60);
    }
    puVar8 = (undefined8 *)
             (**(code **)(*(longlong *)pPVar5 + 8))
                       (pPVar5,(ulonglong)param_2 << 4,pcVar7,
                        "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                        ,0x229);
  }
  uVar1 = *(uint *)(param_1 + 1);
  puVar10 = (undefined8 *)*param_1;
  puVar9 = puVar8;
  if (puVar8 < puVar8 + (ulonglong)uVar1 * 2) {
    do {
      uVar2 = *puVar10;
      uVar3 = puVar10[1];
      puVar10 = puVar10 + 2;
      *puVar9 = uVar2;
      puVar9[1] = uVar3;
      puVar9 = puVar9 + 2;
    } while (puVar9 < puVar8 + (ulonglong)uVar1 * 2);
    puVar10 = (undefined8 *)*param_1;
  }
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (puVar10 != (undefined8 *)0x0)) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,puVar10);
  }
  *param_1 = puVar8;
  *(uint *)((longlong)param_1 + 0xc) = param_2;
  return;
}




/* FUN_1807b47a0 @ 0x1807b47a0 */

void FUN_1807b47a0(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  PxAllocatorCallback *pPVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar1 = (undefined8 *)physx_pvd_alloc_name_disabled_14();
  puVar5 = (undefined8 *)*param_1;
  if (puVar1 < puVar1 + *(uint *)(param_1 + 1)) {
    uVar3 = 0;
    uVar4 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar1 + *(uint *)(param_1 + 1) < puVar1) {
      uVar4 = uVar3;
    }
    puVar6 = puVar1;
    if (uVar4 != 0) {
      do {
        uVar3 = uVar3 + 1;
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar3 < uVar4);
      puVar5 = (undefined8 *)*param_1;
    }
  }
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (puVar5 != (undefined8 *)0x0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,puVar5);
  }
  *param_1 = puVar1;
  *(undefined4 *)((longlong)param_1 + 0xc) = param_2;
  return;
}




/* FUN_1807b4860 @ 0x1807b4860 */

undefined1 * FUN_1807b4860(longlong param_1,char *param_2,char *param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  
  *param_3 = '\0';
  pcVar2 = "";
  if (param_2 != (char *)0x0) {
    pcVar2 = param_2;
  }
  if (*pcVar2 < '\x01') {
    return &DAT_180a6d643;
  }
  puVar1 = (undefined1 *)pvd_nontracked_allocator_5();
  if (*param_3 != '\0') {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    FUN_1807aeee0(param_1,puVar1);
  }
  return puVar1;
}




/* FUN_1807b48e0 @ 0x1807b48e0 */

void FUN_1807b48e0(undefined8 *param_1)

{
  int iVar1;
  
  if ((*(int *)((longlong)param_1 + 0xec) != 0) &&
     (iVar1 = *(int *)((longlong)param_1 + 0xec) + -1, *(int *)((longlong)param_1 + 0xec) = iVar1,
     iVar1 != 0)) {
    return;
  }
  (**(code **)*param_1)(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0001807b4918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,param_1);
  return;
}




/* FUN_1807b4930 @ 0x1807b4930 */

void FUN_1807b4930(longlong *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  void *_Dst;
  PxAllocatorCallback *pPVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar2 = param_1[4];
  uVar8 = param_2 * 4;
  iVar9 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar5 = uVar8 + iVar9 * 4;
  uVar6 = iVar5 + (-iVar5 & 0xfU);
  iVar5 = iVar9 * 0x10 + uVar6;
  _Dst = (void *)0x0;
  if (iVar5 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar3 + 8))
                             (pPVar3,iVar5,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar7 = (ulonglong)uVar6 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar8);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    pvVar10 = (void *)0x0;
    do {
      iVar5 = *(int *)(param_1[1] + (longlong)pvVar10 * 0x10);
      uVar6 = iVar5 + ~(iVar5 << 0xf);
      uVar6 = (uVar6 >> 10 ^ uVar6) * 9;
      uVar6 = uVar6 ^ uVar6 >> 6;
      uVar6 = uVar6 + ~(uVar6 << 0xb);
      uVar4 = (ulonglong)((uVar6 >> 0x10 ^ uVar6) & param_2 - 1);
      *(undefined4 *)((ulonglong)uVar8 + (longlong)_Dst + (longlong)pvVar10 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar4 * 4);
      *(int *)((longlong)_Dst + uVar4 * 4) = (int)pvVar10;
      uVar6 = (int)pvVar10 + 1;
      lVar1 = param_1[1];
      *(undefined4 *)(lVar7 + (longlong)pvVar10 * 0x10) =
           *(undefined4 *)(lVar1 + (longlong)pvVar10 * 0x10);
      *(undefined8 *)(lVar7 + 8 + (longlong)pvVar10 * 0x10) =
           *(undefined8 *)(lVar1 + 8 + (longlong)pvVar10 * 0x10);
      pvVar10 = (void *)(ulonglong)uVar6;
    } while (uVar6 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar1 = *param_1;
  if (lVar1 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar1);
  }
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar8 + (longlong)_Dst;
  param_1[1] = lVar7;
  *(int *)(param_1 + 4) = iVar9;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar2;
  }
  return;
}




/* FUN_1807b4af0 @ 0x1807b4af0 */

void FUN_1807b4af0(longlong *param_1,uint param_2)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  void *_Dst;
  PxAllocatorCallback *pPVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  void *pvVar15;
  uint uVar16;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar6 = param_1[4];
  uVar16 = param_2 * 4;
  pvVar15 = (void *)0x0;
  iVar4 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar11 = uVar16 + iVar4 * 4;
  uVar12 = iVar11 + (-iVar11 & 0xfU);
  iVar11 = iVar4 * 0x20 + uVar12;
  _Dst = pvVar15;
  if (iVar11 != 0) {
    pPVar7 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar7 + 8))
                             (pPVar7,iVar11,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar10 = (ulonglong)uVar12 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar16);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    do {
      lVar2 = param_1[1];
      uVar12 = 0x1505;
      lVar14 = (longlong)pvVar15 * 0x20;
      pbVar3 = *(byte **)(lVar14 + lVar2);
      bVar1 = *pbVar3;
      while (bVar1 != 0) {
        pbVar3 = pbVar3 + 1;
        uVar12 = uVar12 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar3;
      }
      pbVar3 = *(byte **)(lVar14 + 8 + lVar2);
      uVar13 = 0x1505;
      bVar1 = *pbVar3;
      while (bVar1 != 0) {
        pbVar3 = pbVar3 + 1;
        uVar13 = uVar13 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar3;
      }
      pbVar3 = *(byte **)(lVar14 + 0x10 + lVar2);
      uVar9 = 0x1505;
      bVar1 = *pbVar3;
      while (bVar1 != 0) {
        pbVar3 = pbVar3 + 1;
        uVar9 = uVar9 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar3;
      }
      uVar8 = (ulonglong)((uVar12 ^ uVar13 ^ uVar9) & param_2 - 1);
      *(undefined4 *)((ulonglong)uVar16 + (longlong)_Dst + (longlong)pvVar15 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar8 * 4);
      *(int *)((longlong)_Dst + uVar8 * 4) = (int)pvVar15;
      uVar12 = (int)pvVar15 + 1;
      pvVar15 = (void *)(ulonglong)uVar12;
      lVar2 = param_1[1];
      uVar5 = ((undefined8 *)(lVar14 + lVar2))[1];
      *(undefined8 *)(lVar14 + lVar10) = *(undefined8 *)(lVar14 + lVar2);
      ((undefined8 *)(lVar14 + lVar10))[1] = uVar5;
      *(undefined8 *)(lVar14 + 0x10 + lVar10) = *(undefined8 *)(lVar14 + 0x10 + lVar2);
      *(undefined8 *)(lVar14 + 0x18 + lVar10) = *(undefined8 *)(lVar14 + 0x18 + lVar2);
    } while (uVar12 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar2 = *param_1;
  if (lVar2 != 0) {
    pPVar7 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar7 + 0x10))(pPVar7,lVar2);
  }
  *(int *)(param_1 + 4) = iVar4;
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar16 + (longlong)_Dst;
  param_1[1] = lVar10;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar6;
  }
  return;
}




/* FUN_1807b4d20 @ 0x1807b4d20 */

void FUN_1807b4d20(longlong *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte *pbVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  void *_Dst;
  PxAllocatorCallback *pPVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  void *pvVar14;
  uint uVar15;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar8 = param_1[4];
  uVar15 = param_2 * 4;
  iVar6 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar12 = uVar15 + iVar6 * 4;
  uVar13 = iVar12 + (-iVar12 & 0xfU);
  iVar12 = uVar13 + iVar6 * 0x18;
  _Dst = (void *)0x0;
  if (iVar12 != 0) {
    pPVar9 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar9 + 8))
                             (pPVar9,iVar12,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar11 = (ulonglong)uVar13 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar15);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    pvVar14 = (void *)0x0;
    do {
      uVar10 = 0x1505;
      pbVar4 = *(byte **)(param_1[1] + (longlong)pvVar14 * 0x18);
      bVar3 = *pbVar4;
      while (bVar3 != 0) {
        pbVar4 = pbVar4 + 1;
        uVar10 = (ulonglong)((int)uVar10 * 0x21 ^ (uint)bVar3);
        bVar3 = *pbVar4;
      }
      pbVar4 = *(byte **)(param_1[1] + 8 + (longlong)pvVar14 * 0x18);
      uVar13 = 0x1505;
      bVar3 = *pbVar4;
      while (bVar3 != 0) {
        pbVar4 = pbVar4 + 1;
        uVar13 = uVar13 * 0x21 ^ (uint)bVar3;
        bVar3 = *pbVar4;
      }
      uVar10 = (uVar10 ^ uVar13) & (ulonglong)(param_2 - 1);
      *(undefined4 *)((ulonglong)uVar15 + (longlong)_Dst + (longlong)pvVar14 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar10 * 4);
      *(int *)((longlong)_Dst + uVar10 * 4) = (int)pvVar14;
      uVar13 = (int)pvVar14 + 1;
      lVar5 = param_1[1];
      puVar1 = (undefined8 *)(lVar5 + (longlong)pvVar14 * 0x18);
      uVar7 = puVar1[1];
      puVar2 = (undefined8 *)(lVar11 + (longlong)pvVar14 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar7;
      *(undefined8 *)(lVar11 + 0x10 + (longlong)pvVar14 * 0x18) =
           *(undefined8 *)(lVar5 + 0x10 + (longlong)pvVar14 * 0x18);
      pvVar14 = (void *)(ulonglong)uVar13;
    } while (uVar13 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar5 = *param_1;
  if (lVar5 != 0) {
    pPVar9 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar9 + 0x10))(pPVar9,lVar5);
  }
  *(int *)(param_1 + 4) = iVar6;
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar15 + (longlong)_Dst;
  param_1[1] = lVar11;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar8;
  }
  return;
}




/* FUN_1807b4f10 @ 0x1807b4f10 */

void FUN_1807b4f10(longlong *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  void *_Dst;
  PxAllocatorCallback *pPVar5;
  int iVar6;
  ulonglong uVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar4 = param_1[4];
  uVar12 = param_2 * 4;
  iVar6 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar9 = uVar12 + iVar6 * 4;
  uVar10 = iVar9 + (-iVar9 & 0xfU);
  iVar9 = iVar6 * 0x10 + uVar10;
  _Dst = (void *)0x0;
  if (iVar9 != 0) {
    pPVar5 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar5 + 8))
                             (pPVar5,iVar9,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar11 = (ulonglong)uVar10 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar12);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    pvVar8 = (void *)0x0;
    do {
      uVar10 = 0x1505;
      pbVar2 = *(byte **)(param_1[1] + (longlong)pvVar8 * 0x10);
      bVar1 = *pbVar2;
      while (bVar1 != 0) {
        pbVar2 = pbVar2 + 1;
        uVar10 = uVar10 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar2;
      }
      uVar7 = (ulonglong)(param_2 - 1 & uVar10);
      *(undefined4 *)((ulonglong)uVar12 + (longlong)_Dst + (longlong)pvVar8 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar7 * 4);
      *(int *)((longlong)_Dst + uVar7 * 4) = (int)pvVar8;
      uVar10 = (int)pvVar8 + 1;
      lVar3 = param_1[1];
      *(undefined8 *)(lVar11 + (longlong)pvVar8 * 0x10) =
           *(undefined8 *)(lVar3 + (longlong)pvVar8 * 0x10);
      *(undefined8 *)(lVar11 + 8 + (longlong)pvVar8 * 0x10) =
           *(undefined8 *)(lVar3 + 8 + (longlong)pvVar8 * 0x10);
      pvVar8 = (void *)(ulonglong)uVar10;
    } while (uVar10 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    pPVar5 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar5 + 0x10))(pPVar5,lVar3);
  }
  *(int *)(param_1 + 4) = iVar6;
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar12 + (longlong)_Dst;
  param_1[1] = lVar11;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar4;
  }
  return;
}




/* FUN_1807b50c0 @ 0x1807b50c0 */

void FUN_1807b50c0(longlong *param_1,uint param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) < param_2) {
    FUN_1807b4690(param_1,(ulonglong)param_2);
  }
  lVar1 = *param_1;
  for (puVar3 = (undefined8 *)((ulonglong)*(uint *)(param_1 + 1) * 0x10 + *param_1);
      puVar3 < (undefined8 *)((ulonglong)param_2 * 0x10 + lVar1); puVar3 = puVar3 + 2) {
    uVar2 = param_3[1];
    *puVar3 = *param_3;
    puVar3[1] = uVar2;
  }
  *(uint *)(param_1 + 1) = param_2;
  return;
}




/* FUN_1807b5140 @ 0x1807b5140 */

void FUN_1807b5140(longlong param_1,longlong *param_2,uint param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 *local_18;
  undefined4 local_10;
  
  if (((-1 < (int)param_3) && (param_3 < *(uint *)(param_1 + 0x90))) &&
     (lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x88) + (ulonglong)param_3 * 8), lVar6 != 0)) {
    uVar7 = 0;
    plVar1 = (longlong *)(lVar6 + 0x58);
    local_18 = &DAT_180a6d643;
    local_10 = 0;
    FUN_1807b50c0(plVar1,param_2[1] - *param_2 >> 4,&local_18);
    lVar6 = *param_2;
    if ((int)(param_2[1] - lVar6 >> 4) != 0) {
      do {
        uVar5 = (ulonglong)uVar7;
        uVar7 = uVar7 + 1;
        puVar2 = (undefined8 *)(lVar6 + uVar5 * 0x10);
        uVar4 = puVar2[1];
        puVar3 = (undefined8 *)(*plVar1 + uVar5 * 0x10);
        *puVar3 = *puVar2;
        puVar3[1] = uVar4;
        lVar6 = *param_2;
      } while (uVar7 < (uint)(param_2[1] - lVar6 >> 4));
    }
  }
  return;
}




/* FUN_1807b5200 @ 0x1807b5200 */

int * FUN_1807b5200(longlong param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined1 local_res18 [16];
  
  pbVar5 = &DAT_180a6d643;
  if (param_3 != (byte *)0x0) {
    pbVar5 = param_3;
  }
  if ((char)*pbVar5 < '\x01') {
    *param_2 = 0;
    return param_2;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    uVar8 = 0x1505;
    bVar1 = *param_3;
    pbVar5 = param_3;
    while (bVar1 != 0) {
      pbVar5 = pbVar5 + 1;
      uVar8 = uVar8 * 0x21 ^ (uint)bVar1;
      bVar1 = *pbVar5;
    }
    uVar8 = *(uint *)(*(longlong *)(param_1 + 0x98) +
                     (ulonglong)(*(int *)(param_1 + 0xa4) - 1U & uVar8) * 4);
    if (uVar8 != 0xffffffff) {
      do {
        pcVar6 = *(char **)(*(longlong *)(param_1 + 0x88) + (ulonglong)uVar8 * 0x10);
        lVar9 = (longlong)param_3 - (longlong)pcVar6;
        do {
          cVar2 = *pcVar6;
          cVar3 = pcVar6[lVar9];
          if (cVar2 != cVar3) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          if ((uVar8 != 0xffffffff) &&
             (lVar9 = (ulonglong)uVar8 * 0x10 + *(longlong *)(param_1 + 0x88), lVar9 != 0)) {
            *param_2 = *(int *)(lVar9 + 8);
            return param_2;
          }
          break;
        }
        uVar8 = *(uint *)(*(longlong *)(param_1 + 0x90) + (ulonglong)uVar8 * 4);
      } while (uVar8 != 0xffffffff);
    }
  }
  uVar7 = pvd_nontracked_allocator_5(param_1,param_3,local_res18);
  iVar4 = *(int *)(param_1 + 0x40);
  *(int *)(param_1 + 0x40) = iVar4 + 1;
  FUN_1807aeee0(param_1,uVar7,iVar4);
  *param_2 = iVar4;
  return param_2;
}




/* FUN_1807b5340 @ 0x1807b5340 */

void FUN_1807b5340(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_res8 [8];
  
  uVar1 = (**(code **)(**(longlong **)(*param_1 + 0x98) + 0x20))
                    (*(longlong **)(*param_1 + 0x98),local_res8,*param_2);
  (**(code **)(*(longlong *)param_1[1] + 8))((longlong *)param_1[1],uVar1,4);
  uVar1 = (**(code **)(**(longlong **)(*param_1 + 0x98) + 0x20))
                    (*(longlong **)(*param_1 + 0x98),local_res8,param_2[1]);
  (**(code **)(*(longlong *)param_1[1] + 8))((longlong *)param_1[1],uVar1,4);
  return;
}




/* FUN_1807b53c0 @ 0x1807b53c0 */

void FUN_1807b53c0(undefined8 param_1,longlong param_2,longlong *param_3,longlong *param_4,
                  int param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 local_res10;
  int iStackX_14;
  
  uVar4 = 0;
  uVar2 = (ulonglong)*(uint *)(param_3 + 1);
  if ((int)param_4[1] != 0) {
    do {
      local_res10 = *(undefined4 *)(*param_4 + uVar4 * 8);
      iStackX_14 = *(int *)(*param_4 + 4 + uVar4 * 8) + param_5;
      if ((uint)uVar2 < (*(uint *)((longlong)param_3 + 0xc) & 0x7fffffff)) {
        *(ulonglong *)(*param_3 + uVar2 * 8) = CONCAT44(iStackX_14,local_res10);
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
      else {
        FUN_1807b2c10(param_3,&local_res10);
      }
      uVar2 = (ulonglong)*(uint *)(param_3 + 1);
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_4 + 1));
  }
  lVar1 = *param_3;
  *(longlong *)(param_2 + 0x10) = lVar1;
  *(ulonglong *)(param_2 + 0x18) = lVar1 + uVar2 * 8;
  return;
}




/* FUN_1807b5470 @ 0x1807b5470 */

void FUN_1807b5470(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint local_res8 [2];
  undefined4 local_res10 [2];
  longlong local_38;
  longlong *local_30;
  
  local_res8[0] = 1;
  (**(code **)(*param_2 + 8))(param_2,local_res8,4);
  (**(code **)(*param_2 + 8))(param_2,param_1 + 0xe8,4);
  lVar1 = *(longlong *)(param_1 + 0x98);
  local_res10[0] = *(undefined4 *)(lVar1 + 0x7c);
  (**(code **)(*param_2 + 8))(param_2,local_res10,4);
  (**(code **)(*param_2 + 8))(param_2,lVar1 + 0x40,4);
  uVar5 = 0;
  if (*(int *)(lVar1 + 0x68) == 0) {
LAB_1807b55da:
    local_res8[0] = *(uint *)(param_1 + 0x90);
    local_38 = param_1;
    local_30 = param_2;
    (**(code **)(*param_2 + 8))(param_2,local_res8,4);
    uVar5 = 0;
    if (*(int *)(param_1 + 0x90) != 0) {
      do {
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x88) + uVar5 * 8);
        local_res8[0] = (uint)(lVar1 != 0);
        (**(code **)(*param_2 + 8))(param_2,local_res8,4);
        if (lVar1 != 0) {
          FUN_1807adc90(lVar1,&local_38);
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x90));
    }
    local_res8[0] = *(uint *)(param_1 + 0x80);
    (**(code **)(*param_2 + 8))(param_2,local_res8,4);
    uVar5 = 0;
    if (*(int *)(param_1 + 0x80) != 0) {
      do {
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x78) + uVar5 * 8);
        local_res8[0] = (uint)(lVar1 != 0);
        (**(code **)(*param_2 + 8))(param_2,local_res8,4);
        if (lVar1 != 0) {
          FUN_1807adab0(lVar1,&local_38);
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x80));
    }
    local_res8[0] = *(uint *)(param_1 + 0xe0);
    (**(code **)(*param_2 + 8))(param_2,local_res8,4);
    uVar5 = 0;
    if (*(int *)(param_1 + 0xe0) != 0) {
      do {
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xd8) + uVar5 * 8);
        local_res8[0] = (uint)(lVar1 != 0);
        (**(code **)(*param_2 + 8))(param_2,local_res8,4);
        if (lVar1 != 0) {
          FUN_1807ade40(lVar1,&local_38);
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0xe0));
    }
    return;
  }
  uVar4 = **(uint **)(lVar1 + 0x60);
  if (uVar4 == 0xffffffff) {
    do {
      uVar3 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar3;
      if (uVar3 == *(uint *)(lVar1 + 0x6c)) goto joined_r0x0001807b5516;
      uVar4 = (*(uint **)(lVar1 + 0x60))[uVar5];
    } while (uVar4 == 0xffffffff);
  }
LAB_1807b5530:
  do {
    do {
      lVar6 = (ulonglong)uVar4 * 0x10;
      (**(code **)(*param_2 + 8))(param_2,*(longlong *)(lVar1 + 0x50) + lVar6,4);
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(char *)(*(longlong *)(*(longlong *)(lVar1 + 0x50) + 8 + lVar6) + lVar2) != '\0');
      local_res8[0] = (int)lVar2 + 1;
      (**(code **)(*param_2 + 8))(param_2,local_res8,4);
      (**(code **)(*param_2 + 8))
                (param_2,*(undefined8 *)(*(longlong *)(lVar1 + 0x50) + 8 + lVar6),local_res8[0]);
      uVar4 = *(uint *)(*(longlong *)(lVar1 + 0x58) + (ulonglong)uVar4 * 4);
    } while (uVar4 != 0xffffffff);
    do {
      uVar3 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar3;
      if (uVar3 == *(uint *)(lVar1 + 0x6c)) goto joined_r0x0001807b5516;
      uVar4 = *(uint *)(*(longlong *)(lVar1 + 0x60) + uVar5 * 4);
    } while (uVar4 == 0xffffffff);
  } while( true );
joined_r0x0001807b5516:
  if (uVar4 == 0xffffffff) goto LAB_1807b55da;
  goto LAB_1807b5530;
}




/* FUN_1807b5740 @ 0x1807b5740 */

undefined8 FUN_1807b5740(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char local_res8 [8];
  undefined8 local_res10;
  undefined8 local_res18 [2];
  
  local_res10 = param_2;
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x40));
  lVar1 = FUN_1807a8750(param_1 + 8,&local_res10);
  if (lVar1 == 0) {
    local_res18[0] = param_2;
    puVar2 = (undefined8 *)FUN_1807a8200(param_1 + 8,local_res18,local_res8);
    if (local_res8[0] == '\0') {
      *puVar2 = param_2;
      *(undefined4 *)(puVar2 + 1) = 1;
    }
    uVar3 = 1;
  }
  else {
    puVar2 = (undefined8 *)FUN_1807a8200(param_1 + 8,&local_res10,local_res8);
    if (local_res8[0] == '\0') {
      *puVar2 = param_2;
      *(undefined4 *)(puVar2 + 1) = 0;
    }
    *(int *)(puVar2 + 1) = *(int *)(puVar2 + 1) + 1;
    uVar3 = 0;
  }
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x40));
  return uVar3;
}




/* FUN_1807b57d0 @ 0x1807b57d0 */

void FUN_1807b57d0(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x40));
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    memset(*(void **)(param_1 + 0x20),-1,(ulonglong)(uint)(*(int *)(param_1 + 0x2c) * 4));
    iVar1 = *(int *)(param_1 + 0x28);
    uVar3 = 0;
    iVar2 = 1;
    if (iVar1 != 1) {
      lVar4 = 0;
      do {
        uVar3 = uVar3 + 1;
        *(uint *)(lVar4 + *(longlong *)(param_1 + 0x18)) = uVar3;
        lVar4 = lVar4 + 4;
      } while (uVar3 < iVar1 - 1U);
      iVar2 = *(int *)(param_1 + 0x28);
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)(iVar2 - 1) * 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x40));
  return;
}




/* FUN_1807b5870 @ 0x1807b5870 */

undefined8 FUN_1807b5870(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_res10 [3];
  
  local_res10[0] = param_2;
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x40));
  lVar1 = FUN_1807a8750(param_1 + 8,local_res10);
  if ((lVar1 == 0) ||
     ((*(int *)(lVar1 + 8) != 0 &&
      (iVar2 = *(int *)(lVar1 + 8) + -1, *(int *)(lVar1 + 8) = iVar2, iVar2 != 0)))) {
    uVar3 = 0;
  }
  else {
    FUN_1807a85a0(param_1 + 8,local_res10);
    uVar3 = 1;
  }
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x40));
  return uVar3;
}




/* FUN_1807b58e0 @ 0x1807b58e0 */

undefined8 * FUN_1807b58e0(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  PxAllocatorCallback *pPVar3;
  longlong *plVar4;
  char *pcVar5;
  MutexImpl *this;
  undefined8 uVar6;
  
  param_1[2] = param_2;
  *param_1 = &PTR_FUN_180a30320;
  this = (MutexImpl *)0x0;
  param_1[3] = 0;
  param_1[1] = &PTR_LAB_180a30350;
  *(undefined1 *)(param_1 + 4) = 0;
  uVar2 = physx::shdfnd::MutexImpl::getSize();
  if (uVar2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    plVar4 = (longlong *)PxGetFoundation();
    cVar1 = (**(code **)(*plVar4 + 0x28))(plVar4);
    if (cVar1 == '\0') {
      pcVar5 = "<allocation names disabled>";
    }
    else {
      pcVar5 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
    }
    this = (MutexImpl *)
           (**(code **)(*(longlong *)pPVar3 + 8))
                     (pPVar3,uVar2,pcVar5,
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                      ,0x71);
  }
  param_1[5] = this;
  physx::shdfnd::MutexImpl::MutexImpl(this);
  uVar6 = FUN_1807b7920(PTR_PTR_180cea050,0x1000);
  param_1[6] = uVar6;
  return param_1;
}




/* FUN_1807b59c0 @ 0x1807b59c0 */

undefined8 * FUN_1807b59c0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR__purecall_180a302f0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807b59f0 @ 0x1807b59f0 */

undefined8 * FUN_1807b59f0(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  char cVar2;
  PxAllocatorCallback *pPVar3;
  
  *param_1 = &PTR_FUN_180a30320;
  param_1[1] = &PTR_LAB_180a30350;
  (**(code **)(*(longlong *)param_1[2] + 0x50))((longlong *)param_1[2],param_1);
  cVar2 = (**(code **)(*(longlong *)(param_1[6] + 8) + 0x18))();
  if (cVar2 != '\0') {
    (**(code **)(*(longlong *)param_1[3] + 0x68))((longlong *)param_1[3],param_1[6]);
  }
  (**(code **)(*(longlong *)param_1[6] + 0x18))();
  physx::shdfnd::MutexImpl::~MutexImpl((MutexImpl *)param_1[5]);
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar1);
  }
  param_1[1] = &PTR_FUN_180a2f2a0;
  *param_1 = &PTR__purecall_180a302f0;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar3 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0x38);
  }
  return param_1;
}




/* FUN_1807b5ae0 @ 0x1807b5ae0 */

void FUN_1807b5ae0(longlong param_1)

{
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x28));
  (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x30) + 0x10) + 8))();
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x28));
  return;
}




/* FUN_1807b5b10 @ 0x1807b5b10 */

void FUN_1807b5b10(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong local_28;
  longlong lStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  if (plVar1 != (longlong *)0x0) {
    lStack_20 = param_2 + (param_3 & 0xffffffff);
    local_18 = 0x80a2f2e0;
    uStack_14 = 1;
    uStack_10 = 0x80a2f2e8;
    uStack_c = 1;
    local_28 = param_2;
    (**(code **)(*plVar1 + 0x18))
              (plVar1,*(undefined8 *)(param_1 + 0x28),"events",&local_28,&local_18);
  }
  return;
}




/* FUN_1807b5b80 @ 0x1807b5b80 */

void FUN_1807b5b80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined8 param_6)

{
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x28));
  (**(code **)**(undefined8 **)(param_1 + 0x30))
            (*(undefined8 **)(param_1 + 0x30),param_2,param_3,param_4,param_5,param_6);
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x28));
  return;
}




/* FUN_1807b5bf0 @ 0x1807b5bf0 */

void FUN_1807b5bf0(longlong param_1,undefined8 param_2)

{
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x28));
  (**(code **)(**(longlong **)(param_1 + 0x30) + 8))(*(longlong **)(param_1 + 0x30),param_2);
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x28));
  return;
}




/* FUN_1807b5c30 @ 0x1807b5c30 */

void FUN_1807b5c30(longlong param_1)

{
  longlong *plVar1;
  char *local_18;
  char *pcStack_10;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    *(undefined1 *)(param_1 + 0x20) = 1;
    plVar1 = (longlong *)pvd_data_stream_create(*(undefined8 *)(param_1 + 0x10));
    *(longlong **)(param_1 + 0x18) = plVar1;
    local_18 = "_debugger_";
    pcStack_10 = "PxProfileMemoryEventBuffer";
    (**(code **)(*plVar1 + 8))(plVar1,&local_18,*(undefined8 *)(param_1 + 0x30));
    plVar1 = (longlong *)(*(longlong *)(param_1 + 0x30) + 8);
                    /* WARNING: Could not recover jumptable at 0x0001807b5c99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))(plVar1,param_1 + 8);
    return;
  }
  return;
}




/* FUN_1807b5cb0 @ 0x1807b5cb0 */

void FUN_1807b5cb0(longlong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*(longlong *)(param_1[6] + 8) + 0x10))((longlong *)(param_1[6] + 8),param_1 + 1);
    (**(code **)(*(longlong *)param_1[3] + 0xa0))();
    param_1[3] = 0;
  }
  return;
}




/* FUN_1807b5d00 @ 0x1807b5d00 */

void FUN_1807b5d00(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  byte bStackX_9;
  
  if (*(uint *)((longlong)param_2 + 0xc) < 0x100) {
    uVar5 = 0x3f32;
  }
  else {
    uVar5 = 0x3fb2;
    if (*(uint *)((longlong)param_2 + 0xc) < 0x10000) {
      uVar5 = 0x3f72;
    }
  }
  uVar6 = 0;
  if ((uint)param_2[2] < 0x100) {
    bVar4 = 0;
  }
  else {
    bVar4 = 1;
    if (0xffff < (uint)param_2[2]) {
      bVar4 = 2;
    }
  }
  if ((uint)param_2[1] < 0x100) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0x400;
    if (0xffff < (uint)param_2[1]) {
      uVar7 = 0x800;
    }
  }
  if (*(uint *)((longlong)param_2 + 0x14) < 0x100) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x1000;
    if (0xffff < *(uint *)((longlong)param_2 + 0x14)) {
      uVar8 = 0x2000;
    }
  }
  uVar1 = *param_2;
  if (0xff < uVar1) {
    if (uVar1 < 0x10000) {
      uVar6 = 0x10;
    }
    else {
      uVar6 = 0x20;
      if (0xffffffff < uVar1) {
        uVar6 = 0x30;
      }
    }
  }
  lVar2 = param_1[0xf];
  bStackX_9 = bVar4 | (byte)(uVar7 >> 8) | (byte)(uVar8 >> 8);
  FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
  pbVar3 = *(byte **)(lVar2 + 0x18);
  *pbVar3 = (byte)uVar5 & 0xcf | (byte)uVar6;
  pbVar3[1] = bStackX_9;
  *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
  FUN_1807ba550(param_1 + 0xf,&DAT_180aee2a0,param_2 + 1,uVar7 >> 10);
  FUN_1807ba550(param_1 + 0xf,&DAT_180a306f8,(longlong)param_2 + 0xc,(uVar5 & 0xc0) >> 6);
  FUN_1807ba550(param_1 + 0xf,&DAT_180a30700,param_2 + 2,bVar4);
  FUN_1807ba550(param_1 + 0xf,&DAT_180a30708,(longlong)param_2 + 0x14,uVar8 >> 0xc);
  FUN_1807ba600(param_1 + 0xf,"Address",param_2,uVar6 >> 4);
  if (*(uint *)(param_1 + 10) <= (uint)((int)param_1[5] - (int)param_1[4])) {
    FUN_1807b9830(param_1,param_1[4]);
    param_1[5] = param_1[4];
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  return;
}




/* FUN_1807b5f30 @ 0x1807b5f30 */

undefined8 FUN_1807b5f30(longlong *param_1,undefined8 param_2,undefined1 *param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  lVar1 = *param_1;
  FUN_1807b9280(lVar1,(*(int *)(lVar1 + 0x18) - *(int *)(lVar1 + 0x10)) + 4);
  puVar2 = *(undefined1 **)(lVar1 + 0x18);
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  *(longlong *)(lVar1 + 0x18) = *(longlong *)(lVar1 + 0x18) + 4;
  return 4;
}




/* FUN_1807b5f90 @ 0x1807b5f90 */

int FUN_1807b5f90(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_1807ba600(param_2,"Value",param_1,*(byte *)(param_3 + 1) & 3);
  iVar4 = FUN_1807ba600(param_2,"ContextId",param_1 + 8,*(byte *)(param_3 + 1) >> 2 & 3);
  lVar1 = *param_2;
  FUN_1807b9280(lVar1,(*(int *)(lVar1 + 0x18) - *(int *)(lVar1 + 0x10)) + 4);
  puVar2 = *(undefined1 **)(lVar1 + 0x18);
  *puVar2 = *(undefined1 *)(param_1 + 0x10);
  puVar2[1] = *(undefined1 *)(param_1 + 0x11);
  puVar2[2] = *(undefined1 *)(param_1 + 0x12);
  puVar2[3] = *(undefined1 *)(param_1 + 0x13);
  *(longlong *)(lVar1 + 0x18) = *(longlong *)(lVar1 + 0x18) + 4;
  return iVar3 + iVar4 + 4;
}




/* FUN_1807b6040 @ 0x1807b6040 */

int FUN_1807b6040(longlong param_1,longlong *param_2,longlong param_3)

{
  byte bVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  
  lVar3 = *param_2;
  bVar1 = *(byte *)(param_3 + 1);
  FUN_1807b9280(lVar3,(*(int *)(lVar3 + 0x18) - *(int *)(lVar3 + 0x10)) + 4);
  puVar4 = *(undefined1 **)(lVar3 + 0x18);
  *puVar4 = *(undefined1 *)(param_1 + 8);
  puVar4[1] = *(undefined1 *)(param_1 + 9);
  puVar4[2] = *(undefined1 *)(param_1 + 10);
  puVar4[3] = *(undefined1 *)(param_1 + 0xb);
  *(longlong *)(lVar3 + 0x18) = *(longlong *)(lVar3 + 0x18) + 4;
  iVar5 = FUN_1807ba600(param_2,"ContextId",param_1,bVar1 >> 2 & 3);
  lVar3 = *param_2;
  uVar2 = *(undefined1 *)(param_1 + 0xc);
  FUN_1807b9280(lVar3,(*(int *)(lVar3 + 0x18) - *(int *)(lVar3 + 0x10)) + 1);
  **(undefined1 **)(lVar3 + 0x18) = uVar2;
  *(longlong *)(lVar3 + 0x18) = *(longlong *)(lVar3 + 0x18) + 1;
  lVar3 = *param_2;
  uVar2 = *(undefined1 *)(param_1 + 0xd);
  FUN_1807b9280(lVar3,(*(int *)(lVar3 + 0x18) - *(int *)(lVar3 + 0x10)) + 1);
  **(undefined1 **)(lVar3 + 0x18) = uVar2;
  *(longlong *)(lVar3 + 0x18) = *(longlong *)(lVar3 + 0x18) + 1;
  iVar6 = FUN_1807ba600(param_2,"TensOfNanoSeconds",param_1 + 0x10,*(byte *)(param_3 + 1) & 3);
  return iVar6 + iVar5 + 6;
}




/* FUN_1807b6140 @ 0x1807b6140 */

undefined8 *
FUN_1807b6140(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,uint *param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined3 uVar4;
  uint uVar5;
  MutexImpl *this;
  undefined2 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined3 *puVar9;
  ulonglong uVar10;
  char local_res8 [8];
  undefined2 local_res10 [4];
  undefined8 local_res18;
  char local_res20 [8];
  undefined8 *local_68;
  uint uStack_60;
  uint uStack_5c;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  puVar7 = param_1 + 1;
  *param_1 = &PTR_FUN_180a30388;
  plVar8 = param_1 + 2;
  *puVar7 = param_2;
  *plVar8 = (longlong)puVar7;
  param_1[3] = "struct physx::profile::ProfileEvent";
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = puVar7;
  param_1[8] = 0;
  param_1[9] = 0;
  *(int *)(param_1 + 10) = param_4;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = plVar8;
  FUN_1807b9280(plVar8,param_4 + 0x44);
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  plVar8 = param_1 + 0x1a;
  param_1[0x19] = param_3;
  *param_1 = &PTR_FUN_180a30490;
  param_1[0x14] = &PTR_LAB_180a304b0;
  param_1[0x15] = &PTR_FUN_180a30508;
  param_1[0x16] = &PTR_LAB_180a30518;
  param_1[0x17] = &PTR_LAB_180a30550;
  param_1[0x18] = &PTR_LAB_180a30560;
  *plVar8 = (longlong)puVar7;
  uVar5 = physx::shdfnd::MutexImpl::getSize();
  this = (MutexImpl *)
         (**(code **)(**(longlong **)*plVar8 + 8))
                   (*(longlong **)*plVar8,uVar5,"<no allocation names in this config>",
                    "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                    ,0x71);
  param_1[0x1b] = this;
  physx::shdfnd::MutexImpl::MutexImpl(this);
  param_1[0x1c] = puVar7;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = puVar7;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 300) = 0xffffffff;
  param_1[0x26] = 0;
  FUN_1807b9690(param_1 + 0x1f,0x40);
  param_1[0x27] = puVar7;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x16c) = 0xffffffff;
  param_1[0x2e] = 0;
  FUN_1807b9690(param_1 + 0x27,0x40);
  param_1[0x2f] = puVar7;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0x3f400000;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = 0xffffffff;
  param_1[0x36] = 0;
  FUN_1807b9350(param_1 + 0x2f,0x40);
  param_1[0x37] = 0;
  param_1[0x38] = puVar7;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0xd] = plVar8;
  local_68 = *(undefined8 **)param_5;
  uStack_60 = param_5[2];
  uStack_5c = param_5[3];
  if (*param_5 != 0) {
    puVar9 = (undefined3 *)(*(longlong *)(param_5 + 2) + 8);
    uVar10 = (ulonglong)*param_5;
    do {
      uVar1 = *(undefined2 *)puVar9;
      uVar4 = *puVar9;
      uVar3 = *(undefined8 *)(puVar9 + -2);
      physx::shdfnd::MutexImpl::lock((MutexImpl *)param_1[0x1b]);
      local_res10[0] = uVar1;
      puVar6 = (undefined2 *)FUN_1807b74f0(param_1 + 0x2f,local_res10,local_res20);
      if (local_res20[0] == '\0') {
        *puVar6 = uVar1;
        *(undefined8 *)(puVar6 + 4) = uVar3;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x1e);
      local_res18 = uVar3;
      puVar7 = (undefined8 *)FUN_1807b77b0(param_1 + 0x27,&local_res18,local_res8);
      if (local_res8[0] == '\0') {
        *puVar7 = uVar3;
        *(undefined4 *)(puVar7 + 1) = uVar2;
      }
      uStack_50 = CONCAT13(param_5._3_1_,uVar4);
      local_58 = uVar3;
      if (*(uint *)(param_1 + 0x1e) < (*(uint *)((longlong)param_1 + 0xf4) & 0x7fffffff)) {
        puVar7 = (undefined8 *)(param_1[0x1d] + (ulonglong)*(uint *)(param_1 + 0x1e) * 0x10);
        *puVar7 = uVar3;
        puVar7[1] = CONCAT44(uStack_4c,uStack_50);
        *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x1e) + 1;
      }
      else {
        FUN_1807b89a0(param_1 + 0x1c,&local_58);
      }
      physx::shdfnd::MutexImpl::unlock((MutexImpl *)param_1[0x1b]);
      puVar9 = puVar9 + 4;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    plVar8 = (longlong *)param_1[0xd];
  }
  puVar7 = param_1 + 0x18;
  if (plVar8 != (longlong *)0x0) {
    physx::shdfnd::MutexImpl::lock((MutexImpl *)plVar8[1]);
  }
  local_68 = puVar7;
  if (*(uint *)(param_1 + 9) < (*(uint *)((longlong)param_1 + 0x4c) & 0x7fffffff)) {
    *(undefined8 **)(param_1[8] + (ulonglong)*(uint *)(param_1 + 9) * 8) = puVar7;
    *(int *)(param_1 + 9) = *(int *)(param_1 + 9) + 1;
  }
  else {
    FUN_1807b88a0(param_1 + 7,&local_68);
  }
  *(undefined1 *)(param_1 + 0xe) = 1;
  if (plVar8 != (longlong *)0x0) {
    physx::shdfnd::MutexImpl::unlock((MutexImpl *)plVar8[1]);
  }
  return param_1;
}




/* FUN_1807b64f0 @ 0x1807b64f0 */

void FUN_1807b64f0(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  *param_1 = &PTR_FUN_180a30388;
  iVar5 = *(int *)(param_1 + 9);
  do {
    if (iVar5 == 0) {
      if ((((*(uint *)((longlong)param_1 + 0x4c) & 0x7fffffff) != 0) &&
          (-1 < (int)*(uint *)((longlong)param_1 + 0x4c))) && (param_1[8] != 0)) {
        (**(code **)(**(longlong **)param_1[7] + 0x10))();
      }
      if (param_1[4] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001807b65df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(longlong **)param_1[2] + 0x10))();
        return;
      }
      return;
    }
    lVar1 = param_1[0xd];
    plVar2 = *(longlong **)param_1[8];
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
      iVar5 = *(int *)(param_1 + 9);
    }
    uVar4 = 0;
    bVar7 = iVar5 == 0;
    if (!bVar7) {
      do {
        if (*(longlong **)(param_1[8] + uVar4 * 8) == plVar2) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          *(int *)(param_1 + 9) = *(int *)(param_1 + 9) + -1;
          *(undefined8 *)(param_1[8] + uVar4 * 8) =
               *(undefined8 *)(param_1[8] + (ulonglong)*(uint *)(param_1 + 9) * 8);
          uVar6 = *(uint *)(param_1 + 9);
          break;
        }
        uVar6 = *(uint *)(param_1 + 9);
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < uVar6);
      bVar7 = uVar6 == 0;
    }
    *(bool *)(param_1 + 0xe) = !bVar7;
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
    }
    iVar5 = *(int *)(param_1 + 9);
  } while( true );
}




/* FUN_1807b65f0 @ 0x1807b65f0 */

void FUN_1807b65f0(undefined8 *param_1)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = *(int *)(param_1 + 9);
  *param_1 = &PTR_FUN_180a30400;
  do {
    if (iVar1 == 0) {
      if ((((*(uint *)((longlong)param_1 + 0x4c) & 0x7fffffff) != 0) &&
          (-1 < (int)*(uint *)((longlong)param_1 + 0x4c))) && (param_1[8] != 0)) {
        (**(code **)(**(longlong **)param_1[7] + 0x10))();
      }
      if (param_1[4] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001807b66a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(longlong **)param_1[2] + 0x10))();
        return;
      }
      return;
    }
    uVar4 = 0;
    plVar2 = *(longlong **)param_1[8];
    bVar6 = iVar1 == 0;
    if (!bVar6) {
      do {
        if ((longlong *)((longlong *)param_1[8])[uVar4] == plVar2) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          *(int *)(param_1 + 9) = *(int *)(param_1 + 9) + -1;
          *(undefined8 *)(param_1[8] + uVar4 * 8) =
               *(undefined8 *)(param_1[8] + (ulonglong)*(uint *)(param_1 + 9) * 8);
          uVar5 = *(uint *)(param_1 + 9);
          break;
        }
        uVar5 = *(uint *)(param_1 + 9);
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < uVar5);
      bVar6 = uVar5 == 0;
    }
    *(bool *)(param_1 + 0xe) = !bVar6;
    iVar1 = *(int *)(param_1 + 9);
  } while( true );
}




/* FUN_1807b66b0 @ 0x1807b66b0 */

void FUN_1807b66b0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  *param_1 = &PTR_FUN_180a30490;
  puVar1 = param_1 + 0x14;
  *puVar1 = &PTR_LAB_180a304b0;
  param_1[0x15] = &PTR_FUN_180a30508;
  param_1[0x16] = &PTR_LAB_180a30518;
  param_1[0x17] = &PTR_LAB_180a30550;
  param_1[0x18] = &PTR_LAB_180a30560;
  plVar2 = (longlong *)param_1[0x37];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,puVar1);
  }
  param_1[0x37] = 0;
  FUN_1807b8ed0(param_1,param_1 + 0x18);
  if ((((*(uint *)((longlong)param_1 + 0x1d4) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x1d4))) && (param_1[0x39] != 0)) {
    (**(code **)(**(longlong **)param_1[0x38] + 0x10))();
  }
  if (param_1[0x30] != 0) {
    (**(code **)(**(longlong **)param_1[0x2f] + 0x10))();
  }
  if (param_1[0x28] != 0) {
    (**(code **)(**(longlong **)param_1[0x27] + 0x10))();
  }
  if (param_1[0x20] != 0) {
    (**(code **)(**(longlong **)param_1[0x1f] + 0x10))();
  }
  if ((((*(uint *)((longlong)param_1 + 0xf4) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0xf4))) && (param_1[0x1d] != 0)) {
    (**(code **)(**(longlong **)param_1[0x1c] + 0x10))();
  }
  physx::shdfnd::MutexImpl::~MutexImpl((MutexImpl *)param_1[0x1b]);
  if (param_1[0x1b] != 0) {
    (**(code **)(**(longlong **)param_1[0x1a] + 0x10))();
  }
  param_1[0x18] = &PTR_FUN_180a2f2a0;
  param_1[0x17] = &PTR_FUN_180a2f368;
  param_1[0x16] = &PTR_FUN_180a2ff78;
  param_1[0x15] = &PTR__purecall_180a2f270;
  *puVar1 = &PTR_FUN_180a30368;
  FUN_1807b64f0(param_1);
  return;
}




/* FUN_1807b6870 @ 0x1807b6870 */

void FUN_1807b6870(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  PxAllocatorCallback *pPVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  *param_1 = &PTR_FUN_180a303b8;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    puVar1 = param_1 + 8;
    do {
      plVar6 = *(longlong **)(param_1[3] + (ulonglong)(iVar3 - 1) * 8);
      if (puVar1 != (undefined8 *)0x0) {
        physx::shdfnd::MutexImpl::lock((MutexImpl *)*puVar1);
      }
      lVar4 = (**(code **)(*plVar6 + 0x38))(plVar6);
      if (lVar4 != 0) {
        puVar5 = (undefined8 *)(**(code **)(*plVar6 + 0x38))(plVar6);
        if (puVar5 == param_1) {
          (**(code **)(*plVar6 + 0x30))(plVar6,0);
          uVar10 = *(uint *)(param_1 + 4);
          uVar9 = 0;
          if (uVar10 != 0) {
            do {
              if (*(longlong **)(uVar9 * 8 + param_1[3]) == plVar6) {
                uVar11 = 0;
                if (*(int *)(param_1 + 7) != 0) {
                  do {
                    plVar2 = *(longlong **)(param_1[6] + uVar11 * 8);
                    (**(code **)(*plVar2 + 0x10))(plVar2,plVar6);
                    uVar10 = (int)uVar11 + 1;
                    uVar11 = (ulonglong)uVar10;
                  } while (uVar10 < *(uint *)(param_1 + 7));
                  uVar10 = *(uint *)(param_1 + 4);
                }
                *(uint *)(param_1 + 4) = uVar10 - 1;
                *(undefined8 *)(param_1[3] + uVar9 * 8) =
                     *(undefined8 *)(param_1[3] + (ulonglong)(uVar10 - 1) * 8);
              }
              uVar10 = *(uint *)(param_1 + 4);
              uVar8 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
            } while (uVar8 < uVar10);
          }
        }
        else {
          plVar6 = (longlong *)(**(code **)(*plVar6 + 0x38))();
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
      if (puVar1 != (undefined8 *)0x0) {
        physx::shdfnd::MutexImpl::unlock((MutexImpl *)*puVar1);
      }
      iVar3 = *(int *)(param_1 + 4);
    } while (iVar3 != 0);
  }
  physx::shdfnd::MutexImpl::~MutexImpl((MutexImpl *)param_1[8]);
  lVar4 = param_1[8];
  if (lVar4 != 0) {
    pPVar7 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar7 + 0x10))(pPVar7,lVar4);
  }
  if ((((*(uint *)((longlong)param_1 + 0x3c) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x3c))) && (param_1[6] != 0)) {
    (**(code **)(**(longlong **)param_1[5] + 0x10))();
  }
  if ((((*(uint *)((longlong)param_1 + 0x24) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x24))) && (param_1[3] != 0)) {
    (**(code **)(**(longlong **)param_1[2] + 0x10))();
  }
  *param_1 = &PTR_FUN_180a2f368;
  return;
}




/* FUN_1807b6a70 @ 0x1807b6a70 */

void * FUN_1807b6a70(void *param_1,ulonglong param_2)

{
  FUN_1807b64f0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807b6ab0 @ 0x1807b6ab0 */

void * FUN_1807b6ab0(void *param_1,ulonglong param_2)

{
  FUN_1807b65f0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807b6af0 @ 0x1807b6af0 */

void * FUN_1807b6af0(void *param_1,uint param_2)

{
  if (*(longlong *)((longlong)param_1 + 0x90) != 0) {
    (**(code **)(*(longlong *)**(undefined8 **)((longlong)param_1 + 0x80) + 0x10))();
  }
  FUN_1807b65f0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807b6b50 @ 0x1807b6b50 */

void * FUN_1807b6b50(void *param_1,ulonglong param_2)

{
  FUN_1807b66b0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807b6b90 @ 0x1807b6b90 */

undefined8 * FUN_1807b6b90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a30368;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807b6bc0 @ 0x1807b6bc0 */

undefined8 * FUN_1807b6bc0(undefined8 *param_1,uint param_2)

{
  PxAllocatorCallback *pPVar1;
  
  if (param_1[0x15] != 0) {
    (**(code **)(**(longlong **)param_1[0x13] + 0x10))();
  }
  FUN_1807b65f0(param_1 + 3);
  param_1[2] = &PTR_FUN_180a2f368;
  param_1[1] = &PTR_FUN_180a30368;
  *param_1 = &PTR__purecall_180a2f2c8;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar1 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0xe0);
  }
  return param_1;
}




/* FUN_1807b6c70 @ 0x1807b6c70 */

void * FUN_1807b6c70(void *param_1,ulonglong param_2)

{
  FUN_1807b6870();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807b6cb0 @ 0x1807b6cb0 */

void FUN_1807b6cb0(longlong param_1,undefined8 param_2)

{
  undefined8 local_res8;
  
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x38));
  local_res8 = param_2;
  if (*(uint *)(param_1 + 0x130) < (*(uint *)(param_1 + 0x134) & 0x7fffffff)) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x128) + (ulonglong)*(uint *)(param_1 + 0x130) * 8) =
         param_2;
    *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
  }
  else {
    FUN_1807b88a0(param_1 + 0x120,&local_res8);
  }
  *(undefined1 *)(param_1 + 0x138) = 1;
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x38));
  return;
}




/* FUN_1807b6d20 @ 0x1807b6d20 */

void FUN_1807b6d20(longlong param_1,undefined8 param_2)

{
  undefined8 local_res8 [4];
  
  if ((*(uint *)(param_1 + 0x5c) & 0x7fffffff) <= *(uint *)(param_1 + 0x58)) {
    local_res8[0] = param_2;
    FUN_1807b88a0(param_1 + 0x48,local_res8);
    *(undefined1 *)(param_1 + 0x80) = 1;
    return;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x58) * 8) =
       param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  *(undefined1 *)(param_1 + 0x80) = 1;
  return;
}




/* FUN_1807b6d70 @ 0x1807b6d70 */

void FUN_1807b6d70(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *local_res8;
  
  puVar1 = (undefined8 *)(param_1 + 0x40);
  if (puVar1 != (undefined8 *)0x0) {
    physx::shdfnd::MutexImpl::lock((MutexImpl *)*puVar1);
  }
  lVar2 = (**(code **)(*param_2 + 0x38))(param_2);
  if (lVar2 != 0) {
    lVar2 = (**(code **)(*param_2 + 0x38))(param_2);
    if (lVar2 == param_1) goto LAB_1807b6e2d;
    plVar3 = (longlong *)(**(code **)(*param_2 + 0x38))(param_2);
    (**(code **)(*plVar3 + 0x18))(plVar3,param_2);
  }
  local_res8 = param_2;
  if (*(uint *)(param_1 + 0x20) < (*(uint *)(param_1 + 0x24) & 0x7fffffff)) {
    *(longlong **)(*(longlong *)(param_1 + 0x18) + (ulonglong)*(uint *)(param_1 + 0x20) * 8) =
         param_2;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  else {
    FUN_1807b88a0(param_1 + 0x10,&local_res8);
  }
  (**(code **)(*param_2 + 0x30))(param_2,param_1);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x30) + uVar5 * 8);
      (**(code **)(*plVar3 + 8))(plVar3,param_2);
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x38));
  }
LAB_1807b6e2d:
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  physx::shdfnd::MutexImpl::unlock((MutexImpl *)*puVar1);
  return;
}




/* FUN_1807b6e50 @ 0x1807b6e50 */

void FUN_1807b6e50(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *local_res8;
  
  puVar1 = (undefined8 *)(param_1 + 0x40);
  if (puVar1 != (undefined8 *)0x0) {
    physx::shdfnd::MutexImpl::lock((MutexImpl *)*puVar1);
  }
  local_res8 = param_2;
  if (*(uint *)(param_1 + 0x38) < (*(uint *)(param_1 + 0x3c) & 0x7fffffff)) {
    *(longlong **)(*(longlong *)(param_1 + 0x30) + (ulonglong)*(uint *)(param_1 + 0x38) * 8) =
         param_2;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  }
  else {
    FUN_1807b88a0(param_1 + 0x28,&local_res8);
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      (**(code **)(*param_2 + 8))
                (param_2,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar3 * 8));
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x20));
  }
  if (puVar1 != (undefined8 *)0x0) {
    physx::shdfnd::MutexImpl::unlock((MutexImpl *)*puVar1);
  }
  return;
}




/* FUN_1807b6ef0 @ 0x1807b6ef0 */

void FUN_1807b6ef0(longlong param_1,undefined2 param_2,ulonglong param_3,int param_4,
                  ulonglong param_5,ulonglong param_6)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  bool bVar5;
  byte bVar6;
  ulonglong uVar7;
  longlong lVar8;
  byte bVar9;
  undefined1 uVar10;
  byte bVar12;
  undefined1 local_res8;
  byte local_res9;
  undefined2 local_resa;
  undefined2 local_res10;
  undefined4 local_88;
  undefined1 local_84;
  byte local_83;
  undefined2 local_82;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 local_70;
  int iStack_68;
  undefined4 uStack_64;
  ulonglong local_60;
  undefined8 local_58;
  int iStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  undefined8 uVar11;
  
  if (*(char *)(param_1 + 0x128) != '\0') {
    uVar7 = *(ulonglong *)(param_1 + -0x48);
    lVar1 = param_1 + -0xb0;
    local_80 = 0;
    local_res10 = param_2;
    if (uVar7 != 0) {
      local_80 = uVar7;
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(uVar7 + 8));
      local_80 = *(ulonglong *)(param_1 + -0x48);
    }
    uStack_64 = (uint)uStack_64._2_2_ << 0x10;
    local_70 = param_3;
    iStack_68 = param_4;
    if (local_80 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(local_80 + 8));
    }
    if ((((*(int *)(param_1 + -0x28) == param_4) && (*(ulonglong *)(param_1 + -0x30) == param_3)) &&
        (*(char *)(param_1 + -0x24) == '\0')) && (*(char *)(param_1 + -0x23) == '\0')) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    lVar2 = *(longlong *)(param_1 + -0x20);
    uVar11 = 3;
    bVar9 = 3;
    uVar10 = 3;
    if (bVar5) {
      local_res8 = 3;
      local_88 = 3;
      local_78 = param_5;
      if (lVar2 != 0) {
        local_78 = param_5 - lVar2;
        if (local_78 < 0x100) {
          local_res8 = 0;
          local_88 = 0;
        }
        else if (local_78 < 0x10000) {
          local_res8 = 1;
          local_88 = 1;
        }
        else if (local_78 < 0x100000000) {
          local_res8 = 2;
          local_88 = 2;
        }
        else {
          local_88 = 3;
          local_78 = param_5;
        }
      }
      *(ulonglong *)(param_1 + -0x20) = param_5;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 3;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = local_res8;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)local_res10;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807ba600(param_1 + -0x38,"TensOfNanoSeconds",&local_78,local_88);
      if (*(uint *)(param_1 + -0x60) <=
          (uint)(*(int *)(param_1 + -0x88) - *(int *)(param_1 + -0x90))) {
        FUN_1807b8100(lVar1);
      }
    }
    else {
      bVar12 = 3;
      local_res8 = 1;
      *(undefined4 *)(param_1 + -0x30) = (undefined4)local_70;
      *(undefined4 *)(param_1 + -0x2c) = local_70._4_4_;
      *(int *)(param_1 + -0x28) = iStack_68;
      *(int *)(param_1 + -0x24) = uStack_64;
      local_60 = param_5;
      if (lVar2 != 0) {
        local_60 = param_5 - lVar2;
        if (local_60 < 0x100) {
          bVar12 = 0;
        }
        else if (local_60 < 0x10000) {
          bVar12 = 1;
        }
        else if (local_60 < 0x100000000) {
          bVar12 = 2;
        }
        else {
          bVar12 = 3;
          local_60 = param_5;
        }
      }
      if (param_3 < 0x100) {
        bVar6 = 0;
      }
      else if (param_3 < 0x10000) {
        bVar6 = 4;
      }
      else {
        bVar6 = 0xc;
        if (param_3 < 0x100000000) {
          bVar6 = 8;
        }
      }
      *(ulonglong *)(param_1 + -0x20) = param_5;
      lVar2 = *(longlong *)(param_1 + -0x38);
      local_res9 = bVar12 | bVar6;
      local_resa = param_2;
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 1;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(byte **)(lVar2 + 0x18) = bVar12 | bVar6;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)local_res10;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807b6040(&local_70,param_1 + -0x38,&local_res8);
      if (*(uint *)(param_1 + -0x60) <=
          (uint)(*(int *)(param_1 + -0x88) - *(int *)(param_1 + -0x90))) {
        FUN_1807b8100(lVar1);
      }
    }
    if (local_80 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(local_80 + 8));
    }
    if (uVar7 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(uVar7 + 8));
    }
    lVar2 = *(longlong *)(param_1 + -0x48);
    lVar8 = 0;
    if (lVar2 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar2 + 8));
      lVar8 = *(longlong *)(param_1 + -0x48);
    }
    uStack_4c = (uint)uStack_4c._2_2_ << 0x10;
    local_58 = param_3;
    iStack_50 = param_4;
    if (lVar8 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar8 + 8));
    }
    if (((*(int *)(param_1 + -0x28) == param_4) && (*(ulonglong *)(param_1 + -0x30) == param_3)) &&
       ((*(char *)(param_1 + -0x24) == '\0' && (*(char *)(param_1 + -0x23) == '\0')))) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    lVar4 = *(longlong *)(param_1 + -0x20);
    if (bVar5) {
      local_80 = param_6;
      if (lVar4 != 0) {
        uVar7 = param_6 - lVar4;
        local_80 = uVar7;
        if (uVar7 < 0x100) {
          uVar10 = 0;
          uVar11 = 0;
        }
        else if (uVar7 < 0x10000) {
          uVar10 = 1;
          uVar11 = 1;
        }
        else {
          local_80 = param_6;
          if (uVar7 < 0x100000000) {
            uVar10 = 2;
            uVar11 = 2;
            local_80 = uVar7;
          }
        }
      }
      *(ulonglong *)(param_1 + -0x20) = param_6;
      lVar4 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 1);
      **(undefined1 **)(lVar4 + 0x18) = 4;
      *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 1;
      lVar4 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 1);
      **(undefined1 **)(lVar4 + 0x18) = uVar10;
      *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 1;
      lVar4 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar4 + 0x18);
      *puVar3 = (char)local_res10;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 2;
      FUN_1807ba600(param_1 + -0x38,"TensOfNanoSeconds",&local_80,uVar11);
    }
    else {
      local_82 = local_res10;
      local_84 = 2;
      *(undefined4 *)(param_1 + -0x30) = (undefined4)local_58;
      *(undefined4 *)(param_1 + -0x2c) = local_58._4_4_;
      *(int *)(param_1 + -0x28) = iStack_50;
      *(int *)(param_1 + -0x24) = uStack_4c;
      local_48 = param_6;
      if (lVar4 != 0) {
        local_48 = param_6 - lVar4;
        if (local_48 < 0x100) {
          bVar9 = 0;
        }
        else if (local_48 < 0x10000) {
          bVar9 = 1;
        }
        else if (local_48 < 0x100000000) {
          bVar9 = 2;
        }
        else {
          bVar9 = 3;
          local_48 = param_6;
        }
      }
      if (param_3 < 0x100) {
        bVar12 = 0;
      }
      else if (param_3 < 0x10000) {
        bVar12 = 4;
      }
      else {
        bVar12 = 0xc;
        if (param_3 < 0x100000000) {
          bVar12 = 8;
        }
      }
      *(ulonglong *)(param_1 + -0x20) = param_6;
      lVar4 = *(longlong *)(param_1 + -0x38);
      local_83 = bVar9 | bVar12;
      FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 1);
      **(undefined1 **)(lVar4 + 0x18) = 2;
      *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 1;
      lVar4 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 1);
      **(byte **)(lVar4 + 0x18) = bVar9 | bVar12;
      *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 1;
      lVar4 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar4 + 0x18);
      *puVar3 = (char)local_res10;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 2;
      FUN_1807b6040(&local_58,param_1 + -0x38,&local_84);
    }
    if (*(uint *)(param_1 + -0x60) <= (uint)(*(int *)(param_1 + -0x88) - *(int *)(param_1 + -0x90)))
    {
      FUN_1807b8100(lVar1);
    }
    if (lVar8 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar8 + 8));
    }
    if (lVar2 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar2 + 8));
    }
  }
  return;
}




/* FUN_1807b74c0 @ 0x1807b74c0 */

void FUN_1807b74c0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  return;
}




/* FUN_1807b74f0 @ 0x1807b74f0 */

longlong FUN_1807b74f0(longlong param_1,ushort *param_2,undefined1 *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x2c) == 0) {
    *param_3 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = ~((uint)uVar1 << 0xf) + (uint)uVar1;
    uVar2 = (uVar2 >> 10 ^ uVar2) * 9;
    uVar2 = uVar2 ^ uVar2 >> 6;
    uVar2 = uVar2 + ~(uVar2 << 0xb);
    uVar4 = (ulonglong)((uVar2 >> 0x10 ^ uVar2) & *(int *)(param_1 + 0x2c) - 1U);
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x20) + uVar4 * 4);
    bVar5 = uVar2 == 0xffffffff;
    if (!bVar5) {
      do {
        if (*(ushort *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar2 * 0x10) == uVar1) break;
        uVar2 = *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 * 4);
      } while (uVar2 != 0xffffffff);
      bVar5 = uVar2 == 0xffffffff;
    }
    *param_3 = !bVar5;
    if (!bVar5) {
      return (ulonglong)uVar2 * 0x10 + *(longlong *)(param_1 + 0x10);
    }
  }
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x28)) goto LAB_1807b75fb;
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (uVar2 == 0) {
    uVar3 = 0x10;
LAB_1807b75b8:
    FUN_1807b9350(param_1,uVar3);
    uVar2 = *(uint *)(param_1 + 0x2c);
  }
  else {
    uVar3 = uVar2 * 2;
    if (uVar2 < uVar3) goto LAB_1807b75b8;
  }
  uVar3 = (uint)*param_2 + ~((uint)*param_2 << 0xf);
  uVar3 = (uVar3 >> 10 ^ uVar3) * 9;
  uVar3 = uVar3 ^ uVar3 >> 6;
  uVar3 = uVar3 + ~(uVar3 << 0xb);
  uVar4 = (ulonglong)((uVar3 >> 0x10 ^ uVar3) & uVar2 - 1);
LAB_1807b75fb:
  uVar2 = *(uint *)(param_1 + 0x34);
  *(uint *)(param_1 + 0x34) = uVar2 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x20) + uVar4 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x20) + uVar4 * 4) = uVar2;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return (ulonglong)uVar2 * 0x10 + *(longlong *)(param_1 + 0x10);
}




/* FUN_1807b7640 @ 0x1807b7640 */

longlong FUN_1807b7640(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  uVar12 = 0;
  uVar9 = 0x1505;
  if (*(int *)(param_1 + 0x34) == 0) {
    *param_3 = 0;
  }
  else {
    uVar11 = 0x1505;
    pbVar6 = (byte *)*param_2;
    bVar3 = *pbVar6;
    pbVar2 = pbVar6;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar11 = uVar11 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x34) - 1U & uVar11);
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x28) + uVar12 * 4);
    uVar8 = (ulonglong)uVar11;
    bVar13 = uVar11 == 0xffffffff;
    if (!bVar13) {
      do {
        pcVar7 = *(char **)(*(longlong *)(param_1 + 0x18) + uVar8 * 0x10);
        lVar10 = (longlong)pbVar6 - (longlong)pcVar7;
        do {
          cVar4 = *pcVar7;
          cVar5 = pcVar7[lVar10];
          if (cVar4 != cVar5) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar5 != '\0');
      } while ((cVar4 != cVar5) &&
              (uVar11 = *(uint *)(*(longlong *)(param_1 + 0x20) + uVar8 * 4),
              uVar8 = (ulonglong)uVar11, uVar11 != 0xffffffff));
      bVar13 = (int)uVar8 == -1;
    }
    *param_3 = !bVar13;
    if (!bVar13) goto LAB_1807b7799;
  }
  if (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x30)) {
    uVar11 = *(uint *)(param_1 + 0x34);
    if (uVar11 == 0) {
      uVar1 = 0x10;
LAB_1807b7734:
      FUN_1807b94f0(param_1,uVar1);
    }
    else {
      uVar1 = uVar11 * 2;
      if (uVar11 < uVar1) goto LAB_1807b7734;
    }
    pbVar2 = (byte *)*param_2;
    bVar3 = *pbVar2;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar9 = uVar9 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x34) - 1U & uVar9);
  }
  uVar9 = *(uint *)(param_1 + 0x3c);
  uVar8 = (ulonglong)uVar9;
  *(uint *)(param_1 + 0x3c) = uVar9 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x20) + uVar8 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x28) + uVar12 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x28) + uVar12 * 4) = uVar9;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
LAB_1807b7799:
  return uVar8 * 0x10 + *(longlong *)(param_1 + 0x18);
}




/* FUN_1807b77b0 @ 0x1807b77b0 */

longlong FUN_1807b77b0(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  uVar12 = 0;
  uVar9 = 0x1505;
  if (*(int *)(param_1 + 0x2c) == 0) {
    *param_3 = 0;
  }
  else {
    uVar11 = 0x1505;
    pbVar6 = (byte *)*param_2;
    bVar3 = *pbVar6;
    pbVar2 = pbVar6;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar11 = uVar11 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x2c) - 1U & uVar11);
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x20) + uVar12 * 4);
    uVar8 = (ulonglong)uVar11;
    bVar13 = uVar11 == 0xffffffff;
    if (!bVar13) {
      do {
        pcVar7 = *(char **)(*(longlong *)(param_1 + 0x10) + uVar8 * 0x10);
        lVar10 = (longlong)pbVar6 - (longlong)pcVar7;
        do {
          cVar4 = *pcVar7;
          cVar5 = pcVar7[lVar10];
          if (cVar4 != cVar5) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar5 != '\0');
      } while ((cVar4 != cVar5) &&
              (uVar11 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar8 * 4),
              uVar8 = (ulonglong)uVar11, uVar11 != 0xffffffff));
      bVar13 = (int)uVar8 == -1;
    }
    *param_3 = !bVar13;
    if (!bVar13) goto LAB_1807b7909;
  }
  if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x28)) {
    uVar11 = *(uint *)(param_1 + 0x2c);
    if (uVar11 == 0) {
      uVar1 = 0x10;
LAB_1807b78a4:
      FUN_1807b9690(param_1,uVar1);
    }
    else {
      uVar1 = uVar11 * 2;
      if (uVar11 < uVar1) goto LAB_1807b78a4;
    }
    pbVar2 = (byte *)*param_2;
    bVar3 = *pbVar2;
    while (bVar3 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar9 = uVar9 * 0x21 ^ (uint)bVar3;
      bVar3 = *pbVar2;
    }
    uVar12 = (ulonglong)(*(int *)(param_1 + 0x2c) - 1U & uVar9);
  }
  uVar9 = *(uint *)(param_1 + 0x34);
  uVar8 = (ulonglong)uVar9;
  *(uint *)(param_1 + 0x34) = uVar9 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar8 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x20) + uVar12 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x20) + uVar12 * 4) = uVar9;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
LAB_1807b7909:
  return uVar8 * 0x10 + *(longlong *)(param_1 + 0x10);
}




/* FUN_1807b7920 @ 0x1807b7920 */

undefined8 * FUN_1807b7920(longlong *param_1,int param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)
           (**(code **)(*param_1 + 8))
                     (param_1,0xe0,"<no allocation names in this config>",
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxProfileEventImpl.cpp"
                      ,0x3b);
  if (puVar3 != (undefined8 *)0x0) {
    plVar1 = puVar3 + 5;
    puVar2 = puVar3 + 4;
    *puVar3 = &PTR_FUN_180a30440;
    puVar3[1] = &PTR_LAB_180a30460;
    puVar3[2] = &PTR_LAB_180a30480;
    puVar3[3] = &PTR_FUN_180a30400;
    *puVar2 = param_1;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *plVar1 = (longlong)puVar2;
    puVar3[6] = "struct physx::profile::MemoryEvent";
    puVar3[10] = puVar2;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    *(int *)(puVar3 + 0xd) = param_2;
    puVar3[0x10] = 0;
    *(undefined1 *)(puVar3 + 0x11) = 0;
    puVar3[0x12] = plVar1;
    FUN_1807b9280(plVar1,param_2 + 0x44);
    puVar3[3] = &PTR_FUN_180a30420;
    puVar3[0x13] = puVar2;
    puVar3[0x14] = "MemoryEventStringBuffer";
    puVar3[0x15] = 0;
    puVar3[0x16] = 0;
    puVar3[0x17] = 0;
    puVar3[0x18] = 0;
    puVar3[0x19] = 0;
    *(undefined4 *)(puVar3 + 0x1a) = 0x3f400000;
    *(undefined4 *)((longlong)puVar3 + 0xd4) = 0xffffffff;
    puVar3[0x1b] = 0;
    FUN_1807b94f0(puVar3 + 0x13,0x40);
    return puVar3;
  }
  return (undefined8 *)0x0;
}




/* FUN_1807b7a70 @ 0x1807b7a70 */

longlong FUN_1807b7a70(longlong *param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar1 = (**(code **)(*param_1 + 8))
                    (param_1,0x1e0,"<no allocation names in this config>",
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxProfileEventImpl.cpp"
                     ,0x31);
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  lVar2 = FUN_1807b6140(uVar1,param_1,param_2,param_4,&local_18);
  return lVar2 + 0xa0;
}




/* FUN_1807b7af0 @ 0x1807b7af0 */

void FUN_1807b7af0(longlong *param_1,undefined8 param_2,undefined ***param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined ***pppuVar2;
  undefined **local_res8;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  local_res8 = &PTR_FUN_180a303a8;
  pppuVar2 = &local_res8;
  if (param_3 != (undefined ***)0x0) {
    pppuVar2 = param_3;
  }
  puVar1 = (undefined4 *)(*(code *)**pppuVar2)(pppuVar2,local_18);
  local_28 = *puVar1;
  uStack_24 = puVar1[1];
  uStack_20 = puVar1[2];
  uStack_1c = puVar1[3];
  (**(code **)(*param_1 + 0x30))(param_1,param_2,&local_28,param_4);
  return;
}




/* FUN_1807b7b60 @ 0x1807b7b60 */

longlong FUN_1807b7b60(longlong *param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = (longlong *)param_1[1];
  uVar2 = (**(code **)(*plVar1 + 8))
                    (plVar1,0x1e0,"<no allocation names in this config>",
                     "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxProfileEventImpl.cpp"
                     ,0x31);
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  lVar3 = FUN_1807b6140(uVar2,plVar1,param_2,param_4,&local_18);
  (**(code **)(*param_1 + 0x10))(param_1,lVar3 + 0xa0);
  return lVar3 + 0xa0;
}




/* FUN_1807b7c10 @ 0x1807b7c10 */

undefined8 * FUN_1807b7c10(longlong *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  PxAllocatorCallback *pPVar5;
  longlong *plVar6;
  char *pcVar7;
  MutexImpl *this;
  
  puVar4 = (undefined8 *)
           (**(code **)(*param_1 + 8))
                     (param_1,0x48,"<no allocation names in this config>",
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxProfileEventImpl.cpp"
                      ,0x36);
  puVar1 = puVar4 + 1;
  *puVar4 = &PTR_FUN_180a303b8;
  *puVar1 = param_1;
  this = (MutexImpl *)0x0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[2] = puVar1;
  puVar4[5] = puVar1;
  puVar4[6] = 0;
  puVar4[7] = 0;
  uVar3 = physx::shdfnd::MutexImpl::getSize();
  if (uVar3 != 0) {
    pPVar5 = physx::shdfnd::getAllocator();
    plVar6 = (longlong *)PxGetFoundation();
    cVar2 = (**(code **)(*plVar6 + 0x28))(plVar6);
    if (cVar2 == '\0') {
      pcVar7 = "<allocation names disabled>";
    }
    else {
      pcVar7 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
    }
    this = (MutexImpl *)
           (**(code **)(*(longlong *)pPVar5 + 8))
                     (pPVar5,uVar3,pcVar7,
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                      ,0x71);
  }
  puVar4[8] = this;
  physx::shdfnd::MutexImpl::MutexImpl(this);
  return puVar4;
}




/* FUN_1807b7d00 @ 0x1807b7d00 */

void FUN_1807b7d00(longlong param_1,undefined2 param_2,ulonglong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  __uint64 _Var4;
  undefined1 uVar5;
  undefined1 local_res8;
  undefined1 local_res9;
  undefined2 local_resa;
  undefined2 local_res10;
  undefined8 local_48;
  ulonglong local_40;
  undefined4 local_38;
  
  if (*(char *)(param_1 + 0x128) != '\0') {
    local_res10 = param_2;
    _Var4 = physx::shdfnd::ThreadImpl::getId();
    lVar1 = *(longlong *)(param_1 + -0x48);
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
    }
    local_38 = (undefined4)_Var4;
    local_res8 = 5;
    if (param_3 < 0x100) {
      uVar5 = 3;
    }
    else if (param_3 < 0x10000) {
      uVar5 = 7;
    }
    else {
      uVar5 = 0xf;
      if (param_3 < 0x100000000) {
        uVar5 = 0xb;
      }
    }
    lVar2 = *(longlong *)(param_1 + -0x38);
    local_res9 = uVar5;
    local_resa = param_2;
    local_48 = param_4;
    local_40 = param_3;
    FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
    **(undefined1 **)(lVar2 + 0x18) = 5;
    *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
    lVar2 = *(longlong *)(param_1 + -0x38);
    FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
    **(undefined1 **)(lVar2 + 0x18) = uVar5;
    *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
    lVar2 = *(longlong *)(param_1 + -0x38);
    FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
    puVar3 = *(undefined1 **)(lVar2 + 0x18);
    *puVar3 = (char)param_2;
    puVar3[1] = local_res10._1_1_;
    *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
    FUN_1807b5f90(&local_48,param_1 + -0x38,&local_res8);
    if (*(uint *)(param_1 + -0x60) <= (uint)(*(int *)(param_1 + -0x88) - *(int *)(param_1 + -0x90)))
    {
      FUN_1807b8100(param_1 + -0xb0);
    }
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
    }
  }
  return;
}




/* FUN_1807b7e70 @ 0x1807b7e70 */

undefined8 * FUN_1807b7e70(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    return (undefined8 *)0x0;
  }
  uVar7 = 0x1505;
  pbVar5 = (byte *)*param_2;
  bVar2 = *pbVar5;
  pbVar1 = pbVar5;
  while (bVar2 != 0) {
    pbVar1 = pbVar1 + 1;
    uVar7 = uVar7 * 0x21 ^ (uint)bVar2;
    bVar2 = *pbVar1;
  }
  uVar7 = *(uint *)(*(longlong *)(param_1 + 0x20) +
                   (ulonglong)(*(int *)(param_1 + 0x2c) - 1U & uVar7) * 4);
  if (uVar7 != 0xffffffff) {
    do {
      puVar8 = (undefined8 *)((ulonglong)uVar7 * 0x10 + *(longlong *)(param_1 + 0x10));
      pcVar6 = (char *)*puVar8;
      lVar9 = (longlong)pbVar5 - (longlong)pcVar6;
      do {
        cVar3 = *pcVar6;
        cVar4 = pcVar6[lVar9];
        if (cVar3 != cVar4) break;
        pcVar6 = pcVar6 + 1;
      } while (cVar4 != '\0');
      if (cVar3 == cVar4) {
        if (uVar7 == 0xffffffff) {
          return (undefined8 *)0x0;
        }
        return puVar8;
      }
      uVar7 = *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar7 * 4);
    } while (uVar7 != 0xffffffff);
  }
  return (undefined8 *)0x0;
}




/* FUN_1807b7f60 @ 0x1807b7f60 */

void FUN_1807b7f60(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  char local_res8 [8];
  undefined8 local_res10;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    uVar9 = 0;
    if (*(int *)(param_1 + 0xc0) != 0) {
      uVar6 = **(uint **)(param_1 + 0xb8);
      if (uVar6 == 0xffffffff) {
        do {
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
          if (uVar8 == *(uint *)(param_1 + 0xc4)) goto joined_r0x0001807b7fb3;
          uVar6 = (*(uint **)(param_1 + 0xb8))[uVar9];
        } while (uVar6 == 0xffffffff);
      }
LAB_1807b7fd0:
      do {
        do {
          uVar3 = *(undefined8 *)(*(longlong *)(param_1 + 0xa8) + (ulonglong)uVar6 * 0x10);
          uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 8 + (ulonglong)uVar6 * 0x10);
          local_res10 = uVar3;
          puVar5 = (undefined8 *)FUN_1807b77b0(param_1 + 0x58,&local_res10,local_res8);
          if (local_res8[0] == '\0') {
            *puVar5 = uVar3;
            *(undefined4 *)(puVar5 + 1) = uVar1;
          }
          uVar6 = *(uint *)(*(longlong *)(param_1 + 0xb0) + (ulonglong)uVar6 * 4);
        } while (uVar6 != 0xffffffff);
        do {
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
          if (uVar8 == *(uint *)(param_1 + 0xc4)) goto joined_r0x0001807b7fb3;
          uVar6 = *(uint *)(*(longlong *)(param_1 + 0xb8) + uVar9 * 4);
        } while (uVar6 == 0xffffffff);
      } while( true );
    }
LAB_1807b8052:
    if ((*(int *)(param_1 + 0xc4) != 0) && (*(int *)(param_1 + 0xd4) != 0)) {
      memset(*(void **)(param_1 + 0xb8),-1,(ulonglong)(uint)(*(int *)(param_1 + 0xc4) * 4));
      iVar2 = *(int *)(param_1 + 0xc0);
      uVar6 = 0;
      iVar4 = 1;
      if (iVar2 != 1) {
        lVar7 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(uint *)(lVar7 + *(longlong *)(param_1 + 0xb0)) = uVar6;
          lVar7 = lVar7 + 4;
        } while (uVar6 < iVar2 - 1U);
        iVar4 = *(int *)(param_1 + 0xc0);
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0xb0) + (ulonglong)(iVar4 - 1) * 4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
  }
  return;
joined_r0x0001807b7fb3:
  if (uVar6 == 0xffffffff) goto LAB_1807b8052;
  goto LAB_1807b7fd0;
}




/* FUN_1807b8100 @ 0x1807b8100 */

void FUN_1807b8100(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[0xd];
  if (lVar1 != 0) {
    physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
  }
  FUN_1807b9830(param_1,param_1[4],(int)param_1[5] - (int)param_1[4]);
  param_1[5] = param_1[4];
  (**(code **)(*param_1 + 0x18))(param_1);
  if (lVar1 != 0) {
    physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
  }
  return;
}




/* FUN_1807b8160 @ 0x1807b8160 */

void FUN_1807b8160(longlong *param_1)

{
  FUN_1807b9830(param_1,param_1[4],(int)param_1[5] - (int)param_1[4]);
  param_1[5] = param_1[4];
                    /* WARNING: Could not recover jumptable at 0x0001807b818d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1);
  return;
}




/* FUN_1807b81a0 @ 0x1807b81a0 */

void FUN_1807b81a0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + -0x50);
  plVar1 = (longlong *)(param_1 + -0xb8);
  if (lVar2 != 0) {
    physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar2 + 8));
  }
  FUN_1807b9830(plVar1,*(undefined8 *)(param_1 + -0x98),
                *(int *)(param_1 + -0x90) - *(int *)(param_1 + -0x98));
  *(undefined8 *)(param_1 + -0x90) = *(undefined8 *)(param_1 + -0x98);
  (**(code **)(*plVar1 + 0x18))(plVar1);
  if (lVar2 != 0) {
    physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar2 + 8));
  }
  return;
}




/* FUN_1807b8210 @ 0x1807b8210 */

void FUN_1807b8210(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 8);
  FUN_1807b9830(plVar1,*(undefined8 *)(param_1 + 0x28),
                *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
                    /* WARNING: Could not recover jumptable at 0x0001807b8241. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x18))(plVar1);
  return;
}




/* FUN_1807b8250 @ 0x1807b8250 */

void FUN_1807b8250(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (*(uint *)(param_1 + 0x20) != 0) {
    lVar2 = 0;
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x20);
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + lVar2);
      (**(code **)(*(longlong *)(lVar1 + 0x18) + 8))(lVar1 + 0x18);
      lVar2 = lVar2 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_1807b82a0 @ 0x1807b82a0 */

void FUN_1807b82a0(longlong *param_1,undefined8 param_2)

{
  undefined8 local_res10 [3];
  
  local_res10[0] = param_2;
  (**(code **)(*param_1 + 0x50))(param_1,local_res10,1);
  return;
}




/* FUN_1807b82c0 @ 0x1807b82c0 */

ushort FUN_1807b82c0(longlong param_1,longlong param_2,uint param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ushort *puVar8;
  ulonglong uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  bool bVar13;
  char local_res20 [8];
  char local_88 [8];
  ushort local_80 [4];
  ushort local_78;
  undefined4 local_76;
  undefined4 local_72;
  uint local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  
  if (param_3 == 0) {
    return 0;
  }
  lVar4 = FUN_1807b7e70(param_1 + 0x58);
  if (lVar4 != 0) {
    return *(ushort *)(*(longlong *)(param_1 + 0x48) + 8 + (ulonglong)*(uint *)(lVar4 + 8) * 0x10);
  }
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x38));
  lVar4 = FUN_1807b7e70(param_1 + 0x98);
  if (lVar4 == 0) {
    uVar10 = *(ushort *)(param_1 + 0x50);
LAB_1807b8370:
    do {
      bVar13 = false;
      uVar10 = uVar10 + 1;
      uVar11 = uVar10;
      if (param_3 == 0) break;
      do {
        if (bVar13) goto LAB_1807b8370;
        if ((*(int *)(param_1 + 0x114) != 0) &&
           (uVar7 = (uint)uVar11 + ~((uint)uVar11 << 0xf), uVar7 = (uVar7 >> 10 ^ uVar7) * 9,
           uVar7 = uVar7 ^ uVar7 >> 6, uVar7 = ~(uVar7 << 0xb) + uVar7,
           uVar7 = *(uint *)(*(longlong *)(param_1 + 0xf8) +
                            (ulonglong)((uVar7 >> 0x10 ^ uVar7) & *(int *)(param_1 + 0x104) - 1U) *
                            4), uVar7 != 0xffffffff)) {
          do {
            puVar8 = (ushort *)((ulonglong)uVar7 * 0x10 + *(longlong *)(param_1 + 0xe8));
            if (*puVar8 == uVar11) {
              if (uVar7 != 0xffffffff) goto LAB_1807b840a;
              break;
            }
            uVar7 = *(uint *)(*(longlong *)(param_1 + 0xf0) + (ulonglong)uVar7 * 4);
          } while (uVar7 != 0xffffffff);
        }
        puVar8 = (ushort *)0x0;
LAB_1807b840a:
        bVar13 = puVar8 != (ushort *)0x0;
        uVar11 = uVar11 + 1;
      } while ((ushort)(uVar11 - uVar10) < param_3);
    } while (puVar8 != (ushort *)0x0);
    local_6c = *(uint *)(param_1 + 0x130);
    uVar11 = uVar10;
    local_78 = uVar10;
    if (param_3 != 0) {
      uVar12 = -uVar10;
      do {
        uVar5 = (ulonglong)((uint)uVar10 + (uint)uVar12 & 0xffff);
        uVar2 = *(undefined8 *)(param_2 + uVar5 * 8);
        physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x38));
        local_80[0] = uVar10;
        puVar8 = (ushort *)FUN_1807b74f0(param_1 + 0xd8,local_80,local_res20);
        if (local_res20[0] == '\0') {
          *puVar8 = uVar10;
          *(undefined8 *)(puVar8 + 4) = uVar2;
        }
        uVar1 = *(undefined4 *)(param_1 + 0x50);
        local_68 = uVar2;
        puVar6 = (undefined8 *)FUN_1807b77b0(param_1 + 0x98,&local_68,local_88);
        if (local_88[0] == '\0') {
          *puVar6 = uVar2;
          *(undefined4 *)(puVar6 + 1) = uVar1;
        }
        local_76._0_3_ = CONCAT12(1,uVar10);
        uStack_58 = local_76;
        local_60 = uVar2;
        if (*(uint *)(param_1 + 0x50) < (*(uint *)(param_1 + 0x54) & 0x7fffffff)) {
          puVar6 = (undefined8 *)
                   (*(longlong *)(param_1 + 0x48) + (ulonglong)*(uint *)(param_1 + 0x50) * 0x10);
          *puVar6 = uVar2;
          puVar6[1] = CONCAT44(uStack_54,local_76);
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
        }
        else {
          FUN_1807b89a0(param_1 + 0x40,&local_60);
        }
        physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x38));
        uVar9 = (ulonglong)local_6c;
        puVar8 = (ushort *)0x0;
        if (local_6c != 0) {
          do {
            local_72._0_3_ = CONCAT12(1,uVar10);
            plVar3 = *(longlong **)((longlong)puVar8 + *(longlong *)(param_1 + 0x128));
            local_50 = *(undefined8 *)(param_2 + uVar5 * 8);
            local_48 = local_72;
            (**(code **)(*plVar3 + 0x18))(plVar3,&local_50);
            uVar9 = uVar9 - 1;
            puVar8 = puVar8 + 4;
          } while (uVar9 != 0);
        }
        uVar10 = uVar10 + 1;
        uVar11 = local_78;
      } while (((uint)uVar10 + (uint)uVar12 & 0xffff) < param_3);
    }
  }
  else {
    uVar11 = *(ushort *)(*(longlong *)(param_1 + 0x48) + 8 + (ulonglong)*(uint *)(lVar4 + 8) * 0x10)
    ;
  }
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x38));
  return uVar11;
}




/* FUN_1807b85e0 @ 0x1807b85e0 */

int FUN_1807b85e0(longlong *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 *puVar8;
  uint uVar9;
  byte *_Src;
  longlong lVar10;
  int iVar11;
  undefined4 local_res8;
  undefined4 local_res10;
  byte *local_res18;
  
  _Src = &DAT_180a6d643;
  if (param_2 != (byte *)0x0) {
    _Src = param_2;
  }
  if (*(int *)((longlong)param_1 + 0xc4) != 0) {
    uVar9 = 0x1505;
    bVar2 = *_Src;
    pbVar1 = _Src;
    while (bVar2 != 0) {
      pbVar1 = pbVar1 + 1;
      uVar9 = uVar9 * 0x21 ^ (uint)bVar2;
      bVar2 = *pbVar1;
    }
    uVar9 = *(uint *)(param_1[0x15] +
                     (ulonglong)(*(int *)((longlong)param_1 + 0xb4) - 1U & uVar9) * 4);
    if (uVar9 != 0xffffffff) {
      do {
        pcVar7 = *(char **)(param_1[0x13] + (ulonglong)uVar9 * 0x10);
        lVar10 = (longlong)_Src - (longlong)pcVar7;
        do {
          cVar3 = *pcVar7;
          cVar4 = pcVar7[lVar10];
          if (cVar3 != cVar4) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar4 != '\0');
        if (cVar3 == cVar4) {
          if ((uVar9 != 0xffffffff) &&
             (lVar10 = (ulonglong)uVar9 * 0x10 + param_1[0x13], lVar10 != 0)) {
            return *(int *)(lVar10 + 8);
          }
          break;
        }
        uVar9 = *(uint *)(param_1[0x14] + (ulonglong)uVar9 * 4);
      } while (uVar9 != 0xffffffff);
    }
  }
  iVar11 = *(int *)((longlong)param_1 + 0xc4) + 1;
  local_res10 = iVar11;
  local_res18 = _Src;
  puVar8 = (undefined8 *)FUN_1807b7640(param_1 + 0x10,&local_res18,&local_res8);
  if ((char)local_res8 == '\0') {
    *puVar8 = _Src;
    *(int *)(puVar8 + 1) = iVar11;
  }
  lVar5 = param_1[0xf];
  FUN_1807b9280(lVar5,(*(int *)(lVar5 + 0x18) - *(int *)(lVar5 + 0x10)) + 2);
  **(undefined2 **)(lVar5 + 0x18) = 0x3ff1;
  lVar10 = -1;
  *(longlong *)(lVar5 + 0x18) = *(longlong *)(lVar5 + 0x18) + 2;
  do {
    lVar5 = lVar10 + 1;
    lVar10 = lVar10 + 1;
  } while (_Src[lVar5] != 0);
  lVar5 = param_1[0xf];
  uVar9 = (int)lVar10 + 1;
  local_res8 = uVar9;
  FUN_1807b9280(lVar5,(*(int *)(lVar5 + 0x18) - *(int *)(lVar5 + 0x10)) + 4);
  puVar6 = *(undefined1 **)(lVar5 + 0x18);
  puVar6[1] = local_res8._1_1_;
  puVar6[2] = local_res8._2_1_;
  puVar6[3] = local_res8._3_1_;
  *puVar6 = (char)uVar9;
  *(longlong *)(lVar5 + 0x18) = *(longlong *)(lVar5 + 0x18) + 4;
  lVar10 = param_1[0xf];
  if ((_Src != (byte *)0x0) && (uVar9 != 0)) {
    FUN_1807b9280(lVar10,(uVar9 - *(int *)(lVar10 + 0x10)) + *(int *)(lVar10 + 0x18));
    memcpy((void *)((ulonglong)(uint)(*(int *)(lVar10 + 0x18) - *(int *)(lVar10 + 0x10)) +
                   *(longlong *)(lVar10 + 0x10)),_Src,(ulonglong)uVar9);
    *(longlong *)(lVar10 + 0x18) = *(longlong *)(lVar10 + 0x18) + (ulonglong)uVar9;
    lVar10 = param_1[0xf];
  }
  FUN_1807b9280(lVar10,(*(int *)(lVar10 + 0x18) - *(int *)(lVar10 + 0x10)) + 4);
  puVar6 = *(undefined1 **)(lVar10 + 0x18);
  puVar6[1] = local_res10._1_1_;
  puVar6[2] = local_res10._2_1_;
  puVar6[3] = local_res10._3_1_;
  *puVar6 = (char)iVar11;
  *(longlong *)(lVar10 + 0x18) = *(longlong *)(lVar10 + 0x18) + 4;
  if (*(uint *)(param_1 + 10) <= (uint)((int)param_1[5] - (int)param_1[4])) {
    FUN_1807b9830(param_1,param_1[4]);
    param_1[5] = param_1[4];
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  return iVar11;
}




/* FUN_1807b8840 @ 0x1807b8840 */

undefined4 * FUN_1807b8840(longlong param_1,undefined4 *param_2)

{
  MutexImpl *this;
  
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x30));
  this = *(MutexImpl **)(param_1 + 0x30);
  *param_2 = *(undefined4 *)(param_1 + 0x48);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x40);
  physx::shdfnd::MutexImpl::unlock(this);
  return param_2;
}




/* FUN_1807b8880 @ 0x1807b8880 */

undefined4 * FUN_1807b8880(undefined8 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return param_2;
}




/* FUN_1807b88a0 @ 0x1807b88a0 */

undefined8 * FUN_1807b88a0(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  
  puVar6 = (undefined8 *)0x0;
  if ((*(uint *)((longlong)param_1 + 0x14) & 0x7fffffff) == 0) {
    uVar7 = 1;
  }
  else {
    uVar7 = *(uint *)((longlong)param_1 + 0x14) * 2;
    puVar2 = puVar6;
    if (uVar7 == 0) goto LAB_1807b8908;
  }
  puVar2 = (undefined8 *)
           (**(code **)(**(longlong **)*param_1 + 8))
                     (*(longlong **)*param_1,(ulonglong)uVar7 << 3,
                      "<no allocation names in this config>",
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                      ,0x229);
LAB_1807b8908:
  uVar3 = (ulonglong)*(uint *)(param_1 + 2);
  puVar4 = (undefined8 *)param_1[1];
  if (puVar2 < puVar2 + uVar3) {
    puVar8 = (undefined8 *)(ulonglong)*(uint *)(param_1 + 2);
    if (puVar2 + uVar3 < puVar2) {
      puVar8 = puVar6;
    }
    puVar5 = puVar2;
    if (puVar8 != (undefined8 *)0x0) {
      do {
        puVar6 = (undefined8 *)((longlong)puVar6 + 1);
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (puVar6 < puVar8);
      uVar3 = (ulonglong)*(uint *)(param_1 + 2);
    }
  }
  puVar2[uVar3] = *param_2;
  if ((-1 < *(int *)((longlong)param_1 + 0x14)) && (param_1[1] != 0)) {
    (**(code **)(**(longlong **)*param_1 + 0x10))();
  }
  uVar1 = *(uint *)(param_1 + 2);
  param_1[1] = puVar2;
  *(uint *)((longlong)param_1 + 0x14) = uVar7;
  *(uint *)(param_1 + 2) = uVar1 + 1;
  return puVar2 + uVar1;
}




/* FUN_1807b89a0 @ 0x1807b89a0 */

undefined8 * FUN_1807b89a0(undefined8 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if ((*(uint *)((longlong)param_1 + 0x14) & 0x7fffffff) == 0) {
    uVar10 = 1;
  }
  else {
    uVar10 = *(uint *)((longlong)param_1 + 0x14) * 2;
    if (uVar10 == 0) {
      puVar7 = (undefined8 *)0x0;
      goto LAB_1807b89ff;
    }
  }
  puVar7 = (undefined8 *)
           (**(code **)(**(longlong **)*param_1 + 8))
                     (*(longlong **)*param_1,(ulonglong)uVar10 << 4,
                      "<no allocation names in this config>",
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                      ,0x229);
LAB_1807b89ff:
  uVar11 = (ulonglong)*(uint *)(param_1 + 2);
  puVar9 = (undefined8 *)param_1[1];
  puVar8 = puVar7;
  if (puVar7 < puVar7 + uVar11 * 2) {
    do {
      uVar5 = *puVar9;
      uVar6 = puVar9[1];
      puVar9 = puVar9 + 2;
      *puVar8 = uVar5;
      puVar8[1] = uVar6;
      puVar8 = puVar8 + 2;
    } while (puVar8 < puVar7 + uVar11 * 2);
    uVar11 = (ulonglong)*(uint *)(param_1 + 2);
  }
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  puVar9 = puVar7 + uVar11 * 2;
  *(undefined4 *)puVar9 = *param_2;
  *(undefined4 *)((longlong)puVar9 + 4) = uVar2;
  *(undefined4 *)(puVar9 + 1) = uVar3;
  *(undefined4 *)((longlong)puVar9 + 0xc) = uVar4;
  if ((-1 < *(int *)((longlong)param_1 + 0x14)) && (param_1[1] != 0)) {
    (**(code **)(**(longlong **)*param_1 + 0x10))();
  }
  uVar1 = *(uint *)(param_1 + 2);
  *(uint *)((longlong)param_1 + 0x14) = uVar10;
  param_1[1] = puVar7;
  *(uint *)(param_1 + 2) = uVar1 + 1;
  return puVar7 + (ulonglong)uVar1 * 2;
}




/* FUN_1807b8a90 @ 0x1807b8a90 */

void FUN_1807b8a90(longlong *param_1,void *param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = param_1[0xd];
  if (lVar1 != 0) {
    physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
  }
  if ((param_2 != (void *)0x0) && (param_3 != 0)) {
    (**(code **)(*param_1 + 0x18))(param_1);
    uVar2 = *(uint *)(param_1 + 10);
    if (uVar2 <= ((int)param_1[5] - (int)param_1[4]) + param_3) {
      (**(code **)(*param_1 + 8))(param_1);
      uVar2 = *(uint *)(param_1 + 10);
    }
    if (param_3 < uVar2) {
      FUN_1807b9280(param_1 + 2,((int)param_1[5] - (int)param_1[4]) + param_3);
      memcpy((void *)((ulonglong)(uint)((int)param_1[5] - (int)param_1[4]) + param_1[4]),param_2,
             (ulonglong)param_3);
      param_1[5] = param_1[5] + (ulonglong)param_3;
    }
    else {
      FUN_1807b9830(param_1,param_2,param_3);
    }
  }
  if (lVar1 != 0) {
    physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
  }
  return;
}




/* FUN_1807b8b50 @ 0x1807b8b50 */

void FUN_1807b8b50(longlong *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 != (void *)0x0) && (param_3 != 0)) {
    (**(code **)(*param_1 + 0x18))();
    uVar1 = *(uint *)(param_1 + 10);
    if (uVar1 <= ((int)param_1[5] - (int)param_1[4]) + param_3) {
      (**(code **)(*param_1 + 8))(param_1);
      uVar1 = *(uint *)(param_1 + 10);
    }
    if (uVar1 <= param_3) {
      FUN_1807b9830(param_1,param_2,param_3);
      return;
    }
    FUN_1807b9280(param_1 + 2,((int)param_1[5] - (int)param_1[4]) + param_3);
    memcpy((void *)((ulonglong)(uint)((int)param_1[5] - (int)param_1[4]) + param_1[4]),param_2,
           (ulonglong)param_3);
    param_1[5] = param_1[5] + (ulonglong)param_3;
  }
  return;
}




/* FUN_1807b8c00 @ 0x1807b8c00 */

void FUN_1807b8c00(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0xd8));
  if (*(uint *)(param_1 + 0x1d0) != 0) {
    lVar2 = 0;
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x1d0);
    do {
      plVar1 = *(longlong **)(lVar2 + *(longlong *)(param_1 + 0x1c8));
      (**(code **)(*plVar1 + 8))(plVar1,param_2,param_3);
      lVar2 = lVar2 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0xd8));
  return;
}




/* FUN_1807b8cc0 @ 0x1807b8cc0 */

void FUN_1807b8cc0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,longlong param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  param_1 = param_1 + 0x18;
  if (param_6 != 0) {
    uVar1 = FUN_1807b85e0(param_1,param_3,param_3,param_4,param_6,param_2);
    uVar2 = FUN_1807b85e0(param_1,param_4);
    local_28 = (undefined4)param_6;
    uStack_24 = (undefined4)((ulonglong)param_6 >> 0x20);
    local_18 = CONCAT44(param_5,uVar2);
    uStack_20 = param_2;
    uStack_1c = uVar1;
    FUN_1807b5d00(param_1,&local_28);
  }
  return;
}




/* FUN_1807b8d40 @ 0x1807b8d40 */

void FUN_1807b8d40(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  ushort uVar4;
  undefined1 uStackX_9;
  ulonglong local_res10;
  
  if (param_2 != 0) {
    plVar1 = (longlong *)(param_1 + 0x18);
    if (param_2 < 0x100) {
      uVar4 = 0x3fc3;
    }
    else if (param_2 < 0x10000) {
      uVar4 = 0x3fd3;
    }
    else {
      uVar4 = 0x3ff3;
      if (param_2 < 0x100000000) {
        uVar4 = 0x3fe3;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x90);
    local_res10 = param_2;
    FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
    puVar3 = *(undefined1 **)(lVar2 + 0x18);
    uStackX_9 = (undefined1)(uVar4 >> 8);
    *puVar3 = (char)uVar4;
    puVar3[1] = uStackX_9;
    *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
    FUN_1807ba600(param_1 + 0x90,"Address",&local_res10,uVar4 >> 4 & 3);
    if (*(uint *)(param_1 + 0x68) <= (uint)(*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x38))) {
      FUN_1807b9830(plVar1,*(undefined8 *)(param_1 + 0x38));
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  return;
}




/* FUN_1807b8e30 @ 0x1807b8e30 */

void FUN_1807b8e30(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + -0x98);
  puVar1 = (undefined8 *)(param_1 + -0xa0);
  (**(code **)*puVar1)(puVar1,0);
                    /* WARNING: Could not recover jumptable at 0x0001807b8e65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2,puVar1);
  return;
}




/* FUN_1807b8e70 @ 0x1807b8e70 */

void FUN_1807b8e70(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[4];
  (**(code **)(*param_1 + 0x10))(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0001807b8e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
  return;
}




/* FUN_1807b8ea0 @ 0x1807b8ea0 */

void FUN_1807b8ea0(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[1];
  (**(code **)*param_1)(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0001807b8ecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
  return;
}




/* FUN_1807b8ed0 @ 0x1807b8ed0 */

void FUN_1807b8ed0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  bool bVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x68);
  if (lVar1 != 0) {
    physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
  }
  uVar4 = *(uint *)(param_1 + 0x48);
  uVar3 = 0;
  bVar5 = uVar4 == 0;
  if (!bVar5) {
    do {
      if (*(longlong **)(*(longlong *)(param_1 + 0x40) + uVar3 * 8) == param_2) {
        (**(code **)(*param_2 + 0x10))(param_2);
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
        *(undefined8 *)(*(longlong *)(param_1 + 0x40) + uVar3 * 8) =
             *(undefined8 *)
              (*(longlong *)(param_1 + 0x40) + (ulonglong)*(uint *)(param_1 + 0x48) * 8);
        uVar4 = *(uint *)(param_1 + 0x48);
        break;
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < uVar4);
    bVar5 = uVar4 == 0;
  }
  *(bool *)(param_1 + 0x70) = !bVar5;
  if (lVar1 == 0) {
    return;
  }
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
  return;
}




/* FUN_1807b8f80 @ 0x1807b8f80 */

void FUN_1807b8f80(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  bool bVar4;
  
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x38));
  uVar3 = *(uint *)(param_1 + 0x130);
  uVar2 = 0;
  bVar4 = uVar3 == 0;
  if (!bVar4) {
    do {
      if (*(longlong **)(*(longlong *)(param_1 + 0x128) + uVar2 * 8) == param_2) {
        (**(code **)(*param_2 + 0x10))(param_2);
        *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
        *(undefined8 *)(*(longlong *)(param_1 + 0x128) + uVar2 * 8) =
             *(undefined8 *)
              (*(longlong *)(param_1 + 0x128) + (ulonglong)*(uint *)(param_1 + 0x130) * 8);
        uVar3 = *(uint *)(param_1 + 0x130);
        break;
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < uVar3);
    bVar4 = uVar3 == 0;
  }
  *(bool *)(param_1 + 0x138) = !bVar4;
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x38));
  return;
}




/* FUN_1807b9020 @ 0x1807b9020 */

void FUN_1807b9020(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = *(uint *)(param_1 + 0x58);
  uVar2 = 0;
  bVar4 = uVar3 == 0;
  if (!bVar4) {
    do {
      if (*(longlong **)(*(longlong *)(param_1 + 0x50) + uVar2 * 8) == param_2) {
        (**(code **)(*param_2 + 0x10))(param_2);
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
        *(undefined8 *)(*(longlong *)(param_1 + 0x50) + uVar2 * 8) =
             *(undefined8 *)
              (*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x58) * 8);
        uVar3 = *(uint *)(param_1 + 0x58);
        break;
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < uVar3);
    bVar4 = uVar3 == 0;
  }
  *(bool *)(param_1 + 0x80) = !bVar4;
  return;
}




/* FUN_1807b9090 @ 0x1807b9090 */

void FUN_1807b9090(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  puVar1 = (undefined8 *)(param_1 + 0x40);
  if (puVar1 != (undefined8 *)0x0) {
    physx::shdfnd::MutexImpl::lock((MutexImpl *)*puVar1);
  }
  lVar2 = (**(code **)(*param_2 + 0x38))(param_2);
  if (lVar2 != 0) {
    lVar2 = (**(code **)(*param_2 + 0x38))(param_2);
    if (lVar2 == param_1) {
      (**(code **)(*param_2 + 0x30))(param_2,0);
      uVar6 = *(uint *)(param_1 + 0x20);
      uVar5 = 0;
      if (uVar6 != 0) {
        do {
          if (*(longlong **)(uVar5 * 8 + *(longlong *)(param_1 + 0x18)) == param_2) {
            uVar7 = 0;
            if (*(int *)(param_1 + 0x38) != 0) {
              do {
                plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x30) + uVar7 * 8);
                (**(code **)(*plVar3 + 0x10))(plVar3,param_2);
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar6;
              } while (uVar6 < *(uint *)(param_1 + 0x38));
              uVar6 = *(uint *)(param_1 + 0x20);
            }
            *(uint *)(param_1 + 0x20) = uVar6 - 1;
            *(undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar5 * 8) =
                 *(undefined8 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar6 - 1) * 8);
          }
          uVar6 = *(uint *)(param_1 + 0x20);
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < uVar6);
      }
    }
    else {
      plVar3 = (longlong *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*plVar3 + 0x18))(plVar3,param_2);
    }
  }
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  physx::shdfnd::MutexImpl::unlock((MutexImpl *)*puVar1);
  return;
}




/* FUN_1807b91b0 @ 0x1807b91b0 */

void FUN_1807b91b0(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  puVar1 = (undefined8 *)(param_1 + 0x40);
  if (puVar1 != (undefined8 *)0x0) {
    physx::shdfnd::MutexImpl::lock((MutexImpl *)*puVar1);
  }
  uVar5 = 0;
  uVar3 = uVar5;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      (**(code **)(*param_2 + 0x10))
                (param_2,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar3 * 8));
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x20));
  }
  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 != 0) {
    do {
      if (*(longlong **)(uVar5 * 8 + *(longlong *)(param_1 + 0x30)) == param_2) {
        *(uint *)(param_1 + 0x38) = uVar2 - 1;
        *(undefined8 *)(*(longlong *)(param_1 + 0x30) + uVar5 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x30) + (ulonglong)(uVar2 - 1) * 8);
        uVar2 = *(uint *)(param_1 + 0x38);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < uVar2);
  }
  if (puVar1 != (undefined8 *)0x0) {
    physx::shdfnd::MutexImpl::unlock((MutexImpl *)*puVar1);
  }
  return;
}




/* FUN_1807b9280 @ 0x1807b9280 */

void FUN_1807b9280(undefined8 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *_Dst;
  ulonglong _Size;
  
  iVar1 = *(int *)(param_1 + 3);
  iVar2 = *(int *)(param_1 + 2);
  if ((uint)(*(int *)(param_1 + 4) - *(int *)(param_1 + 2)) <= param_2) {
    uVar3 = param_2 * 2;
    if (param_1[2] == 0) {
      uVar3 = param_2;
    }
    _Size = (ulonglong)uVar3;
    if (uVar3 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)(**(code **)(**(longlong **)*param_1 + 8))
                               (*(longlong **)*param_1,_Size,param_1[1],
                                "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\pvd\\src\\PxProfileMemoryBuffer.h"
                                ,0x7e);
    }
    memset(_Dst,0xf,_Size);
    if ((void *)param_1[2] != (void *)0x0) {
      memcpy(_Dst,(void *)param_1[2],(ulonglong)(uint)(iVar1 - iVar2));
      if (param_1[2] != 0) {
        (**(code **)(**(longlong **)*param_1 + 0x10))();
      }
    }
    param_1[2] = _Dst;
    param_1[3] = (ulonglong)(uint)(iVar1 - iVar2) + (longlong)_Dst;
    param_1[4] = (longlong)_Dst + _Size;
  }
  return;
}




/* FUN_1807b9350 @ 0x1807b9350 */

void FUN_1807b9350(undefined8 *param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 5);
  uVar9 = param_2 * 4;
  iVar8 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 6));
  iVar5 = uVar9 + iVar8 * 4;
  uVar6 = iVar5 + (-iVar5 & 0xfU);
  _Dst = (void *)(**(code **)(**(longlong **)*param_1 + 8))
                           (*(longlong **)*param_1,iVar8 * 0x10 + uVar6,
                            "<no allocation names in this config>",
                            "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                            ,0x174);
  lVar7 = (ulonglong)uVar6 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar9);
  if (*(int *)((longlong)param_1 + 0x3c) != 0) {
    uVar10 = 0;
    do {
      uVar1 = *(ushort *)(param_1[2] + uVar10 * 0x10);
      uVar6 = (uint)uVar1 + ~((uint)uVar1 << 0xf);
      uVar6 = (uVar6 >> 10 ^ uVar6) * 9;
      uVar6 = uVar6 ^ uVar6 >> 6;
      uVar6 = uVar6 + ~(uVar6 << 0xb);
      uVar4 = (ulonglong)((uVar6 >> 0x10 ^ uVar6) & param_2 - 1);
      *(undefined4 *)((ulonglong)uVar9 + (longlong)_Dst + uVar10 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar4 * 4);
      *(int *)((longlong)_Dst + uVar4 * 4) = (int)uVar10;
      uVar6 = (int)uVar10 + 1;
      lVar3 = param_1[2];
      *(undefined2 *)(lVar7 + uVar10 * 0x10) = *(undefined2 *)(lVar3 + uVar10 * 0x10);
      *(undefined8 *)(lVar7 + 8 + uVar10 * 0x10) = *(undefined8 *)(lVar3 + 8 + uVar10 * 0x10);
      uVar10 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)((longlong)param_1 + 0x3c));
  }
  if (param_1[1] != 0) {
    (**(code **)(**(longlong **)*param_1 + 0x10))();
  }
  param_1[1] = _Dst;
  param_1[4] = _Dst;
  *(uint *)((longlong)param_1 + 0x2c) = param_2;
  param_1[3] = (ulonglong)uVar9 + (longlong)_Dst;
  param_1[2] = lVar7;
  *(int *)(param_1 + 5) = iVar8;
  if (*(int *)((longlong)param_1 + 0x34) == -1) {
    *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
  }
  return;
}




/* FUN_1807b94f0 @ 0x1807b94f0 */

void FUN_1807b94f0(undefined8 *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  longlong lVar4;
  void *_Dst;
  ulonglong uVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 6);
  uVar11 = param_2 * 4;
  iVar10 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 7));
  iVar7 = uVar11 + iVar10 * 4;
  uVar8 = iVar7 + (-iVar7 & 0xfU);
  iVar7 = iVar10 * 0x10 + uVar8;
  _Dst = (void *)0x0;
  if (iVar7 != 0) {
    _Dst = (void *)(**(code **)(**(longlong **)*param_1 + 8))
                             (*(longlong **)*param_1,iVar7,param_1[1],
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar9 = (ulonglong)uVar8 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar11);
  if (*(int *)((longlong)param_1 + 0x44) != 0) {
    pvVar6 = (void *)0x0;
    do {
      uVar8 = 0x1505;
      pbVar3 = *(byte **)(param_1[3] + (longlong)pvVar6 * 0x10);
      bVar1 = *pbVar3;
      while (bVar1 != 0) {
        pbVar3 = pbVar3 + 1;
        uVar8 = uVar8 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar3;
      }
      uVar5 = (ulonglong)(param_2 - 1 & uVar8);
      *(undefined4 *)((ulonglong)uVar11 + (longlong)_Dst + (longlong)pvVar6 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar5 * 4);
      *(int *)((longlong)_Dst + uVar5 * 4) = (int)pvVar6;
      uVar8 = (int)pvVar6 + 1;
      lVar4 = param_1[3];
      *(undefined8 *)(lVar9 + (longlong)pvVar6 * 0x10) =
           *(undefined8 *)(lVar4 + (longlong)pvVar6 * 0x10);
      *(undefined4 *)(lVar9 + 8 + (longlong)pvVar6 * 0x10) =
           *(undefined4 *)(lVar4 + 8 + (longlong)pvVar6 * 0x10);
      pvVar6 = (void *)(ulonglong)uVar8;
    } while (uVar8 < *(uint *)((longlong)param_1 + 0x44));
  }
  if (param_1[2] != 0) {
    (**(code **)(**(longlong **)*param_1 + 0x10))();
  }
  param_1[2] = _Dst;
  param_1[5] = _Dst;
  *(uint *)((longlong)param_1 + 0x34) = param_2;
  param_1[4] = (ulonglong)uVar11 + (longlong)_Dst;
  param_1[3] = lVar9;
  *(int *)(param_1 + 6) = iVar10;
  if (*(int *)((longlong)param_1 + 0x3c) == -1) {
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar2;
  }
  return;
}




/* FUN_1807b9690 @ 0x1807b9690 */

void FUN_1807b9690(undefined8 *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  longlong lVar4;
  void *_Dst;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 5);
  uVar9 = param_2 * 4;
  iVar11 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 6));
  iVar6 = uVar9 + iVar11 * 4;
  uVar7 = iVar6 + (-iVar6 & 0xfU);
  _Dst = (void *)(**(code **)(**(longlong **)*param_1 + 8))
                           (*(longlong **)*param_1,iVar11 * 0x10 + uVar7,
                            "<no allocation names in this config>",
                            "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                            ,0x174);
  lVar8 = (ulonglong)uVar7 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar9);
  if (*(int *)((longlong)param_1 + 0x3c) != 0) {
    uVar10 = 0;
    do {
      uVar7 = 0x1505;
      pbVar3 = *(byte **)(param_1[2] + uVar10 * 0x10);
      bVar1 = *pbVar3;
      while (bVar1 != 0) {
        pbVar3 = pbVar3 + 1;
        uVar7 = uVar7 * 0x21 ^ (uint)bVar1;
        bVar1 = *pbVar3;
      }
      uVar5 = (ulonglong)(param_2 - 1 & uVar7);
      *(undefined4 *)((ulonglong)uVar9 + (longlong)_Dst + uVar10 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar5 * 4);
      *(int *)((longlong)_Dst + uVar5 * 4) = (int)uVar10;
      uVar7 = (int)uVar10 + 1;
      lVar4 = param_1[2];
      *(undefined8 *)(lVar8 + uVar10 * 0x10) = *(undefined8 *)(lVar4 + uVar10 * 0x10);
      *(undefined4 *)(lVar8 + 8 + uVar10 * 0x10) = *(undefined4 *)(lVar4 + 8 + uVar10 * 0x10);
      uVar10 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)((longlong)param_1 + 0x3c));
  }
  if (param_1[1] != 0) {
    (**(code **)(**(longlong **)*param_1 + 0x10))();
  }
  param_1[1] = _Dst;
  param_1[4] = _Dst;
  *(uint *)((longlong)param_1 + 0x2c) = param_2;
  param_1[3] = (ulonglong)uVar9 + (longlong)_Dst;
  param_1[2] = lVar8;
  *(int *)(param_1 + 5) = iVar11;
  if (*(int *)((longlong)param_1 + 0x34) == -1) {
    *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
  }
  return;
}



