/* Module 89: address range 0x1807b9830 .. 0x1807c05c0 */
/* 48 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1807b9830 @ 0x1807b9830 */

void FUN_1807b9830(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (*(uint *)(param_1 + 0x48) != 0) {
    lVar2 = 0;
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x48);
    do {
      plVar1 = *(longlong **)(lVar2 + *(longlong *)(param_1 + 0x40));
      (**(code **)(*plVar1 + 8))(plVar1,param_2,param_3);
      lVar2 = lVar2 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_1807b98b0 @ 0x1807b98b0 */

void FUN_1807b98b0(longlong param_1,undefined2 param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  byte bVar4;
  __uint64 _Var5;
  __uint64 _Var6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 uVar9;
  byte bVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 local_res8;
  byte local_res9;
  undefined2 local_resa;
  undefined2 local_res10;
  __uint64 local_res20;
  undefined8 local_58;
  int iStack_50;
  undefined4 uStack_4c;
  __uint64 local_48;
  
  if (*(char *)(param_1 + 0x128) != '\0') {
    local_res10 = param_2;
    _Var5 = physx::shdfnd::ThreadImpl::getId();
    _Var6 = physx::shdfnd::Time::getCurrentCounterValue();
    lVar1 = *(longlong *)(param_1 + -0x48);
    lVar8 = 0;
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
      lVar8 = *(longlong *)(param_1 + -0x48);
    }
    iVar11 = (int)_Var5;
    uStack_4c = CONCAT22(uStack_4c._2_2_,2);
    local_58 = param_3;
    iStack_50 = iVar11;
    if (lVar8 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar8 + 8));
    }
    if ((((*(int *)(param_1 + -0x28) == iVar11) && (*(ulonglong *)(param_1 + -0x30) == param_3)) &&
        (*(char *)(param_1 + -0x24) == '\x02')) && (*(char *)(param_1 + -0x23) == '\0')) {
      uVar9 = 3;
      uVar12 = 3;
      local_res20 = _Var6;
      if (*(longlong *)(param_1 + -0x20) != 0) {
        uVar7 = _Var6 - *(longlong *)(param_1 + -0x20);
        local_res20 = uVar7;
        if (uVar7 < 0x100) {
          uVar9 = 0;
          uVar12 = 0;
        }
        else if (uVar7 < 0x10000) {
          uVar9 = 1;
          uVar12 = 1;
        }
        else {
          local_res20 = _Var6;
          if (uVar7 < 0x100000000) {
            uVar9 = 2;
            uVar12 = 2;
            local_res20 = uVar7;
          }
        }
      }
      *(__uint64 *)(param_1 + -0x20) = _Var6;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 3;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = uVar9;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)param_2;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807ba600(param_1 + -0x38,"TensOfNanoSeconds",&local_res20,uVar12);
    }
    else {
      bVar10 = 3;
      local_res8 = 1;
      *(undefined4 *)(param_1 + -0x30) = (undefined4)local_58;
      *(undefined4 *)(param_1 + -0x2c) = local_58._4_4_;
      *(int *)(param_1 + -0x28) = iStack_50;
      *(undefined4 *)(param_1 + -0x24) = uStack_4c;
      local_48 = _Var6;
      if (*(longlong *)(param_1 + -0x20) != 0) {
        local_48 = _Var6 - *(longlong *)(param_1 + -0x20);
        if (local_48 < 0x100) {
          bVar10 = 0;
        }
        else if (local_48 < 0x10000) {
          bVar10 = 1;
        }
        else if (local_48 < 0x100000000) {
          bVar10 = 2;
        }
        else {
          bVar10 = 3;
          local_48 = _Var6;
        }
      }
      if (param_3 < 0x100) {
        bVar4 = 0;
      }
      else if (param_3 < 0x10000) {
        bVar4 = 4;
      }
      else {
        bVar4 = 0xc;
        if (param_3 < 0x100000000) {
          bVar4 = 8;
        }
      }
      *(__uint64 *)(param_1 + -0x20) = _Var6;
      lVar2 = *(longlong *)(param_1 + -0x38);
      local_res9 = bVar10 | bVar4;
      local_resa = param_2;
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 1;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(byte **)(lVar2 + 0x18) = bVar10 | bVar4;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)param_2;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807b6040(&local_58,param_1 + -0x38,&local_res8);
    }
    if (*(uint *)(param_1 + -0x60) <= (uint)(*(int *)(param_1 + -0x88) - *(int *)(param_1 + -0x90)))
    {
      FUN_1807b8100(param_1 + -0xb0);
    }
    if (lVar8 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar8 + 8));
    }
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
    }
  }
  return;
}




/* FUN_1807b9be0 @ 0x1807b9be0 */

void FUN_1807b9be0(longlong param_1,undefined2 param_2,ulonglong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  byte bVar4;
  __uint64 _Var5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined8 uVar10;
  undefined1 local_res8;
  byte local_res9;
  undefined2 local_resa;
  undefined2 local_res10;
  __uint64 local_58;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  __uint64 local_40;
  
  if (*(char *)(param_1 + 0x128) != '\0') {
    local_res10 = param_2;
    _Var5 = physx::shdfnd::Time::getCurrentCounterValue();
    lVar1 = *(longlong *)(param_1 + -0x48);
    lVar7 = 0;
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
      lVar7 = *(longlong *)(param_1 + -0x48);
    }
    uStack_44 = (uint)uStack_44._2_2_ << 0x10;
    local_50 = param_3;
    iStack_48 = param_4;
    if (lVar7 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar7 + 8));
    }
    if ((((*(int *)(param_1 + -0x28) == param_4) && (*(ulonglong *)(param_1 + -0x30) == param_3)) &&
        (*(char *)(param_1 + -0x24) == '\0')) && (*(char *)(param_1 + -0x23) == '\0')) {
      uVar8 = 3;
      uVar10 = 3;
      local_58 = _Var5;
      if (*(longlong *)(param_1 + -0x20) != 0) {
        uVar6 = _Var5 - *(longlong *)(param_1 + -0x20);
        local_58 = uVar6;
        if (uVar6 < 0x100) {
          uVar8 = 0;
          uVar10 = 0;
        }
        else if (uVar6 < 0x10000) {
          uVar8 = 1;
          uVar10 = 1;
        }
        else {
          local_58 = _Var5;
          if (uVar6 < 0x100000000) {
            uVar8 = 2;
            uVar10 = 2;
            local_58 = uVar6;
          }
        }
      }
      *(__uint64 *)(param_1 + -0x20) = _Var5;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 3;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = uVar8;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)param_2;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807ba600(param_1 + -0x38,"TensOfNanoSeconds",&local_58,uVar10);
    }
    else {
      bVar9 = 3;
      local_res8 = 1;
      *(undefined4 *)(param_1 + -0x30) = (undefined4)local_50;
      *(undefined4 *)(param_1 + -0x2c) = local_50._4_4_;
      *(int *)(param_1 + -0x28) = iStack_48;
      *(int *)(param_1 + -0x24) = uStack_44;
      local_40 = _Var5;
      if (*(longlong *)(param_1 + -0x20) != 0) {
        local_40 = _Var5 - *(longlong *)(param_1 + -0x20);
        if (local_40 < 0x100) {
          bVar9 = 0;
        }
        else if (local_40 < 0x10000) {
          bVar9 = 1;
        }
        else if (local_40 < 0x100000000) {
          bVar9 = 2;
        }
        else {
          bVar9 = 3;
          local_40 = _Var5;
        }
      }
      if (param_3 < 0x100) {
        bVar4 = 0;
      }
      else if (param_3 < 0x10000) {
        bVar4 = 4;
      }
      else {
        bVar4 = 0xc;
        if (param_3 < 0x100000000) {
          bVar4 = 8;
        }
      }
      *(__uint64 *)(param_1 + -0x20) = _Var5;
      lVar2 = *(longlong *)(param_1 + -0x38);
      local_res9 = bVar9 | bVar4;
      local_resa = param_2;
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 1;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(byte **)(lVar2 + 0x18) = bVar9 | bVar4;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)param_2;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807b6040(&local_50,param_1 + -0x38,&local_res8);
    }
    if (*(uint *)(param_1 + -0x60) <= (uint)(*(int *)(param_1 + -0x88) - *(int *)(param_1 + -0x90)))
    {
      FUN_1807b8100(param_1 + -0xb0);
    }
    if (lVar7 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar7 + 8));
    }
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
    }
  }
  return;
}




/* FUN_1807b9f00 @ 0x1807b9f00 */

void FUN_1807b9f00(longlong param_1,undefined2 param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  byte bVar4;
  __uint64 _Var5;
  __uint64 _Var6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 uVar9;
  byte bVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 local_res8;
  byte local_res9;
  undefined2 local_resa;
  undefined2 local_res10;
  __uint64 local_res20;
  undefined8 local_58;
  int iStack_50;
  undefined4 uStack_4c;
  __uint64 local_48;
  
  if (*(char *)(param_1 + 0x128) != '\0') {
    local_res10 = param_2;
    _Var5 = physx::shdfnd::ThreadImpl::getId();
    _Var6 = physx::shdfnd::Time::getCurrentCounterValue();
    lVar1 = *(longlong *)(param_1 + -0x48);
    lVar8 = 0;
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
      lVar8 = *(longlong *)(param_1 + -0x48);
    }
    iVar11 = (int)_Var5;
    uStack_4c = CONCAT22(uStack_4c._2_2_,2);
    local_58 = param_3;
    iStack_50 = iVar11;
    if (lVar8 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar8 + 8));
    }
    if ((((*(int *)(param_1 + -0x28) == iVar11) && (*(ulonglong *)(param_1 + -0x30) == param_3)) &&
        (*(char *)(param_1 + -0x24) == '\x02')) && (*(char *)(param_1 + -0x23) == '\0')) {
      uVar9 = 3;
      uVar12 = 3;
      local_res20 = _Var6;
      if (*(longlong *)(param_1 + -0x20) != 0) {
        uVar7 = _Var6 - *(longlong *)(param_1 + -0x20);
        local_res20 = uVar7;
        if (uVar7 < 0x100) {
          uVar9 = 0;
          uVar12 = 0;
        }
        else if (uVar7 < 0x10000) {
          uVar9 = 1;
          uVar12 = 1;
        }
        else {
          local_res20 = _Var6;
          if (uVar7 < 0x100000000) {
            uVar9 = 2;
            uVar12 = 2;
            local_res20 = uVar7;
          }
        }
      }
      *(__uint64 *)(param_1 + -0x20) = _Var6;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 4;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = uVar9;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)param_2;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807ba600(param_1 + -0x38,"TensOfNanoSeconds",&local_res20,uVar12);
    }
    else {
      bVar10 = 3;
      local_res8 = 2;
      *(undefined4 *)(param_1 + -0x30) = (undefined4)local_58;
      *(undefined4 *)(param_1 + -0x2c) = local_58._4_4_;
      *(int *)(param_1 + -0x28) = iStack_50;
      *(undefined4 *)(param_1 + -0x24) = uStack_4c;
      local_48 = _Var6;
      if (*(longlong *)(param_1 + -0x20) != 0) {
        local_48 = _Var6 - *(longlong *)(param_1 + -0x20);
        if (local_48 < 0x100) {
          bVar10 = 0;
        }
        else if (local_48 < 0x10000) {
          bVar10 = 1;
        }
        else if (local_48 < 0x100000000) {
          bVar10 = 2;
        }
        else {
          bVar10 = 3;
          local_48 = _Var6;
        }
      }
      if (param_3 < 0x100) {
        bVar4 = 0;
      }
      else if (param_3 < 0x10000) {
        bVar4 = 4;
      }
      else {
        bVar4 = 0xc;
        if (param_3 < 0x100000000) {
          bVar4 = 8;
        }
      }
      *(__uint64 *)(param_1 + -0x20) = _Var6;
      lVar2 = *(longlong *)(param_1 + -0x38);
      local_res9 = bVar10 | bVar4;
      local_resa = param_2;
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 2;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(byte **)(lVar2 + 0x18) = bVar10 | bVar4;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)param_2;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807b6040(&local_58,param_1 + -0x38,&local_res8);
    }
    if (*(uint *)(param_1 + -0x60) <= (uint)(*(int *)(param_1 + -0x88) - *(int *)(param_1 + -0x90)))
    {
      FUN_1807b8100(param_1 + -0xb0);
    }
    if (lVar8 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar8 + 8));
    }
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
    }
  }
  return;
}




/* FUN_1807ba230 @ 0x1807ba230 */

void FUN_1807ba230(longlong param_1,undefined2 param_2,ulonglong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  byte bVar4;
  __uint64 _Var5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined8 uVar10;
  undefined1 local_res8;
  byte local_res9;
  undefined2 local_resa;
  undefined2 local_res10;
  __uint64 local_58;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  __uint64 local_40;
  
  if (*(char *)(param_1 + 0x128) != '\0') {
    local_res10 = param_2;
    _Var5 = physx::shdfnd::Time::getCurrentCounterValue();
    lVar1 = *(longlong *)(param_1 + -0x48);
    lVar7 = 0;
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar1 + 8));
      lVar7 = *(longlong *)(param_1 + -0x48);
    }
    uStack_44 = (uint)uStack_44._2_2_ << 0x10;
    local_50 = param_3;
    iStack_48 = param_4;
    if (lVar7 != 0) {
      physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(lVar7 + 8));
    }
    if ((((*(int *)(param_1 + -0x28) == param_4) && (*(ulonglong *)(param_1 + -0x30) == param_3)) &&
        (*(char *)(param_1 + -0x24) == '\0')) && (*(char *)(param_1 + -0x23) == '\0')) {
      uVar8 = 3;
      uVar10 = 3;
      local_58 = _Var5;
      if (*(longlong *)(param_1 + -0x20) != 0) {
        uVar6 = _Var5 - *(longlong *)(param_1 + -0x20);
        local_58 = uVar6;
        if (uVar6 < 0x100) {
          uVar8 = 0;
          uVar10 = 0;
        }
        else if (uVar6 < 0x10000) {
          uVar8 = 1;
          uVar10 = 1;
        }
        else {
          local_58 = _Var5;
          if (uVar6 < 0x100000000) {
            uVar8 = 2;
            uVar10 = 2;
            local_58 = uVar6;
          }
        }
      }
      *(__uint64 *)(param_1 + -0x20) = _Var5;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 4;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = uVar8;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)param_2;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807ba600(param_1 + -0x38,"TensOfNanoSeconds",&local_58,uVar10);
    }
    else {
      bVar9 = 3;
      local_res8 = 2;
      *(undefined4 *)(param_1 + -0x30) = (undefined4)local_50;
      *(undefined4 *)(param_1 + -0x2c) = local_50._4_4_;
      *(int *)(param_1 + -0x28) = iStack_48;
      *(int *)(param_1 + -0x24) = uStack_44;
      local_40 = _Var5;
      if (*(longlong *)(param_1 + -0x20) != 0) {
        local_40 = _Var5 - *(longlong *)(param_1 + -0x20);
        if (local_40 < 0x100) {
          bVar9 = 0;
        }
        else if (local_40 < 0x10000) {
          bVar9 = 1;
        }
        else if (local_40 < 0x100000000) {
          bVar9 = 2;
        }
        else {
          bVar9 = 3;
          local_40 = _Var5;
        }
      }
      if (param_3 < 0x100) {
        bVar4 = 0;
      }
      else if (param_3 < 0x10000) {
        bVar4 = 4;
      }
      else {
        bVar4 = 0xc;
        if (param_3 < 0x100000000) {
          bVar4 = 8;
        }
      }
      *(__uint64 *)(param_1 + -0x20) = _Var5;
      lVar2 = *(longlong *)(param_1 + -0x38);
      local_res9 = bVar9 | bVar4;
      local_resa = param_2;
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(undefined1 **)(lVar2 + 0x18) = 2;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 1);
      **(byte **)(lVar2 + 0x18) = bVar9 | bVar4;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 1;
      lVar2 = *(longlong *)(param_1 + -0x38);
      FUN_1807b9280(lVar2,(*(int *)(lVar2 + 0x18) - *(int *)(lVar2 + 0x10)) + 2);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      *puVar3 = (char)param_2;
      puVar3[1] = local_res10._1_1_;
      *(longlong *)(lVar2 + 0x18) = *(longlong *)(lVar2 + 0x18) + 2;
      FUN_1807b6040(&local_50,param_1 + -0x38,&local_res8);
    }
    if (*(uint *)(param_1 + -0x60) <= (uint)(*(int *)(param_1 + -0x88) - *(int *)(param_1 + -0x90)))
    {
      FUN_1807b8100(param_1 + -0xb0);
    }
    if (lVar7 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar7 + 8));
    }
    if (lVar1 != 0) {
      physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(lVar1 + 8));
    }
  }
  return;
}




/* FUN_1807ba550 @ 0x1807ba550 */

undefined8 FUN_1807ba550(longlong *param_1,undefined8 param_2,undefined2 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 uStackX_21;
  
  if (param_4 == 0) {
    lVar3 = *param_1;
    uVar1 = *(undefined1 *)param_3;
    FUN_1807b9280(lVar3,(*(int *)(lVar3 + 0x18) - *(int *)(lVar3 + 0x10)) + 1);
    **(undefined1 **)(lVar3 + 0x18) = uVar1;
    *(longlong *)(lVar3 + 0x18) = *(longlong *)(lVar3 + 0x18) + 1;
    return 1;
  }
  if (param_4 != 1) {
    if (param_4 - 2U < 2) {
      uVar5 = FUN_1807b5f30();
      return uVar5;
    }
    return 0;
  }
  lVar3 = *param_1;
  uVar2 = *param_3;
  FUN_1807b9280(lVar3,(*(int *)(lVar3 + 0x18) - *(int *)(lVar3 + 0x10)) + 2);
  puVar4 = *(undefined1 **)(lVar3 + 0x18);
  uStackX_21 = (undefined1)((ushort)uVar2 >> 8);
  puVar4[1] = uStackX_21;
  *puVar4 = (char)uVar2;
  *(longlong *)(lVar3 + 0x18) = *(longlong *)(lVar3 + 0x18) + 2;
  return 2;
}




/* FUN_1807ba600 @ 0x1807ba600 */

undefined8 FUN_1807ba600(longlong *param_1,undefined8 param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 uStackX_21;
  undefined1 uStackX_22;
  undefined1 uStackX_23;
  
  if (param_4 == 0) {
    lVar4 = *param_1;
    uVar1 = *(undefined1 *)param_3;
    FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 1);
    **(undefined1 **)(lVar4 + 0x18) = uVar1;
    *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 1;
    return 1;
  }
  if (param_4 == 1) {
    lVar4 = *param_1;
    uVar2 = *(undefined2 *)param_3;
    FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 2);
    puVar5 = *(undefined1 **)(lVar4 + 0x18);
    uStackX_21 = (undefined1)((ushort)uVar2 >> 8);
    puVar5[1] = uStackX_21;
    *puVar5 = (char)uVar2;
    *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 2;
    return 2;
  }
  if (param_4 == 2) {
    lVar4 = *param_1;
    uVar3 = *param_3;
    FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 4);
    puVar5 = *(undefined1 **)(lVar4 + 0x18);
    uStackX_21 = (undefined1)((uint)uVar3 >> 8);
    puVar5[1] = uStackX_21;
    uStackX_22 = (undefined1)((uint)uVar3 >> 0x10);
    puVar5[2] = uStackX_22;
    uStackX_23 = (undefined1)((uint)uVar3 >> 0x18);
    puVar5[3] = uStackX_23;
    *puVar5 = (char)uVar3;
    *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 4;
    return 4;
  }
  if (param_4 == 3) {
    lVar4 = *param_1;
    FUN_1807b9280(lVar4,(*(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x10)) + 8);
    puVar5 = *(undefined1 **)(lVar4 + 0x18);
    *puVar5 = *(undefined1 *)param_3;
    puVar5[1] = *(undefined1 *)((longlong)param_3 + 1);
    puVar5[2] = *(undefined1 *)((longlong)param_3 + 2);
    puVar5[3] = *(undefined1 *)((longlong)param_3 + 3);
    puVar5[4] = *(undefined1 *)(param_3 + 1);
    puVar5[5] = *(undefined1 *)((longlong)param_3 + 5);
    puVar5[6] = *(undefined1 *)((longlong)param_3 + 6);
    puVar5[7] = *(undefined1 *)((longlong)param_3 + 7);
    *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 8;
    return 8;
  }
  return 0;
}




/* FUN_1807ba760 @ 0x1807ba760 */

undefined8 * FUN_1807ba760(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  PxAllocatorCallback *pPVar3;
  longlong *plVar4;
  char *pcVar5;
  MutexImpl *this;
  
  *param_1 = &PTR_LAB_180a30738;
  param_1[1] = &PTR_LAB_180a30768;
  uVar2 = physx::shdfnd::MutexImpl::getSize();
  this = (MutexImpl *)0x0;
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
  param_1[2] = this;
  physx::shdfnd::MutexImpl::MutexImpl(this);
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return param_1;
}




/* FUN_1807ba850 @ 0x1807ba850 */

undefined8 * FUN_1807ba850(undefined8 *param_1,uint param_2)

{
  PxAllocatorCallback *pPVar1;
  
  *param_1 = &PTR_FUN_180a30780;
  (**(code **)(*(longlong *)param_1[1] + 0x10))((longlong *)param_1[1],param_1);
  *param_1 = &PTR_FUN_180a2f2a0;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar1 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0x18);
  }
  return param_1;
}




/* FUN_1807ba8d0 @ 0x1807ba8d0 */

undefined8 * FUN_1807ba8d0(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_LAB_180a30738;
  param_1[1] = &PTR_LAB_180a30768;
  (**(code **)(*(longlong *)param_1[3] + 0x50))((longlong *)param_1[3],param_1);
  lVar1 = param_1[5];
  if ((((*(uint *)((longlong)param_1 + 0x34) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x34))) && (lVar1 != 0)) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  physx::shdfnd::MutexImpl::~MutexImpl((MutexImpl *)param_1[2]);
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  param_1[1] = &PTR_FUN_180a2f2a0;
  *param_1 = &PTR__purecall_180a302f0;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0x40);
  }
  return param_1;
}




/* FUN_1807ba9c0 @ 0x1807ba9c0 */

void FUN_1807ba9c0(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint local_28 [2];
  longlong local_20;
  char *local_18;
  char *pcStack_10;
  
  lVar1 = *(longlong *)param_1[2];
  uVar2 = (**(code **)(*(longlong *)param_1[1] + 0x20))();
  (**(code **)(lVar1 + 0xb0))(param_1[2],param_1[1],uVar2);
  local_18 = "_debugger_";
  pcStack_10 = "PxProfileZone";
  (**(code **)(*(longlong *)param_1[2] + 8))((longlong *)param_1[2],&local_18,param_1[1]);
  (**(code **)(*(longlong *)param_1[1] + 8))((longlong *)param_1[1],param_1);
  (*(code *)**(undefined8 **)(param_1[1] + 8))((undefined8 *)(param_1[1] + 8),local_28);
  uVar3 = 0;
  if (local_28[0] != 0) {
    do {
      (**(code **)(*param_1 + 0x18))(param_1,(ulonglong)uVar3 * 0x10 + local_20);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_28[0]);
  }
  return;
}




/* FUN_1807baa80 @ 0x1807baa80 */

void FUN_1807baa80(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    do {
      (**(code **)(*(longlong *)
                    (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + uVar2 * 8) + 8) +
                    0x18) + 8))();
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x30));
  }
  return;
}




/* FUN_1807baad0 @ 0x1807baad0 */

undefined8 * FUN_1807baad0(longlong *param_1,undefined8 *param_2)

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
LAB_1807baafd:
    if ((ulonglong)uVar12 != 0) {
      pPVar4 = physx::shdfnd::getAllocator();
      plVar5 = (longlong *)PxGetFoundation();
      cVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
      if (cVar3 == '\0') {
        pcVar6 = "<allocation names disabled>";
      }
      else {
        pcVar6 = (char *)__std_type_info_name(0x180d07008,&DAT_180d8dc60);
      }
      puVar7 = (undefined8 *)
               (**(code **)(*(longlong *)pPVar4 + 8))
                         (pPVar4,(ulonglong)uVar12 << 3,pcVar6,
                          "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                          ,0x229);
      goto LAB_1807bab73;
    }
  }
  else {
    uVar12 = *(uint *)((longlong)param_1 + 0xc) * 2;
    if (uVar12 != 0) goto LAB_1807baafd;
  }
  puVar7 = (undefined8 *)0x0;
LAB_1807bab73:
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




/* FUN_1807bac00 @ 0x1807bac00 */

void FUN_1807bac00(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong local_28;
  longlong lStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lStack_20 = param_2 + (param_3 & 0xffffffff);
  local_18 = 0x80a2f2e0;
  uStack_14 = 1;
  uStack_10 = 0x80a2f2e8;
  uStack_c = 1;
  local_28 = param_2;
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x18))
            (*(longlong **)(param_1 + 0x10),*(undefined8 *)(param_1 + 8),"events",&local_28,
             &local_18);
  return;
}




/* FUN_1807bac70 @ 0x1807bac70 */

void FUN_1807bac70(longlong param_1,undefined8 *param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0xb8))
            (*(longlong **)(param_1 + 0x10),*(undefined8 *)(param_1 + 8),*param_2,
             *(undefined2 *)(param_2 + 1),*(undefined1 *)((longlong)param_2 + 10));
  return;
}




/* FUN_1807bacb0 @ 0x1807bacb0 */

void FUN_1807bacb0(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    *(undefined1 *)(param_1 + 0x38) = 1;
    uVar1 = pvd_data_stream_create(*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x20) = uVar1;
  }
  return;
}




/* FUN_1807bace0 @ 0x1807bace0 */

void FUN_1807bace0(longlong *param_1)

{
  if ((char)param_1[7] != '\0') {
    *(undefined1 *)(param_1 + 7) = 0;
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*(longlong *)param_1[4] + 0xa0))();
    param_1[4] = 0;
  }
  return;
}




/* FUN_1807bad20 @ 0x1807bad20 */

void FUN_1807bad20(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_res8;
  
  plVar2 = (longlong *)
           (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                     (PTR_PTR_180cea050,0x18,"ProfileZoneClient",
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdProfileZoneClient.cpp"
                      ,0x8c);
  if (plVar2 == (longlong *)0x0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x18);
    *plVar2 = (longlong)&PTR_FUN_180a30780;
    plVar2[2] = lVar1;
    plVar2[1] = param_2;
  }
  local_res8 = plVar2;
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 8));
  (**(code **)(*plVar2 + 0x20))(plVar2);
  if (*(uint *)(param_1 + 0x28) < (*(uint *)(param_1 + 0x2c) & 0x7fffffff)) {
    *(longlong **)(*(longlong *)(param_1 + 0x20) + (ulonglong)*(uint *)(param_1 + 0x28) * 8) =
         plVar2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  else {
    FUN_1807baad0(param_1 + 0x20,&local_res8);
  }
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 8));
  return;
}




/* FUN_1807bade0 @ 0x1807bade0 */

void FUN_1807bade0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x28) != 0) {
    while (param_2 != *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + uVar3 * 8) + 8)) {
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      if (*(uint *)(param_1 + 0x28) <= uVar2) {
        return;
      }
    }
    physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 8));
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x20) + uVar3 * 8);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + uVar3 * 8) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x20) + (ulonglong)*(uint *)(param_1 + 0x28) * 8);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,0);
      (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,puVar1);
    }
    physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 8));
  }
  return;
}




/* FUN_1807bae80 @ 0x1807bae80 */

void FUN_1807bae80(longlong *param_1,undefined8 param_2,float *param_3,undefined4 param_4,
                  undefined1 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined1 local_98 [144];
  
  pfVar5 = (float *)(**(code **)(*param_1 + 0x90))(param_1,local_98);
  fVar10 = *param_3 + *param_3;
  fVar7 = param_3[1] + param_3[1];
  fVar1 = pfVar5[3];
  fVar9 = param_3[2] + param_3[2];
  fVar2 = pfVar5[1];
  fVar3 = *pfVar5;
  fVar4 = pfVar5[2];
  fVar8 = fVar1 * fVar1 - DAT_180b26c6c;
  fVar6 = fVar3 * fVar10 + fVar2 * fVar7 + fVar4 * fVar9;
  local_a8 = (fVar2 * fVar9 - fVar4 * fVar7) * fVar1 + fVar8 * fVar10 + fVar3 * fVar6 + pfVar5[4];
  local_a0 = (fVar3 * fVar7 - fVar2 * fVar10) * fVar1 + fVar8 * fVar9 + fVar4 * fVar6 + pfVar5[6];
  local_a4 = (fVar4 * fVar10 - fVar3 * fVar9) * fVar1 + fVar8 * fVar7 + fVar2 * fVar6 + pfVar5[5];
  FUN_1807bb050(param_1,param_2,&local_a8,param_4,param_5);
  return;
}




/* FUN_1807bb050 @ 0x1807bb050 */

void FUN_1807bb050(longlong *param_1,float *param_2,float *param_3,int param_4,undefined1 param_5)

{
  longlong lVar1;
  Foundation *this;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined1 local_b8 [176];
  
  if (param_4 - 2U < 2) {
    this = physx::shdfnd::Foundation::getInstance();
    physx::shdfnd::Foundation::error
              (this,4,
               "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtRigidBodyExt.cpp"
               ,0x18d,
               "PxRigidBodyExt::addForce methods do not support eACCELERATION or eVELOCITY_CHANGE modes"
              );
  }
  else {
    (**(code **)(*param_1 + 0x90))(param_1,&local_d8);
    lVar1 = (**(code **)(*param_1 + 0xd8))(param_1,local_b8);
    fVar8 = *(float *)(lVar1 + 0x10) + *(float *)(lVar1 + 0x10);
    fVar5 = *(float *)(lVar1 + 0x14) + *(float *)(lVar1 + 0x14);
    fVar7 = *(float *)(lVar1 + 0x18) + *(float *)(lVar1 + 0x18);
    fVar6 = local_cc * local_cc - DAT_180b26c6c;
    fVar3 = local_d4 * fVar5 + local_d8 * fVar8 + local_d0 * fVar7;
    fVar4 = *param_3 -
            ((local_d4 * fVar7 - local_d0 * fVar5) * local_cc + fVar6 * fVar8 + local_d8 * fVar3 +
            local_c8);
    fVar2 = param_3[1] -
            ((local_d0 * fVar8 - local_d8 * fVar7) * local_cc + fVar6 * fVar5 + local_d4 * fVar3 +
            local_c4);
    fVar3 = param_3[2] -
            ((local_d8 * fVar5 - local_d4 * fVar8) * local_cc + fVar6 * fVar7 + local_d0 * fVar3 +
            local_c0);
    local_e8 = fVar2 * param_2[2] - fVar3 * param_2[1];
    local_e0 = fVar4 * param_2[1] - fVar2 * *param_2;
    local_e4 = fVar3 * *param_2 - fVar4 * param_2[2];
    (**(code **)(*param_1 + 0x170))(param_1,param_2,param_4,param_5);
    (**(code **)(*param_1 + 0x178))(param_1,&local_e8,param_4,param_5);
  }
  return;
}




/* FUN_1807bb320 @ 0x1807bb320 */

void FUN_1807bb320(longlong *param_1,float *param_2,float *param_3,undefined4 param_4,
                  undefined1 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_b8;
  float local_b4;
  float local_b0;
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
  
  (**(code **)(*param_1 + 0x90))(param_1,&local_98);
  fVar5 = *param_3 + *param_3;
  fVar3 = param_3[1] + param_3[1];
  fVar4 = param_3[2] + param_3[2];
  fVar7 = local_8c * local_8c - DAT_180b26c6c;
  fVar1 = local_94 * fVar3 + local_98 * fVar5 + local_90 * fVar4;
  local_b8 = (local_94 * fVar4 - local_90 * fVar3) * local_8c + fVar7 * fVar5 + local_98 * fVar1 +
             local_88;
  fVar6 = *param_2 + *param_2;
  local_b4 = (local_90 * fVar5 - local_98 * fVar4) * local_8c + fVar7 * fVar3 + local_94 * fVar1 +
             local_84;
  fVar2 = param_2[1] + param_2[1];
  local_b0 = (local_98 * fVar3 - local_94 * fVar5) * local_8c + fVar7 * fVar4 + local_90 * fVar1 +
             local_80;
  fVar3 = param_2[2] + param_2[2];
  fVar1 = local_94 * fVar2 + local_98 * fVar6 + local_90 * fVar3;
  local_a8 = (local_94 * fVar3 - local_90 * fVar2) * local_8c + fVar7 * fVar6 + local_98 * fVar1;
  local_a4 = (local_90 * fVar6 - local_98 * fVar3) * local_8c + fVar7 * fVar2 + local_94 * fVar1;
  local_a0 = (local_98 * fVar2 - local_94 * fVar6) * local_8c + fVar7 * fVar3 + local_90 * fVar1;
  FUN_1807bb050(param_1,&local_a8,&local_b8,param_4,param_5);
  return;
}




/* FUN_1807bb5d0 @ 0x1807bb5d0 */

longlong FUN_1807bb5d0(longlong param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  PxAllocatorCallback *pPVar3;
  longlong *plVar4;
  longlong lVar5;
  char *pcVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = param_2 * 8;
  if ((*(char *)(param_1 + 0x80) == '\0') && (uVar2 < 0x81)) {
    *(undefined1 *)(param_1 + 0x80) = 1;
    return param_1;
  }
  if (uVar2 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    plVar4 = (longlong *)PxGetFoundation();
    cVar1 = (**(code **)(*plVar4 + 0x28))(plVar4);
    if (cVar1 == '\0') {
      pcVar6 = "<allocation names disabled>";
    }
    else {
      pcVar6 = (char *)__std_type_info_name(0x180d07040,&DAT_180d8dc60);
    }
    lVar5 = (**(code **)(*(longlong *)pPVar3 + 8))
                      (pPVar3,uVar2,pcVar6,
                       "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                       ,0x229);
    return lVar5;
  }
  return 0;
}




/* FUN_1807bb690 @ 0x1807bb690 */

undefined8
FUN_1807bb690(undefined8 *param_1,float *param_2,undefined8 *param_3,float *param_4,uint *param_5,
             char param_6,longlong *param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  Foundation *this;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint local_128;
  uint local_124;
  uint local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 local_c8 [192];
  
  uVar3 = DAT_180b28980;
  if (param_6 == '\0') {
    uVar1 = *(uint *)(param_1 + 5);
    uVar2 = *(uint *)((longlong)param_1 + 0x2c);
    *param_5 = *(uint *)((longlong)param_1 + 0x24);
    param_5[1] = uVar1;
    param_5[2] = uVar2;
    local_128 = *(uint *)((longlong)param_1 + 0x24);
    local_120 = *(uint *)((longlong)param_1 + 0x2c);
    local_124 = *(uint *)(param_1 + 5);
  }
  else {
    local_128 = *param_5;
    local_120 = param_5[2];
    local_124 = param_5[1];
  }
  local_128 = local_128 ^ uVar3;
  local_124 = local_124 ^ uVar3;
  local_120 = local_120 ^ uVar3;
  FUN_1807be780(local_124,&local_128);
  *param_4 = *(float *)(param_1 + 6);
  local_110 = *param_1;
  uStack_108 = param_1[1];
  local_100 = param_1[2];
  uStack_f8 = param_1[3];
  local_f0 = *(undefined4 *)(param_1 + 4);
  pfVar4 = (float *)physx::PxDiagonalize((PxMat33 *)&local_128,(PxQuat *)&local_110);
  fVar5 = *pfVar4;
  *param_2 = fVar5;
  fVar6 = pfVar4[1];
  param_2[1] = fVar6;
  fVar7 = pfVar4[2];
  param_2[2] = fVar7;
  if (((fVar5 <= 0.0) || (fVar6 <= 0.0)) || (fVar7 <= 0.0)) {
    this = physx::shdfnd::Foundation::getInstance();
    physx::shdfnd::Foundation::error
              (this,2,
               "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtRigidBodyExt.cpp"
               ,0x54,
               "%s: inertia tensor has negative components (ill-conditioned input expected). Approximation for inertia tensor will be used instead."
               ,param_8);
    (**(code **)(*param_7 + 0x48))(param_7,&local_128,DAT_180b26e34);
    (**(code **)(*param_7 + 0x90))(param_7,&local_e8);
    fVar5 = DAT_180b26c6c;
    fVar10 = (float)((uint)(local_d8 + local_d8) ^ uVar3);
    fVar8 = (float)((uint)(local_d4 + local_d4) ^ uVar3);
    fVar9 = local_dc * local_dc - DAT_180b26c6c;
    fVar7 = (float)((uint)(local_d0 + local_d0) ^ uVar3);
    fVar6 = local_e4 * fVar8 + local_e8 * fVar10 + local_e0 * fVar7;
    uStack_108 = CONCAT44(local_dc,(uint)local_e0 ^ uVar3);
    local_110 = CONCAT44((uint)local_e4 ^ uVar3,(uint)local_e8 ^ uVar3);
    local_100 = CONCAT44((fVar9 * fVar8 - (local_e0 * fVar10 - local_e8 * fVar7) * local_dc) +
                         local_e4 * fVar6,
                         (fVar9 * fVar10 - (local_e4 * fVar7 - local_e0 * fVar8) * local_dc) +
                         local_e8 * fVar6);
    uStack_f8 = CONCAT44(uStack_f8._4_4_,
                         (fVar9 * fVar7 - (local_e8 * fVar8 - local_e4 * fVar10) * local_dc) +
                         local_e0 * fVar6);
    pfVar4 = (float *)FUN_1807be350(local_c8,&local_110,&local_128);
    fVar7 = pfVar4[3] - *pfVar4;
    fVar8 = pfVar4[4] - pfVar4[1];
    fVar9 = pfVar4[5] - pfVar4[2];
    fVar6 = DAT_180b26e1c;
    if (fVar7 * fVar5 != 0.0) {
      fVar6 = fVar7 * fVar5;
    }
    if (fVar8 * fVar5 != 0.0) {
      fVar6 = fVar6 * fVar8 * fVar5;
    }
    if (fVar9 * fVar5 != 0.0) {
      fVar6 = fVar6 * fVar9 * fVar5;
    }
    fVar5 = *param_4 / (fVar6 * DAT_180b2721c);
    fVar6 = fVar6 * DAT_180b2721c * DAT_180b26bb0;
    fVar7 = fVar7 * fVar7 * DAT_180b26b00;
    fVar9 = fVar9 * fVar9 * DAT_180b26b00;
    fVar8 = fVar8 * fVar8 * DAT_180b26b00;
    param_2[1] = (fVar7 + fVar9) * fVar6 * fVar5;
    *param_2 = (fVar9 + fVar8) * fVar6 * fVar5;
    param_2[2] = (fVar7 + fVar8) * fVar6 * fVar5;
    *param_3 = 0;
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((longlong)param_3 + 0xc) = 0x3f800000;
  }
  return 1;
}




/* FUN_1807bbb40 @ 0x1807bbb40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1807bbb40(char param_1,longlong *param_2,float *param_3,float *param_4,uint param_5,char param_6
             ,float *param_7)

{
  undefined4 uVar1;
  uint uVar2;
  Foundation *pFVar3;
  char *pcVar4;
  byte *pbVar5;
  float *pfVar6;
  undefined1 *puVar7;
  PxAllocatorCallback *pPVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  float *pfVar13;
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
  undefined8 local_res10;
  float local_res18;
  float *local_res20;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_248;
  float local_244;
  float local_240;
  float local_238;
  float local_234;
  float local_230;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  float local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  float local_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  undefined8 local_1c4;
  float local_1bc;
  longlong *local_1b8;
  undefined1 local_1b0;
  undefined2 local_1af;
  undefined1 local_1ad;
  undefined1 local_1a8 [48];
  undefined1 local_178 [128];
  undefined1 local_f8;
  undefined1 *local_f0;
  uint local_e8;
  uint local_e4;
  
  uVar10 = 0;
  fVar27 = 0.0;
  local_f0 = local_178;
  local_e8 = 0;
  local_2a8 = 0.0;
  fStack_2a4 = 0.0;
  fStack_2a0 = 0.0;
  fStack_29c = 0.0;
  local_f8 = 1;
  local_298 = 0.0;
  fStack_294 = 0.0;
  fStack_290 = 0.0;
  fStack_28c = 0.0;
  local_e4 = 0x10;
  local_288 = 0.0;
  fStack_284 = 0.0;
  fStack_280 = 0.0;
  fStack_27c = 0.0;
  local_res10 = 0;
  local_res20 = param_4;
  uVar1 = (**(code **)(*param_2 + 0xb0))(param_2);
  FUN_1807bcff0(local_178,uVar1,&local_res10);
  (**(code **)(*param_2 + 0xb8))(param_2,local_f0,local_e8,0);
  pfVar13 = param_3;
  if (param_3 == (float *)0x0) {
    pfVar13 = param_4;
  }
  fVar26 = *pfVar13;
  uVar2 = _fpclass((double)fVar26);
  if ((uVar2 & 0x207) == 0) {
    fVar16 = fStack_27c;
    fVar17 = fStack_280;
    fVar14 = fStack_294;
    fVar18 = local_298;
    fVar20 = fStack_29c;
    fVar22 = fStack_2a0;
    fVar24 = fStack_284;
    fVar19 = local_288;
    fVar21 = fStack_28c;
    fVar23 = fStack_290;
    fVar15 = fStack_2a4;
    fVar25 = local_2a8;
    if (local_e8 != 0) {
      local_264 = fStack_27c;
      local_260 = fStack_280;
      local_25c = fStack_294;
      local_258 = local_298;
      local_270 = fStack_2a4;
      local_res18 = fStack_284;
      local_230 = local_288;
      local_234 = fStack_28c;
      local_238 = fStack_290;
      local_254 = fStack_29c;
      local_250 = fStack_2a0;
      local_26c = local_2a8;
      uVar11 = uVar10;
      fVar16 = DAT_180b26e1c;
      fVar17 = _DAT_180a30b6c;
      do {
        pbVar5 = (byte *)(**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x130))
                                   (*(longlong **)(local_f0 + uVar11 * 8),&local_res10);
        if (((*pbVar5 & 1) != 0) || (param_6 != '\0')) {
          if (param_1 != '\0') {
            if (param_5 <= (uint)uVar10) {
              pFVar3 = physx::shdfnd::Foundation::getInstance();
              iVar12 = 0x99;
              pcVar4 = 
              "computeMassAndInertia: Not enough mass/density values provided for all (simulation) shapes"
              ;
              goto LAB_1807bc669;
            }
            fVar26 = pfVar13[uVar10];
            uVar2 = _fpclass((double)fVar26);
            if ((uVar2 & 0x207) != 0) {
              pFVar3 = physx::shdfnd::Foundation::getInstance();
              iVar12 = 0x92;
              pcVar4 = "computeMassAndInertia: Provided mass or density has no valid value";
              goto LAB_1807bc669;
            }
          }
          uVar1 = (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x38))();
          switch(uVar1) {
          case 0:
            local_200 = 0;
            (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x58))
                      (*(longlong **)(local_f0 + uVar11 * 8),&local_200);
            (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x98))
                      (*(longlong **)(local_f0 + uVar11 * 8),local_1a8);
            local_278 = local_200._4_4_ * fVar17 * local_200._4_4_ * local_200._4_4_;
            local_2a8 = local_278 * local_200._4_4_ * local_200._4_4_ * DAT_180b26c00;
            local_298 = local_2a8;
            local_288 = local_2a8;
            break;
          case 2:
            local_1f8 = 2;
            local_1f0 = 0.0;
            (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x60))
                      (*(longlong **)(local_f0 + uVar11 * 8),&local_1f8);
            (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x98))
                      (*(longlong **)(local_f0 + uVar11 * 8),local_1a8);
            fVar16 = local_1f8._4_4_ * local_1f0 * local_1f8._4_4_;
            fVar18 = local_1f8._4_4_ * DAT_180b27104 * local_1f8._4_4_;
            fVar14 = local_1f8._4_4_ * local_1f8._4_4_ * local_1f8._4_4_ * _DAT_180b26c78;
            local_2a8 = (fVar16 + fVar14) * fVar18;
            local_298 = (local_1f0 * local_1f0 * local_1f8._4_4_ * DAT_180b26eec +
                         fVar16 * DAT_180b26f2c + fVar14 +
                        local_1f0 * local_1f0 * local_1f0 * DAT_180b26cd4) * fVar18;
            local_278 = local_1f8._4_4_ * fVar17 * local_1f8._4_4_ * local_1f8._4_4_ +
                        local_1f0 * DAT_180b2704c * fVar18;
            local_288 = local_298;
            break;
          case 3:
            local_1e8 = 3;
            local_1e0 = 0;
            (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x50))
                      (*(longlong **)(local_f0 + uVar11 * 8),&local_1e8);
            (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x98))
                      (*(longlong **)(local_f0 + uVar11 * 8),local_1a8);
            if (local_1e8._4_4_ != 0.0) {
              fVar16 = local_1e8._4_4_;
            }
            if ((float)local_1e0 != 0.0) {
              fVar16 = fVar16 * (float)local_1e0;
            }
            if (local_1e0._4_4_ != 0.0) {
              fVar16 = fVar16 * local_1e0._4_4_;
            }
            local_278 = fVar16 * DAT_180b2721c;
            local_298 = local_278 * DAT_180b26bb0;
            local_2a8 = (local_1e0._4_4_ * local_1e0._4_4_ + (float)local_1e0 * (float)local_1e0) *
                        local_298;
            local_288 = ((float)local_1e0 * (float)local_1e0 + local_1e8._4_4_ * local_1e8._4_4_) *
                        local_298;
            local_298 = (local_1e0._4_4_ * local_1e0._4_4_ + local_1e8._4_4_ * local_1e8._4_4_) *
                        local_298;
            break;
          case 4:
            local_1d8 = 4;
            local_1b8 = (longlong *)0x0;
            local_1af = 0;
            local_1ad = 0;
            local_1d4 = _DAT_180aeffa0;
            fStack_1d0 = _UNK_180aeffa4;
            fStack_1cc = _UNK_180aeffa8;
            fStack_1c8 = _UNK_180aeffac;
            local_1c4 = 0;
            local_1bc = 1.0;
            local_1b0 = 1;
            (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x70))
                      (*(longlong **)(local_f0 + uVar11 * 8),&local_1d8);
            (**(code **)(*local_1b8 + 0x60))(local_1b8,&local_268,&local_228,&local_248);
            if (((local_1d4 != fVar16) || (fStack_1d0 != fVar16)) || (fStack_1cc != fVar16)) {
              fVar20 = local_1bc * local_1bc - DAT_180b26c6c;
              local_268 = local_268 * fStack_1d0 * local_1d4 * fStack_1cc;
              local_244 = local_244 * DAT_180b2704c;
              local_248 = local_248 * DAT_180b2704c;
              local_240 = local_240 * DAT_180b2704c;
              fVar16 = local_244 * (float)local_1c4 + local_248 * fStack_1c8 +
                       local_240 * local_1c4._4_4_;
              fVar14 = ((local_240 * (float)local_1c4 - local_244 * local_1c4._4_4_) * local_1bc +
                        fVar20 * local_248 + fVar16 * fStack_1c8) * local_1d4;
              fVar14 = fVar14 + fVar14;
              fVar17 = ((local_248 * local_1c4._4_4_ - local_240 * fStack_1c8) * local_1bc +
                        fVar20 * local_244 + fVar16 * (float)local_1c4) * fStack_1d0;
              fVar17 = fVar17 + fVar17;
              fVar18 = ((local_244 * fStack_1c8 - local_248 * (float)local_1c4) * local_1bc +
                        fVar20 * local_240 + fVar16 * local_1c4._4_4_) * fStack_1cc;
              fVar18 = fVar18 + fVar18;
              fVar16 = fVar17 * (float)local_1c4 + fVar14 * fStack_1c8 + fVar18 * local_1c4._4_4_;
              local_248 = (fVar20 * fVar14 -
                          (fVar18 * (float)local_1c4 - fVar17 * local_1c4._4_4_) * local_1bc) +
                          fVar16 * fStack_1c8;
              local_240 = (fVar20 * fVar18 -
                          (fVar17 * fStack_1c8 - fVar14 * (float)local_1c4) * local_1bc) +
                          fVar16 * local_1c4._4_4_;
              local_244 = (fVar20 * fVar17 -
                          (fVar14 * local_1c4._4_4_ - fVar18 * fStack_1c8) * local_1bc) +
                          fVar16 * (float)local_1c4;
              pfVar6 = (float *)FUN_1807bd590(local_1a8,&local_228,&fStack_1c8,&local_1d4);
              local_228 = *pfVar6;
              local_224 = pfVar6[1];
              local_220 = pfVar6[2];
              local_21c = pfVar6[3];
              local_218 = pfVar6[4];
              local_214 = pfVar6[5];
              local_210 = pfVar6[6];
              local_20c = pfVar6[7];
              local_208 = pfVar6[8];
            }
            fStack_284 = local_248;
            fStack_280 = local_244;
            fStack_27c = local_240;
            local_278 = local_268;
            local_2a8 = local_228;
            fStack_2a4 = local_224;
            fStack_2a0 = local_220;
            fStack_29c = local_21c;
            local_298 = local_218;
            fStack_294 = local_214;
            fStack_290 = local_210;
            fStack_28c = local_20c;
            local_288 = local_208;
            puVar7 = (undefined1 *)
                     (**(code **)(**(longlong **)(local_f0 + uVar11 * 8) + 0x98))
                               (*(longlong **)(local_f0 + uVar11 * 8),local_1a8);
            goto LAB_1807bc3b6;
          case 0xffffffff:
          case 1:
          case 5:
          case 6:
          case 7:
            pFVar3 = physx::shdfnd::Foundation::getInstance();
            physx::shdfnd::Foundation::error
                      (pFVar3,4,
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtRigidBodyExt.cpp"
                       ,0xe7,"computeMassAndInertia: Dynamic actor with illegal collision shapes");
            uVar9 = 0;
            goto LAB_1807bc74d;
          default:
            goto switchD_1807bbdc9_default;
          }
          fStack_2a4 = 0.0;
          fStack_2a0 = 0.0;
          puVar7 = local_1a8;
          fStack_29c = 0.0;
          fStack_294 = 0.0;
          fStack_290 = 0.0;
          fStack_28c = 0.0;
          fStack_284 = 0.0;
          fStack_280 = 0.0;
          fStack_27c = 0.0;
LAB_1807bc3b6:
          FUN_1807be1d0(&local_2a8,puVar7);
switchD_1807bbdc9_default:
          if (param_3 == (float *)0x0) {
            fVar14 = local_278;
            fVar16 = local_2a8;
            fVar17 = fStack_2a4;
            fVar18 = fStack_2a0;
            fVar20 = fStack_29c;
            fVar22 = local_298;
            fVar24 = fStack_294;
            fVar23 = fStack_290;
            fVar21 = fStack_28c;
            fVar19 = local_288;
            if (param_1 != '\0') {
              fVar14 = fVar26 / local_278;
              fVar16 = local_2a8 * fVar14;
              fVar17 = fStack_2a4 * fVar14;
              fVar18 = fStack_2a0 * fVar14;
              fVar20 = fStack_29c * fVar14;
              fVar22 = local_298 * fVar14;
              fVar24 = fStack_294 * fVar14;
              fVar23 = fStack_290 * fVar14;
              fVar21 = fStack_28c * fVar14;
              fVar19 = local_288 * fVar14;
              fVar14 = local_278 * fVar14;
            }
          }
          else {
            fVar14 = local_278 * fVar26;
            fVar16 = local_2a8 * fVar26;
            fVar17 = fStack_2a4 * fVar26;
            fVar18 = fStack_2a0 * fVar26;
            fVar20 = fStack_29c * fVar26;
            fVar22 = local_298 * fVar26;
            fVar24 = fStack_294 * fVar26;
            fVar23 = fStack_290 * fVar26;
            fVar21 = fStack_28c * fVar26;
            fVar19 = local_288 * fVar26;
          }
          uVar10 = (ulonglong)((uint)uVar10 + 1);
          fVar15 = DAT_180b26e1c / (fVar14 + fVar27);
          local_res18 = (fVar27 * local_res18 + fVar14 * fStack_284) * fVar15;
          local_258 = local_258 + fVar22;
          local_254 = local_254 + fVar20;
          fVar23 = local_238 + fVar23;
          local_260 = (fVar27 * local_260 + fVar14 * fStack_280) * fVar15;
          fVar21 = local_234 + fVar21;
          local_264 = (fVar27 * local_264 + fVar14 * fStack_27c) * fVar15;
          local_26c = local_26c + fVar16;
          local_250 = local_250 + fVar18;
          fVar19 = local_230 + fVar19;
          local_270 = local_270 + fVar17;
          local_25c = local_25c + fVar24;
          fVar16 = DAT_180b26e1c;
          fVar17 = _DAT_180a30b6c;
          fVar27 = fVar14 + fVar27;
          local_238 = fVar23;
          local_234 = fVar21;
          local_230 = fVar19;
        }
        uVar2 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar2;
      } while (uVar2 < local_e8);
      fVar16 = local_264;
      fVar17 = local_260;
      fVar14 = local_25c;
      fVar18 = local_258;
      fVar20 = local_254;
      fVar22 = local_250;
      fVar24 = local_res18;
      fVar15 = local_270;
      fVar25 = local_26c;
      if ((((int)uVar10 != 0) && (local_res20 != (float *)0x0)) && (param_1 == '\0')) {
        fVar26 = fVar26 / fVar27;
        fVar27 = fVar27 * fVar26;
        fVar14 = local_25c * fVar26;
        fVar18 = local_258 * fVar26;
        fVar20 = local_254 * fVar26;
        fVar22 = local_250 * fVar26;
        fVar19 = fVar19 * fVar26;
        fVar21 = fVar21 * fVar26;
        fVar23 = fVar23 * fVar26;
        fVar15 = local_270 * fVar26;
        fVar25 = local_26c * fVar26;
      }
    }
    uVar9 = 1;
    *param_7 = fVar25;
    param_7[1] = fVar15;
    param_7[2] = fVar22;
    param_7[3] = fVar20;
    param_7[4] = fVar18;
    param_7[5] = fVar14;
    param_7[6] = fVar23;
    param_7[7] = fVar21;
    param_7[8] = fVar19;
    param_7[9] = fVar24;
    param_7[10] = fVar17;
    param_7[0xb] = fVar16;
    param_7[0xc] = fVar27;
  }
  else {
    pFVar3 = physx::shdfnd::Foundation::getInstance();
    iVar12 = 0x80;
    pcVar4 = "computeMassAndInertia: Provided mass or density has no valid value";
LAB_1807bc669:
    physx::shdfnd::Foundation::error
              (pFVar3,4,
               "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtRigidBodyExt.cpp"
               ,iVar12,pcVar4);
    uVar9 = 0;
  }
LAB_1807bc74d:
  puVar7 = local_f0;
  if ((((local_e4 & 0x7fffffff) != 0) && (-1 < (int)local_e4)) &&
     ((local_f0 != local_178 && (local_f0 != (undefined1 *)0x0)))) {
    pPVar8 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar8 + 0x10))(pPVar8,puVar7);
  }
  return uVar9;
}




/* FUN_1807bc840 @ 0x1807bc840 */

void FUN_1807bc840(longlong *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_128;
  float local_124;
  float local_120;
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [184];
  
  fVar4 = (float)(**(code **)(*param_1 + 0xf0))();
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_4 = fVar4 * *param_2;
  param_4[1] = fVar4 * fVar1;
  param_4[2] = fVar4 * fVar2;
  (**(code **)(*param_1 + 0x90))(param_1,local_f8);
  (**(code **)(*param_1 + 0xd8))(param_1,local_118);
  pfVar3 = (float *)quat_multiply(local_f8,local_d8,local_118);
  fVar1 = pfVar3[2];
  fVar2 = pfVar3[1];
  fVar4 = pfVar3[3];
  fVar7 = *pfVar3;
  fVar5 = fVar2 + fVar2;
  fVar9 = fVar7 + fVar7;
  fVar8 = fVar4 * (fVar1 + fVar1);
  fVar12 = fVar1 * fVar9 - fVar4 * fVar5;
  fVar6 = fVar1 * (fVar1 + fVar1);
  fVar14 = DAT_180b26e1c - fVar7 * fVar9;
  fVar11 = fVar4 * fVar5 + fVar1 * fVar9;
  fVar16 = fVar8 + fVar2 * fVar9;
  fVar8 = fVar2 * fVar9 - fVar8;
  fVar10 = fVar14 - fVar6;
  fVar6 = (DAT_180b26e1c - fVar2 * fVar5) - fVar6;
  fVar13 = fVar1 * fVar5 + fVar4 * fVar9;
  fVar18 = fVar1 * fVar5 - fVar4 * fVar9;
  fVar14 = fVar14 - fVar2 * fVar5;
  (**(code **)(*param_1 + 0x108))(param_1,&local_128);
  fVar7 = fVar11 * local_120;
  fVar9 = fVar6 * local_128;
  fVar19 = fVar8 * local_124;
  fVar5 = fVar16 * fVar9 + fVar10 * fVar19 + fVar18 * fVar7;
  fVar1 = param_3[2];
  fVar17 = fVar9 * fVar12 + fVar19 * fVar13 + fVar14 * fVar7;
  fVar15 = fVar10 * local_124 * fVar13 + fVar16 * local_128 * fVar12 + fVar14 * fVar18 * local_120;
  fVar2 = param_3[1];
  fVar4 = *param_3;
  param_5[2] = (fVar13 * local_124 * fVar13 + fVar12 * local_128 * fVar12 +
               fVar14 * local_120 * fVar14) * fVar1 + fVar15 * fVar2 + fVar17 * fVar4;
  param_5[1] = fVar15 * fVar1 +
               (fVar10 * fVar10 * local_124 + fVar16 * fVar16 * local_128 +
               fVar18 * fVar18 * local_120) * fVar2 + fVar5 * fVar4;
  *param_5 = fVar1 * fVar17 +
             fVar5 * fVar2 + (fVar8 * fVar19 + fVar6 * fVar9 + fVar7 * fVar11) * fVar4;
  return;
}




/* FUN_1807bcc50 @ 0x1807bcc50 */

undefined8 FUN_1807bcc50(undefined8 param_1,longlong *param_2,float *param_3)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined1 local_98 [144];
  
  (**(code **)(*param_2 + 0x90))(param_2,&local_b8);
  lVar1 = (**(code **)(*param_2 + 0xd8))(param_2,local_98);
  fVar6 = *(float *)(lVar1 + 0x10) + *(float *)(lVar1 + 0x10);
  fVar3 = *(float *)(lVar1 + 0x14) + *(float *)(lVar1 + 0x14);
  fVar5 = *(float *)(lVar1 + 0x18) + *(float *)(lVar1 + 0x18);
  fVar4 = local_ac * local_ac - DAT_180b26c6c;
  fVar2 = local_b4 * fVar3 + local_b8 * fVar6 + local_b0 * fVar5;
  local_c8 = *param_3 -
             ((local_b4 * fVar5 - local_b0 * fVar3) * local_ac + fVar4 * fVar6 + local_b8 * fVar2 +
             local_a8);
  local_c4 = param_3[1] -
             ((local_b0 * fVar6 - local_b8 * fVar5) * local_ac + fVar4 * fVar3 + local_b4 * fVar2 +
             local_a4);
  local_c0 = param_3[2] -
             ((local_b8 * fVar3 - local_b4 * fVar6) * local_ac + fVar4 * fVar5 + local_b0 * fVar2 +
             local_a0);
  FUN_1807bce30(param_1,param_2,&local_c8);
  return param_1;
}




/* FUN_1807bce30 @ 0x1807bce30 */

float * FUN_1807bce30(float *param_1,longlong *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined1 local_48 [64];
  
  (**(code **)(*param_2 + 0x130))(param_2,param_1);
  pfVar7 = (float *)(**(code **)(*param_2 + 0x140))(param_2,local_48);
  fVar1 = *param_3;
  fVar2 = param_3[2];
  fVar3 = param_3[1];
  fVar4 = pfVar7[1];
  fVar5 = *pfVar7;
  fVar6 = pfVar7[2];
  *param_1 = (fVar2 * fVar4 - fVar3 * fVar6) + *param_1;
  param_1[2] = (fVar5 * fVar3 - fVar1 * fVar4) + param_1[2];
  param_1[1] = (fVar1 * fVar6 - fVar5 * fVar2) + param_1[1];
  return param_1;
}




/* FUN_1807bcf10 @ 0x1807bcf10 */

void FUN_1807bcf10(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  PxAllocatorCallback *pPVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar1 = (undefined8 *)FUN_1807bb5d0();
  puVar5 = (undefined8 *)param_1[0x11];
  if (puVar1 < puVar1 + *(uint *)(param_1 + 0x12)) {
    uVar3 = 0;
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x12);
    if (puVar1 + *(uint *)(param_1 + 0x12) < puVar1) {
      uVar4 = uVar3;
    }
    puVar6 = puVar1;
    if (uVar4 != 0) {
      do {
        uVar3 = uVar3 + 1;
        *puVar6 = *puVar5;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar3 < uVar4);
      puVar5 = (undefined8 *)param_1[0x11];
    }
  }
  if (-1 < *(int *)((longlong)param_1 + 0x94)) {
    if (puVar5 == param_1) {
      *(undefined1 *)(param_1 + 0x10) = 0;
    }
    else if (puVar5 != (undefined8 *)0x0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,puVar5);
    }
  }
  *(undefined4 *)((longlong)param_1 + 0x94) = param_2;
  param_1[0x11] = puVar1;
  return;
}




/* FUN_1807bcff0 @ 0x1807bcff0 */

void FUN_1807bcff0(longlong param_1,uint param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  if ((*(uint *)(param_1 + 0x94) & 0x7fffffff) < param_2) {
    FUN_1807bcf10();
  }
  uVar3 = 0;
  puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x88) + (ulonglong)param_2 * 8);
  puVar5 = (undefined8 *)(*(longlong *)(param_1 + 0x88) + (ulonglong)*(uint *)(param_1 + 0x90) * 8);
  uVar6 = (ulonglong)((longlong)puVar4 + (7 - (longlong)puVar5)) >> 3;
  if (puVar4 < puVar5) {
    uVar6 = uVar3;
  }
  if (uVar6 != 0) {
    if (1 < uVar6) {
      uVar1 = *param_3;
      if ((param_3 < puVar5) || (puVar5 + (uVar6 - 1) < param_3)) {
        do {
          uVar3 = uVar3 + 2;
        } while (uVar3 < (uVar6 & 0xfffffffffffffffe));
        puVar4 = puVar5;
        for (uVar2 = uVar6 & 0x1ffffffffffffffe; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = uVar1;
          puVar4 = puVar4 + 1;
        }
        puVar5 = puVar5 + (uVar6 & 0xfffffffffffffffe);
      }
    }
    for (; uVar3 < uVar6; uVar3 = uVar3 + 1) {
      *puVar5 = *param_3;
      puVar5 = puVar5 + 1;
    }
  }
  *(uint *)(param_1 + 0x90) = param_2;
  return;
}




/* FUN_1807bd0d0 @ 0x1807bd0d0 */

void FUN_1807bd0d0(float *param_1,float *param_2)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = param_2[7];
  fVar10 = param_2[8];
  fVar11 = param_1[8];
  fVar13 = param_1[1];
  fVar15 = *param_1;
  fVar12 = param_2[6] * fVar3 + fVar1 * fVar15 + param_2[3] * fVar13;
  fVar14 = param_2[5] * fVar13 + fVar2 * fVar15 + fVar10 * fVar3;
  fVar13 = fVar9 * fVar3 + param_2[1] * fVar15 + param_2[4] * fVar13;
  fVar15 = fVar1 * fVar4 + param_2[3] * fVar5 + param_2[6] * fVar6;
  fVar16 = param_2[1] * fVar4 + param_2[4] * fVar5 + fVar9 * fVar6;
  fVar3 = param_2[5];
  fVar17 = fVar2 * fVar4 + fVar3 * fVar5 + fVar10 * fVar6;
  fVar18 = fVar1 * fVar7 + param_2[3] * fVar8 + param_2[6] * fVar11;
  fVar20 = param_2[1] * fVar7 + param_2[4] * fVar8 + fVar9 * fVar11;
  fVar19 = fVar2 * fVar7 + fVar3 * fVar8 + fVar10 * fVar11;
  fVar4 = param_2[7];
  fVar5 = param_2[4];
  fVar6 = param_2[1];
  fVar7 = param_2[1];
  fVar8 = param_2[1];
  fVar9 = param_2[6];
  fVar11 = param_2[3];
  *param_1 = fVar12 * fVar1 + fVar15 * fVar11 + fVar18 * fVar9;
  param_1[1] = fVar13 * fVar1 + fVar16 * fVar11 + fVar20 * fVar9;
  param_1[2] = fVar1 * fVar14 + fVar17 * fVar11 + fVar19 * fVar9;
  param_1[3] = fVar12 * fVar7 + fVar15 * fVar5 + fVar4 * fVar18;
  param_1[4] = fVar13 * fVar6 + fVar16 * fVar5 + fVar20 * fVar4;
  param_1[5] = fVar14 * fVar8 + fVar17 * fVar5 + fVar19 * fVar4;
  param_1[6] = fVar12 * fVar2 + fVar15 * fVar3 + fVar10 * fVar18;
  param_1[7] = fVar13 * fVar2 + fVar16 * fVar3 + fVar20 * fVar10;
  param_1[8] = fVar2 * fVar14 + fVar17 * fVar3 + fVar19 * fVar10;
  fVar1 = param_1[0xb];
  fVar2 = param_1[10];
  fVar3 = param_1[9];
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[7];
  fVar7 = param_2[8];
  fVar8 = param_2[4];
  fVar9 = param_2[5];
  param_1[9] = fVar3 * *param_2 + fVar2 * param_2[3] + fVar1 * param_2[6];
  param_1[10] = fVar3 * fVar4 + fVar2 * fVar8 + fVar1 * fVar6;
  param_1[0xb] = fVar3 * fVar5 + fVar2 * fVar9 + fVar1 * fVar7;
  return;
}




/* FUN_1807bd590 @ 0x1807bd590 */

float * FUN_1807bd590(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar2 = param_3[1];
  fVar4 = *param_3;
  fVar6 = fVar4 + fVar4;
  fVar25 = param_3[2];
  fVar19 = fVar2 + fVar2;
  fVar8 = param_3[3];
  fVar17 = param_2[8];
  fVar1 = (fVar25 + fVar25) * fVar8;
  fVar3 = (fVar25 + fVar25) * fVar25;
  fVar21 = fVar1 + fVar6 * fVar2;
  fVar1 = fVar6 * fVar2 - fVar1;
  fVar23 = param_2[5];
  fVar9 = param_2[6];
  fVar14 = DAT_180b26e1c - fVar4 * fVar6;
  fVar26 = fVar6 * fVar25 - fVar19 * fVar8;
  fVar20 = fVar19 * fVar8 + fVar6 * fVar25;
  fVar12 = fVar19 * fVar25 + fVar6 * fVar8;
  fVar24 = fVar19 * fVar25 - fVar6 * fVar8;
  fVar15 = fVar14 - fVar19 * fVar2;
  fVar14 = fVar14 - fVar3;
  fVar3 = (DAT_180b26e1c - fVar19 * fVar2) - fVar3;
  fVar2 = param_2[7];
  fVar4 = param_2[4];
  fVar25 = param_2[3];
  fVar8 = param_2[2];
  fVar10 = fVar24 * fVar23 + fVar14 * fVar4 + fVar21 * fVar25;
  fVar6 = param_2[1];
  fVar19 = *param_2;
  fVar27 = fVar26 * fVar19 + fVar6 * fVar12 + fVar8 * fVar15;
  fVar22 = fVar21 * fVar19 + fVar6 * fVar14 + fVar8 * fVar24;
  fVar7 = fVar15 * fVar23 + fVar12 * fVar4 + fVar26 * fVar25;
  fVar11 = fVar14 * fVar2 + fVar21 * fVar9 + fVar24 * fVar17;
  fVar16 = fVar12 * fVar2 + fVar26 * fVar9 + fVar15 * fVar17;
  fVar13 = fVar11 * fVar24 + fVar14 * fVar10 + fVar21 * fVar22;
  fVar18 = param_4[1];
  fVar5 = param_4[2];
  fVar25 = (fVar3 * fVar9 + fVar1 * fVar2 + fVar20 * fVar17) * fVar20 +
           fVar1 * (fVar3 * fVar25 + fVar1 * fVar4 + fVar20 * fVar23) +
           fVar3 * (fVar3 * fVar19 + fVar6 * fVar1 + fVar8 * fVar20);
  fVar4 = fVar7 * fVar12 + fVar27 * fVar26 + fVar16 * fVar15;
  fVar8 = (fVar25 + fVar13 + fVar4) * DAT_180b26c6c;
  fVar2 = *param_4;
  fVar25 = fVar2 * fVar2 * (fVar8 - fVar25);
  fVar17 = fVar18 * fVar18 * (fVar8 - fVar13);
  fVar23 = fVar5 * fVar5 * (fVar8 - fVar4);
  fVar26 = (float)((uint)param_3[1] ^ DAT_180b28980);
  fVar15 = (float)((uint)*param_3 ^ DAT_180b28980);
  fVar8 = (float)((uint)param_3[2] ^ DAT_180b28980);
  fVar13 = fVar18 * fVar2 * fVar5;
  fVar9 = fVar2 * (fVar7 * fVar1 + fVar27 * fVar3 + fVar20 * fVar16) * fVar5;
  fVar5 = fVar18 * (fVar16 * fVar24 + fVar7 * fVar14 + fVar27 * fVar21) * fVar5;
  fVar4 = fVar13 * fVar9;
  fVar6 = fVar15 + fVar15;
  fVar14 = (fVar23 + fVar17) * fVar13;
  fVar12 = (fVar23 + fVar25) * fVar13;
  fVar19 = fVar13 * fVar5;
  fVar16 = fVar13 * (fVar17 + fVar25);
  fVar7 = fVar26 + fVar26;
  fVar5 = fVar13 * fVar5;
  fVar9 = fVar13 * fVar9;
  fVar13 = fVar13 * fVar2 * (fVar1 * fVar10 + fVar3 * fVar22 + fVar11 * fVar20) * fVar18;
  fVar17 = (fVar8 + fVar8) * param_3[3];
  fVar2 = (fVar8 + fVar8) * fVar8;
  fVar18 = (DAT_180b26e1c - fVar7 * fVar26) - fVar2;
  fVar10 = fVar6 * fVar8 - fVar7 * param_3[3];
  fVar1 = fVar17 + fVar6 * fVar26;
  fVar17 = fVar6 * fVar26 - fVar17;
  fVar23 = DAT_180b26e1c - fVar6 * fVar15;
  fVar11 = fVar7 * fVar8 - fVar6 * param_3[3];
  fVar3 = fVar7 * fVar8 + fVar6 * param_3[3];
  fVar2 = fVar23 - fVar2;
  fVar25 = fVar7 * param_3[3] + fVar6 * fVar8;
  fVar23 = fVar23 - fVar7 * fVar26;
  fVar6 = fVar18 * fVar4 + fVar17 * fVar19 + fVar25 * fVar16;
  fVar8 = fVar1 * fVar4 + fVar2 * fVar19 + fVar11 * fVar16;
  fVar15 = fVar18 * fVar13 + fVar17 * fVar12 + fVar25 * fVar5;
  fVar20 = fVar1 * fVar13 + fVar2 * fVar12 + fVar11 * fVar5;
  fVar7 = fVar13 * fVar10 + fVar12 * fVar3 + fVar5 * fVar23;
  fVar12 = fVar4 * fVar10 + fVar19 * fVar3 + fVar16 * fVar23;
  fVar5 = fVar18 * fVar14 + fVar17 * fVar13 + fVar25 * fVar9;
  fVar19 = fVar1 * fVar14 + fVar2 * fVar13 + fVar11 * fVar9;
  fVar4 = fVar14 * fVar10 + fVar13 * fVar3 + fVar9 * fVar23;
  *param_1 = fVar5 * fVar18 + fVar15 * fVar17 + fVar25 * fVar6;
  param_1[1] = fVar19 * fVar18 + fVar20 * fVar17 + fVar25 * fVar8;
  param_1[2] = fVar18 * fVar4 + fVar17 * fVar7 + fVar25 * fVar12;
  param_1[3] = fVar5 * fVar1 + fVar15 * fVar2 + fVar11 * fVar6;
  param_1[4] = fVar19 * fVar1 + fVar20 * fVar2 + fVar11 * fVar8;
  param_1[5] = fVar1 * fVar4 + fVar2 * fVar7 + fVar11 * fVar12;
  param_1[6] = fVar5 * fVar10 + fVar15 * fVar3 + fVar6 * fVar23;
  param_1[7] = fVar19 * fVar10 + fVar20 * fVar3 + fVar8 * fVar23;
  param_1[8] = fVar4 * fVar10 + fVar7 * fVar3 + fVar23 * fVar12;
  return param_1;
}




/* FUN_1807bdf40 @ 0x1807bdf40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_1807bdf40(undefined8 param_1,longlong *param_2,undefined4 *param_3,int param_4,
             undefined4 *param_5,undefined1 param_6)

{
  char cVar1;
  Foundation *this;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_res10 [2];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  
  uVar8 = DAT_180b26e1c;
  local_res10[0] = DAT_180b26e1c;
  local_c8 = 0x3f800000;
  local_c4 = 0x3f800000;
  local_c0 = 0x3f800000;
  local_b8 = _DAT_180b281f0;
  uStack_b0 = _UNK_180b281f8;
  if (param_5 == (undefined4 *)0x0) {
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
    uVar6 = param_5[1];
    uVar7 = param_5[2];
    uVar5 = *param_5;
  }
  local_d8 = uVar5;
  local_d4 = uVar6;
  local_d0 = uVar7;
  if ((param_3 == (undefined4 *)0x0) || (param_4 == 0)) {
    this = physx::shdfnd::Foundation::getInstance();
    iVar4 = 0x15e;
    pcVar2 = "%s: No mass specified, setting mass to 1 and inertia to (1,1,1)";
  }
  else {
    local_78 = 0.0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    cVar1 = FUN_1807bbb40(0,0,0,param_3,param_4,param_6,&local_a8);
    if (cVar1 != '\0') {
      uVar3 = 1;
      if (local_78 != 0.0) {
        cVar1 = FUN_1807bb690(&local_a8,&local_c8,&local_b8,local_res10,&local_d8,
                              param_5 != (undefined4 *)0x0,param_2,
                              "PxRigidBodyExt::setMassAndUpdateInertia");
        uVar5 = local_d8;
        uVar6 = local_d4;
        uVar7 = local_d0;
        uVar8 = local_res10[0];
        uVar3 = 1;
        if (cVar1 == '\0') {
          uVar3 = 0;
        }
      }
      if (param_4 == 1) {
        uVar8 = *param_3;
      }
      goto LAB_1807be110;
    }
    this = physx::shdfnd::Foundation::getInstance();
    iVar4 = 0x156;
    pcVar2 = "%s: Mass and inertia computation failed, setting mass to 1 and inertia to (1,1,1)";
  }
  physx::shdfnd::Foundation::error
            (this,4,
             "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtRigidBodyExt.cpp"
             ,iVar4,pcVar2,"PxRigidBodyExt::setMassAndUpdateInertia");
  uVar3 = 0;
LAB_1807be110:
  (**(code **)(*param_2 + 0xe0))(param_2,uVar8);
  (**(code **)(*param_2 + 0xf8))(param_2,&local_c8);
  local_a8 = local_b8;
  uStack_a0 = uStack_b0;
  local_98 = CONCAT44(uVar6,uVar5);
  uStack_90 = CONCAT44(uStack_90._4_4_,uVar7);
  (**(code **)(*param_2 + 0xd0))(param_2,&local_a8);
  return uVar3;
}




/* FUN_1807be1a0 @ 0x1807be1a0 */

void FUN_1807be1a0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined4 local_res10 [6];
  
  local_res10[0] = param_2;
  FUN_1807bdf40(0,param_1,local_res10,1,param_3,param_4);
  return;
}




/* FUN_1807be1d0 @ 0x1807be1d0 */

void FUN_1807be1d0(undefined8 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = param_2[3];
  fVar4 = *param_2;
  fVar5 = fVar4 + fVar4;
  fVar6 = fVar2 + fVar2;
  local_a8 = (fVar1 + fVar1) * fVar1;
  local_ac = (fVar1 + fVar1) * fVar3;
  local_98 = DAT_180b26e1c - fVar4 * fVar5;
  local_b0 = fVar5 * fVar1 - fVar6 * fVar3;
  local_a0 = fVar6 * fVar3 + fVar5 * fVar1;
  local_b8 = (DAT_180b26e1c - fVar6 * fVar2) - local_a8;
  local_a4 = fVar6 * fVar1 + fVar5 * fVar3;
  local_9c = fVar6 * fVar1 - fVar5 * fVar3;
  local_b4 = local_ac + fVar5 * fVar2;
  local_ac = fVar5 * fVar2 - local_ac;
  local_a8 = local_98 - local_a8;
  local_98 = local_98 - fVar6 * fVar2;
  FUN_1807bd0d0(local_a8,&local_b8);
  FUN_1807be780(param_1,param_2 + 4);
  return;
}




/* FUN_1807be350 @ 0x1807be350 */

float * FUN_1807be350(float *param_1,float *param_2,float *param_3)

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
  
  fVar7 = *param_2;
  fVar16 = param_2[1];
  fVar10 = fVar7 + fVar7;
  fVar1 = param_2[3];
  fVar2 = param_2[2];
  fVar17 = fVar16 + fVar16;
  fVar3 = (param_3[4] - param_3[1]) * DAT_180b26c6c;
  fVar4 = (param_3[5] - param_3[2]) * DAT_180b26c6c;
  fVar5 = (fVar2 + fVar2) * fVar1;
  fVar18 = (fVar2 + fVar2) * fVar2;
  fVar19 = (param_3[5] + param_3[2]) * DAT_180b26c6c;
  fVar13 = DAT_180b26e1c - fVar7 * fVar10;
  fVar6 = (param_3[4] + param_3[1]) * DAT_180b26c6c;
  fVar14 = (param_3[3] + *param_3) * DAT_180b26c6c;
  fVar6 = fVar6 + fVar6;
  fVar19 = fVar19 + fVar19;
  fVar14 = fVar14 + fVar14;
  fVar11 = fVar1 * fVar1 - DAT_180b26c6c;
  fVar8 = fVar6 * fVar16 + fVar14 * fVar7 + fVar2 * fVar19;
  fVar15 = (fVar19 * fVar16 - fVar2 * fVar6) * fVar1 + fVar11 * fVar14 + fVar8 * fVar7 + param_2[4];
  fVar9 = (param_3[3] - *param_3) * DAT_180b26c6c;
  fVar12 = (fVar2 * fVar14 - fVar19 * fVar7) * fVar1 + fVar11 * fVar6 + fVar8 * fVar16 + param_2[5];
  fVar7 = (fVar6 * fVar7 - fVar14 * fVar16) * fVar1 + fVar11 * fVar19 + fVar2 * fVar8 + param_2[6];
  fVar6 = (float)((uint)((fVar10 * fVar16 - fVar5) * fVar3) & DAT_180b28950) +
          (float)((uint)(((DAT_180b26e1c - fVar17 * fVar16) - fVar18) * fVar9) & DAT_180b28950) +
          (float)((uint)((fVar17 * fVar1 + fVar10 * fVar2) * fVar4) & DAT_180b28950);
  fVar5 = (float)((uint)((fVar13 - fVar18) * fVar3) & DAT_180b28950) +
          (float)((uint)((fVar5 + fVar10 * fVar16) * fVar9) & DAT_180b28950) +
          (float)((uint)((fVar17 * fVar2 - fVar10 * fVar1) * fVar4) & DAT_180b28950);
  fVar16 = (float)((uint)((fVar17 * fVar2 + fVar10 * fVar1) * fVar3) & DAT_180b28950) +
           (float)((uint)((fVar10 * fVar2 - fVar17 * fVar1) * fVar9) & DAT_180b28950) +
           (float)((uint)((fVar13 - fVar17 * fVar16) * fVar4) & DAT_180b28950);
  *param_1 = fVar15 - fVar6;
  param_1[2] = fVar7 - fVar16;
  param_1[1] = fVar12 - fVar5;
  param_1[3] = fVar6 + fVar15;
  param_1[4] = fVar5 + fVar12;
  param_1[5] = fVar16 + fVar7;
  return param_1;
}




/* FUN_1807be780 @ 0x1807be780 */

void FUN_1807be780(float *param_1,float *param_2)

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
  
  if (((*param_2 != 0.0) || (param_2[1] != 0.0)) || (param_2[2] != 0.0)) {
    fVar1 = param_1[0xb];
    fVar7 = fVar1 + param_2[2];
    fVar2 = param_1[10];
    fVar9 = (float)((uint)fVar2 ^ DAT_180b28980);
    fVar3 = param_1[9];
    fVar6 = fVar3 + *param_2;
    fVar5 = fVar2 + param_2[1];
    fVar10 = (float)((uint)fVar3 ^ DAT_180b28980);
    fVar13 = (float)((uint)fVar1 ^ DAT_180b28980);
    if (((fVar6 == 0.0) && (fVar5 == 0.0)) && (fVar7 == 0.0)) {
      fVar5 = param_1[0xc];
      *param_1 = (fVar1 * fVar13 + fVar9 * fVar2) * fVar5 + *param_1;
      param_1[1] = fVar10 * fVar9 * fVar5 + param_1[1];
      param_1[2] = fVar3 * fVar1 * fVar5 + param_1[2];
      param_1[3] = fVar2 * fVar3 * fVar5 + param_1[3];
      param_1[4] = (fVar1 * fVar13 + fVar3 * fVar10) * fVar5 + param_1[4];
      param_1[5] = fVar9 * fVar13 * fVar5 + param_1[5];
      param_1[7] = fVar1 * fVar2 * fVar5 + param_1[7];
      param_1[6] = fVar13 * fVar10 * fVar5 + param_1[6];
      param_1[8] = (fVar9 * fVar2 + fVar3 * fVar10) * fVar5 + param_1[8];
    }
    else {
      fVar8 = (float)((uint)(fVar7 * fVar7) ^ DAT_180b28980);
      fVar11 = (float)((uint)(fVar5 * fVar5) ^ DAT_180b28980);
      fVar12 = (float)((uint)(fVar6 * fVar6) ^ DAT_180b28980);
      fVar4 = param_1[0xc];
      *param_1 = fVar4 * ((fVar2 * fVar9 + fVar1 * fVar13) - (fVar8 + fVar11)) + *param_1;
      param_1[1] = fVar4 * (fVar9 * fVar10 - fVar5 * fVar6) + param_1[1];
      param_1[2] = (fVar3 * fVar1 - fVar7 * fVar6) * fVar4 + param_1[2];
      param_1[3] = fVar4 * (fVar2 * fVar3 - fVar5 * fVar6) + param_1[3];
      param_1[4] = fVar4 * ((fVar3 * fVar10 + fVar1 * fVar13) - (fVar12 + fVar8)) + param_1[4];
      param_1[5] = (fVar13 * fVar9 - fVar5 * fVar7) * fVar4 + param_1[5];
      param_1[6] = fVar4 * (fVar10 * fVar13 - fVar6 * fVar7) + param_1[6];
      param_1[7] = fVar4 * (fVar1 * fVar2 - fVar7 * fVar5) + param_1[7];
      param_1[8] = ((fVar2 * fVar9 + fVar3 * fVar10) - (fVar12 + fVar11)) * fVar4 + param_1[8];
    }
    param_1[9] = param_1[9] + *param_2;
    param_1[10] = param_2[1] + param_1[10];
    param_1[0xb] = param_2[2] + param_1[0xb];
  }
  return;
}




/* FUN_1807beb90 @ 0x1807beb90 */

undefined1 FUN_1807beb90(void)

{
  physx::shdfnd::Foundation::incRefCount();
  return 1;
}




/* FUN_1807bebb0 @ 0x1807bebb0 */

undefined8 * FUN_1807bebb0(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 1) = param_3;
  *param_1 = &PTR_FUN_180a310f0;
  param_1[2] = param_2;
  *(undefined4 *)(param_1 + 3) = 0;
  return param_1;
}




/* FUN_1807bebd0 @ 0x1807bebd0 */

undefined8 * FUN_1807bebd0(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_180a310d0;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}




/* FUN_1807bebf0 @ 0x1807bebf0 */

void FUN_1807bebf0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180a310d0;
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[1] + 0x10))();
    *param_1 = &PTR__purecall_180a2f270;
    return;
  }
  *param_1 = &PTR__purecall_180a2f270;
  return;
}




/* FUN_1807bec40 @ 0x1807bec40 */

undefined8 * FUN_1807bec40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxInputStream::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807bec70 @ 0x1807bec70 */

undefined4 FUN_1807bec70(longlong param_1)

{
  return *(undefined4 *)(param_1 + 8);
}




/* FUN_1807bec80 @ 0x1807bec80 */

uint FUN_1807bec80(longlong param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 8) - *(uint *)(param_1 + 0x18);
  if (param_3 < uVar1) {
    uVar1 = param_3;
  }
  memcpy(param_2,(void *)((ulonglong)*(uint *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x10)),
         (ulonglong)uVar1);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar1;
  return uVar1;
}




/* FUN_1807becd0 @ 0x1807becd0 */

uint FUN_1807becd0(longlong param_1,void *param_2,uint param_3)

{
  uint uVar1;
  void *_Dst;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  uVar2 = uVar1 + param_3;
  if (*(uint *)(param_1 + 0x1c) < uVar2) {
    uVar2 = uVar2 >> 1 | uVar2;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar1 = (uVar2 >> 0x10 | uVar2) + 1;
    if (uVar1 < 0x1000) {
      uVar1 = 0x1000;
    }
    *(uint *)(param_1 + 0x1c) = uVar1;
    _Dst = (void *)(**(code **)(**(longlong **)(param_1 + 8) + 8))
                             (*(longlong **)(param_1 + 8),uVar1,"PxDefaultMemoryOutputStream",
                              "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtDefaultStreams.cpp"
                              ,0x43);
    memcpy(_Dst,*(void **)(param_1 + 0x10),(ulonglong)*(uint *)(param_1 + 0x18));
    if (*(longlong *)(param_1 + 0x10) != 0) {
      (**(code **)(**(longlong **)(param_1 + 8) + 0x10))();
    }
    uVar1 = *(uint *)(param_1 + 0x18);
    *(void **)(param_1 + 0x10) = _Dst;
  }
  else {
    _Dst = *(void **)(param_1 + 0x10);
  }
  memcpy((void *)((ulonglong)uVar1 + (longlong)_Dst),param_2,(ulonglong)param_3);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_3;
  return param_3;
}




/* FUN_1807bedc0 @ 0x1807bedc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807bedc0(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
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
  char local_res8 [8];
  float local_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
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
  float local_fc;
  float local_f8;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  
  FUN_1807c3dc0(param_1,param_2,param_3,&local_e8,&local_110,&local_138,0);
  fVar12 = DAT_180b26c6c;
  uVar1 = *(uint *)(param_1 + 0x1c4);
  local_150 = local_120;
  if ((uVar1 & 4) == 0) {
    local_150 = 0.0;
  }
  local_154 = local_124;
  if ((uVar1 & 2) == 0) {
    local_154 = 0.0;
  }
  fVar17 = 0.0;
  if ((uVar1 & 1) != 0) {
    fVar17 = local_128;
  }
  fVar8 = *(float *)(param_1 + 0x1d4);
  local_128 = local_128 - fVar17;
  local_124 = local_124 - local_154;
  local_120 = local_120 - local_150;
  fVar10 = fVar17 * fVar17 + local_154 * local_154 + local_150 * local_150;
  bVar2 = fVar8 * fVar8 < fVar10;
  if (bVar2) {
    fVar10 = DAT_180b26e1c / SQRT(fVar10);
    local_154 = fVar10 * local_154 * fVar8;
    local_150 = fVar10 * local_150 * fVar8;
    fVar17 = fVar10 * fVar17 * fVar8;
  }
  local_154 = local_154 + local_124;
  local_150 = local_150 + local_120;
  fVar17 = fVar17 + local_128;
  local_158 = fVar17;
  local_118 = local_154;
  local_114 = local_150;
  local_f0 = fVar17;
  fVar8 = cosf(*(float *)(param_1 + 0x1d8) * DAT_180b26c6c);
  local_res8[0] = '\0';
  switch(uVar1 >> 3) {
  case 0:
  case 1:
  case 2:
  case 4:
    local_180 = local_12c;
    break;
  case 3:
    local_148 = 0;
    uStack_144 = 0;
    local_140 = 0x3f800000;
    FUN_1807c7630(&local_178,&local_138,&local_148,fVar8,local_res8);
    local_134 = fStack_174;
    local_130 = fStack_170;
    local_138 = local_178;
    local_180 = fStack_16c;
    break;
  case 5:
    local_148 = 0;
    uStack_144 = 0x3f800000;
    local_140 = 0;
    FUN_1807c7630(&local_178,&local_138,&local_148,fVar8,local_res8);
    local_134 = fStack_174;
    local_130 = fStack_170;
    local_138 = local_178;
    local_180 = fStack_16c;
    break;
  case 6:
    local_148 = 0x3f800000;
    uStack_144 = 0;
    local_140 = 0;
    FUN_1807c7630(&local_178,&local_138,&local_148,fVar8,local_res8);
    local_134 = fStack_174;
    local_130 = fStack_170;
    local_138 = local_178;
    local_180 = fStack_16c;
    break;
  case 7:
    FUN_1807c89d0(&local_178,&local_138,fVar8,local_res8);
    local_134 = fStack_174;
    local_130 = fStack_170;
    local_138 = local_178;
    local_180 = fStack_16c;
    break;
  default:
    local_178 = _DAT_180b281f0;
    fStack_174 = _UNK_180b281f4;
    fStack_170 = _UNK_180b281f8;
    fStack_16c = _UNK_180b281fc;
    local_134 = _UNK_180b281f4;
    local_130 = _UNK_180b281f8;
    local_138 = _DAT_180b281f0;
    local_180 = fStack_16c;
  }
  local_168 = CONCAT44(local_134,local_138);
  uStack_160 = CONCAT44(local_180,local_130);
  if ((bVar2) || (local_res8[0] != '\0')) {
    if (param_4 == '\0') {
      fVar8 = *(float *)(param_1 + 0x10);
      local_178 = (float)((uint)local_138 ^ DAT_180b28980);
      fVar10 = *(float *)(param_1 + 0x1c);
      fVar9 = *(float *)(param_1 + 0x14);
      fVar11 = *(float *)(param_1 + 0x18);
      fVar15 = (float)((uint)(*(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x20)) ^
                      DAT_180b28980);
      fVar12 = fVar10 * fVar10 - fVar12;
      fVar18 = (float)((uint)(*(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x24)) ^
                      DAT_180b28980);
      fVar14 = (float)((uint)(*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x28)) ^
                      DAT_180b28980);
      fVar13 = fVar9 * fVar18 + fVar8 * fVar15 + fVar11 * fVar14;
      local_158 = (fVar12 * fVar15 - (fVar9 * fVar14 - fVar11 * fVar18) * fVar10) + fVar8 * fVar13;
      fVar19 = (float)((uint)local_134 ^ DAT_180b28980);
      local_154 = (fVar12 * fVar18 - (fVar11 * fVar15 - fVar8 * fVar14) * fVar10) + fVar9 * fVar13;
      fVar16 = (float)((uint)local_130 ^ DAT_180b28980);
      local_168 = CONCAT44((uint)fVar9 ^ DAT_180b28980,(uint)fVar8 ^ DAT_180b28980);
      uStack_160 = CONCAT44(fVar10,(uint)fVar11 ^ DAT_180b28980);
      local_150 = (fVar12 * fVar14 - (fVar8 * fVar18 - fVar9 * fVar15) * fVar10) + fVar11 * fVar13;
      fStack_16c = local_180;
      fVar10 = (local_158 - fVar17) + (local_158 - fVar17);
      fVar17 = (local_154 - local_118) + (local_154 - local_118);
      fVar12 = local_180 * local_180 - DAT_180b26c6c;
      fVar9 = (local_150 - local_114) + (local_150 - local_114);
      fVar20 = fVar19 * fVar17 + local_178 * fVar10 + fVar16 * fVar9;
      fVar14 = (fVar19 * fVar9 - fVar16 * fVar17) * local_180 + fVar12 * fVar10;
      fVar8 = fVar20 * local_178;
      fVar13 = (fVar16 * fVar10 - local_178 * fVar9) * local_180 + fVar12 * fVar17;
      fVar11 = (local_178 * fVar17 - fVar19 * fVar10) * local_180 + fVar12 * fVar9;
      fStack_174 = fVar19;
      fStack_170 = fVar16;
      puVar6 = (undefined8 *)quat_multiply(&local_178,&local_148,&local_168);
      local_168 = *puVar6;
      uStack_160 = puVar6[1];
      fVar10 = local_104 * local_104 - DAT_180b26c6c;
      fVar15 = (fVar20 + fVar20) * local_178 + fVar14 + fVar14;
      fVar18 = (fVar20 + fVar20) * fVar19 + fVar13 + fVar13;
      fVar21 = (fVar20 + fVar20) * fVar16 + fVar11 + fVar11;
      fVar12 = local_10c * fVar18 + local_110 * fVar15 + local_108 * fVar21;
      fVar9 = local_100 +
              (local_10c * fVar21 - local_108 * fVar18) * local_104 + fVar10 * fVar15 +
              local_110 * fVar12;
      fVar17 = local_fc +
               (local_108 * fVar15 - local_110 * fVar21) * local_104 + fVar10 * fVar18 +
               local_10c * fVar12;
      fVar12 = local_f8 +
               (local_110 * fVar18 - local_10c * fVar15) * local_104 + fVar10 * fVar21 +
               local_108 * fVar12;
      local_158 = fVar8 + fVar14;
      local_154 = fVar20 * fVar19 + fVar13;
      local_150 = fVar20 * fVar16 + fVar11;
      puVar7 = (undefined4 *)quat_multiply(&local_110,&local_178,&local_168);
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      *param_2 = *puVar7;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      param_2[3] = uVar5;
      param_2[4] = fVar9;
      param_2[5] = fVar17;
      param_2[6] = fVar12;
    }
    else {
      local_104 = *(float *)(param_1 + 0x38);
      fVar17 = *(float *)(param_1 + 0x2c);
      fVar8 = *(float *)(param_1 + 0x30);
      fVar10 = *(float *)(param_1 + 0x34);
      fVar11 = (float)((uint)(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x44)) ^
                      DAT_180b28980);
      fVar19 = local_104 * local_104 - fVar12;
      fVar13 = (float)((uint)(*(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x3c)) ^
                      DAT_180b28980);
      fVar14 = (float)((uint)(*(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x40)) ^
                      DAT_180b28980);
      fVar9 = fVar14 * fVar8 + fVar13 * fVar17 + fVar11 * fVar10;
      local_100 = (fVar19 * fVar13 - (fVar11 * fVar8 - fVar14 * fVar10) * local_104) +
                  fVar9 * fVar17;
      local_110 = (float)((uint)fVar17 ^ DAT_180b28980);
      fVar18 = local_100 + local_100;
      local_108 = (float)((uint)fVar10 ^ DAT_180b28980);
      local_10c = (float)((uint)fVar8 ^ DAT_180b28980);
      fVar12 = local_180 * local_180 - fVar12;
      local_f8 = (fVar19 * fVar11 - (fVar14 * fVar17 - fVar13 * fVar8) * local_104) + fVar9 * fVar10
      ;
      local_fc = (fVar19 * fVar14 - (fVar13 * fVar10 - fVar11 * fVar17) * local_104) + fVar9 * fVar8
      ;
      fVar10 = local_f8 + local_f8;
      fVar8 = local_fc + local_fc;
      fVar17 = local_134 * fVar8 + local_138 * fVar18 + local_130 * fVar10;
      fVar9 = (local_134 * fVar10 - local_130 * fVar8) * local_180 + fVar12 * fVar18 +
              local_138 * fVar17 + local_f0;
      fVar13 = (local_138 * fVar8 - local_134 * fVar18) * local_180 + fVar12 * fVar10 +
               local_130 * fVar17 + local_114;
      fVar8 = (local_130 * fVar18 - local_138 * fVar10) * local_180 + fVar12 * fVar8 +
              local_134 * fVar17 + local_118;
      puVar6 = (undefined8 *)quat_multiply(&local_168,&local_178,&local_110);
      local_168 = *puVar6;
      uStack_160 = puVar6[1];
      fVar11 = fVar9 + fVar9;
      fVar17 = local_dc * local_dc - DAT_180b26c6c;
      fVar10 = fVar8 + fVar8;
      fVar14 = fVar13 + fVar13;
      fVar12 = local_e4 * fVar10 + local_e8 * fVar11 + local_e0 * fVar14;
      local_158 = fVar9;
      local_154 = fVar8;
      local_150 = fVar13;
      puVar7 = (undefined4 *)quat_multiply(&local_e8,&local_148,&local_168);
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      *param_3 = *puVar7;
      param_3[1] = uVar3;
      param_3[2] = uVar4;
      param_3[3] = uVar5;
      param_3[4] = local_d8 +
                   (local_e4 * fVar14 - local_e0 * fVar10) * local_dc + fVar17 * fVar11 +
                   local_e8 * fVar12;
      param_3[5] = local_d4 +
                   (local_e0 * fVar11 - local_e8 * fVar14) * local_dc + fVar17 * fVar10 +
                   local_e4 * fVar12;
      param_3[6] = local_d0 +
                   (local_e8 * fVar10 - local_e4 * fVar11) * local_dc + fVar17 * fVar14 +
                   local_e0 * fVar12;
      param_2 = param_3;
    }
    quat_normalize(param_2);
  }
  return;
}




/* FUN_1807bf920 @ 0x1807bf920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807bf920(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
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
  undefined4 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  float local_130;
  float local_12c;
  float local_128;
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
  undefined1 local_f0 [16];
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined4 local_c8;
  
  FUN_1807c4290(&local_188,&local_110,param_2,param_3,param_4);
  if ((param_5 & 1) != 0) {
    (**(code **)(*param_1 + 8))(param_1,&local_188,&local_110);
  }
  if ((param_5 & 2) == 0) {
    return;
  }
  fVar15 = (local_100 - local_178) + (local_100 - local_178);
  fVar12 = (local_fc - local_174) + (local_fc - local_174);
  fVar16 = (local_f8 - local_170) + (local_f8 - local_170);
  local_1a8 = (float)((uint)local_188 ^ DAT_180b28980);
  local_1a0 = (float)((uint)local_180 ^ DAT_180b28980);
  fVar10 = local_17c * local_17c - DAT_180b26c6c;
  local_1a4 = (float)((uint)local_184 ^ DAT_180b28980);
  local_19c = local_17c;
  fVar7 = local_1a4 * fVar12 + local_1a8 * fVar15 + local_1a0 * fVar16;
  fVar21 = (local_1a4 * fVar16 - local_1a0 * fVar12) * local_17c + fVar10 * fVar15 +
           fVar7 * local_1a8;
  fVar20 = (local_1a0 * fVar15 - local_1a8 * fVar16) * local_17c + fVar10 * fVar12 +
           fVar7 * local_1a4;
  fVar19 = (local_1a8 * fVar12 - local_1a4 * fVar15) * local_17c + fVar10 * fVar16 +
           fVar7 * local_1a0;
  pfVar3 = (float *)quat_multiply(&local_1a8,local_f0,&local_110);
  fVar13 = local_188 + local_188;
  local_11c = pfVar3[1];
  fVar7 = pfVar3[2];
  fVar10 = *pfVar3;
  fVar12 = pfVar3[3];
  fVar15 = local_184 + local_184;
  fVar8 = local_180 * (local_180 + local_180);
  fVar16 = local_17c * (local_180 + local_180);
  local_164 = (DAT_180b26e1c - local_184 * fVar15) - fVar8;
  local_160 = fVar16 + local_184 * fVar13;
  fVar16 = local_184 * fVar13 - fVar16;
  fVar18 = local_17c * fVar15 + local_180 * fVar13;
  local_15c = local_180 * fVar13 - local_17c * fVar15;
  fVar17 = local_180 * fVar15 - local_17c * fVar13;
  local_14c = local_180 * fVar15 + local_17c * fVar13;
  local_148 = CONCAT44(local_160,local_164);
  fVar13 = DAT_180b26e1c - local_188 * fVar13;
  uStack_140 = CONCAT44(fVar16,local_15c);
  local_158 = fVar13 - local_184 * fVar15;
  fVar13 = fVar13 - fVar8;
  local_138 = CONCAT44(local_14c,fVar13);
  local_154 = (DAT_180b26e1c - local_10c * (local_10c + local_10c)) -
              local_108 * (local_108 + local_108);
  local_150 = local_108 * (local_110 + local_110) - local_104 * (local_10c + local_10c);
  fVar15 = local_104 * (local_108 + local_108) + local_10c * (local_110 + local_110);
  local_168 = fVar18;
  local_130 = fVar18;
  local_12c = fVar17;
  local_128 = local_158;
  local_120 = fVar7;
  local_118 = fVar13;
  if (*(char *)(param_2 + 0x1dd) == '\0') goto switchD_1807bfd2e_default;
  uVar22 = (undefined4)((ulonglong)param_4 >> 0x20);
  switch(*(undefined4 *)(param_2 + 0x1c8)) {
  case 1:
    param_4 = CONCAT44(uVar22,fVar21);
    FUN_1807c9200(param_1,&local_178,&local_148,param_2 + 0x80,param_4);
    break;
  case 2:
    param_4 = CONCAT44(uVar22,fVar20);
    FUN_1807c9200(param_1,&local_178,(longlong)&uStack_140 + 4,param_2 + 0x9c,param_4);
    break;
  case 3:
    lVar24 = param_2 + 0x9c;
    pfVar3 = (float *)((longlong)&uStack_140 + 4);
    fVar8 = fVar20;
    goto LAB_1807bfdb0;
  case 4:
    param_4 = CONCAT44(uVar22,fVar19);
    FUN_1807c9200(param_1,&local_178,&local_130,param_2 + 0xb8,param_4);
    break;
  case 5:
    lVar24 = param_2 + 0xb8;
    pfVar3 = &local_130;
    fVar8 = fVar19;
LAB_1807bfdb0:
    param_4 = CONCAT44(uVar22,fVar21);
    FUN_1807c9330(param_1,&local_178,&local_148,param_2 + 0x80,param_4,pfVar3,lVar24,fVar8);
    break;
  case 6:
    param_4 = CONCAT44(uVar22,fVar20);
    FUN_1807c9330(param_1,&local_178,(longlong)&uStack_140 + 4,param_2 + 0x9c,param_4,&local_130,
                  param_2 + 0xb8,fVar19);
    break;
  case 7:
    param_4 = CONCAT44(uVar22,fVar21);
    FUN_1807c8b90(param_1,&local_178,&local_148,param_2 + 0x80,param_4,(longlong)&uStack_140 + 4,
                  param_2 + 0x9c,fVar20,&local_130,param_2 + 0xb8,fVar19);
  }
switchD_1807bfd2e_default:
  fVar8 = 0.0;
  if (*(char *)(param_2 + 0x1dc) != '\0') {
    uVar2 = *(uint *)(param_2 + 0x1c8);
    fVar9 = 0.0;
    fVar11 = 0.0;
    fVar14 = 0.0;
    if ((uVar2 & 1) != 0) {
      fVar9 = fVar21 * local_164;
      fVar11 = local_160 * fVar21;
      fVar14 = local_15c * fVar21;
    }
    if ((uVar2 & 2) != 0) {
      fVar9 = fVar9 + fVar16 * fVar20;
      fVar11 = fVar11 + fVar13 * fVar20;
      fVar14 = fVar14 + local_14c * fVar20;
    }
    if ((uVar2 & 4) != 0) {
      fVar9 = fVar9 + fVar18 * fVar19;
      fVar11 = fVar11 + fVar17 * fVar19;
      fVar14 = fVar14 + local_158 * fVar19;
    }
    fVar13 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar14 * fVar14);
    if (*(float *)(param_2 + 0x1d0) <= fVar13 && fVar13 != *(float *)(param_2 + 0x1d0)) {
      uVar5 = 0xff0000;
      if (fVar13 < *(float *)(param_2 + 0x7c) || fVar13 == *(float *)(param_2 + 0x7c)) {
        uVar5 = 0xff00;
      }
      (**(code **)(*param_1 + 0x30))(param_1,&local_178,&local_100,uVar5);
    }
  }
  fVar13 = DAT_180b26e1c;
  uVar22 = (undefined4)((ulonglong)param_4 >> 0x20);
  if (fVar10 == 0.0) {
    fVar19 = 0.0;
    fVar18 = DAT_180b26e1c;
  }
  else {
    fVar18 = DAT_180b26e1c / SQRT(fVar12 * fVar12 + fVar10 * fVar10);
    fVar19 = fVar10 * fVar18;
    fVar18 = fVar12 * fVar18;
  }
  uVar2 = *(uint *)(param_2 + 0x1c8);
  fVar20 = (float)((uint)fVar19 ^ DAT_180b28980);
  local_1a8 = fVar12 * fVar20 + fVar10 * fVar18;
  fVar10 = fVar12 * fVar18 - fVar10 * fVar20;
  fVar12 = fVar7 * fVar18 - local_11c * fVar20;
  fVar7 = fVar7 * fVar20 + local_11c * fVar18;
  local_1a4 = fVar7;
  local_1a0 = fVar12;
  local_19c = fVar10;
  if ((uVar2 & 8) != 0) {
    fVar20 = SQRT(fVar18 * fVar18 + fVar19 * fVar19);
    if (fVar20 != 0.0) {
      fVar20 = DAT_180b26e1c / fVar20;
      fVar18 = fVar20 * fVar18;
      fVar19 = fVar20 * fVar19;
    }
    if (fVar18 <= DAT_180b27698) {
      fVar18 = DAT_180b27698;
    }
    if (DAT_180b26e1c <= fVar18) {
      fVar18 = DAT_180b26e1c;
    }
    fVar18 = acosf(fVar18);
    fVar18 = fVar18 + fVar18;
    if (fVar19 < 0.0) {
      fVar18 = (float)((uint)fVar18 ^ DAT_180b28980);
    }
    fVar19 = *(float *)(param_2 + 0xe4);
    if ((0.0 < *(float *)(param_2 + 0xe0)) || (0.0 < *(float *)(param_2 + 0xdc))) {
      fVar19 = 0.0;
    }
    uVar5 = CONCAT71((int7)((ulonglong)param_4 >> 8),
                     *(float *)(param_2 + 0xe8) - fVar19 < fVar18 ||
                     fVar18 < fVar19 + *(float *)(param_2 + 0xec));
    (**(code **)(*param_1 + 0x18))
              (param_1,&local_188,*(float *)(param_2 + 0xec),*(float *)(param_2 + 0xe8),uVar5);
    uVar22 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar2 = *(uint *)(param_2 + 0x1c8);
  }
  uVar4 = uVar2 >> 4;
  if (((uVar4 & 1) == 0) || ((uVar2 >> 5 & 1) == 0)) {
    if (((byte)(uVar2 >> 5) & 1) == ((byte)uVar4 & 1)) {
      return;
    }
    cVar1 = *(char *)(param_2 + 0x1df);
    local_138 = 0;
    local_130 = 0.0;
    local_d0 = 0;
    local_c8 = 0;
    local_148 = _DAT_180a31790;
    uStack_140 = _UNK_180a31798;
    local_e0 = _DAT_180a31780;
    uStack_dc = _UNK_180a31784;
    uStack_d8 = _UNK_180a31788;
    uStack_d4 = _UNK_180a3178c;
    if ((uVar4 & 1) == 0) {
      if ((*(uint *)(param_2 + 0x1c4) & 0x10) == 0) {
        if (cVar1 != '\0') {
          return;
        }
        pfVar3 = (float *)quat_multiply(&local_188,local_f0,&local_148);
        local_1a8 = *pfVar3;
        local_1a4 = pfVar3[1];
        local_1a0 = pfVar3[2];
        local_19c = pfVar3[3];
        local_198 = local_178;
        local_190 = local_170;
        fVar7 = fVar15 * local_118 + local_154 * fVar16 + local_150 * local_14c;
        uVar6 = *(undefined4 *)(param_2 + 0x108);
        goto LAB_1807c050b;
      }
      if (cVar1 == '\0') {
        pfVar3 = (float *)quat_multiply(&local_188,local_f0,&local_e0);
        local_1a8 = *pfVar3;
        local_1a4 = pfVar3[1];
        local_1a0 = pfVar3[2];
        local_19c = pfVar3[3];
        local_194 = local_174;
        local_198 = local_178;
        local_190 = local_170;
        FUN_1807c8b00(param_1,param_2,&local_1a8,fVar12,fVar10,*(undefined4 *)(param_2 + 0x108));
        return;
      }
      uVar23 = 1;
      uVar5 = 0;
    }
    else {
      if ((*(uint *)(param_2 + 0x1c4) & 0x20) == 0) {
        if (cVar1 != '\0') {
          return;
        }
        pfVar3 = (float *)quat_multiply(&local_188,local_f0,&local_e0);
        local_1a8 = *pfVar3;
        local_1a4 = pfVar3[1];
        local_1a0 = pfVar3[2];
        local_19c = pfVar3[3];
        local_198 = local_178;
        local_190 = local_170;
        fVar7 = fVar15 * fVar17 + local_154 * local_168 + local_150 * local_158;
        uVar6 = *(undefined4 *)(param_2 + 0x104);
LAB_1807c050b:
        local_194 = local_174;
        FUN_1807c9160(param_1,param_2,&local_1a8,fVar7,CONCAT44(uVar22,uVar6));
        return;
      }
      if (cVar1 == '\0') {
        pfVar3 = (float *)quat_multiply(&local_188,local_f0,&local_148);
        local_1a8 = *pfVar3;
        local_1a4 = pfVar3[1];
        local_1a0 = pfVar3[2];
        local_19c = pfVar3[3];
        local_194 = local_174;
        local_198 = local_178;
        local_190 = local_170;
        FUN_1807c8b00(param_1,param_2,&local_1a8,fVar7,fVar10,*(undefined4 *)(param_2 + 0x104));
        return;
      }
      uVar23 = 0;
      uVar5 = 1;
    }
  }
  else {
    if (*(char *)(param_2 + 0x1de) != '\0') {
      fVar10 = fVar10 + fVar13;
      fVar7 = atan2f(fVar7,fVar10);
      fVar7 = fVar7 * DAT_180b2716c;
      fVar10 = atan2f(fVar12,fVar10);
      if ((*(float *)(param_2 + 0xfc) <= 0.0) && (*(float *)(param_2 + 0xf8) <= 0.0)) {
        fVar8 = *(float *)(param_2 + 0x100);
      }
      fVar12 = *(float *)(param_2 + 0x108);
      lVar24 = *param_1;
      fVar15 = ((float)((uint)(fVar10 * DAT_180b2716c) & DAT_180b28950) + fVar8) / fVar12;
      fVar16 = ((float)((uint)fVar7 & DAT_180b28950) + fVar8) / *(float *)(param_2 + 0x104);
      fVar7 = tanf(*(float *)(param_2 + 0x104) * DAT_180b26b00);
      fVar10 = tanf(fVar12 * DAT_180b26b00);
      (**(code **)(lVar24 + 0x20))
                (param_1,&local_188,fVar10,fVar7,fVar13 < fVar15 * fVar15 + fVar16 * fVar16);
    }
    if (*(char *)(param_2 + 0x1df) == '\0') {
      return;
    }
    uVar23 = 1;
    uVar5 = 1;
  }
  FUN_1807c4830(param_1,param_2,&local_188,&local_1a8,uVar5,uVar23);
  return;
}




/* FUN_1807c05c0 @ 0x1807c05c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1807c05c0(float *param_1,float *param_2,undefined8 param_3,undefined4 *param_4,
                      undefined4 *param_5,longlong param_6,char *param_7,char param_8,float *param_9
                      ,float *param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  float *pfVar8;
  Foundation *pFVar9;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
  float *pfVar13;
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
  float fVar45;
  float fVar46;
  float local_res10 [2];
  float local_res20;
  char *pcVar47;
  undefined4 uVar48;
  uint in_stack_fffffffffffffd40;
  float local_2a8;
  float local_29c;
  float local_27c;
  float local_278;
  float local_274;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float *local_1d8;
  float *local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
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
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  float local_120;
  float local_11c;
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
  
  uVar48 = param_5[1];
  uVar4 = param_5[2];
  uVar5 = param_5[3];
  *param_4 = *param_5;
  param_4[1] = uVar48;
  param_4[2] = uVar4;
  param_4[3] = uVar5;
  pcVar47 = param_7;
  local_1d8 = param_1;
  local_1d0 = param_1;
  FUN_1807c4290(&local_258,&local_190,param_5,param_6,param_7);
  fVar24 = local_24c;
  fVar19 = local_250;
  fVar18 = local_254;
  fVar17 = local_258;
  uVar6 = DAT_180b28980;
  fVar37 = 0.0;
  fVar22 = *(float *)(param_6 + 0x18);
  fVar25 = *(float *)(param_6 + 0x10);
  param_2[1] = local_17c - *(float *)(param_6 + 0x14);
  param_2[2] = local_178 - fVar22;
  *param_2 = local_180 - fVar25;
  fVar22 = local_180 - *(float *)(param_6 + 0x10);
  local_1e8 = local_178 - *(float *)(param_6 + 0x18);
  fVar25 = local_17c - *(float *)(param_6 + 0x14);
  uVar12 = param_5[0x71];
  uVar2 = param_5[0x72];
  local_214 = local_180 - *(float *)(param_7 + 0x10);
  local_218 = local_178 - *(float *)(param_7 + 0x18);
  local_22c = local_17c - *(float *)(param_7 + 0x14);
  uVar3 = param_5[0x73];
  local_1ac = local_244;
  local_1a8 = local_240;
  local_1b0 = local_248;
  local_1a4 = local_180;
  local_1a0 = local_17c;
  local_19c = local_178;
  if ((param_8 == '\0') &&
     (local_190 * local_258 + local_254 * local_18c + local_250 * local_188 + local_24c * local_184
      < 0.0)) {
    local_190 = (float)((uint)local_190 ^ uVar6);
    local_18c = (float)((uint)local_18c ^ uVar6);
    local_188 = (float)((uint)local_188 ^ uVar6);
    local_184 = (float)((uint)local_184 ^ uVar6);
  }
  fVar21 = local_184;
  fVar20 = local_188;
  fVar33 = local_190;
  local_21c = local_24c;
  local_220 = (float)((uint)local_250 ^ uVar6);
  fVar41 = (local_17c - local_244) + (local_17c - local_244);
  fVar34 = (local_180 - local_248) + (local_180 - local_248);
  local_228 = (float)((uint)local_258 ^ uVar6);
  fVar43 = (local_178 - local_240) + (local_178 - local_240);
  fVar30 = local_24c * local_24c - DAT_180b26c6c;
  local_224 = (float)((uint)local_254 ^ uVar6);
  fVar26 = local_224 * fVar41 + local_228 * fVar34 + local_220 * fVar43;
  fVar14 = (local_224 * fVar43 - local_220 * fVar41) * local_24c + fVar30 * fVar34 +
           fVar26 * local_228;
  fVar15 = (local_220 * fVar34 - local_228 * fVar43) * local_24c + fVar30 * fVar41 +
           fVar26 * local_224;
  fVar45 = (local_228 * fVar41 - local_224 * fVar34) * local_24c + fVar30 * fVar43 +
           fVar26 * local_220;
  local_res10[0] = local_18c;
  local_230 = fVar45;
  local_1c8 = fVar22;
  local_1c4 = fVar25;
  local_1c0 = local_1e8;
  local_1bc = local_214;
  local_1b8 = local_22c;
  local_1b4 = local_218;
  pfVar8 = (float *)quat_multiply(&local_228,&local_160,&local_190);
  fVar26 = *pfVar8;
  fVar34 = pfVar8[1];
  fVar41 = pfVar8[2];
  fVar43 = pfVar8[3];
  fVar31 = fVar17 + fVar17;
  fVar16 = fVar18 + fVar18;
  fVar28 = fVar19 * (fVar19 + fVar19);
  fVar27 = fVar24 * (fVar19 + fVar19);
  local_234 = fVar19 * fVar31 - fVar24 * fVar16;
  fVar44 = fVar24 * fVar16 + fVar19 * fVar31;
  local_238 = (DAT_180b26e1c - fVar18 * fVar16) - fVar28;
  fVar23 = fVar27 + fVar18 * fVar31;
  fVar27 = fVar18 * fVar31 - fVar27;
  fVar40 = DAT_180b26e1c - fVar31 * fVar17;
  fVar39 = fVar19 * fVar16 + fVar24 * fVar31;
  fVar46 = fVar19 * fVar16 - fVar24 * fVar31;
  fVar28 = fVar40 - fVar28;
  fVar40 = fVar40 - fVar18 * fVar16;
  fVar24 = local_res10[0] + local_res10[0];
  fVar17 = fVar33 + fVar33;
  fVar31 = local_res10[0] * fVar24;
  local_1f4 = fVar20 * (fVar20 + fVar20);
  fVar38 = (DAT_180b26e1c - fVar31) - local_1f4;
  fVar18 = fVar21 * (fVar20 + fVar20);
  fVar42 = fVar18 + local_res10[0] * fVar17;
  fVar35 = fVar20 * fVar17 - fVar21 * fVar24;
  fVar16 = fVar21 * fVar24 + fVar20 * fVar17;
  local_res10[0] = local_res10[0] * fVar17 - fVar18;
  fVar19 = DAT_180b26e1c - fVar33 * fVar17;
  local_1f4 = fVar19 - local_1f4;
  fVar18 = fVar20 * fVar24 - fVar21 * fVar17;
  fVar17 = fVar20 * fVar24 + fVar21 * fVar17;
  fVar19 = fVar19 - fVar31;
  if ((uVar3 & 7) != 0) {
    local_150 = (float)param_5[0x68] - fVar14;
    local_1ec = (float)param_5[0x69] - fVar15;
    local_1f8 = (float)param_5[0x6a] - local_230;
    pfVar8 = param_1;
    if ((uVar3 & 1) != 0) {
      uVar1 = param_5[0x6b];
      pfVar8 = param_1 + 0x14;
      *(undefined2 *)((longlong)param_1 + 0x4e) = 0;
      param_1[1] = fVar23;
      param_1[2] = local_234;
      *param_1 = local_238;
      param_1[4] = fVar25 * local_234 - local_1e8 * fVar23;
      param_1[5] = local_1e8 * local_238 - fVar22 * local_234;
      param_1[6] = fVar22 * fVar23 - fVar25 * local_238;
      param_1[9] = fVar23;
      param_1[10] = local_234;
      param_1[8] = local_238;
      param_1[0xc] = local_234 * local_22c - local_218 * fVar23;
      param_1[0xd] = local_218 * local_238 - local_214 * local_234;
      param_1[0xe] = local_214 * fVar23 - local_22c * local_238;
      param_1[3] = local_150;
      param_1[7] = (float)(uVar1 ^ uVar6);
      uVar10 = *(ushort *)(param_1 + 0x13) | 0x23;
      if ((param_5[0x4f] & 1) == 0) {
        uVar10 = *(ushort *)(param_1 + 0x13) | 0x21;
      }
      *(ushort *)(param_1 + 0x13) = uVar10;
      param_1[0x10] = (float)param_5[0x4c];
      param_1[0x11] = (float)param_5[0x4d];
      param_1[0xb] = (float)(param_5[0x4e] ^ uVar6);
      param_1[0xf] = (float)param_5[0x4e];
      local_1d0 = pfVar8;
    }
    if ((uVar3 & 2) != 0) {
      uVar1 = param_5[0x6c];
      local_1d0 = pfVar8 + 0x14;
      *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
      *pfVar8 = fVar27;
      pfVar8[1] = fVar28;
      pfVar8[2] = fVar39;
      pfVar8[4] = fVar25 * fVar39 - local_1e8 * fVar28;
      pfVar8[5] = local_1e8 * fVar27 - fVar22 * fVar39;
      pfVar8[6] = fVar28 * fVar22 - fVar25 * fVar27;
      pfVar8[8] = fVar27;
      pfVar8[9] = fVar28;
      pfVar8[10] = fVar39;
      pfVar8[0xc] = local_22c * fVar39 - fVar28 * local_218;
      pfVar8[0xd] = fVar27 * local_218 - fVar39 * local_214;
      pfVar8[0xe] = fVar28 * local_214 - fVar27 * local_22c;
      pfVar8[3] = local_1ec;
      pfVar8[7] = (float)(uVar1 ^ uVar6);
      uVar10 = *(ushort *)(pfVar8 + 0x13) | 0x23;
      if ((param_5[0x53] & 1) == 0) {
        uVar10 = *(ushort *)(pfVar8 + 0x13) | 0x21;
      }
      *(ushort *)(pfVar8 + 0x13) = uVar10;
      pfVar8[0x10] = (float)param_5[0x50];
      pfVar8[0x11] = (float)param_5[0x51];
      pfVar8[0xb] = (float)(param_5[0x52] ^ uVar6);
      pfVar8[0xf] = (float)param_5[0x52];
      pfVar8 = local_1d0;
    }
    param_1 = pfVar8;
    local_210 = fVar40;
    local_20c = fVar46;
    local_208 = fVar44;
    local_204 = fVar40;
    local_200 = fVar46;
    local_1fc = fVar44;
    local_1f0 = fVar40;
    local_198 = fVar27;
    local_194 = fVar39;
    if ((uVar3 & 4) != 0) {
      uVar1 = param_5[0x6d];
      param_1 = pfVar8 + 0x14;
      *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
      *pfVar8 = fVar44;
      pfVar8[1] = fVar46;
      pfVar8[2] = fVar40;
      pfVar8[4] = fVar25 * fVar40 - fVar46 * local_1e8;
      pfVar8[5] = local_1e8 * fVar44 - fVar40 * fVar22;
      pfVar8[6] = fVar22 * fVar46 - fVar25 * fVar44;
      pfVar8[8] = fVar44;
      pfVar8[9] = fVar46;
      pfVar8[10] = fVar40;
      pfVar8[0xc] = fVar40 * local_22c - fVar46 * local_218;
      pfVar8[0xd] = local_218 * fVar44 - local_214 * fVar40;
      pfVar8[0xe] = fVar46 * local_214 - fVar44 * local_22c;
      pfVar8[3] = local_1f8;
      pfVar8[7] = (float)(uVar1 ^ uVar6);
      uVar10 = *(ushort *)(pfVar8 + 0x13) | 0x23;
      if ((param_5[0x57] & 1) == 0) {
        uVar10 = *(ushort *)(pfVar8 + 0x13) | 0x21;
      }
      *(ushort *)(pfVar8 + 0x13) = uVar10;
      pfVar8[0x10] = (float)param_5[0x54];
      pfVar8[0x11] = (float)param_5[0x55];
      pfVar8[0xb] = (float)(param_5[0x56] ^ uVar6);
      pfVar8[0xf] = (float)param_5[0x56];
      local_1d0 = param_1;
    }
  }
  pfVar8 = param_1;
  local_120 = local_238;
  local_11c = fVar23;
  local_118 = local_234;
  local_114 = fVar27;
  local_110 = fVar28;
  local_10c = fVar39;
  local_108 = fVar44;
  local_104 = fVar46;
  local_100 = fVar40;
  local_f8 = fVar26;
  local_f4 = fVar34;
  local_f0 = fVar41;
  local_ec = fVar43;
  local_e8 = fVar14;
  local_e4 = fVar15;
  local_e0 = fVar45;
  if ((uVar3 & 0x38) != 0) {
    fVar22 = (float)param_5[0x65];
    fVar25 = (float)param_5[100];
    fVar24 = (float)param_5[0x66];
    fVar33 = (float)param_5[0x67];
    if (fVar22 * fVar34 + fVar25 * fVar26 + fVar41 * fVar24 + fVar33 * fVar43 <= 0.0) {
      fVar22 = (float)((uint)fVar22 ^ uVar6);
      fVar24 = (float)((uint)fVar24 ^ uVar6);
      fVar33 = (float)((uint)fVar33 ^ uVar6);
      fVar25 = (float)((uint)fVar25 ^ uVar6);
    }
    fVar31 = (float)((uint)fVar25 ^ uVar6);
    fVar45 = (float)((uint)fVar22 ^ uVar6);
    fVar29 = (float)((uint)fVar24 ^ uVar6);
    local_1ec = fVar26 * fVar45;
    fVar36 = (fVar26 * fVar33 + fVar31 * fVar43 + fVar45 * fVar41) - fVar29 * fVar34;
    fVar32 = fVar33 * fVar34 + fVar45 * fVar43 + fVar26 * fVar29;
    local_1f8 = fVar31 * fVar41;
    fVar20 = fVar33 * fVar41 + fVar29 * fVar43 + fVar31 * fVar34;
    fVar21 = fVar20 - local_1ec;
    fVar31 = ((fVar33 * fVar43 - fVar26 * fVar31) - fVar45 * fVar34) - fVar29 * fVar41;
    if ((uVar3 & 0x20) == 0) {
      if ((uVar3 & 0x10) != 0) {
        fVar22 = (float)param_5[0x6e];
        fVar25 = fVar36 * DAT_180b276e0;
        pfVar8 = param_1 + 0x14;
        *(undefined2 *)((longlong)param_1 + 0x4e) = 0;
        param_1[0] = 0.0;
        param_1[1] = 0.0;
        param_1[2] = 0.0;
        param_1[6] = fVar35;
        param_1[4] = fVar38;
        param_1[5] = fVar42;
        param_1[8] = 0.0;
        param_1[9] = 0.0;
        param_1[10] = 0.0;
        param_1[0xe] = fVar35;
        param_1[0xc] = fVar38;
        param_1[0xd] = fVar42;
        *(ushort *)(param_1 + 0x13) = *(ushort *)(param_1 + 0x13) | 0x40;
        param_1[3] = fVar25;
        param_1[7] = fVar22;
        uVar10 = *(ushort *)(param_1 + 0x13) | 0x23;
        if ((param_5[0x5f] & 1) == 0) {
          uVar10 = *(ushort *)(param_1 + 0x13) | 0x21;
        }
        *(ushort *)(param_1 + 0x13) = uVar10;
        param_1[0x10] = (float)param_5[0x5c];
        param_1[0x11] = (float)param_5[0x5d];
        param_1[0xb] = (float)(param_5[0x5e] ^ uVar6);
        param_1[0xf] = (float)param_5[0x5e];
        local_1d0 = pfVar8;
      }
      if ((uVar3 & 8) != 0) {
        fVar32 = local_1f8 - fVar32;
        if ((uVar12 & 0x10) == 0) {
          fVar22 = (float)param_5[0x6f];
          local_1d0 = pfVar8 + 0x14;
          *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
          pfVar8[0] = 0.0;
          pfVar8[1] = 0.0;
          pfVar8[2] = 0.0;
          pfVar8[5] = local_1f4;
          pfVar8[4] = local_res10[0];
          pfVar8[6] = fVar17;
          pfVar8[8] = 0.0;
          pfVar8[9] = 0.0;
          pfVar8[10] = 0.0;
          pfVar8[0xd] = local_1f4;
          pfVar8[0xc] = local_res10[0];
          pfVar8[0xe] = fVar17;
          *(ushort *)(pfVar8 + 0x13) = *(ushort *)(pfVar8 + 0x13) | 0x40;
          pfVar8[7] = fVar22;
          pfVar8[3] = (fVar32 + fVar32) * fVar31 + (fVar36 + fVar36) * fVar21;
          uVar10 = *(ushort *)(pfVar8 + 0x13) | 0x23;
          if ((param_5[0x5b] & 1) == 0) {
            uVar10 = *(ushort *)(pfVar8 + 0x13) | 0x21;
          }
          *(ushort *)(pfVar8 + 0x13) = uVar10;
          pfVar8[0x10] = (float)param_5[0x58];
          pfVar8[0x11] = (float)param_5[0x59];
          pfVar8[0xb] = (float)(param_5[0x5a] ^ uVar6);
          pfVar8[0xf] = (float)param_5[0x5a];
          pfVar8 = local_1d0;
        }
        if ((uVar12 & 0x20) == 0) {
          fVar22 = (float)param_5[0x70];
          fVar20 = local_1ec - fVar20;
          local_1d0 = pfVar8 + 0x14;
          *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
          pfVar8[0] = 0.0;
          pfVar8[1] = 0.0;
          pfVar8[2] = 0.0;
          pfVar8[4] = fVar16;
          pfVar8[5] = fVar18;
          pfVar8[6] = fVar19;
          pfVar8[8] = 0.0;
          pfVar8[9] = 0.0;
          pfVar8[10] = 0.0;
          pfVar8[0xc] = fVar16;
          pfVar8[0xd] = fVar18;
          pfVar8[0xe] = fVar19;
          *(ushort *)(pfVar8 + 0x13) = *(ushort *)(pfVar8 + 0x13) | 0x40;
          pfVar8[7] = fVar22;
          pfVar8[3] = (fVar20 + fVar20) * fVar31 + (fVar36 + fVar36) * fVar32;
          uVar10 = *(ushort *)(pfVar8 + 0x13) | 0x23;
          if ((param_5[0x5b] & 1) == 0) {
            uVar10 = *(ushort *)(pfVar8 + 0x13) | 0x21;
          }
          *(ushort *)(pfVar8 + 0x13) = uVar10;
          pfVar8[0x10] = (float)param_5[0x58];
          pfVar8[0x11] = (float)param_5[0x59];
          pfVar8[0xb] = (float)(param_5[0x5a] ^ uVar6);
          pfVar8[0xf] = (float)param_5[0x5a];
          pfVar8 = local_1d0;
        }
      }
    }
    else {
      fVar19 = (float)param_5[0x6e] + (float)param_5[0x6e];
      fVar18 = (float)param_5[0x70] + (float)param_5[0x70];
      fVar20 = (float)param_5[0x6f] + (float)param_5[0x6f];
      fVar17 = fVar19 * local_258 + local_254 * fVar20 + local_250 * fVar18;
      fVar16 = (float)((uint)((local_254 * fVar18 - local_250 * fVar20) * local_24c +
                              fVar30 * fVar19 + fVar17 * local_258) ^ uVar6);
      local_128 = DAT_180b26e1c;
      local_res10[0] =
           (float)((uint)((local_250 * fVar19 - fVar18 * local_258) * local_24c + fVar30 * fVar20 +
                         local_254 * fVar17) ^ uVar6);
      local_148 = _DAT_180af7eb0;
      uStack_140 = _UNK_180af7eb8;
      local_138 = _DAT_180af7eb0;
      uStack_130 = _UNK_180af7eb8;
      fVar17 = (float)((uint)((fVar20 * local_258 - local_254 * fVar19) * local_24c +
                              fVar30 * fVar18 + local_250 * fVar17) ^ uVar6);
      if ((float)param_5[0x60] != 0.0) {
        local_228 = (fVar33 * local_258 + local_24c * fVar25 + local_254 * fVar24) -
                    local_250 * fVar22;
        local_224 = (local_254 * fVar33 + local_24c * fVar22 + local_250 * fVar25) -
                    fVar24 * local_258;
        local_220 = (local_250 * fVar33 + local_24c * fVar24 + fVar22 * local_258) -
                    local_254 * fVar25;
        local_21c = ((local_24c * fVar33 - fVar25 * local_258) - local_254 * fVar22) -
                    local_250 * fVar24;
        FUN_1807c4030(&local_148,&local_228,&local_190);
      }
      *(undefined2 *)((longlong)param_1 + 0x4e) = 0x102;
      param_1[0] = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[4] = (float)local_148;
      param_1[5] = local_148._4_4_;
      param_1[6] = (float)uStack_140;
      param_1[8] = 0.0;
      param_1[9] = 0.0;
      param_1[10] = 0.0;
      param_1[0xc] = (float)local_148;
      param_1[0xd] = local_148._4_4_;
      param_1[0xe] = (float)uStack_140;
      *(ushort *)(param_1 + 0x13) = *(ushort *)(param_1 + 0x13) | 0x40;
      param_1[3] = (float)((uint)fVar36 ^ uVar6);
      param_1[7] = fVar16 * (float)local_148 + local_res10[0] * local_148._4_4_ +
                   fVar17 * (float)uStack_140;
      uVar10 = *(ushort *)(param_1 + 0x13) | 0x23;
      if ((param_5[99] & 1) == 0) {
        uVar10 = *(ushort *)(param_1 + 0x13) | 0x21;
      }
      *(ushort *)(param_1 + 0x13) = uVar10;
      param_1[0x10] = (float)param_5[0x60];
      param_1[0x11] = (float)param_5[0x61];
      param_1[0xb] = (float)(param_5[0x62] ^ uVar6);
      param_1[0xf] = (float)param_5[0x62];
      *(undefined2 *)((longlong)param_1 + 0x9e) = 0x102;
      param_1[0x14] = 0.0;
      param_1[0x15] = 0.0;
      param_1[0x16] = 0.0;
      param_1[0x18] = uStack_140._4_4_;
      param_1[0x19] = (float)local_138;
      param_1[0x1a] = local_138._4_4_;
      param_1[0x1c] = 0.0;
      param_1[0x1d] = 0.0;
      param_1[0x1e] = 0.0;
      param_1[0x20] = uStack_140._4_4_;
      param_1[0x21] = (float)local_138;
      param_1[0x22] = local_138._4_4_;
      param_1[0x17] = local_1f8 - fVar32;
      *(ushort *)(param_1 + 0x27) = *(ushort *)(param_1 + 0x27) | 0x40;
      param_1[0x1b] =
           fVar16 * uStack_140._4_4_ + local_res10[0] * (float)local_138 + fVar17 * local_138._4_4_;
      uVar10 = *(ushort *)(param_1 + 0x27) | 0x23;
      if ((param_5[99] & 1) == 0) {
        uVar10 = *(ushort *)(param_1 + 0x27) | 0x21;
      }
      *(ushort *)(param_1 + 0x27) = uVar10;
      param_1[0x24] = (float)param_5[0x60];
      param_1[0x25] = (float)param_5[0x61];
      param_1[0x1f] = (float)(param_5[0x62] ^ uVar6);
      param_1[0x23] = (float)param_5[0x62];
      pfVar8 = param_1 + 0x3c;
      *(undefined2 *)((longlong)param_1 + 0xee) = 0x102;
      param_1[0x28] = 0.0;
      param_1[0x29] = 0.0;
      param_1[0x2a] = 0.0;
      param_1[0x2c] = (float)uStack_130;
      param_1[0x2d] = uStack_130._4_4_;
      param_1[0x2e] = local_128;
      param_1[0x30] = 0.0;
      param_1[0x31] = 0.0;
      param_1[0x32] = 0.0;
      param_1[0x34] = (float)uStack_130;
      param_1[0x35] = uStack_130._4_4_;
      param_1[0x36] = local_128;
      param_1[0x2b] = (float)((uint)fVar21 ^ uVar6);
      *(ushort *)(param_1 + 0x3b) = *(ushort *)(param_1 + 0x3b) | 0x40;
      param_1[0x2f] =
           fVar16 * (float)uStack_130 + local_res10[0] * uStack_130._4_4_ + fVar17 * local_128;
      uVar10 = *(ushort *)(param_1 + 0x3b) | 0x23;
      if ((param_5[99] & 1) == 0) {
        uVar10 = *(ushort *)(param_1 + 0x3b) | 0x21;
      }
      *(ushort *)(param_1 + 0x3b) = uVar10;
      param_1[0x38] = (float)param_5[0x60];
      param_1[0x39] = (float)param_5[0x61];
      param_1[0x33] = (float)(param_5[0x62] ^ uVar6);
      param_1[0x37] = (float)param_5[0x62];
      local_1d0 = pfVar8;
    }
  }
  fVar22 = DAT_180b26e1c;
  if ((uVar2 & 0x38) != 0) {
    if (fVar26 == 0.0) {
      fVar17 = 0.0;
      fVar25 = DAT_180b26e1c;
    }
    else {
      fVar25 = DAT_180b26e1c / SQRT(fVar26 * fVar26 + fVar43 * fVar43);
      fVar17 = fVar25 * fVar26;
      fVar25 = fVar25 * fVar43;
    }
    fVar18 = (float)((uint)fVar17 ^ uVar6);
    local_228 = fVar26 * fVar25 + fVar18 * fVar43;
    local_224 = fVar25 * fVar34 + fVar18 * fVar41;
    local_res10[0] = fVar25 * fVar41 - fVar18 * fVar34;
    fVar18 = fVar25 * fVar43 - fVar26 * fVar18;
    local_220 = local_res10[0];
    local_21c = fVar18;
    if (((byte)uVar2 & 0x30) == 0x30) {
      pfVar13 = pfVar8;
      if (*(char *)((longlong)param_5 + 0x1de) != '\0') {
        if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
          local_168 = 0.0;
        }
        else {
          local_168 = (float)param_5[0x40];
        }
        local_170 = (float)param_5[0x41];
        local_16c = (float)param_5[0x42];
        cVar7 = FUN_1807c5140(&local_170,&local_228,&local_160,local_res10);
        fVar22 = DAT_180b2704c;
        if (cVar7 != '\0') {
          pfVar13 = pfVar8 + 0x14;
          fVar34 = local_15c * DAT_180b2704c;
          *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
          fVar24 = local_160 * fVar22;
          pfVar8[0] = 0.0;
          pfVar8[1] = 0.0;
          fVar22 = local_158 * fVar22;
          pfVar8[2] = 0.0;
          fVar19 = fVar24 * local_258 + local_254 * fVar34 + local_250 * fVar22;
          fVar26 = (local_254 * fVar22 - local_250 * fVar34) * local_24c + fVar30 * fVar24 +
                   fVar19 * local_258;
          pfVar8[4] = fVar26;
          fVar18 = (local_250 * fVar24 - fVar22 * local_258) * local_24c + fVar30 * fVar34 +
                   local_254 * fVar19;
          pfVar8[5] = fVar18;
          fVar22 = (fVar34 * local_258 - local_254 * fVar24) * local_24c + fVar30 * fVar22 +
                   local_250 * fVar19;
          pfVar8[6] = fVar22;
          pfVar8[8] = 0.0;
          pfVar8[9] = 0.0;
          pfVar8[10] = 0.0;
          pfVar8[0xc] = fVar26;
          pfVar8[0xd] = fVar18;
          pfVar8[0xe] = fVar22;
          uVar10 = *(ushort *)(pfVar8 + 0x13);
          pfVar8[3] = local_res10[0];
          *(ushort *)(pfVar8 + 0x13) = uVar10 | 0x40;
          if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
            uVar11 = uVar10 | 0x51;
            pfVar8[0x10] = (float)param_5[0x3e];
            pfVar8[0x11] = (float)param_5[0x3f];
          }
          else {
            *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0x801;
            pfVar8[0x10] = (float)param_5[0x3c];
            pfVar8[0x11] = (float)param_5[0x3d];
            uVar11 = uVar10 | 0x58;
            if (local_res10[0] <= 0.0) {
              uVar11 = uVar10 | 0x50;
            }
            if (0.0 < (float)param_5[0x3c]) {
              uVar11 = uVar11 | 4;
            }
          }
          *(ushort *)(pfVar8 + 0x13) = uVar11;
          pfVar8[0xb] = 0.0;
          local_1d0 = pfVar13;
        }
      }
      pfVar8 = pfVar13;
      if (*(char *)((longlong)param_5 + 0x1df) != '\0') {
        pcVar47 = (char *)CONCAT71((int7)((ulonglong)pcVar47 >> 8),1);
        FUN_1807c8590(&local_1d8,param_5,&local_228,&local_258,pcVar47,1);
        pfVar8 = local_1d0;
      }
    }
    else {
      if ((uVar2 & 0x10) != 0) {
        if ((uVar12 & 0x20) == 0) {
          if (*(char *)((longlong)param_5 + 0x1df) == '\0') {
            fVar19 = (float)param_5[0x41];
            fVar34 = fVar46 * fVar35 - fVar42 * fVar40;
            local_278 = fVar38 * fVar40 - fVar44 * fVar35;
            local_27c = fVar42 * fVar44 - fVar38 * fVar46;
            fVar24 = (float)((uint)(fVar38 * fVar44 + fVar42 * fVar46 + fVar40 * fVar35) ^ uVar6);
            fVar26 = local_278 * local_278 + fVar34 * fVar34 + local_27c * local_27c;
            if (fVar26 <= 0.0) {
              local_274 = 0.0;
              local_278 = 0.0;
              local_27c = 0.0;
            }
            else {
              local_274 = DAT_180b26e1c / SQRT(fVar26);
              local_278 = local_274 * local_278;
              local_27c = local_274 * local_27c;
              local_274 = local_274 * fVar34;
            }
            if (fVar24 <= DAT_180b27698) {
              fVar24 = DAT_180b27698;
            }
            if (DAT_180b26e1c <= fVar24) {
              fVar24 = DAT_180b26e1c;
            }
            fVar24 = asinf(fVar24);
            local_2a8 = (float)param_5[0x40];
            local_1f4 = (float)((uint)fVar19 ^ uVar6);
            if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
              local_2a8 = 0.0;
            }
            pfVar13 = pfVar8;
            if (fVar24 < local_1f4 + local_2a8) {
              pfVar13 = pfVar8 + 0x14;
              *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
              pfVar8[0] = 0.0;
              pfVar8[1] = 0.0;
              pfVar8[2] = 0.0;
              pfVar8[5] = (float)((uint)local_278 ^ uVar6);
              pfVar8[4] = (float)((uint)local_274 ^ uVar6);
              pfVar8[6] = (float)((uint)local_27c ^ uVar6);
              pfVar8[8] = 0.0;
              pfVar8[9] = 0.0;
              pfVar8[10] = 0.0;
              pfVar8[0xd] = (float)((uint)local_278 ^ uVar6);
              pfVar8[0xc] = (float)((uint)local_274 ^ uVar6);
              pfVar8[0xe] = (float)((uint)local_27c ^ uVar6);
              uVar10 = *(ushort *)(pfVar8 + 0x13);
              *(ushort *)(pfVar8 + 0x13) = uVar10 | 0x40;
              pfVar8[3] = fVar24 - local_1f4;
              if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
                pfVar8[0x10] = (float)param_5[0x3e];
                uVar11 = uVar10 | 0x51;
                pfVar8[0x11] = (float)param_5[0x3f];
              }
              else {
                *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0x801;
                pfVar8[0x10] = (float)param_5[0x3c];
                pfVar8[0x11] = (float)param_5[0x3d];
                uVar11 = uVar10 | 0x58;
                if (fVar24 - local_1f4 <= 0.0) {
                  uVar11 = uVar10 | 0x50;
                }
                if (0.0 < (float)param_5[0x3c]) {
                  uVar11 = uVar11 | 4;
                }
              }
              *(ushort *)(pfVar8 + 0x13) = uVar11;
              pfVar8[0xb] = 0.0;
              local_1d0 = pfVar13;
            }
            pfVar8 = pfVar13;
            if (fVar19 - local_2a8 < fVar24) {
              pfVar8 = pfVar13 + 0x14;
              *(undefined2 *)((longlong)pfVar13 + 0x4e) = 0;
              pfVar13[0] = 0.0;
              pfVar13[1] = 0.0;
              pfVar13[2] = 0.0;
              pfVar13[4] = local_274;
              pfVar13[5] = local_278;
              pfVar13[6] = local_27c;
              pfVar13[8] = 0.0;
              pfVar13[9] = 0.0;
              pfVar13[10] = 0.0;
              pfVar13[0xc] = local_274;
              pfVar13[0xd] = local_278;
              pfVar13[0xe] = local_27c;
              uVar10 = *(ushort *)(pfVar13 + 0x13);
              pfVar13[3] = fVar19 - fVar24;
              *(ushort *)(pfVar13 + 0x13) = uVar10 | 0x40;
              local_1d0 = pfVar8;
              if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
                uVar11 = uVar10 | 0x51;
                pfVar13[0x10] = (float)param_5[0x3e];
                pfVar13[0x11] = (float)param_5[0x3f];
              }
              else {
                *(undefined2 *)((longlong)pfVar13 + 0x4e) = 0x801;
                pfVar13[0x10] = (float)param_5[0x3c];
                pfVar13[0x11] = (float)param_5[0x3d];
                uVar11 = uVar10 | 0x58;
                if (fVar19 - fVar24 <= 0.0) {
                  uVar11 = uVar10 | 0x50;
                }
                if (0.0 < (float)param_5[0x3c]) {
                  pfVar13[0xb] = 0.0;
                  *(ushort *)(pfVar13 + 0x13) = uVar11 | 4;
                  goto LAB_1807c251a;
                }
              }
              *(ushort *)(pfVar13 + 0x13) = uVar11;
              pfVar13[0xb] = 0.0;
            }
          }
          else {
            pFVar9 = physx::shdfnd::Foundation::getInstance();
            pcVar47 = "D6JointSolverPrep: invalid joint setup. Double pyramid mode not supported.";
            physx::shdfnd::Foundation::error
                      (pFVar9,8,
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtD6Joint.cpp"
                       ,0x3eb,
                       "D6JointSolverPrep: invalid joint setup. Double pyramid mode not supported.")
            ;
          }
        }
        else if (*(char *)((longlong)param_5 + 0x1df) == '\0') {
          fVar19 = (float)param_5[0x41];
          fVar24 = atan2f(local_224,fVar18 + DAT_180b26e1c);
          local_2a8 = (float)param_5[0x40];
          fVar24 = fVar24 * DAT_180b2716c;
          if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
            local_2a8 = 0.0;
          }
          pfVar13 = pfVar8;
          if (fVar24 < local_2a8 + (float)((uint)fVar19 ^ uVar6)) {
            pfVar13 = pfVar8 + 0x14;
            *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
            pfVar8[0] = 0.0;
            pfVar8[1] = 0.0;
            pfVar8[2] = 0.0;
            pfVar8[4] = (float)((uint)fVar27 ^ uVar6);
            pfVar8[5] = (float)((uint)fVar28 ^ uVar6);
            pfVar8[6] = (float)((uint)fVar39 ^ uVar6);
            pfVar8[8] = 0.0;
            pfVar8[9] = 0.0;
            pfVar8[10] = 0.0;
            pfVar8[0xc] = (float)((uint)fVar27 ^ uVar6);
            pfVar8[0xd] = (float)((uint)fVar28 ^ uVar6);
            fVar26 = fVar24 - (float)((uint)fVar19 ^ uVar6);
            pfVar8[0xe] = (float)((uint)fVar39 ^ uVar6);
            uVar10 = *(ushort *)(pfVar8 + 0x13);
            *(ushort *)(pfVar8 + 0x13) = uVar10 | 0x40;
            pfVar8[3] = fVar26;
            if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
              pfVar8[0x10] = (float)param_5[0x3e];
              uVar11 = uVar10 | 0x51;
              pfVar8[0x11] = (float)param_5[0x3f];
            }
            else {
              *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0x801;
              pfVar8[0x10] = (float)param_5[0x3c];
              pfVar8[0x11] = (float)param_5[0x3d];
              uVar11 = uVar10 | 0x58;
              if (fVar26 <= 0.0) {
                uVar11 = uVar10 | 0x50;
              }
              if (0.0 < (float)param_5[0x3c]) {
                uVar11 = uVar11 | 4;
              }
            }
            *(ushort *)(pfVar8 + 0x13) = uVar11;
            pfVar8[0xb] = 0.0;
            local_1d0 = pfVar13;
          }
          pfVar8 = pfVar13;
          if (fVar19 - local_2a8 < fVar24) {
            pfVar8 = pfVar13 + 0x14;
            *(undefined2 *)((longlong)pfVar13 + 0x4e) = 0;
            pfVar13[0] = 0.0;
            pfVar13[1] = 0.0;
            pfVar13[2] = 0.0;
            pfVar13[4] = fVar27;
            pfVar13[5] = fVar28;
            pfVar13[6] = fVar39;
            pfVar13[8] = 0.0;
            pfVar13[9] = 0.0;
            pfVar13[10] = 0.0;
            pfVar13[0xc] = fVar27;
            pfVar13[0xd] = fVar28;
            pfVar13[0xe] = fVar39;
            uVar10 = *(ushort *)(pfVar13 + 0x13);
            pfVar13[3] = fVar19 - fVar24;
            *(ushort *)(pfVar13 + 0x13) = uVar10 | 0x40;
            if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
              uVar11 = uVar10 | 0x51;
              pfVar13[0x10] = (float)param_5[0x3e];
              pfVar13[0x11] = (float)param_5[0x3f];
            }
            else {
              *(undefined2 *)((longlong)pfVar13 + 0x4e) = 0x801;
              pfVar13[0x10] = (float)param_5[0x3c];
              pfVar13[0x11] = (float)param_5[0x3d];
              uVar11 = uVar10 | 0x58;
              if (fVar19 - fVar24 <= 0.0) {
                uVar11 = uVar10 | 0x50;
              }
              if (0.0 < (float)param_5[0x3c]) {
                uVar11 = uVar11 | 4;
              }
            }
            *(ushort *)(pfVar13 + 0x13) = uVar11;
            pfVar13[0xb] = 0.0;
            local_1d0 = pfVar8;
          }
        }
        else {
          pcVar47 = (char *)CONCAT71((int7)((ulonglong)pcVar47 >> 8),1);
          FUN_1807c8590(&local_1d8,param_5,&local_228,&local_258,pcVar47,
                        in_stack_fffffffffffffd40 & 0xffffff00);
          pfVar8 = local_1d0;
        }
      }
LAB_1807c251a:
      if ((uVar2 & 0x20) != 0) {
        if ((uVar12 & 0x10) == 0) {
          if (*(char *)((longlong)param_5 + 0x1df) == '\0') {
            fVar26 = fVar42 * fVar39 - fVar28 * fVar35;
            fVar19 = fVar38 * fVar27 + fVar42 * fVar28 + fVar39 * fVar35;
            local_res10[0] = fVar27 * fVar35 - fVar38 * fVar39;
            fVar18 = (float)param_5[0x42];
            local_res20 = fVar38 * fVar28 - fVar42 * fVar27;
            fVar24 = local_res10[0] * local_res10[0] + fVar26 * fVar26 + local_res20 * local_res20;
            if (fVar24 <= 0.0) {
              local_res10[0] = 0.0;
              fVar24 = 0.0;
              local_res20 = 0.0;
            }
            else {
              fVar24 = fVar22 / SQRT(fVar24);
              local_res10[0] = fVar24 * local_res10[0];
              local_res20 = fVar24 * local_res20;
              fVar24 = fVar24 * fVar26;
            }
            if (fVar19 <= DAT_180b27698) {
              fVar19 = DAT_180b27698;
            }
            if (fVar22 <= fVar19) {
              fVar19 = fVar22;
            }
            fVar19 = asinf(fVar19);
            fVar22 = local_res10[0];
            local_29c = (float)param_5[0x40];
            if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
              local_29c = 0.0;
            }
            pfVar13 = pfVar8;
            if (fVar19 < (float)((uint)fVar18 ^ uVar6) + local_29c) {
              pfVar13 = pfVar8 + 0x14;
              *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
              pfVar8[0] = 0.0;
              pfVar8[1] = 0.0;
              pfVar8[2] = 0.0;
              pfVar8[6] = (float)((uint)local_res20 ^ uVar6);
              pfVar8[4] = (float)((uint)fVar24 ^ uVar6);
              pfVar8[5] = (float)((uint)local_res10[0] ^ uVar6);
              pfVar8[8] = 0.0;
              pfVar8[9] = 0.0;
              pfVar8[10] = 0.0;
              pfVar8[0xe] = (float)((uint)local_res20 ^ uVar6);
              pfVar8[0xc] = (float)((uint)fVar24 ^ uVar6);
              pfVar8[0xd] = (float)((uint)local_res10[0] ^ uVar6);
              *(ushort *)(pfVar8 + 0x13) = *(ushort *)(pfVar8 + 0x13) | 0x40;
              pfVar8[3] = fVar19 - (float)((uint)fVar18 ^ uVar6);
              local_1d0 = pfVar13;
              FUN_1807c3d40(&local_1d8,pfVar8,param_5 + 0x3c);
            }
            pfVar8 = pfVar13;
            if (fVar18 - local_29c < fVar19) {
              pfVar8 = pfVar13 + 0x14;
              *(undefined2 *)((longlong)pfVar13 + 0x4e) = 0;
              pfVar13[0] = 0.0;
              pfVar13[1] = 0.0;
              pfVar13[2] = 0.0;
              pfVar13[4] = fVar24;
              pfVar13[5] = fVar22;
              pfVar13[6] = local_res20;
              pfVar13[8] = 0.0;
              pfVar13[9] = 0.0;
              pfVar13[10] = 0.0;
              pfVar13[0xc] = fVar24;
              pfVar13[0xd] = fVar22;
              pfVar13[0xe] = local_res20;
              *(ushort *)(pfVar13 + 0x13) = *(ushort *)(pfVar13 + 0x13) | 0x40;
              pfVar13[3] = fVar18 - fVar19;
              local_1d0 = pfVar8;
              FUN_1807c3d40(&local_1d8,pfVar13,param_5 + 0x3c);
            }
          }
          else {
            pFVar9 = physx::shdfnd::Foundation::getInstance();
            pcVar47 = "D6JointSolverPrep: invalid joint setup. Double pyramid mode not supported.";
            physx::shdfnd::Foundation::error
                      (pFVar9,8,
                       "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\physxextensions\\src\\ExtD6Joint.cpp"
                       ,0x3fb,
                       "D6JointSolverPrep: invalid joint setup. Double pyramid mode not supported.")
            ;
          }
        }
        else if (*(char *)((longlong)param_5 + 0x1df) == '\0') {
          fVar19 = (float)param_5[0x42];
          fVar18 = atan2f(local_res10[0],fVar18 + fVar22);
          fVar22 = (float)param_5[0x40];
          fVar18 = fVar18 * DAT_180b2716c;
          if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
            fVar22 = 0.0;
          }
          pfVar13 = pfVar8;
          if (fVar18 < (float)((uint)fVar19 ^ uVar6) + fVar22) {
            pfVar13 = pfVar8 + 0x14;
            *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
            pfVar8[0] = 0.0;
            pfVar8[1] = 0.0;
            pfVar8[2] = 0.0;
            pfVar8[4] = (float)((uint)fVar44 ^ uVar6);
            pfVar8[5] = (float)((uint)fVar46 ^ uVar6);
            pfVar8[6] = (float)((uint)fVar40 ^ uVar6);
            pfVar8[8] = 0.0;
            pfVar8[9] = 0.0;
            pfVar8[10] = 0.0;
            pfVar8[0xc] = (float)((uint)fVar44 ^ uVar6);
            pfVar8[0xd] = (float)((uint)fVar46 ^ uVar6);
            fVar24 = fVar18 - (float)((uint)fVar19 ^ uVar6);
            pfVar8[0xe] = (float)((uint)fVar40 ^ uVar6);
            uVar10 = *(ushort *)(pfVar8 + 0x13);
            *(ushort *)(pfVar8 + 0x13) = uVar10 | 0x40;
            pfVar8[3] = fVar24;
            if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
              pfVar8[0x10] = (float)param_5[0x3e];
              uVar11 = uVar10 | 0x51;
              pfVar8[0x11] = (float)param_5[0x3f];
            }
            else {
              *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0x801;
              pfVar8[0x10] = (float)param_5[0x3c];
              pfVar8[0x11] = (float)param_5[0x3d];
              uVar11 = uVar10 | 0x58;
              if (fVar24 <= 0.0) {
                uVar11 = uVar10 | 0x50;
              }
              if (0.0 < (float)param_5[0x3c]) {
                uVar11 = uVar11 | 4;
              }
            }
            *(ushort *)(pfVar8 + 0x13) = uVar11;
            pfVar8[0xb] = 0.0;
            local_1d0 = pfVar13;
          }
          pfVar8 = pfVar13;
          if (fVar19 - fVar22 < fVar18) {
            local_1d0 = pfVar13 + 0x14;
            *(undefined2 *)((longlong)pfVar13 + 0x4e) = 0;
            pfVar13[0] = 0.0;
            pfVar13[1] = 0.0;
            pfVar13[2] = 0.0;
            pfVar13[4] = fVar44;
            pfVar13[5] = fVar46;
            pfVar13[6] = fVar40;
            pfVar13[8] = 0.0;
            pfVar13[9] = 0.0;
            pfVar13[10] = 0.0;
            pfVar13[0xc] = fVar44;
            pfVar13[0xd] = fVar46;
            pfVar13[0xe] = fVar40;
            uVar10 = *(ushort *)(pfVar13 + 0x13);
            pfVar13[3] = fVar19 - fVar18;
            *(ushort *)(pfVar13 + 0x13) = uVar10 | 0x40;
            pfVar8 = local_1d0;
            if ((0.0 < (float)param_5[0x3f]) || (0.0 < (float)param_5[0x3e])) {
              uVar11 = uVar10 | 0x51;
              pfVar13[0x10] = (float)param_5[0x3e];
              pfVar13[0x11] = (float)param_5[0x3f];
            }
            else {
              *(undefined2 *)((longlong)pfVar13 + 0x4e) = 0x801;
              pfVar13[0x10] = (float)param_5[0x3c];
              pfVar13[0x11] = (float)param_5[0x3d];
              uVar11 = uVar10 | 0x58;
              if (fVar19 - fVar18 <= 0.0) {
                uVar11 = uVar10 | 0x50;
              }
              if (0.0 < (float)param_5[0x3c]) {
                pfVar13[0xb] = 0.0;
                *(ushort *)(pfVar13 + 0x13) = uVar11 | 4;
                goto LAB_1807c2a48;
              }
            }
            *(ushort *)(pfVar13 + 0x13) = uVar11;
            pfVar13[0xb] = 0.0;
          }
        }
        else {
          pcVar47 = (char *)((ulonglong)pcVar47 & 0xffffffffffffff00);
          FUN_1807c8590(&local_1d8,param_5,&local_228,&local_258,pcVar47,1);
          pfVar8 = local_1d0;
        }
      }
    }
LAB_1807c2a48:
    if ((uVar2 & 8) != 0) {
      fVar22 = SQRT(fVar17 * fVar17 + fVar25 * fVar25);
      if (fVar22 != 0.0) {
        fVar22 = DAT_180b26e1c / fVar22;
        fVar25 = fVar22 * fVar25;
        fVar17 = fVar22 * fVar17;
      }
      if (fVar25 <= DAT_180b27698) {
        fVar25 = DAT_180b27698;
      }
      if (DAT_180b26e1c <= fVar25) {
        fVar25 = DAT_180b26e1c;
      }
      fVar22 = acosf(fVar25);
      fVar22 = fVar22 + fVar22;
      if (fVar17 < 0.0) {
        fVar22 = (float)((uint)fVar22 ^ uVar6);
      }
      local_res10[0] = (float)param_5[0x39];
      fVar25 = (float)param_5[0x3a];
      fVar17 = (float)param_5[0x3b];
      if ((0.0 < (float)param_5[0x38]) || (0.0 < (float)param_5[0x37])) {
        local_res10[0] = 0.0;
      }
      pfVar13 = pfVar8;
      if (fVar22 < fVar17 + local_res10[0]) {
        *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
        pfVar8[0] = 0.0;
        pfVar8[1] = 0.0;
        pfVar13 = pfVar8 + 0x14;
        pfVar8[2] = 0.0;
        pfVar8[6] = (float)((uint)fVar35 ^ uVar6);
        pfVar8[4] = (float)((uint)fVar38 ^ uVar6);
        pfVar8[5] = (float)((uint)fVar42 ^ uVar6);
        pfVar8[8] = 0.0;
        pfVar8[9] = 0.0;
        pfVar8[10] = 0.0;
        pfVar8[0xe] = (float)((uint)fVar35 ^ uVar6);
        pfVar8[0xc] = (float)((uint)fVar38 ^ uVar6);
        pfVar8[0xd] = (float)((uint)fVar42 ^ uVar6);
        *(ushort *)(pfVar8 + 0x13) = *(ushort *)(pfVar8 + 0x13) | 0x40;
        pfVar8[3] = fVar22 - fVar17;
        local_1d0 = pfVar13;
        FUN_1807c3d40(&local_1d8,pfVar8,param_5 + 0x35);
      }
      pfVar8 = pfVar13;
      if (fVar25 - local_res10[0] < fVar22) {
        pfVar8 = pfVar13 + 0x14;
        *(undefined2 *)((longlong)pfVar13 + 0x4e) = 0;
        pfVar13[0] = 0.0;
        pfVar13[1] = 0.0;
        pfVar13[2] = 0.0;
        pfVar13[4] = fVar38;
        pfVar13[5] = fVar42;
        pfVar13[6] = fVar35;
        pfVar13[8] = 0.0;
        pfVar13[9] = 0.0;
        pfVar13[10] = 0.0;
        pfVar13[0xc] = fVar38;
        pfVar13[0xd] = fVar42;
        pfVar13[0xe] = fVar35;
        *(ushort *)(pfVar13 + 0x13) = *(ushort *)(pfVar13 + 0x13) | 0x40;
        pfVar13[3] = fVar25 - fVar22;
        local_1d0 = pfVar8;
        FUN_1807c3d40(&local_1d8,pfVar13,param_5 + 0x35);
      }
    }
  }
  uVar48 = (undefined4)((ulonglong)pcVar47 >> 0x20);
  if ((uVar2 & 7) != 0) {
    pfVar13 = pfVar8;
    if (*(char *)(param_5 + 0x77) != '\0') {
      uVar3 = param_5[0x72];
      fVar25 = 0.0;
      fVar22 = 0.0;
      fVar17 = 0.0;
      if ((uVar3 & 1) != 0) {
        fVar25 = fVar14 * local_238;
        fVar22 = fVar14 * fVar23;
        fVar17 = fVar14 * local_234;
      }
      if ((uVar3 & 2) != 0) {
        fVar25 = fVar25 + fVar15 * fVar27;
        fVar22 = fVar22 + fVar15 * fVar28;
        fVar17 = fVar17 + fVar15 * fVar39;
      }
      if ((uVar3 & 4) != 0) {
        fVar25 = fVar25 + local_230 * fVar44;
        fVar22 = fVar22 + local_230 * fVar46;
        fVar17 = fVar17 + local_230 * fVar40;
      }
      fVar18 = SQRT(fVar22 * fVar22 + fVar25 * fVar25 + fVar17 * fVar17);
      if ((float)param_5[0x74] <= fVar18 && fVar18 != (float)param_5[0x74]) {
        fVar19 = DAT_180b26e1c / fVar18;
        fVar25 = fVar25 * fVar19;
        fVar22 = fVar22 * fVar19;
        fVar17 = fVar17 * fVar19;
        local_res10[0] = (float)param_5[0x1f];
        if (((float)param_5[0x1d] <= 0.0) && ((float)param_5[0x1c] <= 0.0)) {
          fVar37 = (float)param_5[0x1e];
        }
        if (local_res10[0] < fVar37 + fVar18) {
          pfVar13 = pfVar8 + 0x14;
          *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0;
          pfVar8[1] = fVar22;
          *pfVar8 = fVar25;
          pfVar8[2] = fVar17;
          pfVar8[4] = fVar17 * local_1c4 - fVar22 * local_1c0;
          pfVar8[5] = fVar25 * local_1c0 - fVar17 * local_1c8;
          pfVar8[6] = fVar22 * local_1c8 - fVar25 * local_1c4;
          pfVar8[9] = fVar22;
          pfVar8[8] = fVar25;
          pfVar8[10] = fVar17;
          pfVar8[0xc] = fVar17 * local_1b8 - fVar22 * local_1b4;
          pfVar8[0xe] = fVar22 * local_1bc - fVar25 * local_1b8;
          pfVar8[0xd] = fVar25 * local_1b4 - fVar17 * local_1bc;
          pfVar8[3] = local_res10[0] - fVar18;
          local_1d0 = pfVar13;
          FUN_1807c3d40(&local_1d8);
        }
      }
    }
    pfVar8 = pfVar13;
    if (*(char *)((longlong)param_5 + 0x1dd) != '\0') {
      if (((uVar2 & 1) != 0) && ((float)param_5[0x26] <= (float)param_5[0x25])) {
        FUN_1807c82c0(&local_1d8,param_5 + 0x20,fVar14,&local_120);
        pfVar13 = local_1d0;
      }
      if (((uVar2 & 2) != 0) && ((float)param_5[0x2d] <= (float)param_5[0x2c])) {
        FUN_1807c82c0(&local_1d8,param_5 + 0x27,fVar15,&local_114);
        pfVar13 = local_1d0;
      }
      pfVar8 = pfVar13;
      if (((uVar2 & 4) != 0) && ((float)param_5[0x34] <= (float)param_5[0x33])) {
        FUN_1807c82c0(&local_1d8,param_5 + 0x2e,local_230,&local_108);
        pfVar8 = local_1d0;
      }
    }
  }
  if ((uVar12 & 0x38) == 0x10) {
    *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0x800;
    pfVar8[0] = 0.0;
    pfVar8[1] = 0.0;
    pfVar8[2] = 0.0;
    fVar37 = fVar42 * fVar40 - fVar46 * fVar35;
    pfVar8[4] = fVar37;
    fVar25 = fVar44 * fVar35 - fVar38 * fVar40;
    pfVar8[5] = fVar25;
    fVar22 = fVar38 * fVar46 - fVar42 * fVar44;
    pfVar8[6] = fVar22;
    pfVar8[8] = 0.0;
    pfVar8[9] = 0.0;
    pfVar8[10] = 0.0;
    fVar17 = fVar38 * fVar44 + fVar42 * fVar46 + fVar40 * fVar35;
    pfVar8[0xc] = fVar37;
    pfVar8[0xd] = fVar25;
    pfVar8[0xe] = fVar22;
    *(ushort *)(pfVar8 + 0x13) = *(ushort *)(pfVar8 + 0x13) | 0x50;
    uVar12 = uVar12 & 0xffffffef;
  }
  else {
    if ((uVar12 & 0x38) != 0x20) goto LAB_1807c3075;
    uVar12 = uVar12 & 0xffffffdf;
    *(undefined2 *)((longlong)pfVar8 + 0x4e) = 0x800;
    pfVar8[0] = 0.0;
    pfVar8[1] = 0.0;
    pfVar8[2] = 0.0;
    fVar37 = fVar42 * fVar39 - fVar28 * fVar35;
    pfVar8[4] = fVar37;
    fVar25 = fVar27 * fVar35 - fVar38 * fVar39;
    pfVar8[5] = fVar25;
    fVar22 = fVar38 * fVar28 - fVar42 * fVar27;
    fVar17 = fVar38 * fVar27 + fVar42 * fVar28 + fVar39 * fVar35;
    pfVar8[6] = fVar22;
    pfVar8[8] = 0.0;
    pfVar8[9] = 0.0;
    pfVar8[10] = 0.0;
    pfVar8[0xc] = fVar37;
    pfVar8[0xd] = fVar25;
    pfVar8[0xe] = fVar22;
    *(ushort *)(pfVar8 + 0x13) = *(ushort *)(pfVar8 + 0x13) | 0x50;
  }
  local_1d0 = pfVar8 + 0x14;
  pfVar8[3] = (float)((uint)fVar17 ^ uVar6);
LAB_1807c3075:
  FUN_1807c6e50(&local_1d8,&local_258,&local_190,&local_e8,
                CONCAT44(uVar48,uVar12) & 0xffffffff00000007,uVar12 >> 3,&local_160,&local_170);
  fVar22 = *(float *)(param_6 + 0x14);
  fVar25 = *(float *)(param_6 + 0x18);
  *param_9 = local_160 + *(float *)(param_6 + 0x10);
  param_9[1] = local_15c + fVar22;
  param_9[2] = local_158 + fVar25;
  fVar22 = *(float *)(param_7 + 0x14);
  fVar25 = *(float *)(param_7 + 0x18);
  *param_10 = local_170 + *(float *)(param_7 + 0x10);
  param_10[1] = local_16c + fVar22;
  param_10[2] = local_168 + fVar25;
  return ((longlong)local_1d0 - (longlong)local_1d8) / 0x50;
}



