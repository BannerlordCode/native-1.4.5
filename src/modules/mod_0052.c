/* Module 52: address range 0x1804b38e0 .. 0x1804c5290 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1804b38e0 @ 0x1804b38e0 */

void FUN_1804b38e0(longlong param_1)

{
  LOCK();
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  UNLOCK();
  concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 0x18));
  return;
}




/* FUN_1804b3900 @ 0x1804b3900 */

undefined4 * FUN_1804b3900(undefined4 *param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  longlong *plVar2;
  int local_res10 [2];
  undefined8 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar3 = 0xfffffffffffffffe;
  local_res10[0] = param_2;
  if ((param_2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(param_2);
  }
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x28,8,3,uVar3);
  plVar2 = (longlong *)FUN_180551e80(uVar3,local_res10,param_3);
  if (plVar2 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    (**(code **)(*plVar2 + 0x28))(plVar2);
    uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  local_20 = SUB84(plVar2,0);
  uStack_1c = (undefined4)((ulonglong)plVar2 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  if ((param_2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(param_2);
  }
  return param_1;
}




/* FUN_1804b39f0 @ 0x1804b39f0 */

void FUN_1804b39f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *(undefined1 *)(param_1 + 0x20) = 0;
  uVar1 = DAT_180d8dce8;
  local_res10 = &local_res8;
  local_res8 = *(longlong **)(param_1 + 0x18);
  if (*(char *)(param_1 + 0x21) != '\0') {
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    thread_pool_submit_persistent_task(uVar1,&local_res8);
    return;
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  thread_pool_submit_task(uVar1,&local_res8,param_3,param_4,uVar2);
  return;
}




/* FUN_1804b3a70 @ 0x1804b3a70 */

void FUN_1804b3a70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar2;
  
  uVar1 = DAT_180d8dce8;
  uVar2 = 0xfffffffffffffffe;
  if (*(char *)(param_1 + 0x20) == '\0') {
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(param_1 + 0x18);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    worker_thread_run_loop_1800654c0(uVar1,&local_res8,0,param_4,uVar2);
  }
  return;
}




/* FUN_1804b3ad0 @ 0x1804b3ad0 */

/* WARNING: Removing unreachable block (ram,0x0001804b3b86) */

undefined8 * FUN_1804b3ad0(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  undefined4 uVar1;
  longlong *local_res8;
  longlong *local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **local_28;
  longlong local_20;
  
  uVar1 = FUN_180722ca0(&local_28);
  resource_get_body_object_warn(uVar1,&local_res8,&local_28,param_3 ^ 1);
  local_38 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    local_38 = (longlong *)0x0;
    uStack_30 = 0xffffffff;
    local_28 = rglVarString::vftable;
    if (local_20 != 0) {
      FUN_18074b280();
    }
  }
  else {
    uStack_30 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*local_38 + 0x28))(local_38);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_28 = rglVarString::vftable;
    if (local_20 != 0) {
      FUN_18074b280();
    }
  }
  *param_1 = local_38;
  param_1[1] = CONCAT44(uStack_2c,uStack_30);
  return param_1;
}




/* FUN_1804b3be0 @ 0x1804b3be0 */

void FUN_1804b3be0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  longlong *local_res18 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **local_28;
  longlong local_20;
  
  uVar1 = FUN_180722ca0(&local_28,param_1);
  resource_get_body_object_warn(uVar1,local_res18,&local_28,1);
  if (local_res18[0] != (longlong *)0x0) {
    local_38 = *param_2;
    uStack_34 = param_2[1];
    uStack_30 = param_2[2];
    uStack_2c = param_2[3];
    dump_entry_map_insert(local_38,local_res18[0],&local_38,1);
  }
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804b3ca0 @ 0x1804b3ca0 */

void FUN_1804b3ca0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  lVar5 = DAT_180d95e40;
  uVar10 = 0xfffffffffffffffe;
  for (lVar6 = *(longlong *)(DAT_180d95e40 + 8); lVar6 != lVar5; lVar6 = FUN_180772760(lVar6)) {
    lVar1 = *(longlong *)(lVar6 + 0x20);
    record136_container_destroy(*(undefined8 *)(lVar1 + 0xb8));
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    if (*(char *)(lVar6 + 0x38) == '\x01') {
      plVar8 = (longlong *)(lVar1 + 200);
      puVar9 = (undefined4 *)(lVar1 + 0x108);
      lVar7 = 8;
      do {
        *puVar9 = 0;
        plVar2 = (longlong *)*plVar8;
        if (plVar2 != (longlong *)0x0) {
          vector_record56_destroy();
          if (plVar2[4] != 0) {
            FUN_18074b280();
          }
          if (*plVar2 != 0) {
            FUN_18074b280();
          }
          FUN_18074b280(plVar2);
        }
        *plVar8 = 0;
        puVar9 = puVar9 + 1;
        plVar8 = plVar8 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      *(undefined4 *)(lVar1 + 0x128) = 0;
      record56_container_destroy(*(undefined8 *)(lVar1 + 0xc0));
      *(undefined8 *)(lVar1 + 0xc0) = 0;
    }
  }
  puVar4 = *(undefined8 **)(lVar5 + 0x10);
  while (puVar4 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar5,*puVar4,param_3,param_4,uVar10);
    puVar3 = (undefined8 *)puVar4[1];
    FUN_18074b280(puVar4);
    puVar4 = puVar3;
  }
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(lVar5 + 8) = lVar5;
  *(undefined8 *)(lVar5 + 0x10) = 0;
  *(undefined1 *)(lVar5 + 0x18) = 0;
  *(undefined8 *)(lVar5 + 0x20) = 0;
  return;
}




/* FUN_1804b3e10 @ 0x1804b3e10 */

longlong * FUN_1804b3e10(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *local_res8;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    plVar2 = (longlong *)physics_shape_clone(param_2,&local_res8,param_3,param_4,0xfffffffffffffffe);
    plVar2 = (longlong *)*plVar2;
    if (plVar2 == (longlong *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    *param_1 = (longlong)plVar2;
    param_1[1] = CONCAT44(uStack_14,uVar1);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_14,0xffffffff);
  return param_1;
}




/* FUN_1804b3ec0 @ 0x1804b3ec0 */

void FUN_1804b3ec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 *param_5)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18 [3];
  
  local_38 = 0;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18[0] = param_1;
  FUN_18041ccc0(local_18,&local_20,&local_28,&local_30,&local_38);
  *param_5 = (undefined4)local_38;
  param_5[1] = local_38._4_4_;
  return;
}




/* FUN_1804b4070 @ 0x1804b4070 */

void FUN_1804b4070(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    local_30 = 0;
    local_28 = 0;
    local_20 = (code *)0x0;
    local_18 = _guard_check_icall;
    physics_shape_build(param_1,1,&local_30,param_4,0xfffffffffffffffe);
    if (local_20 != (code *)0x0) {
      (*local_20)(&local_30,0,0);
    }
  }
  return;
}




/* FUN_1804b4180 @ 0x1804b4180 */

void FUN_1804b4180(longlong param_1,undefined8 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  undefined4 *puVar8;
  
  lVar5 = DAT_180d95e88;
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    puVar8 = (undefined4 *)
             ((longlong)param_4 * 0x20 + *(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x20));
    uVar4 = *(undefined8 *)(puVar8 + 3);
    *param_2 = *(undefined8 *)(puVar8 + 1);
    param_2[1] = uVar4;
    *(undefined4 *)(param_2 + 2) = *puVar8;
    *param_3 = *(undefined4 *)(*(longlong *)(puVar8 + 6) + 0x60);
    return;
  }
  puVar8 = (undefined4 *)
           ((longlong)param_4 * 0x38 +
           *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x20) + 0x40));
  uVar1 = puVar8[2];
  uVar2 = puVar8[3];
  uVar3 = puVar8[4];
  *(undefined4 *)param_2 = puVar8[1];
  *(undefined4 *)((longlong)param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 1) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
  *(undefined4 *)(param_2 + 2) = *puVar8;
  iVar6 = FUN_1801b66f0(lVar5,puVar8 + 6);
  if (iVar6 != -1) {
    if ((iVar6 < 0) || (*(int *)(lVar5 + 0x40) <= iVar6)) {
      lVar7 = *(longlong *)(lVar5 + 0x28);
    }
    else {
      lVar7 = (longlong)iVar6 * 0x68 + *(longlong *)(lVar5 + 0x38);
    }
    if (lVar7 != 0) goto LAB_1804b4223;
  }
  lVar7 = *(longlong *)(lVar5 + 0x28);
  if (lVar7 == 0) {
    *param_3 = 0xffffffff;
    return;
  }
LAB_1804b4223:
  *param_3 = *(undefined4 *)(lVar7 + 0x60);
  return;
}




/* FUN_1804b42b0 @ 0x1804b42b0 */

void FUN_1804b42b0(longlong param_1,undefined8 *param_2)

{
  undefined4 local_38;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 local_10;
  
  local_34 = *param_2;
  uStack_2c = param_2[1];
  local_24 = *(undefined4 *)(param_2 + 2);
  uStack_20 = *(undefined4 *)((longlong)param_2 + 0x14);
  uStack_1c = *(undefined4 *)(param_2 + 3);
  uStack_18 = *(undefined4 *)((longlong)param_2 + 0x1c);
  local_10 = *(undefined8 *)(DAT_180d95e88 + 0x28);
  local_38 = *(undefined4 *)(param_2 + 4);
  FUN_1804b46a0(*(undefined8 *)(param_1 + 0xb8),&local_38);
  return;
}




/* FUN_1804b4300 @ 0x1804b4300 */

void FUN_1804b4300(longlong param_1)

{
  void *_Dst;
  undefined8 uVar1;
  
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
  memset(_Dst,0,0x130);
  uVar1 = cooked_shape_init(_Dst);
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  return;
}




/* FUN_1804b4360 @ 0x1804b4360 */

void FUN_1804b4360(longlong param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 local_10;
  
  local_24 = *param_2;
  uStack_20 = param_2[1];
  uStack_1c = param_2[2];
  uStack_18 = param_2[3];
  local_10 = *(undefined8 *)(DAT_180d95e88 + 0x28);
  local_28 = param_3;
  FUN_18038c550(*(longlong *)(param_1 + 0xb8) + 0x20,&local_28);
  return;
}




/* FUN_1804b43a0 @ 0x1804b43a0 */

void FUN_1804b43a0(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = *(undefined8 *)(DAT_180d95e88 + 0x28);
  uStack_2c = (undefined4)param_2[1];
  uStack_28 = (undefined4)((ulonglong)param_2[1] >> 0x20);
  lVar5 = (longlong)param_3;
  local_34 = (undefined4)*param_2;
  uStack_30 = (undefined4)((ulonglong)*param_2 >> 0x20);
  local_24 = (undefined4)param_2[2];
  uStack_20 = (undefined4)((ulonglong)param_2[2] >> 0x20);
  uStack_1c = (undefined4)param_2[3];
  uStack_18 = (undefined4)((ulonglong)param_2[3] >> 0x20);
  lVar4 = **(longlong **)(param_1 + 0xb8);
  puVar1 = (undefined4 *)(lVar4 + lVar5 * 0x30);
  *puVar1 = *(undefined4 *)(param_2 + 4);
  puVar1[1] = local_34;
  puVar1[2] = uStack_30;
  puVar1[3] = uStack_2c;
  puVar2 = (undefined8 *)(lVar4 + 0x10 + lVar5 * 0x30);
  *puVar2 = CONCAT44(local_24,uStack_28);
  puVar2[1] = CONCAT44(uStack_1c,uStack_20);
  puVar2 = (undefined8 *)(lVar4 + 0x20 + lVar5 * 0x30);
  *puVar2 = CONCAT44(uStack_14,uStack_18);
  puVar2[1] = uVar3;
  return;
}




/* FUN_1804b44d0 @ 0x1804b44d0 */

void FUN_1804b44d0(longlong param_1,undefined8 *param_2,undefined4 *param_3,int param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  undefined4 *puVar9;
  longlong lVar10;
  
  lVar7 = DAT_180d95e88;
  if (*(longlong **)(param_1 + 0xb8) != (longlong *)0x0) {
    puVar9 = (undefined4 *)((longlong)param_4 * 0x30 + **(longlong **)(param_1 + 0xb8));
    uVar6 = *(undefined8 *)(puVar9 + 3);
    *param_2 = *(undefined8 *)(puVar9 + 1);
    param_2[1] = uVar6;
    uVar6 = *(undefined8 *)(puVar9 + 3);
    *(undefined8 *)((longlong)param_2 + 0x24) = *(undefined8 *)(puVar9 + 1);
    *(undefined8 *)((longlong)param_2 + 0x2c) = uVar6;
    uVar6 = *(undefined8 *)(puVar9 + 7);
    param_2[2] = *(undefined8 *)(puVar9 + 5);
    param_2[3] = uVar6;
    uVar6 = *(undefined8 *)(puVar9 + 7);
    *(undefined8 *)((longlong)param_2 + 0x34) = *(undefined8 *)(puVar9 + 5);
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar6;
    uVar2 = *puVar9;
    *(undefined4 *)(param_2 + 4) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x44) = uVar2;
    *param_3 = *(undefined4 *)(*(longlong *)(puVar9 + 10) + 0x60);
    return;
  }
  lVar10 = (longlong)param_4 * 9 + 5;
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x20) + 0x60);
  puVar1 = (undefined8 *)(lVar3 + -0x24 + lVar10 * 8);
  uVar6 = puVar1[1];
  *param_2 = *puVar1;
  param_2[1] = uVar6;
  puVar1 = (undefined8 *)(lVar3 + -0x24 + lVar10 * 8);
  uVar6 = puVar1[1];
  *(undefined8 *)((longlong)param_2 + 0x24) = *puVar1;
  *(undefined8 *)((longlong)param_2 + 0x2c) = uVar6;
  puVar1 = (undefined8 *)(lVar3 + -0x14 + lVar10 * 8);
  uVar6 = puVar1[1];
  param_2[2] = *puVar1;
  param_2[3] = uVar6;
  puVar9 = (undefined4 *)(lVar3 + -0x14 + lVar10 * 8);
  uVar2 = puVar9[1];
  uVar4 = puVar9[2];
  uVar5 = puVar9[3];
  *(undefined4 *)((longlong)param_2 + 0x34) = *puVar9;
  *(undefined4 *)(param_2 + 7) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar4;
  *(undefined4 *)(param_2 + 8) = uVar5;
  uVar2 = *(undefined4 *)(lVar3 + -0x28 + lVar10 * 8);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x44) = uVar2;
  iVar8 = FUN_1801b66f0(lVar7,lVar3 + lVar10 * 8);
  if (iVar8 != -1) {
    if ((iVar8 < 0) || (*(int *)(lVar7 + 0x40) <= iVar8)) {
      lVar10 = *(longlong *)(lVar7 + 0x28);
    }
    else {
      lVar10 = (longlong)iVar8 * 0x68 + *(longlong *)(lVar7 + 0x38);
    }
    if (lVar10 != 0) goto LAB_1804b45ca;
  }
  lVar10 = *(longlong *)(lVar7 + 0x28);
  if (lVar10 == 0) {
    *param_3 = 0xffffffff;
    return;
  }
LAB_1804b45ca:
  *param_3 = *(undefined4 *)(lVar10 + 0x60);
  return;
}




/* FUN_1804b4630 @ 0x1804b4630 */

undefined8 * FUN_1804b4630(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(param_2 + 0xa8) + 0x20);
  uVar2 = *(undefined8 *)(lVar1 + 200);
  *param_1 = *(undefined8 *)(lVar1 + 0xc0);
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1804b4670 @ 0x1804b4670 */

void FUN_1804b4670(longlong param_1)

{
  record136_container_destroy(*(undefined8 *)(param_1 + 0xb8));
  *(undefined8 *)(param_1 + 0xb8) = 0;
  return;
}




/* FUN_1804b46a0 @ 0x1804b46a0 */

void FUN_1804b46a0(longlong *param_1,undefined8 *param_2)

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
    param_1[1] = (longlong)(puVar8 + 6);
    uVar4 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    uVar4 = param_2[3];
    puVar8[2] = param_2[2];
    puVar8[3] = uVar4;
    uVar4 = param_2[5];
    puVar8[4] = param_2[4];
    puVar8[5] = uVar4;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar7 = ((longlong)puVar8 - (longlong)_Src) / 0x30;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_1804b474c;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x30,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
LAB_1804b474c:
  puVar6 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar6 = (undefined8 *)((((longlong)puVar8 - (longlong)_Src) / 0x30) * 0x30 + (longlong)pvVar5);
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
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 5);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)puVar6 + 0x24) = uVar1;
  *(undefined4 *)(puVar6 + 5) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar3;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar6 + 6);
  param_1[2] = (longlong)(_Dst + lVar7 * 6);
  return;
}




/* FUN_1804b47e0 @ 0x1804b47e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804b47e0(longlong *param_1,float *param_2)

{
  float *pfVar1;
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
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  longlong lStack_50;
  undefined4 local_48;
  
  lVar17 = param_1[8];
  uVar21 = 0;
  local_a8 = _DAT_180b28b60;
  fStack_a4 = _UNK_180b28b64;
  fStack_a0 = _UNK_180b28b68;
  local_b8 = _DAT_180b28880;
  uStack_b0 = _UNK_180b28888;
  lVar20 = param_1[9] - lVar17 >> 0x3f;
  uVar22 = uVar21;
  uVar23 = uVar21;
  local_c8 = _DAT_180b28b60;
  local_d8 = _DAT_180b28b60;
  fStack_c4 = _UNK_180b28b64;
  fStack_d4 = _UNK_180b28b64;
  fStack_c0 = _UNK_180b28b68;
  fStack_d0 = _UNK_180b28b68;
  uStack_5c = _UNK_180b28b6c;
  if ((param_1[9] - lVar17) / 0x88 + lVar20 != lVar20) {
    do {
      lVar20 = *(longlong *)(lVar17 + 0x28 + uVar22);
      uVar16 = uVar21;
      uVar19 = uVar21;
      if (*(longlong *)(lVar17 + 0x30 + uVar22) - lVar20 >> 4 != 0) {
        do {
          pfVar1 = (float *)(lVar20 + uVar16);
          fVar10 = *pfVar1;
          fVar11 = pfVar1[1];
          fVar12 = pfVar1[2];
          fVar2 = param_2[1];
          fVar3 = param_2[2];
          fVar4 = param_2[9];
          fVar5 = param_2[10];
          fVar6 = param_2[5];
          fVar7 = param_2[6];
          fVar8 = param_2[0xd];
          fVar9 = param_2[0xe];
          pfVar1 = (float *)(lVar20 + uVar16);
          *pfVar1 = fVar10 * *param_2 + fVar11 * param_2[4] + fVar12 * param_2[8] + param_2[0xc];
          pfVar1[1] = fVar10 * fVar2 + fVar11 * fVar6 + fVar12 * fVar4 + fVar8;
          pfVar1[2] = fVar10 * fVar3 + fVar11 * fVar7 + fVar12 * fVar5 + fVar9;
          pfVar1[3] = 3.4028235e+38;
          lVar20 = *(longlong *)(lVar17 + 0x28 + uVar22);
          local_c8 = *(float *)(uVar16 + lVar20);
          local_d8 = local_c8;
          if ((float)local_b8 <= local_c8) {
            local_d8 = (float)local_b8;
          }
          fStack_c4 = *(float *)(uVar16 + 4 + lVar20);
          fStack_d4 = fStack_c4;
          if (local_b8._4_4_ <= fStack_c4) {
            fStack_d4 = local_b8._4_4_;
          }
          fStack_c0 = *(float *)(uVar16 + 8 + lVar20);
          fStack_d0 = fStack_c0;
          if ((float)uStack_b0 <= fStack_c0) {
            fStack_d0 = (float)uStack_b0;
          }
          local_b8 = CONCAT44(fStack_d4,local_d8);
          uStack_b0 = CONCAT44(uStack_cc,fStack_d0);
          if (local_c8 <= local_a8) {
            local_c8 = local_a8;
          }
          if (fStack_c4 <= fStack_a4) {
            fStack_c4 = fStack_a4;
          }
          if (fStack_c0 <= fStack_a0) {
            fStack_c0 = fStack_a0;
          }
          uVar18 = (int)uVar19 + 1;
          local_a8 = local_c8;
          fStack_a4 = fStack_c4;
          fStack_a0 = fStack_c0;
          uVar16 = uVar16 + 0x10;
          uVar19 = (ulonglong)uVar18;
          uStack_5c = uStack_bc;
        } while ((ulonglong)(longlong)(int)uVar18 <
                 (ulonglong)(*(longlong *)(lVar17 + 0x30 + uVar22) - lVar20 >> 4));
      }
      lVar17 = param_1[8];
      uVar18 = (int)uVar23 + 1;
      uVar22 = uVar22 + 0x88;
      uVar23 = (ulonglong)uVar18;
      local_d8 = local_c8;
      fStack_d4 = fStack_c4;
      fStack_d0 = fStack_c0;
    } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)((param_1[9] - lVar17) / 0x88));
  }
  lVar17 = *param_1;
  lVar20 = param_1[1] - lVar17 >> 0x3f;
  uVar22 = uVar21;
  uVar23 = uVar21;
  if ((param_1[1] - lVar17) / 0x30 + lVar20 != lVar20) {
    do {
      pfVar1 = (float *)(lVar17 + 4 + uVar22);
      fVar10 = *pfVar1;
      fVar11 = pfVar1[1];
      fVar12 = pfVar1[2];
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = param_2[9];
      fVar5 = param_2[10];
      fVar6 = param_2[5];
      fVar7 = param_2[6];
      fVar8 = param_2[0xd];
      fVar9 = param_2[0xe];
      pfVar1 = (float *)(lVar17 + 0x14 + uVar22);
      fVar13 = *pfVar1;
      fVar14 = pfVar1[1];
      fVar15 = pfVar1[2];
      pfVar1 = (float *)(lVar17 + 4 + uVar22);
      *pfVar1 = fVar10 * *param_2 + fVar11 * param_2[4] + fVar12 * param_2[8] + param_2[0xc];
      pfVar1[1] = fVar10 * fVar2 + fVar11 * fVar6 + fVar12 * fVar4 + fVar8;
      pfVar1[2] = fVar10 * fVar3 + fVar11 * fVar7 + fVar12 * fVar5 + fVar9;
      pfVar1[3] = 3.4028235e+38;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = param_2[9];
      fVar5 = param_2[10];
      fVar6 = param_2[5];
      fVar7 = param_2[6];
      fVar8 = param_2[0xd];
      fVar9 = param_2[0xe];
      pfVar1 = (float *)(lVar17 + 0x14 + uVar22);
      *pfVar1 = fVar13 * *param_2 + fVar14 * param_2[4] + fVar15 * param_2[8] + param_2[0xc];
      pfVar1[1] = fVar13 * fVar2 + fVar14 * fVar6 + fVar15 * fVar4 + fVar8;
      pfVar1[2] = fVar13 * fVar3 + fVar14 * fVar7 + fVar15 * fVar5 + fVar9;
      pfVar1[3] = 3.4028235e+38;
      local_d8 = *(float *)(lVar17 + 4 + uVar22);
      local_c8 = (float)local_b8;
      if (local_d8 < (float)local_b8) {
        local_c8 = local_d8;
      }
      fStack_d4 = *(float *)(lVar17 + 8 + uVar22);
      fStack_c4 = local_b8._4_4_;
      if (fStack_d4 < local_b8._4_4_) {
        fStack_c4 = fStack_d4;
      }
      fStack_d0 = *(float *)(lVar17 + 0xc + uVar22);
      fStack_c0 = (float)uStack_b0;
      if (fStack_d0 < (float)uStack_b0) {
        fStack_c0 = fStack_d0;
      }
      if (local_d8 <= local_a8) {
        local_d8 = local_a8;
      }
      if (fStack_d4 <= fStack_a4) {
        fStack_d4 = fStack_a4;
      }
      if (fStack_d0 <= fStack_a0) {
        fStack_d0 = fStack_a0;
      }
      fVar2 = *(float *)(lVar17 + 0x14 + uVar22);
      if (fVar2 < local_c8) {
        local_c8 = fVar2;
      }
      fVar3 = *(float *)(lVar17 + 0x18 + uVar22);
      if (fVar3 < fStack_c4) {
        fStack_c4 = fVar3;
      }
      fVar4 = *(float *)(lVar17 + 0x1c + uVar22);
      if (fVar4 < fStack_c0) {
        fStack_c0 = fVar4;
      }
      local_b8 = CONCAT44(fStack_c4,local_c8);
      uStack_b0 = CONCAT44(uStack_bc,fStack_c0);
      if (local_d8 < fVar2) {
        local_d8 = fVar2;
      }
      if (fStack_d4 < fVar3) {
        fStack_d4 = fVar3;
      }
      if (fStack_d0 < fVar4) {
        fStack_d0 = fVar4;
      }
      lVar17 = *param_1;
      uVar18 = (int)uVar23 + 1;
      local_a8 = local_d8;
      fStack_a4 = fStack_d4;
      fStack_a0 = fStack_d0;
      uVar22 = uVar22 + 0x30;
      uVar23 = (ulonglong)uVar18;
      uStack_5c = uStack_cc;
    } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)((param_1[1] - lVar17) / 0x30));
  }
  lVar17 = param_1[4];
  uVar22 = uVar21;
  if (param_1[5] - lVar17 >> 5 != 0) {
    do {
      pfVar1 = (float *)(lVar17 + 4 + uVar21);
      fVar10 = *pfVar1;
      fVar11 = pfVar1[1];
      fVar12 = pfVar1[2];
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = param_2[9];
      fVar5 = param_2[10];
      fVar6 = param_2[5];
      fVar7 = param_2[6];
      local_d8 = fVar10 * *param_2 + fVar11 * param_2[4] + fVar12 * param_2[8] + param_2[0xc];
      fVar8 = param_2[0xd];
      fVar9 = param_2[0xe];
      pfVar1 = (float *)(lVar17 + 4 + uVar21);
      *pfVar1 = local_d8;
      pfVar1[1] = fVar10 * fVar2 + fVar11 * fVar6 + fVar12 * fVar4 + fVar8;
      pfVar1[2] = fVar10 * fVar3 + fVar11 * fVar7 + fVar12 * fVar5 + fVar9;
      pfVar1[3] = 3.4028235e+38;
      local_c8 = local_d8;
      if ((float)local_b8 <= local_d8) {
        local_c8 = (float)local_b8;
      }
      fStack_d4 = *(float *)(lVar17 + 8 + uVar21);
      fStack_c4 = fStack_d4;
      if (local_b8._4_4_ <= fStack_d4) {
        fStack_c4 = local_b8._4_4_;
      }
      fStack_d0 = *(float *)(lVar17 + 0xc + uVar21);
      fStack_c0 = fStack_d0;
      if ((float)uStack_b0 <= fStack_d0) {
        fStack_c0 = (float)uStack_b0;
      }
      local_b8 = CONCAT44(fStack_c4,local_c8);
      uStack_b0 = CONCAT44(uStack_bc,fStack_c0);
      if (local_d8 <= local_a8) {
        local_d8 = local_a8;
      }
      if (fStack_d4 <= fStack_a4) {
        fStack_d4 = fStack_a4;
      }
      if (fStack_d0 <= fStack_a0) {
        fStack_d0 = fStack_a0;
      }
      lVar17 = param_1[4];
      uVar18 = (int)uVar22 + 1;
      uVar21 = uVar21 + 0x20;
      local_a8 = local_d8;
      fStack_a4 = fStack_d4;
      fStack_a0 = fStack_d0;
      uVar22 = (ulonglong)uVar18;
      uStack_5c = uStack_cc;
    } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(param_1[5] - lVar17 >> 5));
  }
  local_78 = (float)local_b8;
  uStack_74 = local_b8._4_4_;
  uStack_70 = (float)uStack_b0;
  uStack_6c = uStack_b0._4_4_;
  local_68 = local_d8;
  fStack_64 = fStack_d4;
  fStack_60 = fStack_d0;
  aabb_compute_bounding_sphere(&local_78);
  param_1[0x1f] = CONCAT44(uStack_74,local_78);
  param_1[0x20] = CONCAT44(uStack_6c,uStack_70);
  param_1[0x21] = CONCAT44(fStack_64,local_68);
  param_1[0x22] = CONCAT44(uStack_5c,fStack_60);
  param_1[0x23] = local_58;
  param_1[0x24] = lStack_50;
  *(undefined4 *)(param_1 + 0x25) = local_48;
  return;
}




/* FUN_1804b4f40 @ 0x1804b4f40 */

void FUN_1804b4f40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res8;
  undefined8 *local_res10;
  
  local_res10 = &local_res8;
  local_res8 = 0;
  FUN_1805522a0(param_1,&local_res8,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1804b4f70 @ 0x1804b4f70 */

void FUN_1804b4f70(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  FUN_1805522a0(param_1,&local_res8,param_3,param_4,uVar1);
  return;
}




/* FUN_1804b4fc0 @ 0x1804b4fc0 */

undefined8 * FUN_1804b4fc0(undefined8 *param_1,undefined8 param_2)

{
  longlong *local_res8;
  longlong *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_180552250(param_2,&local_res8);
  local_18 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    local_18 = (longlong *)0x0;
    uStack_10 = 0xffffffff;
  }
  else {
    uStack_10 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*local_18 + 0x28))(local_18);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  *param_1 = local_18;
  param_1[1] = CONCAT44(uStack_c,uStack_10);
  return param_1;
}




/* FUN_1804b5050 @ 0x1804b5050 */

undefined8 * FUN_1804b5050(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 uStack_14;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x170,0x10,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglCamera_object::vftable;
  camera_init_defaults(plVar3 + 2);
  plVar3[0x2c] = 0;
  *(undefined4 *)(plVar3 + 1) = 0;
  plVar1 = (longlong *)plVar3[0x2c];
  plVar3[0x2c] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  uVar2 = (**(code **)(*plVar3 + 8))(plVar3);
  (**(code **)(*plVar3 + 0x28))(plVar3);
  *param_1 = plVar3;
  param_1[1] = CONCAT44(uStack_14,uVar2);
  return param_1;
}




/* FUN_1804b5120 @ 0x1804b5120 */

void FUN_1804b5120(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_38 = *param_4;
  uStack_30 = param_4[1];
  local_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  uStack_1c = param_3[3];
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  FUN_1802c8c10(param_1 + 0x10,&local_18,&local_28,&local_38);
  return;
}




/* FUN_1804b5160 @ 0x1804b5160 */

void FUN_1804b5160(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_res8 [4];
  undefined8 local_res18 [2];
  
  local_res8[0] = DAT_180b27698;
  local_res18[0] = param_2;
  FUN_1802c8f10(param_1 + 0x10,param_3,param_4,local_res18,local_res8);
  return;
}




/* FUN_1804b51a0 @ 0x1804b51a0 */

bool FUN_1804b51a0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_1801f0960(param_2);
  uVar1 = *(undefined4 *)(*(longlong *)(param_2 + 0x28) + 0xb0);
  FUN_1801f0960(param_2);
  iVar2 = FUN_180738c00(param_1 + 0x10,*(longlong *)(param_2 + 0x28) + 0x20,uVar1);
  return iVar2 != 0;
}




/* FUN_1804b5270 @ 0x1804b5270 */

void FUN_1804b5270(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined1 local_c8 [12];
  undefined4 local_bc;
  undefined4 local_ac;
  undefined4 local_9c;
  undefined4 local_8c;
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  lVar3 = param_1 + 0x10;
  FUN_1802c96e0(param_1 + 0xd0,local_c8);
  local_8c = DAT_180b26e1c;
  local_bc = 0;
  local_ac = 0;
  local_9c = 0;
  uVar1 = FUN_1802c7c20(lVar3,local_88,0);
  puVar2 = (undefined8 *)matrix4_multiply(local_c8,local_48,uVar1);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  uVar1 = puVar2[3];
  param_2[2] = puVar2[2];
  param_2[3] = uVar1;
  uVar1 = puVar2[5];
  param_2[4] = puVar2[4];
  param_2[5] = uVar1;
  uVar1 = puVar2[7];
  param_2[6] = puVar2[6];
  param_2[7] = uVar1;
  return;
}




/* FUN_1804b5310 @ 0x1804b5310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804b5310(undefined8 *param_1,float param_2,float param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 *param_6)

{
  float fVar1;
  undefined1 auStack_208 [32];
  undefined4 local_1e8;
  undefined1 local_1d8 [64];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_208;
  camera_init_defaults(local_1d8);
  local_118 = *param_1;
  uStack_110 = param_1[1];
  local_108 = param_1[2];
  uStack_100 = param_1[3];
  local_e8 = *(undefined4 *)(param_1 + 6);
  uStack_e4 = *(undefined4 *)((longlong)param_1 + 0x34);
  uStack_e0 = *(undefined4 *)(param_1 + 7);
  uStack_dc = *(undefined4 *)((longlong)param_1 + 0x3c);
  local_f8 = *(undefined4 *)(param_1 + 4);
  uStack_f4 = *(undefined4 *)((longlong)param_1 + 0x24);
  uStack_f0 = *(undefined4 *)(param_1 + 5);
  uStack_ec = *(undefined4 *)((longlong)param_1 + 0x2c);
  FUN_1802c8100(local_1d8);
  fVar1 = tanf(param_2 * DAT_180b26c6c);
  fVar1 = atanf(fVar1 * param_3);
  local_1e8 = param_5;
  FUN_1802c8a50(local_1d8,fVar1 + fVar1,param_3,param_4);
  FUN_18074d020(&local_88,local_1d8,local_158,local_178);
  FUN_18074d020(&local_78,local_1d8,local_158,local_198);
  FUN_18074d020(&local_68,local_1d8,local_138,local_178);
  FUN_18074d020(&local_58,local_1d8,local_138,local_198);
  *param_6 = local_88;
  param_6[1] = uStack_80;
  param_6[2] = local_78;
  param_6[3] = uStack_70;
  param_6[4] = local_68;
  param_6[5] = uStack_60;
  param_6[6] = local_58;
  param_6[7] = uStack_50;
  return;
}




/* FUN_1804b54a0 @ 0x1804b54a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804b54a0(longlong param_1,undefined8 *param_2)

{
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  FUN_18074d020(&local_58,param_1 + 0x10,param_1 + 0x90,param_1 + 0x70);
  FUN_18074d020(&local_48);
  FUN_18074d020(&local_38);
  FUN_18074d020(&local_28);
  *param_2 = local_58;
  param_2[1] = uStack_50;
  param_2[2] = local_48;
  param_2[3] = uStack_40;
  param_2[4] = local_38;
  param_2[5] = uStack_30;
  param_2[6] = local_28;
  param_2[7] = uStack_20;
  return;
}




/* FUN_1804b5550 @ 0x1804b5550 */

void FUN_1804b5550(longlong param_1,float param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  
  fVar1 = tanf(param_2 * DAT_180b26c6c);
  fVar1 = atanf(fVar1 * param_3);
  FUN_1802c8a50(param_1 + 0x10,fVar1 + fVar1,param_3,param_4);
  return;
}




/* FUN_1804b55d0 @ 0x1804b55d0 */

float FUN_1804b55d0(longlong param_1)

{
  float fVar1;
  
  fVar1 = tanf(*(float *)(param_1 + 300) * DAT_180b26c6c);
  fVar1 = atanf(fVar1 / *(float *)(param_1 + 0x130));
  return fVar1 + fVar1;
}




/* FUN_1804b5690 @ 0x1804b5690 */

void FUN_1804b5690(longlong param_1)

{
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  FUN_18074d020(local_88,param_1 + 0x10,param_1 + 0x90,param_1 + 0x70);
  FUN_18074d020(local_18);
  FUN_18074d020(local_68);
  FUN_18074d020(local_58);
  FUN_18074d020(local_48,param_1 + 0x30,param_1 + 0x90,param_1 + 0x70);
  FUN_18074d020(local_38);
  FUN_18074d020(local_28);
  FUN_18074d020(local_78);
  return;
}




/* FUN_1804b5810 @ 0x1804b5810 */

void FUN_1804b5810(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 local_res8 [2];
  undefined4 local_res10;
  undefined4 local_res14;
  
  local_res10 = *param_4;
  local_res8[0] = DAT_180b27698;
  local_res14 = param_4[1];
  FUN_1802c8f10(param_1 + 0x10,local_res10,param_3,&local_res10,local_res8);
  return;
}




/* FUN_1804b5860 @ 0x1804b5860 */

undefined8 * FUN_1804b5860(undefined8 *param_1,longlong param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_38;
  float fStack_34;
  undefined4 uStack_2c;
  
  fVar1 = *param_3 - *(float *)(param_2 + 0x100);
  fVar3 = param_3[1] - *(float *)(param_2 + 0x104);
  fVar2 = param_3[2] - *(float *)(param_2 + 0x108);
  fVar4 = fVar3 * *(float *)(param_2 + 0xd4) + fVar1 * *(float *)(param_2 + 0xd0) +
          fVar2 * *(float *)(param_2 + 0xd8);
  fVar5 = fVar3 * *(float *)(param_2 + 0xe4) + fVar1 * *(float *)(param_2 + 0xe0) +
          fVar2 * *(float *)(param_2 + 0xe8);
  fVar1 = fVar3 * *(float *)(param_2 + 0xf4) + fVar1 * *(float *)(param_2 + 0xf0) +
          fVar2 * *(float *)(param_2 + 0xf8);
  if (*(char *)(param_2 + 0x110) == '\0') {
    fVar3 = (float)((uint)fVar1 ^ DAT_180b28980) - *(float *)(param_2 + 0x124);
    fStack_34 = (fVar5 - *(float *)(param_2 + 0x120)) /
                (*(float *)(param_2 + 0x11c) - *(float *)(param_2 + 0x120));
    fVar2 = *(float *)(param_2 + 0x128) - *(float *)(param_2 + 0x124);
  }
  else {
    fVar2 = *(float *)(param_2 + 0x124);
    fVar4 = (float)((uint)((fVar2 * fVar4) / fVar1) ^ DAT_180b28980);
    fVar3 = (float)((uint)fVar1 ^ DAT_180b28980) - fVar2;
    fStack_34 = ((float)((uint)((fVar2 * fVar5) / fVar1) ^ DAT_180b28980) -
                *(float *)(param_2 + 0x120)) /
                (*(float *)(param_2 + 0x11c) - *(float *)(param_2 + 0x120));
    fVar2 = *(float *)(param_2 + 0x128) - fVar2;
  }
  local_38 = (fVar4 - *(float *)(param_2 + 0x114)) /
             (*(float *)(param_2 + 0x118) - *(float *)(param_2 + 0x114));
  *param_1 = CONCAT44(fStack_34,local_38);
  param_1[1] = CONCAT44(uStack_2c,fVar3 / fVar2);
  return param_1;
}




/* FUN_1804b5a10 @ 0x1804b5a10 */

void FUN_1804b5a10(longlong param_1,undefined8 *param_2)

{
  bool bVar1;
  float *pfVar2;
  longlong lVar3;
  float local_28;
  float fStack_24;
  float fStack_20;
  
  lVar3 = 0;
  bVar1 = true;
  pfVar2 = (float *)(param_1 + 0x28);
  fStack_20 = (float)param_2[1];
  fStack_24 = (float)((ulonglong)*param_2 >> 0x20);
  local_28 = (float)*param_2;
  do {
    if (!bVar1) {
      return;
    }
    bVar1 = 0.0 <= (fStack_24 - pfVar2[-5]) * pfVar2[-1] + (local_28 - pfVar2[-6]) * pfVar2[-2] +
                   (fStack_20 - pfVar2[-4]) * *pfVar2;
    lVar3 = lVar3 + 1;
    pfVar2 = pfVar2 + 8;
  } while (lVar3 < 6);
  return;
}




/* FUN_1804b5a90 @ 0x1804b5a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804b5a90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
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
  
  local_58 = _DAT_180ae3860;
  uStack_50 = _UNK_180ae3868;
  local_38 = *param_1;
  uStack_34 = param_1[1];
  uStack_30 = param_1[2];
  uStack_2c = param_1[3];
  local_68 = _DAT_180ae3850;
  uStack_60 = _UNK_180ae3858;
  local_48 = _DAT_180ae3870;
  uStack_44 = _UNK_180ae3874;
  uStack_40 = _UNK_180ae3878;
  uStack_3c = _UNK_180ae387c;
  matrix_rotate_axis_1(&local_68,DAT_180b26f54);
  matrix_rotate_axis_2(&local_68,param_3);
  matrix_rotate_axis_1(&local_68,param_2);
  *param_4 = local_68;
  param_4[1] = uStack_60;
  param_4[2] = local_58;
  param_4[3] = uStack_50;
  param_4[4] = CONCAT44(uStack_44,local_48);
  param_4[5] = CONCAT44(uStack_3c,uStack_40);
  param_4[6] = CONCAT44(uStack_34,local_38);
  param_4[7] = CONCAT44(uStack_2c,uStack_30);
  return;
}




/* FUN_1804b5b50 @ 0x1804b5b50 */

void FUN_1804b5b50(longlong param_1,float *param_2,char param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = DAT_180b27598;
  if (param_1 != 0) {
    fVar2 = param_2[1] * DAT_180b27310;
    fVar3 = param_2[2] * DAT_180b27310;
    *(float *)(param_1 + 0x78) = *param_2 * DAT_180b27310;
    *(float *)(param_1 + 0x7c) = fVar2;
    *(float *)(param_1 + 0x80) = fVar3;
    *(undefined4 *)(param_1 + 0x84) = uVar1;
    if (param_3 != '\0') {
      *(undefined4 *)(param_1 + 0x70) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x70) = 2;
  }
  return;
}




/* FUN_1804b5c30 @ 0x1804b5c30 */

void FUN_1804b5c30(longlong param_1,undefined4 param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  if (param_1 != 0) {
    pcVar1 = *(code **)(**(longlong **)(param_1 + 0x48) + 0xd0);
    if (pcVar1 != FUN_1802b9260) {
      (*pcVar1)(*(longlong **)(param_1 + 0x48));
    }
    lVar2 = sail_fold_morph_data_load();
    if (lVar2 != 0) {
      FUN_18036bf80(param_1,*(undefined8 *)(lVar2 + 0x68),*(undefined4 *)(lVar2 + 4));
      *(undefined4 *)(param_1 + 0xcc) = param_2;
      *(undefined1 *)(param_1 + 0x43) = 0;
    }
  }
  return;
}




/* FUN_1804b5cd0 @ 0x1804b5cd0 */

undefined4 FUN_1804b5cd0(longlong param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    pcVar1 = *(code **)(**(longlong **)(param_1 + 0x48) + 0xd0);
    if (pcVar1 != FUN_1802b9260) {
      (*pcVar1)(*(longlong **)(param_1 + 0x48));
    }
    puVar2 = (undefined4 *)sail_fold_morph_data_load();
    if (puVar2 != (undefined4 *)0x0) {
      return *puVar2;
    }
  }
  return 0xffffffff;
}




/* FUN_1804b5d40 @ 0x1804b5d40 */

void FUN_1804b5d40(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    local_c = param_5;
    local_18 = param_2;
    local_14 = param_3;
    local_10 = param_4;
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x1a0))(*(longlong **)(param_1 + 0x48),&local_18)
    ;
  }
  return;
}




/* FUN_1804b5d80 @ 0x1804b5d80 */

void FUN_1804b5d80(longlong param_1,void *param_2)

{
  code *pcVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    pcVar1 = *(code **)(**(longlong **)(param_1 + 0x48) + 0xd0);
    if (pcVar1 != FUN_1802b9260) {
      (*pcVar1)(*(longlong **)(param_1 + 0x48));
    }
    piVar2 = (int *)sail_fold_morph_data_load();
    if (piVar2 != (int *)0x0) {
      memcpy(param_2,*(void **)(piVar2 + 2),(longlong)*piVar2 << 4);
    }
  }
  return;
}




/* FUN_1804b5e00 @ 0x1804b5e00 */

void FUN_1804b5e00(longlong param_1,void *param_2)

{
  code *pcVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    pcVar1 = *(code **)(**(longlong **)(param_1 + 0x48) + 0xd0);
    if (pcVar1 != FUN_1802b9260) {
      (*pcVar1)(*(longlong **)(param_1 + 0x48));
    }
    piVar2 = (int *)sail_fold_morph_data_load();
    if (piVar2 != (int *)0x0) {
      memcpy(param_2,*(void **)(piVar2 + 10),(longlong)*piVar2 << 4);
    }
  }
  return;
}




/* FUN_1804b5e80 @ 0x1804b5e80 */

void FUN_1804b5e80(longlong param_1,void *param_2)

{
  code *pcVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    pcVar1 = *(code **)(**(longlong **)(param_1 + 0x48) + 0xd0);
    if (pcVar1 != FUN_1802b9260) {
      (*pcVar1)(*(longlong **)(param_1 + 0x48));
    }
    piVar2 = (int *)sail_fold_morph_data_load();
    if (piVar2 != (int *)0x0) {
      memcpy(param_2,*(void **)(piVar2 + 0x12),(longlong)*piVar2 << 4);
    }
  }
  return;
}




/* FUN_1804b5f60 @ 0x1804b5f60 */

void FUN_1804b5f60(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong *local_res8;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  pcVar1 = *(code **)(*param_1 + 0x128);
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  (*pcVar1)(param_1,&local_res8,param_3,param_4,uVar2);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1804b5fc0 @ 0x1804b5fc0 */

undefined4 * FUN_1804b5fc0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3,0xfffffffffffffffe);
  plVar3 = (longlong *)FUN_180429550(uVar2);
  if (plVar3 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    (**(code **)(*plVar3 + 0x28))(plVar3);
    uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_20 = SUB84(plVar3,0);
  uStack_1c = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  return param_1;
}




/* FUN_1804b6060 @ 0x1804b6060 */

undefined4 *
FUN_1804b6060(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  FUN_180429850(param_2,&local_res8,param_3,param_4,0xfffffffffffffffe);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_20 = SUB84(plVar1,0);
  uStack_1c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar2;
  param_1[3] = uStack_14;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_1;
}




/* FUN_1804b60f0 @ 0x1804b60f0 */

void FUN_1804b60f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  uVar1 = FUN_180722ca0(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
  uVar1 = unclassified_proc_180240380(DAT_180d91d60,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  FUN_18042ace0(param_1,param_2,uVar1);
  return;
}




/* FUN_1804b6180 @ 0x1804b6180 */

uint FUN_1804b6180(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if (param_1 != 0) {
    lVar4 = FUN_180429750();
    fVar3 = DAT_180b27418;
    fVar1 = *(float *)(lVar4 + 0x23c);
    fVar2 = *(float *)(lVar4 + 0x240);
    fVar10 = *(float *)(lVar4 + 0x244) * DAT_180b27418;
    dVar11 = pow((double)*(float *)(lVar4 + 0x238),DAT_180b26fa8);
    dVar12 = pow((double)fVar1,DAT_180b26fa8);
    dVar13 = pow((double)fVar2,DAT_180b26fa8);
    uVar7 = (uint)(longlong)fVar10;
    uVar9 = 0xff;
    if (uVar7 < 0xff) {
      uVar9 = uVar7;
    }
    uVar8 = (uint)(longlong)((float)dVar11 * fVar3);
    uVar7 = 0xff;
    if (uVar8 < 0xff) {
      uVar7 = uVar8;
    }
    uVar6 = (uint)(longlong)((float)dVar12 * fVar3);
    uVar8 = 0xff;
    if (uVar6 < 0xff) {
      uVar8 = uVar6;
    }
    uVar5 = (uint)(longlong)((float)dVar13 * fVar3);
    uVar6 = 0xff;
    if (uVar5 < 0xff) {
      uVar6 = uVar5;
    }
    return ((uVar7 | uVar9 << 8) << 8 | uVar8) << 8 | uVar6;
  }
  return 0;
}




/* FUN_1804b62b0 @ 0x1804b62b0 */

uint FUN_1804b62b0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if (param_1 != 0) {
    lVar4 = FUN_180429750();
    fVar3 = DAT_180b27418;
    fVar1 = *(float *)(lVar4 + 0x24c);
    fVar2 = *(float *)(lVar4 + 0x250);
    fVar10 = *(float *)(lVar4 + 0x254) * DAT_180b27418;
    dVar11 = pow((double)*(float *)(lVar4 + 0x248),DAT_180b26fa8);
    dVar12 = pow((double)fVar1,DAT_180b26fa8);
    dVar13 = pow((double)fVar2,DAT_180b26fa8);
    uVar7 = (uint)(longlong)fVar10;
    uVar9 = 0xff;
    if (uVar7 < 0xff) {
      uVar9 = uVar7;
    }
    uVar8 = (uint)(longlong)((float)dVar11 * fVar3);
    uVar7 = 0xff;
    if (uVar8 < 0xff) {
      uVar7 = uVar8;
    }
    uVar6 = (uint)(longlong)((float)dVar12 * fVar3);
    uVar8 = 0xff;
    if (uVar6 < 0xff) {
      uVar8 = uVar6;
    }
    uVar5 = (uint)(longlong)((float)dVar13 * fVar3);
    uVar6 = 0xff;
    if (uVar5 < 0xff) {
      uVar6 = uVar5;
    }
    return ((uVar7 | uVar9 << 8) << 8 | uVar8) << 8 | uVar6;
  }
  return 0;
}




/* FUN_1804b63e0 @ 0x1804b63e0 */

void FUN_1804b63e0(longlong *param_1,uint param_2)

{
  double dVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  dVar1 = DAT_180b26d98;
  if (param_1 != (longlong *)0x0) {
    dVar2 = pow((double)(param_2 >> 0x10 & 0xff) * DAT_180b26d98,DAT_180b27058);
    local_28 = (float)dVar2;
    dVar2 = pow((double)(param_2 >> 8 & 0xff) * dVar1,DAT_180b27058);
    local_24 = (float)dVar2;
    dVar2 = pow((double)(param_2 & 0xff) * dVar1,DAT_180b27058);
    local_20 = (float)dVar2;
    local_1c = (float)((double)(param_2 >> 0x18) * dVar1);
    (**(code **)(*param_1 + 0x118))(param_1,&local_28);
  }
  return;
}




/* FUN_1804b64d0 @ 0x1804b64d0 */

void FUN_1804b64d0(longlong param_1,uint param_2)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  double dVar9;
  double dVar10;
  double dVar11;
  ulonglong uVar8;
  
  dVar2 = DAT_180b26d98;
  if (param_1 != 0) {
    dVar9 = pow((double)(param_2 >> 0x10 & 0xff) * DAT_180b26d98,DAT_180b27058);
    dVar10 = pow((double)(param_2 >> 8 & 0xff) * dVar2,DAT_180b27058);
    dVar11 = pow((double)(param_2 & 0xff) * dVar2,DAT_180b27058);
    lVar5 = *(longlong *)(param_1 + 0x30);
    uVar6 = 0;
    if (*(longlong *)(param_1 + 0x38) - lVar5 >> 3 != 0) {
      uVar8 = uVar6;
      do {
        iVar3 = (**(code **)(**(longlong **)(uVar6 + lVar5) + 0xa0))();
        if (iVar3 == 0) {
          lVar5 = *(longlong *)(uVar6 + *(longlong *)(param_1 + 0x30));
          plVar4 = *(longlong **)(lVar5 + 0x38);
          if (plVar4 < *(longlong **)(lVar5 + 0x40)) {
            do {
              lVar1 = *plVar4;
              plVar4 = plVar4 + 2;
              *(ulonglong *)(lVar1 + 0x248) = CONCAT44((float)dVar10,(float)dVar9);
              *(ulonglong *)(lVar1 + 0x250) =
                   CONCAT44((float)((double)(param_2 >> 0x18) * dVar2),(float)dVar11);
            } while (plVar4 < *(longlong **)(lVar5 + 0x40));
          }
        }
        lVar5 = *(longlong *)(param_1 + 0x30);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        uVar6 = uVar6 + 8;
      } while ((ulonglong)(longlong)(int)uVar7 <
               (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar5 >> 3));
    }
  }
  return;
}




/* FUN_1804b6660 @ 0x1804b6660 */

void FUN_1804b6660(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != (longlong *)0x0) {
    local_c = param_5;
    local_18 = param_2;
    local_14 = param_3;
    local_10 = param_4;
    (**(code **)(*param_1 + 0x1a0))(param_5,&local_18);
  }
  return;
}




/* FUN_1804b66a0 @ 0x1804b66a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804b66a0(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = _UNK_180ae2678;
  if (param_1 != (longlong *)0x0) {
    if ((undefined **)*param_1 == rglComposite_component::vftable) {
      puVar2 = (undefined8 *)((longlong)param_1 + 0xac);
    }
    else {
      puVar2 = (undefined8 *)(*(code *)((undefined **)*param_1)[0x2d])();
    }
    uVar1 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar1;
    uVar1 = puVar2[3];
    param_2[2] = puVar2[2];
    param_2[3] = uVar1;
    uVar1 = puVar2[5];
    param_2[4] = puVar2[4];
    param_2[5] = uVar1;
    uVar1 = puVar2[7];
    param_2[6] = puVar2[6];
    param_2[7] = uVar1;
    return;
  }
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar1;
  return;
}




/* FUN_1804b6740 @ 0x1804b6740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804b6740(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = FUN_180429750(param_2);
    if (lVar2 != 0) {
      lVar2 = FUN_180429750(param_2);
      uVar1 = *(undefined8 *)(lVar2 + 0x2b0);
      *param_1 = *(undefined8 *)(lVar2 + 0x2a8);
      param_1[1] = uVar1;
      return param_1;
    }
  }
  uVar1 = _DAT_180ae2668;
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1804b67a0 @ 0x1804b67a0 */

void FUN_1804b67a0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if ((param_1 != 0) && (lVar3 = FUN_180429750(), lVar3 != 0)) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    lVar3 = FUN_180429750(param_1);
    *(undefined8 *)(lVar3 + 0x2a8) = uVar1;
    *(undefined8 *)(lVar3 + 0x2b0) = uVar2;
  }
  return;
}




/* FUN_1804b67f0 @ 0x1804b67f0 */

void FUN_1804b67f0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((undefined **)*param_1 == rglComposite_component::vftable) {
    param_1 = param_1 + 0xe;
  }
  else {
    param_1 = (longlong *)(*(code *)((undefined **)*param_1)[0x35])();
  }
  lVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = lVar1;
  lVar1 = param_1[3];
  param_2[2] = param_1[2];
  param_2[3] = lVar1;
  lVar1 = param_1[5];
  param_2[4] = param_1[4];
  param_2[5] = lVar1;
  *(int *)(param_2 + 6) = (int)param_1[6];
  return;
}




/* multi_mesh_add @ 0x1804b6850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void multi_mesh_add(longlong param_1,char *param_2)

{
  longlong lVar1;
  undefined1 auStack_b8 [32];
  longlong *local_98;
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  if (param_1 != 0) {
    local_78 = rglConstString<64>::vftable;
    local_70 = local_60;
    local_68 = 0;
    local_60[0] = '\0';
    if (param_2 != (char *)0x0) {
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (param_2[lVar1] != '\0');
      local_68 = (undefined4)lVar1;
      strcpy_s(local_60,0x40,param_2);
    }
    load_meta_mesh_resource();
    local_78 = rglString_base::vftable;
    if (local_98 == (longlong *)0x0) {
      FUN_180722320("add_multi_mesh(%s) failed!",param_2);
    }
    else {
      FUN_18042b0b0(param_1);
    }
    if (local_98 != (longlong *)0x0) {
      (**(code **)(*local_98 + 0x38))();
    }
  }
  return;
}




/* FUN_1804b6970 @ 0x1804b6970 */

undefined8 * FUN_1804b6970(undefined8 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 uStack_1c;
  
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    param_1[1] = CONCAT44(uStack_1c,0xffffffff);
    return param_1;
  }
  if ((undefined **)*param_2 == rglComposite_component::vftable) {
    lVar4 = param_2[6];
    plVar3 = (longlong *)0x0;
    plVar6 = plVar3;
    plVar7 = plVar3;
    if (param_2[7] - lVar4 >> 3 != 0) {
      do {
        if (((undefined **)**(longlong **)((longlong)plVar7 + lVar4) !=
             rglTown_icon_component::vftable) &&
           (iVar2 = (*(code *)((undefined **)**(longlong **)((longlong)plVar7 + lVar4))[0x14])(),
           iVar2 == 0)) {
          plVar3 = *(longlong **)(param_2[6] + (longlong)(int)plVar6 * 8);
          break;
        }
        lVar4 = param_2[6];
        uVar5 = (int)plVar6 + 1;
        plVar6 = (longlong *)(ulonglong)uVar5;
        plVar7 = plVar7 + 1;
      } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(param_2[7] - lVar4 >> 3));
    }
  }
  else {
    plVar3 = (longlong *)(*(code *)((undefined **)*param_2)[0x18])(param_2);
  }
  if (plVar3 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  *param_1 = plVar3;
  param_1[1] = CONCAT44(uStack_1c,uVar1);
  return param_1;
}




/* last_opened_scene_check @ 0x1804b6d00 */

void last_opened_scene_check(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(DAT_180d91d38 + 5000) - *(longlong *)(DAT_180d91d38 + 0x1380) >> 5;
  if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001804b6d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_180d9da28 + 0x70))
              (DAT_180d9da28,lVar2 * 0x20 + *(longlong *)(DAT_180d91d38 + 0x1380) + -0x20);
    return;
  }
  FUN_180722320("Last opened scene does not exist. Are you sure you opened a scene in edit mode?");
  UNRECOVERED_JUMPTABLE = *(code **)(*DAT_180d9da28 + 0x70);
  uVar1 = FUN_180724280();
                    /* WARNING: Could not recover jumptable at 0x0001804b6d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(DAT_180d9da28,uVar1);
  return;
}




/* FUN_1804b6da0 @ 0x1804b6da0 */

undefined4
FUN_1804b6da0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x78);
  uVar3 = (**(code **)(*DAT_180d91d00 + 0xa8))
                    (DAT_180d91d00,&local_30,param_1,param_4,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_1804b6e40 @ 0x1804b6e40 */

ulonglong FUN_1804b6e40(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  longlong lVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  ulonglong uVar9;
  float *pfVar10;
  float *pfVar11;
  longlong lVar12;
  float *_Src;
  float *pfVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  undefined4 uVar20;
  
  lVar5 = DAT_180d91cf0;
  fVar4 = DAT_180b274c8;
  uVar16 = 0xfffffffffffffffe;
  pfVar17 = (float *)0x0;
  pfVar18 = (float *)0x0;
  pfVar13 = (float *)0x0;
  pfVar19 = (float *)0x0;
  uVar20 = 3;
  iVar3 = *(int *)(DAT_180d91da8 + 0x4d0);
  uVar14 = 0;
  lVar15 = *(longlong *)(DAT_180d91cf0 + 0x100);
  pfVar11 = (float *)0x0;
  pfVar7 = (float *)0x0;
  if (*(longlong *)(DAT_180d91cf0 + 0x108) - lVar15 >> 4 != 0) {
    uVar9 = 0;
    pfVar10 = pfVar11;
    _Src = pfVar7;
    do {
      fVar1 = *(float *)(lVar15 + 4 + uVar9 * 0x10);
      fVar2 = *(float *)(lVar15 + uVar9 * 0x10);
      for (pfVar6 = _Src; pfVar11 = pfVar10, pfVar7 = _Src, pfVar6 != pfVar10; pfVar6 = pfVar6 + 2)
      {
        if ((fVar2 == *pfVar6) && (fVar1 == pfVar6[1])) {
          if (pfVar6 != pfVar10) goto LAB_1804b6fd9;
          break;
        }
      }
      if ((iVar3 != 4) || (fVar4 <= fVar2)) {
        if (pfVar10 < pfVar13) {
          pfVar11 = pfVar10 + 2;
          *(ulonglong *)pfVar10 = CONCAT44(fVar1,fVar2);
          pfVar18 = pfVar11;
        }
        else {
          lVar15 = (longlong)pfVar10 - (longlong)_Src >> 3;
          if (lVar15 == 0) {
            lVar12 = 1;
LAB_1804b6f69:
            pfVar7 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,
                                            CONCAT71((int7)((ulonglong)pfVar13 >> 8),3),iVar3,uVar16
                                            ,pfVar17,pfVar18,pfVar19,uVar20);
          }
          else {
            lVar12 = lVar15 * 2;
            if (lVar12 != 0) goto LAB_1804b6f69;
            pfVar7 = (float *)0x0;
          }
          pfVar11 = pfVar7;
          if (_Src != pfVar10) {
            pvVar8 = memmove(pfVar7,_Src,(longlong)pfVar10 - (longlong)_Src);
            pfVar11 = (float *)((longlong)pvVar8 + lVar15 * 8);
          }
          *(ulonglong *)pfVar11 = CONCAT44(fVar1,fVar2);
          pfVar11 = pfVar11 + 2;
          if (_Src != (float *)0x0) {
            FUN_18074b280(_Src);
          }
          pfVar13 = pfVar7 + lVar12 * 2;
          pfVar17 = pfVar7;
          pfVar18 = pfVar11;
          pfVar19 = pfVar13;
        }
      }
LAB_1804b6fd9:
      uVar14 = uVar14 + 1;
      lVar15 = *(longlong *)(lVar5 + 0x100);
      uVar9 = (ulonglong)uVar14;
      pfVar10 = pfVar11;
      _Src = pfVar7;
    } while (uVar9 < (ulonglong)(*(longlong *)(lVar5 + 0x108) - lVar15 >> 4));
  }
  if (pfVar7 != (float *)0x0) {
    FUN_18074b280(pfVar7);
  }
  return (longlong)pfVar11 - (longlong)pfVar7 >> 3 & 0xffffffff;
}




/* FUN_1804b7050 @ 0x1804b7050 */

void FUN_1804b7050(int *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  
  lVar1 = *(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x18);
  iVar6 = (int)((*(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x20) - lVar1) / 0x70);
  if ((iVar6 < 2) || (iVar6 <= *(int *)(DAT_180d91da8 + 0x1f10))) {
    iVar6 = GetSystemMetrics(0);
    GetSystemMetrics(1);
  }
  else {
    lVar4 = (longlong)*(int *)(DAT_180d91da8 + 0x1f10) * 0x70;
    uVar3 = *(int *)(lVar4 + 0x60 + lVar1) - *(int *)(lVar4 + 0x58 + lVar1);
    uVar5 = (int)uVar3 >> 0x1f;
    iVar6 = (uVar3 ^ uVar5) - uVar5;
  }
  lVar2 = DAT_180d91da8;
  lVar4 = DAT_180d91cf0;
  *param_1 = iVar6;
  lVar1 = *(longlong *)(*(longlong *)(lVar4 + 8) + 0x18);
  iVar6 = (int)((*(longlong *)(*(longlong *)(lVar4 + 8) + 0x20) - lVar1) / 0x70);
  if ((iVar6 < 2) || (iVar6 <= *(int *)(lVar2 + 0x1f10))) {
    GetSystemMetrics(0);
    iVar6 = GetSystemMetrics(1);
  }
  else {
    lVar4 = (longlong)*(int *)(lVar2 + 0x1f10) * 0x70;
    uVar3 = *(int *)(lVar4 + 100 + lVar1) - *(int *)(lVar4 + 0x5c + lVar1);
    uVar5 = (int)uVar3 >> 0x1f;
    iVar6 = (uVar3 ^ uVar5) - uVar5;
  }
  *param_2 = iVar6;
  return;
}




/* FUN_1804b7170 @ 0x1804b7170 */

void FUN_1804b7170(undefined4 param_1,undefined4 param_2)

{
  option_set_invalid_value_default_4(DAT_180d91da8,param_1);
  option_set_invalid_value_default_3(DAT_180d91da8,param_2);
  return;
}




/* FUN_1804b71a0 @ 0x1804b71a0 */

undefined8 FUN_1804b71a0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  ulonglong uVar9;
  float *pfVar10;
  float *pfVar11;
  longlong lVar12;
  float *_Src;
  float *pfVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  undefined4 uVar20;
  
  lVar5 = DAT_180d91cf0;
  fVar3 = DAT_180b274c8;
  uVar16 = 0xfffffffffffffffe;
  pfVar17 = (float *)0x0;
  pfVar18 = (float *)0x0;
  pfVar13 = (float *)0x0;
  pfVar19 = (float *)0x0;
  uVar20 = 3;
  iVar4 = *(int *)(DAT_180d91da8 + 0x4d0);
  uVar14 = 0;
  lVar15 = *(longlong *)(DAT_180d91cf0 + 0x100);
  pfVar7 = (float *)0x0;
  if (*(longlong *)(DAT_180d91cf0 + 0x108) - lVar15 >> 4 != 0) {
    uVar9 = 0;
    pfVar10 = (float *)0x0;
    _Src = pfVar7;
    do {
      fVar1 = *(float *)(lVar15 + 4 + uVar9 * 0x10);
      fVar2 = *(float *)(lVar15 + uVar9 * 0x10);
      for (pfVar6 = _Src; pfVar11 = pfVar10, pfVar7 = _Src, pfVar6 != pfVar10; pfVar6 = pfVar6 + 2)
      {
        if ((fVar2 == *pfVar6) && (fVar1 == pfVar6[1])) {
          if (pfVar6 != pfVar10) goto LAB_1804b7339;
          break;
        }
      }
      if ((iVar4 != 4) || (fVar3 <= fVar2)) {
        if (pfVar10 < pfVar13) {
          pfVar11 = pfVar10 + 2;
          *(ulonglong *)pfVar10 = CONCAT44(fVar1,fVar2);
          pfVar18 = pfVar11;
        }
        else {
          lVar15 = (longlong)pfVar10 - (longlong)_Src >> 3;
          if (lVar15 == 0) {
            lVar12 = 1;
LAB_1804b72c9:
            pfVar7 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,
                                            CONCAT71((int7)((ulonglong)pfVar13 >> 8),3),iVar4,uVar16
                                            ,pfVar17,pfVar18,pfVar19,uVar20);
          }
          else {
            lVar12 = lVar15 * 2;
            if (lVar12 != 0) goto LAB_1804b72c9;
            pfVar7 = (float *)0x0;
          }
          pfVar11 = pfVar7;
          if (_Src != pfVar10) {
            pvVar8 = memmove(pfVar7,_Src,(longlong)pfVar10 - (longlong)_Src);
            pfVar11 = (float *)((longlong)pvVar8 + lVar15 * 8);
          }
          *(ulonglong *)pfVar11 = CONCAT44(fVar1,fVar2);
          pfVar11 = pfVar11 + 2;
          if (_Src != (float *)0x0) {
            FUN_18074b280(_Src);
          }
          pfVar13 = pfVar7 + lVar12 * 2;
          pfVar17 = pfVar7;
          pfVar18 = pfVar11;
          pfVar19 = pfVar13;
        }
      }
LAB_1804b7339:
      uVar14 = uVar14 + 1;
      lVar15 = *(longlong *)(lVar5 + 0x100);
      uVar9 = (ulonglong)uVar14;
      pfVar10 = pfVar11;
      _Src = pfVar7;
    } while (uVar9 < (ulonglong)(*(longlong *)(lVar5 + 0x108) - lVar15 >> 4));
  }
  fVar3 = pfVar7[(longlong)param_1 * 2];
  fVar1 = pfVar7[(longlong)param_1 * 2 + 1];
  if (pfVar7 != (float *)0x0) {
    FUN_18074b280(pfVar7);
  }
  return CONCAT44(fVar1,fVar3);
}




/* FUN_1804b73c0 @ 0x1804b73c0 */

ulonglong FUN_1804b73c0(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  lVar1 = *(longlong *)(DAT_180d91cf0 + 0x100);
  uVar4 = *(longlong *)(DAT_180d91cf0 + 0x108) - lVar1 >> 4;
  if (uVar4 != 0) {
    uVar3 = uVar2;
    do {
      if (((float)*(int *)(DAT_180d91da8 + 0x1d50) == *(float *)(lVar1 + uVar3 * 0x10)) &&
         ((float)*(int *)(DAT_180d91da8 + 0x1dc0) == *(float *)(lVar1 + 4 + uVar3 * 0x10))) {
        uVar2 = (ulonglong)((int)uVar2 + 1);
      }
      uVar3 = (ulonglong)((int)uVar3 + 1);
    } while (uVar3 < uVar4);
  }
  return uVar2;
}




/* FUN_1804b7430 @ 0x1804b7430 */

int FUN_1804b7430(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  
  iVar3 = 0;
  uVar4 = 0;
  lVar1 = *(longlong *)(DAT_180d91cf0 + 0x100);
  uVar5 = *(longlong *)(DAT_180d91cf0 + 0x108) - lVar1 >> 4;
  if (uVar5 != 0) {
    uVar2 = 0;
    do {
      if (((float)*(int *)(DAT_180d91da8 + 0x1d50) == *(float *)(lVar1 + uVar2 * 0x10)) &&
         ((float)*(int *)(DAT_180d91da8 + 0x1dc0) == *(float *)(lVar1 + 4 + uVar2 * 0x10))) {
        if (iVar3 == param_1) {
          fVar6 = *(float *)(lVar1 + 8 + uVar2 * 0x10) / *(float *)(lVar1 + 0xc + uVar2 * 0x10);
          if (fVar6 <= 0.0) {
            fVar6 = fVar6 - DAT_180b26e14;
          }
          return (int)fVar6;
        }
        iVar3 = iVar3 + 1;
      }
      uVar4 = uVar4 + 1;
      uVar2 = (ulonglong)uVar4;
    } while (uVar2 < uVar5);
  }
  return 0;
}




/* FUN_1804b74e0 @ 0x1804b74e0 */

void FUN_1804b74e0(void)

{
  float fVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  ulonglong uVar8;
  
  gpu_device_enumerate_display_modes();
  pfVar2 = *(float **)(DAT_180d91cf0 + 0x100);
  uVar10 = *(longlong *)(DAT_180d91cf0 + 0x108) - (longlong)pfVar2 >> 4;
  if (uVar10 != 0) {
    bVar3 = false;
    uVar12 = 0;
    uVar5 = uVar12;
    do {
      if ((((float)*(int *)(DAT_180d91da8 + 0x1d50) == pfVar2[uVar5 * 4]) &&
          ((float)*(int *)(DAT_180d91da8 + 0x1dc0) == pfVar2[uVar5 * 4 + 1])) &&
         ((float)((uint)(pfVar2[uVar5 * 4 + 2] / pfVar2[uVar5 * 4 + 3] -
                        *(float *)(DAT_180d91da8 + 0x1e30)) & DAT_180b28950) < DAT_180b26e1c)) {
        bVar3 = true;
      }
      uVar5 = (ulonglong)((int)uVar5 + 1);
    } while (uVar5 < uVar10);
    if (!bVar3) {
      uVar11 = 0;
      iVar9 = 0x7fffffff;
      if (uVar10 != 0) {
        uVar5 = uVar12;
        pfVar6 = pfVar2;
        uVar8 = uVar12;
        do {
          iVar4 = (int)(float)((uint)(pfVar6[1] - (float)*(int *)(DAT_180d91da8 + 0x1dc0)) &
                              DAT_180b28950) +
                  (int)(float)((uint)(*pfVar6 - (float)*(int *)(DAT_180d91da8 + 0x1d50)) &
                              DAT_180b28950);
          uVar11 = (uint)uVar8;
          if (iVar9 < iVar4) {
            uVar11 = (uint)uVar5;
          }
          uVar7 = (uint)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
          pfVar6 = pfVar6 + 4;
          uVar5 = (ulonglong)uVar11;
          if (iVar9 < iVar4) {
            iVar4 = iVar9;
          }
          iVar9 = iVar4;
        } while ((ulonglong)(longlong)(int)uVar7 < uVar10);
      }
      fVar1 = pfVar2[(longlong)(int)uVar11 * 4 + 1];
      if (uVar10 != 0) {
        fVar13 = 0.0;
        do {
          fVar14 = fVar13;
          if ((((float)(int)pfVar2[(longlong)(int)uVar11 * 4] == pfVar2[uVar12 * 4]) &&
              ((float)(int)fVar1 == pfVar2[uVar12 * 4 + 1])) &&
             (fVar14 = pfVar2[uVar12 * 4 + 2] / pfVar2[uVar12 * 4 + 3],
             pfVar2[uVar12 * 4 + 2] / pfVar2[uVar12 * 4 + 3] <= fVar13)) {
            fVar14 = fVar13;
          }
          uVar12 = (ulonglong)((int)uVar12 + 1);
          fVar13 = fVar14;
        } while (uVar12 < uVar10);
      }
      option_set_invalid_value_default_4(DAT_180d91da8);
      option_set_invalid_value_default_3(DAT_180d91da8,(int)fVar1);
      option_set_invalid_value_warn();
      if ((*(int *)(DAT_180d91da8 + 0x4d0) == 4) && (*(int *)(DAT_180d91da8 + 0x1d50) < 0xf00)) {
        options_value_45(DAT_180d91da8,1);
      }
    }
  }
  return;
}




/* FUN_1804b7760 @ 0x1804b7760 */

void FUN_1804b7760(void)

{
  resolve_base_path();
  gpu_device_recreate_sampler_states(DAT_180d91cf8);
  return;
}




/* options_validate @ 0x1804b7780 */

void options_validate(uint param_1,float param_2)

{
  longlong lVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  undefined1 *puVar5;
  float fVar6;
  float local_res8 [2];
  undefined8 local_res18;
  
  lVar1 = DAT_180d91da8;
  if (param_1 < 0x4b) {
    local_res8[0] = param_2;
    switch(param_1) {
    case 0:
      if ((*(longlong *)(DAT_180d91da8 + 0x1410) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1418))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x13b0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x13c0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x13c0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x13b0) = *(undefined4 *)(lVar1 + 0x13f8);
      }
      break;
    case 1:
      if ((*(longlong *)(DAT_180d91da8 + 0x15d0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x15d8))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1570) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1580) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1580);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1570) = *(undefined4 *)(lVar1 + 0x15b8);
      }
      break;
    case 2:
      if ((*(longlong *)(DAT_180d91da8 + 0x1480) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1488))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1420) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1430) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1430);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1420) = *(undefined4 *)(lVar1 + 0x1468);
      }
      break;
    case 3:
      if ((*(longlong *)(DAT_180d91da8 + 0x14f0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x14f8))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1490) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x14a0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x14a0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1490) = *(undefined4 *)(lVar1 + 0x14d8);
      }
      break;
    case 4:
      if ((*(longlong *)(DAT_180d91da8 + 0x1560) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1568))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1500) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1510) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1510);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1500) = *(undefined4 *)(lVar1 + 0x1548);
      }
      break;
    case 5:
      fVar6 = (float)(int)param_2;
      fVar3 = fVar6;
      local_res8[0] = fVar6;
      if ((*(longlong *)(DAT_180d91da8 + 0x1640) != 0) &&
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1648))(local_res8), fVar3 = local_res8[0],
         cVar2 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x15f0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x15f0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        fVar3 = *(float *)(lVar1 + 0x1628);
      }
      *(float *)(lVar1 + 0x15e0) = fVar3;
      (**(code **)(*DAT_180d91d00 + 0xb0))(DAT_180d91d00,fVar6);
      break;
    case 6:
      options_value_08(DAT_180d91da8,(int)param_2);
      break;
    case 7:
      fVar6 = (float)(int)param_2;
      fVar3 = fVar6;
      local_res8[0] = fVar6;
      if ((*(longlong *)(DAT_180d91da8 + 0x16b0) != 0) &&
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x16b8))(local_res8), fVar3 = local_res8[0],
         cVar2 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1660) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1660);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        fVar3 = *(float *)(lVar1 + 0x1698);
      }
      *(float *)(lVar1 + 0x1650) = fVar3;
      (**(code **)(*DAT_180d91d00 + 0xb8))(DAT_180d91d00,fVar6);
      break;
    case 8:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x23d0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x23d8))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x2370) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x2380) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x2380);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x2370) = *(undefined4 *)(lVar1 + 0x23b8);
      }
      break;
    case 9:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x2440) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2448))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x23e0) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x23f0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x23f0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x23e0) = *(undefined4 *)(lVar1 + 0x2428);
      }
      break;
    case 10:
      if ((*(longlong *)(DAT_180d91da8 + 0x1720) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1728))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x16c0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x16d0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x16d0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x16c0) = *(undefined4 *)(lVar1 + 0x1708);
      }
      break;
    case 0xb:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x1790) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1798))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1730) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1740) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1740);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1730) = *(undefined4 *)(lVar1 + 0x1778);
      }
      break;
    case 0xc:
      if ((*(longlong *)(DAT_180d91da8 + 0x1950) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1958))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x18f0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1900) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1900);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x18f0) = *(undefined4 *)(lVar1 + 0x1938);
      }
      break;
    case 0xd:
      option_value_validate3();
      break;
    case 0xe:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x2360) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2368))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x2300) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x2310) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x2310);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x2300) = *(undefined4 *)(lVar1 + 0x2348);
      }
      break;
    case 0xf:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x24b0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x24b8))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x2450) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x2460) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x2460);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x2450) = *(undefined4 *)(lVar1 + 0x2498);
      }
      break;
    case 0x10:
      if ((*(longlong *)(DAT_180d91da8 + 0x2520) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2528))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x24c0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x24d0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x24d0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x24c0) = *(undefined4 *)(lVar1 + 0x2508);
      }
      break;
    case 0x11:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x2590) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2598))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x2530) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x2540) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x2540);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x2530) = *(undefined4 *)(lVar1 + 0x2578);
      }
      break;
    case 0x12:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x2600) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2608))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x25a0) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x25b0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x25b0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x25a0) = *(undefined4 *)(lVar1 + 0x25e8);
      }
      break;
    case 0x13:
      option_set_invalid_value_default_2(DAT_180d91da8,(int)param_2);
      break;
    case 0x14:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x1f70) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1f78))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1f10) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1f20) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1f20);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1f10) = *(undefined4 *)(lVar1 + 0x1f58);
      }
      break;
    case 0x15:
      option_set_invalid_value_default_5((ulonglong)(&switchD_1804b77b7::switchdataD_1804b86e0)[(int)param_1] +
                    0x180000000,(int)param_2);
      break;
    case 0x16:
      iVar4 = FUN_1804b6e40();
      if (param_2 <= (float)iVar4) {
        iVar4 = FUN_1804b6e40();
        if (param_2 == (float)iVar4) {
          get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),&local_res18);
          option_set_invalid_value_default_4(DAT_180d91da8,local_res18 & 0xffffffff);
          option_set_invalid_value_default_3(DAT_180d91da8,local_res18._4_4_);
        }
        else {
          local_res18 = FUN_1804b71a0((int)param_2);
          option_set_invalid_value_default_4(DAT_180d91da8,(int)(float)local_res18);
          option_set_invalid_value_default_3(DAT_180d91da8,(int)local_res18._4_4_);
        }
      }
      break;
    case 0x17:
      FUN_1804b7430((int)param_2);
      option_set_invalid_value_warn();
      break;
    case 0x18:
      options_value_07(DAT_180d91da8);
      break;
    case 0x19:
      options_value_01(DAT_180d91da8,(int)param_2);
      break;
    case 0x1a:
      options_value_02(DAT_180d91da8,(int)param_2);
      break;
    case 0x1b:
      option_value_validate4();
      break;
    case 0x1c:
      config_apply_quality_preset((ulonglong)(&switchD_1804b77b7::switchdataD_1804b86e0)[(int)param_1] +
                    0x180000000,(int)param_2);
      break;
    case 0x1d:
      options_value_32(DAT_180d91da8,(int)param_2);
      break;
    case 0x1e:
      options_value_44(DAT_180d91da8,(int)param_2);
      break;
    case 0x1f:
      options_value_43(DAT_180d91da8,(int)param_2);
      break;
    case 0x20:
      options_value_18(DAT_180d91da8,(int)param_2);
      break;
    case 0x21:
      options_value_19(DAT_180d91da8,(int)param_2);
      break;
    case 0x22:
      options_value_17(DAT_180d91da8,(int)param_2);
      break;
    case 0x23:
      options_value_22(DAT_180d91da8,(int)param_2);
      break;
    case 0x24:
      options_value_21(DAT_180d91da8,(int)param_2);
      break;
    case 0x25:
      options_value_42(DAT_180d91da8,(int)param_2);
      break;
    case 0x26:
      options_value_15(DAT_180d91da8,(int)param_2);
      break;
    case 0x27:
      options_value_16(DAT_180d91da8,(int)param_2);
      break;
    case 0x28:
      options_value_14(DAT_180d91da8,(int)param_2);
      break;
    case 0x29:
      options_value_41(DAT_180d91da8,(int)param_2);
      break;
    case 0x2a:
      options_value_40(DAT_180d91da8,(int)param_2);
      break;
    case 0x2b:
      options_value_36(DAT_180d91da8,(int)param_2);
      break;
    case 0x2c:
      options_value_38(DAT_180d91da8,(int)param_2);
      break;
    case 0x2d:
      options_value_37(DAT_180d91da8,(int)param_2);
      break;
    case 0x2e:
      options_value_29(DAT_180d91da8,(int)param_2);
      break;
    case 0x2f:
      options_value_46(DAT_180d91da8,(int)param_2);
      break;
    case 0x30:
      options_value_45(DAT_180d91da8,(int)param_2);
      break;
    case 0x31:
      options_value_20(DAT_180d91da8,(int)param_2);
      break;
    case 0x32:
      options_value_39(DAT_180d91da8,(int)param_2);
      break;
    case 0x33:
      options_value_28(DAT_180d91da8,(int)param_2);
      break;
    case 0x34:
      options_value_30(DAT_180d91da8,(int)param_2);
      break;
    case 0x35:
      options_value_35(DAT_180d91da8,(int)param_2);
      break;
    case 0x36:
      options_value_33(DAT_180d91da8,(int)param_2);
      break;
    case 0x37:
      options_value_26(DAT_180d91da8,(int)param_2);
      break;
    case 0x38:
      options_value_31(DAT_180d91da8,(int)param_2);
      break;
    case 0x39:
      options_value_23(DAT_180d91da8,(int)param_2);
      break;
    case 0x3a:
      options_value_27(DAT_180d91da8,(int)param_2);
      break;
    case 0x3b:
      options_value_25(DAT_180d91da8,(int)param_2);
      break;
    case 0x3c:
      options_value_24(DAT_180d91da8,(int)param_2);
      break;
    case 0x3d:
      options_value_03(DAT_180d91da8);
      break;
    case 0x3e:
      if (*(int *)(DAT_180d95e50 + 0xcb0) != 0) {
        options_value_13(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x3f:
      if (*(int *)(DAT_180d95e50 + 0xd20) != 0) {
        options_value_12(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x40:
      if (*(int *)(DAT_180d95e50 + 0xd90) != 0) {
        options_value_11(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x41:
      if (*(int *)(DAT_180d95e50 + 0xe70) != 0) {
        options_value_09(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x42:
      if (*(int *)(DAT_180d95e50 + 0xe00) != 0) {
        options_value_10(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x43:
      if ((*(longlong *)(DAT_180d91da8 + 0x1250) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1258))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x11f0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1200) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1200);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x11f0) = *(undefined4 *)(lVar1 + 0x1238);
      }
      break;
    case 0x44:
      if ((*(longlong *)(DAT_180d91da8 + 0x12c0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x12c8))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1260) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1270) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1270);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1260) = *(undefined4 *)(lVar1 + 0x12a8);
      }
      break;
    case 0x45:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x1b10) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1b18))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1ab0) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1ac0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1ac0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1ab0) = *(undefined4 *)(lVar1 + 0x1af8);
      }
      break;
    case 0x46:
      if ((*(longlong *)(DAT_180d91da8 + 0x1330) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1338))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x12d0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x12e0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x12e0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x12d0) = *(undefined4 *)(lVar1 + 0x1318);
      }
      break;
    case 0x47:
      options_value_06(DAT_180d91da8,(int)param_2);
      break;
    case 0x48:
      options_value_04(DAT_180d91da8,(int)param_2);
      break;
    case 0x4a:
      option_value_validate2();
    }
  }
  return;
}




/* FUN_1804b8810 @ 0x1804b8810 */

void FUN_1804b8810(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 0x14:
    return;
  case 0x15:
    return;
  case 0x1a:
    return;
  case 0x1d:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x1e:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x1f:
    if (param_2 != 0) {
      if (param_2 == 1) {
        return;
      }
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x20:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x21:
    if ((param_2 == 0) || (param_2 == 1)) {
      return;
    }
    if (((param_2 != 2) && (param_2 != 3)) && (param_2 == 5)) {
      return;
    }
    return;
  case 0x22:
    if (param_2 != 0) {
      if (param_2 == 1) {
        return;
      }
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x23:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 != 3) {
        if (param_2 != 5) {
          return;
        }
        return;
      }
      return;
    }
    break;
  case 0x24:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 != 3) {
        if (param_2 != 5) {
          return;
        }
        return;
      }
      return;
    }
    break;
  case 0x25:
    FUN_180130820(DAT_180d91da8);
    return;
  case 0x26:
    FUN_18012f920(DAT_180d91da8);
    return;
  case 0x27:
    FUN_18012f9e0(DAT_180d91da8);
    return;
  case 0x28:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x29:
    FUN_180130760(DAT_180d91da8);
    return;
  case 0x2a:
    if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x2b:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x2c:
    FUN_180130560(DAT_180d91da8);
    return;
  case 0x2d:
    if (param_2 != 0) {
      if (param_2 == 1) {
        return;
      }
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x2e:
    if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x2f:
    FUN_1801304a0(DAT_180d91da8);
    return;
  case 0x30:
    if (((param_2 != 0) && (param_2 != 1)) && ((param_2 != 2 && ((param_2 != 3 && (param_2 == 5)))))
       ) {
      return;
    }
    break;
  case 0x31:
    if (param_2 != 0) {
      if (param_2 == 1) {
        return;
      }
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x32:
    FUN_180130620(DAT_180d91da8);
    return;
  case 0x33:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x34:
    if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x35:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x36:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x37:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x38:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x39:
    if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x3a:
    if (param_2 != 0) {
      if (param_2 == 1) {
        return;
      }
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x3b:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x3c:
    if ((param_2 != 0) && (param_2 != 1)) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 3) {
        return;
      }
      if (param_2 != 5) {
        return;
      }
      return;
    }
    break;
  case 0x3e:
    if (param_2 == 0) {
      return;
    }
    if (param_2 == 1) {
      return;
    }
    if (((param_2 != 2) && (param_2 != 3)) &&
       ((param_2 == 5 && (*(int *)(DAT_180d91da8 + 0xf50) == 0)))) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xcb0) == 0) {
      return;
    }
    return;
  case 0x3f:
    if (param_2 == 0) {
      return;
    }
    if (param_2 == 1) {
      return;
    }
    if ((((param_2 != 2) && (param_2 != 3)) && (param_2 == 5)) &&
       (*(int *)(DAT_180d91da8 + 0xfc0) == 0)) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xd20) == 0) {
      return;
    }
    return;
  case 0x40:
    if (param_2 == 0) {
      return;
    }
    if (param_2 == 1) {
      return;
    }
    if (((param_2 != 2) && (param_2 != 3)) &&
       ((param_2 == 5 && (*(int *)(DAT_180d91da8 + 0x1030) == 0)))) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xd90) == 0) {
      return;
    }
    return;
  case 0x41:
    if (param_2 == 0) {
      return;
    }
    if (param_2 == 1) {
      return;
    }
    if (param_2 == 2) {
      return;
    }
    if (param_2 == 3) {
      return;
    }
    if (param_2 != 5) {
      return;
    }
    if (*(int *)(DAT_180d91da8 + 0x1110) == 0) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xe70) == 0) {
      return;
    }
    return;
  case 0x42:
    if ((((((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) ||
         ((param_2 == 3 || (param_2 != 5)))) || (*(int *)(DAT_180d91da8 + 0x10a0) != 0)) &&
       (*(int *)(DAT_180d95e50 + 0xe00) != 0)) {
      return;
    }
    return;
  }
  return;
}




/* FUN_1804b9240 @ 0x1804b9240 */

float FUN_1804b9240(undefined4 param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 local_res10;
  
  lVar4 = DAT_180d91da8;
  fVar9 = DAT_180b27698;
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) || (*(int *)(DAT_180d91da8 + 0x4d0) < 1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  switch(param_1) {
  case 0:
    fVar9 = *(float *)(DAT_180d91da8 + 0x13b0);
    goto switchD_1804b92bf_caseD_42;
  case 1:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1570);
    goto switchD_1804b92bf_caseD_42;
  case 2:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1420);
    goto switchD_1804b92bf_caseD_42;
  case 3:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1490);
    goto switchD_1804b92bf_caseD_42;
  case 4:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1500);
    goto switchD_1804b92bf_caseD_42;
  case 5:
    iVar8 = (**(code **)(*DAT_180d91d00 + 0xa0))();
    break;
  case 6:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1340);
    break;
  case 7:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1650);
    break;
  case 8:
    iVar8 = *(int *)(DAT_180d91da8 + 0x2370);
    break;
  case 9:
    iVar8 = *(int *)(DAT_180d91da8 + 0x23e0);
    break;
  case 10:
    fVar9 = *(float *)(DAT_180d91da8 + 0x16c0);
    goto switchD_1804b92bf_caseD_42;
  case 0xb:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1730);
    break;
  case 0xc:
    fVar9 = *(float *)(DAT_180d91da8 + 0x18f0);
    goto switchD_1804b92bf_caseD_42;
  case 0xd:
    fVar9 = *(float *)(DAT_180d91da8 + 0x17a0);
    goto switchD_1804b92bf_caseD_42;
  case 0xe:
    iVar8 = *(int *)(DAT_180d91da8 + 0x2300);
    break;
  case 0xf:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      iVar8 = *(int *)(DAT_180d91da8 + 0x2450);
      break;
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x10:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      fVar9 = *(float *)(DAT_180d91da8 + 0x24c0);
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x11:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      iVar8 = *(int *)(DAT_180d91da8 + 0x2530);
      break;
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x12:
    iVar8 = *(int *)(DAT_180d91da8 + 0x25a0);
    break;
  case 0x13:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1ea0);
    break;
  case 0x14:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1f10);
    break;
  case 0x15:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1810);
    break;
  case 0x16:
    get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),&local_res10);
    if (((float)local_res10 == (float)*(int *)(DAT_180d91da8 + 0x1d50)) &&
       (local_res10._4_4_ == (float)*(int *)(DAT_180d91da8 + 0x1dc0))) {
      iVar8 = FUN_1804b6e40();
      break;
    }
    iVar5 = FUN_1804b6e40();
    iVar8 = 0;
    iVar6 = FUN_1804b6e40();
    fVar9 = (float)(iVar5 + 1);
    if (0 < iVar6) {
      do {
        uVar7 = FUN_1804b71a0(iVar8);
        local_res10._0_4_ = (float)uVar7;
        if (((float)local_res10 == (float)*(int *)(DAT_180d91da8 + 0x1d50)) &&
           (local_res10._4_4_ = (float)((ulonglong)uVar7 >> 0x20),
           local_res10._4_4_ == (float)*(int *)(DAT_180d91da8 + 0x1dc0))) goto LAB_1804b985b;
        iVar8 = iVar8 + 1;
        local_res10 = uVar7;
        iVar5 = FUN_1804b6e40();
      } while (iVar8 < iVar5);
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x17:
    iVar5 = FUN_1804b73c0();
    fVar3 = DAT_180b26e14;
    iVar8 = 0;
    if (0 < iVar5) {
      fVar1 = *(float *)(lVar4 + 0x1e30);
      do {
        fVar10 = fVar1;
        if (fVar1 <= 0.0) {
          fVar10 = fVar1 - fVar3;
        }
        iVar6 = FUN_1804b7430(iVar8);
        if (iVar6 == (int)fVar10) goto LAB_1804b985b;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar5);
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x18:
    fVar9 = DAT_180b273b0;
    if (!bVar2) {
      fVar9 = *(float *)(DAT_180d91da8 + 0x20d0);
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x19:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1b90);
    break;
  case 0x1a:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1f80);
    break;
  case 0x1b:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1180);
    goto switchD_1804b92bf_caseD_42;
  case 0x1c:
    iVar8 = config_resolve_effective_preset();
    break;
  case 0x1d:
    iVar8 = *(int *)(DAT_180d91da8 + 0x700);
    break;
  case 0x1e:
    iVar8 = *(int *)(DAT_180d91da8 + 0x310);
    break;
  case 0x1f:
    iVar8 = *(int *)(DAT_180d91da8 + 0x380);
    break;
  case 0x20:
    iVar8 = *(int *)(DAT_180d91da8 + 0xd20);
    break;
  case 0x21:
    iVar8 = *(int *)(DAT_180d91da8 + 0xcb0);
    break;
  case 0x22:
    iVar8 = *(int *)(DAT_180d91da8 + 0xd90);
    break;
  case 0x23:
    iVar8 = *(int *)(DAT_180d91da8 + 0xb60);
    break;
  case 0x24:
    iVar8 = *(int *)(DAT_180d91da8 + 0xbd0);
    break;
  case 0x25:
    iVar8 = *(int *)(DAT_180d91da8 + 0xe0);
    break;
  case 0x26:
    iVar8 = *(int *)(DAT_180d91da8 + 0xe70);
    break;
  case 0x27:
    iVar8 = *(int *)(DAT_180d91da8 + 0xe00);
    break;
  case 0x28:
    iVar8 = *(int *)(DAT_180d91da8 + 0xee0);
    break;
  case 0x29:
    iVar8 = *(int *)(DAT_180d91da8 + 0x150);
    break;
  case 0x2a:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1c0);
    break;
  case 0x2b:
    iVar8 = *(int *)(DAT_180d91da8 + 0x540);
    break;
  case 0x2c:
    iVar8 = *(int *)(DAT_180d91da8 + 0x2a0);
    break;
  case 0x2d:
    iVar8 = *(int *)(DAT_180d91da8 + 0x3f0);
    break;
  case 0x2e:
    iVar8 = *(int *)(DAT_180d91da8 + 0x850);
    break;
  case 0x2f:
    iVar8 = *(int *)(DAT_180d91da8 + 0x460);
    break;
  case 0x30:
    iVar8 = *(int *)(DAT_180d91da8 + 0x4d0);
    break;
  case 0x31:
    iVar8 = *(int *)(DAT_180d91da8 + 0xc40);
    break;
  case 0x32:
    iVar8 = *(int *)(DAT_180d91da8 + 0x230);
    break;
  case 0x33:
    iVar8 = *(int *)(DAT_180d91da8 + 0x8c0);
    break;
  case 0x34:
    iVar8 = *(int *)(DAT_180d91da8 + 0x7e0);
    break;
  case 0x35:
    iVar8 = *(int *)(DAT_180d91da8 + 0x5b0);
    break;
  case 0x36:
    iVar8 = *(int *)(DAT_180d91da8 + 0x690);
    break;
  case 0x37:
    iVar8 = *(int *)(DAT_180d91da8 + 0x9a0);
    break;
  case 0x38:
    iVar8 = *(int *)(DAT_180d91da8 + 0x770);
    break;
  case 0x39:
    iVar8 = *(int *)(DAT_180d91da8 + 0xaf0);
    break;
  case 0x3a:
    iVar8 = *(int *)(DAT_180d91da8 + 0x930);
    break;
  case 0x3b:
    iVar8 = *(int *)(DAT_180d91da8 + 0xa10);
    break;
  case 0x3c:
    iVar8 = *(int *)(DAT_180d91da8 + 0xa80);
    break;
  case 0x3d:
    fVar9 = *(float *)(DAT_180d91da8 + 0x2060);
    goto switchD_1804b92bf_caseD_42;
  case 0x3e:
    if (*(int *)(DAT_180d91da8 + 0xf50) != 0) {
      iVar8 = *(int *)(DAT_180d95e50 + 0xcb0);
joined_r0x0001804b979b:
      fVar9 = DAT_180b26e1c;
      if (iVar8 != 0) goto switchD_1804b92bf_caseD_42;
    }
    goto LAB_1804b97aa;
  case 0x3f:
    if (*(int *)(DAT_180d91da8 + 0xfc0) != 0) {
      iVar8 = *(int *)(DAT_180d95e50 + 0xd20);
      goto joined_r0x0001804b979b;
    }
    goto LAB_1804b97aa;
  case 0x40:
    if (*(int *)(DAT_180d91da8 + 0x1030) != 0) {
      iVar8 = *(int *)(DAT_180d95e50 + 0xd90);
      goto joined_r0x0001804b979b;
    }
    goto LAB_1804b97aa;
  case 0x41:
    if (*(int *)(DAT_180d91da8 + 0x1110) != 0) {
      iVar8 = *(int *)(DAT_180d95e50 + 0xe70);
      goto joined_r0x0001804b979b;
    }
LAB_1804b97aa:
    fVar9 = 0.0;
  case 0x42:
  case 0x49:
    goto switchD_1804b92bf_caseD_42;
  case 0x43:
    fVar9 = *(float *)(DAT_180d91da8 + 0x11f0);
    goto switchD_1804b92bf_caseD_42;
  case 0x44:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1260);
    goto switchD_1804b92bf_caseD_42;
  case 0x45:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1ab0);
    break;
  case 0x46:
    fVar9 = *(float *)(DAT_180d91da8 + 0x12d0);
    goto switchD_1804b92bf_caseD_42;
  case 0x47:
    iVar8 = *(int *)(DAT_180d91da8 + 0x2140);
    break;
  case 0x48:
    iVar8 = *(int *)(DAT_180d91da8 + 0x21b0);
    break;
  case 0x4a:
    iVar8 = (int)*(float *)(DAT_180d91da8 + 0x2610);
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    else if (1 < iVar8) {
      iVar8 = 1;
    }
    break;
  default:
    goto switchD_1804b92bf_default;
  }
LAB_1804b985b:
  fVar9 = (float)iVar8;
switchD_1804b92bf_caseD_42:
switchD_1804b92bf_default:
  return fVar9;
}




/* FUN_1804b99c0 @ 0x1804b99c0 */

void FUN_1804b99c0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return;
  case 1:
    return;
  case 2:
    return;
  case 3:
    return;
  case 4:
    return;
  case 5:
    return;
  case 6:
    return;
  case 7:
    return;
  case 8:
    return;
  case 9:
    return;
  case 10:
    return;
  case 0xb:
    return;
  case 0xc:
    return;
  case 0xd:
    return;
  case 0xe:
    return;
  case 0xf:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      return;
    }
    break;
  case 0x10:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      return;
    }
    break;
  case 0x11:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      return;
    }
    break;
  case 0x12:
    return;
  case 0x13:
    return;
  case 0x14:
    return;
  case 0x15:
    return;
  case 0x18:
    return;
  case 0x19:
    return;
  case 0x1a:
    return;
  case 0x1b:
    return;
  case 0x1c:
    config_resolve_effective_preset();
    return;
  case 0x1d:
    return;
  case 0x1e:
    return;
  case 0x1f:
    return;
  case 0x20:
    return;
  case 0x21:
    return;
  case 0x22:
    return;
  case 0x23:
    return;
  case 0x24:
    return;
  case 0x25:
    return;
  case 0x26:
    return;
  case 0x27:
    return;
  case 0x28:
    return;
  case 0x29:
    return;
  case 0x2a:
    return;
  case 0x2b:
    return;
  case 0x2c:
    return;
  case 0x2d:
    return;
  case 0x2e:
    return;
  case 0x2f:
    return;
  case 0x30:
    return;
  case 0x31:
    return;
  case 0x32:
    return;
  case 0x33:
    return;
  case 0x34:
    return;
  case 0x35:
    return;
  case 0x36:
    return;
  case 0x37:
    return;
  case 0x38:
    return;
  case 0x39:
    return;
  case 0x3a:
    return;
  case 0x3b:
    return;
  case 0x3c:
    return;
  case 0x3d:
    return;
  case 0x3e:
    if (*(int *)(DAT_180d91da8 + 0xf98) == 0) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xcb0) == 0) {
      return;
    }
    return;
  case 0x3f:
    if (*(int *)(DAT_180d91da8 + 0x1008) == 0) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xd20) == 0) {
      return;
    }
    return;
  case 0x40:
    if (*(int *)(DAT_180d91da8 + 0x1078) == 0) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xd90) == 0) {
      return;
    }
    return;
  case 0x41:
    if ((*(int *)(DAT_180d91da8 + 0x1158) != 0) && (*(int *)(DAT_180d95e50 + 0xe70) != 0)) {
      return;
    }
    return;
  case 0x43:
    return;
  case 0x44:
    return;
  case 0x45:
    return;
  case 0x46:
    return;
  case 0x47:
    return;
  case 0x48:
    return;
  case 0x4a:
    if ((int)*(float *)(DAT_180d91da8 + 0x2658) < 0) {
      return;
    }
  }
  return;
}




/* FUN_1804ba240 @ 0x1804ba240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804ba240(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  undefined8 param_7,undefined8 param_8,int param_9,int param_10)

{
  undefined ***pppuVar1;
  undefined ****ppppuVar2;
  undefined8 uVar3;
  undefined ***pppuVar4;
  undefined1 auStack_138 [32];
  undefined ***local_118;
  undefined ****local_110;
  undefined8 local_108;
  undefined ***local_100;
  undefined **local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e0 [128];
  undefined4 local_60;
  ulonglong local_18;
  
  local_108 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  if (param_3 != 0) {
    options_value_27(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x930));
  }
  if (param_4 != 0) {
    options_value_28(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x8c0));
  }
  if (param_5 != 0) {
    options_value_24(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0xa80));
  }
  if (param_6 != 0) {
    options_value_30(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x7e0));
  }
  if (param_2 != 0) {
    options_value_03(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x2060));
  }
  if (param_9 != 0) {
    option_value_validate3();
  }
  if (param_10 != 0) {
    options_value_04(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x21b0));
  }
  config_dispatch_apply_task();
  if (param_1 != 0) {
    resource_release_unused();
  }
  local_118 = &local_f8;
  local_f8 = rglConstString<128>::vftable;
  local_f0 = local_e0;
  local_e8 = 0;
  local_e0[0] = 0;
  local_60 = 0x1c;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
  pppuVar4 = (undefined ***)rgl_render_thread_task_ctor(uVar3,&local_f8);
  local_110 = &local_118;
  pppuVar1 = pppuVar4;
  ppppuVar2 = &local_118;
  local_100 = pppuVar4;
  uVar3 = DAT_180d8dce8;
  if (pppuVar4 != (undefined ***)0x0) {
    (*(code *)(*pppuVar4)[5])(pppuVar4);
    uVar3 = DAT_180d8dce8;
    local_118 = pppuVar4;
    (*(code *)(*pppuVar4)[5])(pppuVar4);
    pppuVar1 = local_118;
    ppppuVar2 = local_110;
  }
  local_110 = ppppuVar2;
  local_118 = pppuVar1;
  dispatch_render_queue_task(uVar3,&local_118);
  if (pppuVar4 != (undefined ***)0x0) {
    (*(code *)(*pppuVar4)[7])(pppuVar4);
  }
  local_110 = (undefined ****)&local_f8;
  local_f8 = rglString_base::vftable;
  engine_config_save(0);
  return;
}




/* FUN_1804ba4f0 @ 0x1804ba4f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804ba4f0(int param_1)

{
  char *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  char *_Src;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  uint local_78;
  char local_70 [72];
  char local_28 [16];
  ulonglong local_18;
  
  local_98 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar4 = (longlong)param_1 * 0x70 + *(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x18);
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = *(uint *)(lVar4 + 0x10);
  pcVar1 = *(char **)(lVar4 + 8);
  _Src = "";
  if (pcVar1 != (char *)0x0) {
    _Src = pcVar1;
  }
  strcpy_s(local_70,0x40,_Src);
  if (local_78 + 2 < 0x3f) {
    *(undefined2 *)(local_80 + local_78) = DAT_180b0ff10;
    (local_80 + local_78)[2] = DAT_180b0ff12;
    local_78 = local_78 + 2;
  }
  vsnprintf_format_buffer(local_28,&DAT_180adebe8,param_1);
  lVar4 = -1;
  do {
    lVar3 = lVar4;
    lVar4 = lVar3 + 1;
  } while (local_28[lVar3 + 1] != '\0');
  iVar2 = (int)(lVar3 + 1);
  if (0 < iVar2) {
    uVar5 = local_78 + iVar2;
    if (uVar5 < 0x3f) {
      memcpy(local_80 + local_78,local_28,(longlong)((int)lVar3 + 2));
      local_78 = uVar5;
    }
  }
  if (local_78 + 1 < 0x3f) {
    *(undefined2 *)(local_80 + local_78) = DAT_180ae4ae0;
    local_78 = local_78 + 1;
  }
  (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_88);
  return;
}




/* FUN_1804ba710 @ 0x1804ba710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804ba710(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 auStack_48 [32];
  char local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  vsnprintf_format_buffer(local_28,&DAT_180adebe8,param_2);
  lVar1 = -1;
  do {
    lVar3 = lVar1;
    lVar1 = lVar3 + 1;
  } while (local_28[lVar3 + 1] != '\0');
  iVar2 = (int)(lVar3 + 1);
  if (0 < iVar2) {
    uVar4 = *(uint *)(param_1 + 0x10) + iVar2;
    if (uVar4 < 0x3f) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
             (longlong)((int)lVar3 + 2));
      *(uint *)(param_1 + 0x10) = uVar4;
    }
  }
  return;
}




/* option_value_validate2 @ 0x1804ba7a0 */

void option_value_validate2(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x2670) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x2678))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x2620) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x2620);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x2610) = *(undefined4 *)(lVar1 + 0x2658);
    return;
  }
  *(undefined4 *)(lVar1 + 0x2610) = param_2;
  return;
}




/* option_value_validate3 @ 0x1804ba830 */

void option_value_validate3(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x1800) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x1808))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x17b0) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x17b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x17a0) = *(undefined4 *)(lVar1 + 0x17e8);
    return;
  }
  *(undefined4 *)(lVar1 + 0x17a0) = param_2;
  return;
}




/* option_value_validate4 @ 0x1804ba8c0 */

void option_value_validate4(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x11e0) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x11e8))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x1190) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x1190);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x1180) = *(undefined4 *)(lVar1 + 0x11c8);
    return;
  }
  *(undefined4 *)(lVar1 + 0x1180) = param_2;
  return;
}




/* FUN_1804ba950 @ 0x1804ba950 */

void FUN_1804ba950(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  log_message_masked(DAT_180d91db0,param_1,param_4,param_3,"%s \r\n",param_2);
  return;
}




/* FUN_1804ba990 @ 0x1804ba990 */

void FUN_1804ba990(undefined8 param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,&DAT_180ade7e8);
                    /* WARNING: Could not recover jumptable at 0x0001804ba9bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x70))(plVar1,param_1);
  return;
}




/* FUN_1804ba9c0 @ 0x1804ba9c0 */

void FUN_1804ba9c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 local_res18 [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  uStack_c = param_1[3];
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  if (*(char *)(DAT_180d9d9f8 + 0x50) != '\0') {
    local_res18[0] = param_3;
    FUN_180732680(DAT_180d9d9f8,&local_18,&local_28,local_res18,param_4);
  }
  return;
}




/* FUN_1804baa00 @ 0x1804baa00 */

void FUN_1804baa00(undefined4 *param_1,undefined8 *param_2,undefined4 param_3,undefined1 param_4,
                  undefined4 param_5)

{
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_28 = *param_2;
  uStack_20 = param_2[1];
  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  uStack_c = param_1[3];
  FUN_18072ee90(DAT_180d9d9f8,&local_18,&local_28,param_3,param_4,param_5);
  return;
}




/* FUN_1804baa50 @ 0x1804baa50 */

void FUN_1804baa50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                  undefined4 param_5)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  uStack_c = param_1[3];
  FUN_1807304e0(DAT_180d9d9f8,&local_18,param_2,param_3,param_4,param_5);
  return;
}




/* FUN_1804baa90 @ 0x1804baa90 */

void FUN_1804baa90(undefined4 *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5,undefined4 param_6)

{
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_28 = *param_2;
  uStack_20 = param_2[1];
  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  uStack_c = param_1[3];
  FUN_18072f420(DAT_180d9d9f8,&local_18,&local_28,param_3,param_4,param_5,param_6);
  return;
}




/* FUN_1804bab00 @ 0x1804bab00 */

void FUN_1804bab00(undefined4 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined4 local_res8;
  undefined4 local_resc;
  undefined8 uVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  local_resc = param_5;
  local_40 = *param_1;
  uStack_3c = param_1[1];
  uStack_38 = param_1[2];
  uStack_34 = param_1[3];
  local_res8 = param_4;
  FUN_18072ea80(DAT_180d9d9f8,&local_40,&local_30,param_3,&local_res8,param_6,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804babd0 @ 0x1804babd0 */

void FUN_1804babd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804bac30 @ 0x1804bac30 */

void FUN_1804bac30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_18 = 0x22663399;
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_1807331b0(DAT_180d9d9f8 + 0x158,&local_28);
  return;
}




/* FUN_1804bac80 @ 0x1804bac80 */

void FUN_1804bac80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_18 = param_5;
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_1807331b0(DAT_180d9d9f8 + 0x158,&local_28);
  return;
}




/* FUN_1804bacf0 @ 0x1804bacf0 */

void FUN_1804bacf0(UINT param_1)

{
  HANDLE hProcess;
  
  concurrent_task_base_init_180243630(*(undefined8 *)(DAT_180d91db0 + 400));
  if (DAT_180d9da28 != 0) {
    (**(code **)(DAT_180d9da28 + 0x108))();
  }
  DAT_180d9da28 = 0;
  Sleep(2000);
  hProcess = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x0001804bad43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(hProcess,param_1);
  return;
}




/* memory_usage_check @ 0x1804bad50 */

void memory_usage_check(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_18071eec0();
  if ((ulonglong)(longlong)param_1 < uVar1 >> 0x14) {
    FUN_180722320("Memory usage (%d mb) is higher than its expected value : %d mb",uVar1 >> 0x14,
                  param_1);
    return;
  }
  return;
}




/* FUN_1804bad90 @ 0x1804bad90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804bad90(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  longlong local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  ulonglong local_18;
  
  lVar1 = DAT_180d9d9f8;
  local_a8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_b8 = *param_2;
  uStack_b4 = param_2[1];
  uStack_b0 = param_2[2];
  uStack_ac = param_2[3];
  local_c8 = *param_1;
  uStack_c4 = param_1[1];
  uStack_c0 = param_1[2];
  uStack_bc = param_1[3];
  if (*(char *)(DAT_180d9d9f8 + 0x50) != '\0') {
    local_a0 = DAT_180d9d9f8;
    iVar2 = _Mtx_lock(DAT_180d9d9f8);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    local_98 = local_c8;
    local_94 = uStack_c4;
    local_90 = uStack_c0;
    local_88 = local_b8;
    local_84 = uStack_b4;
    local_80 = uStack_b0;
    local_78 = local_c8;
    local_74 = uStack_b4;
    local_70 = uStack_c0;
    local_68 = local_b8;
    local_64 = uStack_b4;
    local_60 = uStack_c0;
    local_58 = local_c8;
    local_54 = uStack_c4;
    local_50 = uStack_b0;
    local_48 = local_b8;
    local_44 = uStack_c4;
    local_40 = uStack_b0;
    local_38 = local_c8;
    local_34 = uStack_b4;
    local_30 = uStack_b0;
    local_28 = local_b8;
    local_24 = uStack_c4;
    local_20 = uStack_c0;
    local_d8 = param_5;
    FUN_18072efa0(lVar1,&local_98,param_3,param_4);
    iVar2 = _Mtx_unlock(lVar1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  return;
}




/* FUN_1804baef0 @ 0x1804baef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804baef0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                  undefined1 param_5,undefined4 param_6)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  undefined8 local_108;
  longlong local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [128];
  ulonglong local_18;
  
  lVar1 = DAT_180d9d9f8;
  local_108 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_f8 = *param_2;
  uStack_f0 = param_2[1];
  local_e8 = *param_1;
  uStack_e0 = param_1[1];
  local_d8 = *param_3;
  uStack_d0 = param_3[1];
  local_c8 = param_3[2];
  uStack_c0 = param_3[3];
  local_b8 = *(undefined4 *)(param_3 + 4);
  uStack_b4 = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_b0 = *(undefined4 *)(param_3 + 5);
  uStack_ac = *(undefined4 *)((longlong)param_3 + 0x2c);
  local_a8 = *(undefined4 *)(param_3 + 6);
  uStack_a4 = *(undefined4 *)((longlong)param_3 + 0x34);
  uStack_a0 = *(undefined4 *)(param_3 + 7);
  uStack_9c = *(undefined4 *)((longlong)param_3 + 0x3c);
  if (*(char *)(DAT_180d9d9f8 + 0x50) != '\0') {
    local_100 = DAT_180d9d9f8;
    iVar2 = _Mtx_lock(DAT_180d9d9f8);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    FUN_1803533f0(local_98,&local_e8,&local_f8,&local_d8);
    local_118 = param_6;
    FUN_18072efa0(lVar1,local_98,param_4,param_5);
    iVar2 = _Mtx_unlock(lVar1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  return;
}




/* FUN_1804bb090 @ 0x1804bb090 */

void FUN_1804bb090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x20))
            ((longlong *)*DAT_180d9d998,param_2,param_4,param_1,0,1);
  return;
}




/* FUN_1804bb0c0 @ 0x1804bb0c0 */

void FUN_1804bb0c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x28))
            ((longlong *)*DAT_180d9d998,param_2,param_4,param_1,param_5,1);
  return;
}




/* FUN_1804bb120 @ 0x1804bb120 */

void FUN_1804bb120(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  FUN_18018ed20();
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804bb180 @ 0x1804bb180 */

longlong * FUN_1804bb180(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_2 + 0x158);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
    *param_1 = (longlong)plVar1;
    param_1[1] = CONCAT44(uStack_c,uVar2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_c,0xffffffff);
  return param_1;
}




/* FUN_1804bb200 @ 0x1804bb200 */

undefined4 * FUN_1804bb200(undefined4 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x298,8,3,0xfffffffffffffffe);
  plVar3 = (longlong *)FUN_180354540(uVar2);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  if (param_2 != 0) {
    FUN_180357230(plVar3,param_2);
  }
  if (plVar3 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_20 = SUB84(plVar3,0);
  uStack_1c = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  return param_1;
}




/* FUN_1804bb2c0 @ 0x1804bb2c0 */

uint FUN_1804bb2c0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  fVar3 = DAT_180b27418;
  if (param_1 != 0) {
    fVar1 = *(float *)(param_1 + 0x288);
    fVar2 = *(float *)(param_1 + 0x28c);
    fVar9 = *(float *)(param_1 + 0x290) * DAT_180b27418;
    dVar10 = pow((double)*(float *)(param_1 + 0x284),DAT_180b26fa8);
    dVar11 = pow((double)fVar1,DAT_180b26fa8);
    dVar12 = pow((double)fVar2,DAT_180b26fa8);
    uVar6 = (uint)(longlong)fVar9;
    uVar8 = 0xff;
    if (uVar6 < 0xff) {
      uVar8 = uVar6;
    }
    uVar7 = (uint)(longlong)((float)dVar10 * fVar3);
    uVar6 = 0xff;
    if (uVar7 < 0xff) {
      uVar6 = uVar7;
    }
    uVar5 = (uint)(longlong)((float)dVar11 * fVar3);
    uVar7 = 0xff;
    if (uVar5 < 0xff) {
      uVar7 = uVar5;
    }
    uVar4 = (uint)(longlong)((float)dVar12 * fVar3);
    uVar5 = 0xff;
    if (uVar4 < 0xff) {
      uVar5 = uVar4;
    }
    return ((uVar6 | uVar8 << 8) << 8 | uVar7) << 8 | uVar5;
  }
  return 0;
}




/* FUN_1804bb3f0 @ 0x1804bb3f0 */

void FUN_1804bb3f0(longlong *param_1,uint param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (param_1 != (longlong *)0x0) {
    local_c = (float)(param_2 >> 0x18) * DAT_180b268dc;
    local_18 = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
    local_14 = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
    local_10 = (float)(param_2 & 0xff) * DAT_180b268dc;
    (**(code **)(*param_1 + 0x118))(local_10,&local_18);
  }
  return;
}




/* FUN_1804bb4d0 @ 0x1804bb4d0 */

void FUN_1804bb4d0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x60) = param_2;
    *(undefined4 *)(param_1 + 100) = param_3;
    *(undefined4 *)(param_1 + 0x68) = param_4;
    *(undefined4 *)(param_1 + 0x6c) = param_5;
  }
  return;
}




/* FUN_1804bb510 @ 0x1804bb510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804bb510(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = _UNK_180ae2678;
  if (param_1 != (longlong *)0x0) {
    puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x228))();
    uVar1 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar1;
    uVar1 = puVar2[3];
    param_2[2] = puVar2[2];
    param_2[3] = uVar1;
    uVar1 = puVar2[5];
    param_2[4] = puVar2[4];
    param_2[5] = uVar1;
    uVar1 = puVar2[7];
    param_2[6] = puVar2[6];
    param_2[7] = uVar1;
    return;
  }
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar1;
  return;
}




/* FUN_1804bb580 @ 0x1804bb580 */

undefined4 *
FUN_1804bb580(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  FUN_180354980(param_2,&local_res8,param_3,param_4,0xfffffffffffffffe);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_20 = SUB84(plVar1,0);
  uStack_1c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar2;
  param_1[3] = uStack_14;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_1;
}




/* FUN_1804bb600 @ 0x1804bb600 */

void FUN_1804bb600(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar3;
  
  if ((((param_1 != (longlong *)0x0) && (uVar3 = 0xfffffffffffffffe, param_1[8] == 0)) &&
      (param_1[5] != 0)) && (lVar1 = *(longlong *)(param_1[5] + 0x20), lVar1 != 0)) {
    local_res10 = &local_res8;
    local_res8 = param_1;
    (**(code **)(*param_1 + 0x28))();
    cVar2 = scene_container_add_entity(lVar1,&local_res8,param_3,param_4,uVar3);
    *(bool *)(param_1 + 0x38) = cVar2 == '\0';
  }
  return;
}




/* rgl_register_enum_types @ 0x1804bb680 */

undefined8
rgl_register_enum_types(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined **local_30;
  char *local_28;
  int local_20;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  pcVar4 = local_28;
  if (local_20 == 0x16) {
    pcVar4 = "rgLMesh_billboard_type";
LAB_1804bb7b4:
    iVar1 = strcmp(local_28,pcVar4);
    if (iVar1 == 0) {
      uVar6 = 1;
      goto LAB_1804bbd80;
    }
    goto LAB_1804bbd7e;
  }
  if (local_20 == 0xd) {
    iVar1 = strcmp(local_28,"rglBody_flags");
    if (iVar1 == 0) {
      uVar6 = 4;
      goto LAB_1804bbd80;
    }
LAB_1804bbb0b:
    pcVar5 = "rglText_flags";
LAB_1804bbcfc:
    iVar1 = strcmp(pcVar4,pcVar5);
    if (iVar1 == 0) {
      uVar6 = 4;
      goto LAB_1804bbd80;
    }
  }
  else {
    if (local_20 == 0x23) {
      iVar1 = strcmp(local_28,"rglBounding_box::Plain_bounding_box");
      if (iVar1 == 0) {
        uVar6 = 0x34;
        goto LAB_1804bbd80;
      }
LAB_1804bbbe7:
      pcVar5 = "rglWorld_position::z_validity_state";
      goto LAB_1804bbcfc;
    }
    if (local_20 == 0xf) {
      iVar1 = strcmp(local_28,"rglCapsule_data");
      if (iVar1 == 0) {
        uVar6 = 0x48;
        goto LAB_1804bbd80;
      }
LAB_1804bb765:
      iVar1 = strcmp(pcVar4,"rglEntity_flags");
      if (iVar1 == 0) {
        uVar6 = 4;
        goto LAB_1804bbd80;
      }
LAB_1804bb7d2:
      iVar1 = strcmp(pcVar4,"ftlCapsule_data");
      if (iVar1 == 0) {
        uVar6 = 0x24;
        goto LAB_1804bbd80;
      }
LAB_1804bb862:
      iVar1 = strcmp(pcVar4,"rglIntersection");
      if (iVar1 == 0) {
        uVar6 = 0x40;
        goto LAB_1804bbd80;
      }
LAB_1804bbc40:
      iVar1 = strcmp(pcVar4,"fog_information");
      if (iVar1 == 0) {
        uVar6 = 0x18;
        goto LAB_1804bbd80;
      }
LAB_1804bbd0f:
      iVar1 = strcmp(pcVar4,"sky_information");
      if (iVar1 == 0) {
        uVar6 = 4;
        goto LAB_1804bbd80;
      }
LAB_1804bbd49:
      iVar1 = strcmp(pcVar4,"sun_information");
      if (iVar1 == 0) {
        uVar6 = 0x28;
        goto LAB_1804bbd80;
      }
    }
    else {
      if (local_20 == 0x25) {
        pcVar5 = "rglAtlas_packer::rglDecal_atlas_group";
        goto LAB_1804bbcfc;
      }
      if (local_20 == 0x19) {
        iVar1 = strcmp(local_28,"rglMesh::Edit_data_policy");
        if (iVar1 == 0) {
          uVar6 = 1;
          goto LAB_1804bbd80;
        }
LAB_1804bba39:
        iVar1 = strcmp(pcVar4,"rglRagdoll::Ragdoll_state");
        if (iVar1 == 0) {
          uVar6 = 2;
          goto LAB_1804bbd80;
        }
      }
      else {
        if (local_20 == 0xf) goto LAB_1804bb765;
        if (local_20 == 0x1f) {
          iVar1 = strcmp(local_28,"rglEntity_visibility_mask_flags");
          if (iVar1 == 0) {
            uVar6 = 4;
            goto LAB_1804bbd80;
          }
LAB_1804bbb2d:
          iVar1 = strcmp(pcVar4,"rglTwo_dimension_mesh_draw_data");
          if (iVar1 == 0) {
            uVar6 = 0xc4;
            goto LAB_1804bbd80;
          }
        }
        else {
          if (local_20 == 0x31) {
            pcVar4 = "rglWater_renderer::Floater_volume_dynamic_up_axis";
            goto LAB_1804bb7b4;
          }
          if (local_20 == 0xf) goto LAB_1804bb7d2;
          if (local_20 == 0x18) {
            iVar1 = strcmp(local_28,"rglEntity_component_type");
            if (iVar1 == 0) {
              uVar6 = 4;
              goto LAB_1804bbd80;
            }
LAB_1804bbb79:
            iVar1 = strcmp(pcVar4,"rglVisibility_mask_flags");
            if (iVar1 == 0) {
              uVar6 = 4;
              goto LAB_1804bbd80;
            }
LAB_1804bbc88:
            iVar1 = strcmp(pcVar4,"post_process_information");
            if (iVar1 == 0) {
              uVar6 = 0x10;
              goto LAB_1804bbd80;
            }
          }
          else {
            if (local_20 != 0x13) {
              if (local_20 == 0x22) {
                iVar1 = strcmp(local_28,"rglPhysics_engine_body::Force_mode");
                if (iVar1 == 0) {
                  uVar6 = 1;
                  goto LAB_1804bbd80;
                }
LAB_1804bb8ae:
                pcVar5 = "rglIntersection::Intersection_type";
                goto LAB_1804bbcfc;
              }
              if (local_20 == 0xf) goto LAB_1804bb862;
              if (local_20 == 0x17) {
                iVar1 = strcmp(local_28,"rglIntersection_details");
                if (iVar1 == 0) {
                  uVar6 = 4;
                  goto LAB_1804bbd80;
                }
LAB_1804bb97b:
                iVar1 = strcmp(pcVar4,"rglPhysics_contact_info");
                if (iVar1 == 0) {
                  uVar6 = 0x3c;
                  goto LAB_1804bbd80;
                }
                iVar1 = strcmp(pcVar4,"rglPhysics_contact_pair");
                if (iVar1 == 0) {
                  uVar6 = 0x1e8;
                  goto LAB_1804bbd80;
                }
                goto LAB_1804bbd7e;
              }
              if (local_20 == 0x22) goto LAB_1804bb8ae;
              if (local_20 == 0x13) goto LAB_1804bb8bf;
              if (local_20 == 0x11) {
                pcVar5 = "rglMaterial_flags";
              }
              else {
                if (local_20 != 0xc) {
                  if (local_20 == 0x13) goto LAB_1804bb91c;
                  if (local_20 == 0x1a) {
                    pcVar5 = "rglMeshBuilder_face_corner";
LAB_1804bbc6e:
                    iVar1 = strcmp(pcVar4,pcVar5);
                    if (iVar1 == 0) {
                      uVar6 = 0x20;
                      goto LAB_1804bbd80;
                    }
                    goto LAB_1804bbd7e;
                  }
                  if (local_20 == 0x12) {
                    iVar1 = strcmp(local_28,"rglPhysics_contact");
                    if (iVar1 == 0) {
                      uVar6 = 0x1ea0;
                      goto LAB_1804bbd80;
                    }
LAB_1804bb9bc:
                    iVar1 = strcmp(pcVar4,"Physics_event_type");
                    if (iVar1 == 0) {
                      uVar6 = 4;
                      goto LAB_1804bbd80;
                    }
LAB_1804bbccc:
                    iVar1 = strcmp(pcVar4,"rglAtmosphere_info");
                    if (iVar1 == 0) {
                      uVar6 = 0x138;
                      goto LAB_1804bbd80;
                    }
                  }
                  else {
                    if (local_20 == 0x17) goto LAB_1804bb97b;
                    if (local_20 == 0x12) goto LAB_1804bb9bc;
                    if (local_20 == 3) {
                      uVar6 = 4;
                      lVar2 = 0;
                      do {
                        lVar3 = lVar2 + 1;
                        if (local_28[lVar2] != (&DAT_180af3fe4)[lVar2]) goto LAB_1804bbd7e;
                        lVar2 = lVar3;
                      } while (lVar3 != 4);
                      goto LAB_1804bbd80;
                    }
                    if (local_20 == 0x24) {
                      iVar1 = strcmp(local_28,"rglPhysics_material::rglPhymat_flags");
                      if (iVar1 == 0) {
                        uVar6 = 1;
                        goto LAB_1804bbd80;
                      }
LAB_1804bbb53:
                      iVar1 = strcmp(pcVar4,"rglTwo_dimension_text_mesh_draw_data");
                      if (iVar1 == 0) {
                        uVar6 = 0xc0;
                        goto LAB_1804bbd80;
                      }
                      goto LAB_1804bbd7e;
                    }
                    if (local_20 == 0x19) goto LAB_1804bba39;
                    if (local_20 == 0x14) {
                      iVar1 = strcmp(local_28,"rglScript_field_type");
                      if (iVar1 == 0) {
                        uVar6 = 4;
                        goto LAB_1804bbd80;
                      }
LAB_1804bbc64:
                      pcVar5 = "nautical_information";
                      goto LAB_1804bbc6e;
                    }
                    if (local_20 == 0x1c) {
                      iVar1 = strcmp(local_28,"rglScene_initialization_data");
                      if (iVar1 == 0) {
                        uVar6 = 0x4c;
                        goto LAB_1804bbd80;
                      }
                    }
                    else if (local_20 == 0x20) {
                      iVar1 = strcmp(local_28,"rglScript_component_field_holder");
                      if (iVar1 == 0) {
                        uVar6 = 0x298;
                        goto LAB_1804bbd80;
                      }
                    }
                    else if (local_20 == 0x1d) {
                      iVar1 = strcmp(local_28,"Managed_sound_event_parameter");
                      if (iVar1 == 0) {
                        uVar6 = 0x24;
                        goto LAB_1804bbd80;
                      }
                    }
                    else {
                      if (local_20 != 0xe) {
                        if (local_20 == 0xd) goto LAB_1804bbb0b;
                        if (local_20 == 0x1b) {
                          pcVar4 = "rglThumbnail_render_request";
LAB_1804bbbc9:
                          iVar1 = strcmp(local_28,pcVar4);
                          if (iVar1 == 0) {
                            uVar6 = 0x48;
                            goto LAB_1804bbd80;
                          }
                          goto LAB_1804bbd7e;
                        }
                        if (local_20 == 0x1f) goto LAB_1804bbb2d;
                        if (local_20 == 0x24) goto LAB_1804bbb53;
                        if (local_20 == 0x18) goto LAB_1804bbb79;
                        if (local_20 == 0x37) {
                          iVar1 = strcmp(local_28,
                                         "rglWater_renderer::Volume_data_for_submerge_computation");
                          if (iVar1 == 0) {
                            uVar6 = 0x75;
                            goto LAB_1804bbd80;
                          }
                          goto LAB_1804bbd7e;
                        }
                        if (local_20 == 0x27) {
                          pcVar4 = "rglWorld_position::Plain_world_position";
                          goto LAB_1804bbbc9;
                        }
                        if (local_20 == 0x23) goto LAB_1804bbbe7;
                        if (local_20 == 0x13) goto LAB_1804bbbf8;
                        if (local_20 == 0x10) {
                          iVar1 = strcmp(local_28,"area_information");
                          if (iVar1 == 0) {
                            uVar6 = 8;
                            goto LAB_1804bbd80;
                          }
LAB_1804bbcac:
                          iVar1 = strcmp(pcVar4,"rain_information");
                          if (iVar1 == 0) {
                            uVar6 = 4;
                            goto LAB_1804bbd80;
                          }
LAB_1804bbd2c:
                          iVar1 = strcmp(pcVar4,"snow_information");
                          if (iVar1 == 0) {
                            uVar6 = 4;
                            goto LAB_1804bbd80;
                          }
LAB_1804bbd66:
                          pcVar5 = "time_information";
                          goto LAB_1804bbd70;
                        }
                        if (local_20 == 0xf) goto LAB_1804bbc40;
                        if (local_20 == 0x14) goto LAB_1804bbc64;
                        if (local_20 == 0x18) goto LAB_1804bbc88;
                        if (local_20 == 0x10) goto LAB_1804bbcac;
                        if (local_20 != 0x12) {
                          if (local_20 == 0xc) goto LAB_1804bbcf2;
                          if (local_20 == 0xf) goto LAB_1804bbd0f;
                          if (local_20 == 0x10) goto LAB_1804bbd2c;
                          if (local_20 != 0xf) {
                            if (local_20 != 0x10) goto LAB_1804bbd7e;
                            goto LAB_1804bbd66;
                          }
                          goto LAB_1804bbd49;
                        }
                        goto LAB_1804bbccc;
                      }
                      pcVar5 = "ftlSphere_data";
LAB_1804bbd70:
                      iVar1 = strcmp(pcVar4,pcVar5);
                      if (iVar1 == 0) {
                        uVar6 = 0x14;
                        goto LAB_1804bbd80;
                      }
                    }
                  }
                  goto LAB_1804bbd7e;
                }
                iVar1 = strcmp(local_28,"rglCull_mode");
                if (iVar1 == 0) {
                  uVar6 = 1;
                  goto LAB_1804bbd80;
                }
LAB_1804bbcf2:
                pcVar5 = "rglInput_key";
              }
              goto LAB_1804bbcfc;
            }
            iVar1 = strcmp(local_28,"rglEntity::Mobility");
            if (iVar1 == 0) {
              uVar6 = 1;
              goto LAB_1804bbd80;
            }
LAB_1804bb8bf:
            iVar1 = strcmp(pcVar4,"rglAlpha_blend_mode");
            if (iVar1 == 0) {
              uVar6 = 1;
              goto LAB_1804bbd80;
            }
LAB_1804bb91c:
            iVar1 = strcmp(pcVar4,"rglMeshBuilder_face");
            if (iVar1 == 0) {
              uVar6 = 0xc;
              goto LAB_1804bbd80;
            }
LAB_1804bbbf8:
            iVar1 = strcmp(pcVar4,"ambient_information");
            if (iVar1 == 0) {
              uVar6 = 0x1c;
              goto LAB_1804bbd80;
            }
          }
        }
      }
    }
  }
LAB_1804bbd7e:
  uVar6 = 0;
LAB_1804bbd80:
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar6;
}




/* rgl_register_struct_types @ 0x1804bbdc0 */

undefined8
rgl_register_struct_types(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 local_50 [32];
  undefined1 local_30 [40];
  
  FUN_180722ca0(local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  FUN_180722ca0(local_50,param_2);
  cVar1 = FUN_180724e30(local_30,"rglBounding_box::Plain_bounding_box",1);
  if (cVar1 == '\0') {
    cVar1 = FUN_180724e30(local_30,"rglCapsule_data",1);
    if (cVar1 == '\0') {
      cVar1 = FUN_180724e30(local_30,"ftlCapsule_data",1);
      if (cVar1 == '\0') {
        cVar1 = FUN_180724e30(local_30,"rglIntersection",1);
        if (cVar1 == '\0') {
          cVar1 = FUN_180724e30(local_30,"rglMeshBuilder_face",1);
          if (cVar1 == '\0') {
            cVar1 = FUN_180724e30(local_30,"rglMeshBuilder_face_corner",1);
            if (cVar1 == '\0') {
              cVar1 = FUN_180724e30(local_30,"rglPhysics_contact",1);
              if (cVar1 == '\0') {
                cVar1 = FUN_180724e30(local_30,"rglPhysics_contact_info",1);
                if (cVar1 == '\0') {
                  cVar1 = FUN_180724e30(local_30,"rglPhysics_contact_pair",1);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_180724e30(local_30,&DAT_180af3fe4,1);
                    if (cVar1 == '\0') {
                      cVar1 = FUN_180724e30(local_30,"rglScene_initialization_data",1);
                      if (cVar1 == '\0') {
                        cVar1 = FUN_180724e30(local_30,"rglScript_component_field_holder",1);
                        if (cVar1 == '\0') {
                          cVar1 = FUN_180724e30(local_30,"Managed_sound_event_parameter",1);
                          if (cVar1 == '\0') {
                            cVar1 = FUN_180724e30(local_30,"ftlSphere_data",1);
                            if (cVar1 == '\0') {
                              cVar1 = FUN_180724e30(local_30,"rglThumbnail_render_request",1);
                              if (cVar1 == '\0') {
                                cVar1 = FUN_180724e30(local_30,"rglTwo_dimension_mesh_draw_data",1);
                                if (cVar1 == '\0') {
                                  cVar1 = FUN_180724e30(local_30,
                                                  "rglTwo_dimension_text_mesh_draw_data",1);
                                  if (cVar1 == '\0') {
                                    cVar1 = FUN_180724e30(local_30,
                                                  "rglWater_renderer::Volume_data_for_submerge_computation"
                                                  ,1);
                                    if (cVar1 == '\0') {
                                      cVar1 = FUN_180724e30(local_30,
                                                  "rglWorld_position::Plain_world_position",1);
                                      if (cVar1 == '\0') {
                                        cVar1 = FUN_180724e30(local_30,"ambient_information",1);
                                        if (cVar1 == '\0') {
                                          cVar1 = FUN_180724e30(local_30,"area_information",1);
                                          if (cVar1 == '\0') {
                                            cVar1 = FUN_180724e30(local_30,"fog_information",1);
                                            if (cVar1 == '\0') {
                                              cVar1 = FUN_180724e30(local_30,"nautical_information",
                                                                    1);
                                              if (cVar1 == '\0') {
                                                cVar1 = FUN_180724e30(local_30,
                                                  "post_process_information",1);
                                                if (cVar1 == '\0') {
                                                  cVar1 = FUN_180724e30(local_30,"rain_information",
                                                                        1);
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_180724e30(local_30,
                                                  "rglAtmosphere_info",1);
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_180724e30(local_30,"sky_information"
                                                                          ,1);
                                                    if (cVar1 != '\0') {
                                                      pcVar2 = "brightness";
                                                      goto LAB_1804bd128;
                                                    }
                                                    cVar1 = FUN_180724e30(local_30,
                                                  "snow_information",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd121;
                                                  cVar1 = FUN_180724e30(local_30,"sun_information",1
                                                                       );
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_180724e30(local_30,
                                                  "time_information",1);
                                                  if (cVar1 != '\0') {
                                                    cVar1 = FUN_180724e30(local_50,"time_of_day",1);
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_180724e30(local_50,
                                                  "night_time_factor",1);
                                                  if (cVar1 != '\0') goto LAB_1804bcf50;
                                                  cVar1 = FUN_180724e30(local_50,"dryness_factor",1)
                                                  ;
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_180724e30(local_50,
                                                  "winter_time_factor",1);
                                                  if (cVar1 == '\0') {
                                                    pcVar2 = "season";
                                                    goto LAB_1804bd49f;
                                                  }
                                                  goto LAB_1804bd103;
                                                  }
                                                  goto LAB_1804bc08a;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar1 = FUN_180724e30(local_50,"altitude",1);
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_180724e30(local_50,"angle",1);
                                                      if (cVar1 != '\0') goto LAB_1804bcf50;
                                                      cVar1 = FUN_180724e30(local_50,"color",1);
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_180724e30(local_50,"brightness",
                                                                              1);
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_180724e30(local_50,
                                                  "max_brightness",1);
                                                  if (cVar1 != '\0') goto LAB_1804bc114;
                                                  cVar1 = FUN_180724e30(local_50,&DAT_180af2110,1);
                                                  if (cVar1 == '\0') {
                                                    pcVar2 = "ray_strength";
                                                    goto LAB_1804bbeb9;
                                                  }
                                                  goto LAB_1804bbf3c;
                                                  }
                                                  goto LAB_1804bcefc;
                                                  }
LAB_1804bc08a:
                                                  uVar3 = 8;
                                                  goto LAB_1804bd133;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar1 = FUN_180724e30(local_50,&DAT_180b10cf4,1)
                                                    ;
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_180724e30(local_50,
                                                  "atmosphere_name",1);
                                                  if (cVar1 != '\0') goto LAB_1804bcf50;
                                                  cVar1 = FUN_180724e30(local_50,"sun_info",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd1b8;
                                                  cVar1 = FUN_180724e30(local_50,"rain_info",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd1d9;
                                                  cVar1 = FUN_180724e30(local_50,"snow_info",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd1fa;
                                                  cVar1 = FUN_180724e30(local_50,"ambient_info",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd21b;
                                                  cVar1 = FUN_180724e30(local_50,"fog_info",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd23c;
                                                  cVar1 = FUN_180724e30(local_50,"sky_info",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd25d;
                                                  cVar1 = FUN_180724e30(local_50,"nautical_info",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd27e;
                                                  cVar1 = FUN_180724e30(local_50,"time_info",1);
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0xcc;
                                                    goto LAB_1804bd133;
                                                  }
                                                  cVar1 = FUN_180724e30(local_50,"area_info",1);
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0xe0;
                                                    goto LAB_1804bd133;
                                                  }
                                                  cVar1 = FUN_180724e30(local_50,"post_pro_info",1);
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0xe8;
                                                    goto LAB_1804bd133;
                                                  }
                                                  cVar1 = FUN_180724e30(local_50,
                                                  "interpolated_atmosphere_name",1);
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0xf8;
                                                    goto LAB_1804bd133;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_1804bd121:
                                                    pcVar2 = "density";
LAB_1804bd128:
                                                    FUN_180724e30(local_50,pcVar2,1);
                                                  }
                                                }
                                                else {
                                                  cVar1 = FUN_180724e30(local_50,"min_exposure",1);
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_180724e30(local_50,"max_exposure",1)
                                                    ;
                                                    if (cVar1 != '\0') goto LAB_1804bcf50;
                                                    cVar1 = FUN_180724e30(local_50,
                                                  "brightpass_threshold",1);
                                                  if (cVar1 != '\0') goto LAB_1804bc08a;
                                                  cVar1 = FUN_180724e30(local_50,"middle_gray",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd103;
                                                  }
                                                }
                                              }
                                              else {
                                                cVar1 = FUN_180724e30(local_50,"wave_strength",1);
                                                if (cVar1 == '\0') {
                                                  cVar1 = FUN_180724e30(local_50,"wind_vector",1);
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_180724e30(local_50,
                                                  "can_use_low_altitude_atmosphere",1);
                                                  if (cVar1 != '\0') {
LAB_1804bd103:
                                                    uVar3 = 0xc;
                                                    goto LAB_1804bd133;
                                                  }
                                                  cVar1 = FUN_180724e30(local_50,
                                                  "use_scene_wind_direction",1);
                                                  if (cVar1 != '\0') goto LAB_1804bd4b3;
                                                  cVar1 = FUN_180724e30(local_50,"is_river_battle",1
                                                                       );
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_180724e30(local_50,"is_inside_storm"
                                                                          ,1);
                                                    if (cVar1 == '\0') {
                                                      pcVar2 = "uses_naval_simulated_water";
                                                      goto LAB_1804bc100;
                                                    }
                                                    goto LAB_1804bcefc;
                                                  }
                                                  goto LAB_1804bcfbb;
                                                  }
                                                  goto LAB_1804bcf50;
                                                }
                                              }
                                            }
                                            else {
                                              cVar1 = FUN_180724e30(local_50,"density",1);
                                              if (cVar1 == '\0') {
                                                cVar1 = FUN_180724e30(local_50,"color",1);
                                                if (cVar1 != '\0') {
LAB_1804bcf50:
                                                  uVar3 = 4;
                                                  goto LAB_1804bd133;
                                                }
                                                cVar1 = FUN_180724e30(local_50,"falloff",1);
                                                if (cVar1 != '\0') {
LAB_1804bcfbb:
                                                  uVar3 = 0x14;
                                                  goto LAB_1804bd133;
                                                }
                                              }
                                            }
                                          }
                                          else {
                                            cVar1 = FUN_180724e30(local_50,"temperature",1);
                                            if (cVar1 == '\0') {
                                              cVar1 = FUN_180724e30(local_50,"humidity",1);
                                              if (cVar1 != '\0') goto LAB_1804bcf50;
                                            }
                                          }
                                        }
                                        else {
                                          cVar1 = FUN_180724e30(local_50,"environment_multiplier",1)
                                          ;
                                          if (cVar1 == '\0') {
                                            cVar1 = FUN_180724e30(local_50,"ambient_color",1);
                                            if (cVar1 != '\0') goto LAB_1804bcf50;
                                            cVar1 = FUN_180724e30(local_50,"mie_scatter_strength",1)
                                            ;
                                            if (cVar1 != '\0') goto LAB_1804bcfbb;
                                            cVar1 = FUN_180724e30(local_50,"rayleigh_constant",1);
                                            if (cVar1 != '\0') goto LAB_1804bcefc;
                                          }
                                        }
                                      }
                                      else {
                                        cVar1 = FUN_180724e30(local_50,"scene_",1);
                                        if (cVar1 == '\0') {
                                          cVar1 = FUN_180724e30(local_50,"nav_mesh_",1);
                                          if (cVar1 != '\0') goto LAB_1804bc08a;
                                          cVar1 = FUN_180724e30(local_50,"nearest_nav_mesh_",1);
                                          if (cVar1 == '\0') {
                                            cVar1 = FUN_180724e30(local_50,"position_",1);
                                            if (cVar1 == '\0') {
                                              cVar1 = FUN_180724e30(local_50,"normal_",1);
                                              if (cVar1 == '\0') {
                                                cVar1 = FUN_180724e30(local_50,
                                                  "last_valid_z_position_",1);
                                                if (cVar1 == '\0') {
                                                  pcVar2 = "z_validity_state_";
                                                  goto LAB_1804bc7b4;
                                                }
                                                goto LAB_1804bc29f;
                                              }
                                              goto LAB_1804bce4b;
                                            }
LAB_1804bcefc:
                                            uVar3 = 0x18;
                                            goto LAB_1804bd133;
                                          }
                                          goto LAB_1804bd4b3;
                                        }
                                      }
                                    }
                                    else {
                                      cVar1 = FUN_180724e30(local_50,"dynamic_local_bottom_pos",1);
                                      if (cVar1 == '\0') {
                                        cVar1 = FUN_180724e30(local_50,"local_frame",1);
                                        if (cVar1 != '\0') {
LAB_1804bd4b3:
                                          uVar3 = 0x10;
                                          goto LAB_1804bd133;
                                        }
                                        cVar1 = FUN_180724e30(local_50,"local_scale",1);
                                        if (cVar1 != '\0') goto LAB_1804bcd3f;
                                        cVar1 = FUN_180724e30(local_50,"dynamic_up_axis",1);
                                        if (cVar1 != '\0') goto LAB_1804bcd60;
                                        cVar1 = FUN_180724e30(local_50,
                                                  "out_global_water_surface_normal",1);
                                        if (cVar1 != '\0') {
                                          uVar3 = 0x61;
                                          goto LAB_1804bd133;
                                        }
                                        cVar1 = FUN_180724e30(local_50,
                                                  "in_out_water_height_wrt_volume",1);
                                        if (cVar1 != '\0') {
                                          uVar3 = 0x71;
                                          goto LAB_1804bd133;
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    cVar1 = FUN_180724e30(local_50,"matrix_frame",1);
                                    if (cVar1 == '\0') {
                                      cVar1 = FUN_180724e30(local_50,"clip_rect_info",1);
                                      if (cVar1 != '\0') goto LAB_1804bc7c8;
                                      cVar1 = FUN_180724e30(local_50,"screen_width",1);
                                      if (cVar1 != '\0') goto LAB_1804bcd3f;
                                      cVar1 = FUN_180724e30(local_50,"screen_height",1);
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x54;
                                        goto LAB_1804bd133;
                                      }
                                      cVar1 = FUN_180724e30(local_50,"screen_scale",1);
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x58;
                                        goto LAB_1804bd133;
                                      }
                                      cVar1 = FUN_180724e30(local_50,"color",1);
                                      if (cVar1 != '\0') goto LAB_1804bcd60;
                                      cVar1 = FUN_180724e30(local_50,"scale_factor",1);
                                      if (cVar1 != '\0') {
                                        uVar3 = 100;
                                        goto LAB_1804bd133;
                                      }
                                      cVar1 = FUN_180724e30(local_50,"smoothing_constant",1);
                                      if (cVar1 != '\0') goto LAB_1804bcaf5;
                                      cVar1 = FUN_180724e30(local_50,"color_factor",1);
                                      if (cVar1 != '\0') {
LAB_1804bd1d9:
                                        uVar3 = 0x6c;
                                        goto LAB_1804bd133;
                                      }
                                      cVar1 = FUN_180724e30(local_50,"alpha_factor",1);
                                      if (cVar1 != '\0') goto LAB_1804bd1fa;
                                      cVar1 = FUN_180724e30(local_50,"hue_factor",1);
                                      if (cVar1 != '\0') {
LAB_1804bd21b:
                                        uVar3 = 0x74;
                                        goto LAB_1804bd133;
                                      }
                                      cVar1 = FUN_180724e30(local_50,"saturation_factor",1);
                                      if (cVar1 != '\0') goto LAB_1804bcb67;
                                      cVar1 = FUN_180724e30(local_50,"value_factor",1);
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x7c;
                                        goto LAB_1804bd133;
                                      }
                                      cVar1 = FUN_180724e30(local_50,"glow_color",1);
                                      if (cVar1 != '\0') goto LAB_1804bcba9;
                                      cVar1 = FUN_180724e30(local_50,"outline_color",1);
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x84;
                                        goto LAB_1804bd133;
                                      }
                                      cVar1 = FUN_180724e30(local_50,"outline_amount",1);
                                      if (cVar1 != '\0') goto LAB_1804bcbeb;
                                      cVar1 = FUN_180724e30(local_50,"glow_radius",1);
                                      if (cVar1 != '\0') goto LAB_1804bcc0c;
                                      cVar1 = FUN_180724e30(local_50,&DAT_180b10a34,1);
                                      if (cVar1 != '\0') goto LAB_1804bcc2d;
                                      cVar1 = FUN_180724e30(local_50,"shadow_offset",1);
                                      if (cVar1 != '\0') goto LAB_1804bcc4e;
                                      cVar1 = FUN_180724e30(local_50,"shadow_angle",1);
                                      if (cVar1 != '\0') goto LAB_1804bcc6f;
                                      cVar1 = FUN_180724e30(local_50,"layer",1);
                                      if (cVar1 != '\0') goto LAB_1804bd25d;
                                      cVar1 = FUN_180724e30(local_50,"hash_code_1",1);
                                      if (cVar1 != '\0') goto LAB_1804bccab;
                                      cVar1 = FUN_180724e30(local_50,"hash_code_2",1);
                                      if (cVar1 != '\0') goto LAB_1804bccd0;
                                    }
                                  }
                                }
                                else {
                                  cVar1 = FUN_180724e30(local_50,"matrix_frame",1);
                                  if (cVar1 == '\0') {
                                    cVar1 = FUN_180724e30(local_50,"clip_rect_info",1);
                                    if (cVar1 != '\0') goto LAB_1804bc7c8;
                                    cVar1 = FUN_180724e30(local_50,&DAT_180b10898,1);
                                    if (cVar1 != '\0') {
LAB_1804bcd3f:
                                      uVar3 = 0x50;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"sprite_size",1);
                                    if (cVar1 != '\0') {
LAB_1804bcd60:
                                      uVar3 = 0x60;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"screen_size",1);
                                    if (cVar1 != '\0') goto LAB_1804bcaf5;
                                    cVar1 = FUN_180724e30(local_50,"screen_scale",1);
                                    if (cVar1 != '\0') goto LAB_1804bd1fa;
                                    cVar1 = FUN_180724e30(local_50,"nine_patch_borders",1);
                                    if (cVar1 != '\0') goto LAB_1804bcb67;
                                    cVar1 = FUN_180724e30(local_50,"clip_circle_center",1);
                                    if (cVar1 != '\0') {
                                      uVar3 = 0x88;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"clip_circle_radius",1);
                                    if (cVar1 != '\0') {
LAB_1804bd23c:
                                      uVar3 = 0x90;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"clip_circle_smoothing_radius",1)
                                    ;
                                    if (cVar1 != '\0') {
LAB_1804bcbeb:
                                      uVar3 = 0x94;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"color",1);
                                    if (cVar1 != '\0') {
LAB_1804bcc0c:
                                      uVar3 = 0x98;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"color_factor",1);
                                    if (cVar1 != '\0') {
LAB_1804bcc2d:
                                      uVar3 = 0x9c;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"alpha_factor",1);
                                    if (cVar1 != '\0') {
LAB_1804bcc4e:
                                      uVar3 = 0xa0;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"hue_factor",1);
                                    if (cVar1 != '\0') {
LAB_1804bcc6f:
                                      uVar3 = 0xa4;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"saturation_factor",1);
                                    if (cVar1 != '\0') {
LAB_1804bd25d:
                                      uVar3 = 0xa8;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"value_factor",1);
                                    if (cVar1 != '\0') {
LAB_1804bd27e:
                                      uVar3 = 0xac;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"overlay_offset",1);
                                    if (cVar1 != '\0') {
LAB_1804bccab:
                                      uVar3 = 0xb0;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"overlay_scale",1);
                                    if (cVar1 != '\0') {
LAB_1804bccd0:
                                      uVar3 = 0xb8;
                                      goto LAB_1804bd133;
                                    }
                                    cVar1 = FUN_180724e30(local_50,"layer",1);
                                    if (cVar1 != '\0') {
                                      uVar3 = 0xc0;
                                      goto LAB_1804bd133;
                                    }
                                  }
                                }
                              }
                              else {
                                cVar1 = FUN_180724e30(local_50,"scene_pointer",1);
                                if (cVar1 == '\0') {
                                  cVar1 = FUN_180724e30(local_50,"camera_pointer",1);
                                  if (cVar1 != '\0') goto LAB_1804bc08a;
                                  cVar1 = FUN_180724e30(local_50,"texture_pointer",1);
                                  if (cVar1 != '\0') goto LAB_1804bd4b3;
                                  cVar1 = FUN_180724e30(local_50,"cached_entity_id",1);
                                  if (cVar1 != '\0') goto LAB_1804bcefc;
                                  cVar1 = FUN_180724e30(local_50,"entity_pointer",1);
                                  if (cVar1 != '\0') goto LAB_1804bbf3c;
                                  cVar1 = FUN_180724e30(local_50,"width",1);
                                  if (cVar1 != '\0') {
LAB_1804bce4b:
                                    uVar3 = 0x28;
                                    goto LAB_1804bd133;
                                  }
                                  cVar1 = FUN_180724e30(local_50,"height",1);
                                  if (cVar1 != '\0') goto LAB_1804bc01b;
                                  cVar1 = FUN_180724e30(local_50,"render_id",1);
                                  if (cVar1 != '\0') goto LAB_1804bbe79;
                                  cVar1 = FUN_180724e30(local_50,"debug_name",1);
                                  if (cVar1 != '\0') {
LAB_1804bc29f:
                                    uVar3 = 0x38;
                                    goto LAB_1804bd133;
                                  }
                                  pcVar2 = "allocation_group_index";
LAB_1804bc7b4:
                                  cVar1 = FUN_180724e30(local_50,pcVar2,1);
                                  if (cVar1 != '\0') goto LAB_1804bc7c8;
                                }
                              }
                            }
                            else {
                              cVar1 = FUN_180724e30(local_50,"origin",1);
                              if (cVar1 == '\0') {
                                pcVar2 = "radius";
LAB_1804bd49f:
                                cVar1 = FUN_180724e30(local_50,pcVar2,1);
                                if (cVar1 != '\0') goto LAB_1804bd4b3;
                              }
                            }
                          }
                          else {
                            cVar1 = FUN_180724e30(local_50,"str_id",1);
                            if (cVar1 == '\0') {
                              pcVar2 = "value";
                              goto LAB_1804bbf28;
                            }
                          }
                        }
                        else {
                          cVar1 = FUN_180724e30(local_50,"matrix_frame",1);
                          if (cVar1 == '\0') {
                            cVar1 = FUN_180724e30(local_50,"color",1);
                            if (cVar1 != '\0') goto LAB_1804bc7c8;
                            cVar1 = FUN_180724e30(local_50,&DAT_180b10780,1);
                            if (cVar1 != '\0') goto LAB_1804bcd3f;
                            cVar1 = FUN_180724e30(local_50,"entity_pointer",1);
                            if (cVar1 != '\0') goto LAB_1804bcd60;
                            cVar1 = FUN_180724e30(local_50,"texture_pointer",1);
                            if (cVar1 != '\0') {
LAB_1804bcaf5:
                              uVar3 = 0x68;
                              goto LAB_1804bd133;
                            }
                            cVar1 = FUN_180724e30(local_50,"mesh_pointer",1);
                            if (cVar1 != '\0') {
LAB_1804bd1fa:
                              uVar3 = 0x70;
                              goto LAB_1804bd133;
                            }
                            cVar1 = FUN_180724e30(local_50,"material_pointer",1);
                            if (cVar1 != '\0') {
LAB_1804bcb67:
                              uVar3 = 0x78;
                              goto LAB_1804bd133;
                            }
                            cVar1 = FUN_180724e30(local_50,&DAT_180b1084c,1);
                            if (cVar1 != '\0') {
LAB_1804bcba9:
                              uVar3 = 0x80;
                              goto LAB_1804bd133;
                            }
                            cVar1 = FUN_180724e30(local_50,"enum_value",1);
                            if (cVar1 != '\0') {
                              uVar3 = 0x180;
                              goto LAB_1804bd133;
                            }
                            cVar1 = FUN_180724e30(local_50,&DAT_180b10810,1);
                            if (cVar1 != '\0') {
                              uVar3 = 0x280;
                              goto LAB_1804bd133;
                            }
                            cVar1 = FUN_180724e30(local_50,&DAT_180b10814,1);
                            if (cVar1 != '\0') {
                              uVar3 = 0x288;
                              goto LAB_1804bd133;
                            }
                            cVar1 = FUN_180724e30(local_50,&DAT_180adeb98,1);
                            if (cVar1 != '\0') {
                              uVar3 = 0x28c;
                              goto LAB_1804bd133;
                            }
                            cVar1 = FUN_180724e30(local_50,&DAT_180b10818,1);
                            if (cVar1 != '\0') {
                              uVar3 = 0x290;
                              goto LAB_1804bd133;
                            }
                          }
                        }
                      }
                      else {
                        cVar1 = FUN_180724e30(local_50,"cam_pos_from_scene",1);
                        if (cVar1 == '\0') {
                          cVar1 = FUN_180724e30(local_50,"init_physics_world",1);
                          if (cVar1 != '\0') {
LAB_1804bc7c8:
                            uVar3 = 0x40;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"load_nav_mesh",1);
                          if (cVar1 != '\0') {
                            uVar3 = 0x41;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"init_flora_nodes",1);
                          if (cVar1 != '\0') {
                            uVar3 = 0x42;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"use_physics_materials",1);
                          if (cVar1 != '\0') {
                            uVar3 = 0x43;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"enable_flora_physics",1);
                          if (cVar1 != '\0') {
LAB_1804bd1b8:
                            uVar3 = 0x44;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"use_terrain_mesh_blending",1);
                          if (cVar1 != '\0') {
                            uVar3 = 0x45;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"do_not_use_loading_screen",1);
                          if (cVar1 != '\0') {
                            uVar3 = 0x46;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"create_oros",1);
                          if (cVar1 != '\0') {
                            uVar3 = 0x47;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"for_terrain_shader_compile",1);
                          if (cVar1 != '\0') {
                            uVar3 = 0x48;
                            goto LAB_1804bd133;
                          }
                          cVar1 = FUN_180724e30(local_50,"init_skybox_from_start",1);
                          if (cVar1 != '\0') {
                            uVar3 = 0x49;
                            goto LAB_1804bd133;
                          }
                        }
                      }
                    }
                  }
                  else {
                    cVar1 = FUN_180724e30(local_50,&DAT_180af2174,1);
                    if (cVar1 != '\0') {
                      uVar3 = 0x1e0;
                      goto LAB_1804bd133;
                    }
                    cVar1 = FUN_180724e30(local_50,"number_of_contacts",1);
                    if (cVar1 != '\0') {
                      uVar3 = 0x1e4;
                      goto LAB_1804bd133;
                    }
                  }
                }
                else {
                  cVar1 = FUN_180724e30(local_50,"position",1);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_180724e30(local_50,"normal",1);
                    if (cVar1 != '\0') goto LAB_1804bd4b3;
                    cVar1 = FUN_180724e30(local_50,"penetration",1);
                    if (cVar1 != '\0') goto LAB_1804bbf3c;
                    cVar1 = FUN_180724e30(local_50,"impulse",1);
                    if (cVar1 != '\0') goto LAB_1804bbecd;
                    cVar1 = FUN_180724e30(local_50,"physics_material0_index",1);
                    if (cVar1 != '\0') {
                      uVar3 = 0x34;
                      goto LAB_1804bd133;
                    }
                    cVar1 = FUN_180724e30(local_50,"physics_material1_index",1);
                    if (cVar1 != '\0') goto LAB_1804bc29f;
                  }
                }
              }
              else {
                cVar1 = FUN_180724e30(local_50,"body_0",1);
                if (cVar1 != '\0') {
                  uVar3 = 0x1e80;
                  goto LAB_1804bd133;
                }
                cVar1 = FUN_180724e30(local_50,"body_1",1);
                if (cVar1 != '\0') {
                  uVar3 = 0x1e88;
                  goto LAB_1804bd133;
                }
                cVar1 = FUN_180724e30(local_50,"body_0_flags",1);
                if (cVar1 != '\0') {
                  uVar3 = 0x1e90;
                  goto LAB_1804bd133;
                }
                cVar1 = FUN_180724e30(local_50,"body_1_flags",1);
                if (cVar1 != '\0') {
                  uVar3 = 0x1e94;
                  goto LAB_1804bd133;
                }
                cVar1 = FUN_180724e30(local_50,"number_of_contact_pairs",1);
                if (cVar1 != '\0') {
                  uVar3 = 0x1e98;
                  goto LAB_1804bd133;
                }
              }
            }
            else {
              cVar1 = FUN_180724e30(local_50,"vertex_index",1);
              if (cVar1 == '\0') {
                cVar1 = FUN_180724e30(local_50,"uv_coord",1);
                if (cVar1 != '\0') goto LAB_1804bcf50;
                cVar1 = FUN_180724e30(local_50,"normal",1);
                if (cVar1 != '\0') goto LAB_1804bd103;
                pcVar2 = "color";
LAB_1804bc100:
                cVar1 = FUN_180724e30(local_50,pcVar2,1);
                if (cVar1 != '\0') goto LAB_1804bc114;
              }
            }
          }
          else {
            cVar1 = FUN_180724e30(local_50,&DAT_180b10624,1);
            if (cVar1 == '\0') {
              cVar1 = FUN_180724e30(local_50,&DAT_180b105ac,1);
              if (cVar1 != '\0') goto LAB_1804bcf50;
              cVar1 = FUN_180724e30(local_50,&DAT_180b105b4,1);
              if (cVar1 != '\0') goto LAB_1804bc08a;
            }
          }
        }
        else {
          cVar1 = FUN_180724e30(local_50,&DAT_180b1053c,1);
          if (cVar1 == '\0') {
            cVar1 = FUN_180724e30(local_50,"collided_material",1);
            if (cVar1 != '\0') goto LAB_1804bc08a;
            cVar1 = FUN_180724e30(local_50,"penetration",1);
            if (cVar1 != '\0') goto LAB_1804bd4b3;
            cVar1 = FUN_180724e30(local_50,"intersection_type",1);
            if (cVar1 != '\0') goto LAB_1804bcfbb;
            cVar1 = FUN_180724e30(local_50,"intersection_details",1);
            if (cVar1 != '\0') goto LAB_1804bcefc;
            cVar1 = FUN_180724e30(local_50,"intersection_point",1);
            if (cVar1 != '\0') {
LAB_1804bc114:
              uVar3 = 0x1c;
              goto LAB_1804bd133;
            }
            cVar1 = FUN_180724e30(local_50,"intersection_normal",1);
            if (cVar1 != '\0') {
LAB_1804bc01b:
              uVar3 = 0x2c;
              goto LAB_1804bd133;
            }
          }
        }
      }
      else {
        cVar1 = FUN_180724e30(local_50,&DAT_180b105a4,1);
        if (cVar1 == '\0') {
          cVar1 = FUN_180724e30(local_50,&DAT_180b105a8,1);
          if (cVar1 != '\0') goto LAB_1804bd4b3;
          pcVar2 = "radius";
LAB_1804bbf28:
          cVar1 = FUN_180724e30(local_50,pcVar2,1);
          if (cVar1 != '\0') goto LAB_1804bbf3c;
        }
      }
    }
    else {
      cVar1 = FUN_180724e30(local_50,"global_data_",1);
      if (cVar1 == '\0') {
        pcVar2 = "local_data_";
LAB_1804bbeb9:
        cVar1 = FUN_180724e30(local_50,pcVar2,1);
        if (cVar1 != '\0') {
LAB_1804bbecd:
          uVar3 = 0x24;
          goto LAB_1804bd133;
        }
      }
    }
  }
  else {
    cVar1 = FUN_180724e30(local_50,"box_min_",1);
    if (cVar1 == '\0') {
      cVar1 = FUN_180724e30(local_50,"box_max_",1);
      if (cVar1 != '\0') goto LAB_1804bd4b3;
      cVar1 = FUN_180724e30(local_50,"box_center_",1);
      if (cVar1 != '\0') {
LAB_1804bbf3c:
        uVar3 = 0x20;
        goto LAB_1804bd133;
      }
      cVar1 = FUN_180724e30(local_50,"radius_",1);
      if (cVar1 != '\0') {
LAB_1804bbe79:
        uVar3 = 0x30;
        goto LAB_1804bd133;
      }
    }
  }
  uVar3 = 0;
LAB_1804bd133:
  FUN_180722f20(local_50);
  FUN_180722f20(local_30);
  return uVar3;
}




/* FUN_1804bd4c0 @ 0x1804bd4c0 */

longlong * FUN_1804bd4c0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_2 + 0x20);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = CONCAT44(uStack_c,uVar2);
  return param_1;
}




/* FUN_1804bd530 @ 0x1804bd530 */

undefined4 *
FUN_1804bd530(undefined4 *param_1,undefined8 param_2,char param_3,undefined8 param_4,
             undefined1 param_5,undefined1 param_6)

{
  uint uVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong *local_res8;
  undefined1 local_res18 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  local_res18[0] = 4;
  scene_create_attach_object(param_2,&local_res8,local_res18,param_4,&DAT_180ae2670,param_5,param_6);
  plVar2 = local_res8;
  *(byte *)((longlong)local_res8 + 0x311) = *(byte *)((longlong)local_res8 + 0x311) | 2;
  if (param_3 == '\0') {
    uVar1 = *(uint *)((longlong)local_res8 + 0x2d4);
    *(uint *)((longlong)local_res8 + 0x2d4) = uVar1 | 0x2020000;
    FUN_18034a790(local_res8,uVar1);
    FUN_18034a920(plVar2,uVar1);
  }
  plVar2 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  local_20 = SUB84(plVar2,0);
  uStack_1c = (undefined4)((ulonglong)plVar2 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar3;
  param_1[3] = uStack_14;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_1;
}




/* FUN_1804bd630 @ 0x1804bd630 */

undefined4 * FUN_1804bd630(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar3 = crash_write_dump(DAT_180d9d9a8,800,0x10,3,0xfffffffffffffffe);
  plVar4 = (longlong *)FUN_180340940(uVar3,4);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  *(byte *)((longlong)plVar4 + 0x311) = *(byte *)((longlong)plVar4 + 0x311) | 2;
  uVar1 = *(uint *)((longlong)plVar4 + 0x2d4);
  *(uint *)((longlong)plVar4 + 0x2d4) = uVar1 | 0x2020000;
  FUN_18034a790(plVar4,uVar1);
  FUN_18034a920(plVar4,uVar1);
  uVar2 = (**(code **)(*plVar4 + 8))(plVar4);
  (**(code **)(*plVar4 + 0x28))(plVar4);
  local_20 = SUB84(plVar4,0);
  uStack_1c = (undefined4)((ulonglong)plVar4 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar2;
  param_1[3] = uStack_14;
  (**(code **)(*plVar4 + 0x38))(plVar4);
  return param_1;
}




/* FUN_1804bd700 @ 0x1804bd700 */

bool FUN_1804bd700(longlong param_1,byte param_2,char param_3)

{
  int iVar1;
  ulonglong uVar2;
  longlong local_b8 [2];
  undefined4 local_a8;
  undefined8 local_98;
  uint local_90;
  undefined4 local_8c;
  ushort local_88;
  undefined1 local_86;
  undefined4 local_84;
  undefined1 local_80;
  undefined8 local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined1 local_48 [8];
  undefined8 *local_40;
  ulonglong local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  longlong *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  uVar2 = 0;
  local_98 = 0;
  local_86 = 0;
  local_84 = 0xffffffff;
  local_80 = 1;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 3;
  local_50 = (undefined1 *)0x0;
  local_88 = (ushort)param_2;
  local_90 = 0;
  if (param_3 != '\0') {
    local_90 = 2;
  }
  local_90 = local_90 | 0x10;
  local_8c = 0xffffffff;
  if (*(char *)(param_1 + 0x30e) == '\0') {
    local_8c = 1;
  }
  local_b8[0] = 0;
  local_b8[0] = crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,0xd);
  LOCK();
  local_b8[1] = 0;
  UNLOCK();
  local_a8 = 0;
  local_28 = DAT_180b26e1c;
  local_24 = DAT_180b2704c;
  local_18 = local_b8;
  local_38 = 1;
  local_40 = &DAT_180cea000;
  local_30 = 0;
  local_20 = 0;
  local_50 = local_48;
  iVar1 = FUN_180341aa0(param_1,&local_98);
  if (local_38 != 0) {
    do {
      local_40[uVar2] = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_38);
  }
  local_30 = 0;
  if (local_b8[0] != 0) {
    FUN_18074b280();
  }
  local_b8[0] = 0;
  if (local_70 != 0) {
    FUN_18074b280();
  }
  return iVar1 == 0;
}




/* FUN_1804bd8b0 @ 0x1804bd8b0 */

void FUN_1804bd8b0(undefined8 param_1)

{
  FUN_180345110(param_1,1,1,1,0);
  return;
}




/* FUN_1804bd8d0 @ 0x1804bd8d0 */

void FUN_1804bd8d0(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  plVar1 = (longlong *)(param_1 + 0xf0);
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0xf8) - *plVar1 >> 3 != 0) {
    do {
      (**(code **)(**(longlong **)(uVar2 + *plVar1) + 0x1f0))(*(longlong **)(uVar2 + *plVar1),0);
      uVar2 = uVar2 + 8;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0xf8) - *plVar1 >> 3));
  }
  vector_clear_pointers(plVar1);
  vector_clear_pointers(param_1 + 0x1f8);
  if (*(longlong *)(param_1 + 0x298) == 0) {
    return;
  }
  FUN_18035b300();
  return;
}




/* FUN_1804bd980 @ 0x1804bd980 */

void FUN_1804bd980(void)

{
  FUN_180345110();
  return;
}




/* FUN_1804bd9b0 @ 0x1804bd9b0 */

void FUN_1804bd9b0(undefined8 param_1,longlong *param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  mesh_scene_instance_create(param_1,&local_res8,param_3,param_4,uVar1);
  return;
}




/* FUN_1804bda30 @ 0x1804bda30 */

void FUN_1804bda30(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_70;
  longlong local_68;
  undefined **local_50;
  undefined4 local_48;
  undefined ***pppuStack_40;
  undefined ***local_18;
  
  FUN_180722ca0(&local_70,param_3,(char)param_3,param_4,0xfffffffffffffffe);
  pppuStack_40 = &local_70;
  local_50 = std::
             _Func_impl_no_alloc<<lambda_913597f1cf7f361581b673906308eda8>,void,rglMesh*___ptr64>::
             vftable;
  local_18 = &local_50;
  local_48 = param_2;
  FUN_180343800(param_1,&local_50,1);
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804bdb00 @ 0x1804bdb00 */

void FUN_1804bdb00(longlong param_1,longlong *param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x298);
  uVar2 = (**(code **)(*param_2 + 0x168))(param_2);
  FUN_18035af00(uVar1,param_3,param_2,uVar2);
  return;
}




/* FUN_1804bdb50 @ 0x1804bdb50 */

void FUN_1804bdb50(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  longlong *local_res8;
  
  iVar3 = FUN_180348dd0(param_1,3,param_3,param_4,0xfffffffffffffffe);
  iVar5 = 0;
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      plVar4 = (longlong *)FUN_180348ef0(param_1,&local_res8,3,iVar6);
      lVar1 = *plVar4;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      *(undefined4 *)(lVar1 + 0xc0) = param_2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  lVar1 = *(longlong *)(param_1 + 0x298);
  if ((lVar1 != 0) && (iVar3 = FUN_1803606f0(lVar1,3), 0 < iVar3)) {
    do {
      plVar4 = (longlong *)FUN_18035b620(lVar1,&local_res8,3,iVar5);
      lVar2 = *plVar4;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      *(undefined4 *)(lVar2 + 0xc0) = param_2;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return;
}




/* FUN_1804bdcc0 @ 0x1804bdcc0 */

void FUN_1804bdcc0(longlong param_1)

{
  if (*(short *)(param_1 + 0x2d8) != *(short *)(param_1 + 0x2dc)) {
    FUN_180341ca0();
    return;
  }
  FUN_180737070(*(longlong *)(param_1 + 0x28),*(longlong *)(param_1 + 0x28) + 0xf8,param_1 + 0x70);
  *(undefined2 *)(param_1 + 0x2de) = *(undefined2 *)(param_1 + 0x2da);
  return;
}




/* FUN_1804bdd40 @ 0x1804bdd40 */

void FUN_1804bdd40(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x298);
  uVar2 = FUN_18035b720(uVar1);
  FUN_18035ba10(uVar1,param_2,uVar2);
  return;
}




/* FUN_1804bdda0 @ 0x1804bdda0 */

char FUN_1804bdda0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar5 = *(longlong *)(param_1 + 0xf0);
  cVar4 = '\0';
  if (*(longlong *)(param_1 + 0xf8) - lVar5 >> 3 == 0) {
    return '\0';
  }
  iVar3 = 0;
  lVar7 = 0;
  do {
    if (cVar4 != '\0') {
      return cVar4;
    }
    iVar1 = (**(code **)(**(longlong **)(lVar7 + lVar5) + 0xa0))();
    if (iVar1 == 0) {
      iVar1 = 0;
      lVar5 = *(longlong *)(lVar7 + *(longlong *)(param_1 + 0xf0));
      plVar2 = *(longlong **)(lVar5 + 0x38);
      uVar6 = *(longlong *)(lVar5 + 0x40) - (longlong)plVar2 >> 4;
      if (uVar6 != 0) {
        do {
          if (*plVar2 == param_2) {
            FUN_18034a530(param_1,lVar5);
            cVar4 = '\x01';
            break;
          }
          iVar1 = iVar1 + 1;
          plVar2 = plVar2 + 2;
        } while ((ulonglong)(longlong)iVar1 < uVar6);
      }
    }
    lVar5 = *(longlong *)(param_1 + 0xf0);
    iVar3 = iVar3 + 1;
    lVar7 = lVar7 + 8;
    if ((ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar5 >> 3) <= (ulonglong)(longlong)iVar3) {
      return cVar4;
    }
  } while( true );
}




/* FUN_1804bdea0 @ 0x1804bdea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1804bdea0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  float *pfVar3;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  if ((plVar1 == (longlong *)0x0) || (cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1), cVar2 == '\0')
     ) {
    return 1;
  }
  pfVar3 = (float *)(**(code **)(*plVar1 + 0xe0))(plVar1,local_28);
  if ((*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] < _DAT_180b268b8) &&
     (pfVar3 = (float *)(**(code **)(*plVar1 + 0xf0))(plVar1,local_18),
     *pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] < _DAT_180b268b8)) {
    return 1;
  }
  return 0;
}




/* FUN_1804bdf70 @ 0x1804bdf70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804bdf70(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 local_18 [16];
  
  uVar2 = _DAT_180ae2668;
  plVar1 = *(longlong **)(param_2 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    puVar3 = (undefined8 *)(**(code **)(*plVar1 + 0xe0))(plVar1,local_18);
    uVar2 = puVar3[1];
    *param_1 = *puVar3;
    param_1[1] = uVar2;
    return param_1;
  }
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1804bdfc0 @ 0x1804bdfc0 */

void FUN_1804bdfc0(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    (**(code **)(*plVar1 + 0xe8))(plVar1,&local_18);
  }
  return;
}




/* FUN_1804bdff0 @ 0x1804bdff0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804bdff0(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 local_18 [16];
  
  uVar2 = _DAT_180ae2668;
  plVar1 = *(longlong **)(param_2 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    puVar3 = (undefined8 *)(**(code **)(*plVar1 + 0xf0))(plVar1,local_18);
    uVar2 = puVar3[1];
    *param_1 = *puVar3;
    param_1[1] = uVar2;
    return param_1;
  }
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1804be040 @ 0x1804be040 */

void FUN_1804be040(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    (**(code **)(*plVar1 + 0xf8))(plVar1,&local_18);
  }
  return;
}




/* FUN_1804be070 @ 0x1804be070 */

void FUN_1804be070(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined **local_30;
  undefined1 *local_28;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  pcVar1 = *(code **)(*(longlong *)(param_1 + 0x2b0) + 0x10);
  puVar2 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar2 = local_28;
  }
  (*pcVar1)((longlong *)(param_1 + 0x2b0),puVar2,pcVar1,param_4,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804be0f0 @ 0x1804be0f0 */

ulonglong FUN_1804be0f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  undefined **local_30;
  longlong local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  if (*(longlong *)(param_1 + 0x2a0) == 0) {
    local_30 = rglVarString::vftable;
    local_18 = 0;
    local_28 = 0;
    local_20 = 0;
    uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))
                      (DAT_180d9da28,&local_30,param_3,param_4,0xfffffffffffffffe);
    uVar2 = (ulonglong)uVar1;
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  else {
    uVar2 = (**(code **)(*DAT_180d9da28 + 0x70))
                      (DAT_180d9da28,*(longlong *)(param_1 + 0x2a0) + 0x2b0);
  }
  return uVar2;
}




/* FUN_1804be1b0 @ 0x1804be1b0 */

void FUN_1804be1b0(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined8 uVar6;
  longlong *plVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  undefined1 local_40 [40];
  
  plVar9 = (longlong *)0x0;
  lVar3 = *(longlong *)(param_2 + 0x218);
  uVar13 = *(longlong *)(param_2 + 0x220) - lVar3 >> 3;
  plVar7 = plVar9;
  plVar12 = plVar9;
  if (uVar13 != 0) {
    do {
      lVar10 = *(longlong *)(*(longlong *)((longlong)plVar12 + lVar3) + 0x10);
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(char *)(param_3 + lVar4) != '\0');
      iVar2 = *(int *)(lVar10 + 0x18);
      iVar8 = (int)lVar4;
      if (iVar2 == iVar8) {
        if (iVar2 != 0) {
          pbVar5 = *(byte **)(lVar10 + 0x10);
          lVar10 = param_3 - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar10;
            iVar8 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar8 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1804be24d:
        if (iVar8 == 0) {
          plVar9 = *(longlong **)(lVar3 + (longlong)(int)plVar7 * 8);
          if (plVar9 != (longlong *)0x0) {
            (**(code **)(*plVar9 + 0x28))(plVar9);
            uVar6 = FUN_180722ca0(local_40,param_3);
            plVar7 = (longlong *)FUN_1803d63f0(param_1,uVar6,0,0,0xffffffff);
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x28))(plVar7);
            }
            (**(code **)(*plVar7 + 0x118))(plVar7,plVar9,0);
            FUN_1803d61b0(plVar7);
            (**(code **)(*plVar7 + 0x38))(plVar7);
          }
          break;
        }
      }
      else if (iVar2 == 0) goto LAB_1804be24d;
      uVar11 = (int)plVar7 + 1;
      plVar7 = (longlong *)(ulonglong)uVar11;
      plVar12 = plVar12 + 1;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar13);
  }
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))(plVar9);
  }
  return;
}




/* render_ship_hull_water_mesh @ 0x1804be330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_ship_hull_water_mesh(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong *plVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char cVar19;
  longlong *plVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 *puVar26;
  longlong *plVar27;
  ulonglong uVar28;
  longlong *plVar29;
  uint uVar30;
  longlong *plVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_328 [32];
  int local_308;
  longlong *local_300;
  longlong local_2f8;
  longlong *local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  undefined4 uStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined4 uStack_2ac;
  longlong local_2a8;
  longlong local_2a0;
  longlong lStack_298;
  undefined8 local_290;
  undefined4 local_288;
  undefined8 local_280;
  float fStack_278;
  float fStack_274;
  float local_270;
  float fStack_26c;
  float fStack_268;
  undefined4 uStack_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  undefined4 uStack_254;
  float local_250;
  float fStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  longlong local_240;
  longlong lStack_238;
  undefined8 local_230;
  undefined4 local_228;
  longlong *local_220;
  longlong *local_218;
  longlong *local_210;
  longlong *local_208;
  longlong *local_200;
  longlong *local_1f8;
  undefined8 local_1f0;
  longlong *local_1e8;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  undefined4 uStack_1d4;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined1 local_158 [64];
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [32];
  ulonglong local_e0;
  ulonglong uVar31;
  
  local_1f0 = 0xfffffffffffffffe;
  local_e0 = DAT_180cfa388 ^ (ulonglong)auStack_328;
  plVar32 = *(longlong **)(param_2 + 0x20);
  plVar29 = *(longlong **)(param_2 + 0x10);
  local_218 = *(longlong **)(param_2 + 0x30);
  plVar27 = (longlong *)0x0;
  lVar24 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x628);
  if (lVar24 != 0) {
    plVar27 = *(longlong **)(lVar24 + 0xd0);
  }
  lVar24 = *(longlong *)(param_1 + 0x170);
  while (lVar1 = lVar24, lVar1 != 0) {
    param_1 = lVar1;
    lVar24 = *(longlong *)(lVar1 + 0x170);
  }
  local_240 = 0;
  lStack_238 = 0;
  local_230 = 0;
  local_228 = 3;
  local_2a0 = 0;
  lStack_298 = 0;
  local_290 = 0;
  local_288 = 3;
  local_300 = plVar32;
  local_2f8 = param_1;
  local_2f0 = plVar29;
  local_2a8 = param_2;
  vector_push_back(&local_2a0,&local_2f8);
  FUN_180342fb0(param_1,&local_2a0,0);
  if (lStack_298 - local_2a0 >> 3 != 0) {
    uVar28 = 0;
    lVar24 = local_2a0;
    uVar31 = uVar28;
    do {
      lVar1 = *(longlong *)(lVar24 + uVar28);
      cVar19 = FUN_18034bca0(lVar1,"hull_water_mesh");
      if (cVar19 != '\0') {
        iVar23 = 0;
        if (*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3 != 0) {
          lVar25 = 0;
          do {
            plVar32 = *(longlong **)(lVar25 + *(longlong *)(lVar1 + 0xf0));
            (**(code **)(*plVar32 + 0x180))(plVar32,&local_240,0xffffffff);
            iVar23 = iVar23 + 1;
            lVar25 = lVar25 + 8;
            lVar24 = local_2a0;
          } while ((ulonglong)(longlong)iVar23 <
                   (ulonglong)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3));
        }
        if (*(longlong *)(lVar1 + 0x298) != 0) {
          FUN_18035d170(*(longlong *)(lVar1 + 0x298),&local_240,0xffffffff);
          lVar24 = local_2a0;
        }
      }
      uVar30 = (int)uVar31 + 1;
      uVar31 = (ulonglong)uVar30;
      uVar28 = uVar28 + 8;
      plVar29 = local_2f0;
      plVar32 = local_300;
    } while ((ulonglong)(longlong)(int)uVar30 < (ulonglong)(lStack_298 - lVar24 >> 3));
  }
  local_2e8 = *(undefined8 *)(param_1 + 0x70);
  uStack_2e0 = *(undefined8 *)(param_1 + 0x78);
  local_2d8 = *(undefined8 *)(param_1 + 0x80);
  uStack_2d0 = *(undefined8 *)(param_1 + 0x88);
  local_2c8 = *(float *)(param_1 + 0x90);
  fStack_2c4 = *(float *)(param_1 + 0x94);
  fStack_2c0 = *(float *)(param_1 + 0x98);
  uStack_2bc = *(undefined4 *)(param_1 + 0x9c);
  local_2b8 = *(float *)(param_1 + 0xa0);
  fStack_2b4 = *(float *)(param_1 + 0xa4);
  fStack_2b0 = *(float *)(param_1 + 0xa8);
  uStack_2ac = *(undefined4 *)(param_1 + 0xac);
  FUN_18009e080(local_2a8 + 400,local_158);
  fVar18 = fStack_2c0;
  fVar17 = fStack_2c4;
  fVar16 = local_2c8;
  local_308 = 0;
  if (lStack_238 - local_240 >> 3 != 0) {
    local_2f8 = 0;
    fVar15 = (float)uStack_2d0;
    lVar24 = local_240;
    fVar35 = DAT_180b26e1c;
    do {
      lVar25 = local_2f8;
      lVar1 = *(longlong *)(local_2f8 + lVar24);
      plVar2 = *(longlong **)(lVar1 + 0x1b8);
      if (((int)plVar2[0x5d] == 9) &&
         (iVar23 = strcmp((char *)plVar2[0x5c],"ship_hull"), iVar23 == 0)) {
        local_1e8 = plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        if ((longlong *)plVar2[0x1d] != plVar32) {
          material_copy(plVar2,&local_300);
          plVar20 = local_300;
          if (plVar32 != (longlong *)0x0) {
            local_2f0 = plVar32;
            (**(code **)(*plVar32 + 0x28))(plVar32);
          }
          local_2f0 = (longlong *)plVar20[0x1d];
          plVar20[0x1d] = (longlong)plVar32;
          if (local_2f0 != (longlong *)0x0) {
            (**(code **)(*local_2f0 + 0x38))();
          }
          material_setup_shader(plVar20);
          plVar20 = local_300;
          if (plVar29 != (longlong *)0x0) {
            local_220 = plVar29;
            (**(code **)(*plVar29 + 0x28))(plVar29);
          }
          local_220 = (longlong *)plVar20[0x1e];
          plVar20[0x1e] = (longlong)plVar29;
          if (local_220 != (longlong *)0x0) {
            (**(code **)(*local_220 + 0x38))();
          }
          material_setup_shader(plVar20);
          plVar14 = local_218;
          plVar20 = local_300;
          local_210 = local_218;
          if (local_218 != (longlong *)0x0) {
            (**(code **)(*local_218 + 0x28))(local_218);
          }
          local_210 = (longlong *)plVar20[0x20];
          plVar20[0x20] = (longlong)plVar14;
          if (local_210 != (longlong *)0x0) {
            (**(code **)(*local_210 + 0x38))();
          }
          material_setup_shader(plVar20);
          plVar20 = local_300;
          if (plVar27 != (longlong *)0x0) {
            local_208 = plVar27;
            (**(code **)(*plVar27 + 0x28))(plVar27);
          }
          local_208 = (longlong *)plVar20[0x23];
          plVar20[0x23] = (longlong)plVar27;
          if (local_208 != (longlong *)0x0) {
            (**(code **)(*local_208 + 0x38))();
          }
          material_setup_shader();
          local_118 = rglConstString<32>::vftable;
          local_110 = local_100;
          local_100[0] = '\0';
          local_108 = 8;
          strcpy_s(local_100,0x20,"foam_rgb");
          plVar20 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_200,&local_118,1);
          plVar20 = (longlong *)*plVar20;
          if (local_200 != (longlong *)0x0) {
            (**(code **)(*local_200 + 0x38))();
          }
          plVar14 = local_300;
          local_118 = rglString_base::vftable;
          if (plVar20 != (longlong *)0x0) {
            local_1f8 = plVar20;
            (**(code **)(*plVar20 + 0x28))(plVar20);
            local_1f8 = (longlong *)plVar14[0x1f];
            plVar14[0x1f] = (longlong)plVar20;
            if (local_1f8 != (longlong *)0x0) {
              (**(code **)(*local_1f8 + 0x38))();
            }
            material_setup_shader(plVar14);
          }
          mesh_set_material(lVar1,&local_300);
          lVar25 = local_2f8;
          if (local_300 != (longlong *)0x0) {
            (**(code **)(*local_300 + 0x38))();
            lVar25 = local_2f8;
          }
        }
        plVar20 = *(longlong **)(lVar1 + 600);
        if (plVar20 == (longlong *)0x0) {
          plVar20 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
          *(undefined8 *)((longlong)plVar20 + 0x2c) = 0xffffffffffffffff;
          *(undefined4 *)(plVar20 + 9) = 0xffffffff;
          *plVar20 = 0;
          plVar20[2] = 0;
          plVar20[7] = 0;
          *(undefined4 *)(plVar20 + 5) = 0xffffffff;
          *(undefined4 *)(plVar20 + 4) = 0xffffffff;
          plVar20[3] = 0;
          *(undefined4 *)(plVar20 + 8) = 0;
          *(undefined4 *)(plVar20 + 1) = 0;
          *(undefined1 *)((longlong)plVar20 + 0x44) = 0;
          *(undefined1 *)((longlong)plVar20 + 0x24) = 0;
          *(longlong **)(lVar1 + 600) = plVar20;
        }
        if (*(int *)((longlong)plVar20 + 0x1c) != 1) {
          *(undefined4 *)((longlong)plVar20 + 0x1c) = 1;
          plVar20 = *(longlong **)(lVar1 + 600);
          iVar23 = *(int *)((longlong)plVar20 + 0x1c) + (int)plVar20[3];
          if ((int)plVar20[1] != iVar23) {
            if (*plVar20 != 0) {
              FUN_18074b280();
              plVar20 = *(longlong **)(lVar1 + 600);
            }
            *plVar20 = 0;
            if (iVar23 == 0) {
              uVar21 = 0;
            }
            else {
              uVar21 = crash_write_dump(DAT_180d9d9a8,(longlong)iVar23 << 6,0x10,4);
            }
            **(undefined8 **)(lVar1 + 600) = uVar21;
            *(int *)(*(longlong *)(lVar1 + 600) + 8) = iVar23;
            plVar20 = *(longlong **)(lVar1 + 600);
          }
        }
        fStack_278 = fVar35 / *(float *)(local_2a8 + 0x1e0);
        fStack_274 = fVar35 / *(float *)(local_2a8 + 0x1e4);
        local_280 = 0;
        *(undefined4 *)(lVar1 + 0x2a8) = 0;
        *(undefined4 *)(lVar1 + 0x2ac) = 0;
        *(float *)(lVar1 + 0x2b0) = fStack_278;
        *(float *)(lVar1 + 0x2b4) = fStack_274;
        lVar24 = *(longlong *)(*(longlong *)(lVar1 + 0x1c8) + 0x28);
        fVar35 = *(float *)(lVar24 + 0x70);
        fVar3 = *(float *)(lVar24 + 0x74);
        fVar4 = *(float *)(lVar24 + 0x78);
        fVar5 = *(float *)(lVar24 + 0x80);
        fVar6 = *(float *)(lVar24 + 0x84);
        fVar7 = *(float *)(lVar24 + 0x88);
        fVar8 = *(float *)(lVar24 + 0x90);
        fVar9 = *(float *)(lVar24 + 0x94);
        fVar10 = *(float *)(lVar24 + 0x98);
        fVar36 = *(float *)(lVar24 + 0xa8) - fStack_2b0;
        fVar33 = *(float *)(lVar24 + 0xa4) - fStack_2b4;
        fVar34 = *(float *)(lVar24 + 0xa0) - local_2b8;
        fStack_268 = fVar16 * fVar34 + fVar17 * fVar33 + fVar18 * fVar36;
        fStack_26c = (float)local_2d8 * fVar34 + local_2d8._4_4_ * fVar33 + fVar15 * fVar36;
        local_270 = (float)local_2e8 * fVar34 + local_2e8._4_4_ * fVar33 +
                    (float)uStack_2e0 * fVar36;
        uStack_264 = 0x7f7fffff;
        uStack_15c = 0x7f7fffff;
        fStack_1d8 = fVar35 * fVar16 + fVar3 * fVar17 + fVar4 * fVar18;
        fStack_1dc = fVar35 * (float)local_2d8 + fVar3 * local_2d8._4_4_ + fVar4 * fVar15;
        local_1e0 = fVar35 * (float)local_2e8 + fVar3 * local_2e8._4_4_ + fVar4 * (float)uStack_2e0;
        fStack_258 = fVar5 * fVar16 + fVar6 * fVar17 + fVar7 * fVar18;
        fStack_25c = fVar5 * (float)local_2d8 + fVar6 * local_2d8._4_4_ + fVar7 * fVar15;
        local_260 = fVar5 * (float)local_2e8 + fVar6 * local_2e8._4_4_ + fVar7 * (float)uStack_2e0;
        uStack_254 = 0x7f7fffff;
        fStack_248 = fVar8 * fVar16 + fVar9 * fVar17 + fVar10 * fVar18;
        fStack_24c = fVar8 * (float)local_2d8 + fVar9 * local_2d8._4_4_ + fVar10 * fVar15;
        local_250 = fVar8 * (float)local_2e8 + fVar9 * local_2e8._4_4_ + fVar10 * (float)uStack_2e0;
        uStack_244 = 0x7f7fffff;
        uStack_1d4 = 0x7f7fffff;
        uStack_18c = 0x7f7fffff;
        uStack_17c = 0x7f7fffff;
        uStack_16c = 0x7f7fffff;
        puVar26 = (undefined8 *)((longlong)(int)plVar20[3] * 0x40 + *plVar20);
        local_198 = local_1e0;
        fStack_194 = fStack_1dc;
        fStack_190 = fStack_1d8;
        local_188 = local_260;
        fStack_184 = fStack_25c;
        fStack_180 = fStack_258;
        local_178 = local_250;
        fStack_174 = fStack_24c;
        fStack_170 = fStack_248;
        local_168 = local_270;
        fStack_164 = fStack_26c;
        fStack_160 = fStack_268;
        puVar22 = (undefined8 *)matrix4_multiply(&local_198,&local_1e0,local_158);
        uVar21 = puVar22[1];
        *puVar26 = *puVar22;
        puVar26[1] = uVar21;
        uVar21 = puVar22[3];
        puVar26[2] = puVar22[2];
        puVar26[3] = uVar21;
        uVar11 = *(undefined4 *)((longlong)puVar22 + 0x24);
        uVar12 = *(undefined4 *)(puVar22 + 5);
        uVar13 = *(undefined4 *)((longlong)puVar22 + 0x2c);
        *(undefined4 *)(puVar26 + 4) = *(undefined4 *)(puVar22 + 4);
        *(undefined4 *)((longlong)puVar26 + 0x24) = uVar11;
        *(undefined4 *)(puVar26 + 5) = uVar12;
        *(undefined4 *)((longlong)puVar26 + 0x2c) = uVar13;
        uVar11 = *(undefined4 *)((longlong)puVar22 + 0x34);
        uVar12 = *(undefined4 *)(puVar22 + 7);
        uVar13 = *(undefined4 *)((longlong)puVar22 + 0x3c);
        *(undefined4 *)(puVar26 + 6) = *(undefined4 *)(puVar22 + 6);
        *(undefined4 *)((longlong)puVar26 + 0x34) = uVar11;
        *(undefined4 *)(puVar26 + 7) = uVar12;
        *(undefined4 *)((longlong)puVar26 + 0x3c) = uVar13;
        (**(code **)(*plVar2 + 0x38))(plVar2);
        lVar24 = local_240;
        fVar35 = DAT_180b26e1c;
      }
      local_308 = local_308 + 1;
      local_2f8 = lVar25 + 8;
    } while ((ulonglong)(longlong)local_308 < (ulonglong)(lStack_238 - lVar24 >> 3));
  }
  if (local_2a0 != 0) {
    FUN_18074b280();
  }
  if (local_240 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804bed20 @ 0x1804bed20 */

void FUN_1804bed20(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uStack_40;
  ulonglong uStack_30;
  ulonglong uStack_20;
  undefined8 uStack_10;
  
  uVar1 = *param_3;
  uVar2 = param_3[2];
  uVar3 = param_3[4];
  uStack_40 = param_3[1] & 0xffffffff;
  uVar4 = param_3[6];
  uStack_30 = param_3[3] & 0xffffffff;
  uStack_10 = CONCAT44(DAT_180b26e1c,(int)param_3[7]);
  uStack_20 = param_3[5] & 0xffffffff;
  if (*(char *)(param_2 + 0x32c) == '\0') {
    *(undefined8 *)(param_2 + 0x288) = *(undefined8 *)(param_2 + 0x208);
    *(undefined8 *)(param_2 + 0x290) = *(undefined8 *)(param_2 + 0x210);
    *(undefined8 *)(param_2 + 0x298) = *(undefined8 *)(param_2 + 0x218);
    *(undefined8 *)(param_2 + 0x2a0) = *(undefined8 *)(param_2 + 0x220);
    *(undefined8 *)(param_2 + 0x2a8) = *(undefined8 *)(param_2 + 0x228);
    *(undefined8 *)(param_2 + 0x2b0) = *(undefined8 *)(param_2 + 0x230);
    *(undefined8 *)(param_2 + 0x2b8) = *(undefined8 *)(param_2 + 0x238);
    *(undefined8 *)(param_2 + 0x2c0) = *(undefined8 *)(param_2 + 0x240);
    *(undefined8 *)(param_2 + 0x248) = *(undefined8 *)(param_2 + 0x208);
    *(undefined8 *)(param_2 + 0x250) = *(undefined8 *)(param_2 + 0x210);
    *(undefined8 *)(param_2 + 600) = *(undefined8 *)(param_2 + 0x218);
    *(undefined8 *)(param_2 + 0x260) = *(undefined8 *)(param_2 + 0x220);
    *(undefined8 *)(param_2 + 0x268) = *(undefined8 *)(param_2 + 0x228);
    *(undefined8 *)(param_2 + 0x270) = *(undefined8 *)(param_2 + 0x230);
    *(undefined8 *)(param_2 + 0x208) = uVar1;
    *(ulonglong *)(param_2 + 0x210) = uStack_40;
    *(undefined8 *)(param_2 + 0x278) = *(undefined8 *)(param_2 + 0x238);
    *(undefined8 *)(param_2 + 0x280) = *(undefined8 *)(param_2 + 0x240);
    *(undefined8 *)(param_2 + 0x218) = uVar2;
    *(ulonglong *)(param_2 + 0x220) = uStack_30;
    *(undefined8 *)(param_2 + 0x228) = uVar3;
    *(ulonglong *)(param_2 + 0x230) = uStack_20;
    *(undefined8 *)(param_2 + 0x238) = uVar4;
    *(undefined8 *)(param_2 + 0x240) = uStack_10;
  }
  else {
    *(undefined8 *)(param_2 + 0x288) = uVar1;
    *(ulonglong *)(param_2 + 0x290) = uStack_40;
    *(undefined8 *)(param_2 + 0x208) = uVar1;
    *(ulonglong *)(param_2 + 0x210) = uStack_40;
    *(undefined8 *)(param_2 + 0x248) = uVar1;
    *(ulonglong *)(param_2 + 0x250) = uStack_40;
    *(undefined8 *)(param_2 + 0x298) = uVar2;
    *(ulonglong *)(param_2 + 0x2a0) = uStack_30;
    *(undefined8 *)(param_2 + 0x218) = uVar2;
    *(ulonglong *)(param_2 + 0x220) = uStack_30;
    *(undefined8 *)(param_2 + 600) = uVar2;
    *(ulonglong *)(param_2 + 0x260) = uStack_30;
    *(undefined8 *)(param_2 + 0x2a8) = uVar3;
    *(ulonglong *)(param_2 + 0x2b0) = uStack_20;
    *(undefined8 *)(param_2 + 0x228) = uVar3;
    *(ulonglong *)(param_2 + 0x230) = uStack_20;
    *(undefined8 *)(param_2 + 0x268) = uVar3;
    *(ulonglong *)(param_2 + 0x270) = uStack_20;
    *(undefined8 *)(param_2 + 0x2b8) = uVar4;
    *(undefined8 *)(param_2 + 0x2c0) = uStack_10;
    *(undefined8 *)(param_2 + 0x238) = uVar4;
    *(undefined8 *)(param_2 + 0x240) = uStack_10;
    *(undefined8 *)(param_2 + 0x278) = uVar4;
    *(undefined8 *)(param_2 + 0x280) = uStack_10;
  }
  *(undefined4 *)(param_2 + 0x308) = param_4;
  *(undefined8 *)(param_2 + 0x340) = *(undefined8 *)(param_2 + 0x338);
  return;
}




/* FUN_1804beea0 @ 0x1804beea0 */

void FUN_1804beea0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  vector_push_16byte(param_2 + 0x338,&local_18);
  return;
}




/* FUN_1804beee0 @ 0x1804beee0 */

void FUN_1804beee0(longlong param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(undefined4 *)(param_1 + 0x330) = param_2;
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  FUN_180319390(local_18,&local_18);
  ship_water_init_render_targets(param_1);
  *(undefined1 *)(param_1 + 0x324) = 0;
  return;
}




/* update_ship_hull_water_mesh @ 0x1804bef30 */

void update_ship_hull_water_mesh(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined4 local_60;
  longlong local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  plVar2 = (longlong *)param_1[0x2e];
  while (plVar3 = plVar2, plVar3 != (longlong *)0x0) {
    param_1 = plVar3;
    plVar2 = (longlong *)plVar3[0x2e];
  }
  local_58 = 0;
  lStack_50 = 0;
  uVar8 = 0;
  local_48 = 0;
  local_40 = 3;
  local_78 = 0;
  lStack_70 = 0;
  local_68 = 0;
  local_60 = 3;
  local_res10 = param_1;
  vector_push_back(&local_78,&local_res10,param_3,param_4,0xfffffffffffffffe);
  FUN_180342fb0(param_1,&local_78,0);
  lVar10 = local_78;
  uVar11 = uVar8;
  uVar12 = uVar8;
  if (lStack_70 - local_78 >> 3 != 0) {
    do {
      lVar1 = *(longlong *)(uVar11 + lVar10);
      cVar4 = FUN_18034bca0(lVar1,"hull_water_mesh");
      if (cVar4 != '\0') {
        uVar7 = uVar8;
        uVar9 = uVar8;
        if (*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3 != 0) {
          do {
            plVar2 = *(longlong **)(uVar9 + *(longlong *)(lVar1 + 0xf0));
            (**(code **)(*plVar2 + 0x180))(plVar2,&local_58,0xffffffff);
            uVar6 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar6;
            lVar10 = local_78;
            uVar9 = uVar9 + 8;
          } while ((ulonglong)(longlong)(int)uVar6 <
                   (ulonglong)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3));
        }
        if (*(longlong *)(lVar1 + 0x298) != 0) {
          FUN_18035d170(*(longlong *)(lVar1 + 0x298),&local_58,0xffffffff);
          lVar10 = local_78;
        }
      }
      uVar6 = (int)uVar12 + 1;
      uVar11 = uVar11 + 8;
      uVar12 = (ulonglong)uVar6;
    } while ((ulonglong)(longlong)(int)uVar6 < (ulonglong)(lStack_70 - lVar10 >> 3));
  }
  lVar10 = local_58;
  uVar11 = uVar8;
  if (lStack_50 - local_58 >> 3 != 0) {
    do {
      plVar2 = *(longlong **)(*(longlong *)(uVar8 + lVar10) + 0x1b8);
      if (((int)plVar2[0x5d] == 9) && (iVar5 = strcmp((char *)plVar2[0x5c],"ship_hull"), iVar5 == 0)
         ) {
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_res10 = (longlong *)plVar2[0x1d];
        plVar2[0x1d] = 0;
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
        material_setup_shader(plVar2);
        plVar3 = (longlong *)plVar2[0x1e];
        plVar2[0x1e] = 0;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        material_setup_shader(plVar2);
        local_res18 = (longlong *)plVar2[0x20];
        plVar2[0x20] = 0;
        if (local_res18 != (longlong *)0x0) {
          (**(code **)(*local_res18 + 0x38))();
        }
        material_setup_shader(plVar2);
        local_res20 = (longlong *)plVar2[0x23];
        plVar2[0x23] = 0;
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x38))();
        }
        material_setup_shader(plVar2);
        lVar10 = local_58;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
          lVar10 = local_58;
        }
      }
      uVar6 = (int)uVar11 + 1;
      uVar8 = uVar8 + 8;
      uVar11 = (ulonglong)uVar6;
    } while ((ulonglong)(longlong)(int)uVar6 < (ulonglong)(lStack_50 - lVar10 >> 3));
  }
  if (local_78 != 0) {
    FUN_18074b280();
  }
  if (local_58 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804bf210 @ 0x1804bf210 */

void FUN_1804bf210(ulonglong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  char cVar20;
  int iVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  longlong lVar24;
  int iVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  longlong lVar28;
  ulonglong local_res8;
  int local_res10;
  longlong local_res18;
  longlong local_res20;
  longlong local_298;
  longlong local_290;
  longlong lStack_288;
  undefined8 local_280;
  undefined4 local_278;
  longlong *local_270;
  longlong *local_268;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined8 local_178;
  ulonglong uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined1 local_138 [64];
  longlong local_f8;
  
  local_148 = 0xfffffffffffffffe;
  *(undefined8 *)(param_2 + 0x360) = *(undefined8 *)(param_2 + 0x358);
  uVar19 = *(ulonglong *)(param_1 + 0x170);
  while (uVar18 = uVar19, uVar18 != 0) {
    param_1 = uVar18;
    uVar19 = *(ulonglong *)(uVar18 + 0x170);
  }
  local_290 = 0;
  lStack_288 = 0;
  local_280 = 0;
  local_278 = 3;
  local_res8 = param_1;
  local_res18 = param_3;
  FUN_180342fb0(param_1,&local_290,0);
  vector_push_back(&local_290,&local_res8);
  local_208 = *(undefined8 *)(param_1 + 0x70);
  uStack_200 = *(undefined8 *)(param_1 + 0x78);
  local_1f8 = *(undefined8 *)(param_1 + 0x80);
  uStack_1f0 = *(undefined8 *)(param_1 + 0x88);
  uVar2 = *(undefined4 *)(param_1 + 0x90);
  uVar3 = *(undefined4 *)(param_1 + 0x94);
  uVar4 = *(undefined4 *)(param_1 + 0x98);
  uStack_1dc = *(undefined4 *)(param_1 + 0x9c);
  uVar5 = *(undefined8 *)(param_1 + 0xa0);
  uStack_1d0 = *(undefined8 *)(param_1 + 0xa8);
  local_res10 = 0;
  local_1e8 = uVar2;
  uStack_1e4 = uVar3;
  uStack_1e0 = uVar4;
  local_1d8 = uVar5;
  if (lStack_288 - local_290 >> 3 != 0) {
    local_298 = 0;
    uVar16 = (undefined4)uStack_1d0;
    local_1d8._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar15 = local_1d8._4_4_;
    local_1d8._0_4_ = (undefined4)uVar5;
    uVar14 = (undefined4)local_1d8;
    lVar28 = local_290;
    do {
      iVar21 = local_res10;
      lVar1 = *(longlong *)(local_298 + lVar28);
      if ((param_3 != 0) && (cVar20 = FUN_18034bca0(lVar1,param_3), cVar20 != '\0')) {
        local_248 = (undefined4)local_208;
        local_244 = local_208._4_4_;
        local_240 = (undefined4)uStack_200;
        local_23c = 0;
        local_238 = (undefined4)local_1f8;
        local_234 = local_1f8._4_4_;
        local_230 = (undefined4)uStack_1f0;
        local_22c = 0;
        local_21c = 0;
        local_218 = uVar14;
        local_214 = uVar15;
        local_210 = uVar16;
        local_20c = 0x3f800000;
        local_228 = uVar2;
        local_224 = uVar3;
        local_220 = uVar4;
        matrix4_inverse(&local_248,local_138);
        local_188 = *(undefined8 *)(lVar1 + 0x70);
        local_178 = *(undefined8 *)(lVar1 + 0x80);
        local_168 = *(undefined4 *)(lVar1 + 0x90);
        uStack_164 = *(undefined4 *)(lVar1 + 0x94);
        uStack_160 = *(undefined4 *)(lVar1 + 0x98);
        local_158 = *(undefined4 *)(lVar1 + 0xa0);
        uStack_154 = *(undefined4 *)(lVar1 + 0xa4);
        uStack_150 = *(undefined4 *)(lVar1 + 0xa8);
        uStack_180 = *(ulonglong *)(lVar1 + 0x78) & 0xffffffff;
        uStack_170 = *(ulonglong *)(lVar1 + 0x88) & 0xffffffff;
        uStack_15c = 0;
        uStack_14c = 0x3f800000;
        puVar22 = (undefined8 *)matrix4_multiply(&local_188,&local_248,local_138);
        local_1c8 = *puVar22;
        local_1b8 = puVar22[2];
        local_1a8 = *(undefined4 *)(puVar22 + 4);
        uStack_1a4 = *(undefined4 *)((longlong)puVar22 + 0x24);
        uStack_1a0 = *(undefined4 *)(puVar22 + 5);
        local_198 = *(undefined4 *)(puVar22 + 6);
        uStack_194 = *(undefined4 *)((longlong)puVar22 + 0x34);
        uStack_190 = *(undefined4 *)(puVar22 + 7);
        uStack_1c0 = puVar22[1] & 0xffffffff;
        uStack_1b0 = puVar22[3] & 0xffffffff;
        uStack_19c = 0;
        uStack_18c = 0x3f800000;
        FUN_18034f200(lVar1,&local_270);
        uVar18 = uStack_1b0;
        uVar17 = local_1b8;
        uVar19 = uStack_1c0;
        uVar5 = local_1c8;
        iVar25 = 0;
        local_res8 = local_res8 & 0xffffffff00000000;
        plVar11 = local_270;
        plVar12 = local_268;
        if ((longlong)local_268 - (longlong)local_270 >> 3 != 0) {
          local_res20 = 0;
          uVar9 = CONCAT44(uStack_194,local_198);
          uVar10 = CONCAT44(uStack_18c,uStack_190);
          uVar7 = CONCAT44(uStack_1a4,local_1a8);
          uVar8 = CONCAT44(uStack_19c,uStack_1a0);
          do {
            lVar28 = local_res20;
            iVar21 = (**(code **)(**(longlong **)(local_res20 + (longlong)local_270) + 0xa0))();
            if (iVar21 == 0) {
              lVar1 = *(longlong *)(lVar28 + (longlong)local_270);
              iVar21 = 0;
              lVar24 = *(longlong *)(lVar1 + 0x38);
              if (*(longlong *)(lVar1 + 0x40) - lVar24 >> 4 != 0) {
                lVar28 = 0;
                do {
                  if (((*(byte *)(lVar28 + 8 + lVar24) & 1) != 0) &&
                     (lVar24 = *(longlong *)(lVar28 + lVar24),
                     *(char *)(*(longlong *)(lVar24 + 0x1b8) + 0x13c) != '\x01')) {
                    puVar22 = *(undefined8 **)(param_2 + 0x360);
                    local_f8 = lVar24;
                    if (puVar22 < *(undefined8 **)(param_2 + 0x368)) {
                      *(undefined8 **)(param_2 + 0x360) = puVar22 + 9;
                      *puVar22 = uVar5;
                      puVar22[1] = uVar19;
                      puVar22[2] = uVar17;
                      puVar22[3] = uVar18;
                      puVar22[4] = uVar7;
                      puVar22[5] = uVar8;
                      puVar22[6] = uVar9;
                      puVar22[7] = uVar10;
                      puVar22[8] = lVar24;
                    }
                    else {
                      puVar26 = *(undefined8 **)(param_2 + 0x358);
                      lVar24 = ((longlong)puVar22 - (longlong)puVar26) / 0x48;
                      if (lVar24 == 0) {
                        lVar24 = 1;
LAB_1804bf5e9:
                        puVar23 = (undefined8 *)
                                  crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 * 0x48,
                                                *(undefined1 *)(param_2 + 0x370));
                        puVar22 = *(undefined8 **)(param_2 + 0x360);
                        puVar26 = *(undefined8 **)(param_2 + 0x358);
                        puVar27 = puVar23;
                      }
                      else {
                        lVar24 = lVar24 * 2;
                        if (lVar24 != 0) goto LAB_1804bf5e9;
                        puVar23 = (undefined8 *)0x0;
                        puVar27 = puVar23;
                      }
                      for (; puVar26 != puVar22; puVar26 = puVar26 + 9) {
                        uVar6 = puVar26[1];
                        *puVar23 = *puVar26;
                        puVar23[1] = uVar6;
                        uVar6 = puVar26[3];
                        puVar23[2] = puVar26[2];
                        puVar23[3] = uVar6;
                        uVar6 = puVar26[5];
                        puVar23[4] = puVar26[4];
                        puVar23[5] = uVar6;
                        uVar6 = puVar26[7];
                        puVar23[6] = puVar26[6];
                        puVar23[7] = uVar6;
                        puVar23[8] = puVar26[8];
                        puVar23 = puVar23 + 9;
                      }
                      *puVar23 = uVar5;
                      puVar23[1] = uVar19;
                      puVar23[2] = uVar17;
                      puVar23[3] = uVar18;
                      puVar23[4] = uVar7;
                      puVar23[5] = uVar8;
                      puVar23[6] = uVar9;
                      puVar23[7] = uVar10;
                      puVar23[8] = local_f8;
                      if (*(longlong *)(param_2 + 0x358) != 0) {
                        FUN_18074b280();
                      }
                      *(undefined8 **)(param_2 + 0x358) = puVar27;
                      *(undefined8 **)(param_2 + 0x360) = puVar23 + 9;
                      *(undefined8 **)(param_2 + 0x368) = puVar27 + lVar24 * 9;
                    }
                  }
                  iVar21 = iVar21 + 1;
                  lVar28 = lVar28 + 0x10;
                  lVar24 = *(longlong *)(lVar1 + 0x38);
                } while ((ulonglong)(longlong)iVar21 <
                         (ulonglong)(*(longlong *)(lVar1 + 0x40) - lVar24 >> 4));
                lVar28 = local_res20;
                iVar25 = (int)local_res8;
              }
            }
            iVar25 = iVar25 + 1;
            local_res8 = CONCAT44(local_res8._4_4_,iVar25);
            local_res20 = lVar28 + 8;
            plVar11 = local_270;
            plVar12 = local_268;
            iVar21 = local_res10;
            param_3 = local_res18;
          } while ((ulonglong)(longlong)iVar25 <
                   (ulonglong)((longlong)local_268 - (longlong)local_270 >> 3));
        }
        for (; plVar13 = local_268, plVar11 != local_268; plVar11 = plVar11 + 1) {
          local_268 = plVar12;
          if ((longlong *)*plVar11 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar11 + 0x38))();
          }
          plVar12 = local_268;
          local_268 = plVar13;
        }
        lVar28 = local_290;
        local_268 = plVar12;
        if (local_270 != (longlong *)0x0) {
          FUN_18074b280();
          lVar28 = local_290;
        }
      }
      local_res10 = iVar21 + 1;
      local_298 = local_298 + 8;
    } while ((ulonglong)(longlong)local_res10 < (ulonglong)(lStack_288 - lVar28 >> 3));
  }
  *(undefined1 *)(param_2 + 0x324) = 0;
  *(undefined1 *)(param_2 + 0x32c) = 1;
  if (local_290 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804bf800 @ 0x1804bf800 */

void FUN_1804bf800(longlong param_1)

{
  longlong local_18 [3];
  
  if (*(int *)(param_1 + 0x268) == 0) {
    var_string_move_range_1802404a0(param_1,local_18,param_1);
                    /* WARNING: Could not recover jumptable at 0x0001804bf837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,local_18[0] + 0x2b0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804bf850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,param_1 + 600);
  return;
}




/* FUN_1804bf8c0 @ 0x1804bf8c0 */

undefined4 * FUN_1804bf8c0(undefined4 *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar3 = crash_write_dump(DAT_180d9d9a8,800,0x10,3);
  plVar4 = (longlong *)FUN_180340940(uVar3,4);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  uVar1 = *(uint *)((longlong)plVar4 + 0x2d4);
  *(uint *)((longlong)plVar4 + 0x2d4) = uVar1 | 0x8000;
  FUN_18034a790(plVar4,uVar1);
  FUN_18034a920(plVar4,uVar1);
  FUN_180347f40(plVar4,param_2,1,1,1,0);
  uVar2 = (**(code **)(*plVar4 + 8))(plVar4);
  (**(code **)(*plVar4 + 0x28))(plVar4);
  local_20 = SUB84(plVar4,0);
  uStack_1c = (undefined4)((ulonglong)plVar4 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar2;
  param_1[3] = uStack_14;
  (**(code **)(*plVar4 + 0x38))(plVar4);
  return param_1;
}




/* FUN_1804bf9b0 @ 0x1804bf9b0 */

undefined8 *
FUN_1804bf9b0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined1 param_4,
             undefined1 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong ***ppplVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  longlong **local_res8;
  longlong **local_res10;
  longlong ***local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined **local_48;
  longlong local_40;
  
  local_50 = 0xfffffffffffffffe;
  uVar6 = FUN_180722ca0(&local_48,param_3);
  local_res10 = (longlong **)0x0;
  lVar1 = unclassified_proc_180248990(uVar6,&local_48);
  if (lVar1 == 0) {
    lVar1 = unclassified_proc_180240380(DAT_180d91d60,&local_48);
    if (lVar1 != 0) {
      if (param_2 != 0) {
        local_res8 = (longlong **)CONCAT71(local_res8._1_7_,*(undefined1 *)(lVar1 + 0x30d));
        puVar4 = (undefined8 *)
                 scene_create_attach_object(param_2,&local_60,&local_res8,lVar1,lVar1 + 0x30,1,param_4);
        ppplVar3 = (longlong ***)*puVar4;
        *puVar4 = 0;
        local_res10 = (longlong **)ppplVar3;
        if (local_60 != (longlong ***)0x0) {
          (*(code *)(*local_60)[7])();
        }
        goto LAB_1804bfb2a;
      }
      uVar2 = crash_write_dump(DAT_180d9d9a8,800,0x10,0xd);
      ppplVar3 = (longlong ***)FUN_180340940(uVar2,*(undefined1 *)(lVar1 + 0x30d));
      if (ppplVar3 != (longlong ***)0x0) {
        local_res8 = (longlong **)ppplVar3;
        (*(code *)(*ppplVar3)[5])(ppplVar3);
      }
      local_res8 = (longlong **)0x0;
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x2b8) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(lVar1 + 0x2b8);
      }
      local_res10 = (longlong **)ppplVar3;
      (*(code *)ppplVar3[0x56][2])(ppplVar3 + 0x56,puVar5);
      FUN_180347f40(ppplVar3,lVar1,1,1,param_4,0);
      FUN_180345880(ppplVar3,lVar1 + 0x30,1);
      goto LAB_1804bfbe2;
    }
  }
  else {
    uVar2 = crash_write_dump(DAT_180d9d9a8,800,0x10,0xd);
    ppplVar3 = (longlong ***)FUN_180340940(uVar2,4);
    if (ppplVar3 != (longlong ***)0x0) {
      local_res8 = (longlong **)ppplVar3;
      (*(code *)(*ppplVar3)[5])(ppplVar3);
    }
    local_res8 = (longlong **)0x0;
    local_res10 = (longlong **)ppplVar3;
    destroy_physx_callback_tree_180248740(lVar1,ppplVar3);
    if (param_2 != 0) {
      local_60 = &local_res8;
      local_res8 = (longlong **)ppplVar3;
      if (ppplVar3 != (longlong ***)0x0) {
        (*(code *)(*ppplVar3)[5])(ppplVar3);
      }
      scene_attach_entity(param_2,&local_res8,param_5,param_5,0,param_4,0);
      FUN_180347b50(ppplVar3,param_5,1,0);
LAB_1804bfb2a:
      if (ppplVar3 == (longlong ***)0x0) goto LAB_1804bfc2e;
      (*(code *)(*ppplVar3)[5])(ppplVar3);
      (*(code *)(*ppplVar3)[7])(ppplVar3);
    }
LAB_1804bfbe2:
    if (ppplVar3 != (longlong ***)0x0) {
      uStack_58 = (*(code *)(*ppplVar3)[1])(ppplVar3);
      local_60 = ppplVar3;
      (*(code *)(*ppplVar3)[5])(ppplVar3);
      (*(code *)(*ppplVar3)[7])(ppplVar3);
      local_48 = rglVarString::vftable;
      if (local_40 != 0) {
        FUN_18074b280();
      }
      goto LAB_1804bfc5a;
    }
  }
LAB_1804bfc2e:
  local_60 = (longlong ***)0x0;
  uStack_58 = 0xffffffff;
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
LAB_1804bfc5a:
  *param_1 = local_60;
  param_1[1] = CONCAT44(uStack_54,uStack_58);
  return param_1;
}




/* FUN_1804bfc90 @ 0x1804bfc90 */

void FUN_1804bfc90(undefined8 param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_18034e400();
  }
  FUN_18034e520(param_1);
  FUN_18034da50(param_1);
  return;
}




/* FUN_1804bfcc0 @ 0x1804bfcc0 */

undefined8 *
FUN_1804bfcc0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
             undefined8 param_5,char param_6,undefined4 param_7,undefined1 param_8)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong ***ppplVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  longlong **local_res8;
  longlong **local_res10;
  longlong ***local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined **local_48;
  longlong local_40;
  
  local_50 = 0xfffffffffffffffe;
  uVar5 = FUN_180722ca0(&local_48,param_3);
  local_res10 = (longlong **)0x0;
  lVar1 = unclassified_proc_180248990(uVar5,&local_48);
  if (lVar1 == 0) {
    lVar1 = unclassified_proc_180240380(DAT_180d91d60,&local_48);
    if (lVar1 != 0) {
      local_res8 = (longlong **)CONCAT71(local_res8._1_7_,*(undefined1 *)(lVar1 + 0x30d));
      puVar4 = (undefined8 *)scene_create_attach_object(param_2,&local_60,&local_res8,lVar1,param_5,1,param_8);
      ppplVar3 = (longlong ***)*puVar4;
      *puVar4 = 0;
      local_res10 = (longlong **)ppplVar3;
      if (local_60 != (longlong ***)0x0) {
        (*(code *)(*local_60)[7])();
      }
      goto LAB_1804bfe4d;
    }
  }
  else {
    uVar2 = crash_write_dump(DAT_180d9d9a8,800,0x10,0xd);
    ppplVar3 = (longlong ***)FUN_180340940(uVar2,4);
    if (ppplVar3 != (longlong ***)0x0) {
      local_res8 = (longlong **)ppplVar3;
      (*(code *)(*ppplVar3)[5])(ppplVar3);
    }
    local_res8 = (longlong **)0x0;
    local_res10 = (longlong **)ppplVar3;
    destroy_physx_callback_tree_180248740(lVar1,ppplVar3);
    FUN_180345880(ppplVar3,param_5,1);
    if (param_6 != '\0') {
      FUN_18034b780(ppplVar3,param_7);
    }
    local_60 = &local_res8;
    local_res8 = (longlong **)ppplVar3;
    if (ppplVar3 != (longlong ***)0x0) {
      (*(code *)(*ppplVar3)[5])(ppplVar3);
    }
    scene_attach_entity(param_2,&local_res8,param_4,param_4,0,param_8,0);
    FUN_180347b50(ppplVar3,param_4,1,0);
LAB_1804bfe4d:
    if (ppplVar3 != (longlong ***)0x0) {
      (*(code *)(*ppplVar3)[5])(ppplVar3);
      (*(code *)(*ppplVar3)[7])(ppplVar3);
      uStack_58 = (*(code *)(*ppplVar3)[1])(ppplVar3);
      local_60 = ppplVar3;
      (*(code *)(*ppplVar3)[5])(ppplVar3);
      (*(code *)(*ppplVar3)[7])(ppplVar3);
      local_48 = rglVarString::vftable;
      if (local_40 != 0) {
        FUN_18074b280();
      }
      goto LAB_1804bfed7;
    }
  }
  local_60 = (longlong ***)0x0;
  uStack_58 = 0xffffffff;
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
LAB_1804bfed7:
  *param_1 = local_60;
  param_1[1] = CONCAT44(uStack_54,uStack_58);
  return param_1;
}




/* FUN_1804bff10 @ 0x1804bff10 */

/* WARNING: Removing unreachable block (ram,0x0001804bff88) */
/* WARNING: Removing unreachable block (ram,0x0001804bff8d) */

undefined4 FUN_1804bff10(longlong param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **local_40;
  undefined1 *local_38;
  uint local_30;
  undefined8 local_28;
  
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (undefined1 *)0x0;
  local_30 = 0;
  if (param_1 == 0) {
    (*(code *)rglVarString::vftable[2])(&local_40,&DAT_180a6d643);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2c0);
    if ((*(longlong *)(param_1 + 0x2b8) != 0) && (uVar1 != 0)) {
      iVar2 = uVar1 + 1;
      if (iVar2 < 0x10) {
        iVar2 = 0x10;
      }
      local_38 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
      *local_38 = 0;
      uVar3 = FUN_18074b310(local_38);
      local_28 = CONCAT44(local_28._4_4_,uVar3);
    }
    if (uVar1 != 0) {
      memcpy(local_38,*(void **)(param_1 + 0x2b8),(ulonglong)uVar1);
    }
    if (local_38 != (undefined1 *)0x0) {
      local_38[uVar1] = 0;
    }
    local_28 = CONCAT44(*(undefined4 *)(param_1 + 0x2cc),(undefined4)local_28);
    local_30 = uVar1;
  }
  uVar3 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_40);
  local_40 = rglVarString::vftable;
  if (local_38 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar3;
}




/* FUN_1804c0070 @ 0x1804c0070 */

void FUN_1804c0070(longlong *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if ((param_1 != (longlong *)0x0) && (lVar1 = param_1[4], lVar1 != 0)) {
    (**(code **)(*param_1 + 0x28))();
    rglscene_remove_entity(lVar1,param_1,param_3,param_4,param_2);
    if (param_1 != (longlong *)0x0) {
      (**(code **)(*param_1 + 0x38))();
    }
  }
  return;
}




/* FUN_1804c00e0 @ 0x1804c00e0 */

void FUN_1804c00e0(longlong param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  
  uVar6 = param_3 & 0xff;
  if (param_1 != 0) {
    puVar5 = (undefined8 *)(param_1 + 0x30);
    cVar4 = FUN_1802c7680(puVar5,param_2,param_3,param_1);
    if (cVar4 != '\0') {
      uVar3 = param_2[1];
      *puVar5 = *param_2;
      puVar5[1] = uVar3;
      uVar3 = param_2[3];
      puVar5[2] = param_2[2];
      puVar5[3] = uVar3;
      uVar7 = *(undefined4 *)((longlong)param_2 + 0x24);
      uVar1 = *(undefined4 *)(param_2 + 5);
      uVar2 = *(undefined4 *)((longlong)param_2 + 0x2c);
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)((longlong)puVar5 + 0x24) = uVar7;
      *(undefined4 *)(puVar5 + 5) = uVar1;
      *(undefined4 *)((longlong)puVar5 + 0x2c) = uVar2;
      uVar7 = *(undefined4 *)((longlong)param_2 + 0x34);
      uVar1 = *(undefined4 *)(param_2 + 7);
      uVar2 = *(undefined4 *)((longlong)param_2 + 0x3c);
      *(undefined4 *)(puVar5 + 6) = *(undefined4 *)(param_2 + 6);
      *(undefined4 *)((longlong)puVar5 + 0x34) = uVar7;
      *(undefined4 *)(puVar5 + 7) = uVar1;
      *(undefined4 *)((longlong)puVar5 + 0x3c) = uVar2;
      uVar7 = FUN_180293200(param_1);
      FUN_1803460f0(uVar7,uVar6 & 0xff,0);
      return;
    }
  }
  return;
}




/* mono_game_entity_get_local_frame @ 0x1804c0140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_game_entity_get_local_frame(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x38);
    *param_2 = *(undefined8 *)(param_1 + 0x30);
    param_2[1] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x48);
    param_2[2] = *(undefined8 *)(param_1 + 0x40);
    param_2[3] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x58);
    param_2[4] = *(undefined8 *)(param_1 + 0x50);
    param_2[5] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x68);
    param_2[6] = *(undefined8 *)(param_1 + 0x60);
    param_2[7] = uVar1;
    return;
  }
  FUN_180722320("IMono_GameEntity::get_local_frame command failed: Entity not found!");
  uVar1 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar1;
  return;
}




/* mono_game_entity_get_global_frame @ 0x1804c01f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_game_entity_get_global_frame(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    *param_2 = *(undefined8 *)(param_1 + 0x70);
    param_2[1] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x88);
    param_2[2] = *(undefined8 *)(param_1 + 0x80);
    param_2[3] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    param_2[4] = *(undefined8 *)(param_1 + 0x90);
    param_2[5] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xa8);
    param_2[6] = *(undefined8 *)(param_1 + 0xa0);
    param_2[7] = uVar1;
    return;
  }
  FUN_180722320("IMono_GameEntity::get_global_frame command failed: Entity not found!");
  uVar1 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar1;
  return;
}




/* FUN_1804c02e0 @ 0x1804c02e0 */

int FUN_1804c02e0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  uVar6 = 0xfffffffffffffffe;
  if (((param_1 != 0) && (*(longlong *)(param_1 + 0x20) != 0)) &&
     (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x628), lVar2 != 0)) {
    lVar1 = lVar2 + 0x810740;
    iVar4 = _Mtx_lock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    lVar3 = *(longlong *)(lVar2 + 0x8106a8);
    if (*(longlong *)(lVar2 + 0x8106a0) != lVar3) {
      iVar4 = *(int *)(lVar3 + -4);
      *(longlong *)(lVar2 + 0x8106a8) = lVar3 + -4;
      iVar5 = _Mtx_unlock(lVar1);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      if (iVar4 == -1) {
        return -1;
      }
      local_30 = 0;
      local_28 = 0;
      local_20 = (code *)0x0;
      local_18 = _guard_check_icall;
      FUN_180279290(param_2,1,0,&local_30,uVar6);
      if (local_20 != (code *)0x0) {
        (*local_20)(&local_30,0,0);
      }
      FUN_18031ea10(lVar2,iVar4,param_2);
      *(undefined1 *)((longlong)iVar4 + 0x570 + lVar2) = 1;
      return iVar4;
    }
    iVar4 = _Mtx_unlock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
  }
  return -1;
}




/* FUN_1804c0420 @ 0x1804c0420 */

void FUN_1804c0420(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  int local_res8 [2];
  undefined8 uVar3;
  
  if (param_1 != 0) {
    uVar3 = 0xfffffffffffffffe;
    if ((*(longlong *)(param_1 + 0x20) != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x628), lVar1 != 0)) {
      *(undefined1 *)((longlong)param_2 + 0x570 + lVar1) = 0;
      local_res8[0] = param_2;
      iVar2 = _Mtx_lock(lVar1 + 0x810740);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      vector_push_uint(lVar1 + 0x8106a0,local_res8,param_3,param_4,uVar3);
      iVar2 = _Mtx_unlock(lVar1 + 0x810740);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
    }
  }
  return;
}




/* FUN_1804c04c0 @ 0x1804c04c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804c04c0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    *param_2 = *(undefined8 *)(param_1 + 0x70);
    param_2[1] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x88);
    param_2[2] = *(undefined8 *)(param_1 + 0x80);
    param_2[3] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    param_2[4] = *(undefined8 *)(param_1 + 0x90);
    param_2[5] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xa8);
    param_2[6] = *(undefined8 *)(param_1 + 0xa0);
    param_2[7] = uVar1;
    return;
  }
  FUN_180722320(
               "IMono_GameEntity::get_global_frame_imprecise_for_fixed_tick command failed: Entity not found!"
               );
  uVar1 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar1;
  return;
}




/* mono_game_entity_get_previous_global_frame @ 0x1804c0540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_game_entity_get_previous_global_frame(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x28);
    uVar2 = *(undefined8 *)(lVar1 + 0xc0);
    *param_2 = *(undefined8 *)(lVar1 + 0xb8);
    param_2[1] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xd0);
    param_2[2] = *(undefined8 *)(lVar1 + 200);
    param_2[3] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xe0);
    param_2[4] = *(undefined8 *)(lVar1 + 0xd8);
    param_2[5] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xf0);
    param_2[6] = *(undefined8 *)(lVar1 + 0xe8);
    param_2[7] = uVar2;
    return;
  }
  FUN_180722320("IMono_GameEntity::get_previous_global_frame command failed: Entity not found!");
  uVar2 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar2;
  uVar2 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar2;
  uVar2 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar2;
  uVar2 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar2;
  return;
}




/* mono_game_entity_get_body_world_transform @ 0x1804c05c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_game_entity_get_body_world_transform(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (param_1 == 0) {
    FUN_180722320("IMono_GameEntity::get_body_world_transform command failed: Entity not found!");
    uVar2 = _UNK_180ae2678;
    *param_2 = _DAT_180ae2670;
    param_2[1] = uVar2;
    uVar2 = _UNK_180ae2688;
    param_2[2] = _DAT_180ae2680;
    param_2[3] = uVar2;
    uVar2 = _UNK_180ae2698;
    param_2[4] = _DAT_180ae2690;
    param_2[5] = uVar2;
    uVar2 = _UNK_180ae26a8;
    param_2[6] = _DAT_180ae26a0;
    param_2[7] = uVar2;
    return;
  }
  plVar1 = *(longlong **)(param_1 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x140))(plVar1,&local_48);
    *param_2 = local_48;
    param_2[1] = uStack_40;
    param_2[2] = local_38;
    param_2[3] = uStack_30;
    param_2[4] = local_28;
    param_2[5] = uStack_20;
    param_2[6] = local_18;
    param_2[7] = uStack_10;
    return;
  }
  FUN_180722320("get_body_world_transform() command failed: Rigid body not found!");
  uVar8 = _UNK_180ae26a8;
  uVar7 = _DAT_180ae26a0;
  uVar6 = _UNK_180ae2698;
  uVar5 = _DAT_180ae2690;
  uVar4 = _UNK_180ae2688;
  uVar3 = _DAT_180ae2680;
  uVar2 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[4] = uVar5;
  param_2[5] = uVar6;
  param_2[6] = uVar7;
  param_2[7] = uVar8;
  return;
}




/* FUN_1804c0690 @ 0x1804c0690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804c0690(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (param_1 == 0) {
    FUN_180722320(
                 "IMono_GameEntity::get_visual_body_world_transform command failed: Entity not found!"
                 );
    uVar2 = _UNK_180ae2678;
    *param_2 = _DAT_180ae2670;
    param_2[1] = uVar2;
    uVar2 = _UNK_180ae2688;
    param_2[2] = _DAT_180ae2680;
    param_2[3] = uVar2;
    uVar2 = _UNK_180ae2698;
    param_2[4] = _DAT_180ae2690;
    param_2[5] = uVar2;
    uVar2 = _UNK_180ae26a8;
    param_2[6] = _DAT_180ae26a0;
    param_2[7] = uVar2;
    return;
  }
  plVar1 = *(longlong **)(param_1 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x148))(plVar1,&local_48);
    *param_2 = local_48;
    param_2[1] = uStack_40;
    param_2[2] = local_38;
    param_2[3] = uStack_30;
    param_2[4] = local_28;
    param_2[5] = uStack_20;
    param_2[6] = local_18;
    param_2[7] = uStack_10;
    return;
  }
  FUN_180722320("get_body_world_transform() command failed: Rigid body not found!");
  uVar8 = _UNK_180ae26a8;
  uVar7 = _DAT_180ae26a0;
  uVar6 = _UNK_180ae2698;
  uVar5 = _DAT_180ae2690;
  uVar4 = _UNK_180ae2688;
  uVar3 = _DAT_180ae2680;
  uVar2 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[4] = uVar5;
  param_2[5] = uVar6;
  param_2[6] = uVar7;
  param_2[7] = uVar8;
  return;
}




/* FUN_1804c0760 @ 0x1804c0760 */

void FUN_1804c0760(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong *plVar1;
  char cVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    cVar2 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x1e0))();
    if ((cVar2 != '\0') && (plVar1 = *(longlong **)(param_1 + 0x278), plVar1 != (longlong *)0x0)) {
      local_28 = *param_3;
      uStack_24 = param_3[1];
      uStack_20 = param_3[2];
      uStack_1c = param_3[3];
      local_18 = *param_2;
      uStack_14 = param_2[1];
      uStack_10 = param_2[2];
      uStack_c = param_2[3];
      (**(code **)(*plVar1 + 0x120))(plVar1,&local_18,&local_28,param_4,param_5);
    }
  }
  return;
}




/* FUN_1804c0810 @ 0x1804c0810 */

undefined8 FUN_1804c0810(longlong param_1)

{
  char cVar1;
  
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x1e0))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c0840 @ 0x1804c0840 */

undefined8 FUN_1804c0840(longlong param_1)

{
  char cVar1;
  
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x1e8))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c0870 @ 0x1804c0870 */

undefined8 FUN_1804c0870(longlong param_1)

{
  char cVar1;
  
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x1f0))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c08a0 @ 0x1804c08a0 */

undefined8 FUN_1804c08a0(longlong param_1)

{
  char cVar1;
  
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x1f8))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c08f0 @ 0x1804c08f0 */

void FUN_1804c08f0(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = param_2[3];
    if (((((fVar1 != *(float *)(param_1 + 0x60)) || (fVar2 != *(float *)(param_1 + 100))) ||
         (fVar3 != *(float *)(param_1 + 0x68))) ||
        ((((*(float *)(param_1 + 0x30) != *(float *)(param_1 + 0x30) ||
           (*(float *)(param_1 + 0x34) != *(float *)(param_1 + 0x34))) ||
          ((*(float *)(param_1 + 0x38) != *(float *)(param_1 + 0x38) ||
           ((*(float *)(param_1 + 0x40) != *(float *)(param_1 + 0x40) ||
            (*(float *)(param_1 + 0x44) != *(float *)(param_1 + 0x44))))))) ||
         (*(float *)(param_1 + 0x48) != *(float *)(param_1 + 0x48))))) ||
       (((*(float *)(param_1 + 0x50) != *(float *)(param_1 + 0x50) ||
         (*(float *)(param_1 + 0x54) != *(float *)(param_1 + 0x54))) ||
        (*(float *)(param_1 + 0x58) != *(float *)(param_1 + 0x58))))) {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30);
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34);
      *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
      *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40);
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44);
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50);
      *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54);
      *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
      *(float *)(param_1 + 0x60) = fVar1;
      *(float *)(param_1 + 100) = fVar2;
      *(float *)(param_1 + 0x68) = fVar3;
      *(float *)(param_1 + 0x6c) = fVar4;
      uVar5 = FUN_180293200();
      FUN_1803460f0(uVar5,1,0);
      return;
    }
  }
  return;
}




/* FUN_1804c09d0 @ 0x1804c09d0 */

void FUN_1804c09d0(longlong param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x2d4);
    *(undefined4 *)(param_1 + 0x2d4) = param_2;
    FUN_18034a790(param_1,uVar1);
    FUN_18034a920(param_1,uVar1);
  }
  return;
}




/* FUN_1804c0a90 @ 0x1804c0a90 */

undefined4 FUN_1804c0a90(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = DAT_180d95e88;
  if (param_1 == 0) {
    return *(undefined4 *)(*(longlong *)(DAT_180d95e88 + 0x28) + 0x60);
  }
  iVar1 = FUN_1801b66f0(DAT_180d95e88,param_1 + 0x118);
  if (iVar1 != -1) {
    if ((iVar1 < 0) || (*(int *)(lVar2 + 0x40) <= iVar1)) {
      lVar2 = *(longlong *)(lVar2 + 0x28);
    }
    else {
      lVar2 = (longlong)iVar1 * 0x68 + *(longlong *)(lVar2 + 0x38);
    }
    if (lVar2 != 0) goto LAB_1804c0aff;
  }
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    lVar2 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x280))();
    if (lVar2 != 0) goto LAB_1804c0aff;
  }
  lVar2 = *(longlong *)(DAT_180d95e88 + 0x28);
LAB_1804c0aff:
  return *(undefined4 *)(lVar2 + 0x60);
}




/* FUN_1804c0b80 @ 0x1804c0b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804c0b80(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 local_18 [16];
  
  uVar2 = _DAT_180ae2668;
  plVar1 = *(longlong **)(param_2 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    puVar3 = (undefined8 *)(**(code **)(*plVar1 + 0x1b0))(plVar1,local_18);
    uVar2 = puVar3[1];
    *param_1 = *puVar3;
    param_1[1] = uVar2;
    return param_1;
  }
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1804c0bd0 @ 0x1804c0bd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804c0bd0(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 local_18 [16];
  
  uVar2 = _DAT_180ae2668;
  plVar1 = *(longlong **)(param_2 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    puVar3 = (undefined8 *)(**(code **)(*plVar1 + 0x1b8))(plVar1,local_18);
    uVar2 = puVar3[1];
    *param_1 = *puVar3;
    param_1[1] = uVar2;
    return param_1;
  }
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1804c0c20 @ 0x1804c0c20 */

void FUN_1804c0c20(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    plVar1 = *(longlong **)(param_1 + 0x278);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x1c0))(plVar1,&local_18);
    }
  }
  return;
}




/* FUN_1804c0c50 @ 0x1804c0c50 */

void FUN_1804c0c50(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    *(undefined4 *)(param_1 + 0x154) = local_18;
    *(undefined4 *)(param_1 + 0x158) = uStack_14;
    *(undefined4 *)(param_1 + 0x15c) = uStack_10;
    *(undefined4 *)(param_1 + 0x160) = uStack_c;
    plVar1 = *(longlong **)(param_1 + 0x278);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x1a8))(plVar1,&local_18);
    }
  }
  return;
}




/* FUN_1804c0d60 @ 0x1804c0d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804c0d60(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uVar1 = _DAT_180ae2668;
  if (param_2 != 0) {
    matrix3_extract_scale(param_2 + 0x70,&local_18);
    *param_1 = local_18;
    param_1[1] = uStack_10;
    return param_1;
  }
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1804c0da0 @ 0x1804c0da0 */

longlong * FUN_1804c0da0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = CONCAT44(uStack_c,0xffffffff);
    return param_1;
  }
  plVar1 = *(longlong **)(param_2 + 0x110);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = CONCAT44(uStack_c,uVar2);
  return param_1;
}




/* FUN_1804c0e30 @ 0x1804c0e30 */

void FUN_1804c0e30(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res18 = &local_res8;
  local_res8 = param_2;
  local_res10 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
    local_res18 = &local_res8;
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  FUN_18034b6d0(param_1,&local_res8,param_3,param_4,uVar1);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  return;
}




/* FUN_1804c0eb0 @ 0x1804c0eb0 */

void FUN_1804c0eb0(longlong param_1)

{
  FUN_180342d40();
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_180379280(param_1 + 0x288,param_1);
    return;
  }
  return;
}




/* FUN_1804c0ee0 @ 0x1804c0ee0 */

void FUN_1804c0ee0(longlong param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_180342840();
  if ((*(byte *)(param_1 + 0x148) & 8) == 0) {
    FUN_1803429c0(param_1,param_2,param_3);
  }
  return;
}




/* FUN_1804c0f60 @ 0x1804c0f60 */

int FUN_1804c0f60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  lVar1 = *(longlong *)(param_1 + 0x110);
  iVar4 = 0;
  if (lVar1 != 0) {
    local_30 = 0;
    local_28 = 0;
    local_20 = (code *)0x0;
    local_18 = _guard_check_icall;
    physics_shape_build(lVar1,1,&local_30,param_4,0xfffffffffffffffe);
    if (local_20 != (code *)0x0) {
      (*local_20)(&local_30,0,0);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0xb8) + 0x40);
    lVar3 = *(longlong *)(*(longlong *)(lVar1 + 0xb8) + 0x48) - lVar2;
    lVar1 = lVar3 >> 0x3f;
    lVar3 = lVar3 / 0x88 + lVar1;
    if (lVar3 != lVar1) {
      plVar5 = (longlong *)(lVar2 + 0x68);
      iVar6 = iVar4;
      do {
        iVar4 = iVar4 + (int)((plVar5[1] - *plVar5) / 0x18);
        iVar6 = iVar6 + 1;
        plVar5 = plVar5 + 0x11;
      } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar3 - lVar1));
    }
  }
  return iVar4;
}




/* FUN_1804c1050 @ 0x1804c1050 */

undefined8 FUN_1804c1050(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x278);
  if ((lVar1 != 0) && (lVar2 = *(longlong *)(param_2 + 0x278), lVar2 != 0)) {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x20) + 0x588);
    uVar4 = (**(code **)(*plVar3 + 0x80))
                      (plVar3,lVar1,lVar2,*(longlong *)(lVar1 + 0x10) + 0x70,
                       *(longlong *)(lVar2 + 0x10) + 0x70,param_3,param_4);
    return uVar4;
  }
  return 0;
}




/* FUN_1804c10c0 @ 0x1804c10c0 */

undefined8
FUN_1804c10c0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5,undefined4 param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  if ((*(longlong *)(param_1 + 0x278) != 0) && (*(longlong *)(param_2 + 0x278) != 0)) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x20) + 0x588);
    uVar2 = (**(code **)(*plVar1 + 0x80))
                      (plVar1,*(longlong *)(param_1 + 0x278),*(longlong *)(param_2 + 0x278),param_3,
                       param_4,param_5,param_6);
    return uVar2;
  }
  return 0;
}




/* FUN_1804c1160 @ 0x1804c1160 */

undefined8 FUN_1804c1160(longlong param_1)

{
  char cVar1;
  
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x80))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c1190 @ 0x1804c1190 */

void FUN_1804c1190(longlong param_1,longlong *param_2,undefined4 param_3,undefined4 *param_4,
                  undefined4 *param_5,undefined4 *param_6,int param_7,byte param_8,
                  undefined4 param_9)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  longlong *local_88;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  uint local_68;
  undefined4 local_64;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined1 local_30;
  
  if (param_2 == (longlong *)0x0) {
    param_2 = *(longlong **)(param_1 + 0x110);
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2);
    }
  }
  else {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  lVar5 = 0;
  if (-1 < param_7) {
    if (param_7 < *(int *)(DAT_180d95e88 + 0x40)) {
      lVar5 = (longlong)param_7 * 0x68 + *(longlong *)(DAT_180d95e88 + 0x38);
    }
    else {
      lVar5 = *(longlong *)(DAT_180d95e88 + 0x28);
    }
  }
  FUN_180342d40(param_1);
  FUN_18034b8d0(&local_88,param_1 + 0x110);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar3 = param_2;
  if (local_88 != (longlong *)0x0) {
    lVar2 = *local_88;
    local_88 = param_2;
    (**(code **)(lVar2 + 0x38))();
    plVar3 = local_88;
  }
  local_88 = plVar3;
  local_50 = local_50 | (param_8 ^ 1) << 3;
  local_44 = *param_4;
  uStack_40 = param_4[1];
  uStack_3c = param_4[2];
  uStack_38 = param_4[3];
  local_4c = param_3;
  if (lVar5 == 0) goto LAB_1804c1327;
  uVar1 = *(uint *)(lVar5 + 0x18);
  if ((*(longlong *)(lVar5 + 0x10) != 0) && (uVar1 != 0)) {
    uVar4 = uVar1 + 1;
    if (local_78 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_78 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_78 = 0;
    }
    else {
      if (uVar4 <= local_68) goto LAB_1804c1301;
      local_78 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar4,0x10,0x13);
    }
    local_68 = FUN_18074b310(local_78);
  }
LAB_1804c1301:
  if (uVar1 != 0) {
    memcpy(local_78,*(void **)(lVar5 + 0x10),(ulonglong)uVar1);
  }
  if (local_78 != (undefined1 *)0x0) {
    local_78[uVar1] = 0;
  }
  local_64 = *(undefined4 *)(lVar5 + 0x24);
  local_70 = uVar1;
LAB_1804c1327:
  local_34 = param_9;
  local_30 = 1;
  FUN_1803489f0(param_1,&local_88);
  if ((param_8 == 0) && (plVar3 = *(longlong **)(param_1 + 0x278), plVar3 != (longlong *)0x0)) {
    if (lVar5 != 0) {
      (**(code **)(*plVar3 + 0x1c8))
                (plVar3,*(undefined4 *)(lVar5 + 0x58),*(undefined4 *)(lVar5 + 0x5c));
    }
    local_a0 = *param_5;
    uStack_9c = param_5[1];
    uStack_98 = param_5[2];
    uStack_94 = param_5[3];
    (**(code **)(*plVar3 + 0xe8))(plVar3,&local_a0);
    local_a0 = *param_6;
    uStack_9c = param_6[1];
    uStack_98 = param_6[2];
    uStack_94 = param_6[3];
    (**(code **)(*plVar3 + 0xf8))(plVar3,&local_a0);
  }
  local_80 = rglVarString::vftable;
  if (local_78 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_78 = (undefined1 *)0x0;
  local_68 = 0;
  local_80 = rglString_base::vftable;
  if (local_88 != (longlong *)0x0) {
    (**(code **)(*local_88 + 0x38))();
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  return;
}




/* FUN_1804c1480 @ 0x1804c1480 */

void FUN_1804c1480(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong *plVar1;
  char cVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1);
  if (cVar2 != '\0') {
    local_28 = *param_3;
    uStack_24 = param_3[1];
    uStack_20 = param_3[2];
    uStack_1c = param_3[3];
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    (**(code **)(*plVar1 + 0x180))(plVar1,&local_18,&local_28);
  }
  return;
}




/* FUN_1804c14f0 @ 0x1804c14f0 */

void FUN_1804c14f0(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1);
  if (cVar2 != '\0') {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    (**(code **)(*plVar1 + 400))(plVar1,&local_18);
  }
  return;
}




/* FUN_1804c1540 @ 0x1804c1540 */

void FUN_1804c1540(longlong param_1,undefined4 *param_2,undefined1 param_3)

{
  longlong *plVar1;
  char cVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1);
  if (cVar2 != '\0') {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    (**(code **)(*plVar1 + 0x188))(plVar1,&local_18,param_3);
  }
  return;
}




/* FUN_1804c15a0 @ 0x1804c15a0 */

void FUN_1804c15a0(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4)

{
  longlong *plVar1;
  char cVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1);
  if (cVar2 != '\0') {
    local_28 = *param_3;
    uStack_24 = param_3[1];
    uStack_20 = param_3[2];
    uStack_1c = param_3[3];
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    (**(code **)(*plVar1 + 0x168))(plVar1,&local_18,&local_28,param_4);
  }
  return;
}




/* FUN_1804c1620 @ 0x1804c1620 */

void FUN_1804c1620(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4)

{
  longlong *plVar1;
  char cVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1);
  if (cVar2 != '\0') {
    local_28 = *param_3;
    uStack_24 = param_3[1];
    uStack_20 = param_3[2];
    uStack_1c = param_3[3];
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    (**(code **)(*plVar1 + 0x170))(plVar1,&local_18,&local_28,param_4);
  }
  return;
}




/* FUN_1804c16a0 @ 0x1804c16a0 */

void FUN_1804c16a0(longlong param_1,undefined4 *param_2,undefined1 param_3)

{
  longlong *plVar1;
  char cVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  cVar2 = (**(code **)(*plVar1 + 0x1f8))(plVar1);
  if (cVar2 != '\0') {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    (**(code **)(*plVar1 + 0x178))(plVar1,&local_18,param_3);
  }
  return;
}




/* FUN_1804c1700 @ 0x1804c1700 */

void FUN_1804c1700(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x278);
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x588);
  (**(code **)(*plVar1 + 0x98))(plVar1);
  FUN_180379420(uVar2,plVar1);
  return;
}




/* physics_batched_entity_setup @ 0x1804c1750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void physics_batched_entity_setup(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  local_68 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  lVar7 = 0;
  if (*(char *)(param_1 + 0x16a) != '\0') {
    lVar4 = *(longlong *)(param_1 + 0x170);
    lVar6 = param_1;
    while (lVar3 = lVar4, lVar3 != 0) {
      lVar6 = lVar3;
      lVar4 = *(longlong *)(lVar3 + 0x170);
    }
    local_60 = rglConstString<32>::vftable;
    local_58 = local_48;
    local_48[0] = '\0';
    local_50 = 0x16;
    strcpy_s(local_48,0x20,"batched_physics_entity");
    lVar6 = FUN_180351390(lVar6,&local_60);
    local_60 = rglString_base::vftable;
    if (lVar6 != 0) {
      lVar7 = FUN_180353c30(lVar6);
    }
  }
  lVar6 = *(longlong *)(param_1 + 0x20);
  uVar1 = *(undefined8 *)(lVar6 + 0x588);
  plVar2 = *(longlong **)(param_1 + 0x278);
  cVar5 = (**(code **)(*plVar2 + 0x1f8))(plVar2);
  if (cVar5 == '\0') {
    FUN_1803794e0(uVar1,plVar2);
  }
  else {
    FUN_180379420();
  }
  (**(code **)(*plVar2 + 0xa8))(plVar2,lVar7);
  if (*(longlong *)(param_1 + 0x278) == 0) {
    uVar8 = *(uint *)(param_1 + 0x148);
  }
  else {
    uVar8 = *(uint *)(*(longlong *)(param_1 + 0x278) + 0x18);
  }
  FUN_18034dd40(param_1,uVar8 & 0xfffffff7);
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xfffffff7;
  if (lVar7 == 0) {
    FUN_1803793c0(uVar1,plVar2);
  }
  if (*(longlong *)(lVar6 + 0x590) != 0) {
    FUN_18034fd50(param_1,lVar6);
  }
  return;
}




/* physics_enable_dynamic_body @ 0x1804c18e0 */

void physics_enable_dynamic_body(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x110);
  if (plVar1 == (longlong *)0x0) {
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x2b8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_1 + 0x2b8);
    }
    FUN_180722320("EnableDynamicBody failed: no physics shape is defined on %s",puVar3,param_3,
                  param_4,0xfffffffffffffffe);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x148) | 8;
    if (*(uint *)(param_1 + 0x148) != uVar4) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
      plVar2 = *(longlong **)(param_1 + 0x110);
      *(longlong **)(param_1 + 0x110) = plVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      *(uint *)(param_1 + 0x148) = uVar4;
      if (*(longlong *)(param_1 + 0x20) != 0) {
        FUN_180342d40(param_1);
        FUN_18034fd50(param_1,*(longlong *)(param_1 + 0x20),
                      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x588));
        return;
      }
    }
  }
  return;
}




/* FUN_1804c19b0 @ 0x1804c19b0 */

void FUN_1804c19b0(longlong *param_1,longlong *param_2,undefined1 param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  if ((param_1 != (longlong *)0x0) && (param_2 != (longlong *)0x0)) {
    FUN_180342dc0(param_1,param_2,param_3,1,uVar1);
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* FUN_1804c1a90 @ 0x1804c1a90 */

longlong * FUN_1804c1a90(longlong *param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(*(longlong *)(param_2 + 0x1d8) + (longlong)param_3 * 8);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
    *param_1 = (longlong)plVar1;
    param_1[1] = CONCAT44(uStack_c,uVar2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_c,0xffffffff);
  return param_1;
}




/* FUN_1804c1b20 @ 0x1804c1b20 */

undefined8 FUN_1804c1b20(longlong param_1)

{
  char cVar1;
  
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0x298) != 0)) {
    cVar1 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x298) + 0x250) + 0x30))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c1b60 @ 0x1804c1b60 */

longlong * FUN_1804c1b60(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = CONCAT44(uStack_c,0xffffffff);
    return param_1;
  }
  plVar1 = *(longlong **)(param_2 + 0x170);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = CONCAT44(uStack_c,uVar2);
  return param_1;
}




/* FUN_1804c1bf0 @ 0x1804c1bf0 */

void FUN_1804c1bf0(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)
           FUN_180351ea0(*(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0xf8),param_2);
  if (plVar2 == *(longlong **)(param_1 + 0xf8)) {
    lVar1 = *(longlong *)(param_1 + 0x298);
    if (lVar1 == 0) {
      return;
    }
    plVar2 = (longlong *)
             FUN_180351ea0(*(undefined8 *)(lVar1 + 0x1e8),*(undefined8 *)(lVar1 + 0x1f0),param_2);
    if (plVar2 == *(longlong **)(lVar1 + 0x1f0)) {
      return;
    }
  }
  *(undefined1 *)(*plVar2 + 0xc4) = param_3;
  return;
}




/* FUN_1804c1c70 @ 0x1804c1c70 */

void FUN_1804c1c70(longlong param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = 0;
  iVar1 = (int)(*(longlong *)(param_1 + 0x200) - *(longlong *)(param_1 + 0x1f8) >> 3);
  lVar4 = lVar3;
  if (0 < iVar1) {
    do {
      iVar2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1f8) + lVar4 * 8) + 0xa0))();
      if (iVar2 == 3) {
        *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x1f8) + lVar4 * 8) + 0xc4) = param_2;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar1);
  }
  lVar4 = *(longlong *)(param_1 + 0x298);
  if ((lVar4 != 0) &&
     (iVar1 = (int)(*(longlong *)(lVar4 + 0x210) - *(longlong *)(lVar4 + 0x208) >> 3), 0 < iVar1)) {
    do {
      iVar2 = (**(code **)(**(longlong **)(*(longlong *)(lVar4 + 0x208) + lVar3 * 8) + 0xa0))();
      if (iVar2 == 3) {
        *(undefined1 *)(*(longlong *)(*(longlong *)(lVar4 + 0x208) + lVar3 * 8) + 0xc4) = param_2;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar1);
  }
  return;
}




/* find_with_name_validate_input @ 0x1804c1d60 */

undefined8 * find_with_name_validate_input(undefined8 *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  int iVar8;
  longlong lVar9;
  longlong *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong *local_48;
  undefined **local_40;
  longlong local_38;
  int local_30;
  
  if (param_3 == 0) {
    FUN_180722320("invalid input for find_with_name (\'null\')");
    local_60 = (longlong *)0x0;
    uStack_58 = 0xffffffff;
  }
  else {
    FUN_180722ca0(&local_40,param_3,param_3,param_4,0xfffffffffffffffe);
    FUN_1801f1c30(param_2 + 0x990f8,&local_60);
    plVar7 = (longlong *)0x0;
    uVar6 = CONCAT44(uStack_54,uStack_58);
LAB_1804c1de0:
    if (uVar6 != *(ulonglong *)(param_2 + 0x99100)) {
      if ((local_48 != (longlong *)0x0) && (*(char *)((longlong)local_48 + 0x30d) == '\x04')) {
        iVar2 = (int)local_48[0x58];
        iVar8 = local_30;
        if (iVar2 == local_30) {
          if (iVar2 != 0) {
            pbVar3 = (byte *)local_48[0x57];
            lVar9 = local_38 - (longlong)pbVar3;
            do {
              pbVar1 = pbVar3 + lVar9;
              iVar8 = (uint)*pbVar3 - (uint)*pbVar1;
              if (iVar8 != 0) break;
              pbVar3 = pbVar3 + 1;
            } while (*pbVar1 != 0);
          }
        }
        else if (iVar2 != 0) goto LAB_1804c1e43;
        if (iVar8 == 0) {
          uStack_58 = (**(code **)(*local_48 + 8))(local_48);
          plVar7 = local_48;
          goto LAB_1804c1e92;
        }
      }
LAB_1804c1e43:
      lVar9 = *local_60;
      do {
        uVar6 = uVar6 + 1;
        lVar4 = (uVar6 & 0xffffffff) * 0x10;
        plVar5 = (longlong *)(lVar4 + 8 + lVar9);
        if ((*(ulonglong *)(lVar4 + lVar9) & 0xffffffff00000000) == 0) {
          plVar5 = plVar7;
        }
        if (plVar5 != (longlong *)0x0) {
          local_48 = *(longlong **)(lVar9 + 8 + (uVar6 & 0xffffffff) * 0x10);
          break;
        }
      } while (uVar6 != local_60[1]);
      goto LAB_1804c1de0;
    }
    uStack_58 = 0xffffffff;
LAB_1804c1e92:
    local_60 = plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    local_40 = rglVarString::vftable;
    if (local_38 != 0) {
      FUN_18074b280();
    }
  }
  *param_1 = local_60;
  param_1[1] = CONCAT44(uStack_54,uStack_58);
  return param_1;
}




/* find_particle_system @ 0x1804c1f20 */

void find_particle_system(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res8;
  longlong *local_res18;
  longlong *local_res20;
  undefined8 uVar3;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  undefined **local_48;
  longlong local_40;
  
  if (param_1 != 0) {
    uVar3 = 0xfffffffffffffffe;
    FUN_180722ca0(&local_48);
    uVar1 = FUN_180722ca0(&local_68,param_2);
    particle_effect_find_by_name(DAT_180d91df0,&local_res18,uVar1);
    local_68 = rglVarString::vftable;
    if (local_60 != 0) {
      FUN_18074b280();
    }
    local_60 = 0;
    local_50 = 0;
    local_68 = rglString_base::vftable;
    if (local_res18 == (longlong *)0x0) {
      FUN_180722320("Unable to find particle system %s",param_2);
    }
    else {
      uVar1 = crash_write_dump(DAT_180d9d9a8,0x168,8,3,uVar3);
      plVar2 = (longlong *)FUN_1802f17e0(uVar1);
      local_res20 = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      local_res8 = local_res18;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x28))();
      }
      FUN_1802f3330(plVar2,&local_res8);
      local_res8 = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      FUN_180349940(param_1,local_res8,1);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1804c20b0 @ 0x1804c20b0 */

void FUN_1804c20b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *local_res8;
  
  uVar1 = FUN_180348dd0(param_1,4,param_3,param_4,0xfffffffffffffffe);
  if (0 < (int)uVar1) {
    uVar2 = (ulonglong)uVar1;
    do {
      FUN_180348ef0(param_1,&local_res8,4);
      FUN_18034a530(param_1,local_res8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}




/* FUN_1804c2190 @ 0x1804c2190 */

longlong * FUN_1804c2190(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    puVar2 = (undefined8 *)DAT_180d91d60[2];
    puVar1 = DAT_180d91d60;
    if (puVar2 == (undefined8 *)0x0) {
LAB_1804c21ef:
      puVar1 = DAT_180d91d60;
    }
    else {
      do {
        if (*(int *)(puVar2 + 4) < 0) {
          puVar2 = (undefined8 *)*puVar2;
        }
        else {
          puVar1 = puVar2;
          puVar2 = (undefined8 *)puVar2[1];
        }
      } while (puVar2 != (undefined8 *)0x0);
      if ((puVar1 == DAT_180d91d60) || (0 < *(int *)(puVar1 + 4))) goto LAB_1804c21ef;
    }
    local_18 = *(longlong **)puVar1[5];
    if (local_18 != (longlong *)0x0) {
      uStack_10 = (**(code **)(*local_18 + 8))(local_18);
      (**(code **)(*local_18 + 0x28))(local_18);
      goto LAB_1804c222c;
    }
  }
  local_18 = (longlong *)0x0;
  uStack_10 = 0xffffffff;
LAB_1804c222c:
  *param_1 = (longlong)local_18;
  param_1[1] = CONCAT44(uStack_c,uStack_10);
  return param_1;
}




/* FUN_1804c2250 @ 0x1804c2250 */

ulonglong FUN_1804c2250(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined ***pppuVar3;
  ulonglong uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined **local_58;
  longlong local_50;
  undefined4 local_48;
  ulonglong local_40;
  undefined **local_38;
  longlong local_30;
  
  uVar7 = 0xfffffffffffffffe;
  if (param_1 == 0) {
    pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
    uVar7 = FUN_180724280();
    uVar4 = (*pcVar1)(DAT_180d9da28,uVar7);
  }
  else {
    pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
    bVar5 = *(int *)(param_1 + 0xe0) == 0;
    if (bVar5) {
      local_58 = rglVarString::vftable;
      local_40 = 0;
      local_50 = 0;
      local_48 = 0;
      pppuVar3 = &local_58;
      uVar6 = 2;
    }
    else {
      pppuVar3 = (undefined ***)FUN_180722e70(&local_38);
      uVar6 = 1;
    }
    uVar2 = (*pcVar1)(DAT_180d9da28,pppuVar3,param_3,param_4,uVar6,uVar7);
    uVar4 = (ulonglong)uVar2;
    if (bVar5) {
      local_58 = rglVarString::vftable;
      if (local_50 != 0) {
        FUN_18074b280();
      }
      local_50 = 0;
      local_40 = local_40 & 0xffffffff00000000;
      local_58 = rglString_base::vftable;
    }
    if ((!bVar5) && (local_38 = rglVarString::vftable, local_30 != 0)) {
      FUN_18074b280();
    }
  }
  return uVar4;
}




/* FUN_1804c2390 @ 0x1804c2390 */

undefined1 FUN_1804c2390(longlong param_1,longlong param_2)

{
  char cVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    cVar1 = FUN_18034bca0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c23c0 @ 0x1804c23c0 */

void FUN_1804c23c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  if (param_1 != 0) {
    uVar2 = 0xfffffffffffffffe;
    uVar1 = FUN_180722ca0(&local_30);
    FUN_18034e620(param_1,uVar1,param_3,param_4,uVar2);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1804c2430 @ 0x1804c2430 */

void FUN_1804c2430(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  if (param_1 != 0) {
    uVar2 = 0xfffffffffffffffe;
    uVar1 = FUN_180722ca0(&local_30);
    FUN_18034e6c0(param_1,uVar1,param_3,param_4,uVar2);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1804c24a0 @ 0x1804c24a0 */

int FUN_1804c24a0(longlong param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (((param_1 != 0) &&
      ((*(longlong *)(param_1 + 0x220) - (longlong)*(undefined8 **)(param_1 + 0x218) &
       0xfffffffffffffff8U) != 0)) &&
     (cVar1 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x218) + 0x110))(),
     cVar1 != '\0')) {
    iVar2 = *(int *)(**(longlong **)(param_1 + 0x218) + 0x58);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
      return iVar2;
    }
  }
  return iVar2;
}




/* FUN_1804c25e0 @ 0x1804c25e0 */

int FUN_1804c25e0(longlong param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((param_1 != 0) && (-1 < param_2)) {
    if ((ulonglong)(longlong)param_2 <
        (ulonglong)(*(longlong *)(param_1 + 0x220) - *(longlong *)(param_1 + 0x218) >> 3)) {
      lVar1 = (longlong)param_2 * 8;
      cVar2 = (**(code **)(**(longlong **)(lVar1 + *(longlong *)(param_1 + 0x218)) + 0x110))();
      if (cVar2 != '\0') {
        iVar3 = *(int *)(*(longlong *)(lVar1 + *(longlong *)(param_1 + 0x218)) + 0x58);
        if ((iVar3 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x30))(iVar3);
        }
        if ((iVar3 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x18))(iVar3);
          return iVar3;
        }
      }
    }
  }
  return iVar3;
}




/* FUN_1804c26c0 @ 0x1804c26c0 */

undefined8 * FUN_1804c26c0(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = CONCAT44(uStack_c,0xffffffff);
    return param_1;
  }
  if (*(longlong *)(param_2 + 0xf8) - (longlong)*(undefined8 **)(param_2 + 0xf0) >> 3 == 0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    plVar2 = (longlong *)(**(code **)(*(longlong *)**(undefined8 **)(param_2 + 0xf0) + 0x188))();
    if (plVar2 != (longlong *)0x0) {
      uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
      goto LAB_1804c2712;
    }
  }
  uVar1 = 0xffffffff;
LAB_1804c2712:
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  *param_1 = plVar2;
  param_1[1] = CONCAT44(uStack_c,uVar1);
  return param_1;
}




/* FUN_1804c2770 @ 0x1804c2770 */

void FUN_1804c2770(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  longlong **local_res20;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  lVar3 = *(longlong *)(param_1 + 0xf0);
  if (*(longlong *)(param_1 + 0xf8) - lVar3 >> 3 != 0) {
    iVar4 = 0;
    local_res10 = &local_res8;
    lVar5 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + lVar3);
      local_res18 = plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      FUN_18034a530(param_1,plVar1,param_3,param_4,uVar6);
      uVar2 = *(undefined8 *)(param_1 + 0x298);
      local_res20 = &local_res8;
      local_res8 = plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      FUN_18035b0c0(uVar2,local_res8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
      lVar3 = *(longlong *)(param_1 + 0xf0);
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar3 >> 3));
  }
  return;
}




/* FUN_1804c2870 @ 0x1804c2870 */

void FUN_1804c2870(longlong param_1,char param_2)

{
  longlong *plVar1;
  
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0x298) != 0)) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x298) + 0x250);
    if (param_2 == '\0') {
      if ((undefined **)*plVar1 == rglDefault_anim_system::vftable) {
        plVar1[0xd] = 0;
        plVar1[0xe] = 0;
        return;
      }
      (*(code *)((undefined **)*plVar1)[0x1e])();
    }
    else if ((plVar1[0xd] == 0) && (plVar1[0xe] == 0)) {
      plVar1[0xd] = param_1;
      plVar1[0xe] = (longlong)&LAB_180351370;
      return;
    }
  }
  return;
}




/* FUN_1804c28e0 @ 0x1804c28e0 */

uint FUN_1804c28e0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(longlong *)(param_1 + 0xf8) - (longlong)*(undefined8 **)(param_1 + 0xf0) >> 3 != 0) {
    lVar2 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf0) + 0x188))();
    if (lVar2 != 0) {
      lVar2 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf0) + 0x188))();
      uVar1 = (uint)(longlong)(*(float *)(lVar2 + 0x244) * DAT_180b27418);
      uVar6 = 0xff;
      if (uVar1 < 0xff) {
        uVar6 = uVar1;
      }
      uVar3 = (uint)(longlong)(*(float *)(lVar2 + 0x238) * DAT_180b27418);
      uVar1 = 0xff;
      if (uVar3 < 0xff) {
        uVar1 = uVar3;
      }
      uVar4 = (uint)(longlong)(*(float *)(lVar2 + 0x23c) * DAT_180b27418);
      uVar3 = 0xff;
      if (uVar4 < 0xff) {
        uVar3 = uVar4;
      }
      uVar5 = (uint)(longlong)(*(float *)(lVar2 + 0x240) * DAT_180b27418);
      uVar4 = 0xff;
      if (uVar5 < 0xff) {
        uVar4 = uVar5;
      }
      return ((uVar1 | uVar6 << 8) << 8 | uVar3) << 8 | uVar4;
    }
  }
  return 0xffffffff;
}




/* FUN_1804c29d0 @ 0x1804c29d0 */

void FUN_1804c29d0(longlong param_1,uint param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (param_1 != 0) {
    local_c = (float)(param_2 >> 0x18) * DAT_180b268dc;
    local_18 = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
    local_14 = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
    local_10 = (float)(param_2 & 0xff) * DAT_180b268dc;
    FUN_180345460(local_10,&local_18);
  }
  return;
}




/* FUN_1804c2a50 @ 0x1804c2a50 */

void FUN_1804c2a50(longlong param_1,uint param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (param_1 != 0) {
    local_c = (float)(param_2 >> 0x18) * DAT_180b268dc;
    local_18 = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
    local_14 = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
    local_10 = (float)(param_2 & 0xff) * DAT_180b268dc;
    FUN_1803455d0(local_10,&local_18);
  }
  return;
}




/* FUN_1804c2ad0 @ 0x1804c2ad0 */

void FUN_1804c2ad0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0xfffffffffffffffe;
    local_res8 = param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2);
    }
    FUN_180347cb0(param_1,&local_res8,param_3,param_4,uVar1);
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x38))(param_2);
    }
  }
  return;
}




/* FUN_1804c2b30 @ 0x1804c2b30 */

void FUN_1804c2b30(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    local_c = param_5;
    local_18 = param_2;
    local_14 = param_3;
    local_10 = param_4;
    FUN_18034a300(param_5,&local_18);
  }
  return;
}




/* FUN_1804c2bc0 @ 0x1804c2bc0 */

undefined1 FUN_1804c2bc0(longlong param_1)

{
  char cVar1;
  
  if (param_1 != 0) {
    cVar1 = FUN_18034a530();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c2bf0 @ 0x1804c2bf0 */

void FUN_1804c2bf0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1802626f0(param_1 + 0x178);
                    /* WARNING: Could not recover jumptable at 0x0001804c2c15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,uVar1,*(code **)(*DAT_180d9da28 + 0x70));
  return;
}




/* FUN_1804c2c30 @ 0x1804c2c30 */

/* WARNING: Removing unreachable block (ram,0x0001804c2c9f) */

undefined8 *
FUN_1804c2c30(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong *local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_2 == 0) ||
     (FUN_180348ef0(param_2,&local_res8,param_3,param_4,0xfffffffffffffffe), local_20 = local_res8,
     local_res8 == (longlong *)0x0)) {
    local_20 = (longlong *)0x0;
    uStack_18 = 0xffffffff;
  }
  else {
    uStack_18 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*local_20 + 0x28))(local_20);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  *param_1 = local_20;
  param_1[1] = CONCAT44(uStack_14,uStack_18);
  return param_1;
}




/* FUN_1804c2ce0 @ 0x1804c2ce0 */

void FUN_1804c2ce0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong ***ppplVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong ***local_res8;
  longlong ***local_res18;
  longlong **local_res20;
  longlong local_108;
  longlong lStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  longlong local_98 [3];
  undefined4 local_80;
  undefined8 local_78;
  longlong ****local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 != 0) {
    local_78 = 0xfffffffffffffffe;
    local_108 = 0;
    lStack_100 = 0;
    uVar3 = 0;
    local_f8 = 0;
    local_f0 = 3;
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_80 = 3;
    local_e8 = *(undefined8 *)(param_2 + 0x30);
    local_d8 = *(undefined8 *)(param_2 + 0x40);
    local_c8 = *(undefined8 *)(param_2 + 0x50);
    local_b8 = *(undefined4 *)(param_2 + 0x60);
    uStack_b4 = *(undefined4 *)(param_2 + 100);
    uStack_b0 = *(undefined4 *)(param_2 + 0x68);
    uStack_e0 = *(ulonglong *)(param_2 + 0x38) & 0xffffffff;
    uStack_d0 = *(ulonglong *)(param_2 + 0x48) & 0xffffffff;
    uStack_c0 = *(ulonglong *)(param_2 + 0x58) & 0xffffffff;
    uStack_ac = DAT_180b26e1c;
    matrix4_inverse(&local_e8,&local_68);
    local_a8 = 0xffffffff;
    local_a4 = 0;
    local_e8 = local_68;
    uStack_e0 = uStack_60;
    local_d8 = local_58;
    uStack_d0 = uStack_50;
    local_b8 = local_38;
    uStack_b4 = uStack_34;
    uStack_b0 = uStack_30;
    uStack_ac = uStack_2c;
    FUN_180343ce0(param_2,&local_108,local_98,&local_e8);
    uVar1 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    ppplVar2 = (longlong ***)FUN_1802b58b0(uVar1);
    local_res20 = (longlong **)ppplVar2;
    if (ppplVar2 != (longlong ***)0x0) {
      (*(code *)(*ppplVar2)[5])(ppplVar2);
    }
    uVar5 = uVar3;
    uVar6 = uVar3;
    if (lStack_100 - local_108 >> 3 != 0) {
      do {
        mesh_clone(*(undefined8 *)(uVar6 + local_108),&local_res8);
        mesh_set_transform(local_res8,uVar3 * 0x40 + local_98[0]);
        local_70 = &local_res18;
        local_res18 = local_res8;
        if (local_res8 != (longlong ***)0x0) {
          (*(code *)(*local_res8)[5])();
        }
        FUN_1802b6530(ppplVar2,0,&local_res18,0);
        if (local_res8 != (longlong ***)0x0) {
          (*(code *)(*local_res8)[7])();
        }
        uVar4 = (int)uVar5 + 1;
        uVar3 = (ulonglong)(int)uVar4;
        uVar5 = (ulonglong)uVar4;
        uVar6 = uVar6 + 8;
      } while (uVar3 < (ulonglong)(lStack_100 - local_108 >> 3));
    }
    FUN_1802b8050(ppplVar2,(longlong)ppplVar2 + 0x214,1);
    local_res8 = ppplVar2;
    if (ppplVar2 != (longlong ***)0x0) {
      (*(code *)(*ppplVar2)[5])(ppplVar2);
    }
    local_res18 = (longlong ***)&local_res8;
    FUN_180349940(param_1,local_res8,1);
    if (local_res8 != (longlong ***)0x0) {
      (*(code *)(*local_res8)[7])();
    }
    if (ppplVar2 != (longlong ***)0x0) {
      (*(code *)(*ppplVar2)[7])(ppplVar2);
    }
    if (local_98[0] != 0) {
      FUN_18074b280();
    }
    if (local_108 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* game_entity_add_light_check @ 0x1804c2f30 */

undefined8 game_entity_add_light_check(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  if (param_1 != 0) {
    lVar1 = FUN_180343590();
    if (lVar1 == 0) {
      FUN_180349940(param_1,param_2,1);
      return 1;
    }
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x2b8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1 + 0x2b8);
    }
    FUN_180722320("Cannot add multiple lights to the game entity \"%s\"!",puVar2);
  }
  return 0;
}




/* FUN_1804c2fa0 @ 0x1804c2fa0 */

undefined8 * FUN_1804c2fa0(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = CONCAT44(uStack_c,0xffffffff);
    return param_1;
  }
  plVar2 = (longlong *)FUN_180343590(param_2);
  if (plVar2 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  *param_1 = plVar2;
  param_1[1] = CONCAT44(uStack_c,uVar1);
  return param_1;
}




/* FUN_1804c30b0 @ 0x1804c30b0 */

undefined8 * FUN_1804c30b0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_180341ca0(param_2);
  uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x100);
  *param_1 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0xf8);
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1804c30f0 @ 0x1804c30f0 */

undefined8 * FUN_1804c30f0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_180341ca0(param_2);
  uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x110);
  *param_1 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x108);
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1804c3130 @ 0x1804c3130 */

undefined8 * FUN_1804c3130(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_180341ca0(param_2);
  lVar2 = *(longlong *)(param_2 + 0x28);
  uVar3 = *(undefined8 *)(lVar2 + 0x100);
  uVar4 = *(undefined8 *)(lVar2 + 0x108);
  uVar5 = *(undefined8 *)(lVar2 + 0x110);
  *param_1 = *(undefined8 *)(lVar2 + 0xf8);
  param_1[1] = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x118);
  uVar6 = *(undefined8 *)(lVar2 + 0x120);
  uVar1 = *(undefined4 *)(lVar2 + 0x128);
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  param_1[4] = uVar3;
  param_1[5] = uVar6;
  *(undefined4 *)(param_1 + 6) = uVar1;
  return param_1;
}




/* FUN_1804c3190 @ 0x1804c3190 */

undefined8 * FUN_1804c3190(undefined8 *param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  local_18 = 0;
  local_28 = 0;
  uStack_20 = 0;
  FUN_1801f0960(param_2);
  FUN_1801f0960(param_2);
  puVar1 = *(undefined4 **)(param_2 + 0x28);
  local_48 = *puVar1;
  uStack_44 = puVar1[1];
  uStack_40 = puVar1[2];
  uStack_3c = puVar1[3];
  FUN_1801f0960(param_2);
  FUN_1801f0960(param_2);
  lVar2 = *(longlong *)(param_2 + 0x28);
  local_38 = *(undefined4 *)(lVar2 + 0x10);
  uStack_34 = *(undefined4 *)(lVar2 + 0x14);
  uStack_30 = *(undefined4 *)(lVar2 + 0x18);
  uStack_2c = *(undefined4 *)(lVar2 + 0x1c);
  aabb_compute_bounding_sphere(&local_48);
  *param_1 = CONCAT44(uStack_44,local_48);
  param_1[1] = CONCAT44(uStack_3c,uStack_40);
  param_1[2] = CONCAT44(uStack_34,local_38);
  param_1[3] = CONCAT44(uStack_2c,uStack_30);
  param_1[4] = local_28;
  param_1[5] = uStack_20;
  *(undefined4 *)(param_1 + 6) = local_18;
  return param_1;
}




/* FUN_1804c3230 @ 0x1804c3230 */

void FUN_1804c3230(longlong param_1,undefined1 param_2,undefined8 *param_3,undefined8 *param_4,
                  char param_5)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (param_1 != 0) {
    FUN_180351a60(param_1,&local_48,param_2,0);
    if (param_5 != '\0') {
      *param_3 = local_48;
      param_3[1] = uStack_40;
      *param_4 = local_38;
      param_4[1] = uStack_30;
      return;
    }
    FUN_180736a50(&local_48,param_1 + 0x70,param_3,param_4);
  }
  return;
}




/* FUN_1804c32b0 @ 0x1804c32b0 */

void FUN_1804c32b0(undefined4 param_1,undefined1 param_2,undefined8 *param_3)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  FUN_180351a60(param_1,&local_48,param_2,0);
  *param_3 = local_48;
  param_3[1] = uStack_40;
  param_3[2] = local_38;
  param_3[3] = uStack_30;
  param_3[4] = local_28;
  param_3[5] = uStack_20;
  *(undefined4 *)(param_3 + 6) = local_18;
  return;
}




/* FUN_1804c3300 @ 0x1804c3300 */

undefined1 FUN_1804c3300(longlong param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (((*(byte *)(param_1 + 0x310) & 0x30) == 0) && (cVar1 = FUN_1802931b0(), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}




/* FUN_1804c3330 @ 0x1804c3330 */

void FUN_1804c3330(longlong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined **local_50;
  float *local_48;
  undefined ***local_18;
  
  if (param_1 != 0) {
    local_54 = (float)(param_2 >> 0x18) * DAT_180b268dc;
    local_60 = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
    local_5c = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
    local_58 = (float)(param_2 & 0xff) * DAT_180b268dc;
    local_50 = std::
               _Func_impl_no_alloc<<lambda_ff90fc2fc40b92f1ebafe7f514a79d3c>,void,rglMesh*___ptr64>
               ::vftable;
    local_48 = &local_60;
    local_18 = &local_50;
    FUN_180343800(local_58,&local_50,1,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_1804c3400 @ 0x1804c3400 */

void FUN_1804c3400(longlong param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_res8 [16];
  undefined ***local_res18;
  undefined **local_50;
  undefined1 *local_48;
  undefined ***local_18;
  
  if (param_1 != 0) {
    local_res18 = &local_50;
    local_50 = std::
               _Func_impl_no_alloc<<lambda_56ad91a1f9bbe34a0d6593a9161db9cc>,void,rglMesh*___ptr64>
               ::vftable;
    local_48 = local_res8;
    local_18 = &local_50;
    local_res8[0] = param_2;
    FUN_180343800(param_1,&local_50,1,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_1804c3460 @ 0x1804c3460 */

void FUN_1804c3460(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_50 [7];
  undefined ***local_18;
  
  if (param_1 != 0) {
    local_50[0] = std::
                  _Func_impl_no_alloc<<lambda_511c6e92574c657a9f1722952da7fd8f>,void,rglMesh*___ptr64>
                  ::vftable;
    local_18 = local_50;
    FUN_180343800(param_1,local_50,1,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_1804c34e0 @ 0x1804c34e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804c34e0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = _DAT_180ae2668;
  if (param_2 != 0) {
    FUN_180341ca0(param_2);
    FUN_1801f0960(param_2);
    FUN_1801f0960(param_2);
    uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x18);
    *param_1 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10);
    param_1[1] = uVar1;
    return param_1;
  }
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1804c3540 @ 0x1804c3540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804c3540(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = _DAT_180ae2668;
  if (param_2 != 0) {
    FUN_180341ca0(param_2);
    FUN_1801f0960(param_2);
    FUN_1801f0960(param_2);
    uVar1 = (*(undefined8 **)(param_2 + 0x28))[1];
    *param_1 = **(undefined8 **)(param_2 + 0x28);
    param_1[1] = uVar1;
    return param_1;
  }
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1804c35c0 @ 0x1804c35c0 */

void FUN_1804c35c0(longlong param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  void *_Dst;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined8 local_20;
  
  if (param_1 != 0) {
    uVar4 = 0xfffffffffffffffe;
    uVar1 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,6,0xfffffffffffffffe);
    plVar2 = (longlong *)physics_shape_ctor(uVar1);
    plVar5 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_34 = *param_2;
    uStack_30 = param_2[1];
    uStack_2c = param_2[2];
    uStack_28 = param_2[3];
    local_24 = 0;
    local_20 = *(undefined8 *)(DAT_180d95e88 + 0x28);
    local_38 = param_3;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6,uVar4,plVar5);
    memset(_Dst,0,0x130);
    lVar3 = cooked_shape_init(_Dst);
    plVar2[0x17] = lVar3;
    FUN_18038c550(lVar3 + 0x20,&local_38);
    (**(code **)(*plVar2 + 0x28))(plVar2);
    plVar5 = *(longlong **)(param_1 + 0x110);
    *(longlong **)(param_1 + 0x110) = plVar2;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
    *(undefined4 *)(param_1 + 0x148) = param_4;
    if (*(longlong *)(param_1 + 0x20) != 0) {
      FUN_180342d40(param_1);
      FUN_18034fd50(param_1,*(longlong *)(param_1 + 0x20),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x588));
    }
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}




/* FUN_1804c3720 @ 0x1804c3720 */

void FUN_1804c3720(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  void *_Dst;
  longlong lVar5;
  undefined **local_a8;
  longlong local_a0;
  int local_98;
  undefined4 local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  longlong local_40;
  undefined8 local_38;
  longlong *local_30;
  
  if (param_1 == 0) {
    return;
  }
  local_38 = 0xfffffffffffffffe;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,6);
  plVar4 = (longlong *)physics_shape_ctor(uVar3);
  local_30 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  local_64 = *param_2;
  uStack_60 = param_2[1];
  uStack_5c = param_2[2];
  uStack_58 = param_2[3];
  local_54 = *param_3;
  uStack_50 = param_3[1];
  uStack_4c = param_3[2];
  uStack_48 = param_3[3];
  local_44 = 0;
  local_68 = param_4;
  FUN_180722ca0(&local_a8,param_6);
  if (local_98 < 1) {
    local_40 = *(longlong *)(DAT_180d95e88 + 0x28);
    goto LAB_1804c3866;
  }
  uVar3 = FUN_180722ca0(&local_88,param_6);
  lVar5 = DAT_180d95e88;
  iVar2 = FUN_1801b66f0(DAT_180d95e88,uVar3);
  if (iVar2 == -1) {
LAB_1804c3823:
    local_40 = *(longlong *)(lVar5 + 0x28);
  }
  else {
    if ((iVar2 < 0) || (*(int *)(lVar5 + 0x40) <= iVar2)) {
      local_40 = *(longlong *)(lVar5 + 0x28);
    }
    else {
      local_40 = (longlong)iVar2 * 0x68 + *(longlong *)(lVar5 + 0x38);
    }
    if (local_40 == 0) goto LAB_1804c3823;
  }
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = 0;
  local_88 = rglString_base::vftable;
LAB_1804c3866:
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
  memset(_Dst,0,0x130);
  lVar5 = cooked_shape_init(_Dst);
  plVar4[0x17] = lVar5;
  FUN_1804b46a0(lVar5,&local_68);
  (**(code **)(*plVar4 + 0x28))(plVar4);
  plVar1 = *(longlong **)(param_1 + 0x110);
  *(longlong **)(param_1 + 0x110) = plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x148) = param_5;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_180342d40(param_1);
    FUN_18034fd50(param_1,*(longlong *)(param_1 + 0x20),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x588));
  }
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  local_a0 = 0;
  local_90 = 0;
  local_a8 = rglString_base::vftable;
  (**(code **)(*plVar4 + 0x38))(plVar4);
  return;
}




/* FUN_1804c3970 @ 0x1804c3970 */

void FUN_1804c3970(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                  undefined8 param_5)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 in_R9;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  longlong local_18;
  
  if (param_1 == 0) {
    return;
  }
  local_3c = *param_2;
  uStack_38 = param_2[1];
  uStack_34 = param_2[2];
  uStack_30 = param_2[3];
  local_2c = *param_3;
  uStack_28 = param_3[1];
  uStack_24 = param_3[2];
  uStack_20 = param_3[3];
  local_1c = *(undefined4 *)(param_1 + 0x148);
  local_40 = param_4;
  uVar4 = FUN_180722ca0(&local_60,param_5,param_3,in_R9,0xfffffffffffffffe);
  lVar6 = DAT_180d95e88;
  iVar3 = FUN_1801b66f0(DAT_180d95e88,uVar4);
  if (iVar3 != -1) {
    if ((iVar3 < 0) || (*(int *)(lVar6 + 0x40) <= iVar3)) {
      local_18 = *(longlong *)(lVar6 + 0x28);
    }
    else {
      local_18 = (longlong)iVar3 * 0x68 + *(longlong *)(lVar6 + 0x38);
    }
    if (local_18 != 0) goto LAB_1804c39ff;
  }
  local_18 = *(longlong *)(lVar6 + 0x28);
LAB_1804c39ff:
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x20) + 0x588);
  pcVar2 = *(code **)(*plVar1 + 0x48);
  uVar4 = FUN_180724280();
  puVar5 = (undefined8 *)(*pcVar2)(plVar1,uVar4,&local_40);
  (**(code **)(**(longlong **)(param_1 + 0x278) + 0x210))
            (*(longlong **)(param_1 + 0x278),puVar5,*(undefined4 *)(param_1 + 0x148),
             *(undefined4 *)(param_1 + 0x164));
  if (puVar5 != (undefined8 *)0x0) {
    lVar6 = __RTCastToVoid(puVar5);
    (**(code **)*puVar5)(puVar5,0);
    if (lVar6 != 0) {
      FUN_18074b280(lVar6);
    }
  }
  return;
}




/* FUN_1804c3ae0 @ 0x1804c3ae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804c3ae0(longlong param_1,char param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint *puVar4;
  undefined1 auStack_b8 [32];
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  uVar2 = _UNK_180ae2678;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  if (param_1 != 0) {
    puVar4 = (uint *)((longlong)param_2 * 0x100 +
                     *(longlong *)(*(longlong *)(param_1 + 0x298) + 0x18));
    do {
      LOCK();
      uVar1 = *puVar4;
      *puVar4 = *puVar4 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_98 = puVar4[1];
    uStack_94 = puVar4[2];
    uStack_90 = puVar4[3];
    uStack_8c = puVar4[4];
    uVar2 = *(undefined8 *)(puVar4 + 5);
    uVar3 = *(undefined8 *)(puVar4 + 7);
    *puVar4 = 0;
    local_88 = uVar2;
    uStack_80 = uVar3;
    local_48 = local_98;
    uStack_44 = uStack_94;
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    local_38 = uVar2;
    uStack_30 = uVar3;
    FUN_180737930(&local_78,&local_98);
    *param_3 = local_78;
    param_3[1] = uStack_70;
    param_3[2] = local_68;
    param_3[3] = uStack_60;
    param_3[4] = local_58;
    param_3[5] = uStack_50;
    param_3[6] = uVar2;
    param_3[7] = uVar3;
    return;
  }
  *param_3 = _DAT_180ae2670;
  param_3[1] = uVar2;
  uVar2 = _UNK_180ae2688;
  param_3[2] = _DAT_180ae2680;
  param_3[3] = uVar2;
  uVar2 = _UNK_180ae2698;
  param_3[4] = _DAT_180ae2690;
  param_3[5] = uVar2;
  uVar2 = _UNK_180ae26a8;
  param_3[6] = _DAT_180ae26a0;
  param_3[7] = uVar2;
  return;
}




/* FUN_1804c3bf0 @ 0x1804c3bf0 */

void FUN_1804c3bf0(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    lVar3 = *(longlong *)(param_1 + 0xf0);
    iVar1 = 0;
    if (*(longlong *)(param_1 + 0xf8) - lVar3 >> 3 != 0) {
      lVar2 = 0;
      do {
        if (*(longlong *)(lVar2 + lVar3) == param_2) {
          FUN_18034a530(param_1,param_2);
        }
        lVar3 = *(longlong *)(param_1 + 0xf0);
        iVar1 = iVar1 + 1;
        lVar2 = lVar2 + 8;
      } while ((ulonglong)(longlong)iVar1 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar3 >> 3))
      ;
    }
    if (param_3 != 0) {
      FUN_180349940(param_1,param_3,1);
    }
  }
  return;
}




/* FUN_1804c3cd0 @ 0x1804c3cd0 */

longlong * FUN_1804c3cd0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  if ((param_2 != 0) && (plVar1 = *(longlong **)(param_2 + 0x298), plVar1 != (longlong *)0x0)) {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
    *param_1 = (longlong)plVar1;
    param_1[1] = CONCAT44(uStack_c,uVar2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_c,0xffffffff);
  return param_1;
}




/* FUN_1804c3d50 @ 0x1804c3d50 */

undefined1 FUN_1804c3d50(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    FUN_1801f0e40(param_1 + 0x70,&local_28,&local_18);
    lVar1 = *(longlong *)(param_1 + 0x28);
    if ((((local_28 < *(float *)(lVar1 + 0x108) || local_28 == *(float *)(lVar1 + 0x108)) &&
         (*(float *)(lVar1 + 0xf8) <= local_28)) &&
        (local_24 < *(float *)(lVar1 + 0x10c) || local_24 == *(float *)(lVar1 + 0x10c))) &&
       (((*(float *)(lVar1 + 0xfc) <= local_24 &&
         (local_20 < *(float *)(lVar1 + 0x110) || local_20 == *(float *)(lVar1 + 0x110))) &&
        (*(float *)(lVar1 + 0x100) <= local_20)))) {
      return 1;
    }
  }
  return 0;
}




/* FUN_1804c3de0 @ 0x1804c3de0 */

void FUN_1804c3de0(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    uVar4 = 0;
    iVar1 = (int)(*(longlong *)(param_1 + 0x200) - *(longlong *)(param_1 + 0x1f8) >> 3);
    uVar3 = uVar4;
    if (0 < iVar1) {
      do {
        iVar2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1f8) + uVar3 * 8) + 0xa0))();
        if (iVar2 == 4) {
          *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x1f8) + uVar3 * 8) + 0x159) = 0;
        }
        uVar3 = uVar3 + 1;
      } while ((longlong)uVar3 < (longlong)iVar1);
    }
    if ((param_2 != '\0') &&
       (uVar3 = uVar4, *(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0)) {
      do {
        FUN_18034c9b0(*(undefined8 *)(uVar4 + *(longlong *)(param_1 + 0x1d8)),param_2);
        uVar4 = uVar4 + 8;
        uVar5 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar5;
      } while ((ulonglong)(longlong)(int)uVar5 <
               (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
    }
  }
  return;
}




/* FUN_1804c3ef0 @ 0x1804c3ef0 */

void FUN_1804c3ef0(longlong param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  if ((param_1 != 0) &&
     (iVar1 = (int)(*(longlong *)(param_1 + 0x200) - *(longlong *)(param_1 + 0x1f8) >> 3), 0 < iVar1
     )) {
    lVar3 = 0;
    do {
      iVar2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1f8) + lVar3 * 8) + 0xa0))();
      if (iVar2 == 4) {
        *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x1f8) + lVar3 * 8) + 0x160) = param_2
        ;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar1);
  }
  return;
}




/* FUN_1804c3fa0 @ 0x1804c3fa0 */

void FUN_1804c3fa0(longlong param_1,int param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  if (param_1 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x2f8);
    if (lVar3 == 0) {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0x138,8,3);
      lVar3 = FUN_180425c40(uVar2,param_1);
      *(longlong *)(param_1 + 0x2f8) = lVar3;
    }
    plVar1 = *(longlong **)(lVar3 + 0x48);
    for (plVar4 = *(longlong **)(lVar3 + 0x40); plVar4 != plVar1; plVar4 = plVar4 + 4) {
      if (*(int *)(*plVar4 + 0x130) == param_2) {
        *(undefined1 *)((longlong)plVar4 + 0x1a) = 1;
      }
    }
  }
  return;
}




/* FUN_1804c4030 @ 0x1804c4030 */

void FUN_1804c4030(longlong param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_1 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x2f8);
    if (lVar2 == 0) {
      uVar1 = crash_write_dump(DAT_180d9d9a8,0x138,8,3);
      lVar2 = FUN_180425c40(uVar1,param_1);
      *(longlong *)(param_1 + 0x2f8) = lVar2;
    }
    FUN_180425e80(lVar2,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}




/* FUN_1804c40e0 @ 0x1804c40e0 */

void FUN_1804c40e0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((param_1 != 0) && (puVar1 = *(undefined8 **)(param_1 + 0x2f8), puVar1 != (undefined8 *)0x0)) {
    puVar1[1] = *puVar1;
    puVar1[5] = puVar1[4];
    puVar1[9] = puVar1[8];
    lVar2 = puVar1[0xd];
    lVar3 = puVar1[0xc];
    if (lVar3 != lVar2) {
      do {
        if (*(longlong *)(lVar3 + 0x18) != 0) {
          FUN_18074b280();
        }
        lVar3 = lVar3 + 0x38;
      } while (lVar3 != lVar2);
      lVar3 = puVar1[0xc];
    }
    puVar1[0xd] = lVar3;
    puVar1[0x11] = puVar1[0x10];
    puVar1[0x15] = puVar1[0x14];
    puVar1[0x19] = puVar1[0x18];
    puVar1[0x1d] = puVar1[0x1c];
  }
  return;
}




/* FUN_1804c4240 @ 0x1804c4240 */

void FUN_1804c4240(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;
  
  if ((param_1 != 0) && (lVar1 = *(longlong *)(param_1 + 0x2f8), lVar1 != 0)) {
    lVar3 = *(longlong *)(lVar1 + 0x40);
    iVar5 = 0;
    lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x100) + 0x20);
    if (*(longlong *)(lVar1 + 0x48) - lVar3 >> 5 != 0) {
      lVar6 = 0;
      puVar8 = (undefined4 *)(param_2 + 8);
      do {
        lVar3 = *(longlong *)(lVar6 + lVar3);
        iVar7 = 0;
        lVar4 = *(longlong *)(lVar2 + 0x3218);
        if (*(longlong *)(lVar2 + 0x3220) - lVar4 >> 3 != 0) {
          lVar9 = 0;
          do {
            lVar4 = *(longlong *)(lVar9 + lVar4);
            if (lVar3 == lVar4) {
              puVar8[-2] = iVar7;
              puVar8[-1] = *(undefined4 *)(lVar4 + 0x130);
              *puVar8 = *(undefined4 *)(lVar4 + 0x128);
            }
            lVar4 = *(longlong *)(lVar2 + 0x3218);
            iVar7 = iVar7 + 1;
            lVar9 = lVar9 + 8;
          } while ((ulonglong)(longlong)iVar7 <
                   (ulonglong)(*(longlong *)(lVar2 + 0x3220) - lVar4 >> 3));
        }
        lVar3 = *(longlong *)(lVar1 + 0x40);
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 0x20;
        puVar8 = puVar8 + 3;
      } while ((ulonglong)(longlong)iVar5 < (ulonglong)(*(longlong *)(lVar1 + 0x48) - lVar3 >> 5));
    }
  }
  return;
}




/* FUN_1804c4350 @ 0x1804c4350 */

void FUN_1804c4350(longlong param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  
  if ((param_1 != 0) && (lVar1 = *(longlong *)(param_1 + 0x2f8), lVar1 != 0)) {
    plVar4 = *(longlong **)(lVar1 + 0x40);
    iVar9 = 0;
    uVar6 = *(longlong *)(lVar1 + 0x48) - (longlong)plVar4 >> 5;
    if (uVar6 != 0) {
      while (lVar2 = *plVar4, *(int *)(lVar2 + 300) != *param_2) {
        iVar9 = iVar9 + 1;
        plVar4 = plVar4 + 4;
        if (uVar6 <= (ulonglong)(longlong)iVar9) {
          return;
        }
      }
      iVar9 = 0;
      if (*(char *)(lVar2 + 0xa8) != '\0') {
        plVar4 = (longlong *)(lVar2 + 0x80);
        do {
          plVar5 = *(longlong **)(lVar1 + 0x80);
          iVar8 = 0;
          lVar7 = *(longlong *)(lVar1 + 0x88) - (longlong)plVar5;
          lVar3 = lVar7 >> 0x3f;
          lVar7 = lVar7 / 0x30 + lVar3;
          if (lVar7 != lVar3) {
            do {
              if (*plVar5 == *plVar4) {
                *param_3 = iVar8;
                break;
              }
              iVar8 = iVar8 + 1;
              plVar5 = plVar5 + 6;
            } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar7 - lVar3));
          }
          iVar9 = iVar9 + 1;
          plVar4 = plVar4 + 1;
          param_3 = param_3 + 1;
        } while (iVar9 < (int)(uint)*(byte *)(lVar2 + 0xa8));
      }
    }
  }
  return;
}




/* FUN_1804c4480 @ 0x1804c4480 */

void FUN_1804c4480(longlong param_1,longlong param_2,int param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (((param_1 != 0) && (lVar4 = *(longlong *)(param_1 + 0x2f8), lVar4 != 0)) && (0 < param_3)) {
    lVar6 = 0;
    do {
      lVar1 = lVar6 * 4;
      lVar6 = lVar6 + 1;
      uVar2 = *param_4;
      uVar3 = *(undefined4 *)(param_4 + 1);
      param_4 = param_4 + 2;
      puVar5 = *(undefined8 **)
                (*(longlong *)(lVar4 + 0x80) + (longlong)*(int *)(param_2 + lVar1) * 0x30);
      *puVar5 = uVar2;
      *(undefined4 *)(puVar5 + 1) = uVar3;
    } while (lVar6 < param_3);
  }
  return;
}




/* FUN_1804c4550 @ 0x1804c4550 */

void FUN_1804c4550(void)

{
  char *pcVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  local_30 = 0;
  lStack_28 = 0;
  uVar5 = 0;
  local_20 = 0;
  local_18 = 3;
  FUN_1803439c0(0,&local_30,1,0xffffffff,0xfffffffffffffffe);
  uVar6 = uVar5;
  if (lStack_28 - local_30 >> 3 != 0) {
    do {
      lVar2 = *(longlong *)(uVar6 + local_30);
      iVar3 = _Mtx_lock(&DAT_180da05b0);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      pcVar1 = (char *)(lVar2 + 0xfc);
      *pcVar1 = *pcVar1 + '\x01';
      iVar3 = _Mtx_unlock(&DAT_180da05b0);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(lStack_28 - local_30 >> 3));
  }
  lStack_28 = local_30;
  if (local_30 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804c4640 @ 0x1804c4640 */

void FUN_1804c4640(void)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  local_30 = 0;
  lStack_28 = 0;
  uVar2 = 0;
  local_20 = 0;
  local_18 = 3;
  FUN_1803439c0(0,&local_30,1,0xffffffff,0xfffffffffffffffe);
  uVar3 = uVar2;
  if (lStack_28 - local_30 >> 3 != 0) {
    do {
      mesh_release(*(undefined8 *)(uVar3 + local_30));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
      uVar3 = uVar3 + 8;
    } while ((ulonglong)(longlong)(int)uVar1 < (ulonglong)(lStack_28 - local_30 >> 3));
  }
  if (local_30 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804c46e0 @ 0x1804c46e0 */

void FUN_1804c46e0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar6 = 0xfffffffffffffffe;
  local_40 = 0;
  lStack_38 = 0;
  uVar2 = 0;
  local_30 = 0;
  local_28 = 3;
  uVar4 = uVar2;
  uVar5 = uVar2;
  if (*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(uVar5 + *(longlong *)(param_1 + 0xf0));
      (**(code **)(*plVar1 + 0x180))(plVar1,&local_40,0xffffffff,param_4,uVar6);
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar5 = uVar5 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3));
  }
  if (*(longlong *)(param_1 + 0x298) != 0) {
    FUN_18035d170(*(longlong *)(param_1 + 0x298),&local_40,0xffffffff);
  }
  uVar4 = uVar2;
  if (lStack_38 - local_40 >> 3 != 0) {
    do {
      *(undefined4 *)(*(longlong *)(uVar4 + local_40) + 0x2d4) = param_2;
      uVar3 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar3;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(lStack_38 - local_40 >> 3));
  }
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return;
}




/* camera_instance_register @ 0x1804c4820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void camera_instance_register(longlong param_1,longlong param_2,float *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  bool bVar12;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined **local_d8 [20];
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  puVar11 = *(undefined8 **)(param_1 + 0x218);
  puVar1 = *(undefined8 **)(param_1 + 0x220);
  while( true ) {
    if (puVar11 == puVar1) {
      return;
    }
    lVar7 = (**(code **)(*(longlong *)*puVar11 + 0x10))((longlong *)*puVar11,local_d8);
    if (*(int *)(lVar7 + 0x10) == 0xf) {
      iVar6 = strcmp(*(char **)(lVar7 + 8),"camera_instance");
      bVar12 = iVar6 == 0;
    }
    else {
      bVar12 = false;
    }
    local_d8[0] = rglString_base::vftable;
    if (bVar12) break;
    puVar11 = puVar11 + 1;
  }
  lVar7 = **(longlong **)(param_1 + 0x218);
  lVar9 = 2;
  puVar11 = (undefined8 *)(param_2 + 0x10);
  puVar1 = (undefined8 *)(lVar7 + 0x80);
  do {
    puVar10 = puVar1;
    puVar8 = puVar11;
    uVar5 = puVar10[1];
    *puVar8 = *puVar10;
    puVar8[1] = uVar5;
    uVar5 = puVar10[3];
    puVar8[2] = puVar10[2];
    puVar8[3] = uVar5;
    uVar5 = puVar10[5];
    puVar8[4] = puVar10[4];
    puVar8[5] = uVar5;
    uVar5 = puVar10[7];
    puVar8[6] = puVar10[6];
    puVar8[7] = uVar5;
    uVar5 = puVar10[9];
    puVar8[8] = puVar10[8];
    puVar8[9] = uVar5;
    uVar5 = puVar10[0xb];
    puVar8[10] = puVar10[10];
    puVar8[0xb] = uVar5;
    uVar5 = puVar10[0xd];
    puVar8[0xc] = puVar10[0xc];
    puVar8[0xd] = uVar5;
    uVar5 = puVar10[0xf];
    puVar8[0xe] = puVar10[0xe];
    puVar8[0xf] = uVar5;
    lVar9 = lVar9 + -1;
    puVar11 = puVar8 + 0x10;
    puVar1 = puVar10 + 0x10;
  } while (lVar9 != 0);
  uVar5 = puVar10[0x11];
  puVar8[0x10] = puVar10[0x10];
  puVar8[0x11] = uVar5;
  uVar5 = puVar10[0x13];
  puVar8[0x12] = puVar10[0x12];
  puVar8[0x13] = uVar5;
  uVar5 = puVar10[0x15];
  puVar8[0x14] = puVar10[0x14];
  puVar8[0x15] = uVar5;
  uVar5 = puVar10[0x17];
  puVar8[0x16] = puVar10[0x16];
  puVar8[0x17] = uVar5;
  uVar5 = puVar10[0x19];
  puVar8[0x18] = puVar10[0x18];
  puVar8[0x19] = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_2 + 0xd0) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_2 + 0xd8) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_2 + 0xe0) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_2 + 0xe8) = uVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x94);
  uVar3 = *(undefined4 *)(param_1 + 0x98);
  uVar4 = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_2 + 0xf0) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_2 + 0xf4) = uVar2;
  *(undefined4 *)(param_2 + 0xf8) = uVar3;
  *(undefined4 *)(param_2 + 0xfc) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
  uVar3 = *(undefined4 *)(param_1 + 0xa8);
  uVar4 = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(param_2 + 0x100) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_2 + 0x104) = uVar2;
  *(undefined4 *)(param_2 + 0x108) = uVar3;
  *(undefined4 *)(param_2 + 0x10c) = uVar4;
  FUN_1802c8100(param_2 + 0x10);
  *param_3 = (float)*(double *)(lVar7 + 0x218);
  param_3[1] = (float)*(double *)(lVar7 + 0x220);
  param_3[2] = (float)*(double *)(lVar7 + 0x228);
  param_3[3] = 1.0;
  return;
}




/* FUN_1804c4a00 @ 0x1804c4a00 */

void FUN_1804c4a00(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_58 [64];
  
  lVar1 = *(longlong *)(param_1 + 0x218);
  iVar7 = 0;
  uVar8 = *(longlong *)(param_1 + 0x220) - lVar1 >> 3;
  if (uVar8 != 0) {
    lVar9 = 0;
    do {
      lVar2 = *(longlong *)(lVar9 + lVar1);
      lVar3 = *(longlong *)(lVar2 + 0x10);
      if (*(int *)(lVar3 + 0x18) == 0xb) {
        iVar5 = strcmp(*(char **)(lVar3 + 0x10),"mesh_bender");
        if (iVar5 == 0) {
          puVar6 = (undefined8 *)FUN_1803cbcb0(lVar2,local_58,param_2);
          uVar4 = puVar6[1];
          *param_3 = *puVar6;
          param_3[1] = uVar4;
          uVar4 = puVar6[3];
          param_3[2] = puVar6[2];
          param_3[3] = uVar4;
          uVar4 = puVar6[5];
          param_3[4] = puVar6[4];
          param_3[5] = uVar4;
          uVar10 = *(undefined4 *)(puVar6 + 6);
          uVar11 = *(undefined4 *)((longlong)puVar6 + 0x34);
          uVar12 = *(undefined4 *)(puVar6 + 7);
          uVar13 = *(undefined4 *)((longlong)puVar6 + 0x3c);
          goto LAB_1804c4a97;
        }
      }
      iVar7 = iVar7 + 1;
      lVar9 = lVar9 + 8;
    } while ((ulonglong)(longlong)iVar7 < uVar8);
  }
  uVar4 = param_2[1];
  *param_3 = *param_2;
  param_3[1] = uVar4;
  uVar4 = param_2[3];
  param_3[2] = param_2[2];
  param_3[3] = uVar4;
  uVar4 = param_2[5];
  param_3[4] = param_2[4];
  param_3[5] = uVar4;
  uVar10 = *(undefined4 *)(param_2 + 6);
  uVar11 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar12 = *(undefined4 *)(param_2 + 7);
  uVar13 = *(undefined4 *)((longlong)param_2 + 0x3c);
LAB_1804c4a97:
  *(undefined4 *)(param_3 + 6) = uVar10;
  *(undefined4 *)((longlong)param_3 + 0x34) = uVar11;
  *(undefined4 *)(param_3 + 7) = uVar12;
  *(undefined4 *)((longlong)param_3 + 0x3c) = uVar13;
  return;
}




/* trajectory_visualizer_register @ 0x1804c4af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void trajectory_visualizer_register(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  undefined4 local_140;
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined ***local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [136];
  ulonglong local_68;
  
  local_118 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (char *)0x0;
  local_128 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar5 = '\0';
  local_130 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_trajectory_visualizer_180aecad8._12_4_;
  uVar2 = s_trajectory_visualizer_180aecad8._8_4_;
  uVar1 = s_trajectory_visualizer_180aecad8._4_4_;
  *(undefined4 *)pcVar5 = s_trajectory_visualizer_180aecad8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined4 *)(pcVar5 + 0x10) = s_trajectory_visualizer_180aecad8._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_trajectory_visualizer_180aecad8._20_2_;
  local_128 = 0x15;
  local_120._0_4_ = uVar4;
  lVar6 = FUN_18034eca0(param_1,&local_138);
  local_138 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_130 = (char *)0x0;
  local_120 = (ulonglong)local_120._4_4_ << 0x20;
  local_138 = rglString_base::vftable;
  if (lVar6 == 0) {
    local_110 = &local_138;
    local_108 = rglConstString<128>::vftable;
    local_100 = local_f0;
    local_f0[0] = '\0';
    local_f8 = 0x15;
    strcpy_s(local_f0,0x80,"trajectory_visualizer");
    uVar7 = FUN_180722d50(&local_138,&local_108);
    local_148 = 0xffffffff;
    lVar6 = FUN_1803d63f0(param_1,uVar7,1,0);
    local_108 = rglString_base::vftable;
  }
  local_140 = param_6;
  local_148 = param_5;
  trajectory_volume_init(lVar6,param_2,param_3,param_4);
  return;
}




/* FUN_1804c4cf0 @ 0x1804c4cf0 */

void FUN_1804c4cf0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  float fVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x298);
  if ((lVar1 != 0) && (plVar2 = *(longlong **)(lVar1 + 0x250), plVar2 != (longlong *)0x0)) {
    (**(code **)(*plVar2 + 0xa0))(plVar2,param_3,param_2);
    fVar3 = DAT_180b26a2c;
    if (0.0 <= *(float *)(lVar1 + 0x3c)) {
      fVar3 = *(float *)(lVar1 + 0x3c) + DAT_180b267dc;
    }
    *(float *)(lVar1 + 0x34) = fVar3;
    FUN_180359d70(lVar1,param_1 + 0x70,DAT_180b27698);
  }
  return;
}




/* FUN_1804c4d70 @ 0x1804c4d70 */

void FUN_1804c4d70(longlong param_1,longlong *param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong *local_res10;
  
  if (param_2 != (longlong *)0x0) {
    uVar1 = *(undefined8 *)(param_1 + 0x298);
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16,0xfffffffffffffffe);
    plVar3 = (longlong *)FUN_1802b58b0(uVar2);
    local_res10 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    local_res8 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
    FUN_1802b6530(plVar3,0,&local_res8,1);
    FUN_18035af00(uVar1,param_3,plVar3,&DAT_180ae2670);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
  }
  return;
}




/* FUN_1804c4eb0 @ 0x1804c4eb0 */

undefined8 FUN_1804c4eb0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 local_res8 [4];
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    local_res8[0] = *param_2;
    uVar1 = scene_get_height_with_water(*(longlong *)(param_1 + 0x20),local_res8);
    return uVar1;
  }
  return 0;
}




/* FUN_1804c4ef0 @ 0x1804c4ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804c4ef0(longlong param_1,char param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined1 auStack_c8 [32];
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  uVar3 = _UNK_180ae2678;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if (param_1 == 0) {
    *param_3 = _DAT_180ae2670;
    param_3[1] = uVar3;
    uVar3 = _UNK_180ae2688;
    param_3[2] = _DAT_180ae2680;
    param_3[3] = uVar3;
    uVar3 = _UNK_180ae2698;
    param_3[4] = _DAT_180ae2690;
    param_3[5] = uVar3;
    uVar3 = _UNK_180ae26a8;
    param_3[6] = _DAT_180ae26a0;
    param_3[7] = uVar3;
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x298);
    if (lVar2 == 0) {
      *param_3 = _DAT_180ae2670;
      param_3[1] = uVar3;
      uVar3 = _UNK_180ae2688;
      param_3[2] = _DAT_180ae2680;
      param_3[3] = uVar3;
      uVar3 = _UNK_180ae2698;
      param_3[4] = _DAT_180ae2690;
      param_3[5] = uVar3;
      uVar3 = _UNK_180ae26a8;
      param_3[6] = _DAT_180ae26a0;
      param_3[7] = uVar3;
    }
    else {
      if ((*(byte *)(lVar2 + 0xa8) & 1) == 0) {
        FUN_180359d70(lVar2,*(longlong *)(lVar2 + 0x10) + 0x70,DAT_180b27698);
      }
      puVar5 = (uint *)((longlong)param_2 * 0x100 + *(longlong *)(lVar2 + 0x18));
      do {
        LOCK();
        uVar1 = *puVar5;
        *puVar5 = *puVar5 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_a8 = puVar5[1];
      uStack_a4 = puVar5[2];
      uStack_a0 = puVar5[3];
      uStack_9c = puVar5[4];
      uVar3 = *(undefined8 *)(puVar5 + 5);
      uVar4 = *(undefined8 *)(puVar5 + 7);
      *puVar5 = 0;
      local_98 = uVar3;
      uStack_90 = uVar4;
      local_58 = local_a8;
      uStack_54 = uStack_a4;
      uStack_50 = uStack_a0;
      uStack_4c = uStack_9c;
      local_48 = uVar3;
      uStack_40 = uVar4;
      FUN_180737930(&local_88,&local_a8);
      *param_3 = local_88;
      param_3[1] = uStack_80;
      param_3[2] = local_78;
      param_3[3] = uStack_70;
      param_3[4] = local_68;
      param_3[5] = uStack_60;
      param_3[6] = uVar3;
      param_3[7] = uVar4;
    }
  }
  return;
}




/* FUN_1804c5050 @ 0x1804c5050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804c5050(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined1 *puVar10;
  uint *puVar11;
  undefined1 *puVar12;
  undefined1 auStack_f8 [32];
  undefined **local_d8;
  undefined1 *local_d0;
  undefined8 local_b8;
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_b8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  FUN_180722ca0(&local_d8);
  uVar4 = _UNK_180ae2678;
  if ((param_1 == 0) || (lVar2 = *(longlong *)(param_1 + 0x298), lVar2 == 0)) {
    *param_3 = _DAT_180ae2670;
    param_3[1] = uVar4;
    uVar4 = _UNK_180ae2688;
    param_3[2] = _DAT_180ae2680;
    param_3[3] = uVar4;
    uVar8 = _UNK_180ae269c;
    uVar7 = _UNK_180ae2698;
    uVar6 = _UNK_180ae2694;
    *(undefined4 *)(param_3 + 4) = DAT_180ae2690;
    *(undefined4 *)((longlong)param_3 + 0x24) = uVar6;
    *(undefined4 *)(param_3 + 5) = uVar7;
    *(undefined4 *)((longlong)param_3 + 0x2c) = uVar8;
    uVar8 = _UNK_180ae26ac;
    uVar7 = _UNK_180ae26a8;
    uVar6 = _UNK_180ae26a4;
    *(undefined4 *)(param_3 + 6) = _DAT_180ae26a0;
    *(undefined4 *)((longlong)param_3 + 0x34) = uVar6;
    *(undefined4 *)(param_3 + 7) = uVar7;
    *(undefined4 *)((longlong)param_3 + 0x3c) = uVar8;
  }
  else {
    cVar9 = skeleton_bone_index_find(*(undefined8 *)(lVar2 + 0x248),&local_d8,1);
    if (cVar9 == -1) {
      puVar12 = &DAT_180a6d643;
      if (local_d0 != (undefined1 *)0x0) {
        puVar12 = local_d0;
      }
      puVar3 = *(undefined1 **)(*(longlong *)(lVar2 + 0x10) + 0x2b8);
      puVar10 = &DAT_180a6d643;
      if (puVar3 != (undefined1 *)0x0) {
        puVar10 = puVar3;
      }
      FUN_180722320("get_bone_position_with_name() command failed: Entity \"%s\" does not have a bone named \"%s\" !"
                    ,puVar10,puVar12);
      uVar4 = _UNK_180ae2678;
      *param_3 = _DAT_180ae2670;
      param_3[1] = uVar4;
      uVar4 = _UNK_180ae2688;
      param_3[2] = _DAT_180ae2680;
      param_3[3] = uVar4;
      uVar8 = _UNK_180ae269c;
      uVar7 = _UNK_180ae2698;
      uVar6 = _UNK_180ae2694;
      *(undefined4 *)(param_3 + 4) = DAT_180ae2690;
      *(undefined4 *)((longlong)param_3 + 0x24) = uVar6;
      *(undefined4 *)(param_3 + 5) = uVar7;
      *(undefined4 *)((longlong)param_3 + 0x2c) = uVar8;
      uVar4 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
      param_3[6] = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
      param_3[7] = uVar4;
    }
    if ((*(byte *)(lVar2 + 0xa8) & 1) == 0) {
      FUN_180359d70(lVar2,*(longlong *)(lVar2 + 0x10) + 0x70,DAT_180b27698);
    }
    puVar11 = (uint *)((longlong)cVar9 * 0x100 + *(longlong *)(lVar2 + 0x18));
    do {
      LOCK();
      uVar1 = *puVar11;
      *puVar11 = *puVar11 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_a8 = puVar11[1];
    uStack_a4 = puVar11[2];
    uStack_a0 = puVar11[3];
    uStack_9c = puVar11[4];
    uVar4 = *(undefined8 *)(puVar11 + 5);
    uVar5 = *(undefined8 *)(puVar11 + 7);
    *puVar11 = 0;
    local_98 = uVar4;
    uStack_90 = uVar5;
    local_58 = local_a8;
    uStack_54 = uStack_a4;
    uStack_50 = uStack_a0;
    uStack_4c = uStack_9c;
    local_48 = uVar4;
    uStack_40 = uVar5;
    FUN_180737930(&local_88,&local_a8);
    *(undefined4 *)param_3 = local_88;
    *(undefined4 *)((longlong)param_3 + 4) = uStack_84;
    *(undefined4 *)(param_3 + 1) = uStack_80;
    *(undefined4 *)((longlong)param_3 + 0xc) = uStack_7c;
    *(undefined4 *)(param_3 + 2) = local_78;
    *(undefined4 *)((longlong)param_3 + 0x14) = uStack_74;
    *(undefined4 *)(param_3 + 3) = uStack_70;
    *(undefined4 *)((longlong)param_3 + 0x1c) = uStack_6c;
    param_3[4] = local_68;
    param_3[5] = uStack_60;
    param_3[6] = uVar4;
    param_3[7] = uVar5;
  }
  local_d8 = rglVarString::vftable;
  if (local_d0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804c5290 @ 0x1804c5290 */

ulonglong FUN_1804c5290(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  ulonglong in_RAX;
  byte *pbVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  
  if (param_1 != 0) {
    iVar7 = 0;
    uVar5 = *(longlong *)(param_1 + 0x220) - *(longlong *)(param_1 + 0x218) >> 3;
    if (uVar5 != 0) {
      lVar8 = 0;
      do {
        lVar6 = *(longlong *)(*(longlong *)(lVar8 + *(longlong *)(param_1 + 0x218)) + 0x10);
        pbVar3 = (byte *)0xffffffffffffffff;
        do {
          pbVar3 = pbVar3 + 1;
        } while (pbVar3[param_2] != 0);
        iVar2 = *(int *)(lVar6 + 0x18);
        iVar4 = (int)pbVar3;
        if (iVar2 == iVar4) {
          if (iVar2 != 0) {
            pbVar3 = *(byte **)(lVar6 + 0x10);
            lVar6 = param_2 - (longlong)pbVar3;
            do {
              pbVar1 = pbVar3 + lVar6;
              iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
              if (iVar4 != 0) break;
              pbVar3 = pbVar3 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1804c531d:
          if (iVar4 == 0) {
            return CONCAT71((int7)((ulonglong)pbVar3 >> 8),1);
          }
        }
        else if (iVar2 == 0) goto LAB_1804c531d;
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 8;
        in_RAX = (ulonglong)iVar7;
      } while (in_RAX < uVar5);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



