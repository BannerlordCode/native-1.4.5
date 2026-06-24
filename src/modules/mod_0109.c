/* Module 109: address range 0x1809435c0 .. 0x180959070 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1809435c0 @ 0x1809435c0 */

undefined8 FUN_1809435c0(longlong *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  iVar2 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar2 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((iVar2 < param_2) && (uVar3 = fmod_memory_resize_11(), (int)uVar3 != 0)) {
    return uVar3;
  }
  iVar2 = (int)param_1[1];
  if (iVar2 < param_2) {
    lVar1 = *param_1;
    if (0 < param_2 - iVar2) {
      lVar4 = 0;
      do {
        *(undefined8 *)(lVar1 + (longlong)iVar2 * 8 + lVar4 * 8) = 0;
        lVar4 = lVar4 + 1;
      } while (lVar4 < param_2 - iVar2);
    }
  }
  *(int *)(param_1 + 1) = param_2;
  return 0;
}




/* FUN_180943630 @ 0x180943630 */

undefined8 FUN_180943630(longlong *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((param_2 <= iVar1) || (uVar5 = fmod_memory_resize_14(), (int)uVar5 == 0)) {
    iVar1 = (int)param_1[1];
    if (iVar1 < param_2) {
      lVar8 = (longlong)(param_2 - iVar1);
      if (0 < param_2 - iVar1) {
        lVar7 = (longlong)iVar1 * 0x1c + 0x14 + *param_1;
        do {
          puVar6 = (undefined4 *)FUN_18091bf60();
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          uVar4 = puVar6[3];
          *(undefined4 *)(lVar7 + -0x14) = *puVar6;
          *(undefined4 *)(lVar7 + -0x10) = uVar2;
          *(undefined4 *)(lVar7 + -0xc) = uVar3;
          *(undefined4 *)(lVar7 + -8) = uVar4;
          *(undefined8 *)(lVar7 + -4) = 0;
          *(undefined1 *)(lVar7 + 4) = 0;
          lVar8 = lVar8 + -1;
          lVar7 = lVar7 + 0x1c;
        } while (lVar8 != 0);
      }
    }
    *(int *)(param_1 + 1) = param_2;
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809436d0 @ 0x1809436d0 */

undefined8 FUN_1809436d0(longlong *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((param_2 <= iVar1) || (uVar5 = fmod_memory_resize_15(), (int)uVar5 == 0)) {
    iVar1 = (int)param_1[1];
    if (iVar1 < param_2) {
      lVar8 = (longlong)(param_2 - iVar1);
      if (0 < param_2 - iVar1) {
        lVar7 = *param_1 + (longlong)iVar1 * 0x18 + 0x14;
        do {
          puVar6 = (undefined4 *)FUN_18091bf60();
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          uVar4 = puVar6[3];
          *(undefined4 *)(lVar7 + -0x14) = *puVar6;
          *(undefined4 *)(lVar7 + -0x10) = uVar2;
          *(undefined4 *)(lVar7 + -0xc) = uVar3;
          *(undefined4 *)(lVar7 + -8) = uVar4;
          *(undefined8 *)(lVar7 + -4) = 0;
          lVar8 = lVar8 + -1;
          lVar7 = lVar7 + 0x18;
        } while (lVar8 != 0);
      }
    }
    *(int *)(param_1 + 1) = param_2;
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180943770 @ 0x180943770 */

undefined8 FUN_180943770(longlong *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((param_2 <= iVar1) || (uVar2 = fmod_memory_resize_16(param_1,param_2), (int)uVar2 == 0)) {
    iVar1 = (int)param_1[1];
    if (iVar1 < param_2) {
      lVar4 = (longlong)(param_2 - iVar1);
      if (0 < param_2 - iVar1) {
        lVar3 = *param_1 + (longlong)iVar1 * 0x18 + 0x10;
        do {
          *(undefined8 *)(lVar3 + -0x10) = 0;
          *(undefined4 *)(lVar3 + -8) = 4;
          ptr_holder_init_null(lVar3);
          lVar3 = lVar3 + 0x18;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    else if (param_2 < iVar1) {
      lVar4 = *param_1 + (longlong)param_2 * 0x18;
      if (0 < iVar1 - param_2) {
        uVar5 = (ulonglong)(uint)(iVar1 - param_2);
        do {
          FUN_18098dc60(lVar4);
          lVar4 = lVar4 + 0x18;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    uVar2 = 0;
    *(int *)(param_1 + 1) = param_2;
  }
  return uVar2;
}




/* fmod_memory_op_2_1809867f0 @ 0x180943850 */

undefined8 fmod_memory_op_2_1809867f0(longlong *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  
  iVar2 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar2 = *(int *)((longlong)param_1 + 0xc);
  }
  lVar3 = 0;
  if (iVar2 < param_2) {
    if (param_2 < (int)param_1[1]) {
      return 0x1c;
    }
    if (param_2 != 0) {
      if ((0x3ffffffe < param_2 * 0x10 - 1U) ||
         (lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x10,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,
                                0,0,1), lVar3 == 0)) {
        return 0x26;
      }
      iVar2 = (int)param_1[1];
      lVar4 = (longlong)iVar2;
      if (iVar2 != 0) {
        iVar7 = 0;
        lVar1 = *param_1;
        if (0 < iVar2) {
          puVar5 = (undefined4 *)(lVar3 + 0xc);
          lVar8 = lVar1 - lVar3;
          do {
            *(undefined8 *)(puVar5 + -1) = 0;
            *(undefined8 *)(puVar5 + -3) = 0;
            *(undefined8 *)(puVar5 + -3) = *(undefined8 *)((longlong)puVar5 + lVar8 + -0xc);
            puVar5[-1] = *(undefined4 *)((longlong)puVar5 + lVar8 + -4);
            *puVar5 = *(undefined4 *)((longlong)puVar5 + lVar8);
            *(undefined8 *)((longlong)puVar5 + lVar8 + -0xc) = 0;
            *(undefined8 *)((longlong)puVar5 + lVar8 + -4) = 0;
            FUN_18091bc50((longlong)iVar7 * 0x10 + lVar1);
            iVar7 = iVar7 + 1;
            puVar5 = puVar5 + 4;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
      }
    }
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = lVar3;
    *(int *)((longlong)param_1 + 0xc) = param_2;
  }
  iVar2 = (int)param_1[1];
  if (iVar2 < param_2) {
    lVar3 = (longlong)(param_2 - iVar2);
    if (0 < param_2 - iVar2) {
      lVar4 = (longlong)iVar2 * 0x10 + *param_1 + 0xc;
      do {
        *(undefined8 *)(lVar4 + -0xc) = 0;
        *(undefined8 *)(lVar4 + -4) = 0;
        lVar4 = lVar4 + 0x10;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  else if (param_2 < iVar2) {
    lVar3 = (longlong)param_2 * 0x10 + *param_1;
    if (0 < iVar2 - param_2) {
      uVar6 = (ulonglong)(uint)(iVar2 - param_2);
      do {
        FUN_18091bc50(lVar3);
        lVar3 = lVar3 + 0x10;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  *(int *)(param_1 + 1) = param_2;
  return 0;
}




/* FUN_180943a60 @ 0x180943a60 */

undefined8 FUN_180943a60(longlong *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((param_2 <= iVar1) || (uVar5 = fmod_memory_resize_17(param_1,param_2), (int)uVar5 == 0)) {
    iVar1 = (int)param_1[1];
    if (iVar1 < param_2) {
      lVar8 = (longlong)(param_2 - iVar1);
      if (0 < param_2 - iVar1) {
        lVar7 = *param_1 + (longlong)iVar1 * 0x28 + 0x1c;
        do {
          puVar6 = (undefined4 *)FUN_18091bf60();
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          uVar4 = puVar6[3];
          *(undefined4 *)(lVar7 + -0x1c) = *puVar6;
          *(undefined4 *)(lVar7 + -0x18) = uVar2;
          *(undefined4 *)(lVar7 + -0x14) = uVar3;
          *(undefined4 *)(lVar7 + -0x10) = uVar4;
          *(undefined8 *)(lVar7 + -0xc) = 0;
          *(undefined8 *)(lVar7 + -4) = 0;
          *(undefined8 *)(lVar7 + 4) = 0;
          lVar8 = lVar8 + -1;
          lVar7 = lVar7 + 0x28;
        } while (lVar8 != 0);
      }
    }
    else if (param_2 < iVar1) {
      if (0 < iVar1 - param_2) {
        uVar9 = (ulonglong)(uint)(iVar1 - param_2);
        lVar8 = *param_1 + 0x10 + (longlong)param_2 * 0x28;
        do {
          FUN_18091bc50(lVar8);
          lVar8 = lVar8 + 0x28;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
    uVar5 = 0;
    *(int *)(param_1 + 1) = param_2;
  }
  return uVar5;
}




/* FUN_180943b40 @ 0x180943b40 */

undefined8 FUN_180943b40(longlong *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((param_2 <= iVar1) || (uVar5 = fmod_memory_resize_18(), (int)uVar5 == 0)) {
    iVar1 = (int)param_1[1];
    if (iVar1 < param_2) {
      lVar8 = (longlong)(param_2 - iVar1);
      if (0 < param_2 - iVar1) {
        puVar7 = (undefined4 *)((longlong)iVar1 * 0x20 + 0x10 + *param_1);
        do {
          puVar6 = (undefined4 *)FUN_18091bf60();
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          uVar4 = puVar6[3];
          puVar7[-4] = *puVar6;
          puVar7[-3] = uVar2;
          puVar7[-2] = uVar3;
          puVar7[-1] = uVar4;
          *puVar7 = 4;
          puVar7[1] = 4;
          puVar6 = (undefined4 *)FUN_180944110();
          puVar7[2] = *puVar6;
          puVar7[3] = 0;
          lVar8 = lVar8 + -1;
          puVar7 = puVar7 + 8;
        } while (lVar8 != 0);
      }
    }
    *(int *)(param_1 + 1) = param_2;
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180943bf0 @ 0x180943bf0 */

undefined8 * FUN_180943bf0(longlong param_1,undefined8 *param_2)

{
  undefined8 local_18;
  undefined8 uStack_10;
  
  (**(code **)(*(longlong *)(param_1 + -0x30) + 0x30))(param_1 + -0x30,&local_18);
  *param_2 = local_18;
  param_2[1] = uStack_10;
  return param_2;
}




/* FUN_180943c20 @ 0x180943c20 */

undefined8 FUN_180943c20(longlong *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  uint local_res8 [2];
  uint local_res18 [2];
  
  if (0x3a < *(uint *)(param_1 + 8)) {
    if (*(int *)(param_1[1] + 0x18) == 0) {
      uVar1 = FUN_180941860(*param_1,param_2,4);
      return uVar1;
    }
    return 0x1c;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  param_1 = (longlong *)*param_1;
  if (*param_1 == 0) {
    uVar1 = 0x1c;
    goto LAB_180943cd7;
  }
  if (param_1[2] != 0) {
    local_res8[0] = 0;
    uVar1 = FUN_180844ab0(*param_1,local_res8);
    if ((int)uVar1 != 0) goto LAB_180943cd7;
    if ((ulonglong)param_1[2] < (ulonglong)local_res8[0] + 4) {
      uVar1 = 0x11;
      goto LAB_180943cd7;
    }
  }
  uVar1 = FUN_1808441a0(*param_1,local_res18,1,4,0);
  if (((int)uVar1 == 0) && (uVar1 = 0xd, local_res8[0] = local_res18[0], local_res18[0] < 3)) {
    uVar1 = 0;
  }
LAB_180943cd7:
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (local_res8[0] != 0) {
    if (local_res8[0] != 1) {
      *param_2 = 0;
      return uVar1;
    }
    *param_2 = 3;
    return 0;
  }
  *param_2 = 2;
  return 0;
}




/* FUN_180943d50 @ 0x180943d50 */

undefined8 FUN_180943d50(longlong *param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int local_res8 [8];
  
  if (0x3a < *(uint *)(param_1 + 8)) {
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res8[0] = *param_2;
    uVar2 = (**(code **)**(undefined8 **)(*param_1 + 8))
                      (*(undefined8 **)(*param_1 + 8),local_res8,4);
    if ((int)uVar2 == 0) {
      return 0;
    }
    return uVar2;
  }
  iVar1 = *param_2;
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      local_res8[0] = 0;
      goto LAB_180943d7a;
    }
    if (iVar1 == 3) {
      local_res8[0] = 1;
      goto LAB_180943d7a;
    }
  }
  local_res8[0] = 2;
LAB_180943d7a:
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res8,4);
  if ((int)uVar2 == 0) {
    return 0;
  }
  return uVar2;
}




/* FUN_180943df0 @ 0x180943df0 */

undefined8 FUN_180943df0(longlong *param_1,uint *param_2)

{
  undefined8 uVar1;
  ushort local_res8 [4];
  uint local_res18 [2];
  
  if (*param_1 == 0) {
    return 0x1c;
  }
  if (param_1[2] != 0) {
    local_res18[0] = 0;
    uVar1 = FUN_180844ab0(*param_1,local_res18);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)param_1[2] < (ulonglong)local_res18[0] + 2) {
      return 0x11;
    }
  }
  uVar1 = FUN_1808441a0(*param_1,local_res8,1,2,0);
  if ((int)uVar1 == 0) {
    *param_2 = (uint)local_res8[0];
    if ((short)local_res8[0] < 0) {
      if (*param_1 == 0) {
        return 0x1c;
      }
      if (param_1[2] != 0) {
        local_res18[0] = 0;
        uVar1 = FUN_180844ab0(*param_1,local_res18);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        if ((ulonglong)param_1[2] < (ulonglong)local_res18[0] + 2) {
          return 0x11;
        }
      }
      uVar1 = FUN_1808441a0(*param_1,local_res8,1,2,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      *param_2 = *param_2 & 0x7fff;
      *param_2 = *param_2 | (uint)local_res8[0] << 0xf;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180943f10 @ 0x180943f10 */

void FUN_180943f10(longlong param_1,uint *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 local_res10;
  
  uVar1 = *param_2;
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (uVar1 + 0x4000 < 0x8000) {
    local_res10 = CONCAT22(local_res10._2_2_,(short)uVar1) & 0xffff7fff;
    (**(code **)*puVar2)(puVar2,&local_res10,2);
    return;
  }
  local_res10 = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff;
  (**(code **)*puVar2)(puVar2,&local_res10,4);
  return;
}




/* FUN_180943f80 @ 0x180943f80 */

void FUN_180943f80(longlong param_1,uint *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint local_res10 [6];
  
  uVar1 = *param_2;
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (uVar1 < 0x8000) {
    local_res10[0] = CONCAT22(local_res10[0]._2_2_,(short)uVar1);
    (**(code **)*puVar2)(puVar2,local_res10,2);
    return;
  }
  local_res10[0] = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff;
  (**(code **)*puVar2)(puVar2,local_res10,4);
  return;
}




/* FUN_180943fe0 @ 0x180943fe0 */

void FUN_180943fe0(longlong param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte local_res10 [24];
  
  uVar4 = *param_2 + 1;
  if (uVar4 < 0x80) {
    local_res10[0] = (byte)uVar4 & 0x7f;
    (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res10,1);
    return;
  }
  do {
    bVar2 = (byte)uVar4 & 0x7f;
    local_res10[0] = bVar2 | 0x80;
    if (uVar4 >> 7 == 0) {
      local_res10[0] = bVar2;
    }
    iVar3 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res10,1)
    ;
  } while ((iVar3 == 0) && (uVar1 = uVar4 >> 7, uVar4 = uVar4 >> 7, uVar1 != 0));
  return;
}




/* FUN_180944070 @ 0x180944070 */

void FUN_180944070(longlong param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte local_res10 [24];
  
  uVar4 = *param_2;
  if (uVar4 < 0x80) {
    local_res10[0] = (byte)uVar4 & 0x7f;
    (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res10,1);
    return;
  }
  do {
    bVar2 = (byte)uVar4 & 0x7f;
    local_res10[0] = bVar2 | 0x80;
    if (uVar4 >> 7 == 0) {
      local_res10[0] = bVar2;
    }
    iVar3 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res10,1)
    ;
  } while ((iVar3 == 0) && (uVar1 = uVar4 >> 7, uVar4 = uVar4 >> 7, uVar1 != 0));
  return;
}




/* FUN_180944110 @ 0x180944110 */

undefined4 * FUN_180944110(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180d59f18) {
    _Init_thread_header(&DAT_180d59f18);
    if (DAT_180d59f18 == -1) {
      DAT_180d59f14 = 0;
      _Init_thread_footer(&DAT_180d59f18);
    }
  }
  return &DAT_180d59f14;
}




/* FUN_180944170 @ 0x180944170 */

undefined8 * FUN_180944170(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  FUN_18098ff50();
  *param_1 = &PTR_FUN_180a673a0;
  param_1[9] = &PTR__purecall_180a66ef0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
  puVar2 = (undefined8 *)FUN_18091bf60();
  uVar1 = puVar2[1];
  param_1[0xb] = *puVar2;
  param_1[0xc] = uVar1;
  *param_1 = &PTR_FUN_180a66f00;
  param_1[9] = &PTR_LAB_180a66f30;
  param_1[0xd] = 0;
  *(undefined2 *)((longlong)param_1 + 0x74) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)((longlong)param_1 + 0xc4) = (uint)param_3;
  *(undefined4 *)((longlong)param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x3f800000;
  param_1[0xf] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x19) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0xcc) = 0x7fffffff;
  return param_1;
}




/* FUN_180944270 @ 0x180944270 */

void FUN_180944270(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180a66f00;
  param_1[9] = &PTR_LAB_180a66f30;
  if (param_1[0xd] != 0) {
    fmod_shadow_bus_update();
  }
  FUN_180940b00(param_1 + 0x16);
  FUN_180940b00(param_1 + 0x14);
  fmod_memory_realloc(param_1 + 0x12);
  fmod_memory_realloc(param_1 + 0x10);
  fmod_memory_realloc(param_1 + 7);
  fmod_property_op_1(param_1);
  return;
}




/* FUN_1809442f0 @ 0x1809442f0 */

void * FUN_1809442f0(void *param_1,ulonglong param_2)

{
  fmod_memory_realloc((longlong)param_1 + 0x38);
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180944330 @ 0x180944330 */

undefined8 FUN_180944330(longlong param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0xc);
  if (sVar1 == 0) {
    return 0;
  }
  if (sVar1 == 1) {
    return 1;
  }
  if (sVar1 == 2) {
    return 2;
  }
  if (sVar1 != 3) {
    if (sVar1 != 0x1e) {
      return 5;
    }
    return 4;
  }
  return 3;
}




/* fmod_timeline_model_build @ 0x1809443e0 */

void fmod_timeline_model_build(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  *param_1 = &PTR_FUN_180a671b0;
  plVar2 = param_1 + 0xd;
  param_1[4] = &PTR_LAB_180a671b8;
  while ((plVar1 = (longlong *)*plVar2, plVar1 != plVar2 || ((longlong *)param_1[0xe] != plVar2))) {
    plVar4 = (longlong *)0x0;
    if (plVar1 != plVar2) {
      plVar4 = plVar1;
    }
    FUN_180940080(plVar4 + 0x18);
    FUN_180940080(plVar4 + 0x16);
    fmod_memory_op_3_180988270(plVar4 + 0x12);
    fmod_memory_op_3_180988270(plVar4 + 0x10);
    FUN_180940080(plVar4 + 0xe);
    FUN_180940080(plVar4 + 0xc);
    fmod_instrument_model_op_1(plVar4 + 8,0);
    *(longlong *)plVar4[1] = *plVar4;
    *(longlong *)(*plVar4 + 8) = plVar4[1];
    plVar4[1] = (longlong)plVar4;
    *plVar4 = (longlong)plVar4;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_timelinemodel.cpp",0xe,1);
  }
  plVar1 = param_1 + 0xb;
  while ((plVar4 = (longlong *)*plVar1, plVar4 != plVar1 || ((longlong *)param_1[0xc] != plVar1))) {
    plVar3 = (longlong *)0x0;
    if (plVar4 != plVar1) {
      plVar3 = plVar4;
    }
    fmod_instrument_model_op_1(plVar3 + 3,0);
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_timelinemodel.cpp",0x12,1);
  }
  fmod_memory_op_5_180989b10(param_1 + 0x11);
  fmod_memory_op_4_180989970(param_1 + 0xf);
  plVar1 = (longlong *)*plVar2;
  plVar4 = plVar1;
  while (plVar1 != plVar2) {
    if (plVar4 != plVar2) {
      plVar1 = (longlong *)*plVar4;
      *(longlong **)plVar4[1] = plVar1;
      *(longlong *)(*plVar4 + 8) = plVar4[1];
      plVar4[1] = (longlong)plVar4;
      *plVar4 = (longlong)plVar4;
      plVar4 = plVar1;
    }
  }
  plVar1 = param_1 + 0xb;
  *(longlong *)param_1[0xe] = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0xe];
  param_1[0xe] = plVar2;
  *plVar2 = (longlong)plVar2;
  *(longlong **)param_1[0xe] = plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0xe];
  param_1[0xe] = plVar2;
  *plVar2 = (longlong)plVar2;
  plVar2 = (longlong *)*plVar1;
  plVar4 = plVar2;
  while (plVar2 != plVar1) {
    if (plVar4 != plVar1) {
      plVar2 = (longlong *)*plVar4;
      *(longlong **)plVar4[1] = plVar2;
      *(longlong *)(*plVar4 + 8) = plVar4[1];
      plVar4[1] = (longlong)plVar4;
      *plVar4 = (longlong)plVar4;
      plVar4 = plVar2;
    }
  }
  *(longlong *)param_1[0xc] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0xc];
  param_1[0xc] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[0xc] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0xc];
  param_1[0xc] = plVar1;
  *plVar1 = (longlong)plVar1;
  fmod_memory_op_3_180988270(param_1 + 9);
  fmod_memory_op_3_180988270(param_1 + 7);
  fmod_memory_realloc(param_1 + 5);
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  *param_1 = &PTR_FUN_180a66e40;
  return;
}




/* FUN_180944670 @ 0x180944670 */

undefined8 FUN_180944670(longlong param_1,uint param_2,double param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  double dVar12;
  undefined1 local_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_4 == (int *)0x0) {
    return 0x1c;
  }
  puVar2 = (undefined4 *)FUN_180944110();
  FUN_18091bf60();
  puVar8 = *(undefined1 **)(param_1 + 0x88);
  iVar4 = 0;
  local_38 = 4;
  local_34 = 4;
  local_30 = *puVar2;
  local_2c = 0x42f00000;
  puVar7 = puVar8;
  puVar6 = (undefined1 *)0x0;
  while (((puVar3 = puVar7, puVar7 = (undefined1 *)0x0, iVar11 = 0, puVar8 <= puVar3 &&
          (puVar3 < puVar8 + (longlong)*(int *)(param_1 + 0x90) * 0x20)) &&
         (puVar7 = puVar3, iVar11 = iVar4, *(uint *)(puVar3 + 0x18) <= param_2))) {
    iVar4 = iVar4 + 1;
    puVar6 = puVar3;
    puVar7 = puVar3 + 0x20;
  }
  if ((puVar6 == (undefined1 *)0x0) &&
     ((*(int *)(param_1 + 0x90) == 0 || (puVar6 = puVar7, puVar7 == (undefined1 *)0x0)))) {
    puVar6 = local_48;
  }
  iVar4 = 0;
  while (0.0 < param_3) {
    puVar8 = (undefined1 *)0x0;
    dVar12 = DAT_180a67438 /
             (((double)*(float *)(puVar6 + 0x1c) * (double)*(int *)(puVar6 + 0x10)) /
             (double)*(int *)(puVar6 + 0x14));
    uVar9 = (uint)(longlong)(dVar12 * param_3);
    uVar5 = uVar9;
    if (puVar7 != (undefined1 *)0x0) {
      uVar5 = *(int *)(puVar7 + 0x18) - param_2;
      param_2 = *(uint *)(puVar7 + 0x18);
      iVar11 = iVar11 + 1;
      if (iVar11 < *(int *)(param_1 + 0x90)) {
        puVar8 = (undefined1 *)((longlong)iVar11 * 0x20 + *(longlong *)(param_1 + 0x88));
      }
    }
    uVar10 = uVar9;
    uVar1 = 0;
    if (uVar5 < uVar9) {
      uVar10 = uVar5;
      uVar1 = uVar9 - uVar5;
    }
    iVar4 = iVar4 + uVar10;
    puVar6 = puVar7;
    puVar7 = puVar8;
    param_3 = (double)uVar1 / dVar12;
  }
  *param_4 = iVar4;
  return 0;
}




/* FUN_180944840 @ 0x180944840 */

uint * FUN_180944840(longlong param_1,uint *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar6;
  uint *puVar7;
  uint uVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint local_res8 [2];
  
  *param_2 = 0;
  uVar10 = 0;
  for (uVar12 = *(ulonglong *)(param_1 + 0x38);
      (*(ulonglong *)(param_1 + 0x38) <= uVar12 &&
      (uVar12 < *(ulonglong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x40) * 0x18));
      uVar12 = uVar12 + 0x18) {
    uVar5 = *(uint *)(uVar12 + 0x14);
    uVar8 = 0xffffffff;
    uVar11 = *(uint *)(uVar12 + 0x10);
    if ((ulonglong)uVar5 + (ulonglong)uVar11 < 0x100000000) {
      uVar8 = uVar5 + uVar11;
    }
    if ((uVar10 <= uVar8) &&
       (uVar10 = uVar5 + uVar11, 0xffffffff < (ulonglong)uVar5 + (ulonglong)uVar11)) {
      uVar10 = 0xffffffff;
    }
    *param_2 = uVar10;
  }
  uVar12 = *(ulonglong *)(param_1 + 0x48);
  while( true ) {
    if ((uVar12 < *(ulonglong *)(param_1 + 0x48)) ||
       (*(ulonglong *)(param_1 + 0x48) + (longlong)*(int *)(param_1 + 0x50) * 0x18 <= uVar12))
    break;
    uVar5 = *(uint *)(uVar12 + 0x14);
    uVar8 = 0xffffffff;
    uVar11 = *(uint *)(uVar12 + 0x10);
    if ((ulonglong)uVar5 + (ulonglong)uVar11 < 0x100000000) {
      uVar8 = uVar5 + uVar11;
    }
    if ((uVar10 <= uVar8) &&
       (uVar10 = uVar5 + uVar11, 0xffffffff < (ulonglong)uVar5 + (ulonglong)uVar11)) {
      uVar10 = 0xffffffff;
    }
    *param_2 = uVar10;
    uVar12 = uVar12 + 0x18;
  }
  for (puVar2 = *(undefined8 **)(param_1 + 0x58); puVar2 != (undefined8 *)(param_1 + 0x58);
      puVar2 = (undefined8 *)*puVar2) {
    if (uVar10 <= *(uint *)(puVar2 + 2)) {
      uVar10 = *(uint *)(puVar2 + 2);
    }
    *param_2 = uVar10;
  }
  plVar9 = *(longlong **)(param_1 + 0x68);
  plVar1 = (longlong *)(param_1 + 0x68);
  if (plVar9 != plVar1) {
    lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    do {
      uVar10 = *param_2;
      if (*param_2 <= *(uint *)(plVar9 + 6)) {
        uVar10 = *(uint *)(plVar9 + 6);
      }
      *param_2 = uVar10;
      uVar5 = *(uint *)((longlong)plVar9 + 0x34);
      if (*(uint *)((longlong)plVar9 + 0x34) < uVar10) {
        uVar5 = uVar10;
      }
      *param_2 = uVar5;
      if ((*(int *)(lVar3 + 0x48) < DAT_180d59f18) &&
         (_Init_thread_header(&DAT_180d59f18), DAT_180d59f18 == -1)) {
        DAT_180d59f14 = 0;
        _Init_thread_footer(&DAT_180d59f18);
      }
      if ((int)plVar9[0x14] != DAT_180d59f14) {
        plVar4 = *(longlong **)(param_1 + 0x78);
        plVar6 = plVar4;
        while( true ) {
          if ((plVar6 < plVar4) || (plVar4 + (longlong)*(int *)(param_1 + 0x80) * 5 <= plVar6))
          goto LAB_180944a12;
          if ((*plVar6 == plVar9[4]) && (plVar6[1] == plVar9[5])) break;
          plVar6 = plVar6 + 5;
        }
        if (plVar6 != (longlong *)0x0) {
          if ((ulonglong)*(uint *)(plVar6 + 4) + (ulonglong)*(uint *)(plVar9 + 0x15) < 0x100000000)
          {
            local_res8[0] = *(uint *)(plVar9 + 0x15) + *(uint *)(plVar6 + 4);
          }
          else {
            local_res8[0] = 0xffffffff;
          }
          puVar7 = local_res8;
          if (local_res8[0] < *param_2) {
            puVar7 = param_2;
          }
          *param_2 = *puVar7;
        }
      }
LAB_180944a12:
    } while ((plVar9 != plVar1) && (plVar9 = (longlong *)*plVar9, plVar9 != plVar1));
  }
  for (uVar12 = *(ulonglong *)(param_1 + 0x78);
      (*(ulonglong *)(param_1 + 0x78) <= uVar12 &&
      (uVar12 < *(ulonglong *)(param_1 + 0x78) + (longlong)*(int *)(param_1 + 0x80) * 0x28));
      uVar12 = uVar12 + 0x28) {
    uVar10 = *(uint *)(uVar12 + 0x24);
    uVar11 = 0xffffffff;
    uVar5 = *(uint *)(uVar12 + 0x20);
    if ((ulonglong)uVar10 + (ulonglong)uVar5 < 0x100000000) {
      uVar11 = uVar10 + uVar5;
    }
    uVar8 = *param_2;
    if ((*param_2 <= uVar11) &&
       (uVar8 = uVar5 + uVar10, 0xffffffff < (ulonglong)uVar10 + (ulonglong)uVar5)) {
      uVar8 = 0xffffffff;
    }
    *param_2 = uVar8;
  }
  return param_2;
}




/* fmod_memory_op_3_180988270 @ 0x180944ad0 */

/* WARNING: Removing unreachable block (ram,0x000180944bb4) */
/* WARNING: Removing unreachable block (ram,0x000180944bc8) */
/* WARNING: Removing unreachable block (ram,0x000180944bff) */
/* WARNING: Removing unreachable block (ram,0x000180944c0a) */
/* WARNING: Removing unreachable block (ram,0x000180944c12) */
/* WARNING: Removing unreachable block (ram,0x000180944c20) */
/* WARNING: Removing unreachable block (ram,0x000180944c95) */

undefined8 fmod_memory_op_3_180988270(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar5;
  if (-iVar5 < 0) {
    iVar1 = iVar5;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar5) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar5 = (int)param_1[1];
  if (iVar5 < 0) {
    lVar8 = (longlong)-iVar5;
    if (0 < -iVar5) {
      lVar7 = *param_1 + 0x14 + (longlong)iVar5 * 0x18;
      do {
        puVar6 = (undefined4 *)FUN_18091bf60();
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        *(undefined4 *)(lVar7 + -0x14) = *puVar6;
        *(undefined4 *)(lVar7 + -0x10) = uVar2;
        *(undefined4 *)(lVar7 + -0xc) = uVar3;
        *(undefined4 *)(lVar7 + -8) = uVar4;
        *(undefined8 *)(lVar7 + -4) = 0;
        lVar8 = lVar8 + -1;
        lVar7 = lVar7 + 0x18;
      } while (lVar8 != 0);
    }
  }
  iVar5 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar5 < 0) {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar5) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_op_4_180989970 @ 0x180944ca0 */

/* WARNING: Removing unreachable block (ram,0x000180944da4) */
/* WARNING: Removing unreachable block (ram,0x000180944db8) */
/* WARNING: Removing unreachable block (ram,0x000180944e54) */
/* WARNING: Removing unreachable block (ram,0x000180944dee) */
/* WARNING: Removing unreachable block (ram,0x000180944df6) */

undefined8 fmod_memory_op_4_180989970(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar3 = -iVar1;
  if (-iVar1 < 0) {
    iVar3 = iVar1;
  }
  if (iVar3 < 0) {
    if (0 < (int)*(uint *)(param_1 + 1)) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  uVar2 = *(uint *)(param_1 + 1);
  uVar10 = (ulonglong)uVar2;
  if ((int)uVar2 < 0) {
    lVar9 = (longlong)(int)-uVar2;
    if (0 < (int)-uVar2) {
      lVar8 = *param_1 + 0x1c + (longlong)(int)uVar2 * 0x28;
      do {
        puVar7 = (undefined4 *)FUN_18091bf60();
        uVar4 = puVar7[1];
        uVar5 = puVar7[2];
        uVar6 = puVar7[3];
        *(undefined4 *)(lVar8 + -0x1c) = *puVar7;
        *(undefined4 *)(lVar8 + -0x18) = uVar4;
        *(undefined4 *)(lVar8 + -0x14) = uVar5;
        *(undefined4 *)(lVar8 + -0x10) = uVar6;
        *(undefined8 *)(lVar8 + -0xc) = 0;
        *(undefined8 *)(lVar8 + -4) = 0;
        *(undefined8 *)(lVar8 + 4) = 0;
        lVar9 = lVar9 + -1;
        lVar8 = lVar8 + 0x28;
      } while (lVar9 != 0);
    }
  }
  else if (0 < (int)uVar2) {
    lVar9 = *param_1 + 0x10;
    do {
      FUN_18091bc50(lVar9);
      lVar9 = lVar9 + 0x28;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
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




/* fmod_memory_op_5_180989b10 @ 0x180944e70 */

undefined8 fmod_memory_op_5_180989b10(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar5;
  if (-iVar5 < 0) {
    iVar1 = iVar5;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar5) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar5 = (int)param_1[1];
  if (iVar5 < 0) {
    lVar8 = (longlong)-iVar5;
    if (0 < -iVar5) {
      puVar7 = (undefined4 *)((longlong)iVar5 * 0x20 + *param_1 + 0x10);
      do {
        puVar6 = (undefined4 *)FUN_18091bf60();
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        puVar7[-4] = *puVar6;
        puVar7[-3] = uVar2;
        puVar7[-2] = uVar3;
        puVar7[-1] = uVar4;
        *puVar7 = 4;
        puVar7[1] = 4;
        puVar6 = (undefined4 *)FUN_180944110();
        puVar7[2] = *puVar6;
        puVar7[3] = 0;
        lVar8 = lVar8 + -1;
        puVar7 = puVar7 + 8;
      } while (lVar8 != 0);
    }
  }
  iVar5 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar5 < 0) {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar5) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* FUN_180944fb0 @ 0x180944fb0 */

longlong * FUN_180944fb0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x78);
  plVar2 = plVar1;
  while( true ) {
    if ((plVar2 < plVar1) || (plVar1 + (longlong)*(int *)(param_1 + 0x80) * 5 <= plVar2)) {
      return (longlong *)0x0;
    }
    if ((*plVar2 == *param_2) && (plVar2[1] == param_2[1])) break;
    plVar2 = plVar2 + 5;
  }
  return plVar2;
}




/* FUN_180945000 @ 0x180945000 */

undefined8 * FUN_180945000(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x68);
  while( true ) {
    if (puVar1 == (undefined8 *)(param_1 + 0x68)) {
      return (undefined8 *)0x0;
    }
    if ((puVar1[2] == *param_2) && (puVar1[3] == param_2[1])) break;
    if (puVar1 == (undefined8 *)(param_1 + 0x68)) {
      return (undefined8 *)0x0;
    }
    puVar1 = (undefined8 *)*puVar1;
  }
  return puVar1;
}




/* FUN_180945040 @ 0x180945040 */

undefined8 FUN_180945040(longlong param_1,uint param_2,int *param_3,uint *param_4)

{
  float fVar1;
  uint uVar2;
  undefined1 *puVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  undefined1 local_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_4 != (uint *)0x0) {
    puVar6 = (undefined4 *)FUN_180944110();
    FUN_18091bf60();
    puVar3 = *(undefined1 **)(param_1 + 0x88);
    local_38 = 4;
    local_34 = 4;
    local_30 = *puVar6;
    local_2c = 0x42f00000;
    puVar9 = puVar3;
    puVar10 = (undefined1 *)0x0;
    while (((puVar7 = puVar9, puVar9 = (undefined1 *)0x0, puVar3 <= puVar7 &&
            (puVar9 = (undefined1 *)0x0, puVar7 < puVar3 + (longlong)*(int *)(param_1 + 0x90) * 0x20
            )) && (puVar9 = puVar7, *(uint *)(puVar7 + 0x18) <= param_2))) {
      puVar10 = puVar7;
      puVar9 = puVar7 + 0x20;
    }
    if (puVar10 == (undefined1 *)0x0) {
      bVar4 = false;
      if ((*(int *)(param_1 + 0x90) == 0) || (puVar10 = puVar9, puVar9 == (undefined1 *)0x0)) {
        puVar10 = local_48;
      }
    }
    else {
      bVar4 = true;
    }
    fVar1 = *(float *)(puVar10 + 0x1c);
    if (fVar1 == 0.0) {
      if ((param_2 != *(uint *)(puVar10 + 0x18)) && (puVar9 != (undefined1 *)0x0)) {
        *param_4 = *(uint *)(puVar9 + 0x18);
        return 0;
      }
      *param_4 = param_2;
      return 0;
    }
    if ((((0.0 < fVar1) && (*(int *)(puVar10 + 0x10) != 0)) &&
        (iVar11 = *(int *)(puVar10 + 0x14), iVar11 != 0)) && (iVar11 < 0x11)) {
      iVar12 = param_3[1];
      if (*param_3 == 1) {
        iVar12 = iVar12 * ((*(int *)(puVar10 + 0x10) * 8) / iVar11);
      }
      dVar13 = (DAT_180a67430 / (double)fVar1) * (double)iVar12;
      if ((bVar4) || (*(int *)(param_1 + 0x90) == 0)) {
        uVar2 = *(uint *)(puVar10 + 0x18);
        iVar11 = (int)((double)(param_2 - uVar2) / dVar13);
        do {
          uVar8 = (uint)((double)iVar11 * dVar13 + DAT_180b26fb8);
          uVar5 = 0xffffffff;
          if ((ulonglong)uVar8 + (ulonglong)uVar2 < 0x100000000) {
            uVar5 = uVar8 + uVar2;
          }
          iVar11 = iVar11 + 1;
        } while (uVar5 < param_2);
        if ((puVar9 != (undefined1 *)0x0) && (*(uint *)(puVar9 + 0x18) < uVar5)) {
          uVar5 = *(uint *)(puVar9 + 0x18);
        }
      }
      else {
        if (puVar10 != puVar9) {
          return 0x1c;
        }
        uVar2 = *(uint *)(puVar10 + 0x18);
        iVar11 = (int)((double)(uVar2 - param_2) / dVar13);
        uVar8 = uVar2;
        while (uVar5 = uVar8, uVar8 = (uint)((double)iVar11 * dVar13 + DAT_180b26fb8),
              uVar8 <= uVar2) {
          iVar11 = iVar11 + 1;
          uVar8 = uVar2 - uVar8;
          if (uVar8 <= param_2) {
            *param_4 = uVar5;
            return 0;
          }
        }
      }
      *param_4 = uVar5;
      return 0;
    }
  }
  return 0x1c;
}




/* FUN_1809452c0 @ 0x1809452c0 */

undefined8 FUN_1809452c0(longlong param_1,uint param_2,uint param_3,double *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  bool bVar11;
  double dVar12;
  undefined1 local_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_4 == (double *)0x0) {
    return 0x1c;
  }
  puVar4 = (undefined4 *)FUN_180944110();
  FUN_18091bf60();
  puVar1 = *(undefined1 **)(param_1 + 0x88);
  iVar5 = 0;
  local_38 = 4;
  local_34 = 4;
  local_30 = *puVar4;
  local_2c = 0x42f00000;
  puVar8 = puVar1;
  puVar7 = (undefined1 *)0x0;
  while (((puVar9 = puVar8, puVar8 = (undefined1 *)0x0, iVar10 = 0, puVar1 <= puVar9 &&
          (puVar9 < puVar1 + (longlong)*(int *)(param_1 + 0x90) * 0x20)) &&
         (puVar8 = puVar9, iVar10 = iVar5, *(uint *)(puVar9 + 0x18) <= param_2))) {
    iVar5 = iVar5 + 1;
    puVar7 = puVar9;
    puVar8 = puVar9 + 0x20;
  }
  if ((puVar7 == (undefined1 *)0x0) &&
     ((*(int *)(param_1 + 0x90) == 0 || (puVar7 = puVar8, puVar8 == (undefined1 *)0x0)))) {
    puVar7 = local_48;
  }
  dVar12 = 0.0;
  while (param_3 != 0) {
    puVar9 = (undefined1 *)0x0;
    uVar6 = param_3;
    if (puVar8 != (undefined1 *)0x0) {
      uVar6 = *(int *)(puVar8 + 0x18) - param_2;
      param_2 = *(uint *)(puVar8 + 0x18);
      iVar10 = iVar10 + 1;
      if (iVar10 < *(int *)(param_1 + 0x90)) {
        puVar9 = puVar1 + (longlong)iVar10 * 0x20;
      }
    }
    uVar3 = param_3 - uVar6;
    bVar11 = uVar6 < param_3;
    uVar2 = param_3;
    param_3 = 0;
    if (bVar11) {
      uVar2 = uVar6;
      param_3 = uVar3;
    }
    dVar12 = dVar12 + (double)uVar2 *
                      (((double)*(float *)(puVar7 + 0x1c) * (double)*(int *)(puVar7 + 0x10)) /
                      (double)*(int *)(puVar7 + 0x14)) * DAT_180a67428;
    puVar7 = puVar8;
    puVar8 = puVar9;
  }
  *param_4 = dVar12;
  return 0;
}




/* FUN_180945460 @ 0x180945460 */

undefined8 * FUN_180945460(undefined8 *param_1)

{
  int iVar1;
  
  FUN_18098ff50(param_1,0x16);
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x7f7fffff;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_180a67448;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  iVar1 = FUN_180929500(param_1 + 10);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xb);
    if (iVar1 < 8) {
      memset((void *)((longlong)iVar1 + param_1[10]),0,(longlong)(8 - iVar1));
    }
    *(undefined4 *)(param_1 + 0xb) = 8;
    *(char (*) [8])param_1[10] = s_unnamed_180aee168;
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}




/* FUN_180945510 @ 0x180945510 */

void * FUN_180945510(void *param_1,ulonglong param_2)

{
  fmod_memory_op_6_180989c90((longlong)param_1 + 0x60);
  FUN_18091bc50((longlong)param_1 + 0x50);
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180945560 @ 0x180945560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180945560(undefined4 *param_1)

{
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  local_20 = *param_1;
  uStack_1c = param_1[1];
  uStack_18 = param_1[2];
  uStack_14 = param_1[3];
  local_28 = 0;
  FUN_180994270(&local_20,4,&local_28,(longlong)&local_28 + 4);
  FUN_180994270(&uStack_1c,2,&local_28,(longlong)&local_28 + 4);
  FUN_180994270((longlong)&uStack_1c + 2,2,&local_28,(longlong)&local_28 + 4);
  FUN_180994270(&uStack_18,8,&local_28,(longlong)&local_28 + 4);
  return local_28;
}




/* FUN_180945600 @ 0x180945600 */

float FUN_180945600(longlong param_1,float param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  float fVar4;
  
  if ((((*(uint *)(param_1 + 0x34) >> 4 & 1) != 0) &&
      (fVar4 = *(float *)(param_1 + 0x4c), fVar4 != DAT_180b27598)) &&
     (8 < *(int *)(param_1 + 0x30) - 1U)) {
    plVar2 = *(longlong **)(param_1 + 0x20);
    plVar1 = (longlong *)(param_1 + 0x20);
    plVar3 = plVar2;
    if (plVar2 == plVar1) {
      return fVar4;
    }
    while ((int)plVar3[8] != 2) {
      if (plVar3 == plVar1) {
        return fVar4;
      }
      plVar3 = (longlong *)*plVar3;
      if (plVar3 == plVar1) {
        return fVar4;
      }
    }
    do {
      if ((int)plVar2[8] == 2) goto LAB_180945665;
    } while ((plVar2 != plVar1) && (plVar2 = (longlong *)*plVar2, plVar2 != plVar1));
    plVar2 = (longlong *)0x0;
LAB_180945665:
    if ((int)plVar2[5] == 0) {
      return fVar4;
    }
  }
  fVar4 = *(float *)(param_1 + 0x38);
  if ((*(float *)(param_1 + 0x38) <= param_2) &&
     (fVar4 = *(float *)(param_1 + 0x3c), param_2 <= *(float *)(param_1 + 0x3c))) {
    fVar4 = param_2;
  }
  return fVar4;
}




/* fmod_memory_op_6_180989c90 @ 0x180945690 */

undefined8 fmod_memory_op_6_180989c90(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar3 = -iVar1;
  if (-iVar1 < 0) {
    iVar3 = iVar1;
  }
  if (iVar3 < 0) {
    if (0 < (int)*(uint *)(param_1 + 1)) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  uVar2 = *(uint *)(param_1 + 1);
  uVar6 = (ulonglong)uVar2;
  if ((int)uVar2 < 0) {
    lVar5 = (longlong)(int)-uVar2;
    if (0 < (int)-uVar2) {
      lVar4 = (longlong)(int)uVar2 * 0x10 + *param_1 + 0xc;
      do {
        *(undefined8 *)(lVar4 + -0xc) = 0;
        *(undefined8 *)(lVar4 + -4) = 0;
        lVar4 = lVar4 + 0x10;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  else if (0 < (int)uVar2) {
    lVar5 = *param_1;
    do {
      FUN_18091bc50(lVar5);
      lVar5 = lVar5 + 0x10;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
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




/* FUN_180945810 @ 0x180945810 */

longlong FUN_180945810(longlong param_1)

{
  int iVar1;
  uint7 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  uVar2 = (uint7)(uint3)((uint)iVar1 >> 8);
  if (((iVar1 != 6) && (0 < iVar1)) && (iVar1 < 10)) {
    return CONCAT71(uVar2,1);
  }
  return (ulonglong)uVar2 << 8;
}




/* FUN_180945830 @ 0x180945830 */

ulonglong FUN_180945830(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  
  puVar1 = (ulonglong *)(param_1 + 0x20);
  puVar3 = *(ulonglong **)(param_1 + 0x20);
  for (puVar2 = puVar3; puVar2 != puVar1; puVar2 = (ulonglong *)*puVar2) {
    if ((int)puVar2[8] == 2) goto LAB_180945856;
    if (puVar2 == puVar1) break;
  }
  return (ulonglong)puVar3 & 0xffffffffffffff00;
LAB_180945856:
  do {
    if ((int)puVar3[8] == 2) goto LAB_18094586b;
  } while ((puVar3 != puVar1) && (puVar3 = (ulonglong *)*puVar3, puVar3 != puVar1));
  puVar3 = (ulonglong *)0x0;
LAB_18094586b:
  return CONCAT71((int7)((ulonglong)puVar3 >> 8),(int)puVar3[5] != 0);
}




/* FUN_180945880 @ 0x180945880 */

undefined4 FUN_180945880(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x30) - 1;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 < 9);
}




/* FUN_180945890 @ 0x180945890 */

undefined8 FUN_180945890(longlong param_1,longlong param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  
  fVar1 = DAT_180b26e1c;
  puVar4 = *(undefined8 **)(param_1 + 0x60);
  fVar5 = 0.0;
  do {
    if ((puVar4 < *(undefined8 **)(param_1 + 0x60)) ||
       (*(undefined8 **)(param_1 + 0x60) + (longlong)*(int *)(param_1 + 0x68) * 2 <= puVar4)) {
      return 0x4a;
    }
    if (param_2 != 0) {
      if (*(int *)(puVar4 + 1) < 1) {
        puVar3 = &DAT_180a6d643;
      }
      else {
        puVar3 = (undefined1 *)*puVar4;
      }
      iVar2 = FUN_180845770(puVar3,param_2);
      if (iVar2 == 0) {
        *param_3 = fVar5;
        return 0;
      }
    }
    fVar5 = fVar5 + fVar1;
    puVar4 = puVar4 + 2;
  } while( true );
}




/* FUN_180945940 @ 0x180945940 */

ulonglong FUN_180945940(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar4;
  longlong *plVar3;
  
  uVar2 = *(uint *)(param_1 + 0x34) >> 4;
  plVar3 = (longlong *)(ulonglong)uVar2;
  if ((((uVar2 & 1) != 0) && (DAT_180b27598 != *(float *)(param_1 + 0x4c))) &&
     (uVar2 = *(int *)(param_1 + 0x30) - 1, plVar3 = (longlong *)(ulonglong)uVar2, 8 < uVar2)) {
    plVar3 = *(longlong **)(param_1 + 0x20);
    plVar1 = (longlong *)(param_1 + 0x20);
    plVar4 = plVar3;
    if (plVar3 != plVar1) {
      while ((int)plVar4[8] != 2) {
        if (plVar4 == plVar1) goto LAB_1809459a3;
        plVar4 = (longlong *)*plVar4;
        if (plVar4 == plVar1) {
          return CONCAT71((int7)((ulonglong)plVar3 >> 8),1);
        }
      }
      do {
        if ((int)plVar3[8] == 2) goto LAB_18094599d;
      } while ((plVar3 != plVar1) && (plVar3 = (longlong *)*plVar3, plVar3 != plVar1));
      plVar3 = (longlong *)0x0;
LAB_18094599d:
      if ((int)plVar3[5] != 0) goto LAB_1809459a6;
    }
LAB_1809459a3:
    return CONCAT71((int7)((ulonglong)plVar3 >> 8),1);
  }
LAB_1809459a6:
  return (ulonglong)plVar3 & 0xffffffffffffff00;
}




/* FUN_1809459d0 @ 0x1809459d0 */

undefined8 *
FUN_1809459d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  
  param_1[8] = param_3;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = &PTR_LAB_180a674b8;
  puVar1 = param_1 + 10;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xe] = param_5;
  puVar1 = param_1 + 0x14;
  param_1[1] = 0;
  param_1[7] = param_2;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x15] = 0;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  puVar1 = param_1 + 0x16;
  *puVar1 = puVar1;
  param_1[0x17] = puVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xd4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xe4) = param_4;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return param_1;
}




/* FUN_180945af0 @ 0x180945af0 */

void FUN_180945af0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_1 + -0x20);
  if (*param_1 == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 == (longlong *)0x0) goto LAB_180945b17;
  plVar3 = plVar3 + 4;
  while (plVar1 = plVar3, plVar3 != param_1) {
LAB_180945b17:
    if (plVar1 == param_1) break;
    plVar2 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar2 = plVar4;
    }
    plVar3 = plVar4;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2 + 4;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  }
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  return;
}




/* FUN_180945b80 @ 0x180945b80 */

void * FUN_180945b80(void *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  fmod_memory_free((longlong)param_1 + 0xf8);
  FUN_180940080((longlong)param_1 + 0xb0);
  FUN_180945af0((longlong)param_1 + 0xa0);
  fmod_memory_free((longlong)param_1 + 0x90);
  fmod_memory_free((longlong)param_1 + 0x80);
  FUN_180940080((longlong)param_1 + 0x50);
  plVar1 = (longlong *)((longlong)param_1 + 0x20);
  **(longlong **)((longlong)param_1 + 0x28) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x28);
  *(longlong **)((longlong)param_1 + 0x28) = plVar1;
  *plVar1 = (longlong)plVar1;
  **(longlong **)((longlong)param_1 + 0x28) = (longlong)plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x28);
  *(longlong **)((longlong)param_1 + 0x28) = plVar1;
  *plVar1 = (longlong)plVar1;
  fmod_playback_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180945c40 @ 0x180945c40 */

void * FUN_180945c40(void *param_1,ulonglong param_2)

{
  fmod_playback_property_op_1();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180945c80 @ 0x180945c80 */

void FUN_180945c80(longlong *param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int *piVar12;
  ulonglong uVar13;
  
  lVar3 = param_1[5];
  if (lVar3 != 0) {
    FUN_180842320(lVar3);
  }
  uVar13 = 0;
  plVar1 = param_1 + 2;
  iVar6 = *(int *)((longlong)param_1 + 0x24);
  do {
    if (iVar6 == 0) {
LAB_180945e4d:
      lVar10 = param_1[5];
      if (lVar10 != 0) {
        FUN_180842320(lVar10);
      }
      iVar6 = fmod_memory_alloc(param_1);
      if ((iVar6 == 0) && (iVar6 = fmod_memory_alloc_6(plVar1), iVar6 == 0)) {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x24) = 0;
      }
      if (lVar10 != 0) {
        FUN_1808423c0(lVar10);
      }
      if (lVar3 != 0) {
        FUN_1808423c0(lVar3);
        return;
      }
      return;
    }
    if ((int)param_1[1] != 0) {
      uVar7 = uVar13;
      uVar9 = uVar13;
      do {
        if (*(int *)(*param_1 + uVar7 * 4) != -1) {
          iVar6 = *(int *)(*param_1 + (longlong)(int)uVar9 * 4);
          goto LAB_180945cfd;
        }
        uVar9 = (ulonglong)((int)uVar9 + 1);
        uVar7 = uVar7 + 1;
      } while (uVar7 != (longlong)(int)param_1[1]);
    }
    iVar6 = -1;
LAB_180945cfd:
    auVar2 = *(undefined1 (*) [16])((longlong)iVar6 * 0x20 + *plVar1);
    puVar4 = *(undefined8 **)((longlong)iVar6 * 0x20 + 0x18 + *plVar1);
    if ((puVar4 != (undefined8 *)0x0) && (0 < (int)*(uint *)((longlong)puVar4 + 0x24))) {
      uVar7 = (ulonglong)*(uint *)((longlong)puVar4 + 0x24);
      do {
        if (*(int *)(puVar4 + 1) != 0) {
          piVar12 = (int *)*puVar4;
          uVar9 = uVar13;
          uVar11 = uVar13;
          do {
            if (*piVar12 != -1) {
              iVar6 = ((int *)*puVar4)[(int)uVar11];
              goto LAB_180945d5c;
            }
            uVar11 = (ulonglong)((int)uVar11 + 1);
            uVar9 = uVar9 + 1;
            piVar12 = piVar12 + 1;
          } while (uVar9 != (longlong)*(int *)(puVar4 + 1));
        }
        iVar6 = -1;
LAB_180945d5c:
        FUN_1809a77f0(param_1,*(undefined8 *)(puVar4[2] + 8 + (longlong)iVar6 * 0x10));
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    iVar6 = *(int *)((longlong)param_1 + 0x24);
    if (iVar6 == 0) goto LAB_180945e4d;
    if ((int)param_1[1] != 0) {
      lVar10 = (longlong)
               (int)((auVar2._0_4_ ^ auVar2._4_4_ ^ auVar2._8_4_ ^ auVar2._12_4_) &
                    (int)param_1[1] - 1U);
      piVar12 = (int *)(*param_1 + lVar10 * 4);
      iVar5 = *(int *)(*param_1 + lVar10 * 4);
      if (iVar5 != -1) {
        lVar10 = *plVar1;
        do {
          lVar8 = (longlong)iVar5 * 0x20;
          if ((*(longlong *)(lVar8 + lVar10) == auVar2._0_8_) &&
             (*(longlong *)(lVar8 + 8 + lVar10) == auVar2._8_8_)) {
            iVar6 = *piVar12;
            lVar10 = (longlong)iVar6 * 0x20 + *plVar1;
            *(undefined8 *)(lVar10 + 0x18) = 0;
            *piVar12 = *(int *)(lVar10 + 0x10);
            *(int *)(lVar10 + 0x10) = (int)param_1[4];
            *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
            *(int *)(param_1 + 4) = iVar6;
            iVar6 = *(int *)((longlong)param_1 + 0x24);
            break;
          }
          piVar12 = (int *)(lVar10 + 0x10 + lVar8);
          iVar5 = *piVar12;
        } while (iVar5 != -1);
      }
    }
  } while( true );
}




/* FUN_180945ed0 @ 0x180945ed0 */

void FUN_180945ed0(longlong *param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int *piVar12;
  ulonglong uVar13;
  
  lVar3 = param_1[5];
  if (lVar3 != 0) {
    FUN_180842320(lVar3);
  }
  uVar13 = 0;
  plVar1 = param_1 + 2;
  iVar6 = *(int *)((longlong)param_1 + 0x24);
  do {
    if (iVar6 == 0) {
LAB_18094609d:
      lVar10 = param_1[5];
      if (lVar10 != 0) {
        FUN_180842320(lVar10);
      }
      iVar6 = fmod_memory_alloc(param_1);
      if ((iVar6 == 0) && (iVar6 = fmod_memory_alloc_6(plVar1), iVar6 == 0)) {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x24) = 0;
      }
      if (lVar10 != 0) {
        FUN_1808423c0(lVar10);
      }
      if (lVar3 != 0) {
        FUN_1808423c0(lVar3);
        return;
      }
      return;
    }
    if ((int)param_1[1] != 0) {
      uVar7 = uVar13;
      uVar9 = uVar13;
      do {
        if (*(int *)(*param_1 + uVar7 * 4) != -1) {
          iVar6 = *(int *)(*param_1 + (longlong)(int)uVar9 * 4);
          goto LAB_180945f4d;
        }
        uVar9 = (ulonglong)((int)uVar9 + 1);
        uVar7 = uVar7 + 1;
      } while (uVar7 != (longlong)(int)param_1[1]);
    }
    iVar6 = -1;
LAB_180945f4d:
    auVar2 = *(undefined1 (*) [16])((longlong)iVar6 * 0x20 + *plVar1);
    puVar4 = *(undefined8 **)((longlong)iVar6 * 0x20 + 0x18 + *plVar1);
    if ((puVar4 != (undefined8 *)0x0) && (0 < (int)*(uint *)((longlong)puVar4 + 0x24))) {
      uVar7 = (ulonglong)*(uint *)((longlong)puVar4 + 0x24);
      do {
        if (*(int *)(puVar4 + 1) != 0) {
          piVar12 = (int *)*puVar4;
          uVar9 = uVar13;
          uVar11 = uVar13;
          do {
            if (*piVar12 != -1) {
              iVar6 = ((int *)*puVar4)[(int)uVar11];
              goto LAB_180945fac;
            }
            uVar11 = (ulonglong)((int)uVar11 + 1);
            uVar9 = uVar9 + 1;
            piVar12 = piVar12 + 1;
          } while (uVar9 != (longlong)*(int *)(puVar4 + 1));
        }
        iVar6 = -1;
LAB_180945fac:
        FUN_1809a7820(param_1,*(undefined8 *)(puVar4[2] + 8 + (longlong)iVar6 * 0x10));
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    iVar6 = *(int *)((longlong)param_1 + 0x24);
    if (iVar6 == 0) goto LAB_18094609d;
    if ((int)param_1[1] != 0) {
      lVar10 = (longlong)
               (int)((auVar2._0_4_ ^ auVar2._4_4_ ^ auVar2._8_4_ ^ auVar2._12_4_) &
                    (int)param_1[1] - 1U);
      piVar12 = (int *)(*param_1 + lVar10 * 4);
      iVar5 = *(int *)(*param_1 + lVar10 * 4);
      if (iVar5 != -1) {
        lVar10 = *plVar1;
        do {
          lVar8 = (longlong)iVar5 * 0x20;
          if ((*(longlong *)(lVar8 + lVar10) == auVar2._0_8_) &&
             (*(longlong *)(lVar8 + 8 + lVar10) == auVar2._8_8_)) {
            iVar6 = *piVar12;
            lVar10 = (longlong)iVar6 * 0x20 + *plVar1;
            *(undefined8 *)(lVar10 + 0x18) = 0;
            *piVar12 = *(int *)(lVar10 + 0x10);
            *(int *)(lVar10 + 0x10) = (int)param_1[4];
            *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
            *(int *)(param_1 + 4) = iVar6;
            iVar6 = *(int *)((longlong)param_1 + 0x24);
            break;
          }
          piVar12 = (int *)(lVar10 + 0x10 + lVar8);
          iVar5 = *piVar12;
        } while (iVar5 != -1);
      }
    }
  } while( true );
}




/* FUN_180946120 @ 0x180946120 */

void FUN_180946120(longlong *param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int *piVar12;
  ulonglong uVar13;
  
  lVar3 = param_1[5];
  if (lVar3 != 0) {
    FUN_180842320(lVar3);
  }
  uVar13 = 0;
  plVar1 = param_1 + 2;
  iVar6 = *(int *)((longlong)param_1 + 0x24);
  do {
    if (iVar6 == 0) {
LAB_1809462ed:
      lVar10 = param_1[5];
      if (lVar10 != 0) {
        FUN_180842320(lVar10);
      }
      iVar6 = fmod_memory_alloc(param_1);
      if ((iVar6 == 0) && (iVar6 = fmod_memory_alloc_6(plVar1), iVar6 == 0)) {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x24) = 0;
      }
      if (lVar10 != 0) {
        FUN_1808423c0(lVar10);
      }
      if (lVar3 != 0) {
        FUN_1808423c0(lVar3);
        return;
      }
      return;
    }
    if ((int)param_1[1] != 0) {
      uVar7 = uVar13;
      uVar9 = uVar13;
      do {
        if (*(int *)(*param_1 + uVar7 * 4) != -1) {
          iVar6 = *(int *)(*param_1 + (longlong)(int)uVar9 * 4);
          goto LAB_18094619d;
        }
        uVar9 = (ulonglong)((int)uVar9 + 1);
        uVar7 = uVar7 + 1;
      } while (uVar7 != (longlong)(int)param_1[1]);
    }
    iVar6 = -1;
LAB_18094619d:
    auVar2 = *(undefined1 (*) [16])((longlong)iVar6 * 0x20 + *plVar1);
    puVar4 = *(undefined8 **)((longlong)iVar6 * 0x20 + 0x18 + *plVar1);
    if ((puVar4 != (undefined8 *)0x0) && (0 < (int)*(uint *)((longlong)puVar4 + 0x24))) {
      uVar7 = (ulonglong)*(uint *)((longlong)puVar4 + 0x24);
      do {
        if (*(int *)(puVar4 + 1) != 0) {
          piVar12 = (int *)*puVar4;
          uVar9 = uVar13;
          uVar11 = uVar13;
          do {
            if (*piVar12 != -1) {
              iVar6 = ((int *)*puVar4)[(int)uVar11];
              goto LAB_1809461fc;
            }
            uVar11 = (ulonglong)((int)uVar11 + 1);
            uVar9 = uVar9 + 1;
            piVar12 = piVar12 + 1;
          } while (uVar9 != (longlong)*(int *)(puVar4 + 1));
        }
        iVar6 = -1;
LAB_1809461fc:
        FUN_1809a7850(param_1,*(undefined8 *)(puVar4[2] + 8 + (longlong)iVar6 * 0x10));
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    iVar6 = *(int *)((longlong)param_1 + 0x24);
    if (iVar6 == 0) goto LAB_1809462ed;
    if ((int)param_1[1] != 0) {
      lVar10 = (longlong)
               (int)((auVar2._0_4_ ^ auVar2._4_4_ ^ auVar2._8_4_ ^ auVar2._12_4_) &
                    (int)param_1[1] - 1U);
      piVar12 = (int *)(*param_1 + lVar10 * 4);
      iVar5 = *(int *)(*param_1 + lVar10 * 4);
      if (iVar5 != -1) {
        lVar10 = *plVar1;
        do {
          lVar8 = (longlong)iVar5 * 0x20;
          if ((*(longlong *)(lVar8 + lVar10) == auVar2._0_8_) &&
             (*(longlong *)(lVar8 + 8 + lVar10) == auVar2._8_8_)) {
            iVar6 = *piVar12;
            lVar10 = (longlong)iVar6 * 0x20 + *plVar1;
            *(undefined8 *)(lVar10 + 0x18) = 0;
            *piVar12 = *(int *)(lVar10 + 0x10);
            *(int *)(lVar10 + 0x10) = (int)param_1[4];
            *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
            *(int *)(param_1 + 4) = iVar6;
            iVar6 = *(int *)((longlong)param_1 + 0x24);
            break;
          }
          piVar12 = (int *)(lVar10 + 0x10 + lVar8);
          iVar5 = *piVar12;
        } while (iVar5 != -1);
      }
    }
  } while( true );
}




/* FUN_180946370 @ 0x180946370 */

void FUN_180946370(longlong *param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int *piVar12;
  ulonglong uVar13;
  
  lVar3 = param_1[5];
  if (lVar3 != 0) {
    FUN_180842320(lVar3);
  }
  uVar13 = 0;
  plVar1 = param_1 + 2;
  iVar6 = *(int *)((longlong)param_1 + 0x24);
  do {
    if (iVar6 == 0) {
LAB_18094653d:
      lVar10 = param_1[5];
      if (lVar10 != 0) {
        FUN_180842320(lVar10);
      }
      iVar6 = fmod_memory_alloc(param_1);
      if ((iVar6 == 0) && (iVar6 = fmod_memory_alloc_6(plVar1), iVar6 == 0)) {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x24) = 0;
      }
      if (lVar10 != 0) {
        FUN_1808423c0(lVar10);
      }
      if (lVar3 != 0) {
        FUN_1808423c0(lVar3);
        return;
      }
      return;
    }
    if ((int)param_1[1] != 0) {
      uVar7 = uVar13;
      uVar9 = uVar13;
      do {
        if (*(int *)(*param_1 + uVar7 * 4) != -1) {
          iVar6 = *(int *)(*param_1 + (longlong)(int)uVar9 * 4);
          goto LAB_1809463ed;
        }
        uVar9 = (ulonglong)((int)uVar9 + 1);
        uVar7 = uVar7 + 1;
      } while (uVar7 != (longlong)(int)param_1[1]);
    }
    iVar6 = -1;
LAB_1809463ed:
    auVar2 = *(undefined1 (*) [16])((longlong)iVar6 * 0x20 + *plVar1);
    puVar4 = *(undefined8 **)((longlong)iVar6 * 0x20 + 0x18 + *plVar1);
    if ((puVar4 != (undefined8 *)0x0) && (0 < (int)*(uint *)((longlong)puVar4 + 0x24))) {
      uVar7 = (ulonglong)*(uint *)((longlong)puVar4 + 0x24);
      do {
        if (*(int *)(puVar4 + 1) != 0) {
          piVar12 = (int *)*puVar4;
          uVar9 = uVar13;
          uVar11 = uVar13;
          do {
            if (*piVar12 != -1) {
              iVar6 = ((int *)*puVar4)[(int)uVar11];
              goto LAB_18094644c;
            }
            uVar11 = (ulonglong)((int)uVar11 + 1);
            uVar9 = uVar9 + 1;
            piVar12 = piVar12 + 1;
          } while (uVar9 != (longlong)*(int *)(puVar4 + 1));
        }
        iVar6 = -1;
LAB_18094644c:
        FUN_1809a7890(param_1,*(undefined8 *)(puVar4[2] + 8 + (longlong)iVar6 * 0x10));
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    iVar6 = *(int *)((longlong)param_1 + 0x24);
    if (iVar6 == 0) goto LAB_18094653d;
    if ((int)param_1[1] != 0) {
      lVar10 = (longlong)
               (int)((auVar2._0_4_ ^ auVar2._4_4_ ^ auVar2._8_4_ ^ auVar2._12_4_) &
                    (int)param_1[1] - 1U);
      piVar12 = (int *)(*param_1 + lVar10 * 4);
      iVar5 = *(int *)(*param_1 + lVar10 * 4);
      if (iVar5 != -1) {
        lVar10 = *plVar1;
        do {
          lVar8 = (longlong)iVar5 * 0x20;
          if ((*(longlong *)(lVar8 + lVar10) == auVar2._0_8_) &&
             (*(longlong *)(lVar8 + 8 + lVar10) == auVar2._8_8_)) {
            iVar6 = *piVar12;
            lVar10 = (longlong)iVar6 * 0x20 + *plVar1;
            *(undefined8 *)(lVar10 + 0x18) = 0;
            *piVar12 = *(int *)(lVar10 + 0x10);
            *(int *)(lVar10 + 0x10) = (int)param_1[4];
            *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
            *(int *)(param_1 + 4) = iVar6;
            iVar6 = *(int *)((longlong)param_1 + 0x24);
            break;
          }
          piVar12 = (int *)(lVar10 + 0x10 + lVar8);
          iVar5 = *piVar12;
        } while (iVar5 != -1);
      }
    }
  } while( true );
}




/* fmod_list_format_guids @ 0x1809465c0 */

undefined8 fmod_list_format_guids(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  short sVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong local_res8;
  
  sVar6 = FUN_180944330(*(undefined8 *)(param_1 + 0x40));
  lVar2 = *(longlong *)(param_1 + 0x40);
  if (sVar6 == 4) {
    if ((*(byte *)(lVar2 + 0xc4) & 1) == 0) {
      return 0x1c;
    }
    uVar7 = fmod_guid_to_string_180946ee0(param_1);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  else if ((((*(int *)(lVar2 + 0x58) != 0) || (*(int *)(lVar2 + 0x5c) != 0)) ||
           (*(int *)(lVar2 + 0x60) != 0)) || (*(int *)(lVar2 + 100) != 0)) {
    local_res8 = 0;
    uVar7 = FUN_18099e1e0(*(undefined8 *)(param_1 + 0x38),(int *)(lVar2 + 0x58),
                          *(undefined8 *)(param_1 + 0x70),&local_res8);
    lVar2 = local_res8;
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if (*(longlong *)(param_1 + 0x60) != 0) {
      return 0x1c;
    }
    *(longlong *)(param_1 + 0x60) = local_res8;
    puVar1 = (undefined8 *)(local_res8 + 0x50);
    puVar3 = *(undefined8 **)(local_res8 + 0x50);
    puVar4 = puVar3;
    while ((puVar3 != puVar1 && (puVar3[2] != param_1))) {
      if (puVar4 != puVar1) {
        puVar3 = (undefined8 *)*puVar4;
        puVar4 = puVar3;
      }
    }
    if (puVar4 != puVar1) {
      return 0x1c;
    }
    plVar8 = (longlong *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xbf,0,0,1
                          );
    if (plVar8 == (longlong *)0x0) {
      return 0x26;
    }
    *plVar8 = (longlong)plVar8;
    plVar8[1] = (longlong)plVar8;
    plVar8[2] = param_1;
    plVar8[1] = *(longlong *)(lVar2 + 0x58);
    *plVar8 = (longlong)puVar1;
    *(longlong **)(lVar2 + 0x58) = plVar8;
    *(longlong **)plVar8[1] = plVar8;
    uVar7 = fmod_channelgroup_add_group(*(undefined8 *)(*(longlong *)(param_1 + 0x60) + 0x78),
                          *(undefined8 *)(param_1 + 0x78),1,0);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if (((*(byte *)(*(longlong *)(param_1 + 0x40) + 0xc4) & 1) == 0) &&
       (uVar7 = FUN_18099bf40(*(undefined8 *)(*(longlong *)(param_1 + 0x60) + 0x70),param_1),
       (int)uVar7 != 0)) {
      return uVar7;
    }
    uVar5 = FUN_18094aa00(*(undefined8 *)(param_1 + 0x60));
    FUN_18094b940(param_1,uVar5);
  }
  return 0;
}




/* FUN_180946780 @ 0x180946780 */

undefined8 FUN_180946780(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar2 = (longlong *)(param_2 + 0x20);
  if (param_2 == 0) {
    plVar2 = plVar4;
  }
  if (plVar2 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*plVar2;
  if (plVar1 != plVar2) {
    do {
      plVar1 = (longlong *)*plVar1;
      uVar3 = (int)plVar4 + 1;
      plVar4 = (longlong *)(ulonglong)uVar3;
    } while (plVar1 != plVar2);
    if (uVar3 != 0) {
      return 0x1c;
    }
  }
  plVar2[1] = *(longlong *)(param_1 + 0xa8);
  *plVar2 = param_1 + 0xa0;
  *(longlong **)(param_1 + 0xa8) = plVar2;
  *(longlong **)plVar2[1] = plVar2;
  return 0;
}




/* FUN_1809467e0 @ 0x1809467e0 */

undefined8 FUN_1809467e0(longlong param_1,int param_2)

{
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + param_2;
  return 0;
}




/* FUN_1809467f0 @ 0x1809467f0 */

undefined8 FUN_1809467f0(undefined8 *param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  lVar3 = (**(code **)*param_1)();
  if (*(int *)(lVar3 + 0xcc) == 0x7fffffff) goto LAB_180946991;
  if (*(int *)(lVar3 + 0xcc) <= *(int *)(param_1 + 0x20)) {
    lVar3 = (**(code **)*param_1)(param_1);
    iVar7 = *(int *)(lVar3 + 0xd0);
    if (iVar7 == 2) {
      lVar3 = *(longlong *)param_1[0x1f];
    }
    else {
      if (iVar7 == 3) {
        iVar7 = 0;
        iVar8 = 0;
        if (0 < *(int *)(param_1 + 0x20)) {
          lVar3 = 0;
          lVar6 = 0;
          do {
            iVar2 = FUN_180956cc0(*(undefined8 *)(param_1[0x1f] + lVar6 * 8),
                                  *(undefined8 *)(param_1[0x1f] + lVar3 * 8));
            iVar5 = iVar8;
            lVar1 = lVar6;
            if (-1 < iVar2) {
              iVar5 = iVar7;
              lVar1 = lVar3;
            }
            lVar3 = lVar1;
            iVar7 = iVar5;
            iVar8 = iVar8 + 1;
            lVar6 = lVar6 + 1;
          } while (iVar8 < *(int *)(param_1 + 0x20));
        }
      }
      else {
        if (iVar7 != 4) goto LAB_18094692c;
        iVar7 = 0;
        iVar8 = 1;
        if (1 < *(int *)(param_1 + 0x20)) {
          lVar3 = 0;
          lVar6 = 1;
          do {
            iVar2 = FUN_180956d20(*(undefined8 *)(param_1[0x1f] + lVar6 * 8),
                                  *(undefined8 *)(param_1[0x1f] + lVar3 * 8));
            iVar5 = iVar8;
            lVar1 = lVar6;
            if (iVar2 < 1) {
              iVar5 = iVar7;
              lVar1 = lVar3;
            }
            lVar3 = lVar1;
            iVar7 = iVar5;
            iVar8 = iVar8 + 1;
            lVar6 = lVar6 + 1;
          } while (iVar8 < *(int *)(param_1 + 0x20));
        }
      }
      lVar3 = *(longlong *)(param_1[0x1f] + (longlong)iVar7 * 8);
    }
    if ((lVar3 != 0) && (uVar4 = FUN_18095af40(lVar3,1,0), (int)uVar4 != 0)) {
      return uVar4;
    }
  }
LAB_18094692c:
  iVar8 = *(int *)(param_1 + 0x20) + 1;
  iVar7 = -*(int *)((longlong)param_1 + 0x104);
  if (-*(int *)((longlong)param_1 + 0x104) < 0) {
    iVar7 = *(int *)((longlong)param_1 + 0x104);
  }
  if (iVar7 < iVar8) {
    iVar5 = (int)((float)iVar7 * DAT_180b26f2c);
    iVar7 = iVar8;
    if (iVar8 <= iVar5) {
      iVar7 = iVar5;
    }
    if (iVar7 < 8) {
      iVar5 = 8;
    }
    else if (iVar5 < iVar8) {
      iVar5 = iVar8;
    }
    uVar4 = fmod_memory_strdup(param_1 + 0x1f,iVar5);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  *(undefined8 *)(param_1[0x1f] + (longlong)*(int *)(param_1 + 0x20) * 8) = param_2;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
LAB_180946991:
  if ((param_3 == '\0') || (param_1[0xc] == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_1809467f0(param_1[0xc],param_2,param_3);
  }
  return uVar4;
}




/* FUN_1809469d0 @ 0x1809469d0 */

undefined8 FUN_1809469d0(longlong param_1,undefined8 *param_2,undefined8 *param_3,int *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_24;
  
  iVar11 = *(int *)(param_1 + 0x20);
  if (iVar11 == -1) {
    uVar3 = *param_2;
    uVar4 = param_2[1];
    iVar11 = *(int *)(param_1 + 0x18);
    iVar7 = iVar11 + 1;
    uVar1 = *param_3;
    iVar5 = -*(int *)(param_1 + 0x1c);
    if (-*(int *)(param_1 + 0x1c) < 0) {
      iVar5 = *(int *)(param_1 + 0x1c);
    }
    if (iVar5 < iVar7) {
      iVar10 = (int)((float)iVar5 * DAT_180b26f2c);
      iVar5 = iVar7;
      if (iVar7 <= iVar10) {
        iVar5 = iVar10;
      }
      if (iVar5 < 2) {
        iVar10 = 2;
      }
      else if (iVar10 < iVar7) {
        iVar10 = iVar7;
      }
      uVar6 = fmod_memory_resize_20(param_1 + 0x10,iVar10);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x10);
    lVar8 = (longlong)*(int *)(param_1 + 0x18) * 0x20;
    puVar9 = (undefined8 *)(lVar8 + lVar2);
    *puVar9 = uVar3;
    puVar9[1] = uVar4;
    puVar9 = (undefined8 *)(lVar8 + 0x10 + lVar2);
    *puVar9 = CONCAT44(uStack_24,0xffffffff);
    puVar9[1] = uVar1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  else {
    puVar9 = (undefined8 *)((longlong)iVar11 * 0x20 + *(longlong *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(puVar9 + 2);
    *(undefined4 *)(puVar9 + 2) = 0xffffffff;
    uVar1 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar1;
    puVar9[3] = *param_3;
  }
  *param_4 = iVar11;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return 0;
}




/* FUN_180946ac0 @ 0x180946ac0 */

undefined8 FUN_180946ac0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_res8;
  
  if (*(longlong *)(param_1 + 0x68) == 0) {
    local_res8 = 0;
    if (*(int *)(param_1 + 0x88) == 0) {
      iVar1 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,&local_res8);
      uVar2 = local_res8;
      if (iVar1 != 0) {
        uVar2 = 0;
      }
      uVar2 = FUN_18094b560(uVar2,*(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0xc0));
    }
    else {
      iVar1 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,&local_res8);
      uVar2 = local_res8;
      if (iVar1 != 0) {
        uVar2 = 0;
      }
      uVar2 = fmod_dsp_set_channel_format(uVar2,0,0,0);
      if ((int)uVar2 == 0) {
        return 0;
      }
    }
  }
  else {
    uVar2 = fmod_dsp_set_parameter_int(*(longlong *)(param_1 + 0x68),1,
                          *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0xc0));
    if (((int)uVar2 == 0) &&
       (uVar2 = FUN_18094b560(*(undefined8 *)(param_1 + 0x68),
                              *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0xc0)),
       (int)uVar2 == 0)) {
      local_res8 = 0;
      iVar1 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,&local_res8);
      uVar2 = local_res8;
      if (iVar1 != 0) {
        uVar2 = 0;
      }
      uVar2 = fmod_dsp_set_channel_format(uVar2,0,0,0);
      if ((int)uVar2 == 0) {
        return 0;
      }
      return uVar2;
    }
  }
  return uVar2;
}




/* FUN_180946bd0 @ 0x180946bd0 */

undefined8 FUN_180946bd0(longlong param_1,ulonglong param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  
  cVar1 = *(char *)(*(longlong *)(param_1 + 0x38) + 0x783);
  if ((cVar1 == '\0') && ((char)param_2 == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 0x88) == 0) {
    local_res8 = 0;
    if (*(int *)(param_1 + 0x98) == 0) {
      iVar2 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,&local_res8);
      uVar4 = local_res8;
      if (iVar2 != 0) {
        uVar4 = uVar5;
      }
      uVar3 = fmod_dsp_set_metering_enabled(uVar4,param_2 & 0xff,uVar3);
      iVar2 = (int)uVar3;
      goto joined_r0x000180946cb5;
    }
    iVar2 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,&local_res8);
    uVar4 = local_res8;
    if (iVar2 != 0) {
      uVar4 = uVar5;
    }
    uVar4 = fmod_dsp_set_metering_enabled(uVar4,param_2 & 0xff,cVar1);
    iVar2 = (int)uVar4;
  }
  else {
    uVar4 = FUN_180998d10(**(undefined8 **)(param_1 + 0x80),param_2,cVar1);
    iVar2 = (int)uVar4;
  }
  if (iVar2 != 0) {
    return uVar4;
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    local_res8 = 0;
    iVar2 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,&local_res8);
    uVar4 = local_res8;
    if (iVar2 != 0) {
      uVar4 = uVar5;
    }
    uVar3 = fmod_dsp_set_metering_enabled(uVar4,0,uVar3);
    return uVar3;
  }
  uVar3 = FUN_180998d10(*(undefined8 *)
                         (*(longlong *)(param_1 + 0x90) + -8 +
                         (longlong)*(int *)(param_1 + 0x98) * 8),0,uVar3);
  iVar2 = (int)uVar3;
joined_r0x000180946cb5:
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180946d00 @ 0x180946d00 */

void FUN_180946d00(longlong param_1)

{
  char cVar1;
  
  if (((*(byte *)(param_1 + 0xc0) & 1) == 0) &&
     (*(char *)(*(longlong *)(param_1 + 0x40) + 0x75) == '\0')) {
    if (*(longlong *)(param_1 + 0x60) != 0) {
      cVar1 = FUN_18094a9c0();
      if (cVar1 != '\0') goto LAB_180946d3d;
    }
    FUN_18094b800(param_1,0);
    return;
  }
LAB_180946d3d:
  FUN_18094b800(param_1,1);
  return;
}




/* FUN_180946d50 @ 0x180946d50 */

undefined8 FUN_180946d50(longlong param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (*(char *)(*(longlong *)(param_1 + 0x40) + 0x74) == '\0') {
    if ((*(longlong *)(param_1 + 0x60) == 0) || (cVar2 = FUN_18094aa00(), cVar2 == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
  }
  else {
    cVar2 = '\x01';
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    *(char *)(*(longlong *)(param_1 + 0x48) + 0x2a) = cVar2;
  }
  if ((cVar2 == '\0') && (*(char *)(*(longlong *)(param_1 + 0x40) + 0x74) == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  fmod_channelcontrol_set_paused(*(undefined8 *)(param_1 + 0x78),uVar3);
  for (puVar1 = *(undefined8 **)(param_1 + 0x50); puVar1 != (undefined8 *)(param_1 + 0x50);
      puVar1 = (undefined8 *)*puVar1) {
    FUN_18094b940(puVar1[2],uVar3);
  }
  return 0;
}




/* FUN_180946e00 @ 0x180946e00 */

undefined8 FUN_180946e00(longlong param_1)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *(float *)(param_1 + 0xcc);
  fVar1 = *(float *)(param_1 + 0xc4);
  fVar2 = *(float *)(*(longlong *)(param_1 + 0x40) + 0x70);
  if ((*(uint *)(param_1 + 0xc0) >> 2 & 1) == 0) {
    fVar6 = *(float *)(*(longlong *)(param_1 + 0x40) + 0x30);
    if (DAT_180a3b368 < fVar6) {
      fVar6 = powf(DAT_180b27244,fVar6 * DAT_180b269d0);
    }
    else {
      fVar6 = 0.0;
    }
  }
  else {
    fVar6 = *(float *)(param_1 + 200);
  }
  fVar6 = fVar5 * fVar1 * fVar2 * fVar6;
  for (puVar3 = *(undefined8 **)(param_1 + 0xb0); puVar3 != (undefined8 *)(param_1 + 0xb0);
      puVar3 = (undefined8 *)*puVar3) {
    fVar5 = (float)FUN_1809a6b70(puVar3[2]);
    fVar6 = fVar6 * fVar5;
  }
  *(float *)(param_1 + 0xd0) = fVar6;
  uVar4 = fmod_channelcontrol_set_volume(*(undefined8 *)(param_1 + 0x78),fVar6);
  if ((int)uVar4 == 0) {
    if (*(longlong *)(param_1 + 0x70) != 0) {
      FUN_18095a370();
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* fmod_guid_to_string_180946ee0 @ 0x180946ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_to_string_180946ee0(longlong param_1)

{
  undefined1 auVar1 [16];
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_c8 [32];
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  sVar2 = FUN_180944330(*(undefined8 *)(param_1 + 0x40));
  if (sVar2 == 4) {
    uVar4 = fmod_channelcontrol_get_system_object(*(undefined8 *)(param_1 + 0x78),&local_58);
    if ((int)uVar4 == 0) {
      if ((*(uint *)(param_1 + 0xc0) >> 3 & 1) != 0) {
        uVar4 = fmod_system_detach_channel_group_from_port(local_58,*(undefined8 *)(param_1 + 0x78));
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) & 0xfffffff7;
      }
      local_a8 = local_a8 & 0xffffff00;
      iVar3 = fmod_system_attach_channel_group_to_port(local_58,*(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0xd4),
                            *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x78),
                            *(undefined8 *)(param_1 + 0x78));
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) | 8;
      }
      else {
        local_30 = 0;
        local_2c = 0;
        local_2a = 0;
        local_50 = 0;
        uStack_48 = 0;
        local_40 = 0;
        uStack_38 = 0;
        uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x18);
        auVar1 = *(undefined1 (*) [16])(*(longlong *)(param_1 + 0x40) + 0x10);
        local_98 = (uint)uVar4 & 0xff;
        local_68 = (ushort)((ulonglong)uVar4 >> 0x30) & 0xff;
        local_78 = (uint)((ulonglong)uVar4 >> 0x20);
        local_70 = local_78 >> 8 & 0xff;
        local_78 = local_78 & 0xff;
        local_80 = (uint)((ulonglong)uVar4 >> 0x18) & 0xff;
        local_88 = (uint)((ulonglong)uVar4 >> 0x10) & 0xff;
        local_90 = (uint)((ulonglong)uVar4 >> 8) & 0xff;
        local_60 = (uint)(byte)((ulonglong)uVar4 >> 0x38);
        local_a0 = (uint)auVar1._6_2_;
        local_a8 = auVar1._4_4_ & 0xffff;
        FUN_1808456e0(&local_50,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}");
      }
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0x1c;
  }
  return uVar4;
}




/* FUN_1809470c0 @ 0x1809470c0 */

undefined8 FUN_1809470c0(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar2 = fmod_channelcontrol_get_dsp_clock(*(undefined8 *)(param_1 + 0x78),param_1 + 0x30,param_2);
  if ((int)uVar2 == 0) {
    puVar3 = (undefined8 *)(param_1 + 0x50);
    for (puVar1 = (undefined8 *)*puVar3; puVar1 != puVar3; puVar1 = (undefined8 *)*puVar1) {
      uVar2 = FUN_1809470c0(puVar1[2],0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (puVar1 == puVar3) break;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* fmod_memory_alloc_6 @ 0x180947120 */

/* WARNING: Removing unreachable block (ram,0x0001809471ce) */
/* WARNING: Removing unreachable block (ram,0x0001809471e1) */
/* WARNING: Removing unreachable block (ram,0x00018094727c) */
/* WARNING: Removing unreachable block (ram,0x000180947217) */
/* WARNING: Removing unreachable block (ram,0x00018094721f) */

undefined8 fmod_memory_alloc_6(longlong *param_1)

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
    memset((void *)((longlong)iVar1 * 0x20 + *param_1),0,(longlong)-iVar1 << 5);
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




/* FUN_1809472a0 @ 0x1809472a0 */

undefined8 FUN_1809472a0(undefined1 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (*(int *)(lVar1 + 0x60) < 1) {
    return 0x1c;
  }
  if ((*(int *)(lVar1 + 0x60) == 1) && (uVar2 = fmod_repository_get_3(lVar1), (int)uVar2 != 0)) {
    return uVar2;
  }
  *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x60) + -1;
  *param_1 = 1;
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (*(int *)(lVar1 + 0x60) < 1) {
    return 0x1c;
  }
  if ((*(int *)(lVar1 + 0x60) == 1) && (uVar2 = fmod_repository_get_1(lVar1), (int)uVar2 != 0)) {
    return uVar2;
  }
  *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x60) + -1;
  param_1[0x20] = 1;
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (*(int *)(lVar1 + 0x60) < 1) {
    return 0x1c;
  }
  if ((*(int *)(lVar1 + 0x60) == 1) && (uVar2 = fmod_repository_get_2(lVar1), (int)uVar2 != 0)) {
    return uVar2;
  }
  *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x60) + -1;
  param_1[0x10] = 1;
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (*(int *)(lVar1 + 0x60) < 1) {
    return 0x1c;
  }
  if ((*(int *)(lVar1 + 0x60) == 1) && (uVar2 = fmod_repository_get_4(lVar1), (int)uVar2 != 0)) {
    return uVar2;
  }
  *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x60) + -1;
  param_1[0x30] = 1;
  uVar2 = FUN_1809a0a50(*(undefined8 *)(param_1 + 0x40));
  return uVar2;
}




/* fmod_repository_get_1 @ 0x180947360 */

int fmod_repository_get_1(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  uint *puVar14;
  longlong lVar15;
  uint *puVar16;
  uint *puVar17;
  longlong *plVar18;
  int *piVar19;
  
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    FUN_180842320();
  }
LAB_1809473b1:
  do {
    if (param_1[0xb] == 0) {
      iVar10 = *(int *)((longlong)param_1 + 0x54);
    }
    else {
      FUN_180842320(param_1[0xb]);
      iVar10 = *(int *)((longlong)param_1 + 0x54);
      FUN_1808423c0();
    }
    if (iVar10 == 0) {
      iVar10 = 0;
      goto LAB_180947793;
    }
    if ((int)param_1[7] != 0) {
      iVar10 = 0;
      lVar7 = 0;
      do {
        if (*(int *)(param_1[6] + lVar7 * 4) != -1) {
          iVar10 = *(int *)(param_1[6] + (longlong)iVar10 * 4);
          goto LAB_180947405;
        }
        iVar10 = iVar10 + 1;
        lVar7 = lVar7 + 1;
      } while (lVar7 != (int)param_1[7]);
    }
    iVar10 = -1;
LAB_180947405:
    lVar7 = param_1[5];
    puVar14 = (uint *)(param_1[8] + (longlong)iVar10 * 0x20);
    uVar2 = *puVar14;
    uVar3 = puVar14[1];
    lVar12 = *(longlong *)puVar14;
    uVar4 = puVar14[2];
    uVar5 = puVar14[3];
    lVar15 = *(longlong *)(puVar14 + 2);
    if (lVar7 != 0) {
      FUN_180842320();
    }
    if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
       (iVar13 = *(int *)(*param_1 +
                         (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[1] - 1U) * 4
                         ), iVar13 != -1)) {
      do {
        plVar8 = (longlong *)((longlong)iVar13 * 0x20 + param_1[2]);
        if ((*plVar8 == lVar12) && (plVar8[1] == lVar15)) {
          lVar11 = plVar8[3];
          goto LAB_18094749f;
        }
        iVar13 = (int)plVar8[2];
      } while (iVar13 != -1);
    }
    lVar11 = 0;
LAB_18094749f:
    if (lVar7 != 0) {
      FUN_1808423c0();
    }
    if (lVar11 != 0) {
      plVar8 = *(longlong **)((longlong)iVar10 * 0x20 + 0x18 + param_1[8]);
      if ((int)plVar8[1] != 0) {
        iVar10 = 0;
        lVar7 = 0;
        piVar19 = (int *)*plVar8;
        do {
          if (*piVar19 != -1) {
            iVar10 = ((int *)*plVar8)[iVar10];
            if (iVar10 != -1) goto LAB_180947510;
            break;
          }
          iVar10 = iVar10 + 1;
          lVar7 = lVar7 + 1;
          piVar19 = piVar19 + 1;
        } while (lVar7 != (int)plVar8[1]);
      }
LAB_1809475dd:
      FUN_18099dc80(plVar8);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x1b9,1);
      lVar7 = param_1[0xb];
      if (lVar7 != 0) {
        FUN_180842320();
      }
      if ((*(int *)((longlong)param_1 + 0x54) != 0) && ((int)param_1[7] != 0)) {
        lVar11 = (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[7] - 1U);
        piVar19 = (int *)(param_1[6] + lVar11 * 4);
        iVar10 = *(int *)(param_1[6] + lVar11 * 4);
        if (iVar10 != -1) {
          lVar11 = param_1[8];
          do {
            lVar9 = (longlong)iVar10 * 0x20;
            if ((*(longlong *)(lVar9 + lVar11) == lVar12) &&
               (*(longlong *)(lVar9 + 8 + lVar11) == lVar15)) {
              iVar10 = *piVar19;
              lVar15 = (longlong)iVar10 * 0x20;
              *(undefined8 *)(lVar15 + 0x18 + lVar11) = 0;
              *piVar19 = *(int *)(lVar15 + 0x10 + lVar11);
              *(int *)(lVar15 + 0x10 + lVar11) = (int)param_1[10];
              *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + -1;
              *(int *)(param_1 + 10) = iVar10;
              break;
            }
            piVar19 = (int *)(lVar11 + 0x10 + lVar9);
            iVar10 = *piVar19;
          } while (iVar10 != -1);
        }
      }
      if (lVar7 != 0) {
        FUN_1808423c0();
      }
      goto LAB_1809473b1;
    }
    lVar7 = param_1[0xb];
    if (lVar7 != 0) {
      FUN_180842320();
    }
    if ((int)param_1[7] != 0) {
      lVar11 = (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[7] - 1U);
      plVar8 = (longlong *)(param_1[6] + lVar11 * 4);
      iVar10 = *(int *)(param_1[6] + lVar11 * 4);
      if (iVar10 != -1) {
        do {
          plVar18 = (longlong *)((longlong)iVar10 * 0x20 + param_1[8]);
          if ((*plVar18 == lVar12) && (plVar18[1] == lVar15)) {
            iVar10 = FUN_18094a420();
            if (iVar10 == 0) {
              lVar15 = *plVar8;
              lVar12 = (longlong)(int)lVar15 * 0x20 + param_1[8];
              *(undefined8 *)(lVar12 + 0x18) = 0;
              *(int *)plVar8 = *(int *)(lVar12 + 0x10);
              *(int *)(lVar12 + 0x10) = (int)param_1[10];
              *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + -1;
              *(int *)(param_1 + 10) = (int)lVar15;
            }
            goto LAB_180947737;
          }
          iVar10 = (int)plVar18[2];
          plVar8 = plVar18 + 2;
        } while (iVar10 != -1);
      }
    }
    iVar10 = 0x1c;
LAB_180947737:
    if (lVar7 != 0) {
      FUN_1808423c0();
    }
    if (iVar10 != 0) {
LAB_180947793:
      if (lVar1 != 0) {
        FUN_1808423c0(lVar1);
      }
      return iVar10;
    }
  } while( true );
LAB_180947510:
  puVar14 = (uint *)((longlong)iVar10 * 0x10 + plVar8[2]);
  if ((int)plVar8[1] == 0) {
LAB_18094755c:
    iVar10 = 0x1c;
    goto LAB_180947793;
  }
  lVar7 = (longlong)(int)((int)plVar8[1] - 1U & *puVar14);
  puVar16 = (uint *)(*plVar8 + lVar7 * 4);
  uVar6 = *(uint *)(*plVar8 + lVar7 * 4);
  if (uVar6 == 0xffffffff) goto LAB_18094755c;
  while (puVar17 = (uint *)((longlong)(int)uVar6 * 0x10 + plVar8[2]), *puVar17 != *puVar14) {
    uVar6 = puVar17[1];
    puVar16 = puVar17 + 1;
    if (uVar6 == 0xffffffff) goto LAB_18094755c;
  }
  iVar10 = FUN_18084a630(lVar11,puVar14,puVar17 + 2);
  if (iVar10 != 0) goto LAB_180947793;
  uVar6 = *puVar16;
  lVar7 = (longlong)(int)uVar6 * 0x10 + plVar8[2];
  *(undefined8 *)(lVar7 + 8) = 0;
  *puVar16 = *(uint *)(lVar7 + 4);
  *(int *)(lVar7 + 4) = (int)plVar8[4];
  *(int *)((longlong)plVar8 + 0x24) = *(int *)((longlong)plVar8 + 0x24) + -1;
  *(uint *)(plVar8 + 4) = uVar6;
  if ((int)plVar8[1] == 0) goto LAB_1809475dd;
  iVar10 = 0;
  lVar7 = 0;
  piVar19 = (int *)*plVar8;
  while (*piVar19 == -1) {
    iVar10 = iVar10 + 1;
    lVar7 = lVar7 + 1;
    piVar19 = piVar19 + 1;
    if (lVar7 == (int)plVar8[1]) goto LAB_1809475dd;
  }
  iVar10 = ((int *)*plVar8)[iVar10];
  if (iVar10 == -1) goto LAB_1809475dd;
  goto LAB_180947510;
}




/* fmod_repository_get_2 @ 0x1809477e0 */

int fmod_repository_get_2(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  uint *puVar14;
  longlong lVar15;
  uint *puVar16;
  uint *puVar17;
  longlong *plVar18;
  int *piVar19;
  
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    FUN_180842320();
  }
LAB_180947831:
  do {
    if (param_1[0xb] == 0) {
      iVar10 = *(int *)((longlong)param_1 + 0x54);
    }
    else {
      FUN_180842320(param_1[0xb]);
      iVar10 = *(int *)((longlong)param_1 + 0x54);
      FUN_1808423c0();
    }
    if (iVar10 == 0) {
      iVar10 = 0;
      goto LAB_180947c13;
    }
    if ((int)param_1[7] != 0) {
      iVar10 = 0;
      lVar7 = 0;
      do {
        if (*(int *)(param_1[6] + lVar7 * 4) != -1) {
          iVar10 = *(int *)(param_1[6] + (longlong)iVar10 * 4);
          goto LAB_180947885;
        }
        iVar10 = iVar10 + 1;
        lVar7 = lVar7 + 1;
      } while (lVar7 != (int)param_1[7]);
    }
    iVar10 = -1;
LAB_180947885:
    lVar7 = param_1[5];
    puVar14 = (uint *)(param_1[8] + (longlong)iVar10 * 0x20);
    uVar2 = *puVar14;
    uVar3 = puVar14[1];
    lVar12 = *(longlong *)puVar14;
    uVar4 = puVar14[2];
    uVar5 = puVar14[3];
    lVar15 = *(longlong *)(puVar14 + 2);
    if (lVar7 != 0) {
      FUN_180842320();
    }
    if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
       (iVar13 = *(int *)(*param_1 +
                         (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[1] - 1U) * 4
                         ), iVar13 != -1)) {
      do {
        plVar8 = (longlong *)((longlong)iVar13 * 0x20 + param_1[2]);
        if ((*plVar8 == lVar12) && (plVar8[1] == lVar15)) {
          lVar11 = plVar8[3];
          goto LAB_18094791f;
        }
        iVar13 = (int)plVar8[2];
      } while (iVar13 != -1);
    }
    lVar11 = 0;
LAB_18094791f:
    if (lVar7 != 0) {
      FUN_1808423c0();
    }
    if (lVar11 != 0) {
      plVar8 = *(longlong **)((longlong)iVar10 * 0x20 + 0x18 + param_1[8]);
      if ((int)plVar8[1] != 0) {
        iVar10 = 0;
        lVar7 = 0;
        piVar19 = (int *)*plVar8;
        do {
          if (*piVar19 != -1) {
            iVar10 = ((int *)*plVar8)[iVar10];
            if (iVar10 != -1) goto LAB_180947990;
            break;
          }
          iVar10 = iVar10 + 1;
          lVar7 = lVar7 + 1;
          piVar19 = piVar19 + 1;
        } while (lVar7 != (int)plVar8[1]);
      }
LAB_180947a5d:
      FUN_18099dc80(plVar8);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x1b9,1);
      lVar7 = param_1[0xb];
      if (lVar7 != 0) {
        FUN_180842320();
      }
      if ((*(int *)((longlong)param_1 + 0x54) != 0) && ((int)param_1[7] != 0)) {
        lVar11 = (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[7] - 1U);
        piVar19 = (int *)(param_1[6] + lVar11 * 4);
        iVar10 = *(int *)(param_1[6] + lVar11 * 4);
        if (iVar10 != -1) {
          lVar11 = param_1[8];
          do {
            lVar9 = (longlong)iVar10 * 0x20;
            if ((*(longlong *)(lVar9 + lVar11) == lVar12) &&
               (*(longlong *)(lVar9 + 8 + lVar11) == lVar15)) {
              iVar10 = *piVar19;
              lVar15 = (longlong)iVar10 * 0x20;
              *(undefined8 *)(lVar15 + 0x18 + lVar11) = 0;
              *piVar19 = *(int *)(lVar15 + 0x10 + lVar11);
              *(int *)(lVar15 + 0x10 + lVar11) = (int)param_1[10];
              *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + -1;
              *(int *)(param_1 + 10) = iVar10;
              break;
            }
            piVar19 = (int *)(lVar11 + 0x10 + lVar9);
            iVar10 = *piVar19;
          } while (iVar10 != -1);
        }
      }
      if (lVar7 != 0) {
        FUN_1808423c0();
      }
      goto LAB_180947831;
    }
    lVar7 = param_1[0xb];
    if (lVar7 != 0) {
      FUN_180842320();
    }
    if ((int)param_1[7] != 0) {
      lVar11 = (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[7] - 1U);
      plVar8 = (longlong *)(param_1[6] + lVar11 * 4);
      iVar10 = *(int *)(param_1[6] + lVar11 * 4);
      if (iVar10 != -1) {
        do {
          plVar18 = (longlong *)((longlong)iVar10 * 0x20 + param_1[8]);
          if ((*plVar18 == lVar12) && (plVar18[1] == lVar15)) {
            iVar10 = FUN_18094a4f0();
            if (iVar10 == 0) {
              lVar15 = *plVar8;
              lVar12 = (longlong)(int)lVar15 * 0x20 + param_1[8];
              *(undefined8 *)(lVar12 + 0x18) = 0;
              *(int *)plVar8 = *(int *)(lVar12 + 0x10);
              *(int *)(lVar12 + 0x10) = (int)param_1[10];
              *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + -1;
              *(int *)(param_1 + 10) = (int)lVar15;
            }
            goto LAB_180947bb7;
          }
          iVar10 = (int)plVar18[2];
          plVar8 = plVar18 + 2;
        } while (iVar10 != -1);
      }
    }
    iVar10 = 0x1c;
LAB_180947bb7:
    if (lVar7 != 0) {
      FUN_1808423c0();
    }
    if (iVar10 != 0) {
LAB_180947c13:
      if (lVar1 != 0) {
        FUN_1808423c0(lVar1);
      }
      return iVar10;
    }
  } while( true );
LAB_180947990:
  puVar14 = (uint *)((longlong)iVar10 * 0x10 + plVar8[2]);
  if ((int)plVar8[1] == 0) {
LAB_1809479dc:
    iVar10 = 0x1c;
    goto LAB_180947c13;
  }
  lVar7 = (longlong)(int)((int)plVar8[1] - 1U & *puVar14);
  puVar16 = (uint *)(*plVar8 + lVar7 * 4);
  uVar6 = *(uint *)(*plVar8 + lVar7 * 4);
  if (uVar6 == 0xffffffff) goto LAB_1809479dc;
  while (puVar17 = (uint *)((longlong)(int)uVar6 * 0x10 + plVar8[2]), *puVar17 != *puVar14) {
    uVar6 = puVar17[1];
    puVar16 = puVar17 + 1;
    if (uVar6 == 0xffffffff) goto LAB_1809479dc;
  }
  iVar10 = FUN_18084a630(lVar11,puVar14,puVar17 + 2);
  if (iVar10 != 0) goto LAB_180947c13;
  uVar6 = *puVar16;
  lVar7 = (longlong)(int)uVar6 * 0x10 + plVar8[2];
  *(undefined8 *)(lVar7 + 8) = 0;
  *puVar16 = *(uint *)(lVar7 + 4);
  *(int *)(lVar7 + 4) = (int)plVar8[4];
  *(int *)((longlong)plVar8 + 0x24) = *(int *)((longlong)plVar8 + 0x24) + -1;
  *(uint *)(plVar8 + 4) = uVar6;
  if ((int)plVar8[1] == 0) goto LAB_180947a5d;
  iVar10 = 0;
  lVar7 = 0;
  piVar19 = (int *)*plVar8;
  while (*piVar19 == -1) {
    iVar10 = iVar10 + 1;
    lVar7 = lVar7 + 1;
    piVar19 = piVar19 + 1;
    if (lVar7 == (int)plVar8[1]) goto LAB_180947a5d;
  }
  iVar10 = ((int *)*plVar8)[iVar10];
  if (iVar10 == -1) goto LAB_180947a5d;
  goto LAB_180947990;
}




/* fmod_repository_get_3 @ 0x180947c60 */

int fmod_repository_get_3(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  uint *puVar14;
  longlong lVar15;
  uint *puVar16;
  uint *puVar17;
  longlong *plVar18;
  int *piVar19;
  
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    FUN_180842320();
  }
LAB_180947cb1:
  do {
    if (param_1[0xb] == 0) {
      iVar10 = *(int *)((longlong)param_1 + 0x54);
    }
    else {
      FUN_180842320(param_1[0xb]);
      iVar10 = *(int *)((longlong)param_1 + 0x54);
      FUN_1808423c0();
    }
    if (iVar10 == 0) {
      iVar10 = 0;
      goto LAB_180948093;
    }
    if ((int)param_1[7] != 0) {
      iVar10 = 0;
      lVar7 = 0;
      do {
        if (*(int *)(param_1[6] + lVar7 * 4) != -1) {
          iVar10 = *(int *)(param_1[6] + (longlong)iVar10 * 4);
          goto LAB_180947d05;
        }
        iVar10 = iVar10 + 1;
        lVar7 = lVar7 + 1;
      } while (lVar7 != (int)param_1[7]);
    }
    iVar10 = -1;
LAB_180947d05:
    lVar7 = param_1[5];
    puVar14 = (uint *)(param_1[8] + (longlong)iVar10 * 0x20);
    uVar2 = *puVar14;
    uVar3 = puVar14[1];
    lVar12 = *(longlong *)puVar14;
    uVar4 = puVar14[2];
    uVar5 = puVar14[3];
    lVar15 = *(longlong *)(puVar14 + 2);
    if (lVar7 != 0) {
      FUN_180842320();
    }
    if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
       (iVar13 = *(int *)(*param_1 +
                         (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[1] - 1U) * 4
                         ), iVar13 != -1)) {
      do {
        plVar8 = (longlong *)((longlong)iVar13 * 0x20 + param_1[2]);
        if ((*plVar8 == lVar12) && (plVar8[1] == lVar15)) {
          lVar11 = plVar8[3];
          goto LAB_180947d9f;
        }
        iVar13 = (int)plVar8[2];
      } while (iVar13 != -1);
    }
    lVar11 = 0;
LAB_180947d9f:
    if (lVar7 != 0) {
      FUN_1808423c0();
    }
    if (lVar11 != 0) {
      plVar8 = *(longlong **)((longlong)iVar10 * 0x20 + 0x18 + param_1[8]);
      if ((int)plVar8[1] != 0) {
        iVar10 = 0;
        lVar7 = 0;
        piVar19 = (int *)*plVar8;
        do {
          if (*piVar19 != -1) {
            iVar10 = ((int *)*plVar8)[iVar10];
            if (iVar10 != -1) goto LAB_180947e10;
            break;
          }
          iVar10 = iVar10 + 1;
          lVar7 = lVar7 + 1;
          piVar19 = piVar19 + 1;
        } while (lVar7 != (int)plVar8[1]);
      }
LAB_180947edd:
      fmod_memory_op_12(plVar8);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x1b9,1);
      lVar7 = param_1[0xb];
      if (lVar7 != 0) {
        FUN_180842320();
      }
      if ((*(int *)((longlong)param_1 + 0x54) != 0) && ((int)param_1[7] != 0)) {
        lVar11 = (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[7] - 1U);
        piVar19 = (int *)(param_1[6] + lVar11 * 4);
        iVar10 = *(int *)(param_1[6] + lVar11 * 4);
        if (iVar10 != -1) {
          lVar11 = param_1[8];
          do {
            lVar9 = (longlong)iVar10 * 0x20;
            if ((*(longlong *)(lVar9 + lVar11) == lVar12) &&
               (*(longlong *)(lVar9 + 8 + lVar11) == lVar15)) {
              iVar10 = *piVar19;
              lVar15 = (longlong)iVar10 * 0x20;
              *(undefined8 *)(lVar15 + 0x18 + lVar11) = 0;
              *piVar19 = *(int *)(lVar15 + 0x10 + lVar11);
              *(int *)(lVar15 + 0x10 + lVar11) = (int)param_1[10];
              *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + -1;
              *(int *)(param_1 + 10) = iVar10;
              break;
            }
            piVar19 = (int *)(lVar11 + 0x10 + lVar9);
            iVar10 = *piVar19;
          } while (iVar10 != -1);
        }
      }
      if (lVar7 != 0) {
        FUN_1808423c0();
      }
      goto LAB_180947cb1;
    }
    lVar7 = param_1[0xb];
    if (lVar7 != 0) {
      FUN_180842320();
    }
    if ((int)param_1[7] != 0) {
      lVar11 = (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[7] - 1U);
      plVar8 = (longlong *)(param_1[6] + lVar11 * 4);
      iVar10 = *(int *)(param_1[6] + lVar11 * 4);
      if (iVar10 != -1) {
        do {
          plVar18 = (longlong *)((longlong)iVar10 * 0x20 + param_1[8]);
          if ((*plVar18 == lVar12) && (plVar18[1] == lVar15)) {
            iVar10 = FUN_18094a4f0();
            if (iVar10 == 0) {
              lVar15 = *plVar8;
              lVar12 = (longlong)(int)lVar15 * 0x20 + param_1[8];
              *(undefined8 *)(lVar12 + 0x18) = 0;
              *(int *)plVar8 = *(int *)(lVar12 + 0x10);
              *(int *)(lVar12 + 0x10) = (int)param_1[10];
              *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + -1;
              *(int *)(param_1 + 10) = (int)lVar15;
            }
            goto LAB_180948037;
          }
          iVar10 = (int)plVar18[2];
          plVar8 = plVar18 + 2;
        } while (iVar10 != -1);
      }
    }
    iVar10 = 0x1c;
LAB_180948037:
    if (lVar7 != 0) {
      FUN_1808423c0();
    }
    if (iVar10 != 0) {
LAB_180948093:
      if (lVar1 != 0) {
        FUN_1808423c0(lVar1);
      }
      return iVar10;
    }
  } while( true );
LAB_180947e10:
  puVar14 = (uint *)((longlong)iVar10 * 0x10 + plVar8[2]);
  if ((int)plVar8[1] == 0) {
LAB_180947e5c:
    iVar10 = 0x1c;
    goto LAB_180948093;
  }
  lVar7 = (longlong)(int)((int)plVar8[1] - 1U & *puVar14);
  puVar16 = (uint *)(*plVar8 + lVar7 * 4);
  uVar6 = *(uint *)(*plVar8 + lVar7 * 4);
  if (uVar6 == 0xffffffff) goto LAB_180947e5c;
  while (puVar17 = (uint *)((longlong)(int)uVar6 * 0x10 + plVar8[2]), *puVar17 != *puVar14) {
    uVar6 = puVar17[1];
    puVar16 = puVar17 + 1;
    if (uVar6 == 0xffffffff) goto LAB_180947e5c;
  }
  iVar10 = FUN_18084a630(lVar11,puVar14,puVar17 + 2);
  if (iVar10 != 0) goto LAB_180948093;
  uVar6 = *puVar16;
  lVar7 = (longlong)(int)uVar6 * 0x10 + plVar8[2];
  *(undefined8 *)(lVar7 + 8) = 0;
  *puVar16 = *(uint *)(lVar7 + 4);
  *(int *)(lVar7 + 4) = (int)plVar8[4];
  *(int *)((longlong)plVar8 + 0x24) = *(int *)((longlong)plVar8 + 0x24) + -1;
  *(uint *)(plVar8 + 4) = uVar6;
  if ((int)plVar8[1] == 0) goto LAB_180947edd;
  iVar10 = 0;
  lVar7 = 0;
  piVar19 = (int *)*plVar8;
  while (*piVar19 == -1) {
    iVar10 = iVar10 + 1;
    lVar7 = lVar7 + 1;
    piVar19 = piVar19 + 1;
    if (lVar7 == (int)plVar8[1]) goto LAB_180947edd;
  }
  iVar10 = ((int *)*plVar8)[iVar10];
  if (iVar10 == -1) goto LAB_180947edd;
  goto LAB_180947e10;
}




/* fmod_repository_get_4 @ 0x1809480e0 */

int fmod_repository_get_4(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  uint *puVar14;
  longlong lVar15;
  uint *puVar16;
  uint *puVar17;
  longlong *plVar18;
  int *piVar19;
  
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    FUN_180842320();
  }
LAB_180948131:
  do {
    if (param_1[0xb] == 0) {
      iVar10 = *(int *)((longlong)param_1 + 0x54);
    }
    else {
      FUN_180842320(param_1[0xb]);
      iVar10 = *(int *)((longlong)param_1 + 0x54);
      FUN_1808423c0();
    }
    if (iVar10 == 0) {
      iVar10 = 0;
      goto LAB_180948513;
    }
    if ((int)param_1[7] != 0) {
      iVar10 = 0;
      lVar7 = 0;
      do {
        if (*(int *)(param_1[6] + lVar7 * 4) != -1) {
          iVar10 = *(int *)(param_1[6] + (longlong)iVar10 * 4);
          goto LAB_180948185;
        }
        iVar10 = iVar10 + 1;
        lVar7 = lVar7 + 1;
      } while (lVar7 != (int)param_1[7]);
    }
    iVar10 = -1;
LAB_180948185:
    lVar7 = param_1[5];
    puVar14 = (uint *)(param_1[8] + (longlong)iVar10 * 0x20);
    uVar2 = *puVar14;
    uVar3 = puVar14[1];
    lVar12 = *(longlong *)puVar14;
    uVar4 = puVar14[2];
    uVar5 = puVar14[3];
    lVar15 = *(longlong *)(puVar14 + 2);
    if (lVar7 != 0) {
      FUN_180842320();
    }
    if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
       (iVar13 = *(int *)(*param_1 +
                         (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[1] - 1U) * 4
                         ), iVar13 != -1)) {
      do {
        plVar8 = (longlong *)((longlong)iVar13 * 0x20 + param_1[2]);
        if ((*plVar8 == lVar12) && (plVar8[1] == lVar15)) {
          lVar11 = plVar8[3];
          goto LAB_18094821f;
        }
        iVar13 = (int)plVar8[2];
      } while (iVar13 != -1);
    }
    lVar11 = 0;
LAB_18094821f:
    if (lVar7 != 0) {
      FUN_1808423c0();
    }
    if (lVar11 != 0) {
      plVar8 = *(longlong **)((longlong)iVar10 * 0x20 + 0x18 + param_1[8]);
      if ((int)plVar8[1] != 0) {
        iVar10 = 0;
        lVar7 = 0;
        piVar19 = (int *)*plVar8;
        do {
          if (*piVar19 != -1) {
            iVar10 = ((int *)*plVar8)[iVar10];
            if (iVar10 != -1) goto LAB_180948290;
            break;
          }
          iVar10 = iVar10 + 1;
          lVar7 = lVar7 + 1;
          piVar19 = piVar19 + 1;
        } while (lVar7 != (int)plVar8[1]);
      }
LAB_18094835d:
      fmod_playback_system_op_1(plVar8);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x1b9,1);
      lVar7 = param_1[0xb];
      if (lVar7 != 0) {
        FUN_180842320();
      }
      if ((*(int *)((longlong)param_1 + 0x54) != 0) && ((int)param_1[7] != 0)) {
        lVar11 = (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[7] - 1U);
        piVar19 = (int *)(param_1[6] + lVar11 * 4);
        iVar10 = *(int *)(param_1[6] + lVar11 * 4);
        if (iVar10 != -1) {
          lVar11 = param_1[8];
          do {
            lVar9 = (longlong)iVar10 * 0x20;
            if ((*(longlong *)(lVar9 + lVar11) == lVar12) &&
               (*(longlong *)(lVar9 + 8 + lVar11) == lVar15)) {
              iVar10 = *piVar19;
              lVar15 = (longlong)iVar10 * 0x20;
              *(undefined8 *)(lVar15 + 0x18 + lVar11) = 0;
              *piVar19 = *(int *)(lVar15 + 0x10 + lVar11);
              *(int *)(lVar15 + 0x10 + lVar11) = (int)param_1[10];
              *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + -1;
              *(int *)(param_1 + 10) = iVar10;
              break;
            }
            piVar19 = (int *)(lVar11 + 0x10 + lVar9);
            iVar10 = *piVar19;
          } while (iVar10 != -1);
        }
      }
      if (lVar7 != 0) {
        FUN_1808423c0();
      }
      goto LAB_180948131;
    }
    lVar7 = param_1[0xb];
    if (lVar7 != 0) {
      FUN_180842320();
    }
    if ((int)param_1[7] != 0) {
      lVar11 = (longlong)(int)((uVar2 ^ uVar3 ^ uVar4 ^ uVar5) & (int)param_1[7] - 1U);
      plVar8 = (longlong *)(param_1[6] + lVar11 * 4);
      iVar10 = *(int *)(param_1[6] + lVar11 * 4);
      if (iVar10 != -1) {
        do {
          plVar18 = (longlong *)((longlong)iVar10 * 0x20 + param_1[8]);
          if ((*plVar18 == lVar12) && (plVar18[1] == lVar15)) {
            iVar10 = FUN_18094a4f0();
            if (iVar10 == 0) {
              lVar15 = *plVar8;
              lVar12 = (longlong)(int)lVar15 * 0x20 + param_1[8];
              *(undefined8 *)(lVar12 + 0x18) = 0;
              *(int *)plVar8 = *(int *)(lVar12 + 0x10);
              *(int *)(lVar12 + 0x10) = (int)param_1[10];
              *(int *)((longlong)param_1 + 0x54) = *(int *)((longlong)param_1 + 0x54) + -1;
              *(int *)(param_1 + 10) = (int)lVar15;
            }
            goto LAB_1809484b7;
          }
          iVar10 = (int)plVar18[2];
          plVar8 = plVar18 + 2;
        } while (iVar10 != -1);
      }
    }
    iVar10 = 0x1c;
LAB_1809484b7:
    if (lVar7 != 0) {
      FUN_1808423c0();
    }
    if (iVar10 != 0) {
LAB_180948513:
      if (lVar1 != 0) {
        FUN_1808423c0(lVar1);
      }
      return iVar10;
    }
  } while( true );
LAB_180948290:
  puVar14 = (uint *)((longlong)iVar10 * 0x10 + plVar8[2]);
  if ((int)plVar8[1] == 0) {
LAB_1809482dc:
    iVar10 = 0x1c;
    goto LAB_180948513;
  }
  lVar7 = (longlong)(int)((int)plVar8[1] - 1U & *puVar14);
  puVar16 = (uint *)(*plVar8 + lVar7 * 4);
  uVar6 = *(uint *)(*plVar8 + lVar7 * 4);
  if (uVar6 == 0xffffffff) goto LAB_1809482dc;
  while (puVar17 = (uint *)((longlong)(int)uVar6 * 0x10 + plVar8[2]), *puVar17 != *puVar14) {
    uVar6 = puVar17[1];
    puVar16 = puVar17 + 1;
    if (uVar6 == 0xffffffff) goto LAB_1809482dc;
  }
  iVar10 = FUN_18084a630(lVar11,puVar14,puVar17 + 2);
  if (iVar10 != 0) goto LAB_180948513;
  uVar6 = *puVar16;
  lVar7 = (longlong)(int)uVar6 * 0x10 + plVar8[2];
  *(undefined8 *)(lVar7 + 8) = 0;
  *puVar16 = *(uint *)(lVar7 + 4);
  *(int *)(lVar7 + 4) = (int)plVar8[4];
  *(int *)((longlong)plVar8 + 0x24) = *(int *)((longlong)plVar8 + 0x24) + -1;
  *(uint *)(plVar8 + 4) = uVar6;
  if ((int)plVar8[1] == 0) goto LAB_18094835d;
  iVar10 = 0;
  lVar7 = 0;
  piVar19 = (int *)*plVar8;
  while (*piVar19 == -1) {
    iVar10 = iVar10 + 1;
    lVar7 = lVar7 + 1;
    piVar19 = piVar19 + 1;
    if (lVar7 == (int)plVar8[1]) goto LAB_18094835d;
  }
  iVar10 = ((int *)*plVar8)[iVar10];
  if (iVar10 == -1) goto LAB_18094835d;
  goto LAB_180948290;
}




/* fmod_bus_enumerate_all @ 0x180948560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_bus_enumerate_all(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 *param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  float fVar4;
  undefined1 uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  undefined4 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  undefined1 auStack_178 [32];
  longlong local_158;
  longlong *local_150;
  longlong *local_148;
  longlong local_140;
  longlong local_138;
  int local_130 [2];
  longlong local_128;
  int local_120;
  longlong local_118;
  longlong local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  char local_e8 [8];
  longlong local_e0;
  char local_d8;
  longlong local_d0;
  char local_c8;
  longlong local_c0;
  char local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong *local_a0;
  longlong *local_98;
  undefined1 local_90 [40];
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  if (param_4 == (undefined8 *)0x0) {
    return 0x1c;
  }
  *param_4 = 0;
  local_118 = param_3;
  local_108 = param_1;
  local_100 = param_4;
  lVar10 = (**(code **)(*(longlong *)*param_1 + 0x148))((longlong *)*param_1,param_2,1);
  local_110 = lVar10;
  if (lVar10 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_90);
    return 0x4a;
  }
  if ((*(byte *)(lVar10 + 0xc4) & 1) == 0) {
    if (param_3 == 0) {
      return 0x1c;
    }
    uVar17 = *(undefined4 *)(param_3 + 0x2dc);
  }
  else {
    uVar17 = 0xffffffff;
    local_118 = 0;
    param_3 = 0;
  }
  lVar11 = FUN_180949490(param_1[1],param_2,uVar17);
  if (lVar11 != 0) {
    return 0x1c;
  }
  local_148 = (longlong *)0x0;
  local_158 = param_3;
  uVar12 = FUN_18099eaa0(param_1[2],&local_148,lVar10,uVar17);
  if ((int)uVar12 != 0) {
    return uVar12;
  }
  local_98 = local_148;
  local_a8 = param_1[2];
  local_e8[0] = '\0';
  local_d8 = '\0';
  local_e0 = local_a8 + 0x38;
  local_c8 = '\0';
  *(int *)(local_a8 + 0x98) = *(int *)(local_a8 + 0x98) + 1;
  local_d0 = local_a8 + 0x170;
  *(int *)(local_a8 + 0x1d0) = *(int *)(local_a8 + 0x1d0) + 1;
  local_c0 = local_a8 + 0x108;
  *(int *)(local_a8 + 0x168) = *(int *)(local_a8 + 0x168) + 1;
  local_b0 = local_a8 + 0x1d8;
  *(int *)(local_a8 + 0x238) = *(int *)(local_a8 + 0x238) + 1;
  uVar2 = param_1[3];
  local_b8 = '\0';
  local_138 = 0;
  local_128 = 0;
  sVar6 = FUN_180944330(lVar10);
  plVar13 = local_98;
  if (sVar6 == 0) {
    if ((*(byte *)(lVar10 + 0xc4) & 1) == 0) {
      uVar12 = 0x1c;
      goto LAB_180948d33;
    }
    uVar7 = fmod_system_create_channel_group(uVar2,"Input Bus",&local_138);
  }
  else {
    if (sVar6 == 1) {
      pcVar16 = "Group Bus";
    }
    else {
      if (sVar6 == 2) {
        uVar7 = fmod_system_create_channel_group(uVar2,"ReturnBus",&local_138);
        uVar12 = (ulonglong)uVar7;
        plVar13 = local_98;
        if (uVar7 != 0) goto LAB_180948d33;
        uVar7 = fmod_system_create_dsp_by_type(uVar2,0x19,&local_128);
        uVar12 = (ulonglong)uVar7;
        plVar13 = local_98;
        if (uVar7 != 0) goto LAB_180948d33;
        uVar7 = fmod_dsp_set_active(local_128,1);
        uVar12 = (ulonglong)uVar7;
        plVar13 = local_98;
        if (uVar7 != 0) goto LAB_180948d33;
        uVar7 = fmod_channelcontrol_add_dsp(local_138,0xfffffffd,local_128);
        goto joined_r0x0001809487d0;
      }
      if (sVar6 == 3) {
        pcVar16 = "Master Bus";
      }
      else {
        if (sVar6 != 4) {
          uVar12 = 0x1c;
          goto LAB_180948d33;
        }
        pcVar16 = "Output Port";
      }
    }
    uVar7 = fmod_system_create_channel_group(uVar2,pcVar16,&local_138);
  }
joined_r0x0001809487d0:
  plVar13 = local_98;
  uVar12 = (ulonglong)uVar7;
  if (uVar7 == 0) {
    local_148[0xd] = local_128;
    local_148[0xf] = local_138;
    uVar7 = fmod_channelcontrol_set_volume_ramp(local_138,0);
    uVar12 = (ulonglong)uVar7;
    plVar13 = local_98;
    if (uVar7 == 0) {
      lVar11 = *(longlong *)(lVar10 + 0x68);
      if (lVar11 != 0) {
        if (*(longlong *)(lVar11 + 8) != 0) {
          uVar12 = 0x1c;
          goto LAB_180948d33;
        }
        FUN_1809814a0(lVar11,local_148);
        local_148[9] = lVar11;
      }
      if (param_3 == 0) {
        lVar11 = param_1[2] + 0x290;
      }
      else {
        lVar11 = (**(code **)(*(longlong *)(param_3 + 8) + 0x38))(param_3 + 8);
      }
      uVar7 = FUN_18099ba70(lVar11,local_148);
      plVar1 = local_148;
      uVar12 = (ulonglong)uVar7;
      plVar13 = local_98;
      if (uVar7 == 0) {
        lVar11 = (**(code **)*local_148)(local_148);
        for (uVar18 = *(ulonglong *)(lVar11 + 0x38);
            (*(ulonglong *)(lVar11 + 0x38) <= uVar18 &&
            (uVar18 < (longlong)*(int *)(lVar11 + 0x40) * 0x10 + *(ulonglong *)(lVar11 + 0x38)));
            uVar18 = uVar18 + 0x10) {
          local_140 = 0;
          uVar7 = FUN_18099e430(param_1[2],uVar18,0xffffffff,&local_140);
          uVar12 = (ulonglong)uVar7;
          plVar13 = local_98;
          if (uVar7 != 0) goto LAB_180948d33;
          if (local_140 != 0) {
            uVar7 = fmod_list_add(local_140,plVar1,1);
            uVar12 = (ulonglong)uVar7;
            plVar13 = local_98;
            if (uVar7 != 0) goto LAB_180948d33;
          }
        }
        lVar11 = (**(code **)*local_148)();
        local_f8 = *(undefined8 *)(lVar11 + 0x10);
        uStack_f0 = *(undefined8 *)(lVar11 + 0x18);
        uVar7 = fmod_repository_add_1809a4d10(param_1[1],&local_f8,local_148);
        uVar12 = (ulonglong)uVar7;
        plVar13 = local_98;
        if (uVar7 == 0) {
          uVar7 = FUN_1809a4920(param_1[2],local_148);
          uVar12 = (ulonglong)uVar7;
          plVar13 = local_98;
          if (uVar7 == 0) {
            uVar7 = fmod_list_format_guids(local_148);
            uVar12 = (ulonglong)uVar7;
            plVar13 = local_98;
            if (uVar7 == 0) {
              uVar7 = FUN_180946bd0(local_148,0);
              uVar12 = (ulonglong)uVar7;
              plVar13 = local_98;
              if (uVar7 == 0) {
                iVar9 = *(int *)(lVar10 + 0x88);
                iVar8 = *(int *)(lVar10 + 0x98);
                local_120 = iVar8;
                if ((iVar9 != 0) || (iVar8 != 0)) {
                  local_130[0] = 0;
                  local_f8 = 0;
                  uVar7 = fmod_channelcontrol_get_dsp(local_148[0xf],0xfffffffe,&local_f8);
                  uVar12 = (ulonglong)uVar7;
                  plVar13 = local_98;
                  if (uVar7 != 0) goto LAB_180948d33;
                  uVar7 = fmod_channelcontrol_get_dsp_index(local_148[0xf],local_f8,local_130);
                  uVar12 = (ulonglong)uVar7;
                  plVar13 = local_98;
                  if (uVar7 != 0) goto LAB_180948d33;
                  iVar20 = -*(int *)((longlong)local_148 + 0x8c);
                  if (-*(int *)((longlong)local_148 + 0x8c) < 0) {
                    iVar20 = *(int *)((longlong)local_148 + 0x8c);
                  }
                  if (iVar20 < iVar9) {
                    uVar7 = fmod_memory_strdup(local_148 + 0x10,iVar9);
                    uVar12 = (ulonglong)uVar7;
                    plVar13 = local_98;
                    if (uVar7 != 0) goto LAB_180948d33;
                  }
                  fVar4 = DAT_180b26f2c;
                  iVar20 = 0;
                  if (0 < iVar9) {
                    lVar10 = 0;
                    do {
                      local_140 = 0;
                      lVar11 = local_108[2];
                      lVar3 = *(longlong *)(local_110 + 0x80);
                      uVar17 = *(undefined4 *)(*(longlong *)(local_110 + 0xa0) + lVar10 * 4);
                      uVar5 = (**(code **)(*local_148 + 0x28))(local_148);
                      local_150 = &local_140;
                      local_158 = CONCAT44(local_158._4_4_,uVar17);
                      uVar7 = FUN_1809977b0(lVar11 + 0x388,(longlong)iVar20 * 0x10 + lVar3,local_118
                                            ,uVar5);
                      plVar1 = local_148;
                      uVar12 = (ulonglong)uVar7;
                      plVar13 = local_98;
                      if (uVar7 != 0) goto LAB_180948d33;
                      plVar13 = local_148 + 0x10;
                      iVar8 = *(int *)((longlong)local_148 + 0x8c);
                      iVar14 = (int)local_148[0x11] + 1;
                      iVar15 = -iVar8;
                      if (-1 < iVar8) {
                        iVar15 = iVar8;
                      }
                      if (iVar15 < iVar14) {
                        iVar15 = -iVar8;
                        if (-1 < iVar8) {
                          iVar15 = iVar8;
                        }
                        iVar15 = (int)((float)iVar15 * fVar4);
                        iVar8 = iVar15;
                        if (iVar15 < iVar14) {
                          iVar8 = iVar14;
                        }
                        if (iVar8 < 8) {
                          iVar15 = 8;
                        }
                        else if (iVar15 < iVar14) {
                          iVar15 = iVar14;
                        }
                        iVar8 = fmod_memory_strdup(plVar13,iVar15);
                        if (iVar8 == 0) goto LAB_180948ad9;
                      }
                      else {
LAB_180948ad9:
                        *(longlong *)(*plVar13 + (longlong)(int)plVar1[0x11] * 8) = local_140;
                        plVar1 = plVar1 + 0x11;
                        *(int *)plVar1 = (int)*plVar1 + 1;
                      }
                      uVar7 = fmod_channelcontrol_add_dsp(local_148[0xf],local_130[0] + 1,
                                            *(undefined8 *)(local_140 + 0x30));
                      uVar12 = (ulonglong)uVar7;
                      plVar13 = local_98;
                      if (uVar7 != 0) goto LAB_180948d33;
                      iVar20 = iVar20 + 1;
                      lVar10 = lVar10 + 1;
                      iVar8 = local_120;
                    } while (lVar10 < iVar9);
                  }
                  iVar9 = -*(int *)((longlong)local_148 + 0x9c);
                  if (-*(int *)((longlong)local_148 + 0x9c) < 0) {
                    iVar9 = *(int *)((longlong)local_148 + 0x9c);
                  }
                  if (iVar9 < iVar8) {
                    uVar7 = fmod_memory_strdup(local_148 + 0x12,iVar8);
                    uVar12 = (ulonglong)uVar7;
                    plVar13 = local_98;
                    if (uVar7 != 0) goto LAB_180948d33;
                  }
                  uVar19 = 0;
                  param_4 = local_100;
                  uVar18 = uVar19;
                  if (0 < iVar8) {
                    do {
                      local_140 = 0;
                      lVar10 = local_108[2];
                      lVar11 = *(longlong *)(local_110 + 0x90);
                      uVar17 = *(undefined4 *)(*(longlong *)(local_110 + 0xb0) + uVar18 * 4);
                      uVar5 = (**(code **)(*local_148 + 0x28))(local_148);
                      local_150 = &local_140;
                      local_158 = CONCAT44(local_158._4_4_,uVar17);
                      uVar7 = FUN_1809977b0(lVar10 + 0x388,(longlong)(int)uVar19 * 0x10 + lVar11,
                                            local_118,uVar5);
                      plVar1 = local_148;
                      uVar12 = (ulonglong)uVar7;
                      plVar13 = local_98;
                      if (uVar7 != 0) goto LAB_180948d33;
                      plVar13 = local_148 + 0x12;
                      iVar9 = *(int *)((longlong)local_148 + 0x9c);
                      iVar15 = (int)local_148[0x13] + 1;
                      iVar20 = -iVar9;
                      if (-1 < iVar9) {
                        iVar20 = iVar9;
                      }
                      if (iVar20 < iVar15) {
                        iVar20 = -iVar9;
                        if (-1 < iVar9) {
                          iVar20 = iVar9;
                        }
                        iVar20 = (int)((float)iVar20 * fVar4);
                        iVar9 = iVar20;
                        if (iVar20 < iVar15) {
                          iVar9 = iVar15;
                        }
                        if (iVar9 < 8) {
                          iVar20 = 8;
                        }
                        else if (iVar20 < iVar15) {
                          iVar20 = iVar15;
                        }
                        iVar9 = fmod_memory_strdup(plVar13,iVar20);
                        if (iVar9 == 0) goto LAB_180948c36;
                      }
                      else {
LAB_180948c36:
                        *(longlong *)(*plVar13 + (longlong)(int)plVar1[0x13] * 8) = local_140;
                        plVar1 = plVar1 + 0x13;
                        *(int *)plVar1 = (int)*plVar1 + 1;
                      }
                      uVar7 = fmod_channelcontrol_add_dsp(local_148[0xf],local_130[0],
                                            *(undefined8 *)(local_140 + 0x30));
                      uVar12 = (ulonglong)uVar7;
                      plVar13 = local_98;
                      if (uVar7 != 0) goto LAB_180948d33;
                      uVar19 = (ulonglong)((int)uVar19 + 1);
                      uVar18 = uVar18 + 1;
                      param_4 = local_100;
                    } while ((longlong)uVar18 < (longlong)iVar8);
                  }
                }
                plVar1 = local_148;
                uVar7 = FUN_180946ac0(local_148);
                uVar12 = (ulonglong)uVar7;
                plVar13 = local_98;
                if (uVar7 == 0) {
                  uVar7 = *(uint *)(plVar1 + 0x18);
                  uVar7 = FUN_180946bd0(plVar1,CONCAT31((uint3)(uVar7 >> 9),(char)(uVar7 >> 1)) &
                                               0xffffff01);
                  uVar12 = (ulonglong)uVar7;
                  plVar13 = local_98;
                  if (uVar7 == 0) {
                    uVar7 = FUN_180996190(local_148,1);
                    uVar12 = (ulonglong)uVar7;
                    plVar13 = local_98;
                    if (uVar7 == 0) {
                      uVar7 = FUN_180996190(local_148,0);
                      uVar12 = (ulonglong)uVar7;
                      plVar13 = local_98;
                      if (uVar7 == 0) {
                        uVar7 = FUN_180946d00(local_148);
                        uVar12 = (ulonglong)uVar7;
                        plVar13 = local_98;
                        if (uVar7 == 0) {
                          uVar7 = fmod_channelcontrol_set_volume_ramp(local_148[0xf],1);
                          uVar12 = (ulonglong)uVar7;
                          plVar13 = local_98;
                          if (uVar7 == 0) {
                            local_a0 = (longlong *)0x0;
                            *(int *)(local_148 + 0x1d) = (int)local_148[0x1d] + 1;
                            uVar7 = FUN_1809472a0(local_e8);
                            plVar13 = local_a0;
                            uVar12 = (ulonglong)uVar7;
                            if (uVar7 == 0) {
                              *param_4 = local_148;
                              plVar13 = local_a0;
                              uVar12 = 0;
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
        }
      }
    }
  }
LAB_180948d33:
  if (plVar13 != (longlong *)0x0) {
    FUN_1809a1210(local_a8,plVar13);
  }
  if (local_b8 == '\0') {
    *(undefined4 *)(local_b0 + 0x60) = 0;
    FUN_180946370(local_b0 + 0x30);
  }
  if (local_c8 == '\0') {
    *(undefined4 *)(local_c0 + 0x60) = 0;
    FUN_180945c80(local_c0 + 0x30);
  }
  if (local_d8 == '\0') {
    *(undefined4 *)(local_d0 + 0x60) = 0;
    FUN_180945ed0(local_d0 + 0x30);
  }
  if (local_e8[0] == '\0') {
    *(undefined4 *)(local_e0 + 0x60) = 0;
    FUN_180946120(local_e0 + 0x30);
    return uVar12;
  }
  return uVar12;
}




/* FUN_180948dd0 @ 0x180948dd0 */

undefined8 FUN_180948dd0(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe8) + -1;
  *(int *)(param_1 + 0xe8) = iVar1;
  if (iVar1 < 0) {
    return 0x1c;
  }
  if (param_2 == 0) {
    return 0x1f;
  }
  *(bool *)param_2 = iVar1 != 0;
  return 0;
}




/* FUN_180948e00 @ 0x180948e00 */

undefined8 FUN_180948e00(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
  plVar1 = (longlong *)(param_2 + 0xa0);
  plVar4 = (longlong *)(*plVar1 + -0x20);
  if (*plVar1 == 0) {
    plVar4 = plVar7;
  }
  plVar5 = plVar7;
  if (plVar4 != (longlong *)0x0) {
    plVar5 = plVar4 + 4;
  }
  while (plVar5 != plVar1) {
    plVar4 = plVar5 + -4;
    if (plVar5 == (longlong *)0x0) {
      plVar4 = plVar7;
    }
    uVar3 = FUN_180998850(plVar4,param_2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (plVar5 == plVar1) break;
    plVar4 = (longlong *)(*plVar5 + -0x20);
    if (*plVar5 == 0) {
      plVar4 = plVar7;
    }
    plVar5 = plVar7;
    if (plVar4 != (longlong *)0x0) {
      plVar5 = plVar4 + 4;
    }
  }
  plVar1 = (longlong *)(param_2 + 0x50);
  while ((plVar4 = (longlong *)*plVar1, plVar4 != plVar1 ||
         (*(longlong **)(param_2 + 0x58) != plVar1))) {
    if (plVar4 == plVar1) {
      plVar4 = plVar7;
    }
    plVar5 = plVar1;
    if (plVar4 != (longlong *)0x0) {
      plVar5 = plVar4;
    }
    fmod_list_build(plVar5[2]);
  }
  uVar3 = fmod_channelcontrol_remove_dsp(*(undefined8 *)(param_2 + 0x78),0);
  if ((int)uVar3 == 0) {
    for (puVar6 = *(undefined8 **)(param_2 + 0x80);
        (*(undefined8 **)(param_2 + 0x80) <= puVar6 &&
        (puVar6 < *(undefined8 **)(param_2 + 0x80) + *(int *)(param_2 + 0x88))); puVar6 = puVar6 + 1
        ) {
      uVar3 = FUN_180997e30(*(longlong *)(param_1 + 0x10) + 0x388,*puVar6);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    for (puVar6 = *(undefined8 **)(param_2 + 0x90);
        (*(undefined8 **)(param_2 + 0x90) <= puVar6 &&
        (puVar6 < *(undefined8 **)(param_2 + 0x90) + *(int *)(param_2 + 0x98))); puVar6 = puVar6 + 1
        ) {
      uVar3 = FUN_180997e30(*(longlong *)(param_1 + 0x10) + 0x388,*puVar6);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = fmod_memory_free(param_2 + 0x80);
    if (((int)uVar3 == 0) && (uVar3 = fmod_memory_free(param_2 + 0x90), (int)uVar3 == 0)) {
      lVar2 = *(longlong *)(param_2 + 0x60);
      uVar3 = fmod_list_build(param_2);
      if ((((int)uVar3 == 0) &&
          (((lVar2 == 0 ||
            (uVar3 = FUN_1809a4a40(*(undefined8 *)(param_2 + 0x38),lVar2), (int)uVar3 == 0)) &&
           (uVar3 = FUN_1809a4fb0(*(undefined8 *)(param_1 + 0x10),param_2), (int)uVar3 == 0)))) &&
         (uVar3 = FUN_18094b1b0(*(undefined8 *)(param_1 + 0x10),param_2), (int)uVar3 == 0)) {
        uVar3 = fmod_repository_find_18096ac60(*(undefined8 *)(param_1 + 8),param_2);
        if (((int)uVar3 == 0x1f) || ((int)uVar3 == 0)) {
          plVar1 = (longlong *)(param_2 + 0xb0);
          while (((longlong *)*plVar1 != plVar1 || (*(longlong **)(param_2 + 0xb8) != plVar1))) {
            uVar3 = fmod_list_remove(((longlong *)*plVar1)[2],param_2,0);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_1809a4ca0(*(undefined8 *)(param_1 + 0x10));
            if ((int)uVar3 != 0) {
              return uVar3;
            }
          }
          uVar3 = fmod_playback_property_op_2(param_2);
          if ((int)uVar3 == 0) {
            lVar2 = *(longlong *)(param_2 + 0x48);
            if (lVar2 != 0) {
              if (*(longlong *)(lVar2 + 8) != param_2) {
                return 0x1c;
              }
              FUN_1809814a0(lVar2,0);
            }
            if (((*(short *)(*(longlong *)(param_2 + 0x40) + 0xc) != 2) ||
                (uVar3 = fmod_dsp_release(*(undefined8 *)(param_2 + 0x68)), (int)uVar3 == 0)) &&
               (uVar3 = fmod_channelgroup_release(*(undefined8 *)(param_2 + 0x78)), (int)uVar3 == 0)) {
              FUN_1809a1d70(*(undefined8 *)(param_1 + 0x10),param_2);
              uVar3 = 0;
            }
          }
        }
      }
    }
  }
  return uVar3;
}




/* FUN_1809490b0 @ 0x1809490b0 */

undefined8 FUN_1809490b0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  
  lVar4 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(lVar4 + 0x28);
  if (lVar2 != 0) {
    FUN_180842320(lVar2);
  }
  plVar3 = (longlong *)FUN_180949420(lVar4 + 0x30,param_2);
  if (plVar3 == (longlong *)0x0) {
    plVar3 = (longlong *)FUN_180949420(lVar4,param_2);
  }
  if (lVar2 != 0) {
    FUN_1808423c0();
  }
  if (plVar3 != (longlong *)0x0) {
    iVar1 = *(int *)((longlong)plVar3 + 0x24);
    iVar7 = 0;
    if (0 < iVar1) {
      do {
        if ((int)plVar3[1] != 0) {
          iVar6 = 0;
          lVar4 = 0;
          do {
            if (*(int *)(*plVar3 + lVar4 * 4) != -1) {
              iVar6 = *(int *)(*plVar3 + (longlong)iVar6 * 4);
              goto LAB_180949155;
            }
            iVar6 = iVar6 + 1;
            lVar4 = lVar4 + 1;
          } while (lVar4 != (int)plVar3[1]);
        }
        iVar6 = -1;
LAB_180949155:
        uVar5 = FUN_180948e00(param_1,*(undefined8 *)((longlong)iVar6 * 0x10 + plVar3[2] + 8));
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar1);
    }
  }
  return 0;
}




/* fmod_list_build @ 0x1809491a0 */

undefined8 fmod_list_build(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *plVar6;
  bool bVar7;
  undefined8 local_res8;
  undefined8 local_res10;
  
  if (((*(byte *)(*(longlong *)(param_1 + 0x40) + 0xc4) & 1) != 0) ||
     (uVar5 = FUN_18099bf40(0,param_1), (int)uVar5 == 0)) {
    lVar1 = *(longlong *)(param_1 + 0x60);
    if (lVar1 != 0) {
      plVar2 = *(longlong **)(lVar1 + 0x50);
      plVar6 = (longlong *)(lVar1 + 0x50);
      plVar4 = plVar2;
      while (plVar2 != plVar6) {
        if (plVar2[2] == param_1) {
          local_res8 = 0;
          uVar5 = fmod_channelcontrol_get_system_object(*(undefined8 *)(param_1 + 0x78),&local_res8);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          local_res10 = 0;
          uVar5 = fmod_system_get_master_channel_group(local_res8,&local_res10);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          uVar5 = fmod_channelgroup_add_group(local_res10,*(undefined8 *)(param_1 + 0x78),1,0);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          if (plVar4 == plVar6) {
            return 0x1c;
          }
          *(longlong *)plVar4[1] = *plVar4;
          *(longlong *)(*plVar4 + 8) = plVar4[1];
          plVar4[1] = (longlong)plVar4;
          *plVar4 = (longlong)plVar4;
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
          break;
        }
        if (plVar4 != plVar6) {
          plVar2 = (longlong *)*plVar4;
          plVar4 = plVar2;
        }
      }
      if (*(longlong *)(param_1 + 0x48) != 0) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x48) + 0x2a) = 0;
      }
      bVar7 = *(char *)(*(longlong *)(param_1 + 0x40) + 0x74) != '\0';
      fmod_channelcontrol_set_paused(*(undefined8 *)(param_1 + 0x78),bVar7);
      for (puVar3 = *(undefined8 **)(param_1 + 0x50); puVar3 != (undefined8 *)(param_1 + 0x50);
          puVar3 = (undefined8 *)*puVar3) {
        FUN_18094b940(puVar3[2],bVar7);
      }
      *(undefined8 *)(param_1 + 0x60) = 0;
    }
    if ((*(uint *)(param_1 + 0xc0) >> 3 & 1) != 0) {
      local_res8 = 0;
      uVar5 = fmod_channelcontrol_get_system_object(*(undefined8 *)(param_1 + 0x78),&local_res8);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = fmod_system_detach_channel_group_from_port(local_res8,*(undefined8 *)(param_1 + 0x78));
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) & 0xfffffff7;
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180949380 @ 0x180949380 */

undefined8 FUN_180949380(longlong param_1)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  if (*(int *)(param_1 + 0x98) != 0) {
    return *(undefined8 *)
            (*(longlong *)
              (*(longlong *)(param_1 + 0x90) + -8 + (longlong)*(int *)(param_1 + 0x98) * 8) + 0x30);
  }
  local_res8[0] = 0;
  iVar1 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,local_res8);
  if (iVar1 != 0) {
    local_res8[0] = 0;
  }
  return local_res8[0];
}




/* FUN_1809493e0 @ 0x1809493e0 */

void FUN_1809493e0(longlong param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_18094b320();
  if (iVar1 == 0) {
    fmod_channelcontrol_set_paused(*(undefined8 *)(param_1 + 0x78),param_2);
  }
  return;
}




/* FUN_180949420 @ 0x180949420 */

longlong FUN_180949420(longlong *param_1,uint *param_2)

{
  longlong *plVar1;
  int iVar2;
  
  if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
     (iVar2 = *(int *)(*param_1 +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U
                           ) * 4), iVar2 != -1)) {
    do {
      plVar1 = (longlong *)((longlong)iVar2 * 0x20 + param_1[2]);
      if ((*plVar1 == *(longlong *)param_2) && (plVar1[1] == *(longlong *)(param_2 + 2))) {
        return plVar1[3];
      }
      iVar2 = (int)plVar1[2];
    } while (iVar2 != -1);
  }
  return 0;
}




/* FUN_180949490 @ 0x180949490 */

undefined8 FUN_180949490(longlong param_1,undefined8 param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  plVar3 = (longlong *)FUN_180949420(param_1 + 0x30,param_2);
  if (plVar3 == (longlong *)0x0) {
    plVar3 = (longlong *)FUN_180949420(param_1,param_2);
    if (plVar3 == (longlong *)0x0) goto LAB_180949534;
  }
  if ((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) {
    iVar5 = *(int *)(*plVar3 + (longlong)(int)((int)plVar3[1] - 1U & param_3) * 4);
    if (iVar5 != -1) {
      lVar2 = plVar3[2];
      do {
        lVar4 = (longlong)iVar5;
        if (*(uint *)(lVar2 + lVar4 * 0x10) == param_3) {
          uVar6 = *(undefined8 *)(lVar2 + 8 + lVar4 * 0x10);
          goto LAB_180949536;
        }
        iVar5 = *(int *)(lVar2 + 4 + lVar4 * 0x10);
      } while (iVar5 != -1);
    }
  }
LAB_180949534:
  uVar6 = 0;
LAB_180949536:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return uVar6;
}




/* FUN_180949570 @ 0x180949570 */

undefined8 FUN_180949570(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_res10;
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x88) == 0) {
      local_res10 = 0;
      iVar1 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,&local_res10);
      uVar2 = local_res10;
      if (iVar1 != 0) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = *(undefined8 *)(**(longlong **)(param_1 + 0x80) + 0x30);
    }
    uVar2 = fmod_dsp_get_metering_info(uVar2,param_2,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = FUN_180949380(param_1);
  uVar2 = fmod_dsp_get_metering_info(uVar2,0,param_3);
  return uVar2;
}




/* FUN_180949620 @ 0x180949620 */

undefined8 FUN_180949620(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 0x4c0) + 0x78) & 0x10000) == 0) &&
     (PTR_DAT_180ceb350[0x158] == '\0')) {
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xec);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0xf0);
  }
  return 0;
}




/* FUN_180949670 @ 0x180949670 */

undefined4 FUN_180949670(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0xe0);
}




/* FUN_180949680 @ 0x180949680 */

undefined4 FUN_180949680(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0xd0);
}




/* FUN_180949690 @ 0x180949690 */

undefined8
FUN_180949690(longlong *param_1,longlong *param_2,longlong *param_3,undefined4 param_4,
             longlong *param_5,longlong *param_6)

{
  void *_Dst;
  undefined4 uVar1;
  longlong lVar2;
  float fVar3;
  undefined1 uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  
  fVar3 = DAT_180b26f2c;
  iVar12 = 0;
  if (0 < (int)param_2[1]) {
    local_70 = 0;
    do {
      iVar8 = 0;
      local_78 = 0;
      lVar9 = 0;
      lVar11 = (longlong)iVar12;
      if ((int)param_6[1] < 1) {
LAB_1809497bd:
        lVar9 = param_1[7];
        lVar2 = *param_2;
        uVar1 = *(undefined4 *)(local_70 + *param_3);
        uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
        uVar6 = FUN_1809977b0(lVar9 + 0x388,lVar11 * 0x10 + lVar2,param_1[0xe],uVar4,uVar1,&local_78
                             );
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        FUN_180998e30(local_78,param_1[0xe]);
      }
      else {
        do {
          lVar2 = *param_2;
          plVar5 = (longlong *)(**(code **)**(undefined8 **)(*param_6 + lVar9 * 8))();
          (**(code **)(*plVar5 + 0x40))(plVar5,&local_68);
          if ((local_68 == *(longlong *)(lVar2 + lVar11 * 0x10)) &&
             (local_60 == *(longlong *)(lVar2 + 8 + lVar11 * 0x10))) {
            local_78 = *(longlong *)(*param_6 + lVar9 * 8);
            if ((iVar8 < 0) || ((int)param_6[1] <= iVar8)) {
              return 0x1c;
            }
            iVar10 = ((int)param_6[1] - iVar8) + -1;
            if (0 < iVar10) {
              _Dst = (void *)(*param_6 + (longlong)iVar8 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar10 << 3);
            }
            *(int *)(param_6 + 1) = (int)param_6[1] + -1;
            break;
          }
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 1;
        } while (iVar8 < (int)param_6[1]);
        if (local_78 == 0) goto LAB_1809497bd;
      }
      uVar6 = fmod_channelcontrol_add_dsp(param_1[0xf],param_4,*(undefined8 *)(local_78 + 0x30));
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      iVar10 = (int)param_5[1] + 1;
      iVar8 = -*(int *)((longlong)param_5 + 0xc);
      if (-*(int *)((longlong)param_5 + 0xc) < 0) {
        iVar8 = *(int *)((longlong)param_5 + 0xc);
      }
      if (iVar8 < iVar10) {
        iVar7 = (int)((float)iVar8 * fVar3);
        iVar8 = iVar10;
        if (iVar10 <= iVar7) {
          iVar8 = iVar7;
        }
        if (iVar8 < 8) {
          iVar7 = 8;
        }
        else if (iVar7 < iVar10) {
          iVar7 = iVar10;
        }
        uVar6 = fmod_memory_strdup(param_5,iVar7);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
      iVar12 = iVar12 + 1;
      local_70 = local_70 + 4;
      *(longlong *)(*param_5 + (longlong)(int)param_5[1] * 8) = local_78;
      *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    } while (iVar12 < (int)param_2[1]);
  }
  return 0;
}




/* fmod_repository_resolve_guid @ 0x1809498e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_repository_resolve_guid(undefined8 *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined1 *_Base;
  char cVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 uVar13;
  size_t _NumOfElements;
  undefined8 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  code *_PtFuncCompare;
  ulonglong uVar19;
  undefined8 *puVar20;
  undefined1 auStack_328 [32];
  undefined8 *local_308;
  undefined8 *local_300;
  uint local_2f8;
  uint local_2f0;
  uint local_2e8;
  uint local_2e0;
  uint local_2d8;
  uint local_2d0;
  uint local_2c8;
  uint local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 *local_2a8;
  ulonglong local_2a0;
  undefined8 *local_298;
  undefined8 local_290;
  undefined1 *local_288;
  int local_280;
  undefined4 local_27c;
  undefined1 local_278 [512];
  undefined1 local_78 [40];
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_328;
  lVar7 = param_1[8];
  local_298 = param_2;
  if (lVar7 != 0) {
    local_2b8 = *(undefined8 **)(lVar7 + 0x10);
    uStack_2b0 = *(ulonglong *)(lVar7 + 0x18);
    lVar7 = (**(code **)(*(longlong *)*param_2 + 0x148))((longlong *)*param_2,&local_2b8,1);
    if (lVar7 == 0) {
      local_2c0 = (uint)uStack_2b0._7_1_;
      local_2c8 = (uint)uStack_2b0._6_1_;
      local_2d0 = (uint)uStack_2b0._5_1_;
      local_2d8 = (uint)uStack_2b0._4_1_;
      local_2e0 = (uint)uStack_2b0._3_1_;
      local_2e8 = (uint)uStack_2b0._2_1_;
      local_2f0 = (uint)uStack_2b0._1_1_;
      local_2f8 = (uint)(byte)uStack_2b0;
      local_300 = (undefined8 *)CONCAT44(local_300._4_4_,(uint)local_2b8._6_2_);
      local_308 = (undefined8 *)CONCAT44(local_308._4_4_,(uint)local_2b8._4_2_);
      FUN_1808456e0(local_78,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                    (ulonglong)local_2b8 & 0xffffffff);
      param_2 = local_298;
    }
    param_1[8] = lVar7;
  }
  uVar8 = FUN_180995bc0(param_1,param_2);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  cVar2 = FUN_1809a8a10(param_2,param_1[8]);
  if (cVar2 == '\0') {
LAB_18094a337:
    for (puVar14 = (undefined8 *)param_1[0x10];
        ((undefined8 *)param_1[0x10] <= puVar14 &&
        (puVar14 < (undefined8 *)param_1[0x10] + *(int *)(param_1 + 0x11))); puVar14 = puVar14 + 1)
    {
      uVar8 = fmod_guid_format_5(*puVar14,param_2);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    for (puVar14 = (undefined8 *)param_1[0x12];
        ((undefined8 *)param_1[0x12] <= puVar14 &&
        (puVar14 < (undefined8 *)param_1[0x12] + *(int *)(param_1 + 0x13))); puVar14 = puVar14 + 1)
    {
      uVar8 = fmod_guid_format_5(*puVar14,param_2);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    return 0;
  }
  uVar8 = FUN_180996190(param_1,0);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_180996190(param_1,1);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar4 = fmod_memory_free(param_1 + 0x1f);
  if (uVar4 != 0) {
LAB_180949b52:
    return (ulonglong)uVar4;
  }
  lVar7 = (**(code **)*param_1)(param_1);
  puVar14 = (undefined8 *)0x0;
  if (*(int *)(lVar7 + 0xcc) == 0x7fffffff) goto LAB_180949b25;
  local_288 = local_278;
  local_280 = 0;
  local_27c = 0xffffffc0;
  uVar4 = FUN_1809a2190(param_1[7],param_1,&local_288);
  iVar5 = local_280;
  _Base = local_288;
  if (uVar4 != 0) {
LAB_180949b49:
    fmod_memory_free(&local_288);
    goto LAB_180949b52;
  }
  _NumOfElements = (size_t)local_280;
  if (local_280 != 0) {
    lVar7 = (**(code **)*param_1)(param_1);
    iVar6 = *(int *)(lVar7 + 0xd0);
    if (iVar6 == 2) {
      _PtFuncCompare = (code *)&LAB_18095ab20;
LAB_180949ad6:
      qsort(_Base,_NumOfElements,8,_PtFuncCompare);
    }
    else {
      if (iVar6 == 3) {
        _PtFuncCompare = (code *)&LAB_18095aac0;
        goto LAB_180949ad6;
      }
      if (iVar6 == 4) {
        _PtFuncCompare = FUN_18095a9d0;
        goto LAB_180949ad6;
      }
    }
    if (-1 < iVar5 + -1) {
      lVar7 = (longlong)(iVar5 + -1);
      do {
        if (((*(uint *)(*(longlong *)(local_288 + lVar7 * 8) + 0x2d8) >> 6 & 1) != 0) &&
           (uVar4 = FUN_1809467f0(param_1,*(longlong *)(local_288 + lVar7 * 8),0), uVar4 != 0))
        goto LAB_180949b49;
        lVar7 = lVar7 + -1;
      } while (-1 < lVar7);
    }
  }
  fmod_memory_free(&local_288);
LAB_180949b25:
  uVar8 = FUN_180946d00(param_1);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  if ((undefined8 *)param_1[0xc] == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)FUN_18091bf60();
    local_2b8 = (undefined8 *)*puVar9;
    uStack_2b0 = puVar9[1];
  }
  else {
    lVar7 = (*(code *)**(undefined8 **)param_1[0xc])();
    local_2b8 = *(undefined8 **)(lVar7 + 0x10);
    uStack_2b0 = *(ulonglong *)(lVar7 + 0x18);
  }
  lVar7 = param_1[8];
  if ((*(undefined8 **)(lVar7 + 0x58) != local_2b8) || (*(ulonglong *)(lVar7 + 0x60) != uStack_2b0))
  {
    if ((*(int *)(lVar7 + 0x58) == 0) &&
       (((*(int *)(lVar7 + 0x5c) == 0 && (*(int *)(lVar7 + 0x60) == 0)) &&
        (*(int *)(lVar7 + 100) == 0)))) {
      return 0x1c;
    }
    uVar13 = param_1[0xe];
    uVar8 = FUN_18094ae80(param_1);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    param_1[0xe] = uVar13;
    fmod_list_format_guids(param_1);
  }
  sVar3 = FUN_180944330(param_1[8]);
  if ((sVar3 == 4) && (uVar8 = fmod_guid_to_string_180946ee0(param_1), (int)uVar8 != 0)) {
    return uVar8;
  }
  puVar9 = (undefined8 *)param_1[0x16];
LAB_180949bf8:
  do {
    if (puVar9 == param_1 + 0x16) {
      lVar7 = param_1[8];
      puVar9 = param_1 + 0x16;
      for (puVar16 = *(undefined8 **)(lVar7 + 0x38);
          (*(undefined8 **)(lVar7 + 0x38) <= puVar16 &&
          (puVar16 < *(undefined8 **)(lVar7 + 0x38) + (longlong)*(int *)(lVar7 + 0x40) * 2));
          puVar16 = puVar16 + 2) {
        local_2b8 = (undefined8 *)*puVar16;
        uStack_2b0 = puVar16[1];
        puVar11 = (undefined8 *)*puVar9;
        if (puVar11 != puVar9) {
          while ((lVar10 = (*(code *)**(undefined8 **)puVar11[2])(),
                 local_2b8 != *(undefined8 **)(lVar10 + 0x10) ||
                 (uStack_2b0 != *(ulonglong *)(lVar10 + 0x18)))) {
            if ((puVar11 == puVar9) || (puVar11 = (undefined8 *)*puVar11, puVar11 == puVar9))
            goto LAB_180949d1c;
          }
          puVar11 = (undefined8 *)FUN_18091bf60();
          local_2b8 = (undefined8 *)*puVar11;
          uStack_2b0 = puVar11[1];
        }
LAB_180949d1c:
        if (((((int)local_2b8 != 0) || ((int)((ulonglong)local_2b8 >> 0x20) != 0)) ||
            ((int)uStack_2b0 != 0)) || ((int)(uStack_2b0 >> 0x20) != 0)) {
          local_2a0 = 0;
          uVar8 = FUN_18099e430(param_1[7],&local_2b8,0xffffffff,&local_2a0);
          if ((int)uVar8 != 0) {
            return uVar8;
          }
          if ((local_2a0 != 0) && (uVar8 = fmod_list_add(local_2a0,param_1,1), (int)uVar8 != 0)) {
            return uVar8;
          }
        }
      }
      cVar2 = FUN_18094a920(param_1 + 0x10);
      if ((cVar2 == '\0') || (cVar2 = FUN_18094a920(param_1 + 0x12), cVar2 == '\0')) {
        cVar2 = *(char *)(param_1[7] + 0x783);
        if (*(int *)(param_1 + 0x11) == 0) {
          uVar13 = param_1[0xf];
          local_2a8 = (undefined8 *)0x0;
          if (*(int *)(param_1 + 0x13) != 0) {
            iVar5 = fmod_channelcontrol_get_dsp(uVar13,0xfffffffe,&local_2a8);
            puVar9 = local_2a8;
            if (iVar5 != 0) {
              puVar9 = puVar14;
            }
            uVar8 = fmod_dsp_set_metering_enabled(puVar9,0,cVar2);
            iVar5 = (int)uVar8;
            goto joined_r0x000180949e22;
          }
LAB_180949e62:
          local_2a8 = (undefined8 *)0x0;
          iVar5 = fmod_channelcontrol_get_dsp(uVar13,0xfffffffe,&local_2a8);
          puVar9 = local_2a8;
          if (iVar5 != 0) {
            puVar9 = puVar14;
          }
          uVar8 = fmod_dsp_set_metering_enabled(puVar9,0,cVar2 != '\0');
        }
        else {
          uVar8 = FUN_180998d10(*(undefined8 *)param_1[0x10],0,cVar2);
          iVar5 = (int)uVar8;
joined_r0x000180949e22:
          if (iVar5 != 0) {
            return uVar8;
          }
          if (*(int *)(param_1 + 0x13) == 0) {
            uVar13 = param_1[0xf];
            goto LAB_180949e62;
          }
          uVar8 = FUN_180998d10(*(undefined8 *)
                                 (param_1[0x12] + -8 + (longlong)*(int *)(param_1 + 0x13) * 8),0,
                                cVar2 != '\0');
        }
        fVar1 = DAT_180b26f2c;
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        local_2b8 = (undefined8 *)0x0;
        uStack_2b0 = 0;
        puVar9 = puVar14;
        puVar16 = puVar14;
        puVar11 = puVar14;
        puVar20 = puVar14;
        if (0 < *(int *)(param_1 + 0x11)) {
          do {
            iVar5 = (int)puVar9;
            uVar4 = fmod_channelcontrol_remove_dsp(param_1[0xf],
                                  *(undefined8 *)
                                   (*(longlong *)(param_1[0x10] + (longlong)puVar11) + 0x30));
            uVar8 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_18094a27c;
            local_2a8 = (undefined8 *)param_1[0x10];
            iVar12 = (int)puVar14 + 1;
            iVar6 = iVar5;
            if (iVar5 < 0) {
              iVar6 = -iVar5;
            }
            iVar15 = (int)puVar14;
            if (iVar6 < iVar12) {
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              iVar6 = (int)((float)iVar5 * fVar1);
              iVar5 = iVar6;
              if (iVar6 < iVar12) {
                iVar5 = iVar12;
              }
              if (iVar5 < 8) {
                iVar6 = 8;
              }
              else if (iVar6 < iVar12) {
                iVar6 = iVar12;
              }
              uVar4 = fmod_memory_strdup(&local_2b8,iVar6);
              uVar8 = (ulonglong)uVar4;
              if (uVar4 != 0) goto LAB_18094a27c;
              puVar9 = (undefined8 *)(uStack_2b0 >> 0x20);
              puVar16 = local_2b8;
              iVar15 = (int)uStack_2b0;
            }
            puVar11 = puVar11 + 1;
            iVar5 = (int)puVar20;
            uVar4 = iVar5 + 1;
            puVar20 = (undefined8 *)(ulonglong)uVar4;
            puVar14 = (undefined8 *)(ulonglong)(iVar15 + 1U);
            uStack_2b0 = CONCAT44(uStack_2b0._4_4_,iVar15 + 1U);
            puVar16[iVar15] = local_2a8[iVar5];
          } while ((int)uVar4 < *(int *)(param_1 + 0x11));
        }
        uVar19 = 0;
        iVar5 = *(int *)((longlong)param_1 + 0x8c);
        iVar6 = -iVar5;
        if (-iVar5 < 0) {
          iVar6 = iVar5;
        }
        if (iVar6 < 0) {
          if (0 < *(int *)(param_1 + 0x11)) goto LAB_18094a0e5;
          if ((0 < iVar5) && (param_1[0x10] != 0)) {
            local_308 = (undefined8 *)CONCAT71(local_308._1_7_,1);
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x10],
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff);
          }
          param_1[0x10] = 0;
          *(undefined4 *)((longlong)param_1 + 0x8c) = 0;
        }
        iVar5 = *(int *)(param_1 + 0x11);
        if (iVar5 < 0) {
          memset((void *)(param_1[0x10] + (longlong)iVar5 * 8),0,(longlong)-iVar5 << 3);
        }
        *(undefined4 *)(param_1 + 0x11) = 0;
        uVar17 = uVar19;
        if (0 < *(int *)(param_1 + 0x13)) {
          do {
            iVar5 = (int)puVar9;
            uVar4 = fmod_channelcontrol_remove_dsp(param_1[0xf],
                                  *(undefined8 *)(*(longlong *)(param_1[0x12] + uVar19) + 0x30));
            uVar8 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_18094a27c;
            local_2a8 = (undefined8 *)param_1[0x12];
            iVar12 = (int)puVar14 + 1;
            iVar6 = iVar5;
            if (iVar5 < 0) {
              iVar6 = -iVar5;
            }
            iVar15 = (int)puVar14;
            if (iVar6 < iVar12) {
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              iVar6 = (int)((float)iVar5 * fVar1);
              iVar5 = iVar6;
              if (iVar6 < iVar12) {
                iVar5 = iVar12;
              }
              if (iVar5 < 8) {
                iVar6 = 8;
              }
              else if (iVar6 < iVar12) {
                iVar6 = iVar12;
              }
              uVar4 = fmod_memory_strdup(&local_2b8,iVar6);
              uVar8 = (ulonglong)uVar4;
              if (uVar4 != 0) goto LAB_18094a27c;
              puVar9 = (undefined8 *)(uStack_2b0 >> 0x20);
              puVar16 = local_2b8;
              iVar15 = (int)uStack_2b0;
            }
            uVar19 = uVar19 + 8;
            iVar5 = (int)uVar17;
            uVar4 = iVar5 + 1;
            uVar17 = (ulonglong)uVar4;
            puVar14 = (undefined8 *)(ulonglong)(iVar15 + 1U);
            uStack_2b0 = CONCAT44(uStack_2b0._4_4_,iVar15 + 1U);
            puVar16[iVar15] = local_2a8[iVar5];
          } while ((int)uVar4 < *(int *)(param_1 + 0x13));
        }
        iVar5 = *(int *)((longlong)param_1 + 0x9c);
        iVar6 = -iVar5;
        if (-iVar5 < 0) {
          iVar6 = iVar5;
        }
        if (iVar6 < 0) {
          if (0 < *(int *)(param_1 + 0x13)) {
LAB_18094a0e5:
            fmod_memory_free(&local_2b8);
            return 0x1c;
          }
          if ((0 < iVar5) && (param_1[0x12] != 0)) {
            local_308 = (undefined8 *)CONCAT71(local_308._1_7_,1);
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x12],
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff);
          }
          param_1[0x12] = 0;
          *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
        }
        iVar5 = *(int *)(param_1 + 0x13);
        if (iVar5 < 0) {
          memset((void *)(param_1[0x12] + (longlong)iVar5 * 8),0,(longlong)-iVar5 << 3);
        }
        *(undefined4 *)(param_1 + 0x13) = 0;
        uVar4 = fmod_channelcontrol_get_dsp(param_1[0xf],0xfffffffe,&local_290);
        uVar8 = (ulonglong)uVar4;
        if (uVar4 != 0) {
LAB_18094a27c:
          fmod_memory_free(&local_2b8);
          return uVar8;
        }
        uVar4 = fmod_channelcontrol_get_dsp_index(param_1[0xf],local_290,&local_2a0);
        uVar8 = (ulonglong)uVar4;
        if (uVar4 != 0) goto LAB_18094a27c;
        local_300 = &local_2b8;
        local_308 = param_1 + 0x10;
        uVar4 = FUN_180949690(param_1,param_1[8] + 0x80,param_1[8] + 0xa0,(int)local_2a0 + 1);
        uVar8 = (ulonglong)uVar4;
        if (uVar4 != 0) goto LAB_18094a27c;
        local_300 = &local_2b8;
        local_308 = param_1 + 0x12;
        uVar4 = FUN_180949690(param_1,param_1[8] + 0x90,param_1[8] + 0xb0,local_2a0 & 0xffffffff);
        uVar8 = (ulonglong)uVar4;
        if (uVar4 != 0) goto LAB_18094a27c;
        iVar5 = (int)uStack_2b0;
        iVar6 = 0;
        puVar14 = local_2b8;
        if (0 < (int)uStack_2b0) {
          do {
            uVar4 = FUN_1809980e0(*puVar14);
            uVar8 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_18094a27c;
            uVar4 = FUN_180997e30(param_1[7] + 0x388,*puVar14);
            uVar8 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_18094a27c;
            iVar6 = iVar6 + 1;
            puVar14 = puVar14 + 1;
          } while (iVar6 < iVar5);
        }
        uVar4 = FUN_180946bd0(param_1,CONCAT31((uint3)(*(uint *)(param_1 + 0x18) >> 9),
                                               (char)(*(uint *)(param_1 + 0x18) >> 1)) & 0xffffff01)
        ;
        uVar8 = (ulonglong)uVar4;
        if (uVar4 != 0) goto LAB_18094a27c;
        fmod_memory_free(&local_2b8);
      }
      uVar8 = 0;
      uVar19 = FUN_180946ac0(param_1);
      if ((int)uVar19 != 0) {
        return uVar19;
      }
      uVar19 = uVar8;
      uVar17 = uVar8;
      uVar18 = uVar8;
      if (0 < *(int *)(param_1 + 0x11)) {
        do {
          FUN_180998dc0(*(undefined8 *)(param_1[0x10] + uVar18),
                        *(undefined4 *)(*(longlong *)(param_1[8] + 0xa0) + uVar17));
          uVar4 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar4;
          uVar17 = uVar17 + 4;
          uVar18 = uVar18 + 8;
        } while ((int)uVar4 < *(int *)(param_1 + 0x11));
      }
      uVar19 = uVar8;
      param_2 = local_298;
      uVar17 = uVar8;
      if (0 < *(int *)(param_1 + 0x13)) {
        do {
          FUN_180998dc0(*(undefined8 *)(uVar8 + param_1[0x12]),
                        *(undefined4 *)(*(longlong *)(param_1[8] + 0xb0) + uVar19));
          uVar4 = (int)uVar17 + 1;
          uVar8 = uVar8 + 8;
          uVar19 = uVar19 + 4;
          param_2 = local_298;
          uVar17 = (ulonglong)uVar4;
        } while ((int)uVar4 < *(int *)(param_1 + 0x13));
      }
      goto LAB_18094a337;
    }
    puVar16 = (undefined8 *)puVar9[2];
    puVar9 = (undefined8 *)*puVar9;
    lVar7 = param_1[8];
    lVar10 = (**(code **)*puVar16)(puVar16);
    iVar5 = *(int *)(lVar7 + 0x40);
    puVar11 = puVar14;
    if (0 < iVar5) {
      lVar7 = *(longlong *)(lVar7 + 0x38);
      do {
        iVar6 = (int)puVar11;
        if ((*(longlong *)(lVar7 + (longlong)iVar6 * 0x10) == *(longlong *)(lVar10 + 0x10)) &&
           (*(longlong *)(lVar7 + 8 + (longlong)iVar6 * 0x10) == *(longlong *)(lVar10 + 0x18)))
        goto LAB_180949bf8;
        puVar11 = (undefined8 *)(ulonglong)(iVar6 + 1U);
      } while ((int)(iVar6 + 1U) < iVar5);
    }
    uVar8 = fmod_list_remove(puVar16,param_1,CONCAT71((int7)((ulonglong)puVar11 >> 8),1));
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_1809a4ca0(param_1[7],puVar16);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  } while( true );
}




/* FUN_18094a3f0 @ 0x18094a3f0 */

undefined8 FUN_18094a3f0(longlong param_1)

{
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  return 0;
}




/* FUN_18094a400 @ 0x18094a400 */

undefined8
FUN_18094a400(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  param_1[3] = param_5;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return 0;
}




/* FUN_18094a420 @ 0x18094a420 */

undefined8 FUN_18094a420(longlong *param_1,uint *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  
  iVar2 = *(int *)((longlong)param_1 + 0x24);
  if (iVar2 != -1) {
    if (iVar2 == (int)param_1[1]) {
      iVar1 = iVar2 * 2;
      if (iVar2 * 2 < 4) {
        iVar1 = 4;
      }
      uVar3 = FUN_18094acd0(param_1,iVar1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if ((int)param_1[1] != 0) {
      lVar5 = (longlong)
              (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U);
      piVar6 = (int *)(*param_1 + lVar5 * 4);
      iVar2 = *(int *)(*param_1 + lVar5 * 4);
      if (iVar2 != -1) {
        lVar5 = param_1[2];
        do {
          lVar4 = (longlong)iVar2 * 0x20;
          if ((*(longlong *)(lVar4 + lVar5) == *(longlong *)param_2) &&
             (*(longlong *)(lVar4 + 8 + lVar5) == *(longlong *)(param_2 + 2))) {
            return 0x1c;
          }
          piVar6 = (int *)(lVar5 + 0x10 + lVar4);
          iVar2 = *piVar6;
        } while (iVar2 != -1);
      }
      uVar3 = FUN_1809469d0(param_1,param_2,param_3,piVar6);
      return uVar3;
    }
  }
  return 0x1c;
}




/* FUN_18094a4f0 @ 0x18094a4f0 */

undefined8 FUN_18094a4f0(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 uStack_34;
  
  iVar4 = *(int *)((longlong)param_1 + 0x24);
  if (iVar4 == -1) {
    return 0x1c;
  }
  if (iVar4 == (int)param_1[1]) {
    iVar5 = iVar4 * 2;
    if (iVar4 * 2 < 4) {
      iVar5 = 4;
    }
    uVar6 = FUN_18094acd0(param_1,iVar5);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar9 = (longlong)(int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U);
  piVar13 = (int *)(*param_1 + lVar9 * 4);
  iVar4 = *(int *)(*param_1 + lVar9 * 4);
  if (iVar4 != -1) {
    lVar9 = *plVar1;
    do {
      lVar10 = (longlong)iVar4 * 0x20;
      if ((*(longlong *)(lVar10 + lVar9) == *(longlong *)param_2) &&
         (*(longlong *)(lVar10 + 8 + lVar9) == *(longlong *)(param_2 + 2))) {
        return 0x1c;
      }
      piVar13 = (int *)(lVar9 + 0x10 + lVar10);
      iVar4 = *piVar13;
    } while (iVar4 != -1);
  }
  iVar4 = (int)param_1[4];
  if (iVar4 == -1) {
    iVar8 = (int)param_1[3] + 1;
    uVar6 = *param_3;
    iVar4 = (int)param_1[3];
    iVar5 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar5 = *(int *)((longlong)param_1 + 0x1c);
    }
    uVar2 = *(undefined8 *)param_2;
    uVar3 = *(undefined8 *)(param_2 + 2);
    if (iVar5 < iVar8) {
      iVar12 = (int)((float)iVar5 * DAT_180b26f2c);
      iVar5 = iVar8;
      if (iVar8 <= iVar12) {
        iVar5 = iVar12;
      }
      if (iVar5 < 2) {
        iVar12 = 2;
      }
      else if (iVar12 < iVar8) {
        iVar12 = iVar8;
      }
      uVar7 = fmod_memory_resize_20(plVar1,iVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    lVar9 = *plVar1;
    lVar10 = (longlong)(int)param_1[3] * 0x20;
    puVar11 = (undefined8 *)(lVar10 + lVar9);
    *puVar11 = uVar2;
    puVar11[1] = uVar3;
    puVar11 = (undefined8 *)(lVar10 + 0x10 + lVar9);
    *puVar11 = CONCAT44(uStack_34,0xffffffff);
    puVar11[1] = uVar6;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    puVar11 = (undefined8 *)((longlong)iVar4 * 0x20 + *plVar1);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar11 + 2);
    *(undefined4 *)(puVar11 + 2) = 0xffffffff;
    uVar6 = *(undefined8 *)(param_2 + 2);
    *puVar11 = *(undefined8 *)param_2;
    puVar11[1] = uVar6;
    puVar11[3] = *param_3;
  }
  *piVar13 = iVar4;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* fmod_repository_add_1809a4d10 @ 0x18094a6a0 */

int fmod_repository_add_1809a4d10(longlong param_1,undefined4 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined8 *local_res18;
  undefined4 local_res20 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_res18 = param_3;
  lVar6 = FUN_180949490(param_1,param_2,*(undefined4 *)((longlong)param_3 + 0xe4));
  if (lVar6 != 0) {
    return 0x1f;
  }
  lVar6 = param_1 + 0x30;
  if (*(int *)(param_1 + 0x60) < 1) {
    lVar6 = param_1;
  }
  lVar1 = *(longlong *)(lVar6 + 0x28);
  if (lVar1 == 0) {
    puVar7 = (undefined8 *)FUN_180949420(lVar6,param_2);
  }
  else {
    FUN_180842320(lVar1);
    puVar7 = (undefined8 *)FUN_180949420(lVar6,param_2);
    FUN_1808423c0(lVar1);
  }
  bVar9 = false;
  puVar8 = (undefined8 *)0x0;
  if (puVar7 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",
                           0x14a,0,0,1);
    if (puVar8 == (undefined8 *)0x0) {
      iVar5 = 0x26;
      puVar8 = (undefined8 *)0x0;
      goto LAB_18094a851;
    }
    *puVar8 = 0;
    puVar8[1] = 0;
    bVar9 = true;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined4 *)(puVar8 + 4) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x24) = 0;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(puVar8 + 5) = *param_2;
    *(undefined4 *)((longlong)puVar8 + 0x2c) = uVar2;
    *(undefined4 *)(puVar8 + 6) = uVar3;
    *(undefined4 *)((longlong)puVar8 + 0x34) = uVar4;
    puVar7 = puVar8;
  }
  local_res20[0] = *(undefined4 *)((longlong)param_3 + 0xe4);
  iVar5 = FUN_18084a630(puVar7,local_res20,&local_res18);
  if (iVar5 == 0) {
    if (!bVar9) {
      return 0;
    }
    local_48 = *(undefined4 *)(puVar7 + 5);
    uStack_44 = *(undefined4 *)((longlong)puVar7 + 0x2c);
    uStack_40 = *(undefined4 *)(puVar7 + 6);
    uStack_3c = *(undefined4 *)((longlong)puVar7 + 0x34);
    lVar1 = *(longlong *)(lVar6 + 0x28);
    bVar9 = lVar1 != 0;
    local_res18 = puVar7;
    if (bVar9) {
      FUN_180842320(lVar1);
    }
    iVar5 = FUN_18094a420(lVar6,&local_48,&local_res18);
    if (iVar5 == 0) {
      if (!bVar9) {
        return 0;
      }
      FUN_1808423c0(lVar1);
      return 0;
    }
    if (bVar9) {
      FUN_1808423c0(lVar1);
    }
    local_res18 = (undefined8 *)
                  CONCAT44(local_res18._4_4_,*(undefined4 *)((longlong)param_3 + 0xe4));
    FUN_1808aec10(puVar7,&local_res18);
  }
LAB_18094a851:
  if (puVar8 != (undefined8 *)0x0) {
    FUN_18099dc80(puVar8);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  }
  return iVar5;
}




/* FUN_18094a8e0 @ 0x18094a8e0 */

void FUN_18094a8e0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  iVar1 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xffffffff,local_res8);
  if (iVar1 == 0) {
    fmod_dsp_get_idle(local_res8[0],param_2);
  }
  return;
}




/* FUN_18094a920 @ 0x18094a920 */

undefined8 FUN_18094a920(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  ulonglong *puVar4;
  longlong lVar5;
  ulonglong local_18;
  ulonglong local_10;
  
  if ((int)param_1[1] == (int)param_2[1]) {
    iVar3 = 0;
    if (0 < (int)param_2[1]) {
      lVar5 = 0;
      do {
        puVar4 = (ulonglong *)((longlong)iVar3 * 0x10 + *param_2);
        plVar1 = (longlong *)(**(code **)**(undefined8 **)(lVar5 + *param_1))();
        (**(code **)(*plVar1 + 0x40))(plVar1,&local_18);
        if ((local_18 != *puVar4) || (local_10 != puVar4[1])) goto LAB_18094a99d;
        iVar3 = iVar3 + 1;
        lVar5 = lVar5 + 8;
      } while (iVar3 < (int)param_2[1]);
    }
    uVar2 = 1;
  }
  else {
LAB_18094a99d:
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18094a9c0 @ 0x18094a9c0 */

undefined8 FUN_18094a9c0(longlong param_1)

{
  char cVar1;
  
  if (((*(byte *)(param_1 + 0xc0) & 1) != 0) ||
     (*(char *)(*(longlong *)(param_1 + 0x40) + 0x75) != '\0')) {
    return 1;
  }
  if ((*(longlong *)(param_1 + 0x60) != 0) && (cVar1 = FUN_18094a9c0(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}




/* FUN_18094aa00 @ 0x18094aa00 */

bool FUN_18094aa00(longlong param_1)

{
  char cVar1;
  
  if (*(char *)(*(longlong *)(param_1 + 0x40) + 0x74) != '\0') {
    return true;
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    cVar1 = FUN_18094aa00();
    return cVar1 != '\0';
  }
  return false;
}




/* FUN_18094aa70 @ 0x18094aa70 */

undefined8 FUN_18094aa70(longlong param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  float fVar2;
  
  if (param_2 == 0) {
    fVar2 = (float)FUN_180996150(param_3);
    if (fVar2 < 0.0) {
      return 0x1f;
    }
    *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) | 4;
    *(float *)(param_1 + 200) = fVar2;
    uVar1 = FUN_180946e00(param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  else {
    if (param_2 != 1) {
      return 0x1c;
    }
    fVar2 = (float)FUN_180996120(param_3);
    if (fVar2 < 0.0) {
      return 0x1f;
    }
    *(float *)(param_1 + 0xd8) = fVar2;
    fVar2 = fVar2 * *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xdc);
    *(float *)(param_1 + 0xe0) = fVar2;
    uVar1 = fmod_channelcontrol_set_pitch(*(undefined8 *)(param_1 + 0x78),fVar2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_18094ab20 @ 0x18094ab20 */

void FUN_18094ab20(longlong param_1)

{
  int iVar1;
  
  iVar1 = fmod_channelcontrol_get_paused(*(undefined8 *)(param_1 + 0x78));
  if (iVar1 == 0) {
    fmod_channelcontrol_set_paused(*(undefined8 *)(param_1 + 0x78),1);
    return;
  }
  return;
}




/* fmod_memory_resize_20 @ 0x18094ab50 */

undefined8 fmod_memory_resize_20(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x20 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x20,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] << 5);
        }
        goto LAB_18094abe0;
      }
    }
    return 0x26;
  }
LAB_18094abe0:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* FUN_18094ac40 @ 0x18094ac40 */

undefined8 FUN_18094ac40(longlong param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int local_res8 [2];
  
  iVar2 = *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0xec) = iVar2;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  for (puVar1 = *(undefined8 **)(param_1 + 0x50); puVar1 != (undefined8 *)(param_1 + 0x50);
      puVar1 = (undefined8 *)*puVar1) {
    local_res8[0] = 0;
    FUN_18094ac40(puVar1[2],local_res8);
    iVar2 = iVar2 + local_res8[0];
  }
  *(int *)(param_1 + 0xf0) = iVar2;
  *param_2 = iVar2;
  return 0;
}




/* FUN_18094acd0 @ 0x18094acd0 */

undefined8 FUN_18094acd0(longlong *param_1,uint param_2)

{
  longlong *_Dst;
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar9;
  ulonglong uVar8;
  
  if ((((int)param_1[1] < (int)param_2) && ((int)param_1[3] == (int)param_1[1])) &&
     ((int)param_1[4] == -1)) {
    iVar1 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar1 = *(int *)((longlong)param_1 + 0x1c);
    }
    if ((((int)param_2 <= iVar1) || (uVar2 = fmod_memory_resize_20(param_1 + 2,param_2), (int)uVar2 == 0))
       && (uVar2 = FUN_18084abb0(param_1,param_2), (int)uVar2 == 0)) {
      uVar6 = 0;
      uVar7 = 0;
      if ((0 < (int)param_2) && (3 < param_2)) {
        _Dst = (longlong *)*param_1;
        if ((param_1 < _Dst) ||
           ((longlong *)((longlong)_Dst + ((longlong)(int)param_2 + -1) * 4) < param_1)) {
          uVar8 = uVar6;
          do {
            uVar7 = (int)uVar8 + 4;
            uVar8 = (ulonglong)uVar7;
          } while ((int)uVar7 < (int)(param_2 & 0xfffffffc));
          iVar1 = (param_2 & 0xfffffffc) + 3;
          memset(_Dst,-1,(longlong)((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 4);
        }
      }
      for (lVar3 = (longlong)(int)uVar7; lVar3 < (int)param_2; lVar3 = lVar3 + 1) {
        *(undefined4 *)(*param_1 + lVar3 * 4) = 0xffffffff;
      }
      lVar3 = param_1[3];
      uVar8 = uVar6;
      uVar9 = uVar6;
      if (0 < (int)lVar3) {
        do {
          if ((int)param_1[1] == 0) {
            return 0x1c;
          }
          lVar4 = param_1[2];
          lVar4 = (longlong)
                  (int)((*(uint *)(uVar8 + 0xc + lVar4) ^ *(uint *)(uVar8 + 8 + lVar4) ^
                         *(uint *)(uVar8 + 4 + lVar4) ^ *(uint *)(uVar8 + lVar4)) &
                       (int)param_1[1] - 1U);
          piVar5 = (int *)(*param_1 + lVar4 * 4);
          iVar1 = *(int *)(*param_1 + lVar4 * 4);
          if (iVar1 != -1) {
            do {
              piVar5 = (int *)((longlong)iVar1 * 0x20 + 0x10 + param_1[2]);
              iVar1 = *piVar5;
            } while (iVar1 != -1);
          }
          *piVar5 = (int)uVar6;
          uVar9 = uVar9 + 1;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          *(undefined4 *)(uVar8 + 0x10 + param_1[2]) = 0xffffffff;
          uVar8 = uVar8 + 0x20;
        } while ((longlong)uVar9 < (longlong)(int)lVar3);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* FUN_18094ae70 @ 0x18094ae70 */

void FUN_18094ae70(longlong param_1)

{
  FUN_1809a4a40(*(undefined8 *)(param_1 + 0x38),param_1);
  return;
}




/* FUN_18094ae80 @ 0x18094ae80 */

undefined8 FUN_18094ae80(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x60);
  uVar2 = fmod_list_build();
  if ((int)uVar2 == 0) {
    if (lVar1 != 0) {
      uVar2 = FUN_1809a4a40(*(undefined8 *)(param_1 + 0x38),lVar1);
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18094aed0 @ 0x18094aed0 */

undefined8 FUN_18094aed0(longlong *param_1,uint *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  
  if (*(int *)((longlong)param_1 + 0x24) != 0) {
    if ((int)param_1[1] == 0) {
      return 0x1c;
    }
    lVar3 = (longlong)
            (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U);
    piVar4 = (int *)(*param_1 + lVar3 * 4);
    iVar1 = *(int *)(*param_1 + lVar3 * 4);
    if (iVar1 != -1) {
      lVar3 = param_1[2];
      while ((lVar2 = (longlong)iVar1 * 0x20, *(longlong *)(lVar2 + lVar3) != *(longlong *)param_2
             || (*(longlong *)(lVar2 + 8 + lVar3) != *(longlong *)(param_2 + 2)))) {
        piVar4 = (int *)(lVar3 + 0x10 + lVar2);
        iVar1 = *piVar4;
        if (iVar1 == -1) {
          return 0;
        }
      }
      iVar1 = *piVar4;
      lVar2 = (longlong)iVar1 * 0x20;
      *(undefined8 *)(lVar2 + 0x18 + lVar3) = 0;
      *piVar4 = *(int *)(lVar2 + 0x10 + lVar3);
      *(int *)(lVar2 + 0x10 + lVar3) = (int)param_1[4];
      *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
      *(int *)(param_1 + 4) = iVar1;
    }
  }
  return 0;
}




/* fmod_repository_find_18096ac60 @ 0x18094af70 */

int fmod_repository_find_18096ac60(longlong *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  int *piVar7;
  
  lVar2 = param_1[5];
  if (lVar2 != 0) {
    FUN_180842320(lVar2);
  }
  lVar5 = (**(code **)*param_2)(param_2);
  auVar1 = *(undefined1 (*) [16])(lVar5 + 0x10);
  lVar5 = *(longlong *)(lVar5 + 0x18);
  if (((*(int *)((longlong)param_1 + 0x54) != 0) && ((int)param_1[7] != 0)) &&
     (iVar4 = *(int *)(param_1[6] +
                      (longlong)
                      (int)((auVar1._4_4_ ^ (uint)((ulonglong)lVar5 >> 0x20) ^ auVar1._0_4_ ^
                            (uint)lVar5) & (int)param_1[7] - 1U) * 4), iVar4 != -1)) {
    do {
      plVar6 = (longlong *)((longlong)iVar4 * 0x20 + param_1[8]);
      if ((*plVar6 == auVar1._0_8_) && (plVar6[1] == lVar5)) {
        plVar6 = (longlong *)plVar6[3];
        if (plVar6 != (longlong *)0x0) {
          bVar3 = false;
          goto LAB_18094b09d;
        }
        break;
      }
      iVar4 = (int)plVar6[2];
    } while (iVar4 != -1);
  }
  if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
     (iVar4 = *(int *)(*param_1 +
                      (longlong)
                      (int)((auVar1._0_4_ ^ (uint)lVar5 ^ auVar1._4_4_ ^ auVar1._12_4_) &
                           (int)param_1[1] - 1U) * 4), iVar4 != -1)) {
    do {
      plVar6 = (longlong *)((longlong)iVar4 * 0x20 + param_1[2]);
      if ((*plVar6 == auVar1._0_8_) && (plVar6[1] == lVar5)) {
        plVar6 = (longlong *)plVar6[3];
        goto LAB_18094b07f;
      }
      iVar4 = (int)plVar6[2];
    } while (iVar4 != -1);
  }
  plVar6 = (longlong *)0x0;
LAB_18094b07f:
  bVar3 = true;
  if (plVar6 == (longlong *)0x0) {
    iVar4 = 0x1f;
    goto LAB_18094b187;
  }
LAB_18094b09d:
  if (*(int *)((longlong)plVar6 + 0x24) == 0) {
LAB_18094b12d:
    if (bVar3) {
      iVar4 = FUN_18094b1e0(param_1,plVar6 + 5);
    }
    else {
      iVar4 = FUN_18094b1e0(param_1 + 6,plVar6 + 5);
    }
    if (iVar4 != 0) goto LAB_18094b187;
    FUN_18099dc80(plVar6);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar6,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x107,1);
  }
  else {
    if ((int)plVar6[1] == 0) {
      iVar4 = 0x1c;
      goto LAB_18094b187;
    }
    lVar5 = (longlong)(int)((int)plVar6[1] - 1U & *(uint *)((longlong)param_2 + 0xe4));
    piVar7 = (int *)(*plVar6 + lVar5 * 4);
    iVar4 = *(int *)(*plVar6 + lVar5 * 4);
    if (iVar4 != -1) {
      do {
        if (*(uint *)(plVar6[2] + (longlong)iVar4 * 0x10) == *(uint *)((longlong)param_2 + 0xe4)) {
          iVar4 = *piVar7;
          lVar5 = (longlong)iVar4 * 0x10 + plVar6[2];
          *(undefined8 *)(lVar5 + 8) = 0;
          *piVar7 = *(int *)(lVar5 + 4);
          *(int *)(lVar5 + 4) = (int)plVar6[4];
          *(int *)((longlong)plVar6 + 0x24) = *(int *)((longlong)plVar6 + 0x24) + -1;
          *(int *)(plVar6 + 4) = iVar4;
          break;
        }
        piVar7 = (int *)((longlong)iVar4 * 0x10 + 4 + plVar6[2]);
        iVar4 = *piVar7;
      } while (iVar4 != -1);
    }
    if (*(int *)((longlong)plVar6 + 0x24) == 0) goto LAB_18094b12d;
  }
  iVar4 = 0;
LAB_18094b187:
  if (lVar2 != 0) {
    FUN_1808423c0(lVar2);
  }
  return iVar4;
}




/* FUN_18094b1b0 @ 0x18094b1b0 */

undefined8 FUN_18094b1b0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_2 + 0x20);
  **(longlong **)(param_2 + 0x28) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x28);
  *(longlong **)(param_2 + 0x28) = plVar1;
  *plVar1 = (longlong)plVar1;
  return 0;
}




/* FUN_18094b1e0 @ 0x18094b1e0 */

ulonglong FUN_18094b1e0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
    uVar2 = FUN_18094aed0(param_1,param_2);
    FUN_1808423c0(lVar1);
    return (ulonglong)uVar2;
  }
  uVar3 = FUN_18094aed0();
  return uVar3;
}




/* FUN_18094b250 @ 0x18094b250 */

undefined8 FUN_18094b250(undefined8 *param_1,longlong param_2)

{
  void *_Dst;
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  
  do {
    if (param_1 == (undefined8 *)0x0) {
      return 0;
    }
    lVar2 = (**(code **)*param_1)(param_1);
    if (*(int *)(lVar2 + 0xcc) != 0x7fffffff) {
      iVar4 = *(int *)(param_1 + 0x20);
      iVar1 = 0;
      if (iVar4 < 1) {
        return 0x4a;
      }
      plVar3 = (longlong *)param_1[0x1f];
      while (*plVar3 != param_2) {
        iVar1 = iVar1 + 1;
        plVar3 = plVar3 + 1;
        if (iVar4 <= iVar1) {
          return 0x4a;
        }
      }
      if ((iVar1 < 0) || (iVar4 <= iVar1)) {
        return 0x1c;
      }
      iVar4 = (iVar4 - iVar1) + -1;
      if (0 < iVar4) {
        _Dst = (void *)(param_1[0x1f] + (longlong)iVar1 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    }
    param_1 = (undefined8 *)param_1[0xc];
  } while( true );
}




/* FUN_18094b320 @ 0x18094b320 */

undefined8 FUN_18094b320(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong local_res10;
  
  uVar3 = FUN_180949380();
  uVar3 = fmod_dsp_reset(uVar3);
  if ((int)uVar3 == 0) {
    if (*(int *)(param_1 + 0x88) == 0) {
      local_res10 = 0;
      iVar2 = fmod_channelcontrol_get_dsp(*(undefined8 *)(param_1 + 0x78),0xfffffffe,&local_res10);
      uVar4 = local_res10;
      if (iVar2 != 0) {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = *(ulonglong *)(**(longlong **)(param_1 + 0x80) + 0x30);
    }
    uVar3 = fmod_dsp_reset(uVar4);
    if ((int)uVar3 == 0) {
      if (*(longlong *)(param_1 + 0x68) != 0) {
        fmod_dsp_reset();
      }
      local_res10 = local_res10 & 0xffffffffffffff00;
      uVar3 = fmod_channelcontrol_get_volume_ramp(*(undefined8 *)(param_1 + 0x78),&local_res10);
      if (((((int)uVar3 == 0) &&
           (uVar3 = fmod_channelcontrol_set_volume_ramp(*(undefined8 *)(param_1 + 0x78),0), (int)uVar3 == 0)) &&
          (uVar3 = FUN_180946e00(param_1), (int)uVar3 == 0)) &&
         (uVar3 = fmod_channelcontrol_set_volume_ramp(*(undefined8 *)(param_1 + 0x78),local_res10 & 0xff), (int)uVar3 == 0
         )) {
        for (plVar5 = *(longlong **)(param_1 + 0x80);
            (*(longlong **)(param_1 + 0x80) <= plVar5 &&
            (plVar5 < *(longlong **)(param_1 + 0x80) + *(int *)(param_1 + 0x88)));
            plVar5 = plVar5 + 1) {
          uVar3 = fmod_dsp_reset(*(undefined8 *)(*plVar5 + 0x30));
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
        for (plVar5 = *(longlong **)(param_1 + 0x90);
            (*(longlong **)(param_1 + 0x90) <= plVar5 &&
            (plVar5 < *(longlong **)(param_1 + 0x90) + *(int *)(param_1 + 0x98)));
            plVar5 = plVar5 + 1) {
          uVar3 = fmod_dsp_reset(*(undefined8 *)(*plVar5 + 0x30));
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
        for (puVar1 = *(undefined8 **)(param_1 + 0x50); puVar1 != (undefined8 *)(param_1 + 0x50);
            puVar1 = (undefined8 *)*puVar1) {
          uVar3 = FUN_18094b320(puVar1[2]);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (puVar1 == (undefined8 *)(param_1 + 0x50)) break;
        }
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}




/* FUN_18094b4b0 @ 0x18094b4b0 */

undefined8 FUN_18094b4b0(longlong param_1,float param_2)

{
  undefined8 uVar1;
  
  if (0.0 <= param_2) {
    *(float *)(param_1 + 0xdc) = param_2;
    *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd4) * param_2;
    uVar1 = fmod_channelcontrol_set_pitch(*(undefined8 *)(param_1 + 0x78));
    return uVar1;
  }
  return 0x1f;
}




/* FUN_18094b500 @ 0x18094b500 */

undefined8 FUN_18094b500(longlong param_1,float param_2)

{
  undefined8 uVar1;
  
  if (param_2 < 0.0) {
    return 0x1f;
  }
  *(float *)(param_1 + 0xcc) = param_2;
  uVar1 = FUN_180946e00();
  return uVar1;
}




/* FUN_18094b520 @ 0x18094b520 */

undefined8 FUN_18094b520(longlong param_1,byte param_2)

{
  undefined8 uVar1;
  
  if (((byte)(*(uint *)(param_1 + 0xc0) >> 1) & 1) != param_2) {
    *(uint *)(param_1 + 0xc0) =
         ((uint)param_2 * 2 | *(uint *)(param_1 + 0xc0)) & ~((param_2 ^ 1) * 2);
    uVar1 = FUN_180946bd0();
    return uVar1;
  }
  return 0;
}




/* FUN_18094b560 @ 0x18094b560 */

void FUN_18094b560(undefined8 param_1,int param_2)

{
  int iVar1;
  undefined4 local_res10 [2];
  undefined8 local_res18 [2];
  
  if (param_2 == 0) {
    iVar1 = fmod_dsp_get_system_object(param_1,local_res18);
    if (iVar1 == 0) {
      iVar1 = fmod_system_get_software_format(local_res18[0],0,local_res10,0);
      if (iVar1 == 0) {
        fmod_dsp_set_channel_format(param_1,0,0,local_res10[0]);
        return;
      }
    }
  }
  else {
    fmod_dsp_set_channel_format(param_1,0,0,param_2);
  }
  return;
}




/* FUN_18094b5c0 @ 0x18094b5c0 */

void FUN_18094b5c0(longlong param_1,byte param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = ((uint)param_2 | *(uint *)(param_1 + 0xc0)) & ~(param_2 ^ 1);
  *(uint *)(param_1 + 0xc0) = uVar2;
  if (((uVar2 & 1) == 0) && (*(char *)(*(longlong *)(param_1 + 0x40) + 0x75) == '\0')) {
    if (*(longlong *)(param_1 + 0x60) != 0) {
      cVar1 = FUN_18094a9c0();
      if (cVar1 != '\0') goto LAB_18094b617;
    }
    FUN_18094b800(param_1,0);
    return;
  }
LAB_18094b617:
  FUN_18094b800(param_1,1);
  return;
}




/* FUN_18094b630 @ 0x18094b630 */

undefined8 FUN_18094b630(longlong param_1,float param_2)

{
  undefined8 uVar1;
  
  if (0.0 <= param_2) {
    *(float *)(param_1 + 0xd4) = param_2;
    *(float *)(param_1 + 0xe0) = param_2 * *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xdc);
    uVar1 = fmod_channelcontrol_set_pitch(*(undefined8 *)(param_1 + 0x78));
    return uVar1;
  }
  return 0x1f;
}




/* FUN_18094b6a0 @ 0x18094b6a0 */

undefined8 FUN_18094b6a0(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  while( true ) {
    lVar1 = (**(code **)*param_1)(param_1);
    if ((*(int *)(lVar1 + 0xcc) != 0x7fffffff) &&
       (*(int *)(lVar1 + 0xcc) <= *(int *)(param_1 + 0x20))) break;
    param_1 = (undefined8 *)param_1[0xc];
    if (param_1 == (undefined8 *)0x0) {
      return 1;
    }
  }
  lVar1 = (**(code **)*param_1)(param_1);
  iVar2 = *(int *)(lVar1 + 0xd0);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      fVar3 = (float)FUN_1809575e0(param_2);
      iVar2 = 0;
      if (*(int *)(param_1 + 0x20) < 1) {
        return 0;
      }
      lVar1 = 0;
      while (fVar4 = (float)FUN_1809575e0(*(undefined8 *)(lVar1 + param_1[0x1f])), fVar3 < fVar4) {
        iVar2 = iVar2 + 1;
        lVar1 = lVar1 + 8;
        if (*(int *)(param_1 + 0x20) <= iVar2) {
          return 0;
        }
      }
    }
    else {
      if (iVar2 != 4) {
        return 1;
      }
      iVar2 = 0;
      if (*(int *)(param_1 + 0x20) < 1) {
        return 0;
      }
      lVar1 = 0;
      while( true ) {
        fVar3 = (float)FUN_1809565a0(*(undefined8 *)(lVar1 + param_1[0x1f]));
        fVar4 = (float)FUN_1809565a0(param_2);
        if (fVar4 <= fVar3) break;
        iVar2 = iVar2 + 1;
        lVar1 = lVar1 + 8;
        if (*(int *)(param_1 + 0x20) <= iVar2) {
          return 0;
        }
      }
    }
    return 1;
  }
  return 1;
}




/* FUN_18094b7e0 @ 0x18094b7e0 */

byte FUN_18094b7e0(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)*param_1)();
  return *(byte *)(lVar1 + 0xc4) & 1;
}




/* FUN_18094b800 @ 0x18094b800 */

undefined8 FUN_18094b800(longlong param_1,char param_2)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(longlong *)(param_1 + 0x48) != 0) {
    *(char *)(*(longlong *)(param_1 + 0x48) + 0x2b) = param_2;
  }
  if (((param_2 == '\0') && ((*(byte *)(param_1 + 0xc0) & 1) == 0)) &&
     (lVar1 = *(longlong *)(param_1 + 0x40), *(char *)(lVar1 + 0x75) == '\0')) {
    local_18 = *(undefined4 *)(lVar1 + 0x10);
    uStack_14 = *(undefined4 *)(lVar1 + 0x14);
    uStack_10 = *(undefined4 *)(lVar1 + 0x18);
    uStack_c = *(undefined4 *)(lVar1 + 0x1c);
    uVar5 = 0;
    cVar2 = FUN_1809a3a90(*(undefined8 *)(param_1 + 0x38),&local_18);
    if (cVar2 == '\0') {
      uVar4 = 0;
      goto LAB_18094b862;
    }
  }
  else {
    uVar5 = 1;
  }
  uVar4 = 1;
LAB_18094b862:
  for (puVar6 = *(undefined8 **)(param_1 + 0x80);
      (*(undefined8 **)(param_1 + 0x80) <= puVar6 &&
      (puVar6 < *(undefined8 **)(param_1 + 0x80) + *(int *)(param_1 + 0x88))); puVar6 = puVar6 + 1)
  {
    uVar3 = FUN_180998f00(*puVar6,uVar4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  for (puVar6 = *(undefined8 **)(param_1 + 0x90);
      (*(undefined8 **)(param_1 + 0x90) <= puVar6 &&
      (puVar6 < *(undefined8 **)(param_1 + 0x90) + *(int *)(param_1 + 0x98))); puVar6 = puVar6 + 1)
  {
    uVar3 = FUN_180998f00(*puVar6,uVar4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  fmod_channelcontrol_set_mute(*(undefined8 *)(param_1 + 0x78),uVar4);
  puVar6 = *(undefined8 **)(param_1 + 0x50);
  while( true ) {
    if (puVar6 == (undefined8 *)(param_1 + 0x50)) {
      return 0;
    }
    uVar4 = FUN_18094b800(puVar6[2],uVar5);
    if ((int)uVar4 != 0) break;
    if (puVar6 == (undefined8 *)(param_1 + 0x50)) {
      return 0;
    }
    puVar6 = (undefined8 *)*puVar6;
  }
  return uVar4;
}




/* FUN_18094b940 @ 0x18094b940 */

void FUN_18094b940(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(longlong *)(param_1 + 0x48) != 0) {
    *(char *)(*(longlong *)(param_1 + 0x48) + 0x2a) = param_2;
  }
  if ((param_2 == '\0') && (*(char *)(*(longlong *)(param_1 + 0x40) + 0x74) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  fmod_channelcontrol_set_paused(*(undefined8 *)(param_1 + 0x78),uVar2);
  for (puVar1 = *(undefined8 **)(param_1 + 0x50); puVar1 != (undefined8 *)(param_1 + 0x50);
      puVar1 = (undefined8 *)*puVar1) {
    FUN_18094b940(puVar1[2],uVar2);
  }
  return;
}




/* FUN_18094b9c0 @ 0x18094b9c0 */

undefined8 *
FUN_18094b9c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar2 = (undefined4 *)FUN_180944110();
  *(undefined4 *)(param_1 + 6) = *puVar2;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar2 = (undefined4 *)FUN_180944110();
  *(undefined4 *)(param_1 + 9) = *puVar2;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  param_1[10] = 0;
  puVar2 = (undefined4 *)FUN_180944110();
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = *puVar2;
  puVar1 = param_1 + 0xe;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  puVar1 = param_1 + 0x10;
  *puVar1 = puVar1;
  param_1[0x11] = puVar1;
  puVar1 = param_1 + 0x23;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x104) = 0;
  *(undefined4 *)((longlong)param_1 + 0x10c) = 0;
  param_1[0x22] = param_2;
  param_1[0x24] = 0;
  *puVar1 = puVar1;
  param_1[0x24] = puVar1;
  param_1[0x2c] = param_6;
  param_1[0x2d] = param_5;
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = param_3;
  puVar2 = (undefined4 *)FUN_180944840(param_1[0x22],&param_6);
  *(undefined4 *)((longlong)param_1 + 0x10c) = *puVar2;
  return param_1;
}




/* fmod_playback_sched_op_1 @ 0x18094bb80 */

undefined8 fmod_playback_sched_op_1(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    iVar3 = *(int *)(param_1 + 0x34);
    lVar4 = *(longlong *)(param_1 + 0x38);
  }
  else {
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x78) + 0x1c);
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
  }
  if (lVar4 != 0) {
    *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
  }
  if (lVar4 != 0) {
    piVar2 = (int *)(lVar4 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  if (1 < iVar3 - 4U) {
    return 0x1c;
  }
  *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 8;
  return 0;
}




/* fmod_playback_sched_op_2 @ 0x18094bc20 */

int fmod_playback_sched_op_2(longlong param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  bool local_res10 [8];
  undefined8 local_c8;
  int local_c0;
  longlong local_b8;
  uint local_b0;
  int local_ac;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  ulonglong local_90;
  undefined8 local_88;
  uint uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  uint local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;
  
  if ((((*param_2 == 0) && (param_2[1] == 0)) && (param_2[2] == 0)) && (param_2[3] == 0)) {
    return 0x1c;
  }
  puVar7 = (undefined4 *)FUN_180944840(*(undefined8 *)(param_1 + 0x110),local_res10);
  *(undefined4 *)(param_1 + 0x10c) = *puVar7;
  puVar8 = (uint *)FUN_180944110();
  local_c8 = 0;
  uVar11 = *puVar8;
  local_b8 = 0;
  puVar8 = (uint *)FUN_180944110();
  local_b0 = *puVar8;
  local_ac = 0;
  local_a8 = 0;
  iVar5 = fmod_playback_sched_op_9(param_1,&local_c8,&local_b8);
  if (iVar5 != 0) goto LAB_18094bf26;
  uVar2 = (uint)local_c8;
  if (param_3 < (uint)local_c8) {
LAB_18094bcf8:
    uVar6 = 0xffffffff;
    if ((ulonglong)param_4 + (ulonglong)param_3 < 0x100000000) {
      uVar6 = param_3 + param_4;
    }
    if ((uint)local_c8 < uVar6) {
      bVar4 = true;
      uVar11 = (uint)local_c8;
    }
    else {
LAB_18094bd13:
      bVar4 = false;
    }
  }
  else {
    if (local_c8._4_4_ <= param_3) {
      if (param_3 < (uint)local_c8) goto LAB_18094bcf8;
      goto LAB_18094bd13;
    }
    bVar4 = true;
    uVar11 = param_3;
  }
  lVar3 = *(longlong *)(param_1 + 0x160);
  uVar9 = 0;
  local_res10[0] = false;
  if (2 < *(int *)(lVar3 + 0x2e4)) {
    local_res10[0] = bVar4;
  }
  if (((param_5 != '\0') && (local_res10[0] != false)) &&
     (local_res10[0] = local_ac != 1, local_res10[0])) {
    uVar6 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (param_3 < local_b0) {
      uVar9 = (ulonglong)(local_b0 - param_3);
      if (uVar6 != 48000) {
        uVar9 = (uVar9 * uVar6) / 48000;
      }
      uVar9 = local_b8 - (uVar9 & 0xffffffff);
    }
    else {
      uVar9 = (ulonglong)(param_3 - local_b0);
      if (uVar6 != 48000) {
        uVar9 = (uVar9 * uVar6) / 48000;
      }
      uVar9 = (uVar9 & 0xffffffff) + local_b8;
    }
  }
  local_98 = lVar3 + 0x378;
  local_88 = local_b8;
  local_a0 = lVar3 + 0x3f8;
  local_90 = (ulonglong)param_3 + (ulonglong)param_4;
  uStack_80 = local_b0;
  if (local_90 < 0x100000000) {
    local_c0 = param_3 + param_4;
  }
  else {
    local_c0 = -1;
  }
  local_40 = (**(code **)(*(longlong *)(lVar3 + 8) + 0x38))(lVar3 + 8);
  bVar4 = local_res10[0];
  local_6c = local_c0;
  local_58 = local_c8;
  local_50 = local_a0;
  local_48 = local_98;
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = uStack_80;
  uStack_5c = uStack_7c;
  local_38 = 0;
  local_30 = 0;
  local_78 = param_1;
  local_70 = uVar11;
  iVar5 = FUN_180956210(*(undefined8 *)(param_1 + 0x160),param_2,&local_78,param_5,uVar9,
                        local_res10[0],0);
  if (iVar5 == 0) {
    uVar11 = param_3 + param_4;
    if (0xffffffff < local_90) {
      uVar11 = 0xffffffff;
    }
    if (((bVar4 != false) && (uVar2 <= uVar11)) && (uVar11 < local_c8._4_4_)) {
      uVar2 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
      if (uVar11 < local_b0) {
        uVar10 = (ulonglong)(local_b0 - uVar11);
        if (uVar2 != 48000) {
          uVar10 = (uVar10 * uVar2) / 48000;
        }
        uVar10 = -(uVar10 & 0xffffffff);
      }
      else {
        uVar11 = uVar11 - local_b0;
        if (uVar2 != 48000) {
          uVar11 = (uint)(((ulonglong)uVar11 * (ulonglong)uVar2) / 48000);
        }
        uVar10 = (ulonglong)uVar11;
      }
      iVar5 = FUN_180956fc0(*(undefined8 *)(param_1 + 0x160),param_2,uVar10 + local_b8,param_5,
                            uVar9 & 0xffffffffffffff00,0);
      if (iVar5 != 0) goto LAB_18094bf26;
    }
    iVar5 = 0;
  }
LAB_18094bf26:
  if (local_a8 != 0) {
    piVar1 = (int *)(local_a8 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_a8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return iVar5;
}




/* fmod_playback_sched_op_3 @ 0x18094bf90 */

undefined4
fmod_playback_sched_op_3(longlong param_1,ulonglong param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    uVar5 = *(ulonglong *)(param_1 + 0x28);
    lVar7 = *(longlong *)(param_1 + 0x38);
  }
  else {
    uVar5 = *(ulonglong *)(*(longlong *)(param_1 + 0x78) + 0x10);
    lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
  }
  if (lVar7 != 0) {
    *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
  }
  if (param_2 < uVar5) {
    uVar4 = 0x1c;
  }
  else {
    puVar8 = (undefined8 *)(param_1 + 0x80);
    for (puVar3 = (undefined8 *)*puVar8;
        ((puVar6 = puVar8, puVar3 != puVar8 && (puVar6 = puVar3, (ulonglong)puVar3[2] <= param_2))
        && (puVar6 = puVar8, puVar3 != puVar8)); puVar3 = (undefined8 *)*puVar3) {
    }
    local_18 = param_5;
    local_14 = param_6;
    local_28 = param_2;
    local_20 = param_3;
    local_1c = param_4;
    uVar4 = fmod_list_clear_1809a74d0(puVar8,puVar6,&local_28);
  }
  if (lVar7 != 0) {
    piVar2 = (int *)(lVar7 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar7,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return uVar4;
}




/* fmod_playback_sched_op_4 @ 0x18094c080 */

int fmod_playback_sched_op_4(longlong param_1,ulonglong param_2,undefined4 param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong local_res8;
  longlong *in_stack_ffffffffffffff98;
  ulonglong local_48;
  undefined4 local_40;
  undefined4 local_3c;
  longlong local_38;
  
  plVar4 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar4 == plVar4) && (*(longlong **)(param_1 + 0x78) == plVar4)) {
    uVar3 = *(ulonglong *)(param_1 + 0x28);
    lVar6 = *(longlong *)(param_1 + 0x38);
  }
  else {
    uVar3 = *(ulonglong *)(*(longlong *)(param_1 + 0x78) + 0x10);
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
  }
  if (lVar6 != 0) {
    *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1;
  }
  if (param_2 < uVar3) {
    iVar2 = 0x1c;
    goto LAB_18094c24c;
  }
  *(undefined1 *)(param_1 + 0x13c) = 0;
  uVar7 = 0;
  local_res8 = 0;
  if (param_4 != (undefined8 *)0x0) {
    in_stack_ffffffffffffff98 = &local_res8;
    uVar7 = 5;
    iVar2 = fmod_playback_timeline_update(param_1,*param_4,*(undefined4 *)(param_4 + 1),0,in_stack_ffffffffffffff98)
    ;
    if (iVar2 != 0) goto LAB_18094c24c;
  }
  if (local_res8 != 0) {
    *(int *)(local_res8 + 0x10) = *(int *)(local_res8 + 0x10) + 1;
  }
  local_48 = param_2;
  local_40 = param_3;
  local_3c = uVar7;
  local_38 = local_res8;
  if ((((longlong *)*plVar4 == plVar4) && (*(longlong **)(param_1 + 0x78) == plVar4)) ||
     (puVar5 = (ulonglong *)(*(longlong *)(param_1 + 0x78) + 0x10), param_2 != *puVar5)) {
    plVar4 = (longlong *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xbf,
                           (ulonglong)in_stack_ffffffffffffff98 & 0xffffffff00000000,0,1);
    if (plVar4 != (longlong *)0x0) {
      *plVar4 = (longlong)plVar4;
      plVar4[1] = (longlong)plVar4;
      plVar4[2] = local_48;
      *(undefined4 *)(plVar4 + 3) = local_40;
      *(undefined4 *)((longlong)plVar4 + 0x1c) = local_3c;
      plVar4[4] = local_38;
      if (local_38 != 0) {
        *(int *)(local_38 + 0x10) = *(int *)(local_38 + 0x10) + 1;
      }
      plVar4[1] = *(longlong *)(param_1 + 0x78);
      *plVar4 = param_1 + 0x70;
      *(longlong **)(param_1 + 0x78) = plVar4;
      *(longlong **)plVar4[1] = plVar4;
      goto LAB_18094c214;
    }
    iVar2 = 0x26;
  }
  else {
    fmod_playback_scheduling_init(puVar5,&local_48);
LAB_18094c214:
    iVar2 = 0;
  }
  if (local_38 != 0) {
    piVar1 = (int *)(local_38 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_38,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
LAB_18094c24c:
  if (lVar6 != 0) {
    piVar1 = (int *)(lVar6 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar6,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return iVar2;
}




/* fmod_list_clear_1809a74d0 @ 0x18094c2b0 */

undefined8 fmod_list_clear_1809a74d0(undefined8 param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xbf,0,0,1);
  if (plVar2 == (longlong *)0x0) {
    return 0x26;
  }
  *plVar2 = (longlong)plVar2;
  plVar2[1] = (longlong)plVar2;
  lVar1 = param_3[1];
  plVar2[2] = *param_3;
  plVar2[3] = lVar1;
  plVar2[4] = param_3[2];
  plVar2[1] = *(longlong *)(param_2 + 8);
  *plVar2 = param_2;
  *(longlong **)(param_2 + 8) = plVar2;
  *(longlong **)plVar2[1] = plVar2;
  return 0;
}




/* FUN_18094c350 @ 0x18094c350 */

undefined8
FUN_18094c350(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4,
             longlong param_5,ulonglong param_6,ulonglong param_7)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined4 uVar10;
  
  uVar3 = DAT_180b26e1c;
  lVar2 = *param_2;
  plVar6 = (longlong *)(*(longlong *)(param_3 + 8) + -0x20);
  if (*(longlong *)(param_3 + 8) == 0) {
    plVar6 = (longlong *)0x0;
  }
  plVar9 = plVar6 + 4;
  if (plVar6 == (longlong *)0x0) {
    plVar9 = (longlong *)0x0;
  }
  do {
    if (plVar9 == (longlong *)(param_3 + 8)) {
      return 0;
    }
    plVar6 = plVar9 + -4;
    if (plVar9 == (longlong *)0x0) {
      plVar6 = (longlong *)0x0;
    }
    uVar10 = uVar3;
    if ((*(byte *)((longlong)plVar6 + 0x6c) & 1) == 0) {
      if ((*(byte *)((longlong)plVar6 + 0x6c) & 7) == 0) goto LAB_18094c4b9;
    }
    else {
      if (((ulonglong)plVar6[0xc] < param_6) || (param_7 <= (ulonglong)plVar6[0xc])) {
LAB_18094c4b9:
        if (((ulonglong)plVar6[6] < param_6) || (param_7 <= (ulonglong)plVar6[6]))
        goto LAB_18094c456;
        lVar4 = (**(code **)*plVar6)(plVar6);
        plVar1 = (longlong *)(lVar2 + 0xc0);
        lVar8 = 0;
        plVar7 = (longlong *)*plVar1;
        if (plVar7 != plVar1) {
          while ((plVar7[2] != *(longlong *)(lVar4 + 0x40) ||
                 (plVar7[3] != *(longlong *)(lVar4 + 0x48)))) {
            lVar8 = lVar8 + 1;
            if ((plVar7 == plVar1) || (plVar7 = (longlong *)*plVar7, plVar7 == plVar1))
            goto LAB_18094c447;
          }
          if (-1 < lVar8) {
            uVar10 = *(undefined4 *)(param_5 + lVar8 * 4);
          }
        }
      }
      else {
        lVar4 = (**(code **)*plVar6)(plVar6);
        plVar1 = (longlong *)(lVar2 + 0xb0);
        lVar8 = 0;
        plVar7 = (longlong *)*plVar1;
        if (plVar7 != plVar1) {
          while ((plVar7[2] != *(longlong *)(lVar4 + 0x40) ||
                 (plVar7[3] != *(longlong *)(lVar4 + 0x48)))) {
            lVar8 = lVar8 + 1;
            if ((plVar7 == plVar1) || (plVar7 = (longlong *)*plVar7, plVar7 == plVar1))
            goto LAB_18094c447;
          }
          if (-1 < lVar8) {
            uVar10 = *(undefined4 *)(param_4 + lVar8 * 4);
          }
        }
      }
LAB_18094c447:
      uVar5 = (**(code **)(*plVar6 + 0x68))(plVar6,uVar10);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
LAB_18094c456:
    if (plVar9 == (longlong *)(param_3 + 8)) {
      return 0;
    }
    lVar4 = *plVar9 + -0x20;
    if (*plVar9 == 0) {
      lVar4 = 0;
    }
    plVar9 = (longlong *)(lVar4 + 0x20);
    if (lVar4 == 0) {
      plVar9 = (longlong *)0x0;
    }
  } while( true );
}




/* FUN_18094c540 @ 0x18094c540 */

undefined8
FUN_18094c540(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint *param_5)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  double dVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  int *piVar11;
  double local_res10;
  double local_28 [4];
  
  plVar1 = (longlong *)(param_1 + 0x110);
  if ((*(uint *)(param_2 + 0x38) >> 4 & 1) == 0) {
    piVar11 = (int *)(param_2 + 0x30);
LAB_18094c5c9:
    if (piVar11 != (int *)0x0) {
      if (*(int *)(*plVar1 + 0x90) == 0) {
        param_4 = param_4 - *piVar11;
        *param_5 = param_4;
        uVar6 = *(uint *)(param_3 + 0x24);
        if (uVar6 == 0) {
          return 0;
        }
        uVar9 = param_4 % uVar6;
        uVar5 = *(uint *)(param_2 + 0x38) >> 3;
        if (uVar9 == 0) {
          if ((uVar5 & 1) != 0) {
            uVar6 = uVar6 - 1;
            if (param_4 != 0) {
              uVar6 = 0;
            }
            *param_5 = uVar6;
            return 0;
          }
          if (param_4 != 0) {
            *param_5 = uVar6 - 1;
            return 0;
          }
        }
        else if ((uVar5 & 1) != 0) {
          uVar9 = uVar6 - uVar9;
        }
        *param_5 = uVar9;
        return 0;
      }
      local_res10 = 0.0;
      FUN_1809452c0(*plVar1,*piVar11,param_4 - *piVar11,&local_res10);
      FUN_18091bf60();
      FUN_180944110();
      if (*(int *)(param_3 + 0x24) != 0) {
        local_28[0] = 0.0;
        FUN_1809452c0(*plVar1,*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x24),
                      local_28);
        dVar4 = local_res10 / local_28[0];
        lVar8 = (longlong)dVar4;
        if ((lVar8 != -0x8000000000000000) && ((double)lVar8 != dVar4)) {
          auVar3._8_4_ = SUB84(dVar4,0);
          auVar3._0_8_ = dVar4;
          auVar3._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
          uVar6 = movmskpd(0,auVar3);
          dVar4 = (double)(longlong)(lVar8 - (ulonglong)(uVar6 & 1));
        }
        local_res10 = local_res10 - dVar4 * local_28[0];
        if ((local_res10 < DAT_180b26b08) && (DAT_180b26b08 < dVar4)) {
          local_res10 = local_28[0];
        }
        if ((*(uint *)(param_2 + 0x38) >> 3 & 1) != 0) {
          local_res10 = local_28[0] - local_res10;
        }
      }
      uVar7 = FUN_180944670(*plVar1,*(undefined4 *)(param_3 + 0x20),local_res10,param_5);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar6 = *(uint *)(param_3 + 0x24);
      if (*param_5 != uVar6) {
        return 0;
      }
      if (uVar6 == 0) {
        return 0;
      }
      *param_5 = uVar6 - 1;
      return 0;
    }
  }
  else {
    uVar2 = *(ulonglong *)(*plVar1 + 0x78);
    for (uVar10 = uVar2;
        (uVar2 <= uVar10 && (uVar10 < uVar2 + (longlong)*(int *)(*plVar1 + 0x80) * 0x28));
        uVar10 = uVar10 + 0x28) {
      uVar6 = *(uint *)(uVar10 + 0x20);
      if (uVar6 <= param_4) {
        uVar5 = 0xffffffff;
        if ((ulonglong)*(uint *)(uVar10 + 0x24) + (ulonglong)uVar6 < 0x100000000) {
          uVar5 = uVar6 + *(uint *)(uVar10 + 0x24);
        }
        if (param_4 < uVar5) {
          piVar11 = (int *)(uVar10 + 0x20);
          goto LAB_18094c5c9;
        }
      }
    }
  }
  *param_5 = 0;
  return 0;
}




/* FUN_18094c780 @ 0x18094c780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18094c780(longlong param_1,undefined8 *param_2,longlong param_3,undefined4 *param_4,
             undefined4 param_5)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined1 auStack_88 [32];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  puVar1 = (undefined8 *)*param_2;
  while( true ) {
    if (puVar1 == param_2) {
      return 0;
    }
    lVar2 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x260))
                      (*(longlong **)(param_1 + 0x170),puVar1 + 4,1);
    if (lVar2 == 0) {
      fmod_guid_to_string_180946ee0(puVar1 + 4,local_68);
    }
    uVar3 = FUN_18098e600(lVar2,param_5);
    if (param_3 != 0) {
      uVar3 = FUN_1809a9420(param_3,uVar3);
    }
    *param_4 = uVar3;
    param_4 = param_4 + 1;
    if (puVar1 == param_2) break;
    puVar1 = (undefined8 *)*puVar1;
  }
  return 0;
}




/* FUN_18094c860 @ 0x18094c860 */

undefined8
FUN_18094c860(longlong param_1,longlong param_2,uint *param_3,int param_4,char param_5,uint *param_6
             ,undefined1 *param_7,undefined1 *param_8)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  uint local_res10 [2];
  
  if (*(float *)(param_2 + 0x58) != 0.0) {
    if (*(int *)(param_2 + 0x50) == 0) {
      if ((param_5 == '\0') && (cVar2 = FUN_18094d520(param_1,param_2,param_4), cVar2 != '\0')) {
        uVar4 = *param_3;
        if (*param_3 <= *(uint *)(param_2 + 0x30)) {
          uVar4 = *(uint *)(param_2 + 0x30);
        }
        *param_6 = uVar4;
        *param_7 = 1;
        return 0;
      }
      if ((*(int *)(param_2 + 0x30) != *(int *)(param_2 + 0x34)) ||
         ((*(uint *)(param_2 + 0x38) >> 4 & 1) != 0)) {
        *param_8 = 1;
      }
    }
    else {
      local_res10[0] = *param_3;
      if (*param_3 <= *(uint *)(param_2 + 0x30)) {
        local_res10[0] = *(uint *)(param_2 + 0x30);
      }
      uVar3 = FUN_180945040(*(undefined8 *)(param_1 + 0x110),local_res10[0],param_2 + 0x50,
                            local_res10);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      param_3 = param_3 + 1;
      if (((*(uint *)(param_2 + 0x38) >> 4 & 1) == 0) && (*(uint *)(param_2 + 0x34) <= *param_3)) {
        param_3 = (uint *)(param_2 + 0x34);
      }
      uVar4 = *param_3;
      if (local_res10[0] < uVar4) {
        if (param_4 == 1) {
LAB_18094c9c9:
          *param_6 = local_res10[0];
          *param_7 = 1;
          return 0;
        }
        do {
          if ((DAT_180a673d4 == *(float *)(param_2 + 0x58)) ||
             (fVar5 = (float)FUN_1809a4660(*(undefined8 *)(param_1 + 0x168),0),
             fVar5 < *(float *)(param_2 + 0x58))) goto LAB_18094c9c9;
          uVar1 = 0xffffffff;
          if ((ulonglong)local_res10[0] + 1 < 0x100000000) {
            uVar1 = local_res10[0] + 1;
          }
          local_res10[0] = uVar1;
          uVar3 = FUN_180945040(*(undefined8 *)(param_1 + 0x110),local_res10[0],param_2 + 0x50,
                                local_res10);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        } while (local_res10[0] < uVar4);
      }
    }
  }
  *param_7 = 0;
  return 0;
}




/* fmod_playback_sched_op_5 @ 0x18094c9e0 */

int fmod_playback_sched_op_5(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 0x34);
    lVar5 = *(longlong *)(param_1 + 0x38);
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x78);
    uVar3 = *(undefined4 *)(lVar5 + 0x18);
    iVar4 = *(int *)(lVar5 + 0x1c);
    lVar5 = *(longlong *)(lVar5 + 0x20);
  }
  if (lVar5 != 0) {
    *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
  }
  if (iVar4 == 1) {
    *(undefined1 *)(param_1 + 0x13c) = 0;
    iVar4 = fmod_playback_sched_op_18(param_1,uVar3,1,0,0);
    if (iVar4 == 0) {
      iVar4 = fmod_memory_alloc(param_1 + 0xe0);
      if (iVar4 == 0) {
        iVar4 = fmod_memory_op_7_180989e40(param_1 + 0xf0);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x104) = 0;
        }
      }
      iVar4 = 0;
    }
  }
  else {
    iVar4 = 0x1c;
  }
  if (lVar5 != 0) {
    piVar2 = (int *)(lVar5 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar5,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return iVar4;
}




/* fmod_memory_op_7_180989e40 @ 0x18094cad0 */

/* WARNING: Removing unreachable block (ram,0x00018094cbc1) */
/* WARNING: Removing unreachable block (ram,0x00018094cbd2) */
/* WARNING: Removing unreachable block (ram,0x00018094cc09) */
/* WARNING: Removing unreachable block (ram,0x00018094cc14) */
/* WARNING: Removing unreachable block (ram,0x00018094cc1c) */
/* WARNING: Removing unreachable block (ram,0x00018094cc30) */
/* WARNING: Removing unreachable block (ram,0x00018094cca6) */

undefined8 fmod_memory_op_7_180989e40(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar5;
  if (-iVar5 < 0) {
    iVar1 = iVar5;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar5) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar5 = (int)param_1[1];
  if (iVar5 < 0) {
    lVar7 = (longlong)-iVar5;
    if (0 < -iVar5) {
      puVar8 = (undefined4 *)((longlong)iVar5 * 0x1c + *param_1 + 0x10);
      do {
        puVar6 = (undefined4 *)FUN_18091bf60();
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        puVar8[-4] = *puVar6;
        puVar8[-3] = uVar2;
        puVar8[-2] = uVar3;
        puVar8[-1] = uVar4;
        *puVar8 = 0xffffffff;
        puVar8[1] = 0;
        puVar8[2] = 0xffffffff;
        lVar7 = lVar7 + -1;
        puVar8 = puVar8 + 7;
      } while (lVar7 != 0);
    }
  }
  iVar5 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar5 < 0) {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar5) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_op_8_18098f210 @ 0x18094ccb0 */

/* WARNING: Removing unreachable block (ram,0x00018094cd9a) */
/* WARNING: Removing unreachable block (ram,0x00018094cdae) */
/* WARNING: Removing unreachable block (ram,0x00018094cde5) */
/* WARNING: Removing unreachable block (ram,0x00018094cdf0) */
/* WARNING: Removing unreachable block (ram,0x00018094cdf8) */
/* WARNING: Removing unreachable block (ram,0x00018094ce00) */
/* WARNING: Removing unreachable block (ram,0x00018094ce75) */

undefined8 fmod_memory_op_8_18098f210(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar5;
  if (-iVar5 < 0) {
    iVar1 = iVar5;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar5) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar5 = (int)param_1[1];
  if (iVar5 < 0) {
    lVar7 = (longlong)-iVar5;
    if (0 < -iVar5) {
      puVar8 = (undefined4 *)(*param_1 + 0x14 + (longlong)iVar5 * 0x18);
      do {
        puVar6 = (undefined4 *)FUN_18091bf60();
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        puVar8[-5] = *puVar6;
        puVar8[-4] = uVar2;
        puVar8[-3] = uVar3;
        puVar8[-2] = uVar4;
        puVar8[-1] = 0xffffffff;
        *puVar8 = 0;
        lVar7 = lVar7 + -1;
        puVar8 = puVar8 + 6;
      } while (lVar7 != 0);
    }
  }
  iVar5 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar5 < 0) {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar5) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_op_9_1809922f0 @ 0x18094ce80 */

/* WARNING: Removing unreachable block (ram,0x00018094cf6d) */
/* WARNING: Removing unreachable block (ram,0x00018094cf82) */
/* WARNING: Removing unreachable block (ram,0x00018094cfba) */
/* WARNING: Removing unreachable block (ram,0x00018094cfc5) */
/* WARNING: Removing unreachable block (ram,0x00018094cfcd) */
/* WARNING: Removing unreachable block (ram,0x00018094cfe0) */
/* WARNING: Removing unreachable block (ram,0x00018094d056) */

undefined8 fmod_memory_op_9_1809922f0(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar5;
  if (-iVar5 < 0) {
    iVar1 = iVar5;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar5) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar5 = (int)param_1[1];
  if (iVar5 < 0) {
    lVar7 = (longlong)-iVar5;
    if (0 < -iVar5) {
      puVar8 = (undefined1 *)(*param_1 + 0x14 + (longlong)iVar5 * 0x18);
      do {
        puVar6 = (undefined4 *)FUN_18091bf60();
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        *(undefined4 *)(puVar8 + -0x14) = *puVar6;
        *(undefined4 *)(puVar8 + -0x10) = uVar2;
        *(undefined4 *)(puVar8 + -0xc) = uVar3;
        *(undefined4 *)(puVar8 + -8) = uVar4;
        *(undefined4 *)(puVar8 + -4) = 0xffffffff;
        *puVar8 = 0;
        lVar7 = lVar7 + -1;
        puVar8 = puVar8 + 0x18;
      } while (lVar7 != 0);
    }
  }
  iVar5 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar5 < 0) {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar5) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_playback_sched_op_6 @ 0x18094d060 */

void fmod_playback_sched_op_6(longlong *param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)*param_1;
  while (plVar4 != param_1) {
    plVar2 = (longlong *)*plVar4;
    *(longlong *)plVar4[1] = *plVar4;
    *(longlong *)(*plVar4 + 8) = plVar4[1];
    plVar4[1] = (longlong)plVar4;
    *plVar4 = (longlong)plVar4;
    lVar3 = plVar4[4];
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                      0x76,1);
      }
    }
    *(longlong *)plVar4[1] = *plVar4;
    *(longlong *)(*plVar4 + 8) = plVar4[1];
    plVar4[1] = (longlong)plVar4;
    *plVar4 = (longlong)plVar4;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
    plVar4 = plVar2;
  }
  return;
}




/* fmod_list_init @ 0x18094d140 */

void fmod_list_init(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)*param_1;
  while (plVar2 != param_1) {
    plVar1 = (longlong *)*plVar2;
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
    plVar2 = plVar1;
  }
  return;
}




/* FUN_18094d1c0 @ 0x18094d1c0 */

void FUN_18094d1c0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x140);
  if (lVar1 != 0) {
    iVar2 = FUN_1809570f0(*(undefined8 *)(param_1 + 0x160),param_2,
                          *(longlong *)(param_1 + 0x110) + 0x38,0,1);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_1809570f0(*(undefined8 *)(param_1 + 0x160),param_2,
                          *(longlong *)(param_1 + 0x110) + 0x48,1,1);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_1809570f0(*(undefined8 *)(param_1 + 0x160),param_2,lVar1 + 0x90,0,0);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_1809570f0(*(undefined8 *)(param_1 + 0x160),param_2,lVar1 + 0x80,1,0);
    if (iVar2 != 0) {
      return;
    }
  }
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}




/* FUN_18094d290 @ 0x18094d290 */

undefined8 FUN_18094d290(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  uVar2 = DAT_180b26e1c;
  if (*(longlong *)(param_2 + 0x10) == 0) {
    return 0x1c;
  }
  plVar6 = (longlong *)0x0;
  plVar5 = (longlong *)(*(longlong *)(param_3 + 8) + -0x20);
  if (*(longlong *)(param_3 + 8) == 0) {
    plVar5 = plVar6;
  }
  plVar1 = plVar6;
  if (plVar5 != (longlong *)0x0) {
    plVar1 = plVar5 + 4;
  }
  do {
    if (plVar1 == (longlong *)(param_3 + 8)) {
      return 0;
    }
    pbVar3 = (byte *)((longlong)plVar1 + 0x4c);
    if (plVar1 == (longlong *)0x0) {
      pbVar3 = &DAT_0000006c;
    }
    if ((*pbVar3 & 7) == 0) {
      plVar5 = plVar1 + -4;
      if (plVar1 == (longlong *)0x0) {
        plVar5 = plVar6;
      }
      uVar4 = (**(code **)(*plVar5 + 0x68))(plVar5,uVar2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (plVar1 == (longlong *)(param_3 + 8)) {
        return 0;
      }
    }
    plVar5 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar5 = plVar6;
    }
    plVar1 = plVar6;
    if (plVar5 != (longlong *)0x0) {
      plVar1 = plVar5 + 4;
    }
  } while( true );
}




/* fmod_playback_sched_op_7 @ 0x18094d370 */

undefined8 fmod_playback_sched_op_7(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  
  plVar9 = (longlong *)0x0;
  *param_1 = 0;
  lVar2 = param_1[0x23];
  plVar6 = (longlong *)(lVar2 + -0x18);
  if (lVar2 == 0) {
    plVar6 = plVar9;
  }
  plVar3 = plVar9;
  if (plVar6 != (longlong *)0x0) {
    plVar3 = plVar6 + 3;
  }
  while (plVar3 != param_1 + 0x23) {
    plVar6 = plVar3 + -3;
    if (plVar3 == (longlong *)0x0) {
      plVar6 = plVar9;
    }
    plVar7 = (longlong *)(*plVar3 + -0x18);
    if (*plVar3 == 0) {
      plVar7 = plVar9;
    }
    plVar8 = plVar9;
    if (plVar7 != (longlong *)0x0) {
      plVar8 = plVar7 + 3;
    }
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    FUN_1809a1d80(param_1[0x2d],plVar6);
    plVar3 = plVar8;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 300) = 0;
  *(undefined1 *)((longlong)param_1 + 0x13c) = 0;
  param_1[0x28] = 0;
  puVar5 = (undefined4 *)FUN_180944110();
  *(undefined4 *)(param_1 + 0x29) = *puVar5;
  *(undefined4 *)(param_1 + 0x25) = 0;
  fmod_playback_sched_op_6(param_1 + 0xe);
  fmod_list_init(param_1 + 0x10);
  iVar4 = fmod_memory_alloc(param_1 + 0x12);
  if ((iVar4 == 0) && (iVar4 = fmod_memory_op_8_18098f210(param_1 + 0x14), iVar4 == 0)) {
    *(undefined4 *)(param_1 + 0x16) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0xb4) = 0;
  }
  local_28 = 0;
  puVar5 = (undefined4 *)FUN_180944110();
  local_20 = *puVar5;
  local_1c = 0;
  local_18 = 0;
  fmod_playback_scheduling_init(param_1 + 5,&local_28);
  if (local_18 != 0) {
    piVar1 = (int *)(local_18 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_18,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return 0;
}




/* FUN_18094d510 @ 0x18094d510 */

undefined4 FUN_18094d510(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    return *(undefined4 *)(param_1 + 0x48);
  }
  return *(undefined4 *)(param_1 + 0x20);
}




/* FUN_18094d520 @ 0x18094d520 */

bool FUN_18094d520(longlong param_1,longlong param_2,int param_3)

{
  float fVar1;
  
  if ((param_3 != 1) && (DAT_180a673d4 != *(float *)(param_2 + 0x58))) {
    fVar1 = (float)FUN_1809a4660(*(undefined8 *)(param_1 + 0x168),0);
    return fVar1 < *(float *)(param_2 + 0x58);
  }
  return true;
}




/* FUN_18094d570 @ 0x18094d570 */

undefined8 * FUN_18094d570(longlong *param_1,undefined8 *param_2,uint *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if ((*(int *)((longlong)param_1 + 0x24) == 0) || ((int)param_1[1] == 0)) {
    *param_2 = param_1;
    param_2[1] = 0xffffffffffffffff;
    *(undefined4 *)(param_2 + 2) = 0xffffffff;
    return param_2;
  }
  uVar5 = (param_3[3] ^ param_3[2] ^ param_3[1] ^ *param_3) & (int)param_1[1] - 1U;
  iVar1 = *(int *)(*param_1 + (longlong)(int)uVar5 * 4);
  if (iVar1 != -1) {
    lVar2 = param_1[2];
    iVar4 = -1;
    do {
      iVar6 = iVar1;
      lVar3 = (longlong)iVar6;
      if ((*(longlong *)(lVar2 + lVar3 * 0x18) == *(longlong *)param_3) &&
         (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == *(longlong *)(param_3 + 2))) {
        *param_2 = param_1;
        *(uint *)(param_2 + 1) = uVar5;
        *(int *)((longlong)param_2 + 0xc) = iVar4;
        *(int *)(param_2 + 2) = iVar6;
        return param_2;
      }
      iVar1 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
      iVar4 = iVar6;
    } while (iVar1 != -1);
  }
  *param_2 = param_1;
  param_2[1] = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  return param_2;
}




/* fmod_playback_sched_op_8 @ 0x18094d650 */

undefined8 fmod_playback_sched_op_8(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  
  if (*(longlong *)(param_1 + 0x140) == 0) {
    return 0;
  }
  lVar3 = FUN_180945000(*(undefined8 *)(param_1 + 0x110),*(longlong *)(param_1 + 0x140) + 0x10);
  if (lVar3 == 0) {
    uVar4 = FUN_18094d1c0(param_1,0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = fmod_playback_sched_op_1(param_1);
    if ((int)uVar4 == 0) {
      return 0;
    }
    return uVar4;
  }
  *(longlong *)(param_1 + 0x140) = lVar3;
  if ((*(byte *)(param_1 + 0x128) & 2) == 0) {
    plVar1 = (longlong *)(param_1 + 0x70);
    if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
      uVar5 = *(uint *)(param_1 + 0x30);
      lVar3 = *(longlong *)(param_1 + 0x38);
    }
    else {
      uVar5 = *(uint *)(*(longlong *)(param_1 + 0x78) + 0x18);
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
    }
    if ((lVar3 != 0) && (*(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1, lVar3 != 0)) {
      piVar2 = (int *)(lVar3 + 0x10);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                      0x76,1);
      }
    }
    lVar3 = *(longlong *)(param_1 + 0x140);
    if ((uVar5 < *(uint *)(lVar3 + 0x30)) || (*(uint *)(lVar3 + 0x34) <= uVar5)) goto LAB_18094d709;
  }
  if (((*(byte *)(param_1 + 0x128) & 4) == 0) &&
     (*(uint *)(param_1 + 0x148) <= (uint)(*(int *)(lVar3 + 0xa0) - *(int *)(lVar3 + 0xa8)))) {
    lVar3 = FUN_180944fb0(*(undefined8 *)(param_1 + 0x110),lVar3 + 0x20);
    plVar1 = (longlong *)(param_1 + 0x70);
    if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
      lVar6 = *(longlong *)(param_1 + 0x38);
    }
    else {
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
    }
    if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1, lVar6 != 0)) {
      piVar2 = (int *)(lVar6 + 0x10);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar6,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                      0x76,1);
      }
    }
    if (*(int *)(lVar3 + 0x20) == *(int *)(lVar6 + 0xc)) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x128) & 4) == 0) {
      *(int *)(lVar6 + 0xc) = *(int *)(lVar3 + 0x20);
      return 0;
    }
  }
LAB_18094d709:
  uVar4 = fmod_playback_sched_op_1(param_1);
  if ((int)uVar4 == 0) {
    return 0;
  }
  return uVar4;
}




/* FUN_18094d810 @ 0x18094d810 */

ulonglong FUN_18094d810(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 local_38;
  undefined8 local_30;
  
  for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
    plVar5 = (longlong *)*param_3;
    if (plVar5 != param_3) {
      while ((plVar5[2] != puVar1[2] || (plVar5[3] != puVar1[3]))) {
        if ((plVar5 == param_3) || (plVar5 = (longlong *)*plVar5, plVar5 == param_3))
        goto LAB_18094d868;
      }
      if (plVar5 != (longlong *)0x0) goto LAB_18094d8cb;
    }
LAB_18094d868:
    local_38 = 0;
    local_30 = 0;
    uVar4 = FUN_180951900(param_1,puVar1 + 0x12,&local_38,0);
    if ((uVar4 != 0) || (uVar4 = FUN_180951900(param_1,puVar1 + 0x10,&local_38,1), uVar4 != 0)) {
      fmod_memory_op_3_180988270(&local_38);
      return (ulonglong)uVar4;
    }
    fmod_memory_op_3_180988270(&local_38);
LAB_18094d8cb:
  }
  plVar5 = (longlong *)*param_3;
  do {
    if (plVar5 == param_3) {
      return 0;
    }
    for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
      if ((puVar1[2] == plVar5[2]) && (puVar1[3] == plVar5[3])) {
        if (puVar1 != (undefined8 *)0x0) {
          uVar7 = FUN_180951900(param_1,puVar1 + 0x12,plVar5 + 0x12,0);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          uVar7 = FUN_180951900(param_1,puVar1 + 0x10,plVar5 + 0x10,1);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          uVar7 = FUN_180954e50(param_1,puVar1 + 0x12,plVar5 + 0x12,0);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          uVar7 = FUN_180954e50(param_1,puVar1 + 0x10,plVar5 + 0x10);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          goto LAB_18094d9ce;
        }
        break;
      }
      if (puVar1 == param_2) break;
    }
    local_38 = 0;
    local_30 = 0;
    iVar8 = 0;
    if (0 < (int)plVar5[0x13]) {
      do {
        uVar2 = *(undefined8 *)(param_1 + 0x160);
        lVar3 = plVar5[0x12];
        uVar6 = FUN_1809aa390();
        uVar4 = FUN_180956210(uVar2,lVar3 + (longlong)iVar8 * 0x18,uVar6,0,0,0,1);
        if (uVar4 != 0) goto LAB_18094daa5;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)plVar5[0x13]);
    }
    uVar4 = FUN_180954e50(param_1,&local_38,plVar5 + 0x10);
    if (uVar4 != 0) {
LAB_18094daa5:
      fmod_memory_op_3_180988270(&local_38);
      return (ulonglong)uVar4;
    }
    fmod_memory_op_3_180988270(&local_38);
LAB_18094d9ce:
    plVar5 = (longlong *)*plVar5;
  } while( true );
}




/* FUN_18094dac0 @ 0x18094dac0 */

ulonglong FUN_18094dac0(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
  if (uVar1 != 48000) {
    param_2 = ((ulonglong)uVar1 * (param_2 & 0xffffffff)) / 48000;
  }
  return param_2 & 0xffffffff;
}




/* FUN_18094daf0 @ 0x18094daf0 */

undefined8 FUN_18094daf0(longlong param_1,ulonglong *param_2,longlong param_3)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  int iVar9;
  uint uVar10;
  
  plVar5 = *(longlong **)(param_1 + 0x70);
  plVar1 = (longlong *)(param_1 + 0x70);
  puVar8 = (ulonglong *)(param_1 + 0x28);
  if (plVar5 != plVar1) {
    do {
      if ((*param_2 < (ulonglong)plVar5[2]) ||
         (puVar8 = (ulonglong *)(plVar5 + 2), plVar5 == plVar1)) break;
      plVar5 = (longlong *)*plVar5;
    } while (plVar5 != plVar1);
  }
  *(int *)(param_3 + 0x18) = (int)puVar8[1];
  puVar6 = (undefined4 *)FUN_180944110();
  *(undefined4 *)(param_3 + 0x10) = *puVar6;
  puVar6 = (undefined4 *)FUN_180944110();
  *(undefined4 *)(param_3 + 0x14) = *puVar6;
  *(undefined8 *)(param_3 + 8) = 0;
  iVar9 = *(int *)((longlong)puVar8 + 0xc);
  if (*param_2 < *puVar8) {
    if (1 < iVar9 - 4U) {
      return 0;
    }
    plVar1 = (longlong *)puVar8[2];
    lVar3 = *plVar1;
    if (lVar3 == 0) {
      return 0;
    }
    *(longlong *)(param_3 + 8) = lVar3;
    iVar9 = -1;
    *(int *)(param_3 + 0x10) = (int)plVar1[1];
    if ((ulonglong)*(uint *)((longlong)plVar1 + 0xc) + (ulonglong)*(uint *)(lVar3 + 0xa8) <
        0x100000000) {
      iVar9 = *(uint *)(lVar3 + 0xa8) + *(uint *)((longlong)plVar1 + 0xc);
    }
  }
  else {
    if ((iVar9 == 0) || (iVar9 == 3)) {
      uVar10 = (uint)puVar8[1];
      if (1 < iVar9 - 4U) {
        uVar7 = *param_2 - *puVar8;
        if ((longlong)uVar7 < 1) {
          uVar7 = 0;
        }
        else {
          uVar2 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
          if (uVar2 != 48000) {
            uVar7 = (longlong)(uVar7 * 48000) / (longlong)(ulonglong)uVar2;
          }
          if (0xffffffff < (longlong)uVar7) {
            uVar7 = 0xffffffff;
          }
        }
        if (0xffffffff < (uVar7 & 0xffffffff) + (ulonglong)uVar10) {
          *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
          return 0;
        }
        uVar10 = uVar10 + (int)uVar7;
      }
      *(uint *)(param_3 + 0x18) = uVar10;
      return 0;
    }
    if ((iVar9 != 4) && (iVar9 != 5)) {
      return 0;
    }
    plVar1 = (longlong *)puVar8[2];
    if (plVar1 == (longlong *)0x0) {
      return 0x1c;
    }
    if (*plVar1 == 0) {
      return 0;
    }
    *(longlong *)(param_3 + 8) = *plVar1;
    iVar9 = -1;
    uVar7 = *param_2 - *puVar8;
    if ((longlong)uVar7 < 1) {
      uVar7 = 0;
    }
    else {
      uVar10 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
      if (uVar10 != 48000) {
        uVar7 = (longlong)(uVar7 * 48000) / (longlong)(ulonglong)uVar10;
      }
      if (0xffffffff < (longlong)uVar7) {
        uVar7 = 0xffffffff;
      }
    }
    iVar4 = -1;
    if ((uVar7 & 0xffffffff) + (ulonglong)*(uint *)(plVar1 + 1) < 0x100000000) {
      iVar4 = *(uint *)(plVar1 + 1) + (int)uVar7;
    }
    *(int *)(param_3 + 0x10) = iVar4;
    if ((ulonglong)*(uint *)((longlong)plVar1 + 0xc) + (ulonglong)*(uint *)(*plVar1 + 0xa8) <
        0x100000000) {
      iVar9 = *(uint *)((longlong)plVar1 + 0xc) + *(uint *)(*plVar1 + 0xa8);
    }
  }
  *(int *)(param_3 + 0x14) = iVar9;
  return 0;
}




/* FUN_18094dcf0 @ 0x18094dcf0 */

/* WARNING: Removing unreachable block (ram,0x00018094de39) */
/* WARNING: Removing unreachable block (ram,0x00018094de44) */
/* WARNING: Removing unreachable block (ram,0x00018094de66) */
/* WARNING: Removing unreachable block (ram,0x00018094deba) */
/* WARNING: Removing unreachable block (ram,0x00018094de72) */

undefined8
FUN_18094dcf0(longlong param_1,uint *param_2,undefined4 param_3,uint *param_4,longlong *param_5,
             undefined1 param_6)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  int *piVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong *plVar11;
  longlong *plVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_res8 [2];
  undefined8 local_88;
  uint uStack_84;
  undefined8 uStack_80;
  uint local_68;
  uint uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  uStack_80 = (longlong *)0x0;
  puVar3 = (uint *)FUN_18094f970();
  iVar10 = *(int *)(param_1 + 300);
  plVar12 = (longlong *)(*(longlong *)(param_1 + 0x110) + 0x58);
  uVar13 = *puVar3;
  plVar11 = (longlong *)*plVar12;
  if (plVar11 != plVar12) {
    while (*(uint *)(plVar11 + 2) < param_2[1]) {
      if ((*param_2 <= *(uint *)(plVar11 + 2)) &&
         (((int)plVar11[4] == 0 ||
          (cVar2 = FUN_180990920(plVar11 + 3,*(undefined8 *)(param_1 + 0x160)), cVar2 != '\0')))) {
        if (iVar10 == 0) {
          if ((plVar11 != (longlong *)0x0) && (*(uint *)(plVar11 + 2) < uVar13)) {
            uStack_84 = uStack_64;
            uVar13 = *(uint *)(plVar11 + 2);
            uStack_80 = plVar11;
          }
          break;
        }
        iVar10 = iVar10 + -1;
      }
      if ((plVar11 == plVar12) || (plVar11 = (longlong *)*plVar11, plVar11 == plVar12)) break;
    }
  }
  uVar17 = 0;
  uVar16 = 0;
  uVar15 = 0;
  uVar14 = 0;
  uVar8 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_res8[0] = local_res8[0] & 0xffffff00;
  uVar4 = FUN_18094e000(param_1,param_2,param_3,0,param_6,&local_68,param_5,local_res8);
  uVar1 = local_68;
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (((char)local_res8[0] == (char)uVar4) || (uVar13 <= local_68)) {
    uStack_64 = uStack_84;
    uStack_60._0_4_ = (uint)uStack_80;
    uStack_60._4_4_ = uStack_80._4_4_;
  }
  else {
    if ((param_5 != (longlong *)0x0) && (*(int *)((longlong)param_5 + 0x24) != 0)) {
      lVar5 = FUN_180944fb0(*(undefined8 *)(param_1 + 0x110),uStack_58 + 0x20);
      uVar13 = *(uint *)(lVar5 + 0x20);
      if ((int)param_5[1] != 0) {
        piVar6 = (int *)*param_5;
        uVar9 = uVar8;
        do {
          if (*piVar6 != -1) {
            iVar10 = *(int *)(*param_5 + (longlong)(int)uVar9 * 4);
            goto joined_r0x00018094deff;
          }
          uVar9 = (ulonglong)((int)uVar9 + 1);
          uVar8 = uVar8 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar8 != (longlong)(int)param_5[1]);
        uVar13 = local_68;
        uVar14 = (uint)uStack_58;
        uVar15 = uStack_58._4_4_;
        uVar16 = (uint)uStack_50;
        uVar17 = uStack_50._4_4_;
        goto LAB_18094dfc1;
      }
    }
LAB_18094dfb3:
    uVar13 = local_68;
    uVar14 = (uint)uStack_58;
    uVar15 = uStack_58._4_4_;
    uVar16 = (uint)uStack_50;
    uVar17 = uStack_50._4_4_;
  }
LAB_18094dfc1:
  *param_4 = uVar13;
  param_4[1] = uStack_64;
  param_4[2] = (uint)uStack_60;
  param_4[3] = uStack_60._4_4_;
  param_4[4] = uVar14;
  param_4[5] = uVar15;
  param_4[6] = uVar16;
  param_4[7] = uVar17;
  return 0;
joined_r0x00018094deff:
  if (iVar10 == -1) goto LAB_18094dfb3;
  do {
    lVar5 = (longlong)iVar10 * 0x18;
    lVar7 = FUN_180945000(*(undefined8 *)(param_1 + 0x110),param_5[2] + lVar5);
    if ((((uVar1 < *(uint *)(lVar7 + 0x30)) || (*(uint *)(lVar7 + 0x34) < uVar1)) ||
        (uVar13 < *(uint *)(lVar7 + 0x30))) || (*(uint *)(lVar7 + 0x34) < uVar13)) {
      FUN_180951860(param_5,param_5[2] + lVar5);
    }
  } while ((iVar10 != -1) && (iVar10 = *(int *)(lVar5 + 0x10 + param_5[2]), iVar10 != -1));
  if ((int)uVar9 == -1) {
    uVar9 = 0;
  }
  else {
    uVar9 = (ulonglong)((int)uVar9 + 1);
  }
  if ((int)uVar9 == (int)param_5[1]) goto LAB_18094dfb3;
  lVar5 = (longlong)(int)uVar9;
  piVar6 = (int *)(*param_5 + lVar5 * 4);
  while (*piVar6 == -1) {
    uVar9 = (ulonglong)((int)uVar9 + 1);
    lVar5 = lVar5 + 1;
    piVar6 = piVar6 + 1;
    if (lVar5 == (int)param_5[1]) {
      uVar13 = local_68;
      uVar14 = (uint)uStack_58;
      uVar15 = uStack_58._4_4_;
      uVar16 = (uint)uStack_50;
      uVar17 = uStack_50._4_4_;
      goto LAB_18094dfc1;
    }
  }
  iVar10 = *(int *)(*param_5 + (longlong)(int)uVar9 * 4);
  goto joined_r0x00018094deff;
}




/* FUN_18094e000 @ 0x18094e000 */

undefined8
FUN_18094e000(longlong param_1,uint *param_2,int param_3,char param_4,char param_5,uint *param_6,
             longlong *param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  longlong *plVar17;
  float fVar18;
  char local_78;
  bool local_77;
  char local_76;
  char local_75;
  uint local_74;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  
  puVar4 = (uint *)FUN_18094f970();
  plVar7 = (longlong *)0x0;
  plVar12 = (longlong *)0x0;
  local_70 = (longlong *)0x0;
  local_68 = (longlong *)0x0;
  uVar10 = *puVar4;
  local_60 = (longlong *)(*(longlong *)(param_1 + 0x110) + 0x68);
  plVar17 = (longlong *)*local_60;
  if (plVar17 != local_60) {
    do {
      local_77 = false;
      if (param_7 != (longlong *)0x0) {
        if ((*(int *)((longlong)param_7 + 0x24) == 0) || ((int)param_7[1] == 0)) {
          local_77 = false;
        }
        else {
          iVar13 = *(int *)(*param_7 +
                           (longlong)
                           (int)((*(uint *)((longlong)plVar17 + 0x1c) ^ *(uint *)(plVar17 + 3) ^
                                  *(uint *)((longlong)plVar17 + 0x14) ^ *(uint *)(plVar17 + 2)) &
                                (int)param_7[1] - 1U) * 4);
          if (iVar13 != -1) {
            lVar8 = param_7[2];
            do {
              lVar5 = (longlong)iVar13;
              if ((*(longlong *)(lVar8 + lVar5 * 0x18) == plVar17[2]) &&
                 (*(longlong *)(lVar8 + 8 + lVar5 * 0x18) == plVar17[3])) {
                iVar13 = 0;
                goto LAB_18094e0ef;
              }
              iVar13 = *(int *)(lVar8 + 0x10 + lVar5 * 0x18);
            } while (iVar13 != -1);
          }
          iVar13 = 0x4a;
LAB_18094e0ef:
          local_77 = iVar13 == 0;
          plVar7 = local_70;
          if (iVar13 == 0) {
            lVar8 = (longlong)
                    (int)((*(uint *)((longlong)plVar17 + 0x1c) ^ *(uint *)(plVar17 + 3) ^
                           *(uint *)((longlong)plVar17 + 0x14) ^ *(uint *)(plVar17 + 2)) &
                         (int)param_7[1] - 1U);
            piVar14 = (int *)(*param_7 + lVar8 * 4);
            iVar13 = *(int *)(*param_7 + lVar8 * 4);
            if (iVar13 != -1) {
              lVar8 = param_7[2];
              do {
                lVar5 = (longlong)iVar13;
                if ((*(longlong *)(lVar8 + lVar5 * 0x18) == plVar17[2]) &&
                   (*(longlong *)(lVar8 + 8 + lVar5 * 0x18) == plVar17[3])) {
                  iVar13 = *piVar14;
                  lVar5 = (longlong)iVar13;
                  lVar8 = param_7[2];
                  *(undefined1 *)(lVar8 + 0x14 + lVar5 * 0x18) = 0;
                  *piVar14 = *(int *)(lVar8 + 0x10 + lVar5 * 0x18);
                  *(int *)(lVar8 + 0x10 + lVar5 * 0x18) = (int)param_7[4];
                  *(int *)((longlong)param_7 + 0x24) = *(int *)((longlong)param_7 + 0x24) + -1;
                  *(int *)(param_7 + 4) = iVar13;
                  break;
                }
                lVar5 = lVar5 * 3 + 2;
                iVar13 = *(int *)(lVar8 + lVar5 * 8);
                piVar14 = (int *)(lVar8 + lVar5 * 8);
              } while (iVar13 != -1);
            }
          }
        }
      }
      if ((param_4 == '\0') || ((*(uint *)(plVar17 + 7) >> 1 & 1) != 0)) {
        uVar15 = 0;
        uVar11 = 0;
        if ((*(uint *)(plVar17 + 7) >> 4 & 1) == 0) {
          uVar9 = *(uint *)(plVar17 + 6);
          plVar12 = local_68;
          if (uVar9 == *(uint *)((longlong)plVar17 + 0x34)) {
            if (((*(uint *)(plVar17 + 7) & 1) == 0) && (param_5 == '\0')) {
              plVar7 = local_70;
              if (*param_2 < uVar9) {
                uVar16 = param_2[1];
joined_r0x00018094e255:
                uVar15 = 0;
                plVar7 = local_70;
                if (uVar9 <= uVar16) goto LAB_18094e26d;
              }
            }
            else {
              plVar7 = local_70;
              if (*param_2 <= uVar9) {
                uVar16 = param_2[1];
                goto joined_r0x00018094e255;
              }
            }
          }
          else {
            plVar7 = local_70;
            if ((*param_2 < *(uint *)((longlong)plVar17 + 0x34)) && (uVar9 < param_2[1]))
            goto LAB_18094e26d;
          }
        }
        else {
          lVar8 = FUN_180944fb0(*(undefined8 *)(param_1 + 0x110),plVar17 + 4);
          uVar11 = 0xffffffff;
          uVar15 = *(uint *)(lVar8 + 0x20);
          if ((ulonglong)uVar15 + (ulonglong)*(uint *)(lVar8 + 0x24) < 0x100000000) {
            uVar11 = *(uint *)(lVar8 + 0x24) + uVar15;
          }
          if ((*param_2 < uVar15) || (plVar7 = local_70, plVar12 = local_68, uVar11 <= param_2[1]))
          {
LAB_18094e26d:
            if ((((int)plVar17[4] != 0) ||
                (((*(int *)((longlong)plVar17 + 0x24) != 0 || ((int)plVar17[5] != 0)) ||
                 (plVar7 = local_70, plVar12 = local_68, *(int *)((longlong)plVar17 + 0x2c) != 0))))
               && (((int)plVar17[9] == 0 ||
                   (cVar3 = FUN_180990920(plVar17 + 8,*(undefined8 *)(param_1 + 0x160)),
                   plVar7 = local_70, plVar12 = local_68, cVar3 != '\0')))) {
              local_78 = '\0';
              uVar9 = 0;
              local_75 = '\0';
              bVar1 = false;
              local_74 = 0;
              local_76 = '\0';
              if (((*(uint *)(plVar17 + 7) >> 4 & 1) == 0) ||
                 ((uVar16 = *param_2, uVar11 < uVar16 || (param_2[1] < uVar15)))) {
                uVar6 = FUN_18094c860(param_1,plVar17,param_2,param_3,local_77,&local_74,&local_76,
                                      &local_75);
                uVar9 = local_74;
                local_78 = local_75;
                cVar3 = local_76;
                if ((int)uVar6 != 0) {
                  return uVar6;
                }
                goto LAB_18094e5f5;
              }
              if (uVar16 < uVar15) {
                if (*(float *)(plVar17 + 0xb) == 0.0) {
                  bVar2 = false;
                }
                else {
                  if ((int)plVar17[10] == 0) {
                    if ((local_77 == false) &&
                       (cVar3 = FUN_18094d520(param_1,plVar17,param_3), cVar3 != '\0')) {
                      bVar1 = true;
                      uVar9 = *(uint *)(plVar17 + 6);
                      if (*(uint *)(plVar17 + 6) < uVar16) {
                        uVar9 = uVar16;
                      }
                    }
                    else if (((int)plVar17[6] != *(int *)((longlong)plVar17 + 0x34)) ||
                            ((*(uint *)(plVar17 + 7) >> 4 & 1) != 0)) {
                      bVar2 = true;
                      local_78 = '\x01';
                      goto LAB_18094e42e;
                    }
                  }
                  else {
                    local_74 = *(uint *)(plVar17 + 6);
                    if (*(uint *)(plVar17 + 6) < uVar16) {
                      local_74 = uVar16;
                    }
                    uVar6 = FUN_180945040(*(undefined8 *)(param_1 + 0x110),local_74,plVar17 + 10,
                                          &local_74);
                    if ((int)uVar6 != 0) {
                      return uVar6;
                    }
                    uVar16 = uVar15;
                    if (((*(uint *)(plVar17 + 7) >> 4 & 1) == 0) &&
                       (uVar16 = *(uint *)((longlong)plVar17 + 0x34),
                       uVar15 < *(uint *)((longlong)plVar17 + 0x34))) {
                      uVar16 = uVar15;
                    }
                    if (local_74 < uVar16) {
                      if (param_3 == 1) {
LAB_18094e444:
                        bVar1 = true;
                        uVar9 = local_74;
                      }
                      else {
                        do {
                          if ((DAT_180a673d4 == *(float *)(plVar17 + 0xb)) ||
                             (fVar18 = (float)FUN_1809a4660(*(undefined8 *)(param_1 + 0x168),0),
                             fVar18 < *(float *)(plVar17 + 0xb))) goto LAB_18094e444;
                          uVar15 = 0xffffffff;
                          if ((ulonglong)local_74 + 1 < 0x100000000) {
                            uVar15 = local_74 + 1;
                          }
                          local_74 = uVar15;
                          uVar6 = FUN_180945040(*(undefined8 *)(param_1 + 0x110),local_74,
                                                plVar17 + 10,&local_74);
                          if ((int)uVar6 != 0) {
                            return uVar6;
                          }
                          uVar9 = 0;
                        } while (local_74 < uVar16);
                      }
                    }
                  }
                  bVar2 = false;
                }
LAB_18094e42e:
                if (bVar2) goto LAB_18094e5fd;
                if (!bVar1) goto LAB_18094e45b;
              }
              else {
LAB_18094e45b:
                uVar15 = param_2[1];
                plVar7 = local_70;
                plVar12 = local_68;
                if (uVar15 <= uVar11) goto LAB_18094e63d;
                if (*(float *)(plVar17 + 0xb) == 0.0) {
LAB_18094e473:
                  cVar3 = '\0';
                }
                else if ((int)plVar17[10] == 0) {
                  if ((local_77 == false) &&
                     (cVar3 = FUN_18094d520(param_1,plVar17,param_3), cVar3 != '\0')) {
                    cVar3 = '\x01';
                    uVar9 = *(uint *)(plVar17 + 6);
                    if (*(uint *)(plVar17 + 6) < uVar11) {
                      uVar9 = uVar11;
                    }
                  }
                  else {
                    if (((int)plVar17[6] == *(int *)((longlong)plVar17 + 0x34)) &&
                       ((*(uint *)(plVar17 + 7) >> 4 & 1) == 0)) goto LAB_18094e473;
                    local_78 = '\x01';
                    cVar3 = '\0';
                  }
                }
                else {
                  local_74 = *(uint *)(plVar17 + 6);
                  if (*(uint *)(plVar17 + 6) < uVar11) {
                    local_74 = uVar11;
                  }
                  uVar6 = FUN_180945040(*(undefined8 *)(param_1 + 0x110),local_74,plVar17 + 10,
                                        &local_74);
                  if ((int)uVar6 != 0) {
                    return uVar6;
                  }
                  uVar11 = uVar15;
                  if (((*(uint *)(plVar17 + 7) >> 4 & 1) == 0) &&
                     (uVar11 = *(uint *)((longlong)plVar17 + 0x34),
                     uVar15 < *(uint *)((longlong)plVar17 + 0x34))) {
                    uVar11 = uVar15;
                  }
                  if (uVar11 <= local_74) goto LAB_18094e473;
                  if (param_3 == 1) {
LAB_18094e5a0:
                    uVar9 = local_74;
                    cVar3 = '\x01';
                  }
                  else {
                    do {
                      if ((DAT_180a673d4 == *(float *)(plVar17 + 0xb)) ||
                         (fVar18 = (float)FUN_1809a4660(*(undefined8 *)(param_1 + 0x168),0),
                         fVar18 < *(float *)(plVar17 + 0xb))) goto LAB_18094e5a0;
                      uVar15 = 0xffffffff;
                      if ((ulonglong)local_74 + 1 < 0x100000000) {
                        uVar15 = local_74 + 1;
                      }
                      local_74 = uVar15;
                      uVar6 = FUN_180945040(*(undefined8 *)(param_1 + 0x110),local_74,plVar17 + 10,
                                            &local_74);
                      if ((int)uVar6 != 0) {
                        return uVar6;
                      }
                    } while (local_74 < uVar11);
                    cVar3 = '\0';
                  }
                }
LAB_18094e5f5:
                if (local_78 != '\0') {
LAB_18094e5fd:
                  plVar7 = local_70;
                  plVar12 = local_68;
                  if (param_7 != (longlong *)0x0) {
                    local_75 = '\x01';
                    FUN_18094f4f0(param_7,plVar17 + 2,&local_75);
                    plVar7 = local_70;
                    plVar12 = local_68;
                  }
                  goto LAB_18094e63d;
                }
                plVar7 = local_70;
                plVar12 = local_68;
                if (cVar3 == '\0') goto LAB_18094e63d;
              }
              if (uVar9 < uVar10) {
                local_68 = (longlong *)0x0;
                plVar7 = plVar17;
                plVar12 = local_68;
                uVar10 = uVar9;
                local_70 = plVar17;
              }
              else {
                plVar7 = local_70;
                plVar12 = local_68;
                if ((((uVar9 == uVar10) && (local_68 == (longlong *)0x0)) &&
                    ((*(uint *)(plVar17 + 7) >> 1 & 1) != 0)) &&
                   (*(int *)((longlong)local_70 + 0xa4) != 0)) {
                  plVar12 = plVar17;
                  local_68 = plVar17;
                }
              }
            }
          }
        }
      }
LAB_18094e63d:
    } while ((plVar17 != local_60) && (plVar17 = (longlong *)*plVar17, plVar17 != local_60));
  }
  *(longlong **)(param_6 + 4) = plVar7;
  *param_6 = uVar10;
  *(longlong **)(param_6 + 6) = plVar12;
  *(bool *)param_8 = plVar7 != (longlong *)0x0;
  return 0;
}




/* FUN_18094e710 @ 0x18094e710 */

undefined8 FUN_18094e710(longlong param_1,uint *param_2,undefined8 *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  
  if ((*(int *)(param_1 + 0x104) != 0) && (*(int *)(param_1 + 0xe8) != 0)) {
    lVar2 = (longlong)
            (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & *(int *)(param_1 + 0xe8) - 1U)
    ;
    piVar4 = (int *)(*(longlong *)(param_1 + 0xe0) + lVar2 * 4);
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xe0) + lVar2 * 4);
    if (iVar1 != -1) {
      lVar2 = *(longlong *)(param_1 + 0xf0);
      while ((lVar3 = (longlong)iVar1 * 0x1c, *(longlong *)(lVar3 + lVar2) != *(longlong *)param_2
             || (*(longlong *)(lVar3 + 8 + lVar2) != *(longlong *)(param_2 + 2)))) {
        piVar4 = (int *)(lVar2 + 0x10 + lVar3);
        iVar1 = *piVar4;
        if (iVar1 == -1) {
          return 0;
        }
      }
      if (*piVar4 != -1) {
        *param_3 = *(undefined8 *)((longlong)*piVar4 * 0x1c + 0x14 + lVar2);
      }
    }
  }
  return 0;
}




/* FUN_18094e7c0 @ 0x18094e7c0 */

undefined8 FUN_18094e7c0(longlong param_1,longlong *param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)0x0;
  if (*(longlong *)(param_1 + 0x40) == 0) {
    if ((*(int *)(param_1 + 0x34) == 4) || (*(int *)(param_1 + 0x34) == 5)) {
      plVar5 = *(longlong **)(param_1 + 0x38);
      if (plVar5 == (longlong *)0x0) {
        return 0x1c;
      }
      *param_3 = *(undefined4 *)(param_1 + 0x24);
      *param_2 = *plVar5;
      goto LAB_18094e84c;
    }
  }
  if ((*(longlong *)(param_1 + 0x58) == 0) ||
     ((*(longlong *)(param_1 + 0x28) != 0 && (1 < *(int *)(param_1 + 0x34) - 4U)))) {
    *param_2 = 0;
    puVar2 = (undefined4 *)FUN_180944110();
    *param_3 = *puVar2;
  }
  else {
    *param_2 = *(longlong *)(param_1 + 0x58);
    plVar5 = (longlong *)(param_1 + 0x58);
    *param_3 = *(undefined4 *)(param_1 + 0x60);
  }
LAB_18094e84c:
  if (param_4 != (int *)0x0) {
    if ((plVar5 == (longlong *)0x0) || (*plVar5 == 0)) {
      piVar3 = (int *)FUN_180944110();
      iVar4 = *piVar3;
    }
    else {
      uVar1 = *(uint *)(*plVar5 + 0xa8);
      iVar4 = -1;
      if ((ulonglong)*(uint *)((longlong)plVar5 + 0xc) + (ulonglong)uVar1 < 0x100000000) {
        iVar4 = uVar1 + *(uint *)((longlong)plVar5 + 0xc);
      }
    }
    *param_4 = iVar4;
  }
  return 0;
}




/* fmod_playback_sched_op_9 @ 0x18094e8a0 */

undefined8 fmod_playback_sched_op_9(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  uint *puVar6;
  ulonglong uVar7;
  uint local_res8;
  ulonglong local_28;
  uint local_20;
  int local_1c;
  longlong local_18;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    local_28 = *(ulonglong *)(param_1 + 0x28);
    local_1c = *(int *)(param_1 + 0x34);
    local_20 = *(uint *)(param_1 + 0x30);
    local_18 = *(longlong *)(param_1 + 0x38);
  }
  else {
    lVar4 = *(longlong *)(param_1 + 0x78);
    local_28 = *(ulonglong *)(lVar4 + 0x10);
    local_20 = *(uint *)(lVar4 + 0x18);
    local_1c = *(int *)(lVar4 + 0x1c);
    local_18 = *(longlong *)(lVar4 + 0x20);
  }
  if (local_18 != 0) {
    *(int *)(local_18 + 0x10) = *(int *)(local_18 + 0x10) + 1;
  }
  if (local_1c == 0) {
    iVar5 = FUN_180952650(param_1,0);
    uVar7 = (longlong)iVar5 + *(longlong *)(param_1 + 0x10);
    if (local_28 < uVar7) {
      if (uVar7 < local_28) {
        puVar6 = (uint *)FUN_180944110();
        local_res8 = *puVar6;
      }
      else {
        local_res8 = local_20;
        if (1 < local_1c - 4U) {
          uVar7 = uVar7 - local_28;
          if ((longlong)uVar7 < 1) {
            uVar7 = 0;
          }
          else {
            uVar3 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
            if (uVar3 != 48000) {
              uVar7 = (longlong)(uVar7 * 48000) / (longlong)(ulonglong)uVar3;
            }
            if (0xffffffff < (longlong)uVar7) {
              uVar7 = 0xffffffff;
            }
          }
          if ((uVar7 & 0xffffffff) + (ulonglong)local_20 < 0x100000000) {
            local_res8 = local_20 + (int)uVar7;
          }
          else {
            local_res8 = 0xffffffff;
          }
        }
      }
    }
    else {
      local_res8 = local_20;
    }
    uVar3 = *(uint *)(param_1 + 8);
    *param_2 = CONCAT44(uVar3,local_res8);
    if (uVar3 <= local_res8) {
      uVar3 = local_res8;
    }
    *(uint *)((longlong)param_2 + 4) = uVar3;
  }
  else {
    *param_2 = CONCAT44(local_20,local_20);
  }
  fmod_playback_scheduling_init(param_3,&local_28);
  if (local_18 != 0) {
    piVar2 = (int *)(local_18 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_18,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return 0;
}




/* fmod_playback_sched_update @ 0x18094ea50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8 fmod_playback_sched_update(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  int *piVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong *plVar23;
  longlong *plVar24;
  uint *puVar25;
  ulonglong uVar26;
  uint uVar27;
  undefined8 *puVar28;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 *local_88;
  undefined1 local_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 *******local_68;
  undefined8 *******local_60;
  int local_58;
  undefined8 local_50;
  undefined4 local_48;
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar20 = *(longlong *)(param_1 + 0x110);
  lVar6 = 0;
  local_88 = param_2;
  if (lVar20 != 0) {
    lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2e8))((longlong *)*param_2,lVar20 + 0x10,1);
    if (lVar6 == 0) {
      fmod_guid_to_string_180946ee0(lVar20 + 0x10,&local_68);
    }
    *(longlong *)(param_1 + 0x110) = lVar6;
  }
  if (lVar6 != 0) {
    plVar23 = param_2 + 0x51;
    if (param_2 == (undefined8 *)0xffffffffffffff08) {
      plVar23 = (longlong *)0x0;
    }
    if (plVar23 != (longlong *)0x0) {
      uVar17 = 0xffffffff;
      uVar18 = uVar17;
      if (((*(int *)((longlong)plVar23 + 0x24) != 0) && ((int)plVar23[1] != 0)) &&
         (uVar14 = *(uint *)(*plVar23 +
                            (longlong)
                            (int)((*(uint *)(lVar6 + 0x1c) ^ *(uint *)(lVar6 + 0x18) ^
                                   *(uint *)(lVar6 + 0x14) ^ *(uint *)(lVar6 + 0x10)) &
                                 (int)plVar23[1] - 1U) * 4), uVar14 != 0xffffffff)) {
        lVar3 = plVar23[2];
        do {
          lVar7 = (longlong)(int)uVar14;
          if ((*(longlong *)(lVar3 + lVar7 * 0x18) == *(longlong *)(lVar6 + 0x10)) &&
             (uVar18 = uVar14,
             *(longlong *)(lVar3 + 8 + lVar7 * 0x18) == *(longlong *)(lVar6 + 0x18))) break;
          uVar14 = *(uint *)(lVar3 + 0x10 + lVar7 * 0x18);
          uVar18 = uVar17;
        } while (uVar14 != 0xffffffff);
      }
      if (uVar18 != 0xffffffff) {
        puVar8 = (undefined4 *)FUN_180944840(*(undefined8 *)(param_1 + 0x110),local_80);
        *(undefined4 *)(param_1 + 0x10c) = *puVar8;
        if (*(char *)(param_1 + 0x13c) != '\0') {
          plVar23 = (longlong *)(param_1 + 0x70);
          if (((longlong *)*plVar23 == plVar23) && (*(longlong **)(param_1 + 0x78) == plVar23)) {
            local_58 = *(int *)(param_1 + 0x30);
            lVar6 = *(longlong *)(param_1 + 0x38);
          }
          else {
            local_58 = *(int *)(*(longlong *)(param_1 + 0x78) + 0x18);
            lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
          }
          if (lVar6 != 0) {
            *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1;
          }
          local_50 = 0;
          local_68 = &local_68;
          local_48 = 0;
          puVar28 = (undefined8 *)(*(longlong *)(param_1 + 0x110) + 0x58);
          local_60 = &local_68;
          for (puVar4 = (undefined8 *)*puVar28;
              ((puVar4 != puVar28 && (*(int *)(puVar4 + 2) != local_58)) && (puVar4 != puVar28));
              puVar4 = (undefined8 *)*puVar4) {
          }
          fmod_instrument_model_op_1(&local_50,0);
          *local_60 = local_68;
          local_68[1] = local_60;
          local_60 = &local_68;
          local_68 = &local_68;
          if (lVar6 != 0) {
            piVar10 = (int *)(lVar6 + 0x10);
            *piVar10 = *piVar10 + -1;
            if (*piVar10 == 0) {
              local_98 = CONCAT71(local_98._1_7_,1);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar6,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                            ,0x76);
            }
          }
          if (((puVar4 == puVar28) ||
              ((*(int *)(puVar4 + 4) != 0 &&
               (cVar5 = FUN_180990920(puVar4 + 3,*(undefined8 *)(param_1 + 0x160)), cVar5 == '\0')))
              ) && (uVar9 = fmod_playback_sched_op_5(param_1), (int)uVar9 != 0)) {
            return uVar9;
          }
        }
        uVar9 = fmod_playback_sched_op_8(param_1);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        if (*(int *)(param_1 + 0x34) - 4U < 2) {
          plVar23 = *(longlong **)(param_1 + 0x38);
          lVar6 = *plVar23;
          if (lVar6 != 0) {
            local_78 = *(undefined4 *)(lVar6 + 0x10);
            uStack_74 = *(undefined4 *)(lVar6 + 0x14);
            uStack_70 = *(undefined4 *)(lVar6 + 0x18);
            uStack_6c = *(undefined4 *)(lVar6 + 0x1c);
            lVar6 = FUN_180945000(*(undefined8 *)(param_1 + 0x110),&local_78);
            *plVar23 = lVar6;
          }
        }
        for (puVar4 = *(undefined8 **)(param_1 + 0x70); puVar4 != (undefined8 *)(param_1 + 0x70);
            puVar4 = (undefined8 *)*puVar4) {
          if (*(int *)((longlong)puVar4 + 0x1c) - 4U < 2) {
            plVar23 = (longlong *)puVar4[4];
            lVar6 = *plVar23;
            if (lVar6 != 0) {
              local_78 = *(undefined4 *)(lVar6 + 0x10);
              uStack_74 = *(undefined4 *)(lVar6 + 0x14);
              uStack_70 = *(undefined4 *)(lVar6 + 0x18);
              uStack_6c = *(undefined4 *)(lVar6 + 0x1c);
              lVar6 = FUN_180945000(*(undefined8 *)(param_1 + 0x110),&local_78);
              *plVar23 = lVar6;
            }
          }
          if (puVar4 == (undefined8 *)(param_1 + 0x70)) break;
        }
        if (*(int *)(param_1 + 0x4c) - 4U < 2) {
          plVar23 = *(longlong **)(param_1 + 0x50);
          lVar6 = *plVar23;
          if (lVar6 != 0) {
            local_78 = *(undefined4 *)(lVar6 + 0x10);
            uStack_74 = *(undefined4 *)(lVar6 + 0x14);
            uStack_70 = *(undefined4 *)(lVar6 + 0x18);
            uStack_6c = *(undefined4 *)(lVar6 + 0x1c);
            lVar6 = FUN_180945000(*(undefined8 *)(param_1 + 0x110),&local_78);
            *plVar23 = lVar6;
          }
        }
        lVar6 = *(longlong *)(param_1 + 0x58);
        if (lVar6 != 0) {
          local_78 = *(undefined4 *)(lVar6 + 0x10);
          uStack_74 = *(undefined4 *)(lVar6 + 0x14);
          uStack_70 = *(undefined4 *)(lVar6 + 0x18);
          uStack_6c = *(undefined4 *)(lVar6 + 0x1c);
          uVar9 = FUN_180945000(*(undefined8 *)(param_1 + 0x110),&local_78);
          *(undefined8 *)(param_1 + 0x58) = uVar9;
        }
        uVar9 = FUN_180951900(param_1,lVar20 + 0x38,*(longlong *)(param_1 + 0x110) + 0x38,0);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        uVar9 = FUN_180951900(param_1,lVar20 + 0x48,*(longlong *)(param_1 + 0x110) + 0x48,1);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        uVar9 = FUN_180954d50(param_1,lVar20 + 0x38,*(longlong *)(param_1 + 0x110) + 0x38,0);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        uVar9 = FUN_180954d50(param_1,lVar20 + 0x48,*(longlong *)(param_1 + 0x110) + 0x48,1);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        plVar23 = (longlong *)(lVar20 + 0x68);
        uVar9 = FUN_18094d810(param_1,plVar23,*(longlong *)(param_1 + 0x110) + 0x68);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        plVar24 = (longlong *)(*(longlong *)(param_1 + 0x110) + 0x68);
        plVar21 = (longlong *)*plVar24;
        if (plVar21 != plVar24) {
          do {
            plVar22 = (longlong *)*plVar23;
            if ((longlong *)*plVar23 != plVar23) {
              while ((plVar22[2] != plVar21[2] || (plVar22[3] != plVar21[3]))) {
                if ((plVar22 == plVar23) || (plVar22 = (longlong *)*plVar22, plVar22 == plVar23))
                goto LAB_18094ee7e;
              }
              if ((((plVar22 != (longlong *)0x0) &&
                   (*(uint *)(param_1 + 8) < *(uint *)((longlong)plVar22 + 0x34))) &&
                  (uVar18 = *(uint *)((longlong)plVar21 + 0x34), uVar18 < *(uint *)(param_1 + 8)))
                 && (uVar18 != 0)) {
                uVar9 = FUN_180956430(*(undefined8 *)(param_1 + 0x160));
                if ((int)uVar9 != 0) {
                  return uVar9;
                }
                puVar8 = (undefined4 *)FUN_180944110();
                local_98 = 0;
                *(undefined4 *)(param_1 + 0x148) = *puVar8;
                uVar9 = fmod_playback_sched_op_18(param_1,uVar18 - 1,0,1);
                if ((int)uVar9 != 0) {
                  return uVar9;
                }
                break;
              }
LAB_18094ee7e:
              if (plVar21 == plVar24) break;
            }
            plVar21 = (longlong *)*plVar21;
          } while (plVar21 != plVar24);
        }
        uVar26 = 0;
        uVar18 = 0xffffffff;
        param_2 = local_88;
        if (*(int *)(param_1 + 0xc0) != 0) {
          piVar10 = *(int **)(param_1 + 0xb8);
          uVar12 = uVar26;
          uVar13 = uVar26;
          do {
            if (*piVar10 != -1) {
              uVar14 = (*(int **)(param_1 + 0xb8))[(int)uVar13];
              goto joined_r0x00018094ef18;
            }
            uVar13 = (ulonglong)((int)uVar13 + 1);
            uVar12 = uVar12 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar12 != (longlong)*(int *)(param_1 + 0xc0));
        }
      }
    }
  }
LAB_18094f085:
  plVar23 = (longlong *)(param_1 + 0x118);
  lVar20 = *plVar23 + -0x18;
  if (*plVar23 == 0) {
    lVar20 = 0;
  }
  if (lVar20 == 0) {
    plVar21 = (longlong *)0x0;
  }
  else {
    plVar21 = (longlong *)(lVar20 + 0x18);
  }
  while (plVar21 != plVar23) {
    plVar24 = plVar21 + -3;
    iVar16 = 0;
    if (plVar21 == (longlong *)0x0) {
      plVar24 = (longlong *)0x0;
    }
    iVar2 = *(int *)(*(longlong *)(param_1 + 0x110) + 0x30);
    if (0 < iVar2) {
      lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x110) + 0x28);
      do {
        if ((*(longlong *)(lVar20 + (longlong)iVar16 * 0x10) == *(longlong *)(plVar24[5] + 0x10)) &&
           (*(longlong *)(lVar20 + 8 + (longlong)iVar16 * 0x10) == *(longlong *)(plVar24[5] + 0x18))
           ) {
          if (plVar21 != plVar23) {
            lVar20 = *plVar21 + -0x18;
            if (*plVar21 == 0) {
              lVar20 = 0;
            }
            if (lVar20 == 0) {
              plVar21 = (longlong *)0x0;
            }
            else {
              plVar21 = (longlong *)(lVar20 + 0x18);
            }
          }
          uVar9 = *(undefined8 *)(param_1 + 0x110);
          uVar11 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x160) + 8) + 0x38))();
          uVar9 = FUN_1809a9800(plVar24,param_2,uVar11,uVar9);
          goto LAB_18094f1b1;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar2);
    }
    if (plVar21 != plVar23) {
      lVar20 = *plVar21 + -0x18;
      if (*plVar21 == 0) {
        lVar20 = 0;
      }
      if (lVar20 == 0) {
        plVar22 = (longlong *)0x0;
      }
      else {
        plVar22 = (longlong *)(lVar20 + 0x18);
      }
      *(longlong *)plVar21[1] = *plVar21;
      *(longlong *)(*plVar21 + 8) = plVar21[1];
      plVar21[1] = (longlong)plVar21;
      *plVar21 = (longlong)plVar21;
      plVar21 = plVar22;
    }
    uVar9 = FUN_1809a1d80(*(undefined8 *)(param_1 + 0x168),plVar24);
LAB_18094f1b1:
    if ((int)uVar9 != 0) {
      return uVar9;
    }
  }
  lVar20 = *(longlong *)(param_1 + 0x110);
  plVar23 = (longlong *)(param_1 + 0x118);
  plVar21 = *(longlong **)(lVar20 + 0x28);
  do {
    if ((plVar21 < *(longlong **)(lVar20 + 0x28)) ||
       (*(longlong **)(lVar20 + 0x28) + (longlong)*(int *)(lVar20 + 0x30) * 2 <= plVar21)) {
      return 0;
    }
    lVar6 = *plVar23 + -0x18;
    if (*plVar23 == 0) {
      lVar6 = 0;
    }
    plVar24 = (longlong *)(lVar6 + 0x18);
    if (lVar6 == 0) {
      plVar24 = (longlong *)0x0;
    }
    while (plVar24 != plVar23) {
      plVar22 = plVar24 + 2;
      if (plVar24 == (longlong *)0x0) {
        plVar22 = (longlong *)&DAT_00000028;
      }
      if ((*(longlong *)(*plVar22 + 0x10) == *plVar21) &&
         (*(longlong *)(*plVar22 + 0x18) == plVar21[1])) {
        plVar22 = plVar24 + -3;
        if (plVar24 == (longlong *)0x0) {
          plVar22 = (longlong *)0x0;
        }
        if (plVar22 != (longlong *)0x0) goto LAB_18094f314;
        break;
      }
      if (plVar24 == plVar23) break;
      lVar6 = *plVar24 + -0x18;
      if (*plVar24 == 0) {
        lVar6 = 0;
      }
      if (lVar6 == 0) {
        plVar24 = (longlong *)0x0;
      }
      else {
        plVar24 = (longlong *)(lVar6 + 0x18);
      }
    }
    local_88 = (undefined8 *)0x0;
    uVar9 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x160) + 8) + 0x38))();
    uVar9 = FUN_180999ba0(uVar9,plVar21,1,&local_88);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    uVar9 = FUN_1809a9bb0(local_88,2 < *(int *)(*(longlong *)(param_1 + 0x160) + 0x2e4));
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    plVar24 = local_88 + 3;
    if (local_88 == (undefined8 *)0x0) {
      plVar24 = (longlong *)0x0;
    }
    if (plVar24 == (longlong *)0x0) {
      return 0x1c;
    }
    plVar22 = (longlong *)*plVar24;
    if (plVar22 != plVar24) {
      iVar16 = 0;
      do {
        plVar22 = (longlong *)*plVar22;
        iVar16 = iVar16 + 1;
      } while (plVar22 != plVar24);
      if (iVar16 != 0) {
        return 0x1c;
      }
    }
    plVar24[1] = *(longlong *)(param_1 + 0x120);
    *plVar24 = (longlong)plVar23;
    *(longlong **)(param_1 + 0x120) = plVar24;
    *(longlong **)plVar24[1] = plVar24;
LAB_18094f314:
    plVar21 = plVar21 + 2;
  } while( true );
joined_r0x00018094ef18:
  local_88 = param_2;
  if (uVar14 != 0xffffffff) {
    do {
      lVar20 = (longlong)(int)uVar14 * 0x18;
      lVar6 = FUN_180945000(*(undefined8 *)(param_1 + 0x110),*(longlong *)(param_1 + 200) + lVar20);
      uVar19 = (uint)uVar13;
      param_2 = local_88;
      uVar15 = uVar19;
      if (lVar6 != 0) {
        if ((uVar14 != 0xffffffff) &&
           (uVar27 = *(uint *)(*(longlong *)(param_1 + 200) + 0x10 + lVar20), uVar27 != 0xffffffff))
        goto LAB_18094f073;
        uVar13 = uVar26;
        if (uVar19 != 0xffffffff) {
          uVar13 = (ulonglong)(uVar19 + 1);
        }
        if ((int)uVar13 == *(int *)(param_1 + 0xc0)) goto LAB_18094f067;
        lVar20 = (longlong)(int)uVar13;
        piVar10 = (int *)(*(longlong *)(param_1 + 0xb8) + lVar20 * 4);
        goto LAB_18094f055;
      }
      if (uVar14 == 0xffffffff) goto LAB_18094f085;
      lVar6 = *(longlong *)(param_1 + 200);
      uVar27 = *(uint *)(lVar20 + 0x10 + lVar6);
      if (uVar27 == 0xffffffff) {
        uVar12 = uVar26;
        if (uVar19 != 0xffffffff) {
          uVar12 = (ulonglong)(uVar19 + 1);
        }
        if ((int)uVar12 != *(int *)(param_1 + 0xc0)) {
          lVar20 = (longlong)(int)uVar12;
          piVar10 = (int *)(*(longlong *)(param_1 + 0xb8) + lVar20 * 4);
          do {
            uVar15 = (uint)uVar12;
            if (*piVar10 != -1) {
              uVar27 = *(uint *)(*(longlong *)(param_1 + 0xb8) + (longlong)(int)uVar15 * 4);
              goto LAB_18094efa7;
            }
            uVar12 = (ulonglong)(uVar15 + 1);
            lVar20 = lVar20 + 1;
            piVar10 = piVar10 + 1;
          } while (lVar20 != *(int *)(param_1 + 0xc0));
        }
        uVar15 = 0xffffffff;
        uVar27 = uVar17;
      }
LAB_18094efa7:
      if (uVar18 == 0xffffffff) {
        puVar25 = (uint *)(*(longlong *)(param_1 + 0xb8) + (longlong)(int)uVar19 * 4);
      }
      else {
        puVar25 = (uint *)(lVar6 + (longlong)(int)uVar18 * 0x18 + 0x10);
      }
      uVar1 = *puVar25;
      lVar20 = (longlong)(int)uVar1;
    } while (uVar1 != uVar14);
    *(undefined1 *)(lVar6 + 0x14 + lVar20 * 0x18) = 0;
    *puVar25 = *(uint *)(lVar6 + 0x10 + lVar20 * 0x18);
    *(undefined4 *)(lVar6 + 0x10 + lVar20 * 0x18) = *(undefined4 *)(param_1 + 0xd8);
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
    *(uint *)(param_1 + 0xd8) = uVar1;
    if (uVar19 != uVar15) {
      uVar18 = uVar17;
    }
    goto LAB_18094f078;
  }
  goto LAB_18094f085;
  while( true ) {
    uVar13 = (ulonglong)(uVar15 + 1);
    lVar20 = lVar20 + 1;
    piVar10 = piVar10 + 1;
    if (lVar20 == *(int *)(param_1 + 0xc0)) break;
LAB_18094f055:
    uVar15 = (uint)uVar13;
    if (*piVar10 != -1) {
      uVar27 = *(uint *)(*(longlong *)(param_1 + 0xb8) + (longlong)(int)uVar15 * 4);
      goto LAB_18094f06c;
    }
  }
LAB_18094f067:
  uVar15 = 0xffffffff;
  uVar27 = uVar17;
LAB_18094f06c:
  uVar18 = uVar17;
  if (uVar19 == uVar15) {
LAB_18094f073:
    uVar18 = uVar19;
  }
LAB_18094f078:
  uVar13 = (ulonglong)uVar15;
  uVar14 = uVar27;
  goto joined_r0x00018094ef18;
}




/* FUN_18094f350 @ 0x18094f350 */

undefined8 FUN_18094f350(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = param_2;
  return 0;
}




/* FUN_18094f360 @ 0x18094f360 */

undefined8 FUN_18094f360(longlong *param_1,uint *param_2,undefined4 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  longlong lVar7;
  
  iVar5 = *(int *)((longlong)param_1 + 0x24);
  if (iVar5 == -1) {
    return 0x1c;
  }
  if (iVar5 == (int)param_1[1]) {
    iVar11 = iVar5 * 2;
    if (iVar5 * 2 < 4) {
      iVar11 = 4;
    }
    uVar6 = FUN_180951520(param_1,iVar11);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar10 = (longlong)(int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U)
  ;
  piVar13 = (int *)(*param_1 + lVar10 * 4);
  iVar5 = *(int *)(*param_1 + lVar10 * 4);
  if (iVar5 != -1) {
    lVar10 = *plVar1;
    do {
      lVar7 = (longlong)iVar5;
      if ((*(longlong *)(lVar10 + lVar7 * 0x18) == *(longlong *)param_2) &&
         (*(longlong *)(lVar10 + 8 + lVar7 * 0x18) == *(longlong *)(param_2 + 2))) {
        return 0x1c;
      }
      iVar5 = *(int *)(lVar10 + 0x10 + lVar7 * 0x18);
      piVar13 = (int *)(lVar10 + 0x10 + lVar7 * 0x18);
    } while (iVar5 != -1);
  }
  iVar5 = (int)param_1[4];
  lVar10 = (longlong)iVar5;
  if (iVar5 == -1) {
    iVar9 = (int)param_1[3] + 1;
    uVar6 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 2);
    iVar5 = (int)param_1[3];
    uVar3 = *param_3;
    iVar11 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar11 = *(int *)((longlong)param_1 + 0x1c);
    }
    if (iVar11 < iVar9) {
      iVar12 = (int)((float)iVar11 * DAT_180b26f2c);
      iVar11 = iVar9;
      if (iVar9 <= iVar12) {
        iVar11 = iVar12;
      }
      if (iVar11 < 2) {
        iVar12 = 2;
      }
      else if (iVar12 < iVar9) {
        iVar12 = iVar9;
      }
      uVar8 = fmod_memory_resize_15(plVar1,iVar12);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    lVar7 = (longlong)(int)param_1[3];
    lVar10 = *plVar1;
    puVar2 = (undefined8 *)(lVar10 + lVar7 * 0x18);
    *puVar2 = uVar6;
    puVar2[1] = uVar4;
    *(undefined4 *)(lVar10 + 0x10 + lVar7 * 0x18) = 0xffffffff;
    *(undefined4 *)(lVar10 + 0x14 + lVar7 * 0x18) = uVar3;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    lVar7 = *plVar1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar7 + 0x10 + lVar10 * 0x18);
    *(undefined4 *)(lVar7 + 0x10 + lVar10 * 0x18) = 0xffffffff;
    uVar6 = *(undefined8 *)(param_2 + 2);
    puVar2 = (undefined8 *)(lVar7 + lVar10 * 0x18);
    *puVar2 = *(undefined8 *)param_2;
    puVar2[1] = uVar6;
    *(undefined4 *)(lVar7 + 0x14 + lVar10 * 0x18) = *param_3;
  }
  *piVar13 = iVar5;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* FUN_18094f4f0 @ 0x18094f4f0 */

undefined8 FUN_18094f4f0(longlong *param_1,uint *param_2,undefined1 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  longlong lVar7;
  
  iVar5 = *(int *)((longlong)param_1 + 0x24);
  if (iVar5 == -1) {
    return 0x1c;
  }
  if (iVar5 == (int)param_1[1]) {
    iVar11 = iVar5 * 2;
    if (iVar5 * 2 < 4) {
      iVar11 = 4;
    }
    uVar6 = FUN_1809516c0(param_1,iVar11);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar10 = (longlong)(int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U)
  ;
  piVar13 = (int *)(*param_1 + lVar10 * 4);
  iVar5 = *(int *)(*param_1 + lVar10 * 4);
  if (iVar5 != -1) {
    lVar10 = *plVar1;
    do {
      lVar7 = (longlong)iVar5;
      if ((*(longlong *)(lVar10 + lVar7 * 0x18) == *(longlong *)param_2) &&
         (*(longlong *)(lVar10 + 8 + lVar7 * 0x18) == *(longlong *)(param_2 + 2))) {
        return 0x1c;
      }
      iVar5 = *(int *)(lVar10 + 0x10 + lVar7 * 0x18);
      piVar13 = (int *)(lVar10 + 0x10 + lVar7 * 0x18);
    } while (iVar5 != -1);
  }
  iVar5 = (int)param_1[4];
  lVar10 = (longlong)iVar5;
  if (iVar5 == -1) {
    iVar9 = (int)param_1[3] + 1;
    uVar6 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 2);
    iVar5 = (int)param_1[3];
    uVar3 = *param_3;
    iVar11 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar11 = *(int *)((longlong)param_1 + 0x1c);
    }
    if (iVar11 < iVar9) {
      iVar12 = (int)((float)iVar11 * DAT_180b26f2c);
      iVar11 = iVar9;
      if (iVar9 <= iVar12) {
        iVar11 = iVar12;
      }
      if (iVar11 < 2) {
        iVar12 = 2;
      }
      else if (iVar12 < iVar9) {
        iVar12 = iVar9;
      }
      uVar8 = fmod_memory_resize_21(plVar1,iVar12);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    lVar7 = (longlong)(int)param_1[3];
    lVar10 = *plVar1;
    puVar2 = (undefined8 *)(lVar10 + lVar7 * 0x18);
    *puVar2 = uVar6;
    puVar2[1] = uVar4;
    *(undefined4 *)(lVar10 + 0x10 + lVar7 * 0x18) = 0xffffffff;
    *(undefined1 *)(lVar10 + 0x14 + lVar7 * 0x18) = uVar3;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    lVar7 = *plVar1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar7 + 0x10 + lVar10 * 0x18);
    *(undefined4 *)(lVar7 + 0x10 + lVar10 * 0x18) = 0xffffffff;
    uVar6 = *(undefined8 *)(param_2 + 2);
    puVar2 = (undefined8 *)(lVar7 + lVar10 * 0x18);
    *puVar2 = *(undefined8 *)param_2;
    puVar2[1] = uVar6;
    *(undefined1 *)(lVar7 + 0x14 + lVar10 * 0x18) = *param_3;
  }
  *piVar13 = iVar5;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* FUN_18094f680 @ 0x18094f680 */

undefined8 FUN_18094f680(longlong param_1)

{
  int *piVar1;
  
  if ((*(uint *)(*(longlong *)(param_1 + 0x160) + 0x2d8) >> 1 & 1) != 0) {
    piVar1 = (int *)FUN_180944110();
    if (*(int *)(param_1 + 0x20) == *piVar1) {
      return 1;
    }
  }
  return 0;
}




/* FUN_18094f6c0 @ 0x18094f6c0 */

ulonglong FUN_18094f6c0(longlong param_1)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)(param_1 + 0x70);
  if ((((ulonglong *)*puVar1 == puVar1) && (*(ulonglong **)(param_1 + 0x78) == puVar1)) &&
     (*(longlong *)(param_1 + 0x140) == 0)) {
    return (ulonglong)
           CONCAT31((int3)(*(uint *)(param_1 + 0x10c) >> 8),
                    *(uint *)(param_1 + 0x10c) < *(uint *)(param_1 + 0x20));
  }
  return (ulonglong)puVar1 & 0xffffffffffffff00;
}




/* FUN_18094f6f0 @ 0x18094f6f0 */

longlong FUN_18094f6f0(longlong param_1)

{
  longlong *plVar1;
  uint7 uVar2;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  uVar2 = (uint7)((ulonglong)plVar1 >> 8);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    return CONCAT71(uVar2,*(int *)(param_1 + 0x34) == 1);
  }
  return (ulonglong)uVar2 << 8;
}




/* fmod_playback_sched_op_10 @ 0x18094f710 */

int fmod_playback_sched_op_10(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  
  *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
  if (*(char *)(param_1 + 0x13c) == '\0') {
    return 0;
  }
  plVar1 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 0x34);
    lVar5 = *(longlong *)(param_1 + 0x38);
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x78);
    uVar3 = *(undefined4 *)(lVar5 + 0x18);
    iVar4 = *(int *)(lVar5 + 0x1c);
    lVar5 = *(longlong *)(lVar5 + 0x20);
  }
  if (lVar5 != 0) {
    *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
  }
  if (iVar4 == 1) {
    *(undefined1 *)(param_1 + 0x13c) = 0;
    iVar4 = fmod_playback_sched_op_18(param_1,uVar3,1,0,0);
    if (iVar4 == 0) {
      iVar4 = fmod_memory_alloc(param_1 + 0xe0);
      if (iVar4 == 0) {
        iVar4 = fmod_memory_op_7_180989e40(param_1 + 0xf0);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x104) = 0;
        }
      }
      iVar4 = 0;
    }
  }
  else {
    iVar4 = 0x1c;
  }
  if (lVar5 != 0) {
    piVar2 = (int *)(lVar5 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar5,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return iVar4;
}




/* FUN_18094f730 @ 0x18094f730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18094f730(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined4 uVar12;
  undefined1 auStack_88 [32];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  uVar4 = DAT_180b26e1c;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if ((*(int *)(param_2 + 0xc) - 4U < 2) && (*(longlong *)(param_2 + 0x10) != 0)) {
    plVar11 = (longlong *)0x0;
    lVar2 = **(longlong **)(param_1 + 0x38);
    plVar1 = (longlong *)(param_1 + 0x118);
    plVar9 = (longlong *)(*plVar1 + -0x18);
    if (*plVar1 == 0) {
      plVar9 = plVar11;
    }
    plVar3 = plVar11;
    if (plVar9 != (longlong *)0x0) {
      plVar3 = plVar9 + 3;
    }
    while (plVar3 != plVar1) {
      piVar5 = (int *)((longlong)plVar3 + 0x74);
      if (plVar3 == (longlong *)0x0) {
        piVar5 = (int *)&DAT_0000008c;
      }
      if (*piVar5 == 4) {
        plVar10 = *(longlong **)(lVar2 + 0x70);
        plVar9 = (longlong *)(lVar2 + 0x70);
        if (plVar10 != plVar9) {
          plVar7 = plVar3 + 2;
          if (plVar3 == (longlong *)0x0) {
            plVar7 = (longlong *)&DAT_00000028;
          }
          lVar8 = *plVar7;
          do {
            if ((*(longlong *)(lVar8 + 0x10) == plVar10[2]) &&
               (*(longlong *)(lVar8 + 0x18) == plVar10[3])) {
              lVar8 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x260))
                                (*(longlong **)(param_1 + 0x170),plVar10 + 4,
                                 CONCAT71((int7)((ulonglong)lVar8 >> 8),1));
              if (lVar8 == 0) {
                fmod_guid_to_string_180946ee0(plVar10 + 4,local_68);
              }
              plVar9 = plVar3 + -3;
              if (plVar3 == (longlong *)0x0) {
                plVar9 = plVar11;
              }
              uVar6 = FUN_1809a9bd0(plVar9,uVar4,4);
              if ((int)uVar6 != 0) {
                return uVar6;
              }
              uVar12 = FUN_18098e600(lVar8,*(undefined4 *)(lVar2 + 0xa0));
              uVar6 = FUN_1809a9bf0(plVar9,uVar12);
              goto LAB_18094f8b1;
            }
          } while ((plVar10 != plVar9) && (plVar10 = (longlong *)*plVar10, plVar10 != plVar9));
        }
      }
      else {
        plVar9 = plVar3 + -3;
        if (plVar3 == (longlong *)0x0) {
          plVar9 = plVar11;
        }
        uVar6 = FUN_1809a9bd0(plVar9,0,0);
LAB_18094f8b1:
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
      if (plVar3 == plVar1) break;
      plVar9 = (longlong *)(*plVar3 + -0x18);
      if (*plVar3 == 0) {
        plVar9 = plVar11;
      }
      plVar3 = plVar11;
      if (plVar9 != (longlong *)0x0) {
        plVar3 = plVar9 + 3;
      }
    }
    uVar6 = FUN_18094d290(param_1,param_2,*(longlong *)(param_1 + 0x160) + 0x378);
    if ((int)uVar6 == 0) {
      uVar6 = FUN_18094d290(param_1,param_2,*(longlong *)(param_1 + 0x160) + 0x3f8);
    }
  }
  else {
    uVar6 = 0x1c;
  }
  return uVar6;
}




/* FUN_18094f970 @ 0x18094f970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_18094f970(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180d59f2c) {
    _Init_thread_header(&DAT_180d59f2c);
    if (DAT_180d59f2c == -1) {
      _DAT_180d59f28 = 0xffffffff;
      _Init_thread_footer(&DAT_180d59f2c);
    }
  }
  return &DAT_180d59f28;
}




/* fmod_playback_sched_process @ 0x18094f9d0 */

ulonglong fmod_playback_sched_process(longlong *param_1,uint *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  int *piVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  uint *puVar15;
  longlong *plVar16;
  longlong *plVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  longlong *plVar22;
  ulonglong uVar23;
  longlong *plVar24;
  bool bVar25;
  bool bVar26;
  uint local_res20;
  longlong **in_stack_fffffffffffffea8;
  undefined7 uVar27;
  int *in_stack_fffffffffffffeb0;
  undefined7 uVar29;
  undefined8 uVar28;
  longlong *in_stack_fffffffffffffeb8;
  uint7 uVar31;
  longlong lVar30;
  uint local_138;
  byte local_134;
  uint local_130;
  char local_12c;
  char local_12b [3];
  longlong *local_128;
  uint local_120;
  int local_11c;
  uint local_118;
  uint local_114;
  longlong *local_110;
  int local_108;
  ulonglong local_100;
  ulonglong local_f8;
  uint local_f0;
  undefined4 local_ec;
  longlong *local_e8;
  int *local_e0;
  int *local_d8;
  ulonglong local_d0;
  uint local_c8;
  uint local_c0;
  uint local_bc;
  longlong *local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  uint local_a0 [2];
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong *local_80;
  int local_78 [4];
  undefined8 local_68;
  int local_58 [4];
  undefined8 local_48;
  
  uVar11 = (ulonglong)param_4;
  if (*(char *)((longlong)param_1 + 0x13c) == '\0') {
    *(int *)((longlong)param_1 + 0xc) = param_3;
    uVar9 = 0;
    if (param_3 - 2U < 2) {
      uVar23 = (ulonglong)*(uint *)(param_1 + 1);
      local_res20 = param_4;
    }
    else {
      uVar23 = (ulonglong)*param_2;
      uVar7 = (**(code **)(*(longlong *)(param_1[0x2c] + 8) + 0x38))();
      lVar8 = FUN_18099b980(uVar7);
      uVar11 = (ulonglong)*(uint *)(lVar8 + 0x1fc);
      if (*(uint *)(lVar8 + 0x1fc) == 0xffffffff) {
        lVar8 = (*(code *)**(undefined8 **)(param_1[0x2c] + 8))();
        iVar3 = *(int *)(lVar8 + 0xe4);
        if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) {
          uVar11 = (ulonglong)*(uint *)(param_1[0x2d] + 0x77c);
        }
        else {
          uVar11 = uVar9;
          if ((iVar3 != 3) && (iVar3 == 4)) {
            uVar11 = 1;
          }
        }
      }
      iVar3 = FUN_180952650(param_1,0);
      if (0 < iVar3) {
        uVar9 = (longlong)iVar3;
        if (*(uint *)(param_1[0x2d] + 0x774) != 48000) {
          uVar9 = ((longlong)iVar3 * 48000) / (longlong)(ulonglong)*(uint *)(param_1[0x2d] + 0x774);
        }
        if (0xffffffff < (longlong)uVar9) {
          uVar9 = 0xffffffff;
        }
      }
      if (uVar11 + (uVar9 & 0xffffffff) < 0x100000000) {
        local_res20 = (int)uVar11 + (int)uVar9;
        if (local_res20 == 0) {
          local_res20 = 1;
        }
        uVar11 = (ulonglong)local_res20;
        *(uint *)(param_1 + 0x21) = local_res20;
      }
      else {
        uVar11 = 0xffffffff;
        local_res20 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x21) = 0xffffffff;
      }
    }
    plVar16 = param_1 + 0xe;
    if (((longlong *)*plVar16 == plVar16) && ((longlong *)param_1[0xf] == plVar16)) {
      uVar9 = param_1[5];
      local_c8 = *(uint *)(param_1 + 6);
      lVar8 = param_1[7];
    }
    else {
      lVar8 = param_1[0xf];
      uVar9 = *(ulonglong *)(lVar8 + 0x10);
      local_c8 = *(uint *)(lVar8 + 0x18);
      lVar8 = *(longlong *)(lVar8 + 0x20);
    }
    local_100 = (ulonglong)local_c8;
    local_d0 = uVar9;
    if (lVar8 != 0) {
      *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
      piVar12 = (int *)(lVar8 + 0x10);
      *piVar12 = *piVar12 + -1;
      if (*piVar12 == 0) {
        in_stack_fffffffffffffea8 =
             (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar8,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                      0x76,in_stack_fffffffffffffea8);
      }
    }
    if (((longlong *)*plVar16 == plVar16) && ((longlong *)param_1[0xf] == plVar16)) {
      iVar3 = *(int *)((longlong)param_1 + 0x34);
      lVar8 = param_1[7];
    }
    else {
      iVar3 = *(int *)(param_1[0xf] + 0x1c);
      lVar8 = *(longlong *)(param_1[0xf] + 0x20);
    }
    if ((lVar8 != 0) && (*(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1, lVar8 != 0)) {
      piVar12 = (int *)(lVar8 + 0x10);
      *piVar12 = *piVar12 + -1;
      if (*piVar12 == 0) {
        in_stack_fffffffffffffea8 =
             (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar8,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                      0x76,in_stack_fffffffffffffea8);
      }
    }
    if (iVar3 == 3) {
      *(undefined4 *)((longlong)param_1 + 0xc) = 3;
    }
    local_108 = 0;
    local_11c = 0;
    local_b8 = (longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    local_d8 = (int *)(*local_b8 + 0x48);
    local_80 = param_1 + 0xe;
    plVar16 = local_80;
LAB_18094fc40:
    do {
      while( true ) {
        if (*local_d8 < DAT_180d59f18) {
          _Init_thread_header(&DAT_180d59f18);
          if (DAT_180d59f18 == -1) {
            DAT_180d59f14 = 0;
            _Init_thread_footer(&DAT_180d59f18);
          }
          plVar16 = param_1 + 0xe;
        }
        uVar6 = (uint)uVar11;
        if (uVar6 <= DAT_180d59f14) goto LAB_180950e98;
        if (param_1[0x28] == 0) break;
        if (((longlong *)*plVar16 == plVar16) && ((longlong *)plVar16[1] == plVar16)) {
          local_138 = *(uint *)((longlong)param_1 + 0x34);
          local_110 = (longlong *)param_1[7];
          if (local_110 != (longlong *)0x0) {
            *(int *)(local_110 + 2) = (int)local_110[2] + 1;
          }
        }
        else {
          local_138 = *(uint *)(param_1[0xf] + 0x1c);
          local_110 = *(longlong **)(param_1[0xf] + 0x20);
          if (local_110 != (longlong *)0x0) {
            *(int *)(local_110 + 2) = (int)local_110[2] + 1;
          }
        }
        if ((1 < local_138 - 4) || (local_110 == (longlong *)0x0)) {
          uVar19 = 0x1c;
          plVar16 = local_110;
LAB_180950dbf:
          if (plVar16 == (longlong *)0x0) {
            return uVar19;
          }
LAB_180950dc4:
          plVar22 = plVar16 + 2;
          *(int *)plVar22 = (int)*plVar22 + -1;
          if ((int)*plVar22 == 0) {
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar16,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                          ,0x76,1);
            return uVar19;
          }
          return uVar19;
        }
        local_128 = (longlong *)param_1[0x28];
        uVar21 = (int)local_128[0x14] - (int)local_128[0x15];
        uVar18 = *(uint *)((longlong)local_128 + 0xa4);
        plVar22 = local_110;
        if ((uVar18 <= *(uint *)(param_1 + 0x29)) && ((*(byte *)(param_1 + 0x25) & 2) == 0)) {
          plVar22 = param_1;
          uVar4 = FUN_180954020(param_1,uVar9,local_110 + 1);
          uVar19 = (ulonglong)uVar4;
          plVar16 = local_110;
          if (uVar4 != 0) goto LAB_180950dbf;
        }
        local_130 = (uint)plVar22 & 0xffffff00;
        local_58[0] = 0;
        local_48 = 0;
        local_78[0] = 0;
        local_68 = 0;
        local_134 = 0;
        uVar4 = *(uint *)(param_1 + 0x29);
        uVar20 = (int)local_128[0x14] - uVar4;
        uVar19 = (ulonglong)uVar20;
        if ((*(uint *)(param_1 + 0x25) & 2) == 0) {
          if ((*(uint *)(param_1 + 0x25) & 1) == 0) {
            FUN_18095b0e0(param_1[0x2c],uVar9);
            local_e0 = (int *)(param_1[0x28] + 0x10);
            FUN_18094d570(param_1 + 0x12,&local_f8,local_e0);
            if ((int)local_e8 == -1) {
              local_138 = (uint)local_100;
              if (*(char *)((longlong)param_1 + 0x13f) != '\0') {
                local_138 = *(uint *)((longlong)param_1 + 0x154);
              }
              FUN_18094f360(param_1 + 0x12,local_e0,&local_138);
              puVar10 = (ulonglong *)FUN_18094d570(param_1 + 0x12,local_a0,param_1[0x28] + 0x10);
              local_e8 = (longlong *)puVar10[2];
              uVar14 = *puVar10;
            }
            else {
              uVar14 = local_f8;
              if (local_138 == 4) {
                uVar4 = (uint)local_100;
                if (*(char *)((longlong)param_1 + 0x13f) != '\0') {
                  uVar4 = *(uint *)((longlong)param_1 + 0x154);
                }
                *(uint *)(*(longlong *)(local_f8 + 0x10) + 0x14 + (longlong)(int)local_e8 * 0x18) =
                     uVar4;
              }
            }
            uVar1 = *(undefined4 *)
                     (*(longlong *)(uVar14 + 0x10) + 0x14 + (longlong)(int)local_e8 * 0x18);
            *(int *)((longlong)param_1 + 0x14c) = (int)param_1[0x29];
            *(undefined4 *)((longlong)param_1 + 0x154) = uVar1;
            *(undefined1 *)((longlong)param_1 + 0x13f) = 0;
            *(undefined1 *)((longlong)param_1 + 0x13d) = 0;
          }
          if ((ulonglong)*(uint *)((longlong)param_1 + 0x14c) +
              (ulonglong)*(uint *)((longlong)param_1 + 0x154) < 0x100000000) {
            uVar14 = (ulonglong)
                     (*(uint *)((longlong)param_1 + 0x14c) + *(uint *)((longlong)param_1 + 0x154));
          }
          else {
            uVar14 = 0xffffffff;
          }
          local_b0 = (int)uVar14;
          local_ac = -1;
          if (uVar14 + uVar19 < 0x100000000) {
            local_ac = local_b0 + uVar20;
          }
          in_stack_fffffffffffffeb8 = param_1 + 0x17;
          in_stack_fffffffffffffeb0 = local_58;
          in_stack_fffffffffffffea8 =
               (longlong **)((ulonglong)in_stack_fffffffffffffea8 & 0xffffffffffffff00);
          FUN_18094e000(param_1,&local_b0,0,1,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
                        in_stack_fffffffffffffeb8,&local_12c);
          uVar4 = *(uint *)(param_1 + 0x29);
          if ((local_12c == '\0') ||
             (uVar19 = (ulonglong)(uint)(local_58[0] - local_b0),
             uVar18 - uVar4 <= (uint)(local_58[0] - local_b0))) {
            uVar19 = (ulonglong)(uVar18 - uVar4);
          }
          else {
            local_130 = (uint)CONCAT71((uint7)(uint3)(uVar18 >> 8),1);
          }
        }
        uVar18 = local_130;
        cVar2 = (char)local_130;
        uVar20 = (uint)uVar19;
        if (uVar4 < uVar21) {
          uVar18 = local_130 & 0xff;
          local_138 = 0;
          uVar5 = uVar21 - uVar4;
          local_130 = 0;
          if (uVar20 <= uVar21 - uVar4) {
            uVar5 = uVar20;
            local_130 = uVar18;
          }
        }
        else {
          if ((*(byte *)(param_1 + 0x25) & 4) == 0) {
            uVar1 = *(undefined4 *)((longlong)local_110 + 0xc);
            *(undefined4 *)(param_1 + 0x2b) = uVar1;
            *(undefined4 *)((longlong)param_1 + 0x15c) = uVar1;
            *(uint *)(param_1 + 0x2a) = uVar4 - uVar21;
            *(undefined1 *)((longlong)param_1 + 0x13e) = 0;
          }
          if ((ulonglong)*(uint *)(param_1 + 0x2b) + (ulonglong)*(uint *)(param_1 + 0x2a) <
              0x100000000) {
            uVar14 = (ulonglong)(*(uint *)(param_1 + 0x2b) + *(uint *)(param_1 + 0x2a));
          }
          else {
            uVar14 = 0xffffffff;
          }
          local_a8 = (int)uVar14;
          local_a4 = -1;
          if (uVar14 + uVar19 < 0x100000000) {
            local_a4 = local_a8 + uVar20;
          }
          in_stack_fffffffffffffeb8 = param_1 + 0x17;
          in_stack_fffffffffffffea8 =
               (longlong **)((ulonglong)in_stack_fffffffffffffea8 & 0xffffffffffffff00);
          in_stack_fffffffffffffeb0 = local_78;
          FUN_18094e000(param_1,&local_a8,0,1,in_stack_fffffffffffffea8,local_78,
                        in_stack_fffffffffffffeb8,local_12b);
          if ((local_12b[0] == '\0') || (uVar5 = local_78[0] - local_a8, uVar20 < uVar5)) {
            local_138 = (uint)local_134;
            uVar5 = uVar20;
          }
          else if (cVar2 == '\0') {
            local_138 = 1;
          }
          else {
            local_130 = uVar18 & 0xff;
            local_138 = 1;
            if (uVar5 != uVar20) {
              local_130 = 0;
            }
          }
        }
        uVar18 = uVar5;
        if (uVar6 < uVar5) {
          uVar18 = uVar6;
          local_138 = 0;
        }
        uVar4 = local_130 & 0xff;
        local_130 = 0;
        if (uVar5 <= uVar6) {
          local_130 = uVar4;
        }
        if ((*(int *)(*local_b8 + 0x48) < DAT_180d59f18) &&
           (_Init_thread_header(&DAT_180d59f18), DAT_180d59f18 == -1)) {
          DAT_180d59f14 = 0;
          _Init_thread_footer(&DAT_180d59f18);
        }
        if (DAT_180d59f14 < uVar18) {
          uVar4 = fmod_playback_sched_op_15(param_1,uVar18);
          uVar19 = (ulonglong)uVar4;
          plVar16 = local_110;
          if (uVar4 != 0) goto LAB_180950dbf;
          local_res20 = uVar6 - uVar18;
          uVar11 = (ulonglong)local_res20;
        }
        plVar16 = local_110;
        *(undefined4 *)((longlong)param_1 + 0xc) = 2;
        if (*(uint *)(local_128 + 0x14) <= *(uint *)(param_1 + 0x29)) {
          if ((*(byte *)(param_1 + 0x25) & 2) == 0) {
            uVar6 = FUN_180954020(param_1,uVar9,local_110 + 1);
            uVar19 = (ulonglong)uVar6;
            if (uVar6 != 0) goto LAB_180950dbf;
          }
          if ((*(uint *)(param_1 + 0x25) & 4) == 0) {
            *(undefined4 *)(param_1 + 0x2b) = *(undefined4 *)((longlong)plVar16 + 0xc);
            *(uint *)(param_1 + 0x2a) = (int)param_1[0x29] - uVar21;
          }
          uVar19 = (ulonglong)(uint)((int)local_128[0x14] - (int)plVar16[1]);
          if (*(uint *)(param_1[0x2d] + 0x774) != 48000) {
            uVar19 = (*(uint *)(param_1[0x2d] + 0x774) * uVar19) / 48000;
          }
          uVar23 = 0xffffffff;
          uVar9 = uVar9 + (uVar19 & 0xffffffff);
          if ((ulonglong)*(uint *)(param_1 + 0x2b) + (ulonglong)*(uint *)(param_1 + 0x2a) <
              0x100000000) {
            uVar23 = (ulonglong)(*(uint *)(param_1 + 0x2a) + *(uint *)(param_1 + 0x2b));
          }
          local_c8 = (uint)uVar23;
          *(uint *)(param_1 + 1) = local_c8;
          *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
          *(uint *)((longlong)param_1 + 0xc) = ~(*(uint *)(param_1 + 0x25) >> 2) & 1 | 2;
          local_100 = uVar23;
          local_d0 = uVar9;
          uVar6 = fmod_playback_sched_op_4(param_1,uVar9);
          uVar19 = (ulonglong)uVar6;
          if (uVar6 != 0) goto LAB_180950dbf;
          if ((*(int *)(*local_b8 + 0x48) < DAT_180d59f18) &&
             (_Init_thread_header(&DAT_180d59f18), DAT_180d59f18 == -1)) {
            DAT_180d59f14 = 0;
            _Init_thread_footer(&DAT_180d59f18);
          }
          *(uint *)(param_1 + 0x29) = DAT_180d59f14;
          uVar6 = FUN_18094d1c0(param_1,uVar9);
          uVar19 = (ulonglong)uVar6;
          if (uVar6 != 0) goto LAB_180950dc4;
        }
        plVar22 = plVar16 + 2;
        *(int *)plVar22 = (int)*plVar22 + -1;
        if ((int)*plVar22 == 0) {
          in_stack_fffffffffffffea8 =
               (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar16,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76,in_stack_fffffffffffffea8);
        }
LAB_1809502b0:
        plVar16 = param_1 + 0xe;
      }
      local_118 = (uint)uVar23;
      local_114 = 0xffffffff;
      if (uVar11 + uVar23 < 0x100000000) {
        local_114 = uVar6 + local_118;
      }
      puVar15 = (uint *)(param_1 + 0x17);
      local_a0[0] = 0;
      local_88 = 0;
      in_stack_fffffffffffffeb0 =
           (int *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffeb0 >> 8),param_3 == 4);
      local_98 = 0;
      lStack_90 = 0;
      uVar11 = FUN_18094dcf0(param_1,&local_118,0,local_a0,puVar15,in_stack_fffffffffffffeb0);
      uVar21 = local_a0[0];
      uVar6 = local_114;
      uVar18 = local_118;
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      local_c0 = local_118;
      local_bc = local_114;
      if (local_a0[0] < local_114) {
        local_bc = local_a0[0];
      }
      uVar11 = FUN_180952d60(param_1,&local_c0,&local_d0);
      uVar20 = local_bc;
      uVar4 = local_c0;
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      local_110 = (longlong *)(param_1[0x22] + 0x58);
      local_130 = 0;
      local_128 = (longlong *)*local_110;
      if (local_128 != local_110) {
        while (*(uint *)(local_128 + 2) <= uVar20) {
          local_e0 = (int *)((longlong)param_1 + 300);
          if (((0 < *local_e0) && (uVar4 <= *(uint *)(local_128 + 2))) &&
             (((int)local_128[4] == 0 ||
              (cVar2 = FUN_180990920(local_128 + 3,param_1[0x2c]), cVar2 != '\0')))) {
            if (*(uint *)(local_128 + 2) == uVar20) {
              local_130 = local_130 + 1;
            }
            else {
              if (*local_e0 < 1) {
                return 0x1c;
              }
              *(int *)((longlong)param_1 + 300) = *local_e0 + -1;
            }
          }
          if ((local_128 == local_110) ||
             (local_128 = (longlong *)*local_128, local_128 == local_110)) break;
        }
      }
      lVar8 = lStack_90;
      if ((int)local_130 <= *(int *)((longlong)param_1 + 300)) {
        *(uint *)((longlong)param_1 + 300) = *(int *)((longlong)param_1 + 300) - local_130;
      }
      uVar31 = (uint7)((ulonglong)in_stack_fffffffffffffeb8 >> 8);
      uVar29 = (undefined7)((ulonglong)in_stack_fffffffffffffeb0 >> 8);
      uVar27 = (undefined7)((ulonglong)puVar15 >> 8);
      if (lStack_90 != 0) {
        local_114 = uVar21;
        if (uVar21 == uVar18) {
          local_108 = local_108 + 1;
        }
        else {
          local_11c = local_11c + 1;
          lVar30 = (ulonglong)uVar31 << 8;
          bVar25 = *(int *)((longlong)param_1 + 0xc) != 2;
          local_108 = 0;
          uVar28 = CONCAT71(uVar29,bVar25);
          uVar7 = CONCAT71(uVar27,1);
          uVar11 = FUN_1809527c0(param_1,&local_d0,&local_118,param_1[0x22] + 0x48,uVar7,uVar28,
                                 lVar30);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          in_stack_fffffffffffffeb8 =
               (longlong *)CONCAT71((int7)((ulonglong)lVar30 >> 8),(char)uVar11);
          in_stack_fffffffffffffeb0 = (int *)CONCAT71((int7)((ulonglong)uVar28 >> 8),bVar25);
          puVar15 = (uint *)CONCAT71((int7)((ulonglong)uVar7 >> 8),(char)uVar11);
          uVar11 = FUN_1809527c0(param_1,&local_d0,&local_118,param_1[0x22] + 0x38,puVar15,
                                 in_stack_fffffffffffffeb0,in_stack_fffffffffffffeb8);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          *(uint *)(param_1 + 1) = uVar21;
          local_res20 = local_res20 - (uVar21 - uVar18);
        }
        uVar11 = (ulonglong)local_res20;
        uVar6 = *(uint *)(param_1[0x2d] + 0x774);
        uVar18 = (uint)local_100;
        if (uVar21 < uVar18) {
          uVar19 = (ulonglong)(uVar18 - uVar21);
          if (uVar6 != 48000) {
            uVar19 = (uVar6 * uVar19) / 48000;
          }
          uVar19 = -(uVar19 & 0xffffffff);
        }
        else {
          uVar19 = (ulonglong)(uVar21 - uVar18);
          if (uVar6 != 48000) {
            uVar19 = (uVar6 * uVar19) / 48000;
          }
          uVar19 = uVar19 & 0xffffffff;
        }
        uVar9 = uVar9 + uVar19;
        *(undefined4 *)((longlong)param_1 + 0xc) = 3;
        local_d0 = uVar9;
        piVar12 = (int *)FUN_180944fb0(param_1[0x22],lVar8 + 0x20);
        if (piVar12 == (int *)0x0) {
          return 0x1c;
        }
        local_120 = 0;
        local_e0 = piVar12;
        if ((*(uint *)(lVar8 + 0x38) >> 2 & 1) != 0) {
          puVar15 = &local_120;
          uVar19 = FUN_18094c540(param_1,lVar8,piVar12,uVar21,puVar15);
          if ((int)uVar19 != 0) {
            return uVar19;
          }
        }
        if ((*(int *)(*local_b8 + 0x48) < DAT_180d59f18) &&
           (_Init_thread_header(&DAT_180d59f18), DAT_180d59f18 == -1)) {
          DAT_180d59f14 = 0;
          _Init_thread_footer(&DAT_180d59f18);
        }
        if (*(uint *)(lVar8 + 0xa0) != DAT_180d59f14) {
          puVar13 = (undefined4 *)FUN_180944110();
          uVar6 = local_120;
          plVar16 = param_1 + 0xe;
          *(undefined4 *)(param_1 + 0x29) = *puVar13;
          if (((longlong *)*plVar16 == plVar16) && ((longlong *)param_1[0xf] == plVar16)) {
            uVar19 = param_1[5];
            local_128 = (longlong *)param_1[7];
          }
          else {
            uVar19 = *(ulonglong *)(param_1[0xf] + 0x10);
            local_128 = *(longlong **)(param_1[0xf] + 0x20);
          }
          if (local_128 != (longlong *)0x0) {
            *(int *)(local_128 + 2) = (int)local_128[2] + 1;
          }
          if (uVar9 < uVar19) {
            if (local_128 == (longlong *)0x0) {
              return 0x1c;
            }
            plVar16 = local_128 + 2;
            *(int *)plVar16 = (int)*plVar16 + -1;
            iVar3 = (int)*plVar16;
            plVar16 = local_128;
            goto joined_r0x000180950e45;
          }
          *(undefined1 *)((longlong)param_1 + 0x13c) = 0;
          local_110 = (longlong *)0x0;
          puVar13 = (undefined4 *)FUN_180944110();
          in_stack_fffffffffffffea8 = &local_110;
          uVar6 = fmod_playback_timeline_update(param_1,lStack_90,*puVar13,uVar6,in_stack_fffffffffffffea8);
          plVar16 = local_110;
          uVar19 = (ulonglong)uVar6;
          if (uVar6 != 0) {
            if (local_128 == (longlong *)0x0) {
              return uVar19;
            }
            plVar16 = local_128 + 2;
            *(int *)plVar16 = (int)*plVar16 + -1;
            iVar3 = (int)*plVar16;
            plVar16 = local_128;
            goto joined_r0x000180950e11;
          }
          local_f0 = uVar21;
          local_ec = 4;
          local_e8 = local_110;
          if (local_110 != (longlong *)0x0) {
            *(int *)(local_110 + 2) = (int)local_110[2] + 1;
          }
          local_f8 = uVar9;
          uVar6 = fmod_list_clear_2(param_1 + 0xe,&local_f8);
          if (plVar16 != (longlong *)0x0) {
            plVar22 = plVar16 + 2;
            *(int *)plVar22 = (int)*plVar22 + -1;
            if ((int)*plVar22 == 0) {
              in_stack_fffffffffffffea8 =
                   (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar16,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                            ,0x76,in_stack_fffffffffffffea8);
            }
          }
          if (local_128 != (longlong *)0x0) {
            plVar16 = local_128 + 2;
            *(int *)plVar16 = (int)*plVar16 + -1;
            if ((int)*plVar16 == 0) {
              in_stack_fffffffffffffea8 =
                   (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0));
            }
          }
          if (uVar6 != 0) {
            return (ulonglong)uVar6;
          }
          local_100 = (ulonglong)uVar21;
          local_c8 = uVar21;
          if (local_88 != 0) {
            lVar8 = FUN_180944fb0(param_1[0x22],local_88 + 0x20);
            uVar6 = 0xffffffff;
            *(undefined4 *)((longlong)param_1 + 0x154) = *(undefined4 *)(lVar8 + 0x20);
            *(undefined1 *)((longlong)param_1 + 0x13f) = 1;
            if ((ulonglong)(uint)local_e0[8] + (ulonglong)local_120 < 0x100000000) {
              uVar6 = local_e0[8] + local_120;
            }
            in_stack_fffffffffffffea8 =
                 (longlong **)((ulonglong)in_stack_fffffffffffffea8 & 0xffffffffffffff00);
            uVar19 = FUN_1809570f0(param_1[0x2c],uVar9,param_1[0x22] + 0x48,1,
                                   in_stack_fffffffffffffea8);
            if ((int)uVar19 != 0) {
              return uVar19;
            }
            lVar8 = param_1[0x22];
            for (uVar19 = *(ulonglong *)(lVar8 + 0x38);
                (*(ulonglong *)(lVar8 + 0x38) <= uVar19 &&
                (uVar19 < *(ulonglong *)(lVar8 + 0x38) + (longlong)*(int *)(lVar8 + 0x40) * 0x18));
                uVar19 = uVar19 + 0x18) {
              uVar18 = *(uint *)(uVar19 + 0x10);
              if (uVar6 < uVar18) {
LAB_180950825:
                in_stack_fffffffffffffeb0 =
                     (int *)((ulonglong)in_stack_fffffffffffffeb0 & 0xffffffffffffff00);
                in_stack_fffffffffffffea8 =
                     (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
                uVar14 = FUN_180956fc0(param_1[0x2c],uVar19,uVar9,0,in_stack_fffffffffffffea8,
                                       in_stack_fffffffffffffeb0);
                if ((int)uVar14 != 0) {
                  return uVar14;
                }
              }
              else {
                uVar21 = 0xffffffff;
                if ((ulonglong)*(uint *)(uVar19 + 0x14) + (ulonglong)uVar18 < 0x100000000) {
                  uVar21 = uVar18 + *(uint *)(uVar19 + 0x14);
                }
                if (uVar21 <= uVar6) goto LAB_180950825;
              }
            }
          }
          goto LAB_1809502b0;
        }
        if ((ulonglong)local_120 + (ulonglong)(uint)piVar12[8] < 0x100000000) {
          uVar23 = (ulonglong)(local_120 + piVar12[8]);
        }
        else {
          uVar23 = 0xffffffff;
        }
        in_stack_fffffffffffffea8 = (longlong **)((ulonglong)puVar15 & 0xffffffffffffff00);
        uVar19 = FUN_1809570f0(param_1[0x2c],uVar9,param_1[0x22] + 0x48,1,in_stack_fffffffffffffea8)
        ;
        if ((int)uVar19 != 0) {
          return uVar19;
        }
        lVar8 = param_1[0x22];
        uVar19 = *(ulonglong *)(lVar8 + 0x38);
        while( true ) {
          uVar6 = (uint)uVar23;
          if ((uVar19 < *(ulonglong *)(lVar8 + 0x38)) ||
             (*(ulonglong *)(lVar8 + 0x38) + (longlong)*(int *)(lVar8 + 0x40) * 0x18 <= uVar19))
          break;
          uVar18 = *(uint *)(uVar19 + 0x10);
          if (uVar6 < uVar18) {
LAB_1809508e8:
            in_stack_fffffffffffffeb0 =
                 (int *)((ulonglong)in_stack_fffffffffffffeb0 & 0xffffffffffffff00);
            in_stack_fffffffffffffea8 =
                 (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
            uVar14 = FUN_180956fc0(param_1[0x2c],uVar19,uVar9,0,in_stack_fffffffffffffea8,
                                   in_stack_fffffffffffffeb0);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
          }
          else {
            uVar21 = 0xffffffff;
            if ((ulonglong)*(uint *)(uVar19 + 0x14) + (ulonglong)uVar18 < 0x100000000) {
              uVar21 = uVar18 + *(uint *)(uVar19 + 0x14);
            }
            if (uVar21 <= uVar6) goto LAB_1809508e8;
          }
          uVar19 = uVar19 + 0x18;
        }
        *(uint *)(param_1 + 1) = uVar6;
        *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
        local_100 = uVar23;
        local_c8 = uVar6;
        if ((local_108 < 0x65) && (local_11c < 0x1f)) {
          uVar19 = fmod_playback_sched_op_4(param_1,uVar9);
          if ((int)uVar19 != 0) {
            return uVar19;
          }
          plVar16 = param_1 + 0xe;
          goto LAB_18094fc40;
        }
        uVar18 = 0xffffffff;
        if (uVar23 + uVar11 < 0x100000000) {
          uVar18 = local_res20 + uVar6;
        }
        uVar21 = *(uint *)(param_1[0x2d] + 0x774);
        if (uVar18 < uVar6) {
          uVar18 = uVar6 - uVar18;
          if (uVar21 != 48000) {
            uVar18 = (uint)(((ulonglong)uVar18 * (ulonglong)uVar21) / 48000);
          }
          uVar11 = -(ulonglong)uVar18;
        }
        else {
          uVar18 = uVar18 - uVar6;
          if (uVar21 != 48000) {
            uVar18 = (uint)(((ulonglong)uVar18 * (ulonglong)uVar21) / 48000);
          }
          uVar11 = (ulonglong)uVar18;
        }
        if (uVar11 + uVar9 < uVar9) {
          return 0x1c;
        }
        plVar22 = param_1 + 0xe;
        if (((longlong *)*plVar22 == plVar22) && ((longlong *)param_1[0xf] == plVar22)) {
          uVar19 = param_1[5];
          plVar16 = (longlong *)param_1[7];
        }
        else {
          uVar19 = *(ulonglong *)(param_1[0xf] + 0x10);
          plVar16 = *(longlong **)(param_1[0xf] + 0x20);
        }
        if (plVar16 != (longlong *)0x0) {
          *(int *)(plVar16 + 2) = (int)plVar16[2] + 1;
        }
        if (uVar9 < uVar19) goto LAB_180950e88;
        *(undefined1 *)((longlong)param_1 + 0x13c) = 0;
        local_e8 = (longlong *)0x0;
        local_ec = 2;
        local_f8 = uVar9;
        local_f0 = uVar6;
        uVar18 = fmod_list_clear_2(plVar22,&local_f8);
        if (uVar18 == 0) {
          local_e8 = (longlong *)0x0;
          local_ec = 3;
          local_f8 = uVar11 + uVar9;
          local_f0 = uVar6;
          uVar18 = fmod_list_clear_2(plVar22,&local_f8);
          if (uVar18 == 0) {
            if (plVar16 != (longlong *)0x0) {
              plVar22 = plVar16 + 2;
              *(int *)plVar22 = (int)*plVar22 + -1;
              if ((int)*plVar22 == 0) {
                in_stack_fffffffffffffea8 =
                     (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar16,
                              "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                              ,0x76,in_stack_fffffffffffffea8);
              }
            }
            puVar15 = (uint *)FUN_180944110();
            local_res20 = *puVar15;
            uVar11 = (ulonglong)local_res20;
            plVar16 = param_1 + 0xe;
            goto LAB_18094fc40;
          }
        }
        uVar19 = (ulonglong)uVar18;
        if (plVar16 == (longlong *)0x0) {
          return uVar19;
        }
        plVar22 = plVar16 + 2;
        *(int *)plVar22 = (int)*plVar22 + -1;
        iVar3 = (int)*plVar22;
joined_r0x000180950e11:
        if (iVar3 == 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar16,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76,1);
          return uVar19;
        }
        return uVar19;
      }
      bVar25 = local_98 == 0;
      if (!bVar25) {
        uVar6 = *(uint *)(local_98 + 0x10);
        local_114 = uVar6;
      }
      bVar26 = *(int *)((longlong)param_1 + 0xc) != 2;
      lVar8 = (ulonglong)uVar31 << 8;
      uVar28 = CONCAT71(uVar29,bVar26);
      uVar7 = CONCAT71(uVar27,1);
      uVar11 = FUN_1809527c0(param_1,&local_d0,&local_118,param_1[0x22] + 0x48,uVar7,uVar28,lVar8);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      in_stack_fffffffffffffeb8 = (longlong *)CONCAT71((int7)((ulonglong)lVar8 >> 8),(char)uVar11);
      in_stack_fffffffffffffeb0 = (int *)CONCAT71((int7)((ulonglong)uVar28 >> 8),bVar26);
      in_stack_fffffffffffffea8 = (longlong **)CONCAT71((int7)((ulonglong)uVar7 >> 8),(char)uVar11);
      uVar11 = FUN_1809527c0(param_1,&local_d0,&local_118,param_1[0x22] + 0x38,
                             in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
                             in_stack_fffffffffffffeb8);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      *(uint *)(param_1 + 1) = uVar6;
      *(undefined4 *)((longlong)param_1 + 0xc) = 2;
      if ((*(int *)(*local_b8 + 0x48) < DAT_180d59f18) &&
         (_Init_thread_header(&DAT_180d59f18), DAT_180d59f18 == -1)) {
        DAT_180d59f14 = 0;
        _Init_thread_footer(&DAT_180d59f18);
      }
      uVar18 = DAT_180d59f14;
      uVar11 = (ulonglong)DAT_180d59f14;
      local_res20 = DAT_180d59f14;
      plVar16 = param_1 + 0xe;
      if (bVar25) goto LAB_18094fc40;
      uVar21 = *(uint *)(param_1[0x2d] + 0x774);
      uVar4 = (uint)local_100;
      if (uVar6 < uVar4) {
        uVar11 = (ulonglong)(uVar4 - uVar6);
        if (uVar21 != 48000) {
          uVar11 = (uVar11 * uVar21) / 48000;
        }
        uVar19 = -(uVar11 & 0xffffffff);
      }
      else {
        uVar4 = uVar6 - uVar4;
        if (uVar21 != 48000) {
          uVar4 = (uint)(((ulonglong)uVar4 * (ulonglong)uVar21) / 48000);
        }
        uVar19 = (ulonglong)uVar4;
      }
      uVar19 = uVar19 + uVar9;
      plVar16 = (longlong *)(param_1[0x2c] + 0x380);
      lVar8 = *plVar16 + -0x20;
      if (*plVar16 == 0) {
        lVar8 = 0;
      }
      if (lVar8 == 0) {
        plVar22 = (longlong *)0x0;
      }
      else {
        plVar22 = (longlong *)(lVar8 + 0x20);
      }
      if (plVar22 != plVar16) {
        plVar24 = (longlong *)0x0;
        do {
          plVar17 = plVar22 + -4;
          if (plVar22 == (longlong *)0x0) {
            plVar17 = plVar24;
          }
          iVar3 = (**(code **)(*plVar17 + 0x90))(plVar17,uVar19);
          uVar6 = local_114;
          if ((iVar3 != 0) || (plVar22 == plVar16)) break;
          plVar17 = (longlong *)(*plVar22 + -0x20);
          if (*plVar22 == 0) {
            plVar17 = plVar24;
          }
          plVar22 = plVar24;
          if (plVar17 != (longlong *)0x0) {
            plVar22 = plVar17 + 4;
          }
        } while (plVar22 != plVar16);
      }
      uVar11 = (ulonglong)uVar18;
      uVar14 = FUN_180957180(param_1[0x2c],uVar19);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      plVar16 = param_1 + 0xe;
      if (((longlong *)*plVar16 == plVar16) && ((longlong *)param_1[0xf] == plVar16)) {
        uVar14 = param_1[5];
        plVar16 = (longlong *)param_1[7];
      }
      else {
        uVar14 = *(ulonglong *)(param_1[0xf] + 0x10);
        plVar16 = *(longlong **)(param_1[0xf] + 0x20);
      }
      if (plVar16 != (longlong *)0x0) {
        *(int *)(plVar16 + 2) = (int)plVar16[2] + 1;
      }
      if (uVar19 < uVar14) {
LAB_180950e88:
        if (plVar16 == (longlong *)0x0) {
          return 0x1c;
        }
        plVar22 = plVar16 + 2;
        *(int *)plVar22 = (int)*plVar22 + -1;
        iVar3 = (int)*plVar22;
joined_r0x000180950e45:
        if (iVar3 == 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar16,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76,1);
        }
        return 0x1c;
      }
      *(undefined1 *)((longlong)param_1 + 0x13c) = 1;
      local_e8 = (longlong *)0x0;
      local_ec = 1;
      local_f8 = uVar19;
      local_f0 = uVar6;
      uVar6 = fmod_list_clear_2(param_1 + 0xe,&local_f8);
      uVar19 = (ulonglong)uVar6;
      if (plVar16 != (longlong *)0x0) {
        plVar22 = plVar16 + 2;
        *(int *)plVar22 = (int)*plVar22 + -1;
        if ((int)*plVar22 == 0) {
          in_stack_fffffffffffffea8 =
               (longlong **)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar16,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76,in_stack_fffffffffffffea8);
        }
      }
      plVar16 = local_80;
    } while (uVar6 == 0);
  }
  else {
LAB_180950e98:
    uVar19 = 0;
  }
  return uVar19;
}




/* fmod_list_clear_2 @ 0x180950ec0 */

undefined8 fmod_list_clear_2(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xbf,0,0,1);
  if (plVar2 == (longlong *)0x0) {
    return 0x26;
  }
  *plVar2 = (longlong)plVar2;
  plVar2[1] = (longlong)plVar2;
  plVar2[2] = *param_2;
  *(int *)(plVar2 + 3) = (int)param_2[1];
  *(undefined4 *)((longlong)plVar2 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0xc);
  lVar1 = param_2[2];
  plVar2[4] = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  }
  plVar2[1] = *(longlong *)(param_1 + 8);
  *plVar2 = param_1;
  *(longlong **)(param_1 + 8) = plVar2;
  *(longlong **)plVar2[1] = plVar2;
  return 0;
}




/* fmod_playback_sched_op_11 @ 0x180950f70 */

undefined8 fmod_playback_sched_op_11(longlong param_1,longlong param_2,undefined8 param_3,longlong *param_4)

{
  longlong *plVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  uint local_res8 [4];
  
  plVar1 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    lVar8 = *(longlong *)(param_1 + 0x28);
    uVar3 = *(uint *)(param_1 + 0x30);
    lVar7 = *(longlong *)(param_1 + 0x38);
  }
  else {
    lVar7 = *(longlong *)(param_1 + 0x78);
    lVar8 = *(longlong *)(lVar7 + 0x10);
    uVar3 = *(uint *)(lVar7 + 0x18);
    lVar7 = *(longlong *)(lVar7 + 0x20);
  }
  if ((lVar7 != 0) && (*(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1, lVar7 != 0)) {
    piVar2 = (int *)(lVar7 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar7,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  iVar9 = -1;
  uVar5 = 0;
  if (0 < param_2 - lVar8) {
    uVar5 = param_2 - lVar8;
  }
  if ((longlong)uVar5 < 1) {
    uVar5 = 0;
  }
  else {
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (uVar4 != 48000) {
      uVar5 = (longlong)(uVar5 * 48000) / (longlong)(ulonglong)uVar4;
    }
    if (0xffffffff < (longlong)uVar5) {
      uVar5 = 0xffffffff;
    }
  }
  if ((ulonglong)uVar3 + (uVar5 & 0xffffffff) < 0x100000000) {
    iVar9 = uVar3 + (int)uVar5;
  }
  local_res8[0] = 0;
  uVar6 = FUN_180945040(*(undefined8 *)(param_1 + 0x110),iVar9,param_3,local_res8);
  if ((int)uVar6 == 0) {
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (local_res8[0] < uVar3) {
      uVar5 = (ulonglong)(uVar3 - local_res8[0]);
      if (uVar4 != 48000) {
        uVar5 = (uVar5 * uVar4) / 48000;
      }
      uVar5 = -(uVar5 & 0xffffffff);
    }
    else {
      uVar5 = (ulonglong)(local_res8[0] - uVar3);
      if (uVar4 != 48000) {
        uVar5 = (uVar5 * uVar4) / 48000;
      }
      uVar5 = uVar5 & 0xffffffff;
    }
    *param_4 = uVar5 + lVar8;
    uVar6 = 0;
  }
  return uVar6;
}




/* fmod_memory_resize_21 @ 0x1809510f0 */

undefined8 fmod_memory_resize_21(longlong *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  lVar7 = 0;
  if (param_2 != 0) {
    if (param_2 * 0x18 - 1U < 0x3fffffff) {
      lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x18,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0,
                            1);
      if (lVar7 != 0) {
        iVar3 = (int)param_1[1];
        lVar8 = (longlong)iVar3;
        if ((iVar3 != 0) && (0 < iVar3)) {
          lVar10 = *param_1 - lVar7;
          puVar9 = (undefined4 *)(lVar7 + 0x10);
          do {
            puVar2 = (undefined4 *)(lVar10 + -0x10 + (longlong)puVar9);
            uVar4 = puVar2[1];
            uVar5 = puVar2[2];
            uVar6 = puVar2[3];
            puVar1 = puVar9 + 6;
            puVar9[-4] = *puVar2;
            puVar9[-3] = uVar4;
            puVar9[-2] = uVar5;
            puVar9[-1] = uVar6;
            *puVar9 = *(undefined4 *)(lVar10 + -0x18 + (longlong)puVar1);
            *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(lVar10 + -0x14 + (longlong)puVar1);
            lVar8 = lVar8 + -1;
            puVar9 = puVar1;
          } while (lVar8 != 0);
        }
        goto LAB_1809511b5;
      }
    }
    return 0x26;
  }
LAB_1809511b5:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = lVar7;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* FUN_180951220 @ 0x180951220 */

undefined8 FUN_180951220(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 uStack_10;
  
  uVar3 = *(undefined8 *)(param_1 + 0x170);
  plVar5 = (longlong *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28._0_4_ = (undefined4)uVar3;
  local_28._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  local_48 = (undefined4)local_28;
  uStack_44 = local_28._4_4_;
  uStack_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  if (*(int *)(param_1 + 0x34) - 4U < 2) {
    uStack_30 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    uStack_30 = *(undefined4 *)(param_1 + 0x20);
  }
  uVar2 = (undefined4)local_28;
  local_28 = uVar3;
  uVar3 = FUN_18094e7c0(uVar2,&uStack_40,&local_38,&uStack_34);
  if ((int)uVar3 == 0) {
    plVar6 = (longlong *)(param_1 + 0x118);
    plVar4 = (longlong *)(*plVar6 + -0x18);
    if (*plVar6 == 0) {
      plVar4 = plVar5;
    }
    plVar1 = plVar5;
    if (plVar4 != (longlong *)0x0) {
      plVar1 = plVar4 + 3;
    }
    while (plVar1 != plVar6) {
      plVar4 = plVar1 + -3;
      if (plVar1 == (longlong *)0x0) {
        plVar4 = plVar5;
      }
      uVar3 = FUN_1809a9c00(plVar4,&local_48);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (plVar1 == plVar6) break;
      plVar4 = (longlong *)(*plVar1 + -0x18);
      if (*plVar1 == 0) {
        plVar4 = plVar5;
      }
      plVar1 = plVar5;
      if (plVar4 != (longlong *)0x0) {
        plVar1 = plVar4 + 3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180951320 @ 0x180951320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

undefined8
FUN_180951320(longlong param_1,longlong *param_2,undefined4 param_3,undefined8 param_4,
             undefined8 param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  longlong alStack_98 [4];
  longlong local_78;
  undefined1 local_70 [40];
  ulonglong local_48;
  
  puVar12 = auStack_b8;
  local_48 = DAT_180cfa388 ^ (ulonglong)&local_78;
  if (param_2 == (longlong *)0x0) {
    uVar9 = 0x1c;
    puVar12 = auStack_b8;
  }
  else {
    lVar5 = *param_2;
    if (lVar5 == 0) {
      uVar9 = 0;
    }
    else {
      piVar1 = (int *)(lVar5 + 0xd0);
      iVar13 = 0;
      if ((((*piVar1 == 0) && (*(int *)(lVar5 + 0xd4) == 0)) && (*(int *)(lVar5 + 0xd8) == 0)) &&
         (*(int *)(lVar5 + 0xdc) == 0)) {
        local_78 = 0;
      }
      else {
        uStack_c0 = 0x1809513b3;
        local_78 = (**(code **)(**(longlong **)(param_1 + 0x170) + 600))
                             (*(longlong **)(param_1 + 0x170),piVar1,1);
        if (local_78 == 0) {
          uStack_c0 = 0x1809513cb;
          fmod_guid_to_string_180946ee0(piVar1,local_70,0);
        }
      }
      lVar7 = local_78;
      puVar2 = (undefined8 *)(lVar5 + 0xb0);
      iVar10 = iVar13;
      for (puVar6 = (undefined8 *)*puVar2; puVar6 != puVar2; puVar6 = (undefined8 *)*puVar6) {
        iVar10 = iVar10 + 1;
      }
      uVar11 = (longlong)iVar10 * 4 + 0xf;
      if (uVar11 <= (ulonglong)((longlong)iVar10 * 4)) {
        uVar11 = 0xffffffffffffff0;
      }
      uStack_c0 = 0x180951413;
      lVar8 = -(uVar11 & 0xfffffffffffffff0);
      puVar3 = local_70 + lVar8 + -8;
      *(undefined4 *)((longlong)alStack_98 + lVar8) = param_3;
      *(undefined8 *)(auStack_b8 + lVar8 + -8) = 0x18095142a;
      uVar9 = FUN_18094c780(param_1,puVar2,lVar7,puVar3);
      puVar12 = auStack_b8 + lVar8;
      if ((int)uVar9 == 0) {
        puVar2 = (undefined8 *)(lVar5 + 0xc0);
        for (puVar6 = (undefined8 *)*puVar2; puVar6 != puVar2; puVar6 = (undefined8 *)*puVar6) {
          iVar13 = iVar13 + 1;
        }
        uVar11 = (longlong)iVar13 * 4 + 0xf;
        if (uVar11 <= (ulonglong)((longlong)iVar13 * 4)) {
          uVar11 = 0xffffffffffffff0;
        }
        *(undefined8 *)(auStack_b8 + lVar8 + -8) = 0x180951471;
        lVar7 = local_78;
        lVar5 = -(uVar11 & 0xfffffffffffffff0);
        puVar4 = local_70 + lVar5 + lVar8 + -8;
        *(undefined4 *)((longlong)alStack_98 + lVar5 + lVar8) = param_3;
        *(undefined8 *)(auStack_b8 + lVar5 + lVar8 + -8) = 0x18095148c;
        uVar9 = FUN_18094c780(param_1,puVar2,lVar7,puVar4);
        puVar12 = auStack_b8 + lVar5 + lVar8;
        if ((int)uVar9 == 0) {
          lVar7 = *(longlong *)(param_1 + 0x160);
          *(undefined8 *)((longlong)alStack_98 + lVar5 + lVar8 + 0x10) = param_5;
          *(undefined8 *)((longlong)alStack_98 + lVar5 + lVar8 + 8) = param_4;
          *(undefined1 **)((longlong)alStack_98 + lVar5 + lVar8) = puVar4;
          *(undefined8 *)(auStack_b8 + lVar5 + lVar8 + -8) = 0x1809514c2;
          uVar9 = FUN_18094c350(param_1,param_2,lVar7 + 0x378,puVar3);
          puVar12 = auStack_b8 + lVar5 + lVar8;
          if ((int)uVar9 == 0) {
            lVar7 = *(longlong *)(param_1 + 0x160);
            *(undefined8 *)((longlong)alStack_98 + lVar5 + lVar8 + 0x10) = param_5;
            *(undefined8 *)((longlong)alStack_98 + lVar5 + lVar8 + 8) = param_4;
            *(undefined1 **)((longlong)alStack_98 + lVar5 + lVar8) = puVar4;
            *(undefined8 *)(auStack_b8 + lVar5 + lVar8 + -8) = 0x1809514f1;
            uVar9 = FUN_18094c350(param_1,param_2,lVar7 + 0x3f8,puVar3);
            puVar12 = auStack_b8 + lVar5 + lVar8;
          }
        }
      }
    }
  }
  *(undefined8 *)(puVar12 + -8) = 0x180951501;
  return uVar9;
}




/* FUN_180951520 @ 0x180951520 */

undefined8 FUN_180951520(longlong *param_1,uint param_2)

{
  longlong *_Dst;
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar9;
  ulonglong uVar8;
  
  if ((((int)param_1[1] < (int)param_2) && ((int)param_1[3] == (int)param_1[1])) &&
     ((int)param_1[4] == -1)) {
    iVar1 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar1 = *(int *)((longlong)param_1 + 0x1c);
    }
    if ((((int)param_2 <= iVar1) || (uVar2 = fmod_memory_resize_15(param_1 + 2,param_2), (int)uVar2 == 0))
       && (uVar2 = FUN_18084abb0(param_1,param_2), (int)uVar2 == 0)) {
      uVar6 = 0;
      uVar7 = 0;
      if ((0 < (int)param_2) && (3 < param_2)) {
        _Dst = (longlong *)*param_1;
        if ((param_1 < _Dst) ||
           ((longlong *)((longlong)_Dst + ((longlong)(int)param_2 + -1) * 4) < param_1)) {
          uVar8 = uVar6;
          do {
            uVar7 = (int)uVar8 + 4;
            uVar8 = (ulonglong)uVar7;
          } while ((int)uVar7 < (int)(param_2 & 0xfffffffc));
          iVar1 = (param_2 & 0xfffffffc) + 3;
          memset(_Dst,-1,(longlong)((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 4);
        }
      }
      for (lVar3 = (longlong)(int)uVar7; lVar3 < (int)param_2; lVar3 = lVar3 + 1) {
        *(undefined4 *)(*param_1 + lVar3 * 4) = 0xffffffff;
      }
      lVar3 = param_1[3];
      uVar8 = uVar6;
      uVar9 = uVar6;
      if (0 < (int)lVar3) {
        do {
          if ((int)param_1[1] == 0) {
            return 0x1c;
          }
          lVar4 = param_1[2];
          lVar4 = (longlong)
                  (int)((*(uint *)(uVar8 + 0xc + lVar4) ^ *(uint *)(uVar8 + 8 + lVar4) ^
                         *(uint *)(uVar8 + 4 + lVar4) ^ *(uint *)(uVar8 + lVar4)) &
                       (int)param_1[1] - 1U);
          piVar5 = (int *)(*param_1 + lVar4 * 4);
          iVar1 = *(int *)(*param_1 + lVar4 * 4);
          if (iVar1 != -1) {
            do {
              lVar4 = (longlong)iVar1 * 3 + 2;
              iVar1 = *(int *)(param_1[2] + lVar4 * 8);
              piVar5 = (int *)(param_1[2] + lVar4 * 8);
            } while (iVar1 != -1);
          }
          *piVar5 = (int)uVar6;
          uVar9 = uVar9 + 1;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          *(undefined4 *)(uVar8 + 0x10 + param_1[2]) = 0xffffffff;
          uVar8 = uVar8 + 0x18;
        } while ((longlong)uVar9 < (longlong)(int)lVar3);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* FUN_1809516c0 @ 0x1809516c0 */

undefined8 FUN_1809516c0(longlong *param_1,uint param_2)

{
  longlong *_Dst;
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar9;
  ulonglong uVar8;
  
  if ((((int)param_1[1] < (int)param_2) && ((int)param_1[3] == (int)param_1[1])) &&
     ((int)param_1[4] == -1)) {
    iVar1 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar1 = *(int *)((longlong)param_1 + 0x1c);
    }
    if ((((int)param_2 <= iVar1) || (uVar2 = fmod_memory_resize_21(param_1 + 2,param_2), (int)uVar2 == 0))
       && (uVar2 = FUN_18084abb0(param_1,param_2), (int)uVar2 == 0)) {
      uVar6 = 0;
      uVar7 = 0;
      if ((0 < (int)param_2) && (3 < param_2)) {
        _Dst = (longlong *)*param_1;
        if ((param_1 < _Dst) ||
           ((longlong *)((longlong)_Dst + ((longlong)(int)param_2 + -1) * 4) < param_1)) {
          uVar8 = uVar6;
          do {
            uVar7 = (int)uVar8 + 4;
            uVar8 = (ulonglong)uVar7;
          } while ((int)uVar7 < (int)(param_2 & 0xfffffffc));
          iVar1 = (param_2 & 0xfffffffc) + 3;
          memset(_Dst,-1,(longlong)((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 4);
        }
      }
      for (lVar3 = (longlong)(int)uVar7; lVar3 < (int)param_2; lVar3 = lVar3 + 1) {
        *(undefined4 *)(*param_1 + lVar3 * 4) = 0xffffffff;
      }
      lVar3 = param_1[3];
      uVar8 = uVar6;
      uVar9 = uVar6;
      if (0 < (int)lVar3) {
        do {
          if ((int)param_1[1] == 0) {
            return 0x1c;
          }
          lVar4 = param_1[2];
          lVar4 = (longlong)
                  (int)((*(uint *)(uVar8 + 0xc + lVar4) ^ *(uint *)(uVar8 + 8 + lVar4) ^
                         *(uint *)(uVar8 + 4 + lVar4) ^ *(uint *)(uVar8 + lVar4)) &
                       (int)param_1[1] - 1U);
          piVar5 = (int *)(*param_1 + lVar4 * 4);
          iVar1 = *(int *)(*param_1 + lVar4 * 4);
          if (iVar1 != -1) {
            do {
              lVar4 = (longlong)iVar1 * 3 + 2;
              iVar1 = *(int *)(param_1[2] + lVar4 * 8);
              piVar5 = (int *)(param_1[2] + lVar4 * 8);
            } while (iVar1 != -1);
          }
          *piVar5 = (int)uVar6;
          uVar9 = uVar9 + 1;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          *(undefined4 *)(uVar8 + 0x10 + param_1[2]) = 0xffffffff;
          uVar8 = uVar8 + 0x18;
        } while ((longlong)uVar9 < (longlong)(int)lVar3);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* FUN_180951860 @ 0x180951860 */

undefined8 FUN_180951860(longlong *param_1,uint *param_2)

{
  int iVar1;
  longlong lVar3;
  int *piVar4;
  longlong lVar2;
  
  if (*(int *)((longlong)param_1 + 0x24) != 0) {
    if ((int)param_1[1] == 0) {
      return 0x1c;
    }
    lVar3 = (longlong)
            (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U);
    piVar4 = (int *)(*param_1 + lVar3 * 4);
    iVar1 = *(int *)(*param_1 + lVar3 * 4);
    if (iVar1 != -1) {
      lVar3 = param_1[2];
      while ((lVar2 = (longlong)iVar1, *(longlong *)(lVar3 + lVar2 * 0x18) != *(longlong *)param_2
             || (*(longlong *)(lVar3 + 8 + lVar2 * 0x18) != *(longlong *)(param_2 + 2)))) {
        iVar1 = *(int *)(lVar3 + 0x10 + lVar2 * 0x18);
        piVar4 = (int *)(lVar3 + 0x10 + lVar2 * 0x18);
        if (iVar1 == -1) {
          return 0;
        }
      }
      iVar1 = *piVar4;
      lVar3 = param_1[2] + (longlong)iVar1 * 0x18;
      *(undefined1 *)(lVar3 + 0x14) = 0;
      *piVar4 = *(int *)(lVar3 + 0x10);
      *(int *)(lVar3 + 0x10) = (int)param_1[4];
      *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
      *(int *)(param_1 + 4) = iVar1;
    }
  }
  return 0;
}




/* FUN_180951900 @ 0x180951900 */

undefined8 FUN_180951900(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  undefined1 local_res10 [8];
  
  iVar6 = 0;
  if (0 < (int)param_2[1]) {
    lVar5 = 0;
    do {
      iVar1 = 0;
      plVar4 = (longlong *)(*param_2 + lVar5);
      if (0 < (int)param_3[1]) {
        do {
          if ((*(longlong *)(*param_3 + (longlong)iVar1 * 0x18) == *plVar4) &&
             (*(longlong *)(*param_3 + 8 + (longlong)iVar1 * 0x18) == plVar4[1]))
          goto LAB_1809519b9;
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)param_3[1]);
      }
      if (((((int)*plVar4 == 0) && (*(int *)((longlong)plVar4 + 4) == 0)) && ((int)plVar4[1] == 0))
         && (*(int *)((longlong)plVar4 + 0xc) == 0)) {
        return 0x1c;
      }
      puVar2 = (undefined4 *)FUN_180944840(*(undefined8 *)(param_1 + 0x110),local_res10);
      *(undefined4 *)(param_1 + 0x10c) = *puVar2;
      uVar3 = fmod_playback_event_set_guid(*(undefined8 *)(param_1 + 0x160),plVar4,param_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
LAB_1809519b9:
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0x18;
    } while (iVar6 < (int)param_2[1]);
  }
  return 0;
}




/* fmod_playback_sched_op_12 @ 0x1809519f0 */

int fmod_playback_sched_op_12(longlong param_1,int *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int *piVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  longlong *plVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong in_stack_ffffffffffffff08;
  undefined8 uVar17;
  undefined8 local_d8;
  ulonglong local_d0;
  longlong local_c8;
  uint local_c0;
  int local_bc;
  longlong local_b8;
  longlong local_a8;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined8 local_48;
  uint uStack_40;
  undefined4 uStack_3c;
  
  uVar12 = (ulonglong)param_5;
  uVar14 = (ulonglong)param_6;
  local_50 = uVar12;
  puVar6 = (undefined4 *)FUN_180944840(*(undefined8 *)(param_1 + 0x110),&local_d8);
  *(undefined4 *)(param_1 + 0x10c) = *puVar6;
  if (*(int *)(*(longlong *)(param_1 + 0x160) + 0x2e4) < 3) {
    return 0;
  }
  if ((((*param_2 == 0) && (param_2[1] == 0)) && (param_2[2] == 0)) && (param_2[3] == 0)) {
    return 0x1c;
  }
  local_d8 = 0;
  local_c8 = 0;
  puVar7 = (uint *)FUN_180944110();
  local_c0 = *puVar7;
  local_bc = 0;
  local_b8 = 0;
  iVar5 = fmod_playback_sched_op_9(param_1,&local_d8,&local_c8);
  uVar11 = local_c0;
  lVar13 = local_c8;
  if ((iVar5 != 0) || (iVar5 = 0, local_bc == 1)) goto LAB_180951fa9;
  local_48 = local_c8;
  uStack_40 = local_c0;
  cVar4 = FUN_180959140(*(undefined8 *)(param_1 + 0x160));
  if (param_5 == param_3) {
    if (param_6 == param_4) goto LAB_180951fe2;
    uVar15 = 0xffffffff;
    if (uVar14 + uVar12 < 0x100000000) {
      uVar15 = param_5 + param_6;
    }
    uVar16 = (uint)local_d8;
    if (cVar4 == '\0') {
      if (((uint)local_d8 < param_5) || (uVar15 <= (uint)local_d8)) goto LAB_180951fe2;
      lVar10 = *(longlong *)(param_1 + 0x160);
      local_70 = (**(code **)(*(longlong *)(lVar10 + 8) + 0x38))(lVar10 + 8);
      local_88 = local_d8;
      local_80 = lVar10 + 0x3f8;
      local_68 = 0;
      local_60 = 0;
      local_78 = lVar10 + 0x378;
      local_a0 = uVar16;
      local_98 = (undefined4)local_48;
      uStack_94 = local_48._4_4_;
      uStack_90 = uStack_40;
      uStack_8c = uStack_3c;
      uVar16 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
      if (param_5 < uVar11) {
        uVar11 = uVar11 - param_5;
        if (uVar16 != 48000) {
          uVar11 = (uint)(((ulonglong)uVar11 * (ulonglong)uVar16) / 48000);
        }
        uVar14 = -(ulonglong)uVar11;
      }
      else {
        uVar14 = (ulonglong)(param_5 - uVar11);
        if (uVar16 != 48000) {
          uVar14 = (uVar14 * uVar16) / 48000;
        }
        uVar14 = uVar14 & 0xffffffff;
      }
      local_a8 = param_1;
      local_9c = uVar15;
      iVar5 = FUN_180955dc0(*(undefined8 *)(param_1 + 0x160),param_2,&local_a8,1,uVar14 + lVar13,0,0
                           );
    }
    else {
      uVar16 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
      if (uVar15 < uVar11) {
        uVar14 = (ulonglong)(uVar11 - uVar15);
        if (uVar16 != 48000) {
          uVar14 = (uVar14 * uVar16) / 48000;
        }
        uVar14 = -(uVar14 & 0xffffffff);
      }
      else {
        uVar11 = uVar15 - uVar11;
        if (uVar16 != 48000) {
          uVar11 = (uint)(((ulonglong)uVar11 * (ulonglong)uVar16) / 48000);
        }
        uVar14 = (ulonglong)uVar11;
      }
      lVar13 = uVar14 + lVar13;
      lVar10 = *(longlong *)(param_1 + 0x160);
      if (uVar15 <= (uint)local_d8) {
        uVar17 = 0;
        goto LAB_180951f9a;
      }
      plVar8 = (longlong *)FUN_1809ac570(lVar10 + 0x378,param_2,0);
      if (plVar8 == (longlong *)0x0) goto LAB_180951fe2;
      iVar5 = (**(code **)(*plVar8 + 0x78))(plVar8,lVar13,1);
    }
  }
  else {
    if (cVar4 != '\0') {
      iVar5 = FUN_180952650(param_1,0);
      iVar5 = FUN_180956fc0(*(undefined8 *)(param_1 + 0x160),param_2,
                            (longlong)iVar5 + *(longlong *)(param_1 + 0x10),1,
                            in_stack_ffffffffffffff08 & 0xffffffffffffff00,0);
      if (iVar5 != 0) goto LAB_180951fa9;
    }
    FUN_180944110();
    uVar15 = (uint)local_d8;
    local_d0 = uVar12;
    if (param_5 < (uint)local_d8) {
LAB_180951d70:
      iVar5 = 0x40;
      uVar16 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
      if ((uVar16 != 48000) &&
         (auVar3 = (ZEXT816(0) << 0x40 | ZEXT816(0x2ee000)) / ZEXT416(uVar16), iVar5 = auVar3._0_4_,
         0xffffffff < auVar3._0_8_)) {
        iVar5 = -1;
      }
      iVar9 = -1;
      if (uVar14 + uVar12 < 0x100000000) {
        iVar9 = param_5 + param_6;
      }
      uVar16 = (uint)local_d8;
      if ((uint)local_d8 < (uint)(iVar9 - iVar5)) {
LAB_180951dcb:
        lVar10 = *(longlong *)(param_1 + 0x160);
        local_58 = (ulonglong)(param_5 + param_6);
        if (0xffffffff < uVar12 + uVar14) {
          local_58 = 0xffffffff;
        }
        local_70 = (**(code **)(*(longlong *)(lVar10 + 8) + 0x38))(lVar10 + 8);
        local_68 = 0;
        local_60 = 0;
        local_9c = (uint)local_58;
        local_98 = (undefined4)local_48;
        uStack_94 = local_48._4_4_;
        uStack_90 = uStack_40;
        uStack_8c = uStack_3c;
        local_88 = local_d8;
        uVar2 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
        param_5 = (uint)local_50;
        if (param_5 < uVar11) {
          uVar12 = (ulonglong)(uVar11 - param_5);
          if (uVar2 != 48000) {
            uVar12 = (uVar12 * uVar2) / 48000;
          }
          uVar12 = -(uVar12 & 0xffffffff);
        }
        else {
          uVar12 = (ulonglong)(param_5 - uVar11);
          if (uVar2 != 48000) {
            uVar12 = (uVar12 * uVar2) / 48000;
          }
          uVar12 = uVar12 & 0xffffffff;
        }
        local_a8 = param_1;
        local_a0 = uVar16;
        local_80 = lVar10 + 0x3f8;
        local_78 = lVar10 + 0x378;
        iVar5 = FUN_180955dc0(*(undefined8 *)(param_1 + 0x160),param_2,&local_a8,1,uVar12 + lVar13,0
                              ,0);
        if (iVar5 != 0) goto LAB_180951fa9;
      }
    }
    else {
      uVar16 = param_5;
      if (param_5 < local_d8._4_4_) goto LAB_180951dcb;
      if (param_5 < (uint)local_d8) goto LAB_180951d70;
    }
    param_5 = param_5 + param_6;
    if (0xffffffff < uVar14 + local_d0) {
      param_5 = 0xffffffff;
    }
    if ((param_5 < uVar15) || (local_d8._4_4_ <= param_5)) goto LAB_180951fe2;
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (param_5 < uVar11) {
      uVar11 = uVar11 - param_5;
      if (uVar15 != 48000) {
        uVar11 = (uint)(((ulonglong)uVar11 * (ulonglong)uVar15) / 48000);
      }
      uVar14 = -(ulonglong)uVar11;
    }
    else {
      param_5 = param_5 - uVar11;
      if (uVar15 != 48000) {
        param_5 = (uint)(((ulonglong)param_5 * (ulonglong)uVar15) / 48000);
      }
      uVar14 = (ulonglong)param_5;
    }
    lVar13 = uVar14 + lVar13;
    lVar10 = *(longlong *)(param_1 + 0x160);
    uVar17 = 1;
LAB_180951f9a:
    iVar5 = FUN_180956fc0(lVar10,param_2,lVar13,1,uVar17,0);
  }
  if (iVar5 != 0) {
LAB_180951fa9:
    if (local_b8 == 0) {
      return iVar5;
    }
    piVar1 = (int *)(local_b8 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_b8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
      return iVar5;
    }
    return iVar5;
  }
LAB_180951fe2:
  if (local_b8 != 0) {
    piVar1 = (int *)(local_b8 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_b8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return 0;
}




/* fmod_playback_sched_op_13 @ 0x180952040 */

int fmod_playback_sched_op_13(longlong param_1,int *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong in_stack_ffffffffffffff18;
  undefined8 local_c8;
  int local_c0 [2];
  longlong local_b8;
  uint local_b0;
  undefined4 local_ac;
  longlong local_a8;
  undefined8 local_a0;
  uint uStack_98;
  undefined4 uStack_94;
  longlong local_88;
  uint local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_40;
  
  uVar11 = (ulonglong)param_5;
  uVar13 = (ulonglong)param_6;
  if ((((*param_2 == 0) && (param_2[1] == 0)) && (param_2[2] == 0)) && (param_2[3] == 0)) {
    return 0x1c;
  }
  puVar8 = (undefined4 *)FUN_180944840(*(undefined8 *)(param_1 + 0x110),local_c0);
  *(undefined4 *)(param_1 + 0x10c) = *puVar8;
  if (*(int *)(*(longlong *)(param_1 + 0x160) + 0x2e4) < 3) {
    return 0;
  }
  local_c8 = 0;
  local_b8 = 0;
  puVar9 = (uint *)FUN_180944110();
  local_b0 = *puVar9;
  local_ac = 0;
  local_a8 = 0;
  iVar6 = fmod_playback_sched_op_9(param_1,&local_c8);
  if (iVar6 != 0) goto LAB_18095240a;
  uVar2 = (uint)local_c8;
  if (param_3 < (uint)local_c8) {
LAB_180952140:
    uVar7 = 0xffffffff;
    if ((ulonglong)param_4 + (ulonglong)param_3 < 0x100000000) {
      uVar7 = param_3 + param_4;
    }
    if (uVar7 <= (uint)local_c8) goto LAB_180952174;
LAB_18095215c:
    uVar7 = param_3 + param_4;
    if (0xffffffff < (ulonglong)param_3 + (ulonglong)param_4) {
      uVar7 = 0xffffffff;
    }
    if (((uint)local_c8 <= uVar7) && (uVar7 < local_c8._4_4_)) goto LAB_180952174;
    bVar3 = true;
  }
  else {
    if (param_3 < local_c8._4_4_) goto LAB_18095215c;
    if (param_3 <= (uint)local_c8) goto LAB_180952140;
LAB_180952174:
    bVar3 = false;
  }
  if (param_5 < (uint)local_c8) {
LAB_180952183:
    uVar7 = 0xffffffff;
    if (uVar13 + uVar11 < 0x100000000) {
      uVar7 = param_5 + param_6;
    }
    if ((uint)local_c8 < uVar7) goto LAB_180952197;
LAB_18095219b:
    bVar4 = false;
  }
  else {
    if (local_c8._4_4_ <= param_5) {
      if (param_5 <= (uint)local_c8) goto LAB_180952183;
      goto LAB_18095219b;
    }
LAB_180952197:
    bVar4 = true;
  }
  if (bVar3) {
    if (!bVar4) {
      iVar6 = FUN_180952650(param_1,0);
      in_stack_ffffffffffffff18 = in_stack_ffffffffffffff18 & 0xffffffffffffff00;
      iVar6 = FUN_180956fc0(*(undefined8 *)(param_1 + 0x160),param_2,
                            (longlong)iVar6 + *(longlong *)(param_1 + 0x10),0,
                            in_stack_ffffffffffffff18,0);
      if (iVar6 != 0) goto LAB_18095240a;
      lVar10 = FUN_1809ac570(*(longlong *)(param_1 + 0x160) + 0x3f8,param_2,0);
      if (lVar10 != 0) {
        iVar6 = fmod_playback_instrument_reset(*(longlong *)(param_1 + 0x160) + 0x3f8,lVar10);
        goto joined_r0x00018095239f;
      }
      goto LAB_180952230;
    }
  }
  else {
    if (!bVar4) goto LAB_180952233;
    FUN_180944110();
    if (param_5 < uVar2) {
LAB_1809522cd:
      if (uVar13 + uVar11 < 0x100000000) {
        uVar12 = param_5 + param_6;
      }
      else {
        uVar12 = 0xffffffff;
      }
      uVar7 = uVar2;
      if (uVar12 <= uVar2) goto LAB_180952233;
    }
    else {
      uVar7 = param_5;
      if (local_c8._4_4_ <= param_5) {
        if (uVar2 < param_5) goto LAB_180952233;
        goto LAB_1809522cd;
      }
    }
    lVar10 = *(longlong *)(param_1 + 0x160);
    local_c0[0] = param_6 + param_5;
    if (0xffffffff < uVar11 + uVar13) {
      local_c0[0] = -1;
    }
    local_50 = (**(code **)(*(longlong *)(lVar10 + 8) + 0x38))(lVar10 + 8);
    local_a0 = local_b8;
    lVar5 = local_a0;
    uStack_98 = local_b0;
    local_a0._0_4_ = (undefined4)local_b8;
    local_a0._4_4_ = (undefined4)((ulonglong)local_b8 >> 0x20);
    local_7c = local_c0[0];
    local_68 = local_c8;
    local_78 = (undefined4)local_a0;
    uStack_74 = local_a0._4_4_;
    uStack_70 = local_b0;
    uStack_6c = uStack_94;
    local_48 = 0;
    local_40 = 0;
    in_stack_ffffffffffffff18 = 0;
    local_a0 = lVar5;
    local_88 = param_1;
    local_80 = uVar7;
    local_60 = lVar10 + 0x3f8;
    local_58 = lVar10 + 0x378;
    iVar6 = FUN_180955dc0(*(undefined8 *)(param_1 + 0x160),param_2,&local_88,0,0,1,0);
joined_r0x00018095239f:
    if (iVar6 != 0) goto LAB_18095240a;
LAB_180952230:
  }
LAB_180952233:
  uVar7 = 0xffffffff;
  if (uVar13 + uVar11 < 0x100000000) {
    uVar7 = param_5 + param_6;
  }
  if ((uVar2 <= uVar7) && (uVar7 < local_c8._4_4_)) {
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (uVar7 < local_b0) {
      uVar11 = (ulonglong)(local_b0 - uVar7);
      if (uVar2 != 48000) {
        uVar11 = (uVar11 * uVar2) / 48000;
      }
      uVar11 = -(uVar11 & 0xffffffff);
    }
    else {
      uVar7 = uVar7 - local_b0;
      if (uVar2 != 48000) {
        uVar7 = (uint)(((ulonglong)uVar7 * (ulonglong)uVar2) / 48000);
      }
      uVar11 = (ulonglong)uVar7;
    }
    iVar6 = FUN_180956fc0(*(undefined8 *)(param_1 + 0x160),param_2,uVar11 + local_b8,0,
                          in_stack_ffffffffffffff18 & 0xffffffffffffff00,0);
    if (iVar6 != 0) goto LAB_18095240a;
  }
  iVar6 = 0;
LAB_18095240a:
  if (local_a8 != 0) {
    piVar1 = (int *)(local_a8 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_a8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return iVar6;
}




/* fmod_playback_sched_op_14 @ 0x180952460 */

undefined8 fmod_playback_sched_op_14(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  
  plVar8 = (longlong *)0x0;
  plVar2 = (longlong *)(param_1 + 0x118);
  plVar7 = (longlong *)(*plVar2 + -0x18);
  if (*plVar2 == 0) {
    plVar7 = plVar8;
  }
  plVar3 = plVar8;
  if (plVar7 != (longlong *)0x0) {
    plVar3 = plVar7 + 3;
  }
  while (plVar3 != plVar2) {
    plVar7 = plVar3 + -3;
    if (plVar3 == (longlong *)0x0) {
      plVar7 = plVar8;
    }
    uVar5 = FUN_1809a9b80(plVar7);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (plVar3 == plVar2) break;
    plVar7 = (longlong *)(*plVar3 + -0x18);
    if (*plVar3 == 0) {
      plVar7 = plVar8;
    }
    plVar3 = plVar8;
    if (plVar7 != (longlong *)0x0) {
      plVar3 = plVar7 + 3;
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined1 *)(param_1 + 0x13c) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  puVar6 = (undefined4 *)FUN_180944110();
  *(undefined4 *)(param_1 + 0x148) = *puVar6;
  *(undefined4 *)(param_1 + 0x128) = 0;
  fmod_playback_sched_op_6(param_1 + 0x70);
  fmod_list_init(param_1 + 0x80);
  iVar4 = fmod_memory_alloc(param_1 + 0x90);
  if ((iVar4 == 0) && (iVar4 = fmod_memory_op_8_18098f210(param_1 + 0xa0), iVar4 == 0)) {
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  local_28 = 0;
  puVar6 = (undefined4 *)FUN_180944110();
  local_20 = *puVar6;
  local_1c = 0;
  local_18 = 0;
  fmod_playback_scheduling_init(param_1 + 0x28,&local_28);
  if (local_18 != 0) {
    piVar1 = (int *)(local_18 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_18,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  iVar4 = fmod_memory_alloc(param_1 + 0xb8);
  if ((iVar4 == 0) && (iVar4 = fmod_memory_op_9_1809922f0(param_1 + 200), iVar4 == 0)) {
    *(undefined4 *)(param_1 + 0xd8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  *(undefined1 *)(param_1 + 0x13f) = 0;
  iVar4 = fmod_memory_alloc(param_1 + 0xe0);
  if ((iVar4 == 0) && (iVar4 = fmod_memory_op_7_180989e40(param_1 + 0xf0), iVar4 == 0)) {
    *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  return 0;
}




/* FUN_180952650 @ 0x180952650 */

ulonglong FUN_180952650(longlong param_1,char param_2)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  float local_res8 [2];
  uint local_res18 [2];
  
  uVar5 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x160) + 8) + 0x38))();
  lVar6 = FUN_18099b980(uVar5);
  uVar7 = (ulonglong)*(uint *)(lVar6 + 0x1f8);
  if (*(uint *)(lVar6 + 0x1f8) == 0xffffffff) {
    uVar5 = (*(code *)**(undefined8 **)(*(longlong *)(lVar6 + 0x228) + 8))();
    uVar3 = FUN_1809922c0(uVar5);
    if ((param_2 != '\0') && ((uVar3 & 0xfffffffb) == 0)) goto LAB_1809526e0;
    if (uVar3 != 0) {
      if (uVar3 == 1) {
LAB_1809526e0:
        lVar2 = *(longlong *)(lVar6 + 0x230);
        local_res8[0] = 1.0;
        cVar1 = *(char *)(lVar2 + 0x782);
        if (*(longlong *)(lVar6 + 200) != 0) {
          iVar4 = fmod_channelcontrol_get_pitch(*(undefined8 *)(*(longlong *)(lVar6 + 200) + 0x78),local_res8);
          if (iVar4 != 0) {
            return 0;
          }
        }
        local_res18[0] = 0;
        uVar7 = fmod_system_get_dsp_buffer_size(*(undefined8 *)(lVar2 + 0x4c0),local_res18,0);
        if ((int)uVar7 == 0) {
          uVar7 = (ulonglong)
                  ((float)(int)(2 - (uint)(cVar1 != '\0')) * local_res8[0] * (float)local_res18[0]);
        }
        return uVar7;
      }
      if (uVar3 == 2) {
        return (ulonglong)*(uint *)(*(longlong *)(lVar6 + 0x230) + 0x7b8);
      }
      if (uVar3 == 3) goto LAB_1809526e0;
    }
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_180952790 @ 0x180952790 */

void FUN_180952790(longlong param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_180944110();
  fmod_playback_sched_process(param_1,param_1 + 0x20,0,*puVar1);
  return;
}




/* FUN_1809527c0 @ 0x1809527c0 */

undefined8
FUN_1809527c0(longlong param_1,longlong *param_2,uint *param_3,ulonglong *param_4,char param_5,
             char param_6,undefined1 param_7)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong local_88;
  uint local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_40;
  
  uVar12 = *param_4;
  plVar1 = (longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  do {
    lVar11 = 0;
    if ((uVar12 < *param_4) || (*param_4 + (longlong)(int)param_4[1] * 0x18 <= uVar12)) {
      return 0;
    }
    if ((*(int *)(*plVar1 + 0x48) < DAT_180d59f18) &&
       (_Init_thread_header(&DAT_180d59f18), DAT_180d59f18 == -1)) {
      DAT_180d59f14 = 0;
      _Init_thread_footer(&DAT_180d59f18);
    }
    uVar3 = *(uint *)(uVar12 + 0x10);
    uVar8 = *param_3;
    if ((uVar3 < uVar8) || (param_3[1] <= uVar3)) {
      if ((param_6 != '\0') && (uVar3 <= uVar8)) {
        uVar5 = 0xffffffff;
        if ((ulonglong)*(uint *)(uVar12 + 0x14) + (ulonglong)uVar3 < 0x100000000) {
          uVar5 = *(uint *)(uVar12 + 0x14) + uVar3;
        }
        uVar3 = uVar8;
        if (uVar8 < uVar5) goto LAB_1809528ad;
      }
    }
    else {
LAB_1809528ad:
      if (param_5 != '\0') {
        uVar8 = *(uint *)(uVar12 + 0x10);
        uVar5 = *(uint *)(param_2 + 1);
        uVar2 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
        if (uVar8 < uVar5) {
          uVar6 = (ulonglong)(uVar5 - uVar8);
          if (uVar2 != 48000) {
            uVar6 = (uVar6 * uVar2) / 48000;
          }
          lVar11 = *param_2 - (uVar6 & 0xffffffff);
        }
        else {
          uVar8 = uVar8 - uVar5;
          if (uVar2 != 48000) {
            uVar8 = (uint)(((ulonglong)uVar8 * (ulonglong)uVar2) / 48000);
          }
          lVar11 = (ulonglong)uVar8 + *param_2;
        }
      }
      lVar7 = *(longlong *)(param_1 + 0x160);
      iVar10 = -1;
      if ((ulonglong)*(uint *)(uVar12 + 0x10) + (ulonglong)*(uint *)(uVar12 + 0x14) < 0x100000000) {
        iVar10 = *(uint *)(uVar12 + 0x14) + *(uint *)(uVar12 + 0x10);
      }
      local_50 = (**(code **)(*(longlong *)(lVar7 + 8) + 0x38))(lVar7 + 8);
      local_78 = (undefined4)*param_2;
      uStack_74 = *(undefined4 *)((longlong)param_2 + 4);
      uStack_70 = (undefined4)param_2[1];
      uStack_6c = *(undefined4 *)((longlong)param_2 + 0xc);
      local_68 = *(undefined8 *)param_3;
      local_48 = 0;
      local_40 = 0;
      local_88 = param_1;
      local_80 = uVar3;
      local_7c = iVar10;
      local_60 = lVar7 + 0x3f8;
      local_58 = lVar7 + 0x378;
      uVar4 = FUN_180955dc0(*(undefined8 *)(param_1 + 0x160),uVar12,&local_88,param_5,lVar11,1,
                            param_7);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    uVar8 = 0xffffffff;
    uVar3 = *(uint *)(uVar12 + 0x10);
    if ((ulonglong)uVar3 + (ulonglong)*(uint *)(uVar12 + 0x14) < 0x100000000) {
      uVar8 = *(uint *)(uVar12 + 0x14) + uVar3;
    }
    if ((*param_3 <= uVar8) && (uVar8 < param_3[1])) {
      uVar5 = *(uint *)(param_2 + 1);
      uVar2 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
      uVar6 = (ulonglong)uVar2;
      if (uVar3 < uVar5) {
        uVar3 = uVar5 - uVar3;
        if (uVar2 != 48000) {
          uVar3 = (uint)((uVar3 * uVar6) / 48000);
        }
        lVar11 = *param_2;
        lVar7 = lVar11 - (ulonglong)uVar3;
      }
      else {
        uVar9 = (ulonglong)(uVar3 - uVar5);
        if (uVar2 != 48000) {
          uVar9 = (uVar9 * uVar6) / 48000;
        }
        lVar11 = *param_2;
        lVar7 = (uVar9 & 0xffffffff) + lVar11;
      }
      if (uVar8 < uVar5) {
        uVar9 = (ulonglong)(uVar5 - uVar8);
        if (uVar2 != 48000) {
          uVar9 = (uVar9 * uVar6) / 48000;
        }
        uVar9 = -(uVar9 & 0xffffffff);
      }
      else {
        uVar9 = (ulonglong)(uVar8 - uVar5);
        if (uVar2 != 48000) {
          uVar9 = (uVar9 * uVar6) / 48000;
        }
        uVar9 = uVar9 & 0xffffffff;
      }
      lVar11 = uVar9 + lVar11;
      if ((lVar11 == lVar7) && (uVar8 != *(uint *)(uVar12 + 0x10))) {
        lVar11 = lVar7 + 1;
      }
      uVar4 = FUN_180956fc0(*(undefined8 *)(param_1 + 0x160),uVar12,lVar11,param_5,1,param_7);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    uVar12 = uVar12 + 0x18;
  } while( true );
}




/* FUN_180952b80 @ 0x180952b80 */

undefined8
FUN_180952b80(longlong param_1,undefined8 param_2,uint *param_3,uint *param_4,uint *param_5,
             longlong param_6,undefined1 param_7,undefined1 param_8)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar3 = param_8;
  uVar2 = param_7;
  puVar1 = param_5;
  uVar8 = 0xffffffff;
  iVar4 = -1;
  uVar9 = 0xffffffff;
  if ((ulonglong)*param_4 + (ulonglong)*param_5 < 0x100000000) {
    uVar9 = (ulonglong)(*param_5 + *param_4);
  }
  param_5._0_4_ = (int)uVar9;
  if (uVar9 + *param_3 < 0x100000000) {
    iVar4 = *param_3 + (int)param_5;
  }
  param_5._4_4_ = iVar4;
  uVar5 = FUN_1809527c0(param_1,param_2,&param_5,*(longlong *)(param_1 + 0x110) + 0x48,1,param_8,
                        param_7);
  if ((((int)uVar5 == 0) &&
      (uVar5 = FUN_1809527c0(param_1,param_2,&param_5,*(longlong *)(param_1 + 0x110) + 0x38,
                             (char)uVar5,uVar3,uVar2), (int)uVar5 == 0)) &&
     (uVar5 = FUN_180952d60(param_1,&param_5,param_2), (int)uVar5 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 2;
    if ((ulonglong)*puVar1 + (ulonglong)*param_3 < 0x100000000) {
      uVar8 = *param_3 + *puVar1;
    }
    *puVar1 = uVar8;
    if (param_6 != 0) {
      lVar6 = FUN_180944fb0(*(undefined8 *)(param_1 + 0x110),param_6 + 0x20);
      if (lVar6 == 0) {
        return 0x1c;
      }
      FUN_180954310(param_1,&param_5,param_5._4_4_,param_2);
      uVar5 = CONCAT44(param_5._4_4_,(int)param_5);
      uVar7 = FUN_1809570f0(*(undefined8 *)(param_1 + 0x160),uVar5,
                            *(longlong *)(param_1 + 0x110) + 0x48,1,uVar2);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar5 = FUN_1809540f0(param_1,uVar5,lVar6 + 0x20,uVar2);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      *puVar1 = 0;
      *param_4 = *(uint *)(lVar6 + 0x20);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180952d60 @ 0x180952d60 */

undefined8 FUN_180952d60(longlong param_1,uint *param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  uint uVar16;
  double dVar17;
  
  if ((*(int *)(*(longlong *)(param_1 + 0x110) + 0x80) != 0) ||
     (*(int *)(*(longlong *)(param_1 + 0x110) + 0x90) != 0)) {
    uVar8 = FUN_180957a50(*(undefined8 *)(param_1 + 0x160));
    lVar3 = *(longlong *)(param_1 + 0x110);
    if (((uVar8 >> 0xb & 1) != 0) && (iVar14 = 0, 0 < *(int *)(lVar3 + 0x80))) {
      lVar15 = 0;
      do {
        lVar13 = *(longlong *)(lVar3 + 0x78);
        uVar10 = *(uint *)(lVar13 + 0x20 + lVar15);
        if (((*param_2 <= uVar10) && (uVar10 < param_2[1])) &&
           (*(int *)(lVar13 + 0x18 + lVar15) != 0)) {
          uVar1 = *(uint *)(param_3 + 1);
          uVar16 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
          if (uVar10 < uVar1) {
            uVar12 = (ulonglong)(uVar1 - uVar10);
            if (uVar16 != 48000) {
              uVar12 = (uVar12 * uVar16) / 48000;
            }
            lVar11 = *param_3 - (uVar12 & 0xffffffff);
          }
          else {
            uVar10 = uVar10 - uVar1;
            if (uVar16 != 48000) {
              uVar10 = (uint)(((ulonglong)uVar10 * (ulonglong)uVar16) / 48000);
            }
            lVar11 = (ulonglong)uVar10 + *param_3;
          }
          fmod_playback_sched_op_3(param_1,lVar11,*(undefined4 *)(lVar13 + 0x20 + (longlong)iVar14 * 0x28),0,
                        iVar14,0);
        }
        iVar14 = iVar14 + 1;
        lVar15 = lVar15 + 0x28;
      } while (iVar14 < *(int *)(lVar3 + 0x80));
    }
    dVar7 = DAT_180b27308;
    dVar6 = DAT_180b26fb8;
    dVar5 = DAT_180a67628;
    lVar3 = *(longlong *)(param_1 + 0x110);
    uVar10 = 0x1000;
    if (*(longlong *)(*(longlong *)(param_1 + 0x160) + 0x350) != 0) {
      uVar10 = 0x40000;
    }
    if (((uVar8 & uVar10) != 0) && (*(int *)(lVar3 + 0x90) != 0)) {
      do {
        iVar14 = *(int *)(param_1 + 0x138);
        uVar8 = param_2[1];
        uVar10 = uVar8;
        if (iVar14 + 1 < *(int *)(lVar3 + 0x90)) {
          uVar10 = *(uint *)((longlong)iVar14 * 0x20 + 0x38 + *(longlong *)(lVar3 + 0x88));
        }
        if (-1 < iVar14) {
          uVar1 = *param_2;
          lVar15 = (longlong)iVar14 * 0x20 + *(longlong *)(lVar3 + 0x88);
          if (uVar1 < uVar10) {
            if (*(float *)(lVar15 + 0x1c) == 0.0) {
              return 0x1c;
            }
            uVar16 = *(uint *)(lVar15 + 0x18);
            if (uVar1 <= uVar16) {
              uVar1 = uVar16;
            }
            if (uVar10 <= uVar8) {
              uVar8 = uVar10;
            }
            dVar4 = dVar5 / ((double)*(int *)(lVar15 + 0x14) * (double)*(float *)(lVar15 + 0x1c));
            iVar14 = (int)((double)(uVar1 - uVar16) / dVar4);
            do {
              dVar17 = (double)iVar14 * dVar4 + dVar6;
              if (dVar7 <= dVar17) {
                uVar12 = 0xffffffff;
              }
              else {
                uVar12 = (ulonglong)dVar17;
              }
              if ((uVar12 & 0xffffffff) + (ulonglong)*(uint *)(lVar15 + 0x18) < 0x100000000) {
                uVar16 = *(uint *)(lVar15 + 0x18) + (int)uVar12;
              }
              else {
                uVar16 = 0xffffffff;
              }
              if (uVar1 <= uVar16) {
                if (uVar8 <= uVar16) break;
                uVar9 = *(uint *)(param_3 + 1);
                uVar2 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
                if (uVar16 < uVar9) {
                  uVar12 = (ulonglong)(uVar9 - uVar16);
                  if (uVar2 != 48000) {
                    uVar12 = (uVar12 * uVar2) / 48000;
                  }
                  lVar13 = *param_3 - (uVar12 & 0xffffffff);
                }
                else {
                  uVar9 = uVar16 - uVar9;
                  if (uVar2 != 48000) {
                    uVar9 = (uint)(((ulonglong)uVar9 * (ulonglong)uVar2) / 48000);
                  }
                  lVar13 = (ulonglong)uVar9 + *param_3;
                }
                fmod_playback_sched_op_3(param_1,lVar13,uVar16,1,*(undefined4 *)(param_1 + 0x138),iVar14);
              }
              iVar14 = iVar14 + 1;
            } while( true );
          }
        }
        if (param_2[1] <= uVar10) {
          return 0;
        }
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
      } while( true );
    }
  }
  return 0;
}




/* fmod_playback_sched_op_15 @ 0x180953110 */

int fmod_playback_sched_op_15(longlong param_1,uint param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  uint local_res8;
  int local_resc;
  uint local_res10 [2];
  longlong local_res18;
  longlong local_res20;
  int *in_stack_ffffffffffffff78;
  longlong in_stack_ffffffffffffff80;
  ulonglong uVar16;
  longlong local_60;
  int local_58;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  uVar12 = (ulonglong)param_2;
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    lVar13 = *(longlong *)(param_1 + 0x28);
    lVar14 = *(longlong *)(param_1 + 0x38);
  }
  else {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x10);
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
  }
  if (lVar14 != 0) {
    *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
  }
  lVar6 = *(longlong *)(param_1 + 0x140);
  iVar15 = -1;
  iVar10 = *(int *)(lVar6 + 0xa0);
  iVar4 = *(int *)(lVar6 + 0xa8);
  local_res10[0] = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if ((*(byte *)(param_1 + 0x128) & 2) == 0) {
    in_stack_ffffffffffffff78 = (int *)(param_1 + 0x14c);
    uVar11 = (ulonglong)(uint)(*(int *)(param_1 + 0x148) - *in_stack_ffffffffffffff78);
    uVar5 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (uVar5 != 48000) {
      uVar11 = (uVar11 * uVar5) / 48000;
    }
    local_60 = (uVar11 & 0xffffffff) + lVar13;
    local_58 = -1;
    if ((ulonglong)*(uint *)(lVar14 + 8) + (ulonglong)*(uint *)(param_1 + 0x154) < 0x100000000) {
      local_58 = *(uint *)(param_1 + 0x154) + *(uint *)(lVar14 + 8);
    }
    if ((*(int *)(param_1 + 0xc) == 2) && (*(char *)(param_1 + 0x13d) == '\0')) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    iVar9 = FUN_180952b80(param_1,&local_60,local_res10,param_1 + 0x154,in_stack_ffffffffffffff78,
                          param_3,1,uVar8);
    if (iVar9 != 0) goto LAB_180953453;
    *(char *)(param_1 + 0x13d) = local_res18 != 0;
    in_stack_ffffffffffffff80 = param_3;
  }
  lVar7 = local_res20;
  if ((uint)(iVar10 - iVar4) <= *(uint *)(param_1 + 0x148)) {
    uVar11 = (ulonglong)(*(uint *)(param_1 + 0x148) - *(int *)(param_1 + 0x150));
    uVar5 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (uVar5 != 48000) {
      uVar11 = (uVar11 * uVar5) / 48000;
    }
    uVar5 = *(uint *)(param_1 + 0x158);
    local_60 = (uVar11 & 0xffffffff) + lVar13;
    local_58 = -1;
    if ((ulonglong)uVar5 + (ulonglong)*(uint *)(lVar14 + 8) < 0x100000000) {
      local_58 = uVar5 + *(uint *)(lVar14 + 8);
    }
    if (((*(byte *)(param_1 + 0x128) & 4) == 0) || (*(char *)(param_1 + 0x13e) != '\0')) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    if (local_res20 != 0) {
      uVar11 = 0xffffffff;
      if (uVar5 + uVar12 < 0x100000000) {
        uVar11 = (ulonglong)(uVar5 + param_2);
      }
      iVar10 = -1;
      if (uVar11 + *(uint *)(param_1 + 0x150) < 0x100000000) {
        iVar10 = *(uint *)(param_1 + 0x150) + (int)uVar11;
      }
      *(int *)(param_1 + 0x15c) = iVar10;
    }
    in_stack_ffffffffffffff78 = (int *)(param_1 + 0x150);
    in_stack_ffffffffffffff80 = local_res20;
    iVar9 = FUN_180952b80(param_1,&local_60,local_res10,(uint *)(param_1 + 0x158),
                          in_stack_ffffffffffffff78,local_res20,0,uVar8);
    if (iVar9 != 0) goto LAB_180953453;
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 4;
    *(bool *)(param_1 + 0x13e) = lVar7 != 0;
  }
  local_res8 = *(uint *)(param_1 + 0x148);
  local_58 = *(int *)(lVar14 + 8);
  local_resc = -1;
  if (uVar12 + local_res8 < 0x100000000) {
    local_resc = local_res8 + param_2;
  }
  bVar3 = *(byte *)(param_1 + 0x128);
  uVar16 = CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff80 >> 8),~bVar3) & 0xffffffffffffff01;
  uVar11 = CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff78 >> 8),1);
  local_60 = lVar13;
  iVar9 = FUN_1809527c0(param_1,&local_60,&local_res8,lVar6 + 0x80,uVar11,uVar16,0);
  if (iVar9 == 0) {
    iVar9 = FUN_1809527c0(param_1,&local_60,&local_res8,lVar6 + 0x90,uVar11 & 0xffffffffffffff00,
                          CONCAT71((int7)(uVar16 >> 8),~bVar3) & 0xffffffffffffff01,0);
    if (iVar9 == 0) {
      *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 1;
      if (uVar12 + *(uint *)(param_1 + 0x148) < 0x100000000) {
        iVar15 = *(uint *)(param_1 + 0x148) + param_2;
      }
      *(int *)(param_1 + 0x148) = iVar15;
      iVar9 = 0;
    }
  }
LAB_180953453:
  piVar2 = (int *)(lVar14 + 0x10);
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar14,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",0x76
                  ,1);
  }
  return iVar9;
}




/* fmod_playback_sched_op_16 @ 0x1809534c0 */

longlong * fmod_playback_sched_op_16(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    lVar6 = *(longlong *)(param_1 + 0x28);
    uVar5 = *(uint *)(param_1 + 0x30);
    lVar8 = *(longlong *)(param_1 + 0x38);
  }
  else {
    lVar8 = *(longlong *)(param_1 + 0x78);
    lVar6 = *(longlong *)(lVar8 + 0x10);
    uVar5 = *(uint *)(lVar8 + 0x18);
    lVar8 = *(longlong *)(lVar8 + 0x20);
  }
  if (lVar8 != 0) {
    *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
  }
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
  if (uVar3 < uVar5) {
    uVar7 = (ulonglong)(uVar5 - uVar3);
    if (uVar4 != 48000) {
      uVar7 = (uVar7 * uVar4) / 48000;
    }
    uVar7 = -(uVar7 & 0xffffffff);
  }
  else {
    uVar7 = (ulonglong)(uVar3 - uVar5);
    if (uVar4 != 48000) {
      uVar7 = (uVar7 * uVar4) / 48000;
    }
    uVar7 = uVar7 & 0xffffffff;
  }
  *param_2 = uVar7 + lVar6;
  if (lVar8 != 0) {
    piVar2 = (int *)(lVar8 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return param_2;
}




/* fmod_playback_sched_op_17 @ 0x1809535b0 */

longlong * fmod_playback_sched_op_17(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  lVar8 = *(longlong *)(param_1 + 0x160);
  plVar1 = (longlong *)(param_1 + 0x70);
  lVar3 = lVar8 + 0x3f8;
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    lVar11 = *(longlong *)(param_1 + 0x38);
    uVar10 = *(undefined8 *)(param_1 + 0x28);
    uVar7 = *(undefined4 *)(param_1 + 0x30);
    if (lVar11 != 0) {
      *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      lVar8 = *(longlong *)(param_1 + 0x160);
    }
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0x78);
    lVar11 = *(longlong *)(lVar6 + 0x20);
    uVar10 = *(undefined8 *)(lVar6 + 0x10);
    uVar7 = *(undefined4 *)(lVar6 + 0x18);
    if (lVar11 != 0) {
      *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      lVar8 = *(longlong *)(param_1 + 0x160);
    }
  }
  lVar8 = (**(code **)(*(longlong *)(lVar8 + 8) + 0x38))();
  puVar9 = (undefined4 *)FUN_180944110();
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  local_28 = (undefined4)uVar10;
  uStack_24 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar5 = *puVar9;
  param_2[4] = 0;
  *param_2 = param_1;
  *(undefined4 *)(param_2 + 1) = uVar4;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar5;
  param_2[5] = lVar3;
  param_2[6] = 0;
  param_2[7] = lVar8;
  *(undefined1 *)(param_2 + 9) = 0;
  *(undefined4 *)(param_2 + 2) = local_28;
  *(undefined4 *)((longlong)param_2 + 0x14) = uStack_24;
  *(undefined4 *)(param_2 + 3) = uVar7;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_1c;
  param_2[8] = 0;
  if (lVar11 != 0) {
    piVar2 = (int *)(lVar11 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar11,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return param_2;
}




/* FUN_1809536c0 @ 0x1809536c0 */

longlong * FUN_1809536c0(longlong param_1,longlong *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  lVar3 = *(longlong *)(param_1 + 0x160);
  lVar4 = (**(code **)(*(longlong *)(lVar3 + 8) + 0x38))();
  puVar5 = (undefined4 *)FUN_180944110();
  local_38 = (undefined4)uVar2;
  uStack_34 = (undefined4)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)((longlong)param_2 + 0xc) = *puVar5;
  param_2[4] = 0;
  param_2[5] = lVar3 + 0x3f8;
  param_2[6] = lVar3 + 0x378;
  *param_2 = param_1;
  *(undefined4 *)(param_2 + 1) = uVar1;
  *(undefined4 *)(param_2 + 2) = local_38;
  *(undefined4 *)((longlong)param_2 + 0x14) = uStack_34;
  *(undefined4 *)(param_2 + 3) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_2c;
  param_2[7] = lVar4;
  param_2[8] = 0;
  *(undefined1 *)(param_2 + 9) = 0;
  FUN_1809aa460(param_2,param_3);
  return param_2;
}




/* FUN_180953780 @ 0x180953780 */

void FUN_180953780(longlong param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_180956430(*(undefined8 *)(param_1 + 0x160));
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)FUN_180944110();
    *(undefined4 *)(param_1 + 0x148) = *puVar1;
    fmod_playback_sched_op_18(param_1,param_2,0,1,0);
  }
  return;
}




/* fmod_playback_sched_op_18 @ 0x1809537d0 */

undefined8
fmod_playback_sched_op_18(longlong param_1,undefined4 param_2,char param_3,char param_4,undefined8 *param_5)

{
  longlong *plVar1;
  int *piVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  uint *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined4 local_res10 [2];
  char local_res18;
  char local_res20;
  ulonglong local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  
  lVar15 = *(longlong *)(param_1 + 0x160);
  local_res10[0] = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (*(int *)(lVar15 + 0x2e4) < 3) {
    *(undefined4 *)(param_1 + 0x20) = param_2;
    if (param_4 != '\0') {
      local_60 = *(ulonglong *)(*(longlong *)(lVar15 + 0x2b0) + 0x30);
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_58 = param_2;
      fmod_playback_scheduling_init(param_1 + 0x40,&local_60);
      lVar15 = CONCAT44(uStack_4c,uStack_50);
      if (lVar15 != 0) {
        piVar2 = (int *)(lVar15 + 0x10);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar15,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76,1);
        }
      }
      if (param_5 == (undefined8 *)0x0) {
        puVar14 = (uint *)FUN_180944110();
        lVar15 = (ulonglong)uStack_4c << 0x20;
        uVar3 = *puVar14;
        *(undefined8 *)(param_1 + 0x58) = 0;
        *(ulonglong *)(param_1 + 0x60) = (ulonglong)uVar3;
      }
      else {
        uVar11 = param_5[1];
        *(undefined8 *)(param_1 + 0x58) = *param_5;
        *(undefined8 *)(param_1 + 0x60) = uVar11;
        lVar15 = param_5[2];
      }
      *(longlong *)(param_1 + 0x68) = lVar15;
    }
  }
  else {
    uVar13 = *(ulonglong *)(*(longlong *)(lVar15 + 0x2b0) + 0x30);
    iVar9 = FUN_180952650(param_1,1);
    uVar16 = (longlong)iVar9 + uVar13;
    uVar10 = uVar16;
    if (param_3 != '\0') {
      plVar1 = (longlong *)(param_1 + 0x70);
      if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
        uVar10 = *(ulonglong *)(param_1 + 0x28);
        iVar9 = *(int *)(param_1 + 0x34);
        lVar15 = *(longlong *)(param_1 + 0x38);
      }
      else {
        lVar15 = *(longlong *)(param_1 + 0x78);
        uVar10 = *(ulonglong *)(lVar15 + 0x10);
        iVar9 = *(int *)(lVar15 + 0x1c);
        lVar15 = *(longlong *)(lVar15 + 0x20);
      }
      if (lVar15 != 0) {
        *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
      }
      if (iVar9 != 1) {
        if (lVar15 != 0) {
          piVar2 = (int *)(lVar15 + 0x10);
          *piVar2 = *piVar2 + -1;
          if (*piVar2 == 0) {
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar15,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                          ,0x76,1);
          }
        }
        return 0x1c;
      }
      if (uVar10 <= uVar16) {
        uVar10 = uVar16;
      }
      if (lVar15 != 0) {
        piVar2 = (int *)(lVar15 + 0x10);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar15,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76,1);
        }
      }
    }
    uVar16 = uVar10;
    if ((*(uint *)(*(longlong *)(param_1 + 0x160) + 0x2d8) >> 1 & 1) != 0) {
      uVar16 = uVar13;
    }
    uVar11 = FUN_180957180(*(longlong *)(param_1 + 0x160),uVar16);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar11 = FUN_1809540f0(param_1,uVar16,local_res10,0);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    plVar1 = *(longlong **)(param_1 + 0x70);
    while (plVar1 != (longlong *)(param_1 + 0x70)) {
      if (uVar16 < (ulonglong)plVar1[2]) {
        if (plVar1 == (longlong *)(param_1 + 0x70)) {
          return 0x1c;
        }
        plVar4 = (longlong *)*plVar1;
        *(longlong *)plVar1[1] = *plVar1;
        *(longlong *)(*plVar1 + 8) = plVar1[1];
        plVar1[1] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        lVar15 = plVar1[4];
        if (lVar15 != 0) {
          piVar2 = (int *)(lVar15 + 0x10);
          *piVar2 = *piVar2 + -1;
          if (*piVar2 == 0) {
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar15,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                          ,0x76,1);
          }
        }
        *(longlong *)plVar1[1] = *plVar1;
        *(longlong *)(*plVar1 + 8) = plVar1[1];
        plVar1[1] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
        plVar1 = plVar4;
      }
      else {
        plVar1 = (longlong *)*plVar1;
      }
    }
    plVar1 = (longlong *)(param_1 + 0x80);
    plVar4 = (longlong *)*plVar1;
    while (plVar4 != plVar1) {
      if (uVar16 < (ulonglong)plVar4[2]) {
        if (plVar4 == plVar1) {
          return 0x1c;
        }
        plVar5 = (longlong *)*plVar4;
        *(longlong *)plVar4[1] = *plVar4;
        *(longlong *)(*plVar4 + 8) = plVar4[1];
        plVar4[1] = (longlong)plVar4;
        plVar4[1] = (longlong)plVar4;
        *plVar4 = (longlong)plVar4;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
        plVar4 = plVar5;
      }
      else {
        plVar4 = (longlong *)*plVar4;
      }
    }
    uVar11 = FUN_18094d1c0(param_1,uVar16);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    if ((local_res20 != (char)uVar11) &&
       ((*(uint *)(*(longlong *)(param_1 + 0x160) + 0x2d8) >> 1 & 1) != 0)) {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      local_60 = uVar10;
      uStack_58 = param_2;
      fmod_playback_scheduling_init(param_1 + 0x40,&local_60);
      lVar15 = CONCAT44(uStack_4c,uStack_50);
      if (lVar15 != 0) {
        piVar2 = (int *)(lVar15 + 0x10);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar15,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76,1);
        }
      }
      if (param_5 == (undefined8 *)0x0) {
        puVar12 = (undefined4 *)FUN_180944110();
        uStack_54 = 0;
        uStack_50 = 0;
        lVar15 = (ulonglong)uStack_4c << 0x20;
        local_60 = 0;
        uStack_58 = *puVar12;
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = uStack_58;
        *(undefined4 *)(param_1 + 100) = 0;
      }
      else {
        uVar6 = *(undefined4 *)((longlong)param_5 + 4);
        uVar7 = *(undefined4 *)(param_5 + 1);
        uVar8 = *(undefined4 *)((longlong)param_5 + 0xc);
        *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)param_5;
        *(undefined4 *)(param_1 + 0x5c) = uVar6;
        *(undefined4 *)(param_1 + 0x60) = uVar7;
        *(undefined4 *)(param_1 + 100) = uVar8;
        lVar15 = param_5[2];
      }
      *(longlong *)(param_1 + 0x68) = lVar15;
    }
    plVar1 = (longlong *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
    if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
      uVar16 = *(ulonglong *)(param_1 + 0x28);
      lVar15 = *(longlong *)(param_1 + 0x38);
    }
    else {
      uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0x78) + 0x10);
      lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
    }
    if (lVar15 != 0) {
      *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
    }
    if (uVar16 <= uVar10) {
      uVar16 = uVar10;
    }
    if (lVar15 != 0) {
      piVar2 = (int *)(lVar15 + 0x10);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar15,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                      0x76,1);
      }
    }
    uVar11 = fmod_playback_sched_op_4(param_1,uVar16,param_2,param_5);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    puVar12 = (undefined4 *)FUN_180944110();
    uVar11 = 1;
    if (local_res18 != '\0') {
      uVar11 = 4;
    }
    uVar11 = fmod_playback_sched_process(param_1,local_res10,uVar11,*puVar12);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar11 = FUN_180951220(param_1);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    *(ulonglong *)(param_1 + 0x10) = uVar13;
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (uVar3 != 48000) {
      uVar13 = (uVar13 * 48000) / (ulonglong)uVar3;
    }
    *(ulonglong *)(param_1 + 0x18) = uVar13;
  }
  return 0;
}




/* fmod_playback_sched_op_19 @ 0x180953cf0 */

void fmod_playback_sched_op_19(longlong param_1,ulonglong param_2)

{
  int *piVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong local_res8;
  longlong local_38;
  undefined4 local_30;
  undefined4 local_2c;
  longlong local_28;
  
  plVar9 = (longlong *)0x0;
  plVar2 = (longlong *)(param_1 + 0x118);
  plVar8 = (longlong *)(*plVar2 + -0x18);
  if (*plVar2 == 0) {
    plVar8 = plVar9;
  }
  plVar4 = plVar9;
  if (plVar8 != (longlong *)0x0) {
    plVar4 = plVar8 + 3;
  }
  while (plVar4 != plVar2) {
    plVar8 = plVar4 + -3;
    if (plVar4 == (longlong *)0x0) {
      plVar8 = plVar9;
    }
    iVar5 = FUN_1809a9bb0(plVar8);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = FUN_1809a9bd0(plVar8,0,0);
    if (iVar5 != 0) {
      return;
    }
    if (plVar4 == plVar2) break;
    plVar8 = (longlong *)(*plVar4 + -0x18);
    if (*plVar4 == 0) {
      plVar8 = plVar9;
    }
    plVar4 = plVar9;
    if (plVar8 != (longlong *)0x0) {
      plVar4 = plVar8 + 3;
    }
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  uVar3 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
  uVar7 = param_2;
  if (uVar3 != 48000) {
    uVar7 = (param_2 * 48000) / (ulonglong)uVar3;
  }
  *(ulonglong *)(param_1 + 0x18) = uVar7;
  fmod_playback_sched_op_6(param_1 + 0x70);
  fmod_list_init(param_1 + 0x80);
  iVar5 = fmod_memory_alloc(param_1 + 0x90);
  iVar6 = 0;
  if ((iVar5 == 0) && (iVar5 = fmod_memory_op_8_18098f210(param_1 + 0xa0), iVar5 == 0)) {
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  iVar5 = FUN_18094d1c0(param_1,param_2);
  if (iVar5 == 0) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x160) + 0x350) == 0) {
      iVar6 = FUN_180952650(param_1,0);
    }
    if (*(longlong *)(param_1 + 0x58) == 0) {
      local_30 = *(undefined4 *)(param_1 + 0x20);
      local_2c = 0;
      local_28 = 0;
    }
    else {
      local_res8 = 0;
      iVar5 = fmod_playback_timeline_update(param_1,*(longlong *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x60),0,
                            &local_res8);
      if (iVar5 != 0) {
        return;
      }
      local_30 = *(undefined4 *)(param_1 + 0x20);
      local_2c = 5;
      local_28 = local_res8;
      if (local_res8 != 0) {
        *(int *)(local_res8 + 0x10) = *(int *)(local_res8 + 0x10) + 1;
      }
    }
    local_38 = (longlong)iVar6 + param_2;
    fmod_playback_scheduling_init(param_1 + 0x28,&local_38);
    if (local_28 != 0) {
      piVar1 = (int *)(local_28 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_28,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                      0x76,1);
      }
    }
    iVar5 = FUN_180951220(param_1);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}




/* fmod_playback_timeline_update @ 0x180953f20 */

undefined8
fmod_playback_timeline_update(longlong param_1,longlong param_2,undefined4 param_3,uint param_4,longlong *param_5)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if (param_5 != (longlong *)0x0) {
    *param_5 = 0;
    lVar2 = FUN_180944fb0(*(undefined8 *)(param_1 + 0x110),param_2 + 0x20);
    if (lVar2 != 0) {
      plVar3 = (longlong *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                             "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_timeline.cpp"
                             ,0x36d,0,0,1);
      if (plVar3 == (longlong *)0x0) {
        return 0x26;
      }
      *plVar3 = param_2;
      *(undefined4 *)(plVar3 + 1) = param_3;
      *(undefined8 *)((longlong)plVar3 + 0xc) = 0;
      iVar1 = -1;
      if ((ulonglong)*(uint *)(lVar2 + 0x20) + (ulonglong)param_4 < 0x100000000) {
        iVar1 = *(uint *)(lVar2 + 0x20) + param_4;
      }
      *(int *)((longlong)plVar3 + 0xc) = iVar1;
      *(longlong *)(param_1 + 0x140) = param_2;
      *(undefined4 *)(param_1 + 0x128) = 0;
      *param_5 = (longlong)plVar3;
      return 0;
    }
  }
  return 0x1c;
}




/* FUN_180954020 @ 0x180954020 */

void FUN_180954020(longlong param_1,longlong param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x140) + 0xa4);
  if (*param_3 < uVar1) {
    uVar3 = (ulonglong)(uVar1 - *param_3);
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (uVar1 != 48000) {
      uVar3 = (uVar3 * uVar1) / 48000;
    }
    param_2 = param_2 + (uVar3 & 0xffffffff);
  }
  iVar2 = FUN_1809570f0(*(undefined8 *)(param_1 + 0x160),param_2,
                        *(longlong *)(param_1 + 0x110) + 0x38,0,*(byte *)(param_1 + 0x128) & 1);
  if (iVar2 == 0) {
    iVar2 = FUN_1809570f0(*(undefined8 *)(param_1 + 0x160),param_2,
                          *(longlong *)(param_1 + 0x110) + 0x48,1,*(byte *)(param_1 + 0x128) & 1);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 2;
    }
  }
  return;
}




/* FUN_1809540f0 @ 0x1809540f0 */

undefined8 FUN_1809540f0(longlong param_1,undefined8 param_2,uint *param_3,undefined1 param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x110);
  uVar5 = *(ulonglong *)(lVar2 + 0x38);
  do {
    if ((uVar5 < *(ulonglong *)(lVar2 + 0x38)) ||
       (*(ulonglong *)(lVar2 + 0x38) + (longlong)*(int *)(lVar2 + 0x40) * 0x18 <= uVar5)) {
      return 0;
    }
    uVar1 = *(uint *)(uVar5 + 0x10);
    if (*param_3 < uVar1) {
LAB_18095416c:
      uVar3 = FUN_180956fc0(*(undefined8 *)(param_1 + 0x160),uVar5,param_2,0,1,param_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    else {
      uVar4 = 0xffffffff;
      if ((ulonglong)*(uint *)(uVar5 + 0x14) + (ulonglong)uVar1 < 0x100000000) {
        uVar4 = uVar1 + *(uint *)(uVar5 + 0x14);
      }
      if (uVar4 <= *param_3) goto LAB_18095416c;
    }
    uVar5 = uVar5 + 0x18;
  } while( true );
}




/* FUN_1809541c0 @ 0x1809541c0 */

undefined4 FUN_1809541c0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  uVar1 = *(ulonglong *)(*(longlong *)(param_1 + 0x110) + 0x88);
  uVar3 = DAT_180a673d0;
  for (uVar2 = uVar1;
      ((uVar1 <= uVar2 &&
       (uVar2 < (longlong)*(int *)(*(longlong *)(param_1 + 0x110) + 0x90) * 0x20 + uVar1)) &&
      (*(uint *)(uVar2 + 0x18) <= *(uint *)(param_1 + 0x20))); uVar2 = uVar2 + 0x20) {
    uVar3 = *(undefined4 *)(uVar2 + 0x1c);
  }
  return uVar3;
}




/* fmod_playback_sched_op_20 @ 0x180954210 */

longlong * fmod_playback_sched_op_20(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  plVar1 = (longlong *)(param_1 + 0x70);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
    lVar6 = *(longlong *)(param_1 + 0x28);
    uVar5 = *(uint *)(param_1 + 0x30);
    lVar8 = *(longlong *)(param_1 + 0x38);
  }
  else {
    lVar8 = *(longlong *)(param_1 + 0x78);
    lVar6 = *(longlong *)(lVar8 + 0x10);
    uVar5 = *(uint *)(lVar8 + 0x18);
    lVar8 = *(longlong *)(lVar8 + 0x20);
  }
  if (lVar8 != 0) {
    *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
  }
  uVar3 = *(uint *)(param_1 + 0x10c);
  uVar4 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
  if (uVar3 < uVar5) {
    uVar7 = (ulonglong)(uVar5 - uVar3);
    if (uVar4 != 48000) {
      uVar7 = (uVar7 * uVar4) / 48000;
    }
    uVar7 = -(uVar7 & 0xffffffff);
  }
  else {
    uVar7 = (ulonglong)(uVar3 - uVar5);
    if (uVar4 != 48000) {
      uVar7 = (uVar7 * uVar4) / 48000;
    }
    uVar7 = uVar7 & 0xffffffff;
  }
  *param_2 = uVar7 + lVar6;
  if (lVar8 != 0) {
    piVar2 = (int *)(lVar8 + 0x10);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar8,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return param_2;
}




/* FUN_180954310 @ 0x180954310 */

longlong * FUN_180954310(longlong param_1,longlong *param_2,uint param_3,longlong *param_4)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = *(uint *)(param_4 + 1);
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
  if (uVar1 <= param_3) {
    uVar3 = (ulonglong)(param_3 - uVar1);
    if (uVar2 != 48000) {
      uVar3 = (uVar3 * uVar2) / 48000;
    }
    *param_2 = (uVar3 & 0xffffffff) + *param_4;
    return param_2;
  }
  uVar3 = (ulonglong)(uVar1 - param_3);
  if (uVar2 != 48000) {
    uVar3 = (uVar3 * uVar2) / 48000;
  }
  *param_2 = *param_4 - (uVar3 & 0xffffffff);
  return param_2;
}




/* fmod_playback_scheduling_update @ 0x180954390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong fmod_playback_scheduling_update(longlong param_1,ulonglong param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  char cVar11;
  uint uVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  uint *puVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong *plVar18;
  int iVar19;
  longlong lVar20;
  ulonglong uVar21;
  int iVar22;
  uint uVar23;
  undefined8 *puVar24;
  longlong lVar25;
  undefined8 *******pppppppuVar26;
  undefined1 auStack_b8 [32];
  longlong local_98;
  undefined8 *******local_80;
  undefined8 uStack_78;
  int iStack_70;
  uint uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  if (2 < *(int *)(*(longlong *)(param_1 + 0x160) + 0x2e4)) {
    FUN_180944110();
    if ((*(byte *)(param_1 + 0x128) & 8) != 0) {
      plVar18 = (longlong *)(param_1 + 0x70);
      if (((longlong *)*plVar18 == plVar18) && (*(longlong **)(param_1 + 0x78) == plVar18)) {
        iVar22 = *(int *)(param_1 + 0x34);
        lVar17 = *(longlong *)(param_1 + 0x38);
      }
      else {
        iVar22 = *(int *)(*(longlong *)(param_1 + 0x78) + 0x1c);
        lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
      }
      if (lVar17 != 0) {
        *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + 1;
      }
      if (lVar17 != 0) {
        piVar1 = (int *)(lVar17 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          local_98 = CONCAT71(local_98._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar17,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76);
        }
      }
      if (1 < iVar22 - 4U) {
        return 0x1c;
      }
      puVar13 = (undefined4 *)FUN_180944110();
      *(undefined4 *)(param_1 + 0x148) = *puVar13;
      if (((longlong *)*plVar18 == plVar18) && (*(longlong **)(param_1 + 0x78) == plVar18)) {
        uVar2 = *(undefined4 *)(param_1 + 0x30);
        lVar17 = *(longlong *)(param_1 + 0x38);
      }
      else {
        uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0x18);
        lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
      }
      if (lVar17 != 0) {
        *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + 1;
      }
      local_98 = 0;
      uVar12 = fmod_playback_sched_op_18(param_1,uVar2,0,0);
      if (lVar17 != 0) {
        piVar1 = (int *)(lVar17 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          local_98 = CONCAT71(local_98._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar17,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76);
        }
      }
      if (uVar12 != 0) {
        return (ulonglong)uVar12;
      }
    }
    if (*(char *)(param_1 + 0x13c) != '\0') {
      plVar18 = (longlong *)(param_1 + 0x70);
      if (((longlong *)*plVar18 == plVar18) && (*(longlong **)(param_1 + 0x78) == plVar18)) {
        iStack_70 = *(int *)(param_1 + 0x30);
        lVar17 = *(longlong *)(param_1 + 0x38);
      }
      else {
        iStack_70 = *(int *)(*(longlong *)(param_1 + 0x78) + 0x18);
        lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
      }
      if (lVar17 != 0) {
        *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + 1;
      }
      local_80 = &local_80;
      puVar24 = (undefined8 *)(*(longlong *)(param_1 + 0x110) + 0x58);
      uStack_78 = &local_80;
      local_68 = 0;
      local_60 = 0;
      puVar7 = (undefined8 *)*puVar24;
      puVar10 = puVar7;
      while ((puVar10 != puVar24 && (*(int *)(puVar10 + 2) != iStack_70))) {
        if (puVar7 != puVar24) {
          puVar7 = (undefined8 *)*puVar7;
          puVar10 = puVar7;
        }
      }
      fmod_instrument_model_op_1(&local_68);
      *uStack_78 = local_80;
      local_80[1] = uStack_78;
      uStack_78 = &local_80;
      local_80 = &local_80;
      if (lVar17 != 0) {
        piVar1 = (int *)(lVar17 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          local_98 = CONCAT71(local_98._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar17,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76);
        }
      }
      if (puVar10 == puVar24) {
        return 0x1c;
      }
      if (*(int *)(puVar10 + 4) != 0) {
        cVar11 = FUN_180990920(puVar10 + 3);
        if (cVar11 == '\0') {
          uVar14 = fmod_playback_sched_op_5(param_1);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
        }
      }
    }
    iVar22 = -1;
    if (*(char *)(param_1 + 0x13c) == '\0') {
      iVar19 = (int)param_2;
      uVar12 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
      if (uVar12 != 48000) {
        iVar19 = (int)((param_2 * 48000) / (ulonglong)uVar12);
      }
      uVar23 = iVar19 - *(int *)(param_1 + 0x18);
      plVar18 = (longlong *)(param_1 + 0x70);
      if (((longlong *)*plVar18 == plVar18) && (*(longlong **)(param_1 + 0x78) == plVar18)) {
        if (*(ulonglong *)(param_1 + 0x28) < *(ulonglong *)(param_1 + 0x10)) {
          uVar14 = *(ulonglong *)(param_1 + 0x10) - *(ulonglong *)(param_1 + 0x28);
          if ((longlong)uVar14 < 1) {
            uVar14 = 0;
          }
          else {
            if (uVar12 != 48000) {
              uVar14 = (longlong)(uVar14 * 48000) / (longlong)(ulonglong)uVar12;
            }
            if (0xffffffff < (longlong)uVar14) {
              uVar14 = 0xffffffff;
            }
          }
          iVar19 = -1;
          uVar12 = 0xffffffff;
          if ((uVar14 & 0xffffffff) + (ulonglong)*(uint *)(param_1 + 0x30) < 0x100000000) {
            uVar12 = (int)uVar14 + *(uint *)(param_1 + 0x30);
          }
          if ((ulonglong)uVar12 + (ulonglong)*(uint *)(param_1 + 0x108) < 0x100000000) {
            iVar19 = uVar12 + *(uint *)(param_1 + 0x108);
          }
          if (*(int *)(param_1 + 8) - iVar19 < 0) {
            if ((ulonglong)uVar23 + 1 < 0x100000000) {
              uVar23 = uVar23 + 1;
            }
            else {
              uVar23 = 0xffffffff;
            }
          }
        }
      }
      puVar15 = (uint *)FUN_180944110();
      if (uVar23 != *puVar15) {
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        uVar16 = FUN_180944110();
        uVar14 = fmod_playback_sched_process(param_1,uVar16,uVar2,uVar23);
        if ((int)uVar14 != 0) {
          return uVar14;
        }
      }
    }
    plVar18 = (longlong *)(param_1 + 0x80);
    plVar9 = (longlong *)*plVar18;
    pppppppuVar26 = uStack_78;
    while (plVar9 != plVar18) {
      uStack_78._4_4_ = (undefined4)((ulonglong)pppppppuVar26 >> 0x20);
      uStack_78._0_4_ = (uint)pppppppuVar26;
      if (param_2 < (ulonglong)plVar9[2]) break;
      if (*(int *)((longlong)plVar9 + 0x1c) == 0) {
        iVar19 = (int)plVar9[4];
        lVar17 = (longlong)iVar19;
        if ((-1 < iVar19) && (iVar19 < *(int *)(*(longlong *)(param_1 + 0x110) + 0x80))) {
          lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x110) + 0x78);
          uStack_78._0_4_ = *(uint *)(lVar20 + 0x20 + lVar17 * 0x28);
          if ((uint)uStack_78 == *(uint *)(plVar9 + 3)) {
            if (*(int *)(lVar20 + 0x18 + lVar17 * 0x28) < 1) {
              local_80 = (undefined8 *******)&DAT_180a6d643;
            }
            else {
              local_80 = *(undefined8 ********)(lVar20 + 0x10 + lVar17 * 0x28);
            }
            lVar20 = *(longlong *)(param_1 + 0x160);
            pppppppuVar26 = &local_80;
            uStack_78._0_4_ = (uint)uStack_78 / 0x30;
            uVar16 = 0x800;
LAB_180954839:
            uVar14 = FUN_180957840(lVar20,uVar16,pppppppuVar26);
            pppppppuVar26 = (undefined8 *******)CONCAT44(uStack_78._4_4_,(uint)uStack_78);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
          }
        }
      }
      else if (*(int *)((longlong)plVar9 + 0x1c) == 1) {
        iVar19 = (int)plVar9[4];
        if ((-1 < iVar19) &&
           (lVar17 = *(longlong *)(param_1 + 0x110), iVar19 < *(int *)(lVar17 + 0x90))) {
          lVar20 = *(longlong *)(param_1 + 0x160);
          lVar25 = (longlong)iVar19 * 0x20 + *(longlong *)(lVar17 + 0x88);
          local_48 = *(int *)((longlong)plVar9 + 0x24) / *(int *)(lVar25 + 0x10) + 1;
          local_44 = *(int *)((longlong)plVar9 + 0x24) % *(int *)(lVar25 + 0x10) + 1;
          local_40 = *(uint *)(plVar9 + 3) / 0x30;
          local_3c = *(undefined4 *)(lVar25 + 0x1c);
          local_38 = *(undefined4 *)(lVar25 + 0x10);
          local_34 = *(undefined4 *)(lVar25 + 0x14);
          if (*(longlong *)(lVar20 + 0x350) == 0) {
            pppppppuVar26 = (undefined8 *******)&local_48;
            uVar16 = 0x1000;
          }
          else {
            local_58 = *(undefined4 *)(lVar17 + 0x10);
            uStack_54 = *(undefined4 *)(lVar17 + 0x14);
            uStack_50 = *(undefined4 *)(lVar17 + 0x18);
            uStack_4c = *(undefined4 *)(lVar17 + 0x1c);
            pppppppuVar26 = (undefined8 *******)&local_58;
            uVar16 = 0x40000;
          }
          goto LAB_180954839;
        }
      }
      if (plVar9 == plVar18) break;
      plVar8 = (longlong *)*plVar9;
      local_98 = CONCAT71(local_98._1_7_,1);
      *(longlong *)plVar9[1] = *plVar9;
      *(longlong *)(*plVar9 + 8) = plVar9[1];
      plVar9[1] = (longlong)plVar9;
      plVar9[1] = (longlong)plVar9;
      *plVar9 = (longlong)plVar9;
      uStack_78 = pppppppuVar26;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar9,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1);
      plVar9 = plVar8;
      pppppppuVar26 = uStack_78;
    }
    plVar18 = *(longlong **)(param_1 + 0x70);
    uStack_78 = pppppppuVar26;
    while ((plVar18 != (longlong *)(param_1 + 0x70) && ((ulonglong)plVar18[2] <= param_2))) {
      if (*(int *)(param_1 + 0x34) - 4U < 2) {
        uVar14 = FUN_18094f730(param_1,param_1 + 0x28);
        if ((int)uVar14 != 0) {
          return uVar14;
        }
      }
      fmod_playback_scheduling_init(param_1 + 0x28,plVar18 + 2);
      if (plVar18 == (longlong *)(param_1 + 0x70)) break;
      plVar9 = (longlong *)*plVar18;
      *(longlong *)plVar18[1] = *plVar18;
      *(longlong *)(*plVar18 + 8) = plVar18[1];
      plVar18[1] = (longlong)plVar18;
      *plVar18 = (longlong)plVar18;
      lVar17 = plVar18[4];
      if (lVar17 != 0) {
        piVar1 = (int *)(lVar17 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          local_98 = CONCAT71(local_98._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar17,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76);
        }
      }
      local_98 = CONCAT71(local_98._1_7_,1);
      *(longlong *)plVar18[1] = *plVar18;
      *(longlong *)(*plVar18 + 8) = plVar18[1];
      plVar18[1] = (longlong)plVar18;
      *plVar18 = (longlong)plVar18;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar18,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1);
      plVar18 = plVar9;
    }
    if ((*(ulonglong *)(param_1 + 0x40) != 0) && (*(ulonglong *)(param_1 + 0x40) <= param_2)) {
      local_80 = (undefined8 *******)0x0;
      puVar13 = (undefined4 *)FUN_180944110();
      uStack_78._0_4_ = *puVar13;
      uStack_78._4_4_ = 0;
      iStack_70 = 0;
      uStack_6c = 0;
      fmod_playback_scheduling_init(param_1 + 0x40,&local_80);
      lVar17 = CONCAT44(uStack_6c,iStack_70);
      if (lVar17 != 0) {
        piVar1 = (int *)(lVar17 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          local_98 = CONCAT71(local_98._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar17,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76);
        }
      }
      puVar15 = (uint *)FUN_180944110();
      iStack_70 = 0;
      local_80 = (undefined8 *******)0x0;
      uVar12 = *puVar15;
      uStack_78 = (undefined8 *******)(ulonglong)uVar12;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(uint *)(param_1 + 0x60) = uVar12;
      *(undefined4 *)(param_1 + 100) = 0;
      *(ulonglong *)(param_1 + 0x68) = (ulonglong)uStack_6c << 0x20;
    }
    uVar12 = *(uint *)(param_1 + 0x30);
    puVar13 = (undefined4 *)FUN_180944110();
    uVar14 = *(ulonglong *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x24) = *puVar13;
    iVar19 = *(int *)(param_1 + 0x34);
    if (param_2 < uVar14) {
      if (iVar19 - 4U < 2) {
        if (**(longlong **)(param_1 + 0x38) == 0) {
          plVar18 = (longlong *)FUN_180944110();
        }
        else {
          plVar18 = *(longlong **)(param_1 + 0x38) + 1;
        }
        *(int *)(param_1 + 0x24) = (int)*plVar18;
      }
    }
    else if ((iVar19 == 0) || (iVar19 == 3)) {
      uVar12 = *(uint *)(param_1 + 0x30);
      if (1 < iVar19 - 4U) {
        uVar14 = param_2 - uVar14;
        if ((longlong)uVar14 < 1) {
          uVar14 = 0;
        }
        else {
          uVar23 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
          if (uVar23 != 48000) {
            uVar14 = (longlong)(uVar14 * 48000) / (longlong)(ulonglong)uVar23;
          }
          if (0xffffffff < (longlong)uVar14) {
            uVar14 = 0xffffffff;
          }
        }
        if ((uVar14 & 0xffffffff) + (ulonglong)uVar12 < 0x100000000) {
          uVar12 = uVar12 + (int)uVar14;
        }
        else {
          uVar12 = 0xffffffff;
        }
      }
    }
    else if ((iVar19 == 4) || (iVar19 == 5)) {
      plVar18 = *(longlong **)(param_1 + 0x38);
      if (plVar18 == (longlong *)0x0) {
        return 0x1c;
      }
      lVar17 = *plVar18;
      if (lVar17 != 0) {
        iVar19 = *(int *)(lVar17 + 0xa0);
        iVar3 = *(int *)(lVar17 + 0xa8);
        uVar14 = param_2 - uVar14;
        if ((longlong)uVar14 < 1) {
          uVar14 = 0;
        }
        else {
          uVar23 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
          if (uVar23 != 48000) {
            uVar14 = (longlong)(uVar14 * 48000) / (longlong)(ulonglong)uVar23;
          }
          if (0xffffffff < (longlong)uVar14) {
            uVar14 = 0xffffffff;
          }
        }
        uVar21 = 0xffffffff;
        if ((uVar14 & 0xffffffff) + (ulonglong)*(uint *)(plVar18 + 1) < 0x100000000) {
          uVar21 = (ulonglong)(*(uint *)(plVar18 + 1) + (int)uVar14);
        }
        uVar23 = (uint)uVar21;
        *(uint *)(param_1 + 0x24) = uVar23;
        if ((uint)(iVar19 - iVar3) <= uVar23) {
          uVar4 = *(uint *)(param_1 + 0x150);
          uVar12 = 0xffffffff;
          uVar14 = uVar4 + uVar21;
          if (uVar14 < 0x100000000) {
            uVar12 = uVar23 + uVar4;
          }
          uVar5 = *(uint *)(param_1 + 0x148);
          uVar6 = *(uint *)(param_1 + 0x158);
          if (uVar5 < uVar12) {
            uVar14 = 0xffffffff;
            if (uVar21 + uVar6 < 0x100000000) {
              uVar14 = (ulonglong)(uVar6 + uVar23);
            }
            iVar22 = -1;
            if (uVar14 + uVar4 < 0x100000000) {
              iVar22 = (int)uVar14 + uVar4;
            }
            uVar12 = iVar22 - uVar5;
          }
          else {
            uVar12 = *(uint *)(param_1 + 0x15c);
            if (uVar6 < uVar12) {
              if (uVar14 < 0x100000000) {
                iVar22 = uVar23 + uVar4;
              }
              uVar12 = uVar12 - (uVar5 - iVar22) % (uVar12 - uVar6);
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x20) = uVar12;
    *(ulonglong *)(param_1 + 0x10) = param_2;
    uVar12 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (uVar12 != 48000) {
      param_2 = (param_2 * 48000) / (ulonglong)uVar12;
    }
    *(ulonglong *)(param_1 + 0x18) = param_2;
    uVar14 = FUN_180951220(param_1);
    if ((int)uVar14 != 0) {
      return uVar14;
    }
    lVar17 = *(longlong *)(param_1 + 0x28);
    uVar12 = *(uint *)(param_1 + 0x30);
    puVar15 = (uint *)FUN_18094f970();
    uVar23 = *puVar15;
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x168) + 0x774);
    if (uVar23 < uVar12) {
      uVar14 = (ulonglong)(uVar12 - uVar23);
      if (uVar4 != 48000) {
        uVar14 = (uVar14 * uVar4) / 48000;
      }
      uVar14 = -(uVar14 & 0xffffffff);
    }
    else {
      uVar14 = (ulonglong)(uVar23 - uVar12);
      if (uVar4 != 48000) {
        uVar14 = (uVar14 * uVar4) / 48000;
      }
      uVar14 = uVar14 & 0xffffffff;
    }
    local_98 = uVar14 + lVar17;
    for (lVar17 = *(longlong *)(param_1 + 0x78); lVar17 != param_1 + 0x70;
        lVar17 = *(longlong *)(lVar17 + 8)) {
      if (*(int *)(lVar17 + 0x1c) - 4U < 2) {
        uVar14 = FUN_180951320(param_1,*(longlong *)(lVar17 + 0x20),
                               *(undefined4 *)(*(longlong *)(lVar17 + 0x20) + 8),
                               *(undefined8 *)(lVar17 + 0x10));
        if ((int)uVar14 != 0) {
          return uVar14;
        }
        local_98 = *(longlong *)(lVar17 + 0x10);
      }
      if (lVar17 == param_1 + 0x70) break;
    }
    if (*(int *)(param_1 + 0x34) - 4U < 2) {
      uVar14 = FUN_180951320(param_1,*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x24)
                             ,*(undefined8 *)(param_1 + 0x28));
      return uVar14;
    }
  }
  return 0;
}




/* FUN_180954d50 @ 0x180954d50 */

undefined8 FUN_180954d50(undefined8 param_1,longlong *param_2,longlong *param_3,char param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < (int)param_3[1]) {
    do {
      plVar1 = (longlong *)(*param_3 + (longlong)iVar5 * 0x18);
      iVar3 = 0;
      if (0 < (int)param_2[1]) {
        lVar2 = *param_2;
        do {
          if ((*(longlong *)(lVar2 + (longlong)iVar3 * 0x18) == *plVar1) &&
             (*(longlong *)(lVar2 + 8 + (longlong)iVar3 * 0x18) == plVar1[1])) {
            if (iVar3 != -1) {
              lVar2 = lVar2 + (longlong)iVar3 * 0x18;
              if (param_4 == '\0') {
                uVar4 = fmod_playback_sched_op_13(param_1,plVar1,*(undefined4 *)(lVar2 + 0x10),
                                      *(undefined4 *)(lVar2 + 0x14),(int)plVar1[2],
                                      *(undefined4 *)((longlong)plVar1 + 0x14));
              }
              else {
                uVar4 = fmod_playback_sched_op_12();
              }
              goto LAB_180954dda;
            }
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_2[1]);
      }
      uVar4 = fmod_playback_sched_op_2(param_1,plVar1,(int)plVar1[2],*(undefined4 *)((longlong)plVar1 + 0x14),
                            param_4);
LAB_180954dda:
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_3[1]);
  }
  return 0;
}




/* FUN_180954e50 @ 0x180954e50 */

undefined8 FUN_180954e50(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < (int)param_3[1]) {
    do {
      plVar1 = (longlong *)(*param_3 + (longlong)iVar5 * 0x18);
      if (0 < (int)param_2[1]) {
        iVar2 = 0;
        do {
          if ((*(longlong *)(*param_2 + (longlong)iVar2 * 0x18) == *plVar1) &&
             (*(longlong *)(*param_2 + 8 + (longlong)iVar2 * 0x18) == plVar1[1]))
          goto LAB_180954f02;
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)param_2[1]);
      }
      uVar4 = *(undefined8 *)(param_1 + 0x160);
      uVar3 = FUN_1809aa390();
      uVar4 = FUN_180956210(uVar4,plVar1,uVar3,param_4,0,0,1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
LAB_180954f02:
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_3[1]);
  }
  return 0;
}




/* fmod_playback_scheduling_tick @ 0x180954f30 */

undefined8 fmod_playback_scheduling_tick(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 uVar5;
  uint local_res8;
  int local_resc;
  uint local_38 [2];
  longlong local_30;
  longlong lStack_28;
  
  uVar5 = 1;
  local_res8 = *(uint *)(param_1 + 8);
  if (*(longlong *)(param_1 + 0x140) != 0) {
    if ((*(byte *)(param_1 + 0x128) & 4) == 0) {
      plVar1 = (longlong *)(param_1 + 0x70);
      if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x78) == plVar1)) {
        lVar4 = *(longlong *)(param_1 + 0x38);
      }
      else {
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x20);
      }
      if (lVar4 != 0) {
        *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
      }
      local_res8 = *(uint *)(lVar4 + 0xc);
      if (lVar4 != 0) {
        piVar2 = (int *)(lVar4 + 0x10);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h"
                        ,0x76,1);
        }
      }
    }
    else {
      local_res8 = 0xffffffff;
      if ((ulonglong)*(uint *)(param_1 + 0x150) + (ulonglong)*(uint *)(param_1 + 0x158) <
          0x100000000) {
        local_res8 = *(uint *)(param_1 + 0x158) + *(uint *)(param_1 + 0x150);
      }
    }
  }
  if (local_res8 <= *(uint *)(param_1 + 0x10c)) {
    local_38[0] = 0;
    local_30 = 0;
    lStack_28 = 0;
    do {
      if ((ulonglong)*(uint *)(param_1 + 0x10c) + 1 < 0x100000000) {
        local_resc = *(uint *)(param_1 + 0x10c) + 1;
      }
      else {
        local_resc = -1;
      }
      uVar3 = FUN_18094dcf0(param_1,&local_res8,1,local_38,0,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (local_30 != 0) break;
      if (lStack_28 == 0) goto LAB_180955080;
      lVar4 = FUN_180944fb0(*(undefined8 *)(param_1 + 0x110),lStack_28 + 0x20);
      local_res8 = *(uint *)(lVar4 + 0x20);
    } while (local_38[0] < local_res8);
    uVar5 = 0;
  }
LAB_180955080:
  *param_2 = uVar5;
  return 0;
}




/* FUN_1809550a0 @ 0x1809550a0 */

undefined8 *
FUN_1809550a0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             longlong param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
             undefined8 param_9)

{
  undefined8 *puVar1;
  
  *(undefined1 *)((longlong)param_1 + 0x5d) = *(undefined1 *)(param_5 + 0x781);
  puVar1 = param_1 + 0xc;
  *puVar1 = puVar1;
  param_1[0xd] = puVar1;
  puVar1 = param_1 + 0xe;
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  *param_1 = &PTR_FUN_180a67660;
  param_1[1] = &PTR_LAB_180a67688;
  param_1[0x16] = param_9;
  puVar1 = param_1 + 0x17;
  param_1[0x11] = param_2;
  param_1[0x12] = param_4;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x5c) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = param_5;
  *(undefined4 *)(param_1 + 0x14) = param_7;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  *puVar1 = puVar1;
  param_1[0x18] = puVar1;
  FUN_18094b9c0(param_1 + 0x19,param_3,param_4,param_7,param_5,param_1);
  param_1[0x49] = 0;
  puVar1 = param_1 + 0x48;
  *puVar1 = puVar1;
  param_1[0x49] = puVar1;
  puVar1 = param_1 + 0x4a;
  param_1[0x4b] = 0;
  *puVar1 = puVar1;
  param_1[0x4b] = puVar1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined4 *)(param_1 + 0x53) = *(undefined4 *)(param_5 + 0x774);
  puVar1 = param_1 + 0x54;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined4 *)((longlong)param_1 + 0x29c) = 2;
  param_1[0x55] = 0;
  *puVar1 = puVar1;
  param_1[0x55] = puVar1;
  param_1[0x57] = param_8;
  param_1[0x56] = 0;
  param_1[0x58] = param_4;
  param_1[0x59] = param_5;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2dc) = param_7;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x2e4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2ec) = 0;
  puVar1 = param_1 + 0x6b;
  *(undefined4 *)(param_1 + 0x5e) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5f) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x2fc) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x304) = 0;
  *(undefined4 *)((longlong)param_1 + 0x30c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x62) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x314) = 0xbf800000;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  FUN_1809993e0(puVar1,param_7,param_5,param_4,param_1);
  FUN_1809aab80(param_1 + 0x6f,param_4,param_5,param_1,puVar1,0,0);
  FUN_1809aab80(param_1 + 0x7f,param_4,param_5,param_1,puVar1,0,0);
  param_1[0x8f] = 0;
  puVar1 = param_1 + 0x92;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  *puVar1 = puVar1;
  param_1[0x93] = puVar1;
  puVar1 = param_1 + 0x94;
  param_1[0x95] = 0;
  *puVar1 = puVar1;
  param_1[0x95] = puVar1;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  if (param_1[0x15] == 0) {
    param_1[0x15] = param_1;
  }
  *(uint *)(param_1 + 0x5b) = *(uint *)(param_1 + 0x5b) | 0x20;
  return param_1;
}




/* FUN_180955420 @ 0x180955420 */

void FUN_180955420(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_1 + -0x70);
  if (*param_1 == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 == (longlong *)0x0) goto LAB_180955447;
  plVar3 = plVar3 + 0xe;
  while (plVar1 = plVar3, plVar3 != param_1) {
LAB_180955447:
    if (plVar1 == param_1) break;
    plVar2 = (longlong *)(*plVar1 + -0x70);
    if (*plVar1 == 0) {
      plVar2 = plVar4;
    }
    plVar3 = plVar4;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2 + 0xe;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  }
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  return;
}




/* FUN_1809554b0 @ 0x1809554b0 */

void FUN_1809554b0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_1 + -0x18);
  if (*param_1 == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 == (longlong *)0x0) goto LAB_1809554d7;
  plVar3 = plVar3 + 3;
  while (plVar1 = plVar3, plVar3 != param_1) {
LAB_1809554d7:
    if (plVar1 == param_1) break;
    plVar2 = (longlong *)(*plVar1 + -0x18);
    if (*plVar1 == 0) {
      plVar2 = plVar4;
    }
    plVar3 = plVar4;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2 + 3;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  }
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  return;
}




/* fmod_playback_event_update @ 0x180955540 */

void fmod_playback_event_update(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  plVar2 = param_1 + 0x94;
  plVar7 = (longlong *)0x0;
  *param_1 = &PTR_FUN_180a67660;
  param_1[1] = &PTR_LAB_180a67688;
  plVar4 = (longlong *)(*plVar2 + -0x70);
  if (*plVar2 == 0) {
    plVar4 = plVar7;
  }
  plVar5 = plVar7;
  if (plVar4 != (longlong *)0x0) {
    plVar5 = plVar4 + 0xe;
  }
  while (plVar5 != plVar2) {
    plVar4 = plVar5 + 0x82;
    if (plVar5 == (longlong *)0x0) {
      plVar4 = (longlong *)&DAT_00000480;
    }
    *plVar4 = 0;
    plVar4 = (longlong *)(*plVar5 + -0x70);
    if (*plVar5 == 0) {
      plVar4 = plVar7;
    }
    plVar5 = plVar7;
    if (plVar4 != (longlong *)0x0) {
      plVar5 = plVar4 + 0xe;
    }
  }
  plVar4 = param_1 + 0x92;
  while ((plVar5 = (longlong *)*plVar4, plVar5 != plVar4 || ((longlong *)param_1[0x93] != plVar4)))
  {
    if (plVar5 == plVar4) {
      plVar5 = plVar7;
    }
    plVar6 = plVar4;
    if (plVar5 != (longlong *)0x0) {
      plVar6 = plVar5;
    }
    *(longlong *)plVar6[1] = *plVar6;
    *(longlong *)(*plVar6 + 8) = plVar6[1];
    plVar6[1] = (longlong)plVar6;
    *plVar6 = (longlong)plVar6;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar6,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_event.cpp",0x40e,1
                 );
  }
  for (plVar7 = (longlong *)param_1[0x9a];
      ((longlong *)param_1[0x9a] <= plVar7 &&
      (plVar7 < (longlong *)param_1[0x9a] + *(int *)(param_1 + 0x9b))); plVar7 = plVar7 + 1) {
    lVar1 = *plVar7;
    FUN_180956a40(lVar1 + 8);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_event.cpp",0x413,1
                 );
  }
  plVar7 = (longlong *)param_1[0x8f];
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x30))(plVar7,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar7,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_event.cpp",0x418,1
                 );
  }
  if (((*(byte *)(param_1 + 0x5b) & 1) != 0) &&
     (iVar3 = FUN_180992250(*(undefined8 *)(param_1[0x11] + 0xd0)), iVar3 == 0)) {
    *(uint *)(param_1 + 0x5b) = *(uint *)(param_1 + 0x5b) & 0xfffffffe;
  }
  FUN_1809568f0(param_1 + 0x9c);
  fmod_memory_free(param_1 + 0x9a);
  fmod_memory_free(param_1 + 0x98);
  fmod_memory_free(param_1 + 0x96);
  FUN_180955420(plVar2);
  plVar2 = (longlong *)*plVar4;
  plVar7 = plVar2;
  while (plVar2 != plVar4) {
    if (plVar7 != plVar4) {
      plVar2 = (longlong *)*plVar7;
      *(longlong **)plVar7[1] = plVar2;
      *(longlong *)(*plVar7 + 8) = plVar7[1];
      plVar7[1] = (longlong)plVar7;
      *plVar7 = (longlong)plVar7;
      plVar7 = plVar2;
    }
  }
  *(longlong *)param_1[0x93] = *plVar4;
  *(undefined8 *)(*plVar4 + 8) = param_1[0x93];
  param_1[0x93] = plVar4;
  *plVar4 = (longlong)plVar4;
  *(longlong **)param_1[0x93] = plVar4;
  *(undefined8 *)(*plVar4 + 8) = param_1[0x93];
  param_1[0x93] = plVar4;
  *plVar4 = (longlong)plVar4;
  FUN_180955900(param_1 + 0x7f);
  FUN_180955900(param_1 + 0x6f);
  FUN_180928650(param_1 + 0x54);
  fmod_memory_free(param_1 + 0x4e);
  fmod_memory_free(param_1 + 0x4c);
  plVar2 = param_1 + 0x4a;
  FUN_180956c00(plVar2);
  *(longlong *)param_1[0x4b] = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0x4b];
  param_1[0x4b] = plVar2;
  *plVar2 = (longlong)plVar2;
  *(longlong **)param_1[0x4b] = plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0x4b];
  param_1[0x4b] = plVar2;
  *plVar2 = (longlong)plVar2;
  FUN_1809554b0(param_1 + 0x48);
  fmod_playback_scheduling_list_op(param_1 + 0x19);
  FUN_180999400(param_1 + 0x17);
  fmod_playback_property_op_1(param_1 + 1);
  plVar2 = param_1 + 0xe;
  *(longlong *)param_1[0xf] = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0xf];
  param_1[0xf] = plVar2;
  *plVar2 = (longlong)plVar2;
  *(longlong **)param_1[0xf] = plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0xf];
  param_1[0xf] = plVar2;
  *plVar2 = (longlong)plVar2;
  plVar2 = param_1 + 0xc;
  *(longlong *)param_1[0xd] = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0xd];
  param_1[0xd] = plVar2;
  *plVar2 = (longlong)plVar2;
  *(longlong **)param_1[0xd] = plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0xd];
  param_1[0xd] = plVar2;
  *plVar2 = (longlong)plVar2;
  return;
}




/* FUN_180955900 @ 0x180955900 */

void FUN_180955900(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar1 = (longlong *)(param_1 + 8);
  plVar5 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar3 = plVar5;
  }
  plVar2 = plVar3 + 4;
  if (plVar3 == (longlong *)0x0) {
    plVar2 = plVar5;
  }
  while (plVar2 != plVar1) {
    plVar3 = (longlong *)(*plVar2 + -0x20);
    if (*plVar2 == 0) {
      plVar3 = plVar5;
    }
    plVar4 = plVar5;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3 + 4;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar2 = plVar4;
  }
  **(longlong **)(param_1 + 0x10) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x10) = plVar1;
  *plVar1 = (longlong)plVar1;
  **(longlong **)(param_1 + 0x10) = (longlong)plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x10) = plVar1;
  *plVar1 = (longlong)plVar1;
  return;
}




/* fmod_playback_scheduling_list_op @ 0x1809559b0 */

void fmod_playback_scheduling_list_op(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  plVar6 = (longlong *)0x0;
  plVar2 = (longlong *)(param_1 + 0x118);
  plVar7 = (longlong *)(*plVar2 + -0x18);
  if (*plVar2 == 0) {
    plVar7 = plVar6;
  }
  plVar4 = plVar6;
  if (plVar7 != (longlong *)0x0) {
    plVar4 = plVar7 + 3;
  }
  while (plVar4 != plVar2) {
    plVar7 = (longlong *)(*plVar4 + -0x18);
    if (*plVar4 == 0) {
      plVar7 = plVar6;
    }
    plVar8 = plVar6;
    if (plVar7 != (longlong *)0x0) {
      plVar8 = plVar7 + 3;
    }
    *(longlong *)plVar4[1] = *plVar4;
    *(longlong *)(*plVar4 + 8) = plVar4[1];
    plVar4[1] = (longlong)plVar4;
    *plVar4 = (longlong)plVar4;
    plVar4 = plVar8;
  }
  **(longlong **)(param_1 + 0x120) = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(param_1 + 0x120);
  *(longlong **)(param_1 + 0x120) = plVar2;
  *plVar2 = (longlong)plVar2;
  **(longlong **)(param_1 + 0x120) = (longlong)plVar2;
  *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(param_1 + 0x120);
  *(longlong **)(param_1 + 0x120) = plVar2;
  *plVar2 = (longlong)plVar2;
  iVar5 = fmod_memory_alloc(param_1 + 0xe0);
  if ((iVar5 == 0) && (iVar5 = fmod_memory_op_7_180989e40(param_1 + 0xf0), iVar5 == 0)) {
    *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  fmod_memory_op_7_180989e40(param_1 + 0xf0);
  fmod_memory_alloc(param_1 + 0xe0);
  iVar5 = fmod_memory_alloc(param_1 + 0xb8);
  if ((iVar5 == 0) && (iVar5 = fmod_memory_op_9_1809922f0(param_1 + 200), iVar5 == 0)) {
    *(undefined4 *)(param_1 + 0xd8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  fmod_memory_op_9_1809922f0(param_1 + 200);
  fmod_memory_alloc(param_1 + 0xb8);
  iVar5 = fmod_memory_alloc(param_1 + 0x90);
  if ((iVar5 == 0) && (iVar5 = fmod_memory_op_8_18098f210(param_1 + 0xa0), iVar5 == 0)) {
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  fmod_memory_op_8_18098f210(param_1 + 0xa0);
  fmod_memory_alloc(param_1 + 0x90);
  plVar2 = (longlong *)(param_1 + 0x80);
  plVar7 = (longlong *)*plVar2;
  while (plVar7 != plVar2) {
    plVar6 = (longlong *)*plVar7;
    *(longlong *)plVar7[1] = *plVar7;
    *(longlong *)(*plVar7 + 8) = plVar7[1];
    plVar7[1] = (longlong)plVar7;
    plVar7[1] = (longlong)plVar7;
    *plVar7 = (longlong)plVar7;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar7,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
    plVar7 = plVar6;
  }
  plVar7 = (longlong *)(param_1 + 0x70);
  **(longlong **)(param_1 + 0x88) = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(param_1 + 0x88);
  *(longlong **)(param_1 + 0x88) = plVar2;
  *plVar2 = (longlong)plVar2;
  plVar2 = (longlong *)*plVar7;
  while (plVar2 != plVar7) {
    plVar6 = (longlong *)*plVar2;
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    lVar3 = plVar2[4];
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                      0x76,1);
      }
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
    plVar2 = plVar6;
  }
  **(longlong **)(param_1 + 0x78) = *plVar7;
  *(undefined8 *)(*plVar7 + 8) = *(undefined8 *)(param_1 + 0x78);
  *(longlong **)(param_1 + 0x78) = plVar7;
  *plVar7 = (longlong)plVar7;
  lVar3 = *(longlong *)(param_1 + 0x50);
  if (lVar3 != 0) {
    piVar1 = (int *)(lVar3 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  lVar3 = *(longlong *)(param_1 + 0x38);
  if (lVar3 != 0) {
    piVar1 = (int *)(lVar3 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return;
}




/* FUN_180955d00 @ 0x180955d00 */

void * FUN_180955d00(void *param_1,ulonglong param_2)

{
  fmod_playback_event_update();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180955d40 @ 0x180955d40 */

undefined8 FUN_180955d40(ulonglong *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*param_1 == 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (longlong)((int)param_1[1] + -1) * 8);
  }
  for (; ((undefined8 *)*param_1 <= puVar2 && (puVar2 < (undefined8 *)*param_1 + (int)param_1[1]));
      puVar2 = puVar2 + -1) {
    uVar1 = FUN_180996d00(*puVar2,param_2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180955dc0 @ 0x180955dc0 */

undefined8
FUN_180955dc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,byte param_4,longlong param_5
             ,char param_6,byte param_7)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  
  lVar1 = FUN_180957720();
  if (lVar1 != 0) {
    uVar4 = ((uint)param_4 * 2 | *(uint *)(lVar1 + 0x1c)) & ~((param_4 ^ 1) * 2);
    uVar3 = (uint)param_7 * 4 + 4;
    *(uint *)(lVar1 + 0x1c) = uVar4;
    uVar4 = uVar4 & uVar3;
    if (param_6 == '\0') {
      if (uVar4 != 0) {
        return 0x1c;
      }
    }
    else if (uVar4 != 0) {
      return 0;
    }
    if ((param_4 != 0) || (param_5 == 0)) {
      *(longlong *)(lVar1 + (ulonglong)param_7 * 8 + 0x20) = param_5;
      uVar3 = uVar3 | *(uint *)(lVar1 + 0x1c);
      *(uint *)(lVar1 + 0x1c) = uVar3;
      if (((uVar3 >> 5 & 1) != 0) && ((uVar3 >> 6 & 1) == 0)) {
        return 0;
      }
      uVar2 = FUN_1809aa470(param_3,lVar1,(ulonglong)param_7 ^ 1);
      return uVar2;
    }
  }
  return 0x1c;
}




/* FUN_180955e90 @ 0x180955e90 */

undefined8 FUN_180955e90(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_res10 [3];
  
  plVar6 = (longlong *)0x0;
  plVar7 = (longlong *)(param_2 + 8);
  if (param_2 == 0) {
    plVar7 = plVar6;
  }
  if (plVar7 == (longlong *)0x0) {
LAB_180955f74:
    uVar4 = 0x1c;
  }
  else {
    plVar3 = (longlong *)*plVar7;
    if (plVar3 != plVar7) {
      do {
        plVar3 = (longlong *)*plVar3;
        uVar5 = (int)plVar6 + 1;
        plVar6 = (longlong *)(ulonglong)uVar5;
      } while (plVar3 != plVar7);
      if (uVar5 != 0) goto LAB_180955f74;
    }
    plVar7[1] = *(longlong *)(param_1 + 600);
    *plVar7 = param_1 + 0x250;
    *(longlong **)(param_1 + 600) = plVar7;
    *(longlong **)plVar7[1] = plVar7;
    local_res10[0] = param_2;
    uVar4 = FUN_1809b9440(param_2,0 < *(int *)(param_1 + 0x2e4));
    if (((int)uVar4 == 0) &&
       ((((lVar1 = *(longlong *)(param_2 + 0x18), *(float *)(lVar1 + 0x40) == 0.0 &&
          (*(float *)(lVar1 + 0x44) == 0.0)) && (*(float *)(lVar1 + 0x48) == 0.0)) ||
        (uVar4 = FUN_180959660(param_1 + 0x260,local_res10), param_2 = local_res10[0],
        (int)uVar4 == 0)))) {
      cVar2 = FUN_180945880(*(undefined8 *)(param_2 + 0x18));
      if (cVar2 == '\0') {
        return 0;
      }
      uVar4 = FUN_180959660(param_1 + 0x270,local_res10);
      return uVar4;
    }
  }
  return uVar4;
}




/* FUN_180955f90 @ 0x180955f90 */

undefined8 FUN_180955f90(longlong param_1,uint param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  longlong local_res8;
  
  plVar10 = (longlong *)0x0;
  uVar9 = 0;
  local_res8 = 0;
  uVar3 = FUN_18099a9e0(param_1 + 0x90,param_3,&local_res8);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar2 = *(longlong *)(local_res8 + 0x38);
  if ((*(int *)(lVar2 + 0x30) != -1) && (uVar3 = FUN_180955e90(param_1,lVar2), (int)uVar3 != 0)) {
    return uVar3;
  }
  if (param_2 == 0xffffffff) {
    plVar8 = (longlong *)(local_res8 + 0x18);
    if (local_res8 == 0) {
      plVar8 = plVar10;
    }
    if (plVar8 == (longlong *)0x0) {
      return 0x1c;
    }
    plVar4 = (longlong *)*plVar8;
    if (plVar4 != plVar8) {
      do {
        plVar4 = (longlong *)*plVar4;
        uVar9 = (int)plVar10 + 1;
        plVar10 = (longlong *)(ulonglong)uVar9;
      } while (plVar4 != plVar8);
      if (uVar9 != 0) {
        return 0x1c;
      }
    }
    plVar8[1] = *(longlong *)(param_1 + 0x248);
    *plVar8 = param_1 + 0x240;
    *(longlong **)(param_1 + 0x248) = plVar8;
    *(longlong **)plVar8[1] = plVar8;
    goto LAB_180956132;
  }
  puVar1 = (undefined8 *)(param_1 + 0x240);
  if ((int)param_2 < 0) {
    return 0x1f;
  }
  plVar8 = (longlong *)(local_res8 + 0x18);
  if (local_res8 == 0) {
    plVar8 = plVar10;
  }
  if (plVar8 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar4 = (longlong *)*plVar8;
  plVar6 = plVar10;
  if (plVar4 != plVar8) {
    do {
      plVar4 = (longlong *)*plVar4;
      uVar5 = (int)plVar6 + 1;
      plVar6 = (longlong *)(ulonglong)uVar5;
    } while (plVar4 != plVar8);
    if (uVar5 != 0) {
      return 0x1c;
    }
  }
  puVar7 = (undefined8 *)*puVar1;
  puVar11 = puVar7;
  uVar5 = param_2;
  if (puVar7 == puVar1) {
LAB_1809560fa:
    if (param_2 != uVar9) {
      return 0x1f;
    }
    plVar8[1] = *(longlong *)(param_1 + 0x248);
    *plVar8 = (longlong)puVar1;
    *(longlong **)(param_1 + 0x248) = plVar8;
  }
  else {
    for (; 0 < (int)uVar5; uVar5 = uVar5 - 1) {
      if ((undefined8 *)*puVar11 == puVar1) goto LAB_1809560f0;
      puVar11 = (undefined8 *)*puVar11;
    }
    if (puVar11 == (undefined8 *)0x0) {
LAB_1809560f0:
      do {
        puVar7 = (undefined8 *)*puVar7;
        uVar9 = (int)plVar10 + 1;
        plVar10 = (longlong *)(ulonglong)uVar9;
      } while (puVar7 != puVar1);
      goto LAB_1809560fa;
    }
    if (puVar11 == (undefined8 *)&DAT_00000018) {
      puVar11 = (undefined8 *)0x0;
    }
    if (puVar11 == (undefined8 *)0x0) goto LAB_1809560f0;
    plVar8[1] = puVar11[1];
    *plVar8 = (longlong)puVar11;
    puVar11[1] = plVar8;
  }
  *(longlong **)plVar8[1] = plVar8;
  if ((*(longlong *)(param_1 + 0x80) != 0) &&
     (uVar3 = FUN_18095d3c0(*(longlong *)(param_1 + 0x80),param_2,lVar2), (int)uVar3 != 0)) {
    return uVar3;
  }
LAB_180956132:
  uVar3 = FUN_1809b9520(local_res8,param_1);
  if ((int)uVar3 == 0) {
    if (*(int *)(param_1 + 0x2e4) < 3) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_1809b7f40(local_res8);
      if ((int)uVar3 == 0) {
        uVar3 = FUN_1809b9770(local_res8,0);
      }
    }
  }
  return uVar3;
}




/* FUN_180956190 @ 0x180956190 */

undefined8 FUN_180956190(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x4c8) + 1;
  iVar1 = -*(int *)(param_1 + 0x4cc);
  if (-*(int *)(param_1 + 0x4cc) < 0) {
    iVar1 = *(int *)(param_1 + 0x4cc);
  }
  if (iVar1 < iVar3) {
    iVar4 = (int)((float)iVar1 * DAT_180b26f2c);
    iVar1 = iVar3;
    if (iVar3 <= iVar4) {
      iVar1 = iVar4;
    }
    if (iVar1 < 8) {
      iVar4 = 8;
    }
    else if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    uVar2 = fmod_memory_strdup((longlong *)(param_1 + 0x4c0),iVar4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x4c0) + (longlong)*(int *)(param_1 + 0x4c8) * 8) =
       param_2;
  *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + 1;
  return 0;
}




/* FUN_180956210 @ 0x180956210 */

undefined8
FUN_180956210(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,
             undefined8 param_5,char param_6,byte param_7)

{
  undefined8 uVar1;
  uint uVar2;
  longlong local_18 [2];
  
  local_18[0] = 0;
  uVar1 = fmod_playback_event_process(param_1,param_2,local_18,1);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  uVar2 = ((uint)param_7 << 4 | *(uint *)(local_18[0] + 0x1c) | 1) & ~((param_7 ^ 1) << 4);
  *(uint *)(local_18[0] + 0x1c) = uVar2;
  if (param_6 == '\0') {
    if (((uVar2 >> 5 & 1) == 0) || ((uVar2 >> 6 & 1) != 0)) {
      uVar1 = FUN_18095b050(param_1,local_18[0],0,0,0,1);
      return uVar1;
    }
  }
  else {
    *(uint *)(local_18[0] + 0x1c) = ((param_4 & 0xff) * 2 | uVar2 | 4) & ~((param_4 & 0xff ^ 1) * 2)
    ;
    *(undefined8 *)(local_18[0] + 0x20) = param_5;
    uVar2 = *(uint *)(local_18[0] + 0x1c);
    if (((((uVar2 >> 5 & 1) == 0) || ((uVar2 >> 6 & 1) != 0)) &&
        (((uVar2 >> 2 & 1) != 0 || ((uVar2 >> 3 & 1) != 0)))) &&
       (uVar1 = FUN_1809aa470(param_3,local_18[0]), (int)uVar1 != 0)) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180956340 @ 0x180956340 */

undefined8 FUN_180956340(longlong param_1,float param_2,int *param_3,float *param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong local_res18 [2];
  
  if (*param_3 == 0) {
    return 0x1c;
  }
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x30);
  iVar1 = FUN_180952650(param_1 + 200,0);
  lVar3 = iVar1 + lVar3;
  local_res18[0] = 0;
  uVar2 = fmod_playback_sched_op_11(param_1 + 200,(int)(param_2 + DAT_180b26c6c) + lVar3,param_3,local_res18);
  if ((int)uVar2 == 0) {
    uVar2 = 0;
    *param_4 = (float)(local_res18[0] - lVar3);
  }
  return uVar2;
}




/* FUN_180956410 @ 0x180956410 */

undefined8 FUN_180956410(longlong param_1,longlong param_2)

{
  if ((*(longlong *)(param_1 + 0x480) != 0) && (param_2 != 0)) {
    return 0x1f;
  }
  *(longlong *)(param_1 + 0x480) = param_2;
  return 0;
}




/* FUN_180956430 @ 0x180956430 */

undefined8 FUN_180956430(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  iVar3 = FUN_180957e60();
  if (iVar3 != 2) {
    uVar4 = FUN_1809470c0(*(undefined8 *)(param_1 + 0x2b0),param_1 + 0x338);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    FUN_1809b1240(param_1 + 0x378,*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x30));
    FUN_1809b1240(param_1 + 0x3f8,*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x30));
    plVar6 = (longlong *)0x0;
    plVar1 = (longlong *)(param_1 + 0x380);
    plVar5 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar5 = plVar6;
    }
    plVar2 = plVar6;
    if (plVar5 != (longlong *)0x0) {
      plVar2 = plVar5 + 4;
    }
    while (plVar2 != plVar1) {
      plVar5 = plVar2 + -4;
      if (plVar2 == (longlong *)0x0) {
        plVar5 = plVar6;
      }
      uVar4 = (**(code **)(*plVar5 + 0x88))();
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (plVar2 == plVar1) break;
      plVar5 = (longlong *)(*plVar2 + -0x20);
      if (*plVar2 == 0) {
        plVar5 = plVar6;
      }
      plVar2 = plVar6;
      if (plVar5 != (longlong *)0x0) {
        plVar2 = plVar5 + 4;
      }
    }
    plVar1 = (longlong *)(param_1 + 0x400);
    plVar5 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar5 = plVar6;
    }
    plVar2 = plVar6;
    if (plVar5 != (longlong *)0x0) {
      plVar2 = plVar5 + 4;
    }
    while (plVar2 != plVar1) {
      plVar5 = plVar2 + -4;
      if (plVar2 == (longlong *)0x0) {
        plVar5 = plVar6;
      }
      uVar4 = (**(code **)(*plVar5 + 0x88))();
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (plVar2 == plVar1) {
        return 0;
      }
      plVar5 = (longlong *)(*plVar2 + -0x20);
      if (*plVar2 == 0) {
        plVar5 = plVar6;
      }
      plVar2 = plVar6;
      if (plVar5 != (longlong *)0x0) {
        plVar2 = plVar5 + 4;
      }
    }
  }
  return 0;
}




/* FUN_1809565a0 @ 0x1809565a0 */

ulonglong FUN_1809565a0(longlong param_1)

{
  char cVar1;
  ulonglong uVar2;
  
  if ((0.0 < *(float *)(param_1 + 0x2f0) || *(float *)(param_1 + 0x2f0) == 0.0) &&
     (*(char *)(param_1 + 0x5c) == '\0')) {
    cVar1 = FUN_18099efa0(*(undefined8 *)(param_1 + 0x2c8));
    if (cVar1 == '\0') {
      return (ulonglong)*(uint *)(param_1 + 0x2f0);
    }
  }
  uVar2 = FUN_1809b46f0(param_1 + 0x28,*(undefined8 *)(param_1 + 0x2c8));
  *(int *)(param_1 + 0x2f0) = (int)uVar2;
  return uVar2;
}




/* FUN_180956600 @ 0x180956600 */

undefined8 FUN_180956600(longlong param_1,char param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar3 = fmod_playback_instrument_stop(param_1 + 0x378);
  if (((int)uVar3 == 0) && (uVar3 = fmod_playback_instrument_stop(param_1 + 0x3f8), (int)uVar3 == 0)) {
    for (puVar4 = *(undefined8 **)(param_1 + 0x490); puVar4 != (undefined8 *)(param_1 + 0x490);
        puVar4 = (undefined8 *)*puVar4) {
      *(uint *)((longlong)puVar4 + 0x1c) = *(uint *)((longlong)puVar4 + 0x1c) & 0x33;
      puVar4[4] = 0;
      puVar4[5] = 0;
      *(undefined4 *)(puVar4 + 3) = 0;
    }
    uVar3 = FUN_180956ea0(param_1);
    if ((int)uVar3 == 0) {
      for (puVar4 = *(undefined8 **)(param_1 + 0x4d0);
          (*(undefined8 **)(param_1 + 0x4d0) <= puVar4 &&
          (puVar4 < *(undefined8 **)(param_1 + 0x4d0) + *(int *)(param_1 + 0x4d8)));
          puVar4 = puVar4 + 1) {
        FUN_1809afbf0(*puVar4);
      }
      uVar3 = FUN_18094b320(*(undefined8 *)(param_1 + 0x2b0));
      if ((((int)uVar3 == 0) &&
          ((*(longlong *)(param_1 + 0x478) == 0 ||
           (uVar3 = FUN_1809bb970(*(longlong *)(param_1 + 0x478),0), (int)uVar3 == 0)))) &&
         ((1 < *(int *)(param_1 + 0x2e4) - 1U ||
          (uVar3 = fmod_channelcontrol_set_paused(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),
                                 *(uint *)(param_1 + 0x2d8) >> 0xc & 0xffffff01), (int)uVar3 == 0)))
         ) {
        *(undefined4 *)(param_1 + 0x2e4) = 0;
        *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xffff7eff;
        uVar3 = FUN_180959c50(param_1);
        if (((int)uVar3 == 0) &&
           ((*(longlong *)(param_1 + 0x2d0) == 0 ||
            (uVar3 = FUN_1809a45d0(*(longlong *)(param_1 + 0x2d0),param_1,
                                   *(undefined8 *)(param_1 + 0x2c8)), (int)uVar3 == 0)))) {
          lVar1 = *(longlong *)(param_1 + 0x80);
          if (lVar1 != 0) {
            uVar2 = FUN_180957e60(param_1);
            *(undefined4 *)(lVar1 + 0x80) = uVar2;
          }
          if ((param_2 != '\0') ||
             (((puVar4 = *(undefined8 **)(param_1 + 0x480), puVar4 == (undefined8 *)0x0 ||
               (uVar3 = (**(code **)*puVar4)(puVar4,param_1,0x20,0), (int)uVar3 == 0)) &&
              (((*(uint *)(param_1 + 0x2d8) >> 3 & 1) == 0 ||
               (uVar3 = FUN_180957350(param_1), (int)uVar3 == 0)))))) {
            *(undefined4 *)(param_1 + 0x488) = 0;
            uVar3 = 0;
          }
        }
      }
    }
  }
  return uVar3;
}




/* FUN_1809567d0 @ 0x1809567d0 */

undefined8 FUN_1809567d0(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = FUN_180956430();
  if ((int)uVar2 == 0) {
    lVar3 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x2c8) + 0x778) +
            *(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x30);
    *(longlong *)(param_1 + 0x328) = lVar3;
    FUN_1809b2620(param_1 + 0x378,lVar3,1);
    FUN_1809b2620(param_1 + 0x3f8,*(undefined8 *)(param_1 + 0x328),1);
    lVar3 = *(longlong *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x2e4) = 5;
    if (lVar3 != 0) {
      uVar1 = FUN_180957e60(param_1);
      *(undefined4 *)(lVar3 + 0x80) = uVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180956860 @ 0x180956860 */

undefined8 FUN_180956860(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_180956430();
  if ((int)uVar3 == 0) {
    uVar3 = FUN_1809b77d0(param_1 + 0x280,*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x30));
    if ((int)uVar3 == 0) {
      lVar1 = *(longlong *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0x2e4) = 4;
      if (lVar1 != 0) {
        uVar2 = FUN_180957e60(param_1);
        *(undefined4 *)(lVar1 + 0x80) = uVar2;
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_1809568d0 @ 0x1809568d0 */

int FUN_1809568d0(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2e0);
  if (iVar1 == -1) {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x88) + 0xdc);
  }
  return iVar1;
}




/* FUN_1809568f0 @ 0x1809568f0 */

undefined8 FUN_1809568f0(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar3 = -iVar1;
  if (-iVar1 < 0) {
    iVar3 = iVar1;
  }
  if (iVar3 < 0) {
    if (0 < (int)*(uint *)(param_1 + 1)) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  uVar2 = *(uint *)(param_1 + 1);
  uVar6 = (ulonglong)uVar2;
  if ((int)uVar2 < 0) {
    lVar5 = (longlong)(int)-uVar2;
    if (0 < lVar5) {
      lVar4 = (longlong)(int)uVar2 * 0x38 + 0x1c + *param_1;
      do {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        *(undefined8 *)(lVar4 + -0x14) = 0;
        *(undefined8 *)(lVar4 + -0xc) = 0;
        *(undefined8 *)(lVar4 + -4) = 0;
        *(undefined8 *)(lVar4 + 4) = 0;
        *(undefined4 *)(lVar4 + 0xc) = 0;
        *(undefined8 *)(lVar4 + 0x14) = 0;
        lVar5 = lVar5 + -1;
        lVar4 = lVar4 + 0x38;
      } while (lVar5 != 0);
    }
  }
  else if (0 < (int)uVar2) {
    lVar5 = *param_1 + 0x10;
    do {
      FUN_18091bc50(lVar5);
      lVar5 = lVar5 + 0x38;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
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




/* FUN_180956a40 @ 0x180956a40 */

/* WARNING: Removing unreachable block (ram,0x000180956b18) */
/* WARNING: Removing unreachable block (ram,0x000180956b2c) */
/* WARNING: Removing unreachable block (ram,0x000180956b66) */
/* WARNING: Removing unreachable block (ram,0x000180956b71) */
/* WARNING: Removing unreachable block (ram,0x000180956b79) */
/* WARNING: Removing unreachable block (ram,0x000180956b80) */
/* WARNING: Removing unreachable block (ram,0x000180956beb) */

undefined8 FUN_180956a40(longlong *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  longlong lVar4;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar2) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar2 = (int)param_1[1];
  if (iVar2 < 0) {
    lVar4 = (longlong)-iVar2;
    if (0 < lVar4) {
      puVar3 = (undefined2 *)(*param_1 + (longlong)iVar2 * 0xc + 8);
      do {
        *(undefined8 *)(puVar3 + -4) = 0;
        *puVar3 = 0x1f;
        puVar3 = puVar3 + 6;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  }
  iVar2 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar2 < 0) {
    iVar2 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar2) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* FUN_180956c00 @ 0x180956c00 */

void FUN_180956c00(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_1 + -8);
  if (*param_1 == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 == (longlong *)0x0) goto LAB_180956c27;
  plVar3 = plVar3 + 1;
  while( true ) {
    plVar1 = plVar3;
    if (plVar3 == param_1) {
      return;
    }
LAB_180956c27:
    if (plVar1 == param_1) break;
    plVar2 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar2 = plVar4;
    }
    plVar3 = plVar4;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2 + 1;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  }
  return;
}




/* FUN_180956c70 @ 0x180956c70 */

undefined8 FUN_180956c70(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  for (puVar2 = *(undefined8 **)(param_1 + 0x4c0);
      (*(undefined8 **)(param_1 + 0x4c0) <= puVar2 &&
      (puVar2 < *(undefined8 **)(param_1 + 0x4c0) + *(int *)(param_1 + 0x4c8))); puVar2 = puVar2 + 1
      ) {
    uVar1 = FUN_1809974f0(*puVar2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180956cc0 @ 0x180956cc0 */

uint FUN_180956cc0(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x2f4) - *(float *)(param_2 + 0x2f4);
  uVar2 = (uint)(0.0 < fVar3) - (uint)(fVar3 < 0.0);
  uVar1 = (int)(uVar2 * -0x80000000) >> 0x1f;
  return (*(int *)(param_1 + 0x2e8) - *(int *)(param_2 + 0x2e8) >> 0x1e & 0xfffffffeU) + 1 & ~uVar1
         | uVar1 & uVar2;
}




/* FUN_180956d20 @ 0x180956d20 */

uint FUN_180956d20(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  
  if ((*(float *)(param_1 + 0x2f0) <= 0.0 && *(float *)(param_1 + 0x2f0) != 0.0) ||
     (*(char *)(param_1 + 0x5c) != '\0')) {
LAB_180956d5c:
    uVar4 = FUN_1809b46f0(param_1 + 0x28,*(undefined8 *)(param_1 + 0x2c8));
    *(undefined4 *)(param_1 + 0x2f0) = uVar4;
  }
  else {
    cVar1 = FUN_18099efa0(*(undefined8 *)(param_1 + 0x2c8));
    if (cVar1 != '\0') goto LAB_180956d5c;
  }
  fVar5 = *(float *)(param_1 + 0x2f0);
  if ((0.0 < *(float *)(param_2 + 0x2f0) || *(float *)(param_2 + 0x2f0) == 0.0) &&
     (*(char *)(param_2 + 0x5c) == '\0')) {
    cVar1 = FUN_18099efa0(*(undefined8 *)(param_2 + 0x2c8));
    if (cVar1 == '\0') goto LAB_180956db3;
  }
  uVar4 = FUN_1809b46f0(param_2 + 0x28,*(undefined8 *)(param_2 + 0x2c8));
  *(undefined4 *)(param_2 + 0x2f0) = uVar4;
LAB_180956db3:
  fVar5 = fVar5 - *(float *)(param_2 + 0x2f0);
  uVar3 = (uint)(0.0 < fVar5) - (uint)(fVar5 < 0.0);
  uVar2 = (int)(uVar3 * -0x80000000) >> 0x1f;
  return (*(int *)(param_2 + 0x2e8) - *(int *)(param_1 + 0x2e8) >> 0x1e & 0xfffffffeU) + 1 & ~uVar2
         | uVar2 & uVar3;
}




/* FUN_180956e10 @ 0x180956e10 */

undefined8
FUN_180956e10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x480);
  if ((plVar1 != (longlong *)0x0) &&
     (uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1,param_3,param_4,param_5,param_6),
     (int)uVar2 != 0)) {
    return uVar2;
  }
  return 0;
}




/* FUN_180956e50 @ 0x180956e50 */

undefined8
FUN_180956e50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x480);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1,param_2,param_3,param_4,param_5);
    return uVar2;
  }
  return 0;
}




/* FUN_180956ea0 @ 0x180956ea0 */

void FUN_180956ea0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)0x0;
  plVar5 = (longlong *)(param_1 + 0x240);
  plVar4 = (longlong *)(*plVar5 + -0x18);
  if (*plVar5 == 0) {
    plVar4 = plVar6;
  }
  plVar2 = plVar6;
  if (plVar4 != (longlong *)0x0) {
    plVar2 = plVar4 + 3;
  }
  while (plVar2 != plVar5) {
    plVar4 = plVar2 + -3;
    if (plVar2 == (longlong *)0x0) {
      plVar4 = plVar6;
    }
    iVar3 = FUN_1809b8240(plVar4);
    if (iVar3 != 0) {
      return;
    }
    if (plVar2 == plVar5) break;
    plVar4 = (longlong *)(*plVar2 + -0x18);
    if (*plVar2 == 0) {
      plVar4 = plVar6;
    }
    plVar2 = plVar6;
    if (plVar4 != (longlong *)0x0) {
      plVar2 = plVar4 + 3;
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x250);
  plVar5 = (longlong *)(lVar1 + -8);
  if (lVar1 == 0) {
    plVar5 = plVar6;
  }
  plVar4 = plVar6;
  if (plVar5 != (longlong *)0x0) {
    plVar4 = plVar5 + 1;
  }
  while (plVar4 != (longlong *)(param_1 + 0x250)) {
    plVar5 = plVar4 + -1;
    if (plVar4 == (longlong *)0x0) {
      plVar5 = plVar6;
    }
    FUN_1809b9440(plVar5,0);
    plVar5 = (longlong *)(*plVar4 + -8);
    if (*plVar4 == 0) {
      plVar5 = plVar6;
    }
    plVar4 = plVar6;
    if (plVar5 != (longlong *)0x0) {
      plVar4 = plVar5 + 1;
    }
  }
  fmod_playback_sched_op_14(param_1 + 200);
  return;
}




/* FUN_180956fc0 @ 0x180956fc0 */

undefined8
FUN_180956fc0(longlong param_1,undefined8 param_2,undefined8 param_3,char param_4,char param_5,
             byte param_6)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_28 [16];
  
  lVar2 = FUN_180957720();
  if (lVar2 == 0) {
    return 0x1c;
  }
  uVar4 = (uint)param_6 * 4 + 4;
  if ((param_5 != '\0') && ((*(uint *)(lVar2 + 0x1c) & uVar4) == 0)) {
    return 0;
  }
  if ((param_4 == '\0') && (*(longlong *)(lVar2 + 0x20 + (ulonglong)param_6 * 8) != 0)) {
    return 0x1c;
  }
  *(undefined8 *)(lVar2 + 0x20 + (ulonglong)param_6 * 8) = 0;
  uVar4 = ~uVar4 & *(uint *)(lVar2 + 0x1c);
  *(uint *)(lVar2 + 0x1c) = uVar4;
  uVar5 = (param_6 + 1) * 0x100;
  if ((((uVar4 >> 5 & 1) == 0) || ((uVar4 >> 6 & 1) != 0)) || (param_4 != '\0')) {
    uVar3 = FUN_18095b050(param_1,lVar2,param_3,0,param_6,1);
    iVar1 = (int)uVar3;
  }
  else {
    if ((uVar5 & uVar4) == 0) goto LAB_1809570bf;
    (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x30))(*(longlong **)(lVar2 + 0x10),local_28);
    uVar3 = FUN_1809abde0(param_1 + 0x378 + (ulonglong)(~(uVar4 >> 1) & 1) * 0x80,local_28,param_3,
                          param_6);
    iVar1 = (int)uVar3;
  }
  if (iVar1 != 0) {
    return uVar3;
  }
LAB_1809570bf:
  *(uint *)(lVar2 + 0x1c) = *(uint *)(lVar2 + 0x1c) & ~uVar5;
  return 0;
}




/* FUN_1809570f0 @ 0x1809570f0 */

undefined8
FUN_1809570f0(undefined8 param_1,undefined8 param_2,ulonglong *param_3,undefined1 param_4,
             undefined1 param_5)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  for (uVar2 = *param_3;
      (*param_3 <= uVar2 && (uVar2 < *param_3 + (longlong)(int)param_3[1] * 0x18));
      uVar2 = uVar2 + 0x18) {
    uVar1 = FUN_180956fc0(param_1,uVar2,param_2,param_4,1,param_5);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180957180 @ 0x180957180 */

undefined8 FUN_180957180(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  puVar1 = (undefined8 *)(param_1 + 0x490);
  puVar2 = (undefined8 *)*puVar1;
  do {
    if (puVar2 == puVar1) {
      return 0;
    }
    if ((*(uint *)((longlong)puVar2 + 0x1c) >> 1 & 1) != 0) {
      (**(code **)(*(longlong *)puVar2[2] + 0x30))((longlong *)puVar2[2],&local_28);
      puVar3 = (undefined8 *)*puVar1;
      while( true ) {
        if (puVar3 == puVar1) {
          return 0x1c;
        }
        (**(code **)(*(longlong *)puVar3[2] + 0x30))((longlong *)puVar3[2],&local_38);
        if ((local_38 == local_28) && (local_30 == local_20)) break;
        if (puVar3 == puVar1) {
          return 0x1c;
        }
        puVar3 = (undefined8 *)*puVar3;
      }
      if (puVar3 == (undefined8 *)0x0) {
        return 0x1c;
      }
      if ((*(uint *)((longlong)puVar3 + 0x1c) & 4) != 0) {
        puVar3[4] = 0;
        *(uint *)((longlong)puVar3 + 0x1c) = *(uint *)((longlong)puVar3 + 0x1c) & 0xfffffffb;
        uVar4 = FUN_18095b050(param_1,puVar3,param_2,0,0,1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        *(uint *)((longlong)puVar3 + 0x1c) = *(uint *)((longlong)puVar3 + 0x1c) & 0xfffffeff;
      }
      if (puVar2 == puVar1) {
        return 0;
      }
    }
    puVar2 = (undefined8 *)*puVar2;
  } while( true );
}




/* FUN_1809572a0 @ 0x1809572a0 */

undefined * FUN_1809572a0(void)

{
  return &DAT_180a67630;
}




/* FUN_1809572b0 @ 0x1809572b0 */

undefined8 * FUN_1809572b0(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = *param_1;
  uStack_24 = param_1[1];
  uStack_20 = param_1[2];
  uStack_1c = param_1[3];
  lVar3 = (**(code **)*param_2)(param_2);
  local_18 = *(undefined8 *)(lVar3 + 0x10);
  uStack_10 = *(undefined8 *)(lVar3 + 0x18);
  iVar2 = memcmp(&local_18,&local_28,0x10);
  if (iVar2 == 0) {
    return param_2;
  }
  param_2 = param_2 + 10;
  puVar1 = (undefined8 *)*param_2;
  while( true ) {
    if (puVar1 == param_2) {
      return (undefined8 *)0x0;
    }
    puVar4 = (undefined8 *)FUN_1809572b0(param_1,puVar1[2]);
    if (puVar4 != (undefined8 *)0x0) break;
    if (puVar1 == param_2) {
      return (undefined8 *)0x0;
    }
    puVar1 = (undefined8 *)*puVar1;
  }
  return puVar4;
}




/* FUN_180957350 @ 0x180957350 */

undefined8 FUN_180957350(longlong param_1)

{
  undefined8 uVar1;
  
  *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) | 4;
  if ((((*(uint *)(param_1 + 0x2d8) >> 7 & 1) == 0) &&
      (*(char *)(*(longlong *)(param_1 + 0x2c8) + 0x780) == '\0')) &&
     (uVar1 = fmod_playback_factory_op_5(*(longlong *)(param_1 + 0x2c8) + 0x3c8,param_1), (int)uVar1 != 0)) {
    return uVar1;
  }
  return 0;
}




/* FUN_1809573a0 @ 0x1809573a0 */

void FUN_1809573a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  FUN_1809573e0(param_1,param_3,param_4,param_5,param_6);
  return;
}




/* thunk_FUN_1809573e0 @ 0x1809573d0 */

undefined8
thunk_FUN_1809573e0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                   undefined4 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  uint auStackX_8 [2];
  byte abStack_48 [8];
  undefined8 uStack_40;
  longlong alStack_38 [2];
  
  alStack_38[0] = 0;
  uStack_40 = 0;
  uVar4 = fmod_system_get_master_channel_group(*(undefined8 *)(*(longlong *)(param_1 + 0x2c8) + 0x4c0),&uStack_40);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = fmod_channelcontrol_get_dsp_clock(uStack_40,alStack_38,0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  iVar3 = fmod_sound_get_mode(param_4,abStack_48);
  if (iVar3 == 0) {
    if ((abStack_48[0] & 0x80) != 0) goto LAB_18095746f;
LAB_1809574e2:
    plVar1 = (longlong *)(param_1 + 0x4e0);
    iVar3 = *(int *)(param_1 + 0x4e8);
    lVar9 = (ulonglong)(uint)(*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x778) * 2) + alStack_38[0];
    iVar5 = iVar3 + 1;
    iVar6 = -*(int *)(param_1 + 0x4ec);
    if (-*(int *)(param_1 + 0x4ec) < 0) {
      iVar6 = *(int *)(param_1 + 0x4ec);
    }
    if (iVar6 < iVar5) {
      iVar7 = (int)((float)iVar6 * DAT_180b26f2c);
      iVar6 = iVar5;
      if (iVar5 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 < 1) {
        iVar7 = 1;
      }
      else if (iVar7 < iVar5) {
        iVar7 = iVar5;
      }
      uVar4 = FUN_1809596f0(plVar1,iVar7);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    lVar2 = *plVar1;
    lVar10 = (longlong)iVar3 * 0x38;
    *(undefined8 *)(lVar10 + lVar2) = 0;
    ((undefined8 *)(lVar10 + lVar2))[1] = 0;
    *(undefined8 *)(lVar10 + 0x10 + lVar2) = 0;
    *(undefined8 *)(lVar10 + 0x18 + lVar2) = 0;
    *(undefined8 *)(lVar10 + 0x20 + lVar2) = 0;
    *(undefined4 *)(lVar10 + 0x28 + lVar2) = 0;
    *(undefined8 *)(lVar10 + 0x30 + lVar2) = 0;
    *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + 1;
    lVar2 = *plVar1;
    uVar4 = param_2[1];
    *(undefined8 *)(lVar10 + lVar2) = *param_2;
    ((undefined8 *)(lVar10 + lVar2))[1] = uVar4;
    if (*(int *)(param_3 + 1) < 1) {
      puVar8 = &DAT_180a6d643;
    }
    else {
      puVar8 = (undefined1 *)*param_3;
    }
    uVar4 = FUN_180929f50(lVar2 + 0x10 + lVar10,puVar8);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    *(undefined8 *)(lVar10 + 0x20 + lVar2) = param_4;
    *(undefined4 *)(lVar10 + 0x28 + lVar2) = param_5;
    *(longlong *)(lVar10 + 0x30 + lVar2) = lVar9;
  }
  else {
    if (iVar3 == 0x2e) {
LAB_18095746f:
      auStackX_8[0] = 2;
      fmod_sound_get_open_state(param_4,auStackX_8,0,0,0);
      if ((auStackX_8[0] & 0xfffffffd) != 0) goto LAB_1809574e2;
    }
    plVar1 = *(longlong **)(param_1 + 0x480);
    if ((plVar1 != (longlong *)0x0) &&
       (uVar4 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_2,param_3,param_4,param_5),
       (int)uVar4 != 0)) {
      return uVar4;
    }
  }
  return 0;
}




/* FUN_1809573e0 @ 0x1809573e0 */

undefined8
FUN_1809573e0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
             undefined4 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  uint local_res8 [2];
  byte local_48 [8];
  undefined8 local_40;
  longlong local_38 [2];
  
  local_38[0] = 0;
  local_40 = 0;
  uVar4 = fmod_system_get_master_channel_group(*(undefined8 *)(*(longlong *)(param_1 + 0x2c8) + 0x4c0),&local_40);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = fmod_channelcontrol_get_dsp_clock(local_40,local_38,0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  iVar3 = fmod_sound_get_mode(param_4,local_48);
  if (iVar3 == 0) {
    if ((local_48[0] & 0x80) != 0) goto LAB_18095746f;
LAB_1809574e2:
    plVar1 = (longlong *)(param_1 + 0x4e0);
    iVar3 = *(int *)(param_1 + 0x4e8);
    lVar9 = (ulonglong)(uint)(*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x778) * 2) + local_38[0];
    iVar5 = iVar3 + 1;
    iVar6 = -*(int *)(param_1 + 0x4ec);
    if (-*(int *)(param_1 + 0x4ec) < 0) {
      iVar6 = *(int *)(param_1 + 0x4ec);
    }
    if (iVar6 < iVar5) {
      iVar7 = (int)((float)iVar6 * DAT_180b26f2c);
      iVar6 = iVar5;
      if (iVar5 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 < 1) {
        iVar7 = 1;
      }
      else if (iVar7 < iVar5) {
        iVar7 = iVar5;
      }
      uVar4 = FUN_1809596f0(plVar1,iVar7);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    lVar2 = *plVar1;
    lVar10 = (longlong)iVar3 * 0x38;
    *(undefined8 *)(lVar10 + lVar2) = 0;
    ((undefined8 *)(lVar10 + lVar2))[1] = 0;
    *(undefined8 *)(lVar10 + 0x10 + lVar2) = 0;
    *(undefined8 *)(lVar10 + 0x18 + lVar2) = 0;
    *(undefined8 *)(lVar10 + 0x20 + lVar2) = 0;
    *(undefined4 *)(lVar10 + 0x28 + lVar2) = 0;
    *(undefined8 *)(lVar10 + 0x30 + lVar2) = 0;
    *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + 1;
    lVar2 = *plVar1;
    uVar4 = param_2[1];
    *(undefined8 *)(lVar10 + lVar2) = *param_2;
    ((undefined8 *)(lVar10 + lVar2))[1] = uVar4;
    if (*(int *)(param_3 + 1) < 1) {
      puVar8 = &DAT_180a6d643;
    }
    else {
      puVar8 = (undefined1 *)*param_3;
    }
    uVar4 = FUN_180929f50(lVar2 + 0x10 + lVar10,puVar8);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    *(undefined8 *)(lVar10 + 0x20 + lVar2) = param_4;
    *(undefined4 *)(lVar10 + 0x28 + lVar2) = param_5;
    *(longlong *)(lVar10 + 0x30 + lVar2) = lVar9;
  }
  else {
    if (iVar3 == 0x2e) {
LAB_18095746f:
      local_res8[0] = 2;
      fmod_sound_get_open_state(param_4,local_res8,0,0,0);
      if ((local_res8[0] & 0xfffffffd) != 0) goto LAB_1809574e2;
    }
    plVar1 = *(longlong **)(param_1 + 0x480);
    if ((plVar1 != (longlong *)0x0) &&
       (uVar4 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_2,param_3,param_4,param_5),
       (int)uVar4 != 0)) {
      return uVar4;
    }
  }
  return 0;
}




/* FUN_1809575e0 @ 0x1809575e0 */

undefined4 FUN_1809575e0(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x2f4);
}




/* FUN_1809575f0 @ 0x1809575f0 */

longlong * FUN_1809575f0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)(param_1 + 0x250);
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*plVar1 + -8);
  if (*plVar1 == 0) {
    plVar3 = plVar4;
  }
  plVar2 = plVar3 + 1;
  if (plVar3 == (longlong *)0x0) {
    plVar2 = plVar4;
  }
  while( true ) {
    if (plVar2 == plVar1) {
      return (longlong *)0x0;
    }
    plVar3 = plVar2 + -1;
    if (plVar2 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    if ((*(longlong *)(plVar3[3] + 0x10) == *param_2) &&
       (*(longlong *)(plVar3[3] + 0x18) == param_2[1])) break;
    if (plVar2 == plVar1) {
      return (longlong *)0x0;
    }
    plVar3 = (longlong *)(*plVar2 + -8);
    if (*plVar2 == 0) {
      plVar3 = plVar4;
    }
    plVar2 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar2 = plVar3 + 1;
    }
  }
  return plVar3;
}




/* FUN_180957670 @ 0x180957670 */

longlong FUN_180957670(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar1 = (longlong *)(param_1 + 0x240);
  plVar5 = (longlong *)0x0;
  plVar4 = (longlong *)(*plVar1 + -0x18);
  if (*plVar1 == 0) {
    plVar4 = plVar5;
  }
  plVar3 = plVar4 + 3;
  if (plVar4 == (longlong *)0x0) {
    plVar3 = plVar5;
  }
  while( true ) {
    if (plVar3 == plVar1) {
      return 0;
    }
    plVar4 = plVar3 + 4;
    if (plVar3 == (longlong *)0x0) {
      plVar4 = (longlong *)&DAT_00000038;
    }
    lVar2 = *(longlong *)(*plVar4 + 0x18);
    if ((*(longlong *)(lVar2 + 0x10) == *param_2) && (*(longlong *)(lVar2 + 0x18) == param_2[1]))
    break;
    if (plVar3 == plVar1) {
      return 0;
    }
    plVar4 = (longlong *)(*plVar3 + -0x18);
    if (*plVar3 == 0) {
      plVar4 = plVar5;
    }
    plVar3 = plVar5;
    if (plVar4 != (longlong *)0x0) {
      plVar3 = plVar4 + 3;
    }
  }
  return *plVar4;
}




/* FUN_180957720 @ 0x180957720 */

undefined8 * FUN_180957720(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong local_18;
  longlong local_10;
  
  puVar1 = (undefined8 *)(param_1 + 0x490);
  puVar2 = (undefined8 *)*puVar1;
  while( true ) {
    if (puVar2 == puVar1) {
      return (undefined8 *)0x0;
    }
    (**(code **)(*(longlong *)puVar2[2] + 0x30))((longlong *)puVar2[2],&local_18);
    if ((local_18 == *param_2) && (local_10 == param_2[1])) break;
    if (puVar2 == puVar1) {
      return (undefined8 *)0x0;
    }
    puVar2 = (undefined8 *)*puVar2;
  }
  return puVar2;
}




/* FUN_1809577a0 @ 0x1809577a0 */

undefined8 FUN_1809577a0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x480);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)*puVar1)(puVar1,param_1,1,0);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_180957870(*(undefined8 *)(param_1 + 0x2b0));
      return uVar2;
    }
  }
  return uVar2;
}




/* FUN_1809577f0 @ 0x1809577f0 */

undefined8 FUN_1809577f0(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x480) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_180957930(*(undefined8 *)(param_1 + 0x2b0));
    if ((int)uVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00018095782e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)**(undefined8 **)(param_1 + 0x480))
                        (*(undefined8 **)(param_1 + 0x480),param_1,2,0);
      return uVar1;
    }
  }
  return uVar1;
}




/* FUN_180957840 @ 0x180957840 */

undefined8 FUN_180957840(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x480);
  if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018095785b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)*puVar1)(puVar1,param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}




/* FUN_180957870 @ 0x180957870 */

undefined8 FUN_180957870(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  for (puVar2 = *(undefined8 **)(param_1 + 0x80);
      (*(undefined8 **)(param_1 + 0x80) <= puVar2 &&
      (puVar2 < *(undefined8 **)(param_1 + 0x80) + *(int *)(param_1 + 0x88))); puVar2 = puVar2 + 1)
  {
    uVar1 = FUN_1809980a0(*puVar2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  for (puVar2 = *(undefined8 **)(param_1 + 0x90);
      (*(undefined8 **)(param_1 + 0x90) <= puVar2 &&
      (puVar2 < *(undefined8 **)(param_1 + 0x90) + *(int *)(param_1 + 0x98))); puVar2 = puVar2 + 1)
  {
    uVar1 = FUN_1809980a0(*puVar2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  puVar2 = *(undefined8 **)(param_1 + 0x50);
  while( true ) {
    if (puVar2 == (undefined8 *)(param_1 + 0x50)) {
      return 0;
    }
    uVar1 = FUN_180957870(puVar2[2]);
    if ((int)uVar1 != 0) break;
    if (puVar2 == (undefined8 *)(param_1 + 0x50)) {
      return 0;
    }
    puVar2 = (undefined8 *)*puVar2;
  }
  return uVar1;
}




/* FUN_180957930 @ 0x180957930 */

undefined8 FUN_180957930(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  for (puVar2 = *(undefined8 **)(param_1 + 0x80);
      (*(undefined8 **)(param_1 + 0x80) <= puVar2 &&
      (puVar2 < *(undefined8 **)(param_1 + 0x80) + *(int *)(param_1 + 0x88))); puVar2 = puVar2 + 1)
  {
    uVar1 = FUN_1809980e0(*puVar2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  for (puVar2 = *(undefined8 **)(param_1 + 0x90);
      (*(undefined8 **)(param_1 + 0x90) <= puVar2 &&
      (puVar2 < *(undefined8 **)(param_1 + 0x90) + *(int *)(param_1 + 0x98))); puVar2 = puVar2 + 1)
  {
    uVar1 = FUN_1809980e0(*puVar2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  puVar2 = *(undefined8 **)(param_1 + 0x50);
  while( true ) {
    if (puVar2 == (undefined8 *)(param_1 + 0x50)) {
      return 0;
    }
    uVar1 = FUN_180957930(puVar2[2]);
    if ((int)uVar1 != 0) break;
    if (puVar2 == (undefined8 *)(param_1 + 0x50)) {
      return 0;
    }
    puVar2 = (undefined8 *)*puVar2;
  }
  return uVar1;
}




/* FUN_1809579f0 @ 0x1809579f0 */

undefined8 FUN_1809579f0(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x480);
  if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180957a0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)*puVar1)(puVar1,param_1,0x20000,param_2);
    return uVar2;
  }
  return 0;
}




/* thunk_FUN_18095cbc0 @ 0x180957a20 */

void thunk_FUN_18095cbc0(undefined8 param_1)

{
  FUN_18095cbc0(param_1,1);
  return;
}




/* FUN_180957a30 @ 0x180957a30 */

void FUN_180957a30(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  fmod_channelcontrol_get_delay(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),param_2,param_3,0);
  return;
}




/* FUN_180957a50 @ 0x180957a50 */

undefined4 FUN_180957a50(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x80);
  while( true ) {
    if (lVar1 != 0) {
      return *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x74);
    }
    if ((*(longlong *)(param_1 + 0x350) == 0) ||
       (param_1 = *(longlong *)(param_1 + 0x480), param_1 == 0)) break;
    lVar1 = *(longlong *)(param_1 + 0x80);
  }
  return 0;
}




/* FUN_180957a90 @ 0x180957a90 */

undefined8 FUN_180957a90(longlong param_1,int *param_2,ulonglong *param_3)

{
  longlong *plVar1;
  char cVar2;
  int local_res8 [2];
  ulonglong local_res20;
  ulonglong local_28;
  ulonglong local_20;
  
  fmod_playback_sched_op_20(param_1 + 200,&local_res20);
  fmod_playback_sched_op_16(param_1 + 200,&local_20);
  if ((local_res20 < local_20) &&
     ((4 < *(int *)(param_1 + 0x2e4) || (cVar2 = FUN_1809b5dd0(param_1 + 0x280), cVar2 == '\0')))) {
    plVar1 = (longlong *)(param_1 + 0x400);
    if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x408) == plVar1)) {
      *param_3 = local_res20;
      *param_2 = 0;
      return 0;
    }
    local_28 = 0;
    FUN_1809ac420(param_1 + 0x3f8,local_res8,&local_28);
    if (local_res8[0] - 1U < 2) {
      *param_2 = local_res8[0];
      return 0;
    }
    if (local_28 < local_res20) {
      local_28 = local_res20;
    }
    if (local_28 < local_20) {
      *param_3 = local_28;
      *param_2 = 0;
      return 0;
    }
  }
  *param_2 = 2;
  return 0;
}




/* FUN_180957bb0 @ 0x180957bb0 */

float FUN_180957bb0(longlong param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x310);
  if (fVar1 == DAT_180b27698) {
    fVar1 = *(float *)(param_1 + 0x308);
  }
  return fVar1;
}




/* FUN_180957bd0 @ 0x180957bd0 */

float FUN_180957bd0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(param_1 + 0x30c);
  if (fVar2 == DAT_180b27698) {
    fVar2 = *(float *)(param_1 + 0x304);
  }
  fVar1 = *(float *)(param_1 + 0x310);
  fVar3 = fVar1;
  if (fVar1 == DAT_180b27698) {
    fVar3 = *(float *)(param_1 + 0x308);
  }
  if (fVar3 <= fVar2) {
    if (fVar1 == DAT_180b27698) {
      fVar1 = *(float *)(param_1 + 0x308);
    }
    return fVar1;
  }
  return fVar2;
}




/* FUN_180957c20 @ 0x180957c20 */

undefined8 FUN_180957c20(longlong param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  
  if (param_3 == (undefined8 *)0x0) {
    return 0x1c;
  }
  puVar1 = (ulonglong *)(param_1 + 0x4d0);
  puVar2 = (undefined8 *)*puVar1;
  for (puVar7 = puVar2; (puVar2 <= puVar7 && (puVar7 < puVar2 + *(int *)(param_1 + 0x4d8)));
      puVar7 = puVar7 + 1) {
    if (*(longlong *)*puVar7 == param_2) {
      *param_3 = (longlong *)*puVar7;
      return 0;
    }
  }
  uVar3 = fmod_playback_instrument_release(param_2,*(undefined8 *)(param_1 + 0x2c8),param_3);
  if ((int)uVar3 == 0) {
    iVar4 = *(int *)(param_1 + 0x4d8) + 1;
    iVar5 = -*(int *)(param_1 + 0x4dc);
    if (-*(int *)(param_1 + 0x4dc) < 0) {
      iVar5 = *(int *)(param_1 + 0x4dc);
    }
    if (iVar5 < iVar4) {
      iVar6 = (int)((float)iVar5 * DAT_180b26f2c);
      iVar5 = iVar4;
      if (iVar4 <= iVar6) {
        iVar5 = iVar6;
      }
      if (iVar5 < 8) {
        iVar6 = 8;
      }
      else if (iVar6 < iVar4) {
        iVar6 = iVar4;
      }
      uVar3 = fmod_memory_strdup(puVar1,iVar6);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    *(undefined8 *)(*puVar1 + (longlong)*(int *)(param_1 + 0x4d8) * 8) = *param_3;
    *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 1;
    uVar3 = 0;
  }
  return uVar3;
}




/* fmod_playback_event_process @ 0x180957d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_playback_event_process(longlong param_1,undefined8 param_2,undefined8 *param_3,char param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined1 local_70;
  undefined1 local_68;
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  plVar2 = (longlong *)FUN_180957720();
  if (plVar2 == (longlong *)0x0) {
    lVar3 = (**(code **)(**(longlong **)(param_1 + 0x458) + 0x120))
                      (*(longlong **)(param_1 + 0x458),param_2,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(param_2,local_58);
      return 0x1c;
    }
    local_68 = 1;
    iVar5 = 0;
    local_70 = 0;
    local_78 = 0;
    plVar2 = (longlong *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_event.cpp"
                           ,0x705);
    if (plVar2 == (longlong *)0x0) {
      return 0x26;
    }
    *plVar2 = (longlong)plVar2;
    plVar2[1] = (longlong)plVar2;
    plVar2[2] = lVar3;
    plVar2[3] = 0;
    plVar2[4] = 0;
    plVar2[5] = 0;
    if ((param_4 != '\0') && (*(int *)(lVar3 + 0xd0) != 0)) {
      *(undefined4 *)((longlong)plVar2 + 0x1c) = 0x20;
      cVar1 = FUN_180990920(lVar3 + 200,param_1);
      if (cVar1 != '\0') {
        *(uint *)((longlong)plVar2 + 0x1c) = *(uint *)((longlong)plVar2 + 0x1c) | 0x40;
      }
    }
    plVar4 = (longlong *)*plVar2;
    if (plVar4 != plVar2) {
      do {
        plVar4 = (longlong *)*plVar4;
        iVar5 = iVar5 + 1;
      } while (plVar4 != plVar2);
      if (iVar5 != 0) goto LAB_180957e2e;
    }
    plVar2[1] = *(longlong *)(param_1 + 0x498);
    *plVar2 = param_1 + 0x490;
    *(longlong **)(param_1 + 0x498) = plVar2;
    *(longlong **)plVar2[1] = plVar2;
  }
LAB_180957e2e:
  *param_3 = plVar2;
  return 0;
}




/* FUN_180957e60 @ 0x180957e60 */

undefined8 FUN_180957e60(longlong param_1)

{
  char cVar1;
  
  cVar1 = FUN_18094f6f0(param_1 + 200);
  if (cVar1 != '\0') {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x2d8) >> 0xf & 1) == 0) {
    switch(*(undefined4 *)(param_1 + 0x2e4)) {
    case 0:
      return 2;
    case 1:
    case 2:
      return 3;
    case 3:
      return 0;
    }
  }
  return 4;
}




/* FUN_180957f00 @ 0x180957f00 */

undefined8 FUN_180957f00(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1809572b0(param_2,*(undefined8 *)(param_1 + 0x2b0));
  uVar2 = 0;
  *param_3 = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0x1c;
  }
  return uVar2;
}




/* fmod_playback_event_create @ 0x180957f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_playback_event_create(longlong param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  void *pvVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  float fVar7;
  char cVar8;
  char cVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  longlong *plVar24;
  ulonglong uVar25;
  longlong *plVar26;
  int iVar27;
  undefined8 *puVar28;
  longlong lVar29;
  int iVar30;
  bool bVar31;
  undefined1 auStack_198 [32];
  uint local_178;
  uint local_170;
  uint local_168;
  uint local_160;
  uint local_158;
  uint local_150;
  uint local_148;
  uint local_140;
  uint local_138;
  uint local_130;
  longlong local_128;
  undefined8 *local_120;
  undefined8 local_118;
  byte local_110;
  byte bStack_10f;
  byte bStack_10e;
  byte bStack_10d;
  byte bStack_10c;
  byte bStack_10b;
  byte bStack_10a;
  byte bStack_109;
  longlong local_108;
  longlong *local_100;
  longlong local_f8;
  undefined1 local_f0 [16];
  undefined1 local_e0 [80];
  undefined1 local_90 [40];
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  lVar17 = *(longlong *)(param_1 + 0x88);
  local_128 = param_1;
  local_120 = param_2;
  local_108 = lVar17;
  if (lVar17 != 0) {
    lVar10 = (**(code **)(*(longlong *)*param_2 + 0x280))((longlong *)*param_2,lVar17 + 0x10,1);
    if (lVar10 == 0) {
      fmod_guid_to_string_180946ee0(lVar17 + 0x10,local_90);
    }
    *(longlong *)(param_1 + 0x88) = lVar10;
  }
  uVar11 = FUN_18099b9c0(param_1 + 0x90,param_2);
  if ((int)uVar11 == 0) {
    lVar10 = param_1 + 8;
    local_118 = lVar10;
    uVar11 = FUN_180995bc0(lVar10,param_2);
    if ((int)uVar11 == 0) {
      lVar29 = *(longlong *)(param_1 + 0x88);
      if (lVar29 != 0) {
        plVar24 = param_2 + 0x8d;
        if (param_2 == (undefined8 *)0xffffffffffffff08) {
          plVar24 = (longlong *)0x0;
        }
        if (plVar24 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar24 + 0x24) != 0) && ((int)plVar24[1] != 0)) &&
             (iVar21 = *(int *)(*plVar24 +
                               (longlong)
                               (int)((*(uint *)(lVar29 + 0x1c) ^ *(uint *)(lVar29 + 0x18) ^
                                      *(uint *)(lVar29 + 0x14) ^ *(uint *)(lVar29 + 0x10)) &
                                    (int)plVar24[1] - 1U) * 4), iVar21 != -1)) {
            lVar14 = plVar24[2];
            do {
              lVar12 = (longlong)iVar21;
              if ((*(longlong *)(lVar14 + lVar12 * 0x18) == *(longlong *)(lVar29 + 0x10)) &&
                 (*(longlong *)(lVar14 + (lVar12 * 3 + 1) * 8) == *(longlong *)(lVar29 + 0x18)))
              goto LAB_18095808c;
              iVar21 = *(int *)(lVar14 + (lVar12 * 3 + 2) * 8);
            } while (iVar21 != -1);
          }
          iVar21 = -1;
LAB_18095808c:
          if (iVar21 != -1) {
            uVar11 = FUN_180996190(lVar10,10);
            if ((int)uVar11 != 0) {
              return uVar11;
            }
            uVar11 = FUN_180996190(lVar10,0x1e);
            if ((int)uVar11 != 0) {
              return uVar11;
            }
            uVar11 = FUN_180996190(lVar10);
            if ((int)uVar11 != 0) {
              return uVar11;
            }
            lVar10 = *(longlong *)(param_1 + 0x88);
            for (plVar24 = *(longlong **)(lVar10 + 0x70);
                (*(longlong **)(lVar10 + 0x70) <= plVar24 &&
                (plVar24 < *(longlong **)(lVar10 + 0x70) + (longlong)*(int *)(lVar10 + 0x78) * 2));
                plVar24 = plVar24 + 2) {
              if (0 < *(int *)(lVar17 + 0x78)) {
                iVar21 = 0;
                do {
                  if ((*(longlong *)(*(longlong *)(lVar17 + 0x70) + (longlong)iVar21 * 0x10) ==
                       *plVar24) &&
                     (*(longlong *)(*(longlong *)(lVar17 + 0x70) + 8 + (longlong)iVar21 * 0x10) ==
                      plVar24[1])) goto LAB_180958163;
                  iVar21 = iVar21 + 1;
                } while (iVar21 < *(int *)(lVar17 + 0x78));
              }
              local_100 = (longlong *)0x0;
              uVar11 = FUN_18099e1e0(*(undefined8 *)(param_1 + 0x2c8),plVar24,param_1);
              if ((int)uVar11 != 0) {
                return uVar11;
              }
LAB_180958163:
            }
            plVar24 = *(longlong **)(lVar17 + 0x70);
            while( true ) {
              lVar10 = local_108;
              iVar21 = 0;
              plVar13 = *(longlong **)(lVar17 + 0x70);
              if ((plVar24 < plVar13) ||
                 (plVar13 + (longlong)*(int *)(lVar17 + 0x78) * 2 <= plVar24)) break;
              iVar27 = *(int *)(*(longlong *)(param_1 + 0x88) + 0x78);
              if (0 < iVar27) {
                lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x88) + 0x70);
                do {
                  if ((*(longlong *)(lVar10 + (longlong)iVar21 * 0x10) == *plVar24) &&
                     (*(longlong *)(lVar10 + 8 + (longlong)iVar21 * 0x10) == plVar24[1]))
                  goto LAB_180958292;
                  iVar21 = iVar21 + 1;
                } while (iVar21 < iVar27);
              }
              lVar10 = *(longlong *)(param_1 + 0x2c8);
              uVar23 = *(uint *)(param_1 + 0x2dc);
              lVar29 = *(longlong *)(lVar10 + 0x130);
              bVar31 = lVar29 != 0;
              if (bVar31) {
                FUN_180842320(lVar29);
              }
              plVar13 = (longlong *)FUN_180949420(lVar10 + 0x138,plVar24);
              if ((plVar13 == (longlong *)0x0) &&
                 (plVar13 = (longlong *)FUN_180949420(lVar10 + 0x108,plVar24),
                 plVar13 == (longlong *)0x0)) {
                if (bVar31) {
                  FUN_1808423c0(lVar29);
                }
                return 0x1c;
              }
              if (((*(int *)((longlong)plVar13 + 0x24) != 0) && ((int)plVar13[1] != 0)) &&
                 (iVar21 = *(int *)(*plVar13 + (longlong)(int)((int)plVar13[1] - 1U & uVar23) * 4),
                 iVar21 != -1)) {
                lVar10 = plVar13[2];
                do {
                  lVar14 = (longlong)iVar21;
                  if (*(uint *)(lVar10 + lVar14 * 0x10) == uVar23) {
                    lVar10 = *(longlong *)(lVar10 + 8 + lVar14 * 0x10);
                    goto LAB_180958266;
                  }
                  iVar21 = *(int *)(lVar10 + 4 + lVar14 * 0x10);
                } while (iVar21 != -1);
              }
              lVar10 = 0;
LAB_180958266:
              if (bVar31) {
                FUN_1808423c0(lVar29);
              }
              if (lVar10 == 0) {
                return 0x1c;
              }
              uVar11 = FUN_1809a4a40(*(undefined8 *)(param_1 + 0x2c8));
              if ((int)uVar11 != 0) {
                return uVar11;
              }
LAB_180958292:
              plVar24 = plVar24 + 2;
            }
            iVar27 = iVar21;
            if (0 < *(int *)(local_108 + 0x88)) {
              do {
                plVar24 = (longlong *)((longlong)iVar27 * 0x10 + *(longlong *)(lVar10 + 0x80));
                iVar22 = *(int *)(*(longlong *)(param_1 + 0x88) + 0x88);
                if (0 < iVar22) {
                  lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x88) + 0x80);
                  iVar30 = iVar21;
                  do {
                    if ((*(longlong *)(lVar17 + (longlong)iVar30 * 0x10) == *plVar24) &&
                       (*(longlong *)(lVar17 + 8 + (longlong)iVar30 * 0x10) == plVar24[1]))
                    goto LAB_180958332;
                    iVar30 = iVar30 + 1;
                  } while (iVar30 < iVar22);
                }
                uVar11 = FUN_180959e80(param_1);
                if ((int)uVar11 != 0) {
                  return uVar11;
                }
LAB_180958332:
                iVar27 = iVar27 + 1;
              } while (iVar27 < *(int *)(lVar10 + 0x88));
            }
            lVar17 = *(longlong *)(param_1 + 0x88);
            iVar27 = iVar21;
            if (0 < *(int *)(lVar17 + 0x88)) {
              do {
                plVar24 = (longlong *)((longlong)iVar27 * 0x10 + *(longlong *)(lVar17 + 0x80));
                if (0 < *(int *)(lVar10 + 0x88)) {
                  iVar22 = iVar21;
                  do {
                    if ((*(longlong *)(*(longlong *)(lVar10 + 0x80) + (longlong)iVar22 * 0x10) ==
                         *plVar24) &&
                       (*(longlong *)(*(longlong *)(lVar10 + 0x80) + 8 + (longlong)iVar22 * 0x10) ==
                        plVar24[1])) goto LAB_1809583b3;
                    iVar22 = iVar22 + 1;
                  } while (iVar22 < *(int *)(lVar10 + 0x88));
                }
                uVar11 = FUN_180955f90(param_1);
                if ((int)uVar11 != 0) {
                  return uVar11;
                }
LAB_1809583b3:
                lVar17 = *(longlong *)(param_1 + 0x88);
                iVar27 = iVar27 + 1;
              } while (iVar27 < *(int *)(lVar17 + 0x88));
            }
            param_2 = local_120;
            if (0 < *(int *)(lVar10 + 0xa8)) {
              do {
                iVar22 = 0;
                plVar24 = (longlong *)((longlong)iVar21 * 0x10 + *(longlong *)(lVar10 + 0xa0));
                iVar27 = *(int *)(*(longlong *)(param_1 + 0x88) + 0xa8);
                if (0 < iVar27) {
                  lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x88) + 0xa0);
                  do {
                    if ((*(longlong *)(lVar17 + (longlong)iVar22 * 0x10) == *plVar24) &&
                       (*(longlong *)(lVar17 + 8 + (longlong)iVar22 * 0x10) == plVar24[1]))
                    goto LAB_1809584ef;
                    iVar22 = iVar22 + 1;
                  } while (iVar22 < iVar27);
                }
                plVar13 = (longlong *)(param_1 + 0x490);
                plVar19 = (longlong *)*plVar13;
                if (plVar19 != plVar13) {
                  while (((**(code **)(*(longlong *)plVar19[2] + 0x30))(),
                         local_100 != (longlong *)*plVar24 || (local_f8 != plVar24[1]))) {
                    if ((plVar19 == plVar13) || (plVar19 = (longlong *)*plVar19, plVar19 == plVar13)
                       ) goto LAB_1809584ef;
                  }
                  if (plVar19 != (longlong *)0x0) {
                    (**(code **)(*(longlong *)plVar19[2] + 0x30))((longlong *)plVar19[2],local_f0);
                    uVar11 = fmod_playback_instrument_pause(param_1 + 0x3f8,local_f0);
                    if ((int)uVar11 != 0) {
                      return uVar11;
                    }
                    local_178 = CONCAT31(local_178._1_3_,1);
                    *(longlong *)plVar19[1] = *plVar19;
                    *(longlong *)(*plVar19 + 8) = plVar19[1];
                    plVar19[1] = (longlong)plVar19;
                    *plVar19 = (longlong)plVar19;
                    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar19,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_event.cpp"
                                 );
                  }
                }
LAB_1809584ef:
                iVar21 = iVar21 + 1;
                param_2 = local_120;
              } while (iVar21 < *(int *)(lVar10 + 0xa8));
            }
          }
        }
      }
      iVar21 = 0;
      if ((*(longlong *)(param_1 + 0x80) == 0) ||
         (uVar11 = FUN_18095dde0(*(longlong *)(param_1 + 0x80),param_2), (int)uVar11 == 0)) {
        for (puVar28 = *(undefined8 **)(param_1 + 0x4d0);
            (*(undefined8 **)(param_1 + 0x4d0) <= puVar28 &&
            (puVar28 < *(undefined8 **)(param_1 + 0x4d0) + *(int *)(param_1 + 0x4d8)));
            puVar28 = puVar28 + 1) {
          uVar11 = fmod_guid_parse(*puVar28,param_2);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
        }
        FUN_180956c00(param_1 + 0x250);
        lVar17 = local_128;
        uVar11 = fmod_memory_free(local_128 + 0x260);
        if ((int)uVar11 == 0) {
          lVar10 = lVar17 + 0x270;
          uVar11 = fmod_memory_free(lVar10);
          if ((int)uVar11 == 0) {
            plVar24 = (longlong *)(lVar17 + 0x240);
            lVar29 = *plVar24 + -0x18;
            if (*plVar24 == 0) {
              lVar29 = 0;
            }
            lVar14 = param_1;
            if (lVar29 == 0) {
              plVar13 = (longlong *)0x0;
            }
            else {
              plVar13 = (longlong *)(lVar29 + 0x18);
            }
            while (plVar13 != plVar24) {
              uVar11 = (**(code **)(*(longlong *)(lVar17 + 8) + 0x38))(lVar14 + 8);
              plVar19 = plVar13 + -3;
              if (plVar13 == (longlong *)0x0) {
                plVar19 = (longlong *)0x0;
              }
              uVar11 = FUN_1809b8980(plVar19,local_120,uVar11);
              if ((int)uVar11 != 0) {
                return uVar11;
              }
              plVar19 = plVar13 + 4;
              if (plVar13 == (longlong *)0x0) {
                plVar19 = (longlong *)&DAT_00000038;
              }
              plVar19 = (longlong *)*plVar19;
              if ((int)plVar19[6] != -1) {
                plVar20 = plVar19 + 1;
                uVar25 = 0;
                if (plVar19 == (longlong *)0x0) {
                  plVar20 = (longlong *)0x0;
                }
                if (plVar20 == (longlong *)0x0) {
                  return 0x1c;
                }
                plVar26 = (longlong *)*plVar20;
                if (plVar26 != plVar20) {
                  do {
                    plVar26 = (longlong *)*plVar26;
                    uVar23 = (int)uVar25 + 1;
                    uVar25 = (ulonglong)uVar23;
                  } while (plVar26 != plVar20);
                  if (uVar23 != 0) {
                    return 0x1c;
                  }
                }
                plVar20[1] = *(longlong *)(param_1 + 600);
                *plVar20 = param_1 + 0x250;
                *(longlong **)(param_1 + 600) = plVar20;
                *(longlong **)plVar20[1] = plVar20;
                local_100 = plVar19;
                uVar11 = FUN_1809b9440(plVar19,CONCAT71((int7)(uVar25 >> 8),
                                                        0 < *(int *)(local_128 + 0x2e4)));
                if ((int)uVar11 != 0) {
                  return uVar11;
                }
                lVar17 = plVar19[3];
                if ((((*(float *)(lVar17 + 0x40) != 0.0) || (*(float *)(lVar17 + 0x44) != 0.0)) ||
                    (plVar20 = plVar19, *(float *)(lVar17 + 0x48) != 0.0)) &&
                   (uVar11 = FUN_180959660(local_128 + 0x260,&local_100), plVar20 = local_100,
                   (int)uVar11 != 0)) {
                  return uVar11;
                }
                cVar8 = FUN_180945880(plVar20[3]);
                if ((cVar8 != '\0') && (uVar11 = FUN_180959660(lVar10,&local_100), (int)uVar11 != 0)
                   ) {
                  return uVar11;
                }
              }
              if ((*(longlong *)(local_128 + 0x80) != 0) &&
                 (uVar11 = FUN_18095e370(*(longlong *)(local_128 + 0x80),iVar21,plVar19),
                 (int)uVar11 != 0)) {
                return uVar11;
              }
              plVar19 = plVar13 + 3;
              iVar27 = 0;
              if (plVar13 == (longlong *)0x0) {
                plVar19 = (longlong *)&DAT_00000030;
                iVar27 = 0;
              }
              while( true ) {
                if (*(int *)(*plVar19 + 0x60) <= iVar27) break;
                local_100 = (longlong *)0x0;
                uVar11 = fmod_playback_event_process(local_128,
                                       (longlong)iVar27 * 0x10 + *(longlong *)(*plVar19 + 0x58),
                                       &local_100);
                if ((int)uVar11 != 0) {
                  return uVar11;
                }
                iVar27 = iVar27 + 1;
              }
              if (plVar13 != plVar24) {
                plVar19 = (longlong *)(*plVar13 + -0x18);
                if (*plVar13 == 0) {
                  plVar19 = (longlong *)0x0;
                }
                plVar13 = (longlong *)0x0;
                if (plVar19 != (longlong *)0x0) {
                  plVar13 = plVar19 + 3;
                }
              }
              iVar21 = iVar21 + 1;
              lVar14 = local_128;
              lVar17 = local_128;
            }
            if ((*(longlong *)(lVar17 + 0x350) == 0) ||
               (uVar11 = FUN_1809ae580(), lVar17 = local_128, (int)uVar11 == 0)) {
              fVar7 = DAT_180b26f2c;
              plVar24 = (longlong *)(lVar17 + 0x250);
              lVar10 = *plVar24 + -8;
              if (*plVar24 == 0) {
                lVar10 = 0;
              }
              plVar13 = (longlong *)(lVar10 + 8);
              if (lVar10 == 0) {
                plVar13 = (longlong *)0x0;
              }
              puVar28 = local_120;
              lVar10 = lVar17;
              if (plVar13 != plVar24) {
                puVar1 = (ulonglong *)(lVar17 + 0x270);
                puVar2 = (ulonglong *)(lVar17 + 0x260);
                do {
                  plVar19 = plVar13 + -1;
                  if (plVar13 == (longlong *)0x0) {
                    plVar19 = (longlong *)0x0;
                  }
                  pcVar4 = *(code **)(*(longlong *)(lVar10 + 8) + 0x38);
                  uVar11 = (**(code **)(*(longlong *)(lVar10 + 8) + 0x40))(lVar10 + 8);
                  uVar15 = (*pcVar4)(local_118);
                  puVar28 = local_120;
                  uVar11 = fmod_playback_parameter_update(plVar19,local_120,uVar15,uVar11);
                  if ((int)uVar11 != 0) {
                    return uVar11;
                  }
                  lVar10 = plVar19[3];
                  if (lVar10 != 0) {
                    plVar20 = puVar28 + 0x97;
                    if (puVar28 == (undefined8 *)0xffffffffffffff08) {
                      plVar20 = (longlong *)0x0;
                    }
                    if (plVar20 != (longlong *)0x0) {
                      if (((*(int *)((longlong)plVar20 + 0x24) != 0) && ((int)plVar20[1] != 0)) &&
                         (iVar21 = *(int *)(*plVar20 +
                                           (longlong)
                                           (int)((*(uint *)(lVar10 + 0x1c) ^
                                                  *(uint *)(lVar10 + 0x18) ^
                                                  *(uint *)(lVar10 + 0x14) ^
                                                 *(uint *)(lVar10 + 0x10)) & (int)plVar20[1] - 1U) *
                                           4), iVar21 != -1)) {
                        lVar29 = plVar20[2];
                        do {
                          lVar14 = (longlong)iVar21;
                          if ((*(longlong *)(lVar29 + lVar14 * 0x18) == *(longlong *)(lVar10 + 0x10)
                              ) && (*(longlong *)(lVar29 + (lVar14 * 3 + 1) * 8) ==
                                    *(longlong *)(lVar10 + 0x18))) goto LAB_18095890c;
                          iVar21 = *(int *)(lVar29 + (lVar14 * 3 + 2) * 8);
                        } while (iVar21 != -1);
                      }
                      iVar21 = -1;
LAB_18095890c:
                      if (iVar21 != -1) {
                        cVar8 = FUN_180945880(lVar10);
                        iVar21 = *(int *)(lVar17 + 0x278);
                        iVar27 = 0;
                        lVar10 = 0;
                        if (0 < iVar21) {
                          puVar16 = (undefined8 *)*puVar1;
                          do {
                            if ((longlong *)*puVar16 == plVar19) break;
                            iVar27 = iVar27 + 1;
                            lVar10 = lVar10 + 1;
                            puVar16 = puVar16 + 1;
                          } while (lVar10 < iVar21);
                        }
                        uVar5 = *puVar1;
                        uVar25 = (longlong)iVar27 * 8 + uVar5;
                        if ((uVar25 < uVar5) ||
                           (uVar5 + (longlong)*(int *)(lVar17 + 0x278) * 8 <= uVar25)) {
                          cVar9 = '\0';
                        }
                        else {
                          cVar9 = '\x01';
                        }
                        if (cVar8 != cVar9) {
                          if (cVar8 == '\0') {
                            iVar27 = (int)((longlong)iVar27 * 8 >> 3);
                            if (iVar27 < 0) {
                              return 0x1c;
                            }
                            if (iVar21 <= iVar27) {
                              return 0x1c;
                            }
                            iVar21 = (iVar21 - iVar27) + -1;
                            if (0 < iVar21) {
                              pvVar3 = (void *)(uVar5 + (longlong)iVar27 * 8);
                              memmove(pvVar3,(void *)((longlong)pvVar3 + 8),(longlong)iVar21 << 3);
                            }
                            *(int *)(lVar17 + 0x278) = *(int *)(lVar17 + 0x278) + -1;
                          }
                          else {
                            iVar27 = *(int *)(lVar17 + 0x27c);
                            iVar21 = iVar21 + 1;
                            iVar22 = -iVar27;
                            if (-1 < iVar27) {
                              iVar22 = iVar27;
                            }
                            if (iVar22 < iVar21) {
                              iVar22 = -iVar27;
                              if (-1 < iVar27) {
                                iVar22 = iVar27;
                              }
                              iVar22 = (int)((float)iVar22 * fVar7);
                              iVar27 = iVar22;
                              if (iVar22 < iVar21) {
                                iVar27 = iVar21;
                              }
                              if (iVar27 < 8) {
                                iVar22 = 8;
                              }
                              else if (iVar22 < iVar21) {
                                iVar22 = iVar21;
                              }
                              uVar11 = fmod_memory_strdup(puVar1,iVar22);
                              if ((int)uVar11 != 0) {
                                return uVar11;
                              }
                            }
                            *(longlong **)(*puVar1 + (longlong)*(int *)(lVar17 + 0x278) * 8) =
                                 plVar19;
                            *(int *)(lVar17 + 0x278) = *(int *)(lVar17 + 0x278) + 1;
                          }
                        }
                        lVar10 = plVar19[3];
                        if (((*(float *)(lVar10 + 0x40) == 0.0) &&
                            (*(float *)(lVar10 + 0x44) == 0.0)) &&
                           (*(float *)(lVar10 + 0x48) == 0.0)) {
                          cVar8 = '\0';
                        }
                        else {
                          cVar8 = '\x01';
                        }
                        iVar21 = 0;
                        lVar10 = 0;
                        if (0 < *(int *)(lVar17 + 0x268)) {
                          puVar16 = (undefined8 *)*puVar2;
                          do {
                            if ((longlong *)*puVar16 == plVar19) break;
                            iVar21 = iVar21 + 1;
                            lVar10 = lVar10 + 1;
                            puVar16 = puVar16 + 1;
                          } while (lVar10 < *(int *)(lVar17 + 0x268));
                        }
                        uVar5 = *puVar2;
                        uVar25 = (longlong)iVar21 * 8 + uVar5;
                        if ((uVar25 < uVar5) ||
                           (uVar5 + (longlong)*(int *)(lVar17 + 0x268) * 8 <= uVar25)) {
                          cVar9 = '\0';
                        }
                        else {
                          cVar9 = '\x01';
                        }
                        if (cVar8 != cVar9) {
                          if (cVar8 == '\0') {
                            iVar21 = (int)((longlong)iVar21 * 8 >> 3);
                            if ((iVar21 < 0) || (*(int *)(lVar17 + 0x268) <= iVar21)) {
                              return 0x1c;
                            }
                            iVar27 = (*(int *)(lVar17 + 0x268) - iVar21) + -1;
                            if (0 < iVar27) {
                              pvVar3 = (void *)(uVar5 + (longlong)iVar21 * 8);
                              memmove(pvVar3,(void *)((longlong)pvVar3 + 8),(longlong)iVar27 << 3);
                            }
                            *(int *)(lVar17 + 0x268) = *(int *)(lVar17 + 0x268) + -1;
                          }
                          else {
                            iVar21 = *(int *)(lVar17 + 0x26c);
                            iVar22 = *(int *)(lVar17 + 0x268) + 1;
                            iVar27 = -iVar21;
                            if (-1 < iVar21) {
                              iVar27 = iVar21;
                            }
                            if (iVar27 < iVar22) {
                              iVar27 = -iVar21;
                              if (-1 < iVar21) {
                                iVar27 = iVar21;
                              }
                              iVar27 = (int)((float)iVar27 * fVar7);
                              iVar21 = iVar27;
                              if (iVar27 < iVar22) {
                                iVar21 = iVar22;
                              }
                              if (iVar21 < 8) {
                                iVar27 = 8;
                              }
                              else if (iVar27 < iVar22) {
                                iVar27 = iVar22;
                              }
                              uVar11 = fmod_memory_strdup(puVar2,iVar27);
                              if ((int)uVar11 != 0) {
                                return uVar11;
                              }
                            }
                            *(longlong **)(*puVar2 + (longlong)*(int *)(lVar17 + 0x268) * 8) =
                                 plVar19;
                            *(int *)(lVar17 + 0x268) = *(int *)(lVar17 + 0x268) + 1;
                          }
                        }
                      }
                    }
                  }
                  lVar10 = local_128;
                  if (plVar13 == plVar24) break;
                  plVar19 = (longlong *)(*plVar13 + -8);
                  if (*plVar13 == 0) {
                    plVar19 = (longlong *)0x0;
                  }
                  plVar13 = plVar19 + 1;
                  if (plVar19 == (longlong *)0x0) {
                    plVar13 = (longlong *)0x0;
                  }
                } while (plVar13 != plVar24);
              }
              if ((((*(longlong *)(lVar10 + 0x478) == 0) ||
                   (uVar11 = fmod_list_iterate(*(longlong *)(lVar10 + 0x478),puVar28),
                   lVar10 = local_128, (int)uVar11 == 0)) &&
                  (uVar11 = FUN_1809ad860(lVar10 + 0x3f8,puVar28), lVar17 = local_128,
                  (int)uVar11 == 0)) &&
                 (uVar11 = FUN_1809ad860(local_128 + 0x378,puVar28), (int)uVar11 == 0)) {
                puVar16 = (undefined8 *)(lVar17 + 0x490);
                for (puVar6 = (undefined8 *)*puVar16; puVar6 != puVar16;
                    puVar6 = (undefined8 *)*puVar6) {
                  (**(code **)(*(longlong *)puVar6[2] + 0x30))((longlong *)puVar6[2],local_f0);
                  cVar8 = FUN_1809a8a90(puVar28,puVar6[2]);
                  if (cVar8 != '\0') {
                    plVar24 = (longlong *)puVar6[2];
                    if (plVar24 != (longlong *)0x0) {
                      (**(code **)(*plVar24 + 0x30))(plVar24,&local_118);
                      lVar17 = (**(code **)(*(longlong *)*puVar28 + 0x120))
                                         ((longlong *)*puVar28,&local_118,1);
                      if (lVar17 == 0) {
                        local_130 = (uint)bStack_109;
                        local_138 = (uint)bStack_10a;
                        local_140 = (uint)bStack_10b;
                        local_148 = (uint)bStack_10c;
                        local_150 = (uint)bStack_10d;
                        local_158 = (uint)bStack_10e;
                        local_160 = (uint)bStack_10f;
                        local_168 = (uint)local_110;
                        local_170 = (uint)local_118._6_2_;
                        local_178 = (uint)local_118._4_2_;
                        FUN_1808456e0(local_90,0x27,
                                      "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}");
                        puVar28 = local_120;
                      }
                      puVar6[2] = lVar17;
                    }
                    lVar17 = local_128;
                    if (puVar6 == puVar16) break;
                  }
                  lVar17 = local_128;
                }
                iVar21 = FUN_180957e60(lVar17);
                lVar10 = local_108;
                if (iVar21 != 2) {
                  lVar29 = *(longlong *)(lVar17 + 0x88);
                  iVar21 = 0;
                  if (0 < *(int *)(lVar29 + 0xa8)) {
                    do {
                      iVar22 = 0;
                      iVar27 = *(int *)(lVar10 + 0xa8);
                      plVar24 = (longlong *)((longlong)iVar21 * 0x10 + *(longlong *)(lVar29 + 0xa0))
                      ;
                      if (0 < iVar27) {
                        lVar29 = *(longlong *)(lVar10 + 0xa0);
                        do {
                          if ((*(longlong *)(lVar29 + (longlong)iVar22 * 0x10) == *plVar24) &&
                             (*(longlong *)(lVar29 + 8 + (longlong)iVar22 * 0x10) == plVar24[1]))
                          goto LAB_180958dd8;
                          iVar22 = iVar22 + 1;
                        } while (iVar22 < iVar27);
                      }
                      local_108 = 0;
                      uVar11 = fmod_playback_event_process(lVar17,plVar24,&local_108);
                      lVar29 = local_108;
                      if ((int)uVar11 != 0) {
                        return uVar11;
                      }
                      uVar23 = *(uint *)(local_108 + 0x1c);
                      *(uint *)(local_108 + 0x1c) = uVar23 | 0x80;
                      if (((uVar23 & 0x20) == 0) || ((uVar23 & 0x40) != 0)) {
                        uVar11 = fmod_playback_sched_op_17(lVar17 + 200,local_e0);
                        uVar11 = FUN_1809aa470(uVar11,lVar29,1);
                        if ((int)uVar11 != 0) {
                          return uVar11;
                        }
                      }
LAB_180958dd8:
                      lVar29 = *(longlong *)(lVar17 + 0x88);
                      iVar21 = iVar21 + 1;
                    } while (iVar21 < *(int *)(lVar29 + 0xa8));
                  }
                }
                puVar28 = local_120;
                uVar11 = fmod_playback_sched_update(lVar17 + 200,local_120);
                if (((int)uVar11 == 0) &&
                   (uVar11 = FUN_1809b6350(lVar17 + 0x280,puVar28), (int)uVar11 == 0)) {
                  iVar21 = FUN_180952650(lVar17 + 200,0);
                  plVar24 = (longlong *)(lVar17 + 0x490);
                  lVar10 = *(longlong *)(*(longlong *)(lVar17 + 0x2b0) + 0x30) + (longlong)iVar21;
                  if ((longlong *)*plVar24 != plVar24) {
                    plVar13 = (longlong *)(lVar17 + 0x240);
                    plVar19 = (longlong *)*plVar24;
                    do {
                      (**(code **)(*(longlong *)plVar19[2] + 0x30))
                                ((longlong *)plVar19[2],&local_118);
                      lVar17 = plVar19[2];
                      plVar20 = (longlong *)*plVar19;
                      cVar8 = FUN_1809a8a90(local_120,lVar17);
                      if (cVar8 == '\0') {
                        if ((*(byte *)((longlong)plVar19 + 0x1c) & 1) == 0) {
                          plVar26 = (longlong *)0x0;
                          lVar29 = CONCAT17(bStack_109,
                                            CONCAT16(bStack_10a,
                                                     CONCAT15(bStack_10b,
                                                              CONCAT14(bStack_10c,
                                                                       CONCAT13(bStack_10d,
                                                                                CONCAT12(bStack_10e,
                                                                                         CONCAT11(
                                                  bStack_10f,local_110)))))));
                          iVar21 = *(int *)(*(longlong *)(local_128 + 0x88) + 0xa8);
                          if (0 < iVar21) {
                            lVar14 = *(longlong *)(*(longlong *)(local_128 + 0x88) + 0xa0);
                            plVar18 = plVar26;
                            do {
                              iVar27 = (int)plVar18;
                              if ((*(longlong *)(lVar14 + (longlong)iVar27 * 0x10) == local_118) &&
                                 (*(longlong *)(lVar14 + 8 + (longlong)iVar27 * 0x10) == lVar29))
                              goto LAB_18095900d;
                              plVar18 = (longlong *)(ulonglong)(iVar27 + 1U);
                            } while ((int)(iVar27 + 1U) < iVar21);
                          }
                          plVar18 = (longlong *)(*plVar13 + -0x18);
                          if (*plVar13 == 0) {
                            plVar18 = plVar26;
                          }
                          if (plVar18 != (longlong *)0x0) {
                            plVar26 = plVar18 + 3;
                          }
                          while (plVar26 != plVar13) {
                            iVar21 = 0;
                            plVar18 = plVar26 + 3;
                            if (plVar26 == (longlong *)0x0) {
                              plVar18 = (longlong *)&DAT_00000030;
                            }
                            iVar27 = *(int *)(*plVar18 + 0x60);
                            if (0 < iVar27) {
                              lVar14 = *(longlong *)(*plVar18 + 0x58);
                              do {
                                if ((*(longlong *)(lVar14 + (longlong)iVar21 * 0x10) == local_118)
                                   && (*(longlong *)(lVar14 + 8 + (longlong)iVar21 * 0x10) == lVar29
                                      )) {
                                  fmod_playback_event_tick(local_128,lVar17,lVar10 + 0x40);
                                  goto LAB_18095900d;
                                }
                                iVar21 = iVar21 + 1;
                              } while (iVar21 < iVar27);
                              if (plVar26 == plVar13) break;
                            }
                            lVar14 = *plVar26 + -0x18;
                            if (*plVar26 == 0) {
                              lVar14 = 0;
                            }
                            if (lVar14 == 0) {
                              plVar26 = (longlong *)0x0;
                            }
                            else {
                              plVar26 = (longlong *)(lVar14 + 0x18);
                            }
                          }
                          lVar17 = local_128 + 0x3f8;
                          if ((*(uint *)((longlong)plVar19 + 0x1c) >> 1 & 1) != 0) {
                            lVar17 = local_128 + 0x378;
                          }
                          (**(code **)(*(longlong *)plVar19[2] + 0x30))
                                    ((longlong *)plVar19[2],local_f0);
                          uVar11 = fmod_playback_instrument_pause(lVar17,local_f0);
                          if ((int)uVar11 != 0) {
                            return uVar11;
                          }
                          local_178 = CONCAT31(local_178._1_3_,1);
                          *(longlong *)plVar19[1] = *plVar19;
                          *(longlong *)(*plVar19 + 8) = plVar19[1];
                          plVar19[1] = (longlong)plVar19;
                          *plVar19 = (longlong)plVar19;
                          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar19,
                                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_event.cpp"
                                       );
                        }
                      }
                      else {
                        fmod_playback_event_tick(local_128,plVar19[2],lVar10 + 0x40);
                      }
LAB_18095900d:
                      plVar19 = plVar20;
                    } while (plVar20 != plVar24);
                  }
                  uVar11 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar11;
}




/* FUN_180959070 @ 0x180959070 */

undefined8 FUN_180959070(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x2b0) = param_2;
  FUN_18094f350(param_1 + 200);
  return 0;
}



