/* Module 35: address range 0x1802ccde0 .. 0x1802ef830 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1802ccde0 @ 0x1802ccde0 */

longlong * FUN_1802ccde0(longlong *param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  int iStack_c;
  
  iVar1 = (int)param_2[1];
  iVar2 = *(int *)((longlong)param_2 + 0xc);
  if (iVar1 < iVar2) {
    iVar7 = iVar1 + 1;
    uVar3 = *(undefined1 *)((longlong)iVar1 + *param_2);
    *(int *)(param_2 + 1) = iVar7;
  }
  else {
    uVar3 = 0;
    iVar7 = iVar1;
  }
  if (iVar7 < iVar2) {
    lVar6 = (longlong)iVar7;
    iVar7 = iVar7 + 1;
    uVar4 = *(undefined1 *)(lVar6 + *param_2);
    *(int *)(param_2 + 1) = iVar7;
  }
  else {
    uVar4 = 0;
  }
  if (CONCAT11(uVar3,uVar4) != 0) {
    if (iVar7 < iVar2) {
      lVar6 = (longlong)iVar7;
      iVar7 = iVar7 + 1;
      bVar5 = *(byte *)(lVar6 + *param_2);
    }
    else {
      bVar5 = 0;
    }
    uVar8 = (ulonglong)bVar5;
    iVar7 = (uint)CONCAT11(uVar3,uVar4) * (uint)bVar5 + iVar7;
    if ((iVar2 < iVar7) || (iVar7 < 0)) {
      iVar7 = iVar2;
    }
    uVar9 = 0;
    *(int *)(param_2 + 1) = iVar7;
    if (bVar5 != 0) {
      do {
        if (iVar7 < iVar2) {
          lVar6 = (longlong)iVar7;
          iVar7 = iVar7 + 1;
          bVar5 = *(byte *)(lVar6 + *param_2);
          *(int *)(param_2 + 1) = iVar7;
        }
        else {
          iVar7 = (int)param_2[1];
          bVar5 = 0;
        }
        uVar9 = uVar9 << 8 | (uint)bVar5;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    iVar7 = (uVar9 - 1) + iVar7;
    if ((iVar2 < iVar7) || (iVar7 < 0)) {
      iVar7 = iVar2;
    }
    *(int *)(param_2 + 1) = iVar7;
  }
  iVar7 = iVar7 - iVar1;
  iStack_c = 0;
  lVar6 = 0;
  if ((((-1 < iVar1) && (lVar6 = 0, -1 < iVar7)) && (iStack_c = 0, lVar6 = 0, iVar1 <= iVar2)) &&
     (lVar6 = 0, iVar7 <= iVar2 - iVar1)) {
    lVar6 = (longlong)iVar1 + *param_2;
    iStack_c = iVar7;
  }
  *param_1 = lVar6;
  *(undefined4 *)(param_1 + 1) = 0;
  *(int *)((longlong)param_1 + 0xc) = iStack_c;
  return param_1;
}




/* FUN_1802ccf20 @ 0x1802ccf20 */

uint FUN_1802ccf20(longlong *param_1)

{
  int iVar1;
  uint3 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = (int)param_1[1];
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  if (iVar9 < iVar1) {
    bVar3 = *(byte *)((longlong)iVar9 + *param_1);
    iVar9 = iVar9 + 1;
    *(int *)(param_1 + 1) = iVar9;
  }
  else {
    bVar3 = 0;
  }
  if (bVar3 - 0x20 < 0xd7) {
    return bVar3 - 0x8b;
  }
  uVar8 = (uint)bVar3;
  if (bVar3 - 0xf7 < 4) {
    if (iVar1 <= iVar9) {
      return uVar8 * 0x100 - 0xf694;
    }
    bVar3 = *(byte *)((longlong)iVar9 + *param_1);
    *(int *)(param_1 + 1) = iVar9 + 1;
    return (bVar3 - 0xf694) + uVar8 * 0x100;
  }
  if (bVar3 - 0xfb < 4) {
    if (iVar1 <= iVar9) {
      return uVar8 * -0x100 + 0xfa94;
    }
    bVar3 = *(byte *)((longlong)iVar9 + *param_1);
    *(int *)(param_1 + 1) = iVar9 + 1;
    return (uVar8 * -0x100 + 0xfa94) - (uint)bVar3;
  }
  if (uVar8 == 0x1c) {
    if (iVar9 < iVar1) {
      lVar7 = (longlong)iVar9;
      iVar9 = iVar9 + 1;
      bVar3 = *(byte *)(lVar7 + *param_1);
      *(int *)(param_1 + 1) = iVar9;
    }
    else {
      bVar3 = 0;
    }
    if (iVar1 <= iVar9) {
      return (uint)bVar3 << 8;
    }
    uVar4 = *(undefined1 *)((longlong)iVar9 + *param_1);
    *(int *)(param_1 + 1) = iVar9 + 1;
    return (uint)CONCAT11(bVar3,uVar4);
  }
  if (uVar8 != 0x1d) {
    return 0;
  }
  if (iVar9 < iVar1) {
    lVar7 = (longlong)iVar9;
    iVar9 = iVar9 + 1;
    uVar4 = *(undefined1 *)(lVar7 + *param_1);
    *(int *)(param_1 + 1) = iVar9;
  }
  else {
    uVar4 = 0;
  }
  if (iVar9 < iVar1) {
    lVar7 = (longlong)iVar9;
    iVar9 = iVar9 + 1;
    uVar5 = *(undefined1 *)(lVar7 + *param_1);
    *(int *)(param_1 + 1) = iVar9;
  }
  else {
    uVar5 = 0;
  }
  if (iVar9 < iVar1) {
    lVar7 = (longlong)iVar9;
    iVar9 = iVar9 + 1;
    uVar6 = *(undefined1 *)(lVar7 + *param_1);
    *(int *)(param_1 + 1) = iVar9;
  }
  else {
    uVar6 = 0;
  }
  uVar2 = CONCAT21(CONCAT11(uVar4,uVar5),uVar6);
  if (iVar1 <= iVar9) {
    return (uint)uVar2 << 8;
  }
  uVar4 = *(undefined1 *)((longlong)iVar9 + *param_1);
  *(int *)(param_1 + 1) = iVar9 + 1;
  return CONCAT31(uVar2,uVar4);
}




/* FUN_1802cd0d0 @ 0x1802cd0d0 */

undefined4 * FUN_1802cd0d0(undefined4 *param_1,longlong *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 local_18;
  undefined4 uStack_14;
  int iStack_c;
  
  uVar7 = *(uint *)((longlong)param_2 + 0xc);
  uVar11 = (ulonglong)uVar7;
  uVar5 = 0;
  if ((int)uVar7 < 0) {
    uVar5 = uVar11;
  }
  *(int *)(param_2 + 1) = (int)uVar5;
  if ((int)uVar5 < (int)uVar7) {
    uVar12 = (ulonglong)uVar7;
    do {
      iVar9 = (int)uVar5;
      bVar3 = FUN_1802ccdc0();
      while (0x1b < bVar3) {
        iVar8 = (int)param_2[1];
        iVar10 = (int)uVar11;
        uVar12 = uVar11 & 0xffffffff;
        if ((iVar8 < iVar10) && (*(char *)((longlong)iVar8 + *param_2) == '\x1e')) {
          uVar7 = iVar8 + 1;
          uVar5 = (ulonglong)uVar7;
          if ((iVar10 < (int)uVar7) || ((int)uVar7 < 0)) {
            uVar5 = uVar11 & 0xffffffff;
          }
          iVar8 = (int)uVar5;
          *(int *)(param_2 + 1) = iVar8;
          if (iVar8 < iVar10) {
            if (iVar8 < iVar10) goto LAB_1802cd167;
            bVar3 = 0;
            while (((iVar8 = (int)uVar5, (bVar3 & 0xf) != 0xf && ((bVar3 & 0xf0) != 0xf0)) &&
                   (iVar8 < iVar10))) {
LAB_1802cd167:
              bVar3 = *(byte *)((longlong)iVar8 + *param_2);
              *(uint *)(param_2 + 1) = iVar8 + 1U;
              uVar5 = (ulonglong)(iVar8 + 1U);
            }
          }
        }
        else {
          FUN_1802ccf20(param_2);
          uVar11 = (ulonglong)*(uint *)((longlong)param_2 + 0xc);
          uVar12 = (ulonglong)*(uint *)((longlong)param_2 + 0xc);
          uVar5 = (ulonglong)*(uint *)(param_2 + 1);
        }
        bVar3 = FUN_1802ccdc0();
      }
      uVar7 = (uint)uVar12;
      iVar8 = (int)uVar5;
      if (iVar8 < (int)uVar7) {
        uVar5 = (ulonglong)(iVar8 + 1U);
        bVar3 = *(byte *)((longlong)iVar8 + *param_2);
        *(uint *)(param_2 + 1) = iVar8 + 1U;
      }
      else {
        bVar3 = 0;
        uVar5 = uVar5 & 0xffffffff;
      }
      uVar4 = (uint)bVar3;
      if (bVar3 == 0xc) {
        iVar10 = (int)uVar5;
        if (iVar10 < (int)uVar7) {
          uVar5 = (ulonglong)(iVar10 + 1U);
          bVar3 = *(byte *)((longlong)iVar10 + *param_2);
          *(uint *)(param_2 + 1) = iVar10 + 1U;
        }
        else {
          bVar3 = 0;
        }
        uVar4 = bVar3 | 0x100;
      }
      if (uVar4 == param_3) {
        iVar8 = iVar8 - iVar9;
        local_18 = 0;
        uVar1 = 0;
        uStack_14 = 0;
        uVar2 = 0;
        iStack_c = 0;
        iVar10 = 0;
        if (((iVar9 < 0) || (local_18 = uVar1, uStack_14 = uVar2, iStack_c = iVar10, iVar8 < 0)) ||
           (((int)uVar7 < iVar9 || ((int)(uVar7 - iVar9) < iVar8)))) goto LAB_1802cd240;
        lVar6 = (longlong)iVar9 + *param_2;
        iStack_c = iVar8;
        goto LAB_1802cd236;
      }
    } while ((int)uVar5 < (int)uVar7);
  }
  local_18 = 0;
  uStack_14 = 0;
  iStack_c = 0;
  if (-1 < (int)uVar7) {
    lVar6 = *param_2;
    iStack_c = 0;
LAB_1802cd236:
    local_18 = (undefined4)lVar6;
    uStack_14 = (undefined4)((ulonglong)lVar6 >> 0x20);
  }
LAB_1802cd240:
  *param_1 = local_18;
  param_1[1] = uStack_14;
  param_1[2] = 0;
  param_1[3] = iStack_c;
  return param_1;
}




/* FUN_1802cd2a0 @ 0x1802cd2a0 */

longlong * FUN_1802cd2a0(longlong *param_1,longlong *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  int iStack_c;
  
  iVar1 = *(int *)((longlong)param_2 + 0xc);
  iVar5 = 0;
  if (iVar1 < 0) {
    iVar5 = iVar1;
  }
  *(int *)(param_2 + 1) = iVar5;
  lVar6 = (longlong)iVar5;
  if (lVar6 < iVar1) {
    iVar5 = iVar5 + 1;
    uVar2 = *(undefined1 *)(lVar6 + *param_2);
    lVar6 = lVar6 + 1;
  }
  else {
    uVar2 = 0;
  }
  if (lVar6 < iVar1) {
    iVar5 = iVar5 + 1;
    uVar3 = *(undefined1 *)(lVar6 + *param_2);
  }
  else {
    uVar3 = 0;
  }
  if (iVar5 < iVar1) {
    lVar6 = (longlong)iVar5;
    iVar5 = iVar5 + 1;
    uVar7 = (ulonglong)*(byte *)(lVar6 + *param_2);
  }
  else {
    uVar7 = 0;
  }
  iVar8 = (int)uVar7;
  iVar5 = iVar8 * param_3 + iVar5;
  if ((iVar1 < iVar5) || (iVar5 < 0)) {
    iVar5 = iVar1;
  }
  uVar12 = 0;
  *(int *)(param_2 + 1) = iVar5;
  uVar11 = uVar7;
  if ((char)uVar7 != '\0') {
    do {
      if (iVar5 < iVar1) {
        lVar6 = (longlong)iVar5;
        iVar5 = iVar5 + 1;
        bVar4 = *(byte *)(lVar6 + *param_2);
      }
      else {
        bVar4 = 0;
      }
      uVar12 = uVar12 << 8 | (uint)bVar4;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
    *(int *)(param_2 + 1) = iVar5;
  }
  uVar9 = 0;
  if (iVar8 != 0) {
    do {
      if (iVar5 < iVar1) {
        lVar6 = (longlong)iVar5;
        iVar5 = iVar5 + 1;
        bVar4 = *(byte *)(lVar6 + *param_2);
      }
      else {
        bVar4 = 0;
      }
      uVar9 = uVar9 << 8 | (uint)bVar4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    *(int *)(param_2 + 1) = iVar5;
  }
  iStack_c = 0;
  iVar10 = uVar9 - uVar12;
  iVar5 = uVar12 + 2 + (CONCAT11(uVar2,uVar3) + 1) * iVar8;
  lVar6 = 0;
  if ((((-1 < iVar5) && (lVar6 = 0, -1 < iVar10)) && (iStack_c = 0, lVar6 = 0, iVar5 <= iVar1)) &&
     (lVar6 = 0, iVar10 <= iVar1 - iVar5)) {
    lVar6 = (longlong)iVar5 + *param_2;
    iStack_c = iVar10;
  }
  *param_1 = lVar6;
  *(undefined4 *)(param_1 + 1) = 0;
  *(int *)((longlong)param_1 + 0xc) = iStack_c;
  return param_1;
}




/* FUN_1802cd410 @ 0x1802cd410 */

int FUN_1802cd410(longlong param_1,uint param_2,char *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = (uint)*(byte *)((ulonglong)param_2 + 4 + param_1) * 0x100 +
          (uint)*(byte *)((ulonglong)param_2 + 5 + param_1);
  if (iVar4 != 0) {
    do {
      uVar1 = iVar3 * 0x10 + param_2 + 0xc;
      uVar2 = (ulonglong)uVar1;
      if (((((uint)*(byte *)((ulonglong)uVar1 + param_1) == (int)*param_3) &&
           ((uint)*(byte *)(uVar2 + 1 + param_1) == (int)param_3[1])) &&
          ((uint)*(byte *)(uVar2 + 2 + param_1) == (int)param_3[2])) &&
         ((uint)*(byte *)(uVar2 + 3 + param_1) == (int)param_3[3])) {
        return (((uint)*(byte *)(uVar2 + 8 + param_1) * 0x100 + (uint)*(byte *)(uVar2 + 9 + param_1)
                ) * 0x100 + (uint)*(byte *)(uVar2 + 10 + param_1)) * 0x100 +
               (uint)*(byte *)(uVar2 + 0xb + param_1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return 0;
}




/* FUN_1802cd4d0 @ 0x1802cd4d0 */

int FUN_1802cd4d0(char *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = *param_1;
  if (((((cVar1 != '1') || (param_1[1] != '\0')) || (param_1[2] != '\0')) || (param_1[3] != '\0'))
     && (((cVar1 != 't' || (param_1[1] != 'y')) || ((param_1[2] != 'p' || (param_1[3] != '1')))))) {
    if (cVar1 == 'O') {
      if ((param_1[1] != 'T') || (param_1[2] != 'T')) goto LAB_1802cd54a;
      bVar2 = param_1[3] == 'O';
    }
    else if (cVar1 == '\0') {
      if ((param_1[1] != '\x01') || (param_1[2] != '\0')) goto LAB_1802cd54a;
      bVar2 = param_1[3] == '\0';
    }
    else {
      if (cVar1 != 't') {
        return -1;
      }
      if ((param_1[1] != 'r') || (param_1[2] != 'u')) goto LAB_1802cd54a;
      bVar2 = param_1[3] == 'e';
    }
    if (!bVar2) {
LAB_1802cd54a:
      if (((((cVar1 == 't') && (param_1[1] == 't')) && (param_1[2] == 'c')) &&
          ((param_1[3] == 'f' &&
           (((uint)(byte)param_1[5] * 0x10000 + (uint)(byte)param_1[6] * 0x100 +
             (uint)(byte)param_1[4] * 0x1000000 + ((byte)param_1[7] - 0x10000) & 0xfffeffff) == 0)))
          ) && (param_2 < (int)((((uint)(byte)param_1[8] * 0x100 + (uint)(byte)param_1[9]) * 0x100 +
                                (uint)(byte)param_1[10]) * 0x100 + (uint)(byte)param_1[0xb]))) {
        return (((uint)(byte)param_1[(longlong)(param_2 * 4) + 0xc] * 0x100 +
                (uint)(byte)param_1[(longlong)(param_2 * 4) + 0xd]) * 0x100 +
               (uint)(byte)param_1[(longlong)(param_2 * 4) + 0xe]) * 0x100 +
               (uint)(byte)param_1[(longlong)(param_2 * 4) + 0xf];
      }
      return -1;
    }
  }
  return -(uint)(param_2 != 0);
}




/* FUN_1802cd600 @ 0x1802cd600 */

undefined4 * FUN_1802cd600(undefined4 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  int local_res8 [2];
  undefined8 local_res20;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  
  lVar7 = 0;
  local_res8[0] = 0;
  local_res20 = 0;
  puVar4 = (undefined8 *)FUN_1802cd0d0(&local_48,param_3,0x12);
  local_48 = *puVar4;
  uStack_40._0_4_ = *(int *)(puVar4 + 1);
  uStack_40._4_4_ = *(int *)((longlong)puVar4 + 0xc);
  lVar6 = lVar7;
  do {
    if ((int)uStack_40._4_4_ <= (int)uStack_40) break;
    uVar1 = FUN_1802ccf20(&local_48);
    *(undefined4 *)((longlong)&local_res20 + lVar6 * 4) = uVar1;
    lVar6 = lVar6 + 1;
  } while (lVar6 < 2);
  iVar3 = local_res20._4_4_;
  if ((local_res20._4_4_ != 0) && ((uint)local_res20 != 0)) {
    uStack_40._4_4_ = 0;
    local_48 = 0;
    if ((-1 < local_res20) &&
       (((local_48 = 0, -1 < (int)(uint)local_res20 &&
         (uStack_40._4_4_ = 0, local_48 = 0, local_res20._4_4_ <= *(int *)((longlong)param_2 + 0xc))
         ) && (local_48 = 0,
              (int)(uint)local_res20 <= *(int *)((longlong)param_2 + 0xc) - local_res20._4_4_)))) {
      local_48 = (longlong)local_res20._4_4_ + *param_2;
      uStack_40._4_4_ = (uint)local_res20;
    }
    uStack_40 = (ulonglong)uStack_40._4_4_ << 0x20;
    puVar4 = (undefined8 *)FUN_1802cd0d0(local_38,&local_48,0x13);
    local_48 = *puVar4;
    uStack_40._0_4_ = *(int *)(puVar4 + 1);
    uStack_40._4_4_ = *(int *)((longlong)puVar4 + 0xc);
    do {
      if ((int)uStack_40._4_4_ <= (int)uStack_40) break;
      iVar2 = FUN_1802ccf20(&local_48);
      local_res8[lVar7] = iVar2;
      lVar7 = lVar7 + 1;
    } while (lVar7 < 1);
    if (local_res8[0] != 0) {
      iVar3 = local_res8[0] + iVar3;
      if ((*(int *)((longlong)param_2 + 0xc) < iVar3) || (iVar3 < 0)) {
        iVar3 = *(int *)((longlong)param_2 + 0xc);
      }
      *(int *)(param_2 + 1) = iVar3;
      puVar5 = (undefined4 *)FUN_1802ccde0(local_38,param_2);
      local_48._0_4_ = *puVar5;
      local_48._4_4_ = puVar5[1];
      uStack_40._0_4_ = puVar5[2];
      uStack_40._4_4_ = puVar5[3];
      goto LAB_1802cd726;
    }
  }
  local_48._0_4_ = 0;
  local_48._4_4_ = 0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
LAB_1802cd726:
  *param_1 = (undefined4)local_48;
  param_1[1] = local_48._4_4_;
  param_1[2] = (int)uStack_40;
  param_1[3] = uStack_40._4_4_;
  return param_1;
}




/* FUN_1802cd740 @ 0x1802cd740 */

/* WARNING: Removing unreachable block (ram,0x0001802cd8f7) */

undefined8 FUN_1802cd740(longlong param_1,longlong param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  int local_res8 [4];
  undefined4 local_res18;
  int local_res20 [2];
  int local_98 [4];
  undefined8 local_88;
  uint uStack_80;
  uint uStack_7c;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  undefined8 uStack_60;
  undefined1 local_58 [24];
  
  *(longlong *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  uVar13 = 0;
  local_78._0_4_ = 0;
  local_78._4_4_ = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  local_res18 = param_3;
  uVar5 = FUN_1802cd410(param_2,param_3,&DAT_180afb590);
  iVar6 = FUN_1802cd410(param_2,param_3,&DAT_180afb580);
  *(int *)(param_1 + 0x18) = iVar6;
  iVar7 = FUN_1802cd410(param_2,param_3,&DAT_180af7d34);
  *(int *)(param_1 + 0x1c) = iVar7;
  local_res8[2] = FUN_1802cd410(param_2,param_3,&DAT_180afb588);
  *(int *)(param_1 + 0x20) = local_res8[2];
  iVar8 = FUN_1802cd410(param_2,param_3,&DAT_180afb5a8);
  *(int *)(param_1 + 0x24) = iVar8;
  local_res8[0] = FUN_1802cd410(param_2,local_res18,&DAT_180afb5b0);
  *(int *)(param_1 + 0x28) = local_res8[0];
  uVar9 = FUN_1802cd410(param_2,local_res18,&DAT_180afb598);
  *(undefined4 *)(param_1 + 0x2c) = uVar9;
  uVar9 = FUN_1802cd410(param_2,local_res18,&DAT_180afb5a0);
  *(undefined4 *)(param_1 + 0x30) = uVar9;
  if (uVar5 == 0) {
    return 0;
  }
  if (iVar7 == 0) {
    return 0;
  }
  if (iVar8 == 0) {
    return 0;
  }
  if (local_res8[0] == 0) {
    return 0;
  }
  if (local_res8[2] != 0) {
    if (iVar6 == 0) {
      return 0;
    }
    goto LAB_1802cdb44;
  }
  local_res8[2] = 0;
  local_res8[0] = 2;
  local_res20[0] = 0;
  local_98[0] = 0;
  uVar10 = FUN_1802cd410(param_2,local_res18,&DAT_180afb5d0);
  if (uVar10 == 0) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  local_78 = (ulonglong)uVar10 + param_2;
  uStack_6c = 0x20000000;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  uStack_70 = 0;
  auVar4._8_4_ = 0;
  auVar4._0_8_ = local_78;
  auVar4._12_4_ = 0x20000000;
  uStack_7c = 0x20000000;
  *(undefined1 (*) [16])(param_1 + 0x40) = auVar4;
  if (*(byte *)(local_78 + 2) < 0x20000001) {
    uStack_7c = (uint)*(byte *)(local_78 + 2);
  }
  uStack_80 = uStack_7c;
  local_88 = local_78;
  uStack_7c = 0x20000000;
  FUN_1802ccde0(&local_68,&local_88);
  plVar11 = (longlong *)FUN_1802ccde0(&local_68,&local_88);
  local_68 = *plVar11;
  uStack_60 = plVar11[1];
  puVar12 = (undefined8 *)FUN_1802cd2a0(&local_78,&local_68,0);
  local_78._0_4_ = (undefined4)*puVar12;
  local_78._4_4_ = (undefined4)((ulonglong)*puVar12 >> 0x20);
  uStack_70 = (undefined4)puVar12[1];
  uStack_6c = (undefined4)((ulonglong)puVar12[1] >> 0x20);
  FUN_1802ccde0(&local_68,&local_88);
  puVar12 = (undefined8 *)FUN_1802ccde0(&local_68,&local_88);
  uVar3 = puVar12[1];
  *(undefined8 *)(param_1 + 0x60) = *puVar12;
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  plVar11 = (longlong *)FUN_1802cd0d0(&local_68,&local_78,0x11);
  local_68 = *plVar11;
  uStack_60 = plVar11[1];
  uVar14 = uVar13;
  do {
    if (uStack_60._4_4_ <= (int)uStack_60) break;
    iVar6 = FUN_1802ccf20(&local_68);
    local_res8[uVar14 + 2] = iVar6;
    uVar14 = uVar14 + 1;
  } while ((longlong)uVar14 < 1);
  plVar11 = (longlong *)FUN_1802cd0d0(&local_68,&local_78,0x106);
  local_68 = *plVar11;
  uStack_60 = plVar11[1];
  uVar14 = uVar13;
  do {
    if (uStack_60._4_4_ <= (int)uStack_60) break;
    iVar6 = FUN_1802ccf20(&local_68);
    local_res8[uVar14] = iVar6;
    uVar14 = uVar14 + 1;
  } while ((longlong)uVar14 < 1);
  plVar11 = (longlong *)FUN_1802cd0d0(&local_68,&local_78,0x124);
  local_68 = *plVar11;
  uStack_60 = plVar11[1];
  uVar14 = uVar13;
  do {
    if (uStack_60._4_4_ <= (int)uStack_60) break;
    iVar6 = FUN_1802ccf20(&local_68);
    local_res20[uVar14] = iVar6;
    uVar14 = uVar14 + 1;
  } while ((longlong)uVar14 < 1);
  plVar11 = (longlong *)FUN_1802cd0d0(&local_68,&local_78,0x125);
  local_68 = *plVar11;
  uStack_60 = plVar11[1];
  uVar14 = uVar13;
  do {
    if (uStack_60._4_4_ <= (int)uStack_60) break;
    iVar6 = FUN_1802ccf20(&local_68);
    local_98[uVar14] = iVar6;
    uVar14 = uVar14 + 1;
  } while ((longlong)uVar14 < 1);
  local_68 = CONCAT44(local_78._4_4_,(undefined4)local_78);
  uStack_60 = CONCAT44(uStack_6c,uStack_70);
  local_78._0_4_ = (undefined4)local_88;
  local_78._4_4_ = local_88._4_4_;
  uStack_70 = uStack_80;
  uStack_6c = uStack_7c;
  puVar12 = (undefined8 *)FUN_1802cd600(local_58,&local_78,&local_68);
  iVar7 = local_98[0];
  iVar6 = local_res8[2];
  uVar3 = puVar12[1];
  *(undefined8 *)(param_1 + 0x70) = *puVar12;
  *(undefined8 *)(param_1 + 0x78) = uVar3;
  if (local_res8[0] != 2) {
    return 0;
  }
  if (local_res8[2] == 0) {
    return 0;
  }
  uVar10 = uStack_7c;
  if (local_res20[0] != 0) {
    lVar15 = (longlong)local_98[0];
    if (local_98[0] == 0) {
      return 0;
    }
    if ((int)uStack_7c < local_res20[0]) {
LAB_1802cdac1:
      uStack_80 = uVar10;
    }
    else {
      uStack_80 = local_res20[0];
      if (local_res20[0] < 0) goto LAB_1802cdac1;
    }
    puVar12 = (undefined8 *)FUN_1802ccde0(local_58,&local_88);
    uVar3 = puVar12[1];
    *(undefined8 *)(param_1 + 0x80) = *puVar12;
    *(undefined8 *)(param_1 + 0x88) = uVar3;
    local_68 = 0;
    uStack_60 = 0;
    if (((-1 < iVar7) && (-1 < (int)(uStack_7c - iVar7))) && (iVar7 <= (int)uStack_7c)) {
      uStack_60 = (ulonglong)(uStack_7c - iVar7) << 0x20;
      local_68 = lVar15 + local_88;
    }
    *(longlong *)(param_1 + 0x90) = local_68;
    *(longlong *)(param_1 + 0x98) = uStack_60;
    uVar10 = uStack_7c;
  }
  if ((int)uVar10 < iVar6) {
LAB_1802cdb2c:
    uStack_80 = uVar10;
  }
  else {
    uStack_80 = iVar6;
    if (iVar6 < 0) goto LAB_1802cdb2c;
  }
  puVar12 = (undefined8 *)FUN_1802ccde0(local_58,&local_88);
  uVar3 = puVar12[1];
  *(undefined8 *)(param_1 + 0x50) = *puVar12;
  *(undefined8 *)(param_1 + 0x58) = uVar3;
LAB_1802cdb44:
  uVar10 = FUN_1802cd410(param_2,local_res18,&DAT_180afb5d8);
  if (uVar10 == 0) {
    iVar6 = 0xffff;
  }
  else {
    iVar6 = (uint)*(byte *)((ulonglong)uVar10 + 4 + param_2) * 0x100 +
            (uint)*(byte *)((ulonglong)uVar10 + 5 + param_2);
  }
  *(int *)(param_1 + 0x14) = iVar6;
  bVar1 = *(byte *)((ulonglong)uVar5 + 2 + param_2);
  bVar2 = *(byte *)((ulonglong)uVar5 + 3 + param_2);
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar6 = (uint)bVar1 * 0x100 + (uint)bVar2;
  if (iVar6 != 0) {
    do {
      uVar10 = uVar5 + 4 + (int)uVar13 * 8;
      uVar14 = (ulonglong)uVar10;
      iVar7 = (uint)*(byte *)((ulonglong)uVar10 + param_2) * 0x100 +
              (uint)*(byte *)((ulonglong)uVar10 + 1 + param_2);
      if ((iVar7 == 0) ||
         ((iVar7 == 3 &&
          ((iVar7 = (uint)*(byte *)(uVar14 + 3 + param_2) +
                    (uint)*(byte *)(uVar14 + 2 + param_2) * 0x100, iVar7 == 1 || (iVar7 == 10))))))
      {
        *(uint *)(param_1 + 0x34) =
             (uint)*(byte *)(uVar14 + 7 + param_2) +
             ((uint)*(byte *)(uVar14 + 6 + param_2) +
             ((uint)*(byte *)(uVar14 + 5 + param_2) + (uint)*(byte *)(uVar14 + 4 + param_2) * 0x100)
             * 0x100) * 0x100 + uVar5;
      }
      uVar10 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar10;
    } while ((int)uVar10 < iVar6);
    if (*(int *)(param_1 + 0x34) != 0) {
      *(uint *)(param_1 + 0x38) =
           (uint)*(byte *)((longlong)*(int *)(param_1 + 0x1c) + 0x33 + param_2) +
           (uint)*(byte *)((longlong)*(int *)(param_1 + 0x1c) + 0x32 + param_2) * 0x100;
      return 1;
    }
  }
  return 0;
}




/* FUN_1802cdc40 @ 0x1802cdc40 */

uint FUN_1802cdc40(longlong param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ushort uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  ushort uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ushort uVar15;
  
  uVar13 = (ulonglong)*(uint *)(param_1 + 0x34);
  lVar3 = *(longlong *)(param_1 + 8);
  sVar10 = (ushort)*(byte *)(uVar13 + lVar3) * 0x100 + (ushort)*(byte *)(uVar13 + 1 + lVar3);
  if (sVar10 == 0) {
    if ((int)param_2 <
        (int)((uint)*(byte *)(uVar13 + 2 + lVar3) * 0x100 + (*(byte *)(uVar13 + 3 + lVar3) - 6))) {
      return (uint)*(byte *)(uVar13 + (longlong)(int)param_2 + 6 + lVar3);
    }
  }
  else if (sVar10 == 6) {
    uVar4 = (uint)*(byte *)(uVar13 + 6 + lVar3) * 0x100 + (uint)*(byte *)(uVar13 + 7 + lVar3);
    if ((uVar4 <= param_2) &&
       (param_2 < (uint)*(byte *)(uVar13 + 9 + lVar3) +
                  (uint)*(byte *)(uVar13 + 8 + lVar3) * 0x100 + uVar4)) {
      lVar2 = (param_2 - uVar4) * 2 + uVar13;
      return (uint)*(byte *)(lVar2 + 0xb + lVar3) + (uint)*(byte *)(lVar2 + 10 + lVar3) * 0x100;
    }
  }
  else if (sVar10 != 2) {
    if (sVar10 == 4) {
      uVar15 = (ushort)((ushort)*(byte *)(uVar13 + 6 + lVar3) * 0x100 +
                       (ushort)*(byte *)(uVar13 + 7 + lVar3)) >> 1;
      uVar4 = *(uint *)(param_1 + 0x34) + 0xe;
      uVar11 = (ushort)((ushort)*(byte *)(uVar13 + 9 + lVar3) +
                       (ushort)*(byte *)(uVar13 + 8 + lVar3) * 0x100) >> 1;
      sVar10 = (ushort)*(byte *)(uVar13 + 0xb + lVar3) +
               (ushort)*(byte *)(uVar13 + 10 + lVar3) * 0x100;
      uVar5 = (ushort)((ushort)*(byte *)(uVar13 + 0xc + lVar3) * 0x100 +
                      (ushort)*(byte *)(uVar13 + 0xd + lVar3)) >> 1;
      if ((int)param_2 < 0x10000) {
        uVar8 = uVar4;
        if ((int)((uint)*(byte *)((ulonglong)uVar4 + lVar3 + (ulonglong)uVar5 * 2) * 0x100 +
                 (uint)*(byte *)((ulonglong)uVar4 + lVar3 + 1 + (ulonglong)uVar5 * 2)) <=
            (int)param_2) {
          uVar8 = uVar4 + (uint)uVar5 * 2;
        }
        uVar8 = uVar8 - 2;
        for (; sVar10 != 0; sVar10 = sVar10 + -1) {
          uVar11 = uVar11 >> 1;
          if ((int)((uint)*(byte *)((ulonglong)uVar8 + lVar3 + (ulonglong)uVar11 * 2) * 0x100 +
                   (uint)*(byte *)((ulonglong)uVar8 + lVar3 + 1 + (ulonglong)uVar11 * 2)) <
              (int)param_2) {
            uVar8 = uVar8 + (uint)uVar11 * 2;
          }
        }
        uVar12 = (ulonglong)(((uVar8 - uVar4) + 2 >> 1 & 0xffff) * 2);
        lVar2 = ((uint)uVar15 + (uint)uVar15) + uVar12 + uVar13;
        iVar7 = (uint)*(byte *)(lVar2 + 0x10 + lVar3) * 0x100 +
                (uint)*(byte *)(lVar2 + 0x11 + lVar3);
        if (iVar7 <= (int)param_2) {
          uVar4 = ((uint)uVar15 + (uint)uVar15 * 2) * 2;
          lVar2 = uVar4 + uVar12 + uVar13;
          uVar11 = (ushort)*(byte *)(lVar2 + 0x10 + lVar3) * 0x100 +
                   (ushort)*(byte *)(lVar2 + 0x11 + lVar3);
          if (uVar11 == 0) {
            lVar2 = (uint)uVar15 * 4 + uVar12 + uVar13;
            return (uint)(ushort)((ushort)*(byte *)(lVar2 + 0x10 + lVar3) * 0x100 +
                                  (ushort)*(byte *)(lVar2 + 0x11 + lVar3) + (short)param_2);
          }
          lVar2 = (ulonglong)uVar11 + (longlong)(int)((param_2 - iVar7) * 2) + (ulonglong)uVar4 +
                  uVar12 + uVar13;
          return (uint)*(byte *)(lVar2 + 0x11 + lVar3) +
                 (uint)*(byte *)(lVar2 + 0x10 + lVar3) * 0x100;
        }
      }
    }
    else if ((ushort)(sVar10 - 0xcU) < 2) {
      iVar7 = 0;
      iVar9 = (((uint)*(byte *)(uVar13 + 0xd + lVar3) +
               (uint)*(byte *)(uVar13 + 0xc + lVar3) * 0x100) * 0x100 +
              (uint)*(byte *)(uVar13 + 0xe + lVar3)) * 0x100 + (uint)*(byte *)(uVar13 + 0xf + lVar3)
      ;
      if (0 < iVar9) {
        lVar2 = uVar13 + lVar3;
        lVar14 = uVar13 + lVar3;
        do {
          iVar1 = (iVar9 - iVar7 >> 1) + iVar7;
          lVar6 = (longlong)(iVar1 * 0xc);
          uVar4 = (uint)*(byte *)(lVar6 + 0x11 + lVar2) * 0x10000 +
                  (uint)*(byte *)(lVar6 + 0x12 + lVar2) * 0x100 +
                  (uint)*(byte *)(lVar6 + 0x10 + lVar2) * 0x1000000 +
                  (uint)*(byte *)(lVar6 + 0x13 + lVar2);
          if (uVar4 <= param_2) {
            if (param_2 <=
                (uint)*(byte *)(lVar14 + 0x15 + lVar6) * 0x10000 +
                (uint)*(byte *)(lVar14 + 0x16 + lVar6) * 0x100 +
                (uint)*(byte *)(lVar14 + 0x14 + lVar6) * 0x1000000 +
                (uint)*(byte *)(lVar14 + 0x17 + lVar6)) {
              lVar3 = lVar6 + uVar13 + lVar3;
              uVar8 = (uint)*(byte *)(lVar3 + 0x19) * 0x10000 +
                      (uint)*(byte *)(lVar3 + 0x1a) * 0x100 +
                      (uint)*(byte *)(lVar3 + 0x18) * 0x1000000 + (uint)*(byte *)(lVar3 + 0x1b);
              if (sVar10 != 0xc) {
                return uVar8;
              }
              return param_2 + (uVar8 - uVar4);
            }
            iVar7 = iVar1 + 1;
            iVar1 = iVar9;
          }
          iVar9 = iVar1;
        } while (iVar7 < iVar9);
      }
    }
  }
  return 0;
}




/* FUN_1802cdff0 @ 0x1802cdff0 */

int FUN_1802cdff0(longlong param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  
  if ((param_2 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x38) < 2)) {
    if (*(int *)(param_1 + 0x38) == 0) {
      pbVar1 = (byte *)((longlong)(param_2 * 2) + *(longlong *)(param_1 + 8) +
                       (longlong)*(int *)(param_1 + 0x18));
      iVar2 = *(int *)(param_1 + 0x20) + ((uint)*pbVar1 * 0x100 + (uint)pbVar1[1]) * 2;
      if (iVar2 == *(int *)(param_1 + 0x20) + ((uint)pbVar1[2] * 0x100 + (uint)pbVar1[3]) * 2) {
        iVar2 = -1;
      }
      return iVar2;
    }
    pbVar1 = (byte *)((longlong)*(int *)(param_1 + 0x18) +
                     (longlong)(param_2 * 4) + *(longlong *)(param_1 + 8));
    iVar2 = (uint)pbVar1[3] +
            ((uint)pbVar1[2] + ((uint)*pbVar1 * 0x100 + (uint)pbVar1[1]) * 0x100) * 0x100 +
            *(int *)(param_1 + 0x20);
    if (iVar2 == (uint)pbVar1[7] +
                 ((uint)pbVar1[6] + ((uint)pbVar1[4] * 0x100 + (uint)pbVar1[5]) * 0x100) * 0x100 +
                 *(int *)(param_1 + 0x20)) {
      iVar2 = -1;
    }
    return iVar2;
  }
  return -1;
}




/* FUN_1802ce0d0 @ 0x1802ce0d0 */

int FUN_1802ce0d0(longlong param_1,int param_2,int param_3,int param_4,undefined2 param_5,
                 undefined2 param_6,int param_7,int param_8,int param_9,int param_10)

{
  longlong lVar1;
  
  if (param_4 != 0) {
    if (param_3 != 0) {
      lVar1 = (longlong)param_2 * 0xe;
      param_2 = param_2 + 1;
      *(short *)(lVar1 + param_1) = (short)(param_7 + param_9 >> 1);
      *(undefined1 *)(lVar1 + 0xc + param_1) = 3;
      *(undefined2 *)(lVar1 + 4 + param_1) = (undefined2)param_9;
      *(undefined2 *)(lVar1 + 6 + param_1) = (undefined2)param_10;
      *(short *)(lVar1 + 2 + param_1) = (short)(param_8 + param_10 >> 1);
    }
    lVar1 = (longlong)param_2 * 0xe;
    *(undefined2 *)(lVar1 + param_1) = param_5;
    *(undefined2 *)(lVar1 + 2 + param_1) = param_6;
    *(short *)(lVar1 + 4 + param_1) = (short)param_7;
    *(undefined1 *)(lVar1 + 0xc + param_1) = 3;
    *(short *)(lVar1 + 6 + param_1) = (short)param_8;
    return param_2 + 1;
  }
  lVar1 = (longlong)param_2 * 0xe;
  *(undefined2 *)(lVar1 + param_1) = param_5;
  *(undefined2 *)(lVar1 + 2 + param_1) = param_6;
  if (param_3 != 0) {
    *(undefined2 *)(lVar1 + 4 + param_1) = (undefined2)param_9;
    *(undefined2 *)(lVar1 + 6 + param_1) = (undefined2)param_10;
    *(undefined1 *)(lVar1 + 0xc + param_1) = 3;
    return param_2 + 1;
  }
  *(undefined1 *)(lVar1 + 0xc + param_1) = 2;
  *(undefined4 *)(lVar1 + 4 + param_1) = 0;
  return param_2 + 1;
}




/* FUN_1802ce1c0 @ 0x1802ce1c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_1802ce1c0(longlong param_1,undefined8 param_2,longlong *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  short sVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  ulonglong uVar13;
  void *pvVar14;
  ulonglong uVar15;
  byte bVar16;
  short sVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  byte *pbVar21;
  short *psVar22;
  byte *pbVar23;
  undefined4 uVar24;
  void *pvVar25;
  byte bVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
  byte *pbVar30;
  longlong lVar31;
  undefined2 uVar32;
  undefined2 *puVar33;
  ulonglong uVar34;
  longlong lVar35;
  ulonglong uVar36;
  undefined4 uVar37;
  ulonglong uVar38;
  longlong lVar39;
  undefined4 uVar40;
  uint uVar41;
  ulonglong uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  void *local_res8;
  uint local_108;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  byte *local_e8;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  
  lVar31 = *(longlong *)(param_1 + 8);
  pvVar25 = (void *)0x0;
  iVar8 = FUN_1802cdff0();
  *param_3 = 0;
  fVar7 = DAT_180b26848;
  if (iVar8 < 0) {
LAB_1802cee40:
    pvVar12 = (void *)0x0;
  }
  else {
    lVar35 = (longlong)iVar8;
    sVar17 = (ushort)*(byte *)(lVar35 + lVar31) * 0x100 + (ushort)*(byte *)(lVar35 + 1 + lVar31);
    if (sVar17 < 1) {
      pvVar12 = pvVar25;
      if (sVar17 == -1) {
        pbVar21 = (byte *)(lVar31 + 10 + lVar35);
        do {
          lVar31 = 0;
          bVar16 = pbVar21[1];
          fVar45 = 0.0;
          pbVar30 = pbVar21 + 2;
          fVar46 = 0.0;
          pbVar1 = pbVar21 + 3;
          pbVar23 = pbVar21 + 4;
          local_res8 = (void *)0x0;
          if ((bVar16 & 2) != 0) {
            if ((bVar16 & 1) == 0) {
              iVar8 = (int)(char)*pbVar23;
              iVar11 = (int)(char)pbVar21[5];
              pbVar23 = pbVar21 + 6;
            }
            else {
              iVar8 = (int)(short)((ushort)pbVar21[5] + (ushort)*pbVar23 * 0x100);
              iVar11 = (int)(short)((ushort)pbVar21[7] + (ushort)pbVar21[6] * 0x100);
              pbVar23 = pbVar21 + 8;
            }
            fVar46 = (float)iVar11;
            fVar45 = (float)iVar8;
          }
          pbVar21 = pbVar23;
          if ((bVar16 & 8) == 0) {
            if ((bVar16 & 0x40) == 0) {
              if ((char)bVar16 < '\0') {
                pbVar23 = pbVar21 + 4;
                pbVar2 = pbVar21 + 5;
                local_e0 = (float)(int)(short)((ushort)pbVar21[1] + (ushort)*pbVar21 * 0x100) *
                           fVar7;
                pbVar3 = pbVar21 + 6;
                pbVar4 = pbVar21 + 7;
                fStack_dc = (float)(int)(short)((ushort)pbVar21[3] + (ushort)pbVar21[2] * 0x100) *
                            fVar7;
                pbVar21 = pbVar21 + 8;
                fStack_d8 = (float)(int)(short)((ushort)*pbVar2 + (ushort)*pbVar23 * 0x100) * fVar7;
                fStack_d4 = (float)(int)(short)((ushort)*pbVar4 + (ushort)*pbVar3 * 0x100) * fVar7;
              }
              else {
                fStack_d4 = (float)((ulonglong)_UNK_180b28208 >> 0x20);
                fStack_d8 = (float)_UNK_180b28208;
                fStack_dc = (float)((ulonglong)_DAT_180b28200 >> 0x20);
                local_e0 = (float)_DAT_180b28200;
              }
            }
            else {
              pbVar23 = pbVar21 + 1;
              fStack_d8 = 0.0;
              bVar5 = *pbVar21;
              fStack_dc = 0.0;
              pbVar2 = pbVar21 + 2;
              pbVar3 = pbVar21 + 3;
              pbVar21 = pbVar21 + 4;
              local_e0 = (float)(int)(short)((ushort)*pbVar23 + (ushort)bVar5 * 0x100) * fVar7;
              fStack_d4 = (float)(int)(short)((ushort)*pbVar3 + (ushort)*pbVar2 * 0x100) * fVar7;
            }
          }
          else {
            pbVar23 = pbVar21 + 1;
            fStack_d8 = 0.0;
            bVar5 = *pbVar21;
            fStack_dc = 0.0;
            pbVar21 = pbVar21 + 2;
            local_e0 = (float)(int)(short)((ushort)*pbVar23 + (ushort)bVar5 * 0x100) * fVar7;
            fStack_d4 = local_e0;
          }
          fVar47 = SQRT(fStack_dc * fStack_dc + local_e0 * local_e0);
          fVar48 = SQRT(fStack_d4 * fStack_d4 + fStack_d8 * fStack_d8);
          if (*(int *)(param_1 + 0x4c) == 0) {
            iVar8 = FUN_1802ce1c0();
          }
          else {
            iVar8 = FUN_1802d0170(param_1,(uint)*pbVar30 * 0x100 + (uint)*pbVar1,&local_res8);
          }
          pvVar14 = pvVar12;
          if (0 < iVar8) {
            lVar39 = (longlong)iVar8;
            lVar35 = lVar31;
            if (3 < lVar39) {
              lVar20 = (lVar39 - 4U >> 2) + 1;
              lVar35 = lVar20 * 4;
              do {
                fVar43 = (float)(int)*(short *)((longlong)local_res8 + lVar31 + 2);
                sVar17 = *(short *)((longlong)local_res8 + lVar31);
                *(short *)((longlong)local_res8 + lVar31) =
                     (short)(int)(((float)(int)sVar17 * local_e0 + fVar43 * fStack_d8 + fVar45) *
                                 fVar47);
                *(short *)((longlong)local_res8 + lVar31 + 2) =
                     (short)(int)(((float)(int)sVar17 * fStack_dc + fVar43 * fStack_d4 + fVar46) *
                                 fVar48);
                fVar43 = (float)(int)*(short *)((longlong)local_res8 + lVar31 + 6);
                fVar44 = (float)(int)*(short *)((longlong)local_res8 + lVar31 + 4);
                *(short *)((longlong)local_res8 + lVar31 + 4) =
                     (short)(int)((fVar44 * local_e0 + fVar43 * fStack_d8 + fVar45) * fVar47);
                *(short *)((longlong)local_res8 + lVar31 + 6) =
                     (short)(int)((fVar44 * fStack_dc + fVar43 * fStack_d4 + fVar46) * fVar48);
                fVar43 = (float)(int)*(short *)((longlong)local_res8 + lVar31 + 0x10);
                fVar44 = (float)(int)*(short *)((longlong)local_res8 + lVar31 + 0xe);
                *(short *)((longlong)local_res8 + lVar31 + 0xe) =
                     (short)(int)((fVar44 * local_e0 + fVar43 * fStack_d8 + fVar45) * fVar47);
                *(short *)((longlong)local_res8 + lVar31 + 0x10) =
                     (short)(int)((fVar44 * fStack_dc + fVar43 * fStack_d4 + fVar46) * fVar48);
                fVar43 = (float)(int)*(short *)((longlong)local_res8 + lVar31 + 0x14);
                fVar44 = (float)(int)*(short *)((longlong)local_res8 + lVar31 + 0x12);
                *(short *)((longlong)local_res8 + lVar31 + 0x12) =
                     (short)(int)((fVar44 * local_e0 + fVar43 * fStack_d8 + fVar45) * fVar47);
                *(short *)((longlong)local_res8 + lVar31 + 0x14) =
                     (short)(int)((fVar44 * fStack_dc + fVar43 * fStack_d4 + fVar46) * fVar48);
                fVar43 = (float)(int)*(short *)(lVar31 + 0x1e + (longlong)local_res8);
                fVar44 = (float)(int)*(short *)(lVar31 + 0x1c + (longlong)local_res8);
                *(short *)(lVar31 + 0x1c + (longlong)local_res8) =
                     (short)(int)((fVar44 * local_e0 + fVar43 * fStack_d8 + fVar45) * fVar47);
                *(short *)(lVar31 + 0x1e + (longlong)local_res8) =
                     (short)(int)((fVar44 * fStack_dc + fVar43 * fStack_d4 + fVar46) * fVar48);
                fVar43 = (float)(int)*(short *)(lVar31 + 0x22 + (longlong)local_res8);
                fVar44 = (float)(int)*(short *)(lVar31 + 0x20 + (longlong)local_res8);
                *(short *)(lVar31 + 0x20 + (longlong)local_res8) =
                     (short)(int)((fVar44 * local_e0 + fVar43 * fStack_d8 + fVar45) * fVar47);
                *(short *)(lVar31 + 0x22 + (longlong)local_res8) =
                     (short)(int)((fVar44 * fStack_dc + fVar43 * fStack_d4 + fVar46) * fVar48);
                fVar43 = (float)(int)*(short *)(lVar31 + 0x2c + (longlong)local_res8);
                fVar44 = (float)(int)*(short *)(lVar31 + 0x2a + (longlong)local_res8);
                *(short *)(lVar31 + 0x2a + (longlong)local_res8) =
                     (short)(int)((fVar44 * local_e0 + fVar43 * fStack_d8 + fVar45) * fVar47);
                *(short *)(lVar31 + 0x2c + (longlong)local_res8) =
                     (short)(int)((fVar44 * fStack_dc + fVar43 * fStack_d4 + fVar46) * fVar48);
                fVar43 = (float)(int)*(short *)(lVar31 + 0x30 + (longlong)local_res8);
                fVar44 = (float)(int)*(short *)(lVar31 + 0x2e + (longlong)local_res8);
                *(short *)(lVar31 + 0x2e + (longlong)local_res8) =
                     (short)(int)((fVar44 * local_e0 + fVar43 * fStack_d8 + fVar45) * fVar47);
                *(short *)(lVar31 + 0x30 + (longlong)local_res8) =
                     (short)(int)((fVar44 * fStack_dc + fVar43 * fStack_d4 + fVar46) * fVar48);
                lVar31 = lVar31 + 0x38;
                lVar20 = lVar20 + -1;
              } while (lVar20 != 0);
            }
            if (lVar35 < lVar39) {
              lVar31 = lVar35 * 0xe;
              lVar35 = lVar39 - lVar35;
              do {
                fVar43 = (float)(int)*(short *)(lVar31 + 2 + (longlong)local_res8);
                sVar17 = *(short *)(lVar31 + (longlong)local_res8);
                *(short *)(lVar31 + (longlong)local_res8) =
                     (short)(int)(((float)(int)sVar17 * local_e0 + fVar43 * fStack_d8 + fVar45) *
                                 fVar47);
                *(short *)(lVar31 + 2 + (longlong)local_res8) =
                     (short)(int)(((float)(int)sVar17 * fStack_dc + fVar43 * fStack_d4 + fVar46) *
                                 fVar48);
                fVar43 = (float)(int)*(short *)(lVar31 + 6 + (longlong)local_res8);
                fVar44 = (float)(int)*(short *)(lVar31 + 4 + (longlong)local_res8);
                *(short *)(lVar31 + 4 + (longlong)local_res8) =
                     (short)(int)((fVar44 * local_e0 + fVar43 * fStack_d8 + fVar45) * fVar47);
                *(short *)(lVar31 + 6 + (longlong)local_res8) =
                     (short)(int)((fVar44 * fStack_dc + fVar43 * fStack_d4 + fVar46) * fVar48);
                lVar31 = lVar31 + 0xe;
                lVar35 = lVar35 + -1;
              } while (lVar35 != 0);
            }
            if (DAT_180d95e30 != 0) {
              *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
            }
            iVar11 = (int)pvVar25;
            pvVar14 = (void *)mem_alloc((longlong)(iVar8 + iVar11) * 0xe,DAT_180d95e38);
            if (pvVar14 == (void *)0x0) {
              if (pvVar12 != (void *)0x0) {
                if (DAT_180d95e30 != 0) {
                  *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
                }
                pool_allocator_free(pvVar12,DAT_180d95e38);
              }
              if (local_res8 != (void *)0x0) {
                if (DAT_180d95e30 != 0) {
                  *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
                }
                pool_allocator_free(local_res8,DAT_180d95e38);
              }
              goto LAB_1802cee40;
            }
            if (0 < iVar11) {
              memcpy(pvVar14,pvVar12,(longlong)iVar11 * 0xe);
            }
            memcpy((void *)((longlong)iVar11 * 0xe + (longlong)pvVar14),local_res8,lVar39 * 0xe);
            if (pvVar12 != (void *)0x0) {
              if (DAT_180d95e30 != 0) {
                *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
              }
              pool_allocator_free(pvVar12,DAT_180d95e38);
            }
            if ((local_res8 != (void *)0x0) && (DAT_180d95e30 != 0)) {
              *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
            }
            pool_allocator_free(local_res8,DAT_180d95e38);
            pvVar25 = (void *)(ulonglong)(uint)(iVar8 + iVar11);
          }
          pvVar12 = pvVar14;
          if ((bVar16 & 0x20) == 0) {
            *param_3 = (longlong)pvVar14;
            return pvVar25;
          }
        } while( true );
      }
    }
    else {
      local_e8 = (byte *)(lVar31 + 10 + lVar35);
      uVar24 = 0;
      bVar26 = 0;
      lVar39 = (longlong)(sVar17 * 2);
      bVar16 = local_e8[lVar39 + -2];
      bVar5 = local_e8[lVar39 + -1];
      pbVar21 = (byte *)(lVar31 + 0xc +
                        (ulonglong)*(byte *)(lVar39 + lVar35 + 0xb + lVar31) +
                        (ulonglong)*(byte *)(lVar39 + lVar35 + 10 + lVar31) * 0x100 + lVar39 +
                        lVar35);
      uVar41 = bVar5 + 1 + (uint)bVar16 * 0x100;
      uVar18 = (ulonglong)uVar41;
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      pvVar12 = (void *)mem_alloc((longlong)(int)(bVar5 + 1 + (uint)bVar16 * 0x100 + sVar17 * 2)
                                      * 0xe);
      if (pvVar12 == (void *)0x0) goto LAB_1802cee40;
      uVar13 = 0;
      bVar16 = 0;
      uVar40 = 0;
      local_f4 = 0;
      if (uVar18 != 0) {
        pbVar30 = (byte *)(lVar39 * 0xe + 0xc + (longlong)pvVar12);
        uVar15 = uVar18;
        do {
          if (bVar16 == 0) {
            bVar26 = *pbVar21;
            if ((bVar26 & 8) != 0) {
              bVar16 = pbVar21[1];
            }
            pbVar21 = pbVar21 + (ulonglong)((bVar26 & 8) != 0) + 1;
          }
          else {
            bVar16 = bVar16 - 1;
          }
          *pbVar30 = bVar26;
          pbVar30 = pbVar30 + 0xe;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      if (uVar18 != 0) {
        puVar33 = (undefined2 *)(lVar39 * 0xe + (longlong)pvVar12);
        uVar15 = uVar13;
        uVar36 = uVar18;
        do {
          if ((*(byte *)(puVar33 + 6) & 2) == 0) {
            if ((*(byte *)(puVar33 + 6) & 0x10) == 0) {
              uVar15 = (ulonglong)
                       (uint)((int)uVar15 +
                             (int)(short)((ushort)*pbVar21 * 0x100 + (ushort)pbVar21[1]));
              pbVar21 = pbVar21 + 2;
            }
          }
          else {
            bVar16 = *pbVar21;
            pbVar21 = pbVar21 + 1;
            uVar10 = (uint)bVar16;
            if ((*(byte *)(puVar33 + 6) & 0x10) == 0) {
              uVar10 = -(uint)bVar16;
            }
            uVar15 = (ulonglong)((int)uVar15 + uVar10);
          }
          *puVar33 = (short)uVar15;
          puVar33 = puVar33 + 7;
          uVar36 = uVar36 - 1;
        } while (uVar36 != 0);
      }
      if (uVar18 != 0) {
        puVar33 = (undefined2 *)((longlong)pvVar12 + lVar39 * 0xe + 2);
        uVar15 = uVar13;
        uVar36 = uVar18;
        do {
          if ((*(byte *)(puVar33 + 5) & 4) == 0) {
            if ((*(byte *)(puVar33 + 5) & 0x20) == 0) {
              uVar15 = (ulonglong)
                       (uint)((int)uVar15 +
                             (int)(short)((ushort)*pbVar21 * 0x100 + (ushort)pbVar21[1]));
              pbVar21 = pbVar21 + 2;
            }
          }
          else {
            bVar16 = *pbVar21;
            pbVar21 = pbVar21 + 1;
            uVar10 = (uint)bVar16;
            if ((*(byte *)(puVar33 + 5) & 0x20) == 0) {
              uVar10 = -(uint)bVar16;
            }
            uVar15 = (ulonglong)((int)uVar15 + uVar10);
          }
          *puVar33 = (short)uVar15;
          puVar33 = puVar33 + 7;
          uVar36 = uVar36 - 1;
        } while (uVar36 != 0);
      }
      local_fc = 0;
      local_100 = 0;
      uVar9 = 0;
      local_108 = 0;
      local_f8 = 0;
      local_f0 = 0;
      uVar15 = uVar13;
      pvVar14 = pvVar25;
      uVar37 = uVar9;
      uVar27 = uVar9;
      if (uVar18 != 0) {
        psVar22 = (short *)(lVar39 * 0xe + (longlong)pvVar12);
        uVar18 = uVar13;
        uVar36 = uVar13;
        uVar34 = uVar13;
        uVar38 = uVar13;
        uVar42 = uVar13;
        do {
          iVar8 = (int)uVar15;
          sVar17 = *psVar22;
          uVar28 = (uint)sVar17;
          uVar19 = (ulonglong)uVar28;
          bVar16 = *(byte *)(psVar22 + 6);
          sVar6 = psVar22[1];
          uVar29 = (uint)sVar6;
          local_res8 = (void *)CONCAT71(local_res8._1_7_,bVar16);
          uVar10 = (uint)uVar13;
          if (local_f4 == uVar10) {
            if (uVar42 != 0) {
              iVar8 = FUN_1802ce0d0(pvVar12,uVar15,pvVar25,pvVar14,(int)uVar36,(int)uVar38,local_f8,
                                    local_fc,(int)uVar18,(int)uVar34);
              uVar34 = (ulonglong)local_f0;
              uVar18 = (ulonglong)local_100;
              bVar16 = (byte)local_res8;
              uVar10 = local_108;
            }
            pvVar14 = (void *)(ulonglong)(~(uint)bVar16 & 1);
            if ((~(uint)bVar16 & 1) == 0) {
              uVar38 = (ulonglong)uVar29;
            }
            else {
              uVar19 = (ulonglong)(uint)(int)psVar22[7];
              uVar38 = (ulonglong)(uint)(int)psVar22[8];
              local_fc = uVar29;
              local_f8 = uVar28;
              if ((*(byte *)(psVar22 + 0xd) & 1) == 0) {
                uVar19 = (ulonglong)(uint)((int)((int)psVar22[7] + uVar28) >> 1);
                uVar38 = (ulonglong)(uint)((int)((int)psVar22[8] + uVar29) >> 1);
              }
              else {
                local_108 = uVar10 + 1;
                uVar42 = uVar42 + 1;
                psVar22 = psVar22 + 7;
              }
            }
            puVar33 = (undefined2 *)((longlong)iVar8 * 0xe + (longlong)pvVar12);
            *(undefined1 *)(puVar33 + 6) = 1;
            *puVar33 = (short)uVar19;
            puVar33[1] = (short)uVar38;
            *(undefined4 *)(puVar33 + 2) = 0;
            local_f4 = (uint)*local_e8 * 0x100 + local_e8[1] + 1;
            local_e8 = local_e8 + 2;
            uVar36 = uVar19;
LAB_1802ce619:
            uVar15 = (ulonglong)(iVar8 + 1);
            pvVar25 = (void *)0x0;
            uVar19 = uVar18;
          }
          else {
            uVar32 = (undefined2)uVar34;
            iVar11 = (int)pvVar25;
            if ((bVar16 & 1) != 0) {
              lVar31 = (longlong)iVar8 * 0xe;
              if (iVar11 == 0) {
                uVar18 = 0;
                uVar32 = 0;
              }
              *(char *)(lVar31 + 0xc + (longlong)pvVar12) = (iVar11 != 0) + '\x02';
              *(short *)(lVar31 + (longlong)pvVar12) = sVar17;
              *(short *)(lVar31 + 2 + (longlong)pvVar12) = sVar6;
              *(short *)(lVar31 + 4 + (longlong)pvVar12) = (short)uVar18;
              uVar18 = (ulonglong)local_100;
              *(undefined2 *)(lVar31 + 6 + (longlong)pvVar12) = uVar32;
              goto LAB_1802ce619;
            }
            if (iVar11 != 0) {
              uVar15 = (ulonglong)(iVar8 + 1);
              puVar33 = (undefined2 *)((longlong)iVar8 * 0xe + (longlong)pvVar12);
              *puVar33 = (short)((int)((int)uVar18 + uVar28) >> 1);
              puVar33[1] = (short)((int)((int)uVar34 + uVar29) >> 1);
              *(undefined1 *)(puVar33 + 6) = 3;
              puVar33[2] = (short)uVar18;
              puVar33[3] = uVar32;
              uVar10 = local_108;
            }
            local_108 = uVar10;
            uVar34 = (ulonglong)uVar29;
            pvVar25 = (void *)0x1;
            local_100 = uVar28;
            local_f0 = uVar29;
          }
          uVar27 = (undefined4)uVar36;
          uVar37 = (undefined4)uVar38;
          uVar40 = (undefined4)uVar19;
          uVar9 = (undefined4)uVar34;
          uVar24 = SUB84(pvVar25,0);
          local_108 = local_108 + 1;
          uVar13 = (ulonglong)local_108;
          uVar42 = uVar42 + 1;
          psVar22 = psVar22 + 7;
          uVar18 = uVar19;
        } while ((longlong)uVar42 < (longlong)(ulonglong)uVar41);
      }
      uVar41 = FUN_1802ce0d0(pvVar12,uVar15,uVar24,pvVar14,uVar27,uVar37,local_f8,local_fc,uVar40,
                             uVar9);
      pvVar25 = pvVar12;
      pvVar12 = (void *)(ulonglong)uVar41;
    }
    *param_3 = (longlong)pvVar25;
  }
  return pvVar12;
}




/* FUN_1802cee90 @ 0x1802cee90 */

void FUN_1802cee90(int *param_1,char param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7,int param_8)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*param_1 != 0) {
    if ((param_1[7] < param_3) || (iVar5 = param_1[7], param_1[1] == 0)) {
      param_1[7] = param_3;
      iVar5 = param_3;
    }
    if ((param_1[9] < param_4) || (iVar3 = param_1[9], param_1[1] == 0)) {
      param_1[9] = param_4;
      iVar3 = param_4;
    }
    if ((param_3 < param_1[6]) || (iVar4 = param_1[6], param_1[1] == 0)) {
      param_1[6] = param_3;
      iVar4 = param_3;
    }
    if ((param_4 < param_1[8]) || (iVar1 = param_1[8], param_1[1] == 0)) {
      param_1[8] = param_4;
      iVar1 = param_4;
    }
    param_1[1] = 1;
    if (param_2 == '\x04') {
      if (iVar5 < param_5) {
        param_1[7] = param_5;
        iVar5 = param_5;
      }
      if (iVar3 < param_6) {
        param_1[9] = param_6;
        iVar3 = param_6;
      }
      if (param_5 < iVar4) {
        param_1[6] = param_5;
        iVar4 = param_5;
      }
      if (param_6 < iVar1) {
        param_1[8] = param_6;
        iVar1 = param_6;
      }
      if (iVar5 < param_7) {
        param_1[7] = param_7;
      }
      if (iVar3 < param_8) {
        param_1[9] = param_8;
      }
      if (param_7 < iVar4) {
        param_1[6] = param_7;
      }
      if (param_8 < iVar1) {
        param_1[8] = param_8;
      }
    }
    param_1[0xc] = param_1[0xc] + 1;
    return;
  }
  iVar5 = param_1[0xc];
  puVar2 = (undefined2 *)((longlong)iVar5 * 0xe + *(longlong *)(param_1 + 10));
  puVar2[2] = (undefined2)param_5;
  puVar2[3] = (undefined2)param_6;
  *(char *)(puVar2 + 6) = param_2;
  *puVar2 = (short)param_3;
  puVar2[1] = (short)param_4;
  puVar2[4] = (undefined2)param_7;
  puVar2[5] = (undefined2)param_8;
  param_1[0xc] = iVar5 + 1;
  return;
}




/* FUN_1802cefc0 @ 0x1802cefc0 */

void FUN_1802cefc0(int *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  if (((float)param_1[2] != (float)param_1[4]) || ((float)param_1[5] != (float)param_1[3])) {
    iVar4 = (int)(float)param_1[3];
    iVar5 = (int)(float)param_1[2];
    if (*param_1 != 0) {
      if ((param_1[7] < iVar5) || (param_1[1] == 0)) {
        param_1[7] = iVar5;
      }
      if ((param_1[9] < iVar4) || (param_1[1] == 0)) {
        param_1[9] = iVar4;
      }
      if ((iVar5 < param_1[6]) || (param_1[1] == 0)) {
        param_1[6] = iVar5;
      }
      if ((iVar4 < param_1[8]) || (param_1[1] == 0)) {
        param_1[8] = iVar4;
      }
      param_1[1] = 1;
      param_1[0xc] = param_1[0xc] + 1;
      return;
    }
    lVar2 = *(longlong *)(param_1 + 10);
    iVar1 = param_1[0xc];
    lVar3 = (longlong)iVar1 * 0xe;
    *(short *)(lVar3 + 2 + lVar2) = (short)iVar4;
    *(undefined8 *)(lVar3 + 4 + lVar2) = 0;
    *(undefined1 *)(lVar3 + 0xc + lVar2) = 2;
    *(short *)(lVar3 + lVar2) = (short)iVar5;
    param_1[0xc] = iVar1 + 1;
  }
  return;
}




/* FUN_1802cf070 @ 0x1802cf070 */

void FUN_1802cf070(int *param_1,float param_2,float param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  FUN_1802cefc0();
  param_2 = param_2 + (float)param_1[4];
  param_3 = param_3 + (float)param_1[5];
  param_1[4] = (int)param_2;
  param_1[2] = (int)param_2;
  param_1[5] = (int)param_3;
  param_1[3] = (int)param_3;
  iVar4 = (int)param_3;
  iVar5 = (int)param_2;
  if (*param_1 != 0) {
    if ((param_1[7] < iVar5) || (param_1[1] == 0)) {
      param_1[7] = iVar5;
    }
    if ((param_1[9] < iVar4) || (param_1[1] == 0)) {
      param_1[9] = iVar4;
    }
    if ((iVar5 < param_1[6]) || (param_1[1] == 0)) {
      param_1[6] = iVar5;
    }
    if ((iVar4 < param_1[8]) || (param_1[1] == 0)) {
      param_1[8] = iVar4;
    }
    param_1[0xc] = param_1[0xc] + 1;
    param_1[1] = 1;
    return;
  }
  lVar2 = *(longlong *)(param_1 + 10);
  iVar1 = param_1[0xc];
  lVar3 = (longlong)iVar1 * 0xe;
  *(short *)(lVar3 + 2 + lVar2) = (short)iVar4;
  *(undefined8 *)(lVar3 + 4 + lVar2) = 0;
  *(undefined1 *)(lVar3 + 0xc + lVar2) = 1;
  *(short *)(lVar3 + lVar2) = (short)iVar5;
  param_1[0xc] = iVar1 + 1;
  return;
}




/* FUN_1802cf140 @ 0x1802cf140 */

void FUN_1802cf140(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  fVar1 = (float)param_1[4];
  fVar2 = (float)param_1[5];
  param_1[4] = (int)(param_2 + fVar1);
  param_1[5] = (int)(param_3 + fVar2);
  iVar6 = (int)(param_3 + fVar2);
  iVar7 = (int)(param_2 + fVar1);
  if (*param_1 != 0) {
    if ((param_1[7] < iVar7) || (param_1[1] == 0)) {
      param_1[7] = iVar7;
    }
    if ((param_1[9] < iVar6) || (param_1[1] == 0)) {
      param_1[9] = iVar6;
    }
    if ((iVar7 < param_1[6]) || (param_1[1] == 0)) {
      param_1[6] = iVar7;
    }
    if ((iVar6 < param_1[8]) || (param_1[1] == 0)) {
      param_1[8] = iVar6;
    }
    param_1[0xc] = param_1[0xc] + 1;
    param_1[1] = 1;
    return;
  }
  lVar4 = *(longlong *)(param_1 + 10);
  iVar3 = param_1[0xc];
  lVar5 = (longlong)iVar3 * 0xe;
  *(short *)(lVar5 + 2 + lVar4) = (short)iVar6;
  *(undefined8 *)(lVar5 + 4 + lVar4) = 0;
  *(undefined1 *)(lVar5 + 0xc + lVar4) = 2;
  *(short *)(lVar5 + lVar4) = (short)iVar7;
  param_1[0xc] = iVar3 + 1;
  return;
}




/* FUN_1802cf1e0 @ 0x1802cf1e0 */

void FUN_1802cf1e0(longlong param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7)

{
  int iVar1;
  
  param_2 = param_2 + *(float *)(param_1 + 0x10);
  param_3 = param_3 + *(float *)(param_1 + 0x14);
  param_4 = param_2 + param_4;
  iVar1 = (int)param_3;
  param_3 = param_3 + param_5;
  param_6 = param_4 + param_6;
  *(float *)(param_1 + 0x10) = param_6;
  param_7 = param_3 + param_7;
  *(float *)(param_1 + 0x14) = param_7;
  FUN_1802cee90(param_1,CONCAT71((uint7)(uint3)((uint)iVar1 >> 8),4),(int)param_6,(int)param_7,
                (int)param_2,iVar1,(int)param_4,(int)param_3);
  return;
}




/* FUN_1802cf280 @ 0x1802cf280 */

undefined8 * FUN_1802cf280(undefined8 *param_1,longlong param_2,int param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  pcVar1 = *(char **)(param_2 + 0x90);
  iVar12 = 0;
  uStack_50._4_4_ = (int)((ulonglong)*(longlong *)(param_2 + 0x98) >> 0x20);
  iVar10 = uStack_50._4_4_;
  if ((*(longlong *)(param_2 + 0x98) < 0) || (iVar10 = 0, uStack_50._4_4_ < 1)) {
    cVar3 = '\0';
  }
  else {
    cVar3 = *pcVar1;
    iVar10 = 1;
  }
  if (cVar3 == '\0') {
    iVar10 = iVar10 + param_3;
    if (((uStack_50._4_4_ < iVar10) || (iVar10 < 0)) || (uStack_50._4_4_ <= iVar10)) {
      uVar11 = 0;
    }
    else {
      uVar11 = (uint)(byte)pcVar1[iVar10];
    }
  }
  else {
    uVar11 = 0xffffffff;
    if (cVar3 == '\x03') {
      if (iVar10 < uStack_50._4_4_) {
        lVar8 = (longlong)iVar10;
        iVar10 = iVar10 + 1;
        cVar3 = pcVar1[lVar8];
      }
      else {
        cVar3 = '\0';
      }
      if (iVar10 < uStack_50._4_4_) {
        lVar8 = (longlong)iVar10;
        iVar10 = iVar10 + 1;
        cVar4 = pcVar1[lVar8];
      }
      else {
        cVar4 = '\0';
      }
      if (iVar10 < uStack_50._4_4_) {
        lVar8 = (longlong)iVar10;
        iVar10 = iVar10 + 1;
        cVar7 = pcVar1[lVar8];
      }
      else {
        cVar7 = '\0';
      }
      if (iVar10 < uStack_50._4_4_) {
        lVar8 = (longlong)iVar10;
        iVar10 = iVar10 + 1;
        cVar5 = pcVar1[lVar8];
      }
      else {
        cVar5 = '\0';
      }
      uVar13 = (uint)CONCAT11(cVar7,cVar5);
      uVar11 = 0xffffffff;
      if (CONCAT11(cVar3,cVar4) != 0) {
        do {
          if (iVar10 < uStack_50._4_4_) {
            lVar8 = (longlong)iVar10;
            iVar10 = iVar10 + 1;
            bVar6 = pcVar1[lVar8];
          }
          else {
            bVar6 = 0;
          }
          if (iVar10 < uStack_50._4_4_) {
            lVar8 = (longlong)iVar10;
            iVar10 = iVar10 + 1;
            cVar7 = pcVar1[lVar8];
          }
          else {
            cVar7 = '\0';
          }
          if (iVar10 < uStack_50._4_4_) {
            lVar8 = (longlong)iVar10;
            iVar10 = iVar10 + 1;
            cVar5 = pcVar1[lVar8];
          }
          else {
            cVar5 = '\0';
          }
        } while (((param_3 < (int)uVar13) ||
                 (uVar11 = (uint)bVar6, (int)(uint)CONCAT11(cVar7,cVar5) <= param_3)) &&
                (iVar12 = iVar12 + 1, uVar13 = (uint)CONCAT11(cVar7,cVar5), uVar11 = 0xffffffff,
                iVar12 < (int)(uint)CONCAT11(cVar3,cVar4)));
      }
    }
  }
  local_58 = *(undefined8 *)(param_2 + 0x80);
  uStack_50 = *(undefined8 *)(param_2 + 0x88);
  puVar9 = (undefined8 *)FUN_1802cd2a0(local_38,&local_58,uVar11);
  local_48 = *(undefined8 *)(param_2 + 0x40);
  uStack_40 = *(undefined8 *)(param_2 + 0x48);
  local_58 = *puVar9;
  uStack_50 = puVar9[1];
  puVar9 = (undefined8 *)FUN_1802cd600(local_28,&local_48,&local_58);
  uVar2 = puVar9[1];
  *param_1 = *puVar9;
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1802cf460 @ 0x1802cf460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802cf61d) */
/* WARNING: Removing unreachable block (ram,0x0001802cf637) */
/* WARNING: Removing unreachable block (ram,0x0001802cf655) */

undefined8 FUN_1802cf460(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  int *piVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar17;
  float *pfVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  ulonglong uVar23;
  uint uVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_308 [32];
  float local_2e8;
  float local_2e0;
  float local_2d8;
  int local_2c8;
  undefined1 local_2b8 [16];
  int local_2a8;
  uint local_2a4;
  int local_2a0;
  int local_29c;
  undefined4 local_298;
  longlong local_290;
  undefined1 local_288 [16];
  undefined1 local_278 [16];
  undefined1 local_268 [16];
  undefined1 local_258 [12];
  float afStack_24c [4];
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  undefined8 uStack_188;
  uint auStack_180 [38];
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_308;
  local_29c = 0;
  local_278._0_8_ = *(undefined8 *)(param_1 + 0x70);
  local_278._8_8_ = *(undefined8 *)(param_1 + 0x78);
  local_288 = *(undefined1 (*) [16])(param_1 + 0x50);
  local_2a4 = 1;
  local_2a8 = 0;
  local_2a0 = 0;
  local_298 = param_2;
  local_290 = param_1;
  pauVar12 = (undefined1 (*) [16])FUN_1802cd2a0(local_2b8,local_288,param_2);
  uVar23 = 0;
  local_2b8._8_4_ = SUB124(*(undefined1 (*) [12])*pauVar12,8);
  fVar26 = local_228;
  fVar28 = afStack_24c[1];
  fVar29 = afStack_24c[3];
  fVar30 = local_23c;
  fVar31 = afStack_24c[2];
  fVar32 = local_230;
  fVar33 = local_234;
  fVar34 = local_238;
  iVar25 = 0;
  uVar16 = local_2b8._8_4_;
  uVar19 = 0;
  local_2b8 = *pauVar12;
LAB_1802cf568:
  uVar21 = uVar19;
  lVar15 = local_290;
  uVar10 = local_2b8._12_4_;
  if ((int)uVar10 <= (int)uVar16) {
    return 0;
  }
  uVar3 = local_2b8._0_8_;
  uVar19 = (uint)uVar23;
  uVar17 = uVar23 & 0xffffffff;
  uVar24 = uVar16 + 1;
  local_2c8 = 1;
  lVar22 = (longlong)(int)uVar24;
  local_2b8._8_4_ = uVar24;
  local_2b8._12_4_ = uVar10;
  bVar2 = *(byte *)((longlong)(int)uVar16 + local_2b8._0_8_);
  switch(bVar2) {
  case 1:
  case 3:
  case 0x12:
  case 0x17:
    local_2a8 = local_2a8 + (int)uVar21 / 2;
    uVar16 = uVar24;
    goto LAB_1802cf568;
  default:
    if (bVar2 == 0xff) {
      if ((int)uVar24 < (int)uVar10) {
        uVar24 = uVar16 + 2;
        uVar4 = *(undefined1 *)(lVar22 + local_2b8._0_8_);
        local_2b8._8_4_ = uVar24;
      }
      else {
        uVar4 = 0;
      }
      if ((int)uVar24 < (int)uVar10) {
        lVar15 = (longlong)(int)uVar24;
        uVar24 = uVar24 + 1;
        local_2b8._8_4_ = uVar24;
        uVar6 = *(undefined1 *)(lVar15 + uVar3);
      }
      else {
        uVar6 = 0;
      }
      if ((int)uVar24 < (int)uVar10) {
        lVar15 = (longlong)(int)uVar24;
        uVar24 = uVar24 + 1;
        local_2b8._8_4_ = uVar24;
        uVar7 = *(undefined1 *)(lVar15 + uVar3);
      }
      else {
        uVar7 = 0;
      }
      if ((int)uVar24 < (int)uVar10) {
        lVar15 = (longlong)(int)uVar24;
        uVar24 = uVar24 + 1;
        local_2b8._8_4_ = uVar24;
        uVar8 = *(undefined1 *)(lVar15 + uVar3);
      }
      else {
        uVar8 = 0;
      }
      fVar26 = (float)CONCAT31(CONCAT21(CONCAT11(uVar4,uVar6),uVar7),uVar8) * DAT_180b26810;
      uVar16 = uVar24;
    }
    else {
      if ((bVar2 != 0x1c) && (0xde < bVar2 - 0x20)) {
        return 0;
      }
      if ((int)uVar10 < (int)uVar16) {
LAB_1802cffc4:
        local_2b8._8_4_ = uVar10;
      }
      else {
        local_2b8._8_4_ = uVar16;
        if ((int)uVar16 < 0) goto LAB_1802cffc4;
      }
      sVar9 = FUN_1802ccf20(local_2b8);
      uVar23 = 0;
      fVar26 = (float)(int)sVar9;
      uVar16 = local_2b8._8_4_;
    }
    if (0x2f < (int)uVar21) {
      return 0;
    }
    afStack_24c[(longlong)(int)uVar21 + 1] = fVar26;
    fVar26 = local_228;
    fVar28 = afStack_24c[1];
    fVar29 = afStack_24c[3];
    fVar30 = local_23c;
    fVar31 = afStack_24c[2];
    fVar32 = local_230;
    fVar33 = local_234;
    fVar34 = local_238;
    uVar19 = (uint)uVar23;
    if ((uint)uVar23 == 0) {
      uVar19 = uVar21 + 1;
    }
    goto LAB_1802cf568;
  case 4:
    if ((int)uVar21 < 1) {
      return 0;
    }
    local_2a4 = uVar19;
    FUN_1802cf070(param_3,0x180000000,afStack_24c[(int)uVar21]);
    uVar23 = 0;
    uVar16 = uVar24;
    uVar19 = 0;
    if (local_2c8 == 0) {
      uVar19 = uVar21;
    }
    goto LAB_1802cf568;
  case 5:
    if ((int)uVar21 < 2) {
      return 0;
    }
    if (1 < (int)uVar21) {
      iVar20 = 1;
      do {
        FUN_1802cf140(param_3);
        iVar20 = iVar20 + 2;
      } while (iVar20 < (int)uVar21);
      uVar23 = 0;
      uVar16 = uVar24;
      uVar19 = 0;
      if (local_2c8 == 0) {
        uVar19 = uVar21;
      }
      goto LAB_1802cf568;
    }
    break;
  case 6:
    if ((int)uVar21 < 1) {
      return 0;
    }
    while ((int)uVar17 < (int)uVar21) {
      FUN_1802cf140(param_3);
      uVar19 = (int)uVar17 + 1;
LAB_1802cf7f8:
      if ((int)uVar21 <= (int)uVar19) break;
      FUN_1802cf140(param_3);
      uVar17 = (ulonglong)(uVar19 + 1);
    }
    break;
  case 7:
    if (0 < (int)uVar21) goto LAB_1802cf7f8;
    return 0;
  case 8:
    if ((int)uVar21 < 6) {
      return 0;
    }
    if (5 < (int)uVar21) {
      iVar20 = 5;
      pfVar18 = afStack_24c + 5;
      do {
        local_2d8 = pfVar18[1];
        local_2e0 = *pfVar18;
        local_2e8 = pfVar18[-1];
        FUN_1802cf1e0(param_3);
        iVar20 = iVar20 + 6;
        pfVar18 = pfVar18 + 6;
      } while (iVar20 < (int)uVar21);
      uVar23 = 0;
      uVar16 = uVar24;
      uVar19 = 0;
      if (local_2c8 == 0) {
        uVar19 = uVar21;
      }
      goto LAB_1802cf568;
    }
    break;
  case 10:
    if (local_29c == 0) {
      if (*(int *)(local_290 + 0x9c) != 0) {
        puVar13 = (undefined8 *)FUN_1802cf280(local_268,local_290,local_298);
        uVar23 = 0;
        local_278._0_8_ = *puVar13;
        local_278._8_8_ = puVar13[1];
      }
      local_29c = 1;
    }
    goto LAB_1802cfba9;
  case 0xb:
    if (iVar25 < 1) {
      return 0;
    }
    local_2a0 = iVar25 + -1;
    lVar15 = (longlong)local_2a0;
    if (uVar19 == 0) {
      uVar19 = uVar21;
    }
    local_2b8._4_4_ = auStack_180[lVar15 * 4 + -1];
    local_2b8._0_4_ = *(undefined4 *)(&uStack_188 + lVar15 * 2);
    local_2b8._8_4_ = auStack_180[lVar15 * 4];
    local_2b8._12_4_ = auStack_180[lVar15 * 4 + 1];
    iVar25 = local_2a0;
    uVar16 = auStack_180[lVar15 * 4];
    goto LAB_1802cf568;
  case 0xc:
    if ((int)uVar24 < (int)uVar10) {
      uVar24 = uVar16 + 2;
      cVar5 = *(char *)(lVar22 + local_2b8._0_8_);
      local_2b8._8_4_ = uVar24;
    }
    else {
      cVar5 = '\0';
    }
    uVar16 = uVar24;
    if (cVar5 == '\"') {
      if ((int)uVar21 < 7) {
        return 0;
      }
      local_2d8 = 0.0;
      FUN_1802cf1e0(param_3,0x180000000,0,fVar31);
      local_2d8 = 0.0;
      local_2e8 = (float)((uint)fVar29 ^ DAT_180b28980);
      local_2e0 = fVar32;
      FUN_1802cf1e0(param_3);
      uVar23 = 0;
      uVar19 = 0;
      if (local_2c8 == 0) {
        uVar19 = uVar21;
      }
      goto LAB_1802cf568;
    }
    if (cVar5 == '#') {
      if ((int)uVar21 < 0xd) {
        return 0;
      }
      FUN_1802cf1e0(param_3,0x180000000,fVar31,fVar29);
      local_2d8 = local_21c;
      local_2e0 = local_220;
    }
    else {
      if (cVar5 == '$') {
        if ((int)uVar21 < 9) {
          return 0;
        }
        local_2d8 = 0.0;
        FUN_1802cf1e0(param_3,0x180000000,fVar31,fVar29);
        local_2d8 = (float)((uint)(fVar30 + fVar31 + local_22c) ^ DAT_180b28980);
        local_2e8 = local_22c;
        local_2e0 = fVar26;
        FUN_1802cf1e0(param_3);
        uVar23 = 0;
        uVar19 = 0;
        if (local_2c8 == 0) {
          uVar19 = uVar21;
        }
        goto LAB_1802cf568;
      }
      if (cVar5 != '%') {
        return 0;
      }
      if ((int)uVar21 < 0xb) {
        return 0;
      }
      fVar26 = fVar29 + fVar28 + fVar34 + fVar32 + local_228;
      fVar27 = fVar30 + fVar31 + fVar33 + local_22c + local_224;
      if ((float)((uint)fVar26 & DAT_180b28950) <= (float)((uint)fVar27 & DAT_180b28950)) {
        fVar26 = (float)((uint)fVar26 ^ DAT_180b28980);
        fVar27 = local_220;
      }
      else {
        fVar27 = (float)((uint)fVar27 ^ DAT_180b28980);
        fVar26 = local_220;
      }
      FUN_1802cf1e0(param_3,0x180000000,fVar31,fVar29);
      local_2e0 = fVar26;
      local_2d8 = fVar27;
    }
    local_2e8 = local_224;
    fVar26 = local_228;
    FUN_1802cf1e0(param_3);
    uVar23 = 0;
    uVar19 = 0;
    if (local_2c8 == 0) {
      uVar19 = uVar21;
    }
    goto LAB_1802cf568;
  case 0xe:
    FUN_1802cefc0(param_3);
    return 1;
  case 0x13:
  case 0x14:
    if (local_2a4 != 0) {
      local_2a8 = local_2a8 + (int)uVar21 / 2;
    }
    local_2b8._8_4_ = ((int)((local_2a8 + 7 >> 0x1f & 7U) + local_2a8 + 7) >> 3) + uVar24;
    if (((int)uVar10 < (int)local_2b8._8_4_) || ((int)local_2b8._8_4_ < 0)) {
      local_2b8._8_4_ = uVar10;
      uVar16 = uVar10;
      local_2a4 = uVar19;
    }
    else {
      uVar16 = local_2b8._8_4_;
      local_2a4 = uVar19;
    }
    goto LAB_1802cf568;
  case 0x15:
    if ((int)uVar21 < 2) {
      return 0;
    }
    local_2a4 = uVar19;
    FUN_1802cf070(param_3,0x180000000,afStack_24c[(int)uVar21]);
    uVar23 = 0;
    uVar16 = uVar24;
    uVar19 = 0;
    if (local_2c8 == 0) {
      uVar19 = uVar21;
    }
    goto LAB_1802cf568;
  case 0x16:
    if ((int)uVar21 < 1) {
      return 0;
    }
    local_2a4 = uVar19;
    FUN_1802cf070(param_3,0x180000000,0);
    uVar23 = 0;
    uVar16 = uVar24;
    uVar19 = 0;
    if (local_2c8 == 0) {
      uVar19 = uVar21;
    }
    goto LAB_1802cf568;
  case 0x18:
    if ((int)uVar21 < 8) {
      return 0;
    }
    if (5 < (int)(uVar21 - 2)) {
      iVar25 = 5;
      pfVar18 = afStack_24c + 5;
      do {
        local_2d8 = pfVar18[1];
        local_2e0 = *pfVar18;
        local_2e8 = pfVar18[-1];
        FUN_1802cf1e0(param_3);
        uVar19 = (int)uVar17 + 6;
        uVar17 = (ulonglong)uVar19;
        pfVar18 = pfVar18 + 6;
        iVar25 = iVar25 + 6;
      } while (iVar25 < (int)(uVar21 - 2));
      uVar23 = 0;
    }
    if ((int)uVar21 <= (int)(uVar19 + 1)) {
      return 0;
    }
    FUN_1802cf140(param_3);
    iVar25 = local_2a0;
    uVar16 = uVar24;
    uVar19 = (uint)uVar23;
    if (local_2c8 == 0) {
      uVar19 = uVar21;
    }
    goto LAB_1802cf568;
  case 0x19:
    if ((int)uVar21 < 8) {
      return 0;
    }
    if (1 < (int)(uVar21 - 6)) {
      iVar20 = 1;
      do {
        FUN_1802cf140(param_3);
        uVar19 = (int)uVar17 + 2;
        uVar17 = (ulonglong)uVar19;
        iVar20 = iVar20 + 2;
      } while (iVar20 < (int)(uVar21 - 6));
    }
    if ((int)uVar21 <= (int)(uVar19 + 5)) {
      return 0;
    }
    local_2d8 = afStack_24c[(longlong)(int)uVar19 + 6];
    local_2e0 = afStack_24c[(longlong)(int)uVar19 + 5];
    local_2e8 = afStack_24c[(longlong)(int)uVar19 + 4];
    FUN_1802cf1e0(param_3);
    uVar23 = 0;
    uVar16 = uVar24;
    uVar19 = 0;
    if (local_2c8 == 0) {
      uVar19 = uVar21;
    }
    goto LAB_1802cf568;
  case 0x1a:
  case 0x1b:
    if ((int)uVar21 < 4) {
      return 0;
    }
    iVar20 = (uVar21 & 1) + 3;
    if ((int)uVar21 <= iVar20) break;
    pfVar18 = afStack_24c + (ulonglong)(uVar21 & 1) + 3;
    do {
      local_2d8 = pfVar18[1];
      local_2e8 = *pfVar18;
      if (bVar2 == 0x1b) {
        local_2e0 = local_2d8;
        local_2d8 = 0.0;
      }
      else {
        local_2e0 = 0.0;
      }
      FUN_1802cf1e0(param_3);
      iVar20 = iVar20 + 4;
      pfVar18 = pfVar18 + 4;
    } while (iVar20 < (int)uVar21);
    uVar23 = 0;
    uVar16 = uVar24;
    uVar19 = 0;
    if (local_2c8 == 0) {
      uVar19 = uVar21;
    }
    goto LAB_1802cf568;
  case 0x1d:
LAB_1802cfba9:
    if ((int)uVar21 < 1) {
      return 0;
    }
    if (9 < iVar25) {
      return 0;
    }
    lVar22 = (longlong)iVar25;
    iVar25 = iVar25 + 1;
    (&uStack_188)[lVar22 * 2] = local_2b8._0_8_;
    *(undefined8 *)(auStack_180 + lVar22 * 4) = local_2b8._8_8_;
    pauVar12 = &local_278;
    if (bVar2 != 10) {
      pauVar12 = (undefined1 (*) [16])(lVar15 + 0x60);
    }
    auVar1 = *pauVar12;
    local_2b8._12_4_ = auVar1._12_4_;
    local_2b8._0_8_ = auVar1._0_8_;
    iVar20 = (int)uVar23;
    local_2b8._8_4_ = local_2b8._12_4_;
    if (-1 < auVar1._8_8_) {
      local_2b8._8_4_ = iVar20;
    }
    if ((int)local_2b8._8_4_ < (int)local_2b8._12_4_) {
      lVar15 = (longlong)(int)local_2b8._8_4_;
      local_2b8._8_4_ = local_2b8._8_4_ + 1;
      uVar4 = *(undefined1 *)(lVar15 + local_2b8._0_8_);
    }
    else {
      uVar4 = 0;
    }
    if ((int)local_2b8._8_4_ < (int)local_2b8._12_4_) {
      lVar15 = (longlong)(int)local_2b8._8_4_;
      local_2b8._8_4_ = local_2b8._8_4_ + 1;
      uVar6 = *(undefined1 *)(lVar15 + local_2b8._0_8_);
    }
    else {
      uVar6 = 0;
    }
    uVar16 = (uint)CONCAT11(uVar4,uVar6);
    if (uVar16 < 0x846c) {
      iVar11 = 0x6b;
      if (0x4d7 < uVar16) {
        iVar11 = 0x46b;
      }
    }
    else {
      iVar11 = 0x8000;
    }
    local_2a0 = iVar25;
    if (((int)afStack_24c[(longlong)(int)(uVar21 - 1) + 1] + iVar11 < 0) ||
       ((int)uVar16 <= (int)afStack_24c[(longlong)(int)(uVar21 - 1) + 1] + iVar11)) {
      local_288._8_8_ = 0;
      local_288._0_8_ = uVar23;
      auVar1 = local_288;
      local_288._4_4_ = (undefined4)(uVar23 >> 0x20);
      local_288._12_4_ = 0;
      local_2b8._4_4_ = local_288._4_4_;
      local_2b8._12_4_ = local_288._12_4_;
      local_288 = auVar1;
    }
    else {
      piVar14 = (int *)FUN_1802cd2a0(local_258,local_2b8);
      uVar23 = 0;
      iVar20 = *piVar14;
      local_2b8._4_4_ = piVar14[1];
      local_2b8._12_4_ = piVar14[3];
    }
    local_2b8._0_4_ = iVar20;
    if (local_2b8._12_4_ == 0) {
      return 0;
    }
    local_2b8._8_4_ = (undefined4)uVar23;
    uVar16 = local_2b8._8_4_;
    uVar19 = local_2b8._8_4_;
    if (local_2b8._8_4_ == 0) {
      uVar19 = uVar21 - 1;
    }
    goto LAB_1802cf568;
  case 0x1e:
    if ((int)uVar21 < 4) {
      return 0;
    }
    while (iVar20 = (int)uVar17, iVar20 + 3 < (int)uVar21) {
      uVar19 = iVar20 + 4;
      if (uVar21 - iVar20 == 5) {
        local_2d8 = afStack_24c[(longlong)(int)uVar19 + 1];
      }
      else {
        local_2d8 = 0.0;
      }
      local_2e8 = afStack_24c[(longlong)iVar20 + 3];
      local_2e0 = afStack_24c[(longlong)iVar20 + 4];
      FUN_1802cf1e0(param_3);
LAB_1802cf88e:
      if ((int)uVar21 <= (int)(uVar19 + 3)) break;
      local_2d8 = afStack_24c[(longlong)(int)uVar19 + 4];
      if (uVar21 - uVar19 == 5) {
        local_2e0 = afStack_24c[(longlong)(int)(uVar19 + 4) + 1];
      }
      else {
        local_2e0 = 0.0;
      }
      local_2e8 = afStack_24c[(longlong)(int)uVar19 + 3];
      FUN_1802cf1e0(param_3);
      uVar17 = (ulonglong)(uVar19 + 4);
    }
    uVar23 = 0;
    break;
  case 0x1f:
    if (3 < (int)uVar21) goto LAB_1802cf88e;
    return 0;
  }
  uVar16 = uVar24;
  uVar19 = (uint)uVar23;
  if (local_2c8 == 0) {
    uVar19 = uVar21;
  }
  goto LAB_1802cf568;
}




/* FUN_1802d0170 @ 0x1802d0170 */

undefined4 FUN_1802d0170(undefined8 param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  local_78 = 1;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_10 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  iVar1 = FUN_1802cf460(0,0,&local_78);
  if (iVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    local_18 = mem_alloc((longlong)local_48 * 0xe,DAT_180d95e38);
    *param_3 = local_18;
    iVar1 = FUN_1802cf460(param_1,param_2,&local_40);
    if (iVar1 != 0) {
      return local_10;
    }
  }
  *param_3 = 0;
  return 0;
}




/* FUN_1802d0240 @ 0x1802d0240 */

ulonglong FUN_1802d0240(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  uint local_10;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    uVar2 = FUN_1802ce1c0();
  }
  else {
    uVar2 = 0;
    local_78 = 1;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_10 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    iVar1 = FUN_1802cf460(0,0,&local_78);
    if (iVar1 != 0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      local_18 = mem_alloc((longlong)local_48 * 0xe,DAT_180d95e38);
      *param_3 = local_18;
      iVar1 = FUN_1802cf460(param_1,param_2,&local_40);
      if (iVar1 != 0) {
        return (ulonglong)local_10;
      }
    }
    *param_3 = 0;
  }
  return uVar2;
}




/* FUN_1802d0330 @ 0x1802d0330 */

void FUN_1802d0330(longlong param_1,int param_2,longlong param_3,float param_4,float param_5,
                  float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  
  if (((param_5 != param_7) && (fVar2 = *(float *)(param_3 + 0x1c), param_5 <= fVar2)) &&
     (fVar1 = *(float *)(param_3 + 0x18), fVar1 <= param_7)) {
    if (param_5 < fVar1) {
      param_4 = param_4 + ((fVar1 - param_5) * (param_6 - param_4)) / (param_7 - param_5);
      param_5 = fVar1;
    }
    if (fVar2 < param_7) {
      param_6 = param_6 + ((fVar2 - param_7) * (param_6 - param_4)) / (param_7 - param_5);
      param_7 = fVar2;
    }
    fVar2 = (float)param_2;
    if ((param_4 <= fVar2) && (param_6 <= fVar2)) {
      *(float *)(param_1 + (longlong)param_2 * 4) =
           (param_7 - param_5) * *(float *)(param_3 + 0x14) +
           *(float *)(param_1 + (longlong)param_2 * 4);
      return;
    }
    if ((param_4 < (float)(param_2 + 1)) || (param_6 < (float)(param_2 + 1))) {
      *(float *)(param_1 + (longlong)param_2 * 4) =
           (DAT_180b26e1c - ((param_4 - fVar2) + (param_6 - fVar2)) * DAT_180b26c6c) *
           (param_7 - param_5) * *(float *)(param_3 + 0x14) +
           *(float *)(param_1 + (longlong)param_2 * 4);
    }
  }
  return;
}




/* FUN_1802d0470 @ 0x1802d0470 */

void FUN_1802d0470(longlong param_1,longlong param_2,int param_3,longlong *param_4,float param_5)

{
  longlong lVar1;
  float *pfVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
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
  ulonglong uVar9;
  
  if (param_4 != (longlong *)0x0) {
    fVar22 = param_5 + DAT_180b26e1c;
    fVar12 = DAT_180b26e1c;
    fVar18 = DAT_180b26c6c;
    do {
      fVar16 = *(float *)((longlong)param_4 + 0xc);
      fVar11 = *(float *)(param_4 + 1);
      if (fVar16 == 0.0) {
        if (fVar11 < (float)param_3) {
          if (fVar11 < 0.0) {
            FUN_1802d0330(param_2 + -4,0,param_4,fVar11,param_5,fVar11,fVar22);
          }
          else {
            FUN_1802d0330(param_1,(int)fVar11,param_4,fVar11,param_5,fVar11,fVar22);
            FUN_1802d0330(param_2 + -4);
          }
        }
      }
      else {
        fVar20 = *(float *)(param_4 + 3);
        fVar19 = *(float *)(param_4 + 2);
        fVar21 = fVar16 + fVar11;
        fVar15 = fVar11;
        fVar17 = param_5;
        if (param_5 < fVar20) {
          fVar15 = (fVar20 - param_5) * fVar16 + fVar11;
          fVar17 = fVar20;
        }
        fVar20 = *(float *)((longlong)param_4 + 0x1c);
        fVar14 = fVar21;
        fVar10 = fVar22;
        if (fVar20 < fVar22) {
          fVar14 = (fVar20 - param_5) * fVar16 + fVar11;
          fVar10 = fVar20;
        }
        if ((((fVar15 < 0.0) || (fVar14 < 0.0)) || ((float)param_3 <= fVar15)) ||
           ((float)param_3 <= fVar14)) {
          uVar5 = 0;
          if (0 < param_3) {
            fVar16 = fVar12 / fVar16;
            do {
              uVar8 = (int)uVar5 + 1;
              uVar9 = (ulonglong)uVar8;
              fVar20 = (float)(int)uVar5;
              fVar12 = (float)(int)uVar8;
              fVar19 = (fVar20 - fVar11) * fVar16 + param_5;
              fVar18 = (fVar12 - fVar11) * fVar16 + param_5;
              if ((fVar20 <= fVar11) || (fVar21 <= fVar12)) {
                if ((fVar20 <= fVar21) || (fVar11 <= fVar12)) {
                  if (((fVar11 < fVar20) && (fVar20 < fVar21)) ||
                     ((fVar21 < fVar20 && (fVar20 < fVar11)))) {
                    FUN_1802d0330(param_1,uVar5,param_4,fVar11,param_5,fVar20,fVar19);
                  }
                  else if ((fVar12 <= fVar11) || (fVar21 <= fVar12)) {
                    if ((fVar21 < fVar12) && (fVar12 < fVar11)) {
                      FUN_1802d0330(param_1,uVar5,param_4,fVar11,param_5,fVar12,fVar18);
                    }
                  }
                  else {
                    FUN_1802d0330(param_1,uVar5,param_4,fVar11,param_5,fVar12,fVar18);
                  }
                }
                else {
                  FUN_1802d0330(param_1,uVar5,param_4,fVar11,param_5,fVar12,fVar18);
                  FUN_1802d0330();
                }
              }
              else {
                FUN_1802d0330(param_1,uVar5,param_4,fVar11,param_5,fVar20,fVar19);
                FUN_1802d0330();
              }
              FUN_1802d0330(param_1);
              uVar5 = uVar9 & 0xffffffff;
              fVar12 = DAT_180b26e1c;
              fVar18 = DAT_180b26c6c;
            } while ((int)uVar9 < param_3);
          }
        }
        else {
          iVar3 = (int)fVar15;
          if (iVar3 == (int)fVar14) {
            lVar1 = (longlong)iVar3;
            *(float *)(param_1 + lVar1 * 4) =
                 (fVar12 - ((fVar14 - (float)iVar3) + (fVar15 - (float)iVar3)) * fVar18) *
                 *(float *)((longlong)param_4 + 0x14) * (fVar10 - fVar17) +
                 *(float *)(param_1 + lVar1 * 4);
            *(float *)(param_2 + lVar1 * 4) =
                 (fVar10 - fVar17) * *(float *)((longlong)param_4 + 0x14) +
                 *(float *)(param_2 + lVar1 * 4);
          }
          else {
            fVar16 = fVar15;
            if (fVar14 < fVar15) {
              fVar19 = (float)((uint)fVar19 ^ DAT_180b28980);
              fVar16 = fVar10 - param_5;
              fVar10 = fVar22 - (fVar17 - param_5);
              fVar17 = fVar22 - fVar16;
              fVar16 = fVar14;
              fVar14 = fVar15;
              fVar11 = fVar21;
            }
            iVar7 = (int)fVar16;
            iVar3 = (int)fVar14;
            lVar1 = (longlong)(iVar7 + 1);
            lVar6 = (longlong)iVar3;
            fVar20 = *(float *)((longlong)param_4 + 0x14);
            fVar15 = fVar20 * fVar19;
            fVar21 = ((float)(iVar7 + 1) - fVar11) * fVar19 + param_5;
            fVar11 = (fVar21 - fVar17) * fVar20;
            *(float *)(param_1 + (longlong)iVar7 * 4) =
                 (fVar18 - (fVar16 - (float)iVar7) * fVar18) * fVar11 +
                 *(float *)(param_1 + (longlong)iVar7 * 4);
            if (lVar1 < lVar6) {
              if (3 < lVar6 - lVar1) {
                pfVar2 = (float *)(param_1 + 8 + lVar1 * 4);
                lVar4 = ((lVar6 - lVar1) - 4U >> 2) + 1;
                fVar16 = fVar15 * fVar18;
                lVar1 = lVar1 + lVar4 * 4;
                do {
                  pfVar2[-2] = fVar16 + fVar11 + pfVar2[-2];
                  fVar12 = fVar11 + fVar15 + fVar15;
                  fVar13 = fVar12 + fVar15;
                  pfVar2[-1] = fVar16 + fVar11 + fVar15 + pfVar2[-1];
                  fVar11 = fVar13 + fVar15;
                  *pfVar2 = fVar16 + fVar12 + *pfVar2;
                  pfVar2[1] = fVar16 + fVar13 + pfVar2[1];
                  pfVar2 = pfVar2 + 4;
                  lVar4 = lVar4 + -1;
                  fVar12 = DAT_180b26e1c;
                } while (lVar4 != 0);
              }
              if (lVar1 < lVar6) {
                do {
                  fVar16 = fVar15 * fVar18 + fVar11;
                  fVar11 = fVar11 + fVar15;
                  *(float *)(param_1 + lVar1 * 4) = fVar16 + *(float *)(param_1 + lVar1 * 4);
                  lVar1 = lVar1 + 1;
                } while (lVar1 < lVar6);
              }
            }
            *(float *)(param_1 + lVar6 * 4) =
                 (fVar10 - ((float)((iVar3 - iVar7) + -1) * fVar19 + fVar21)) *
                 (fVar12 - (fVar14 - (float)iVar3) * fVar18) * fVar20 + fVar11 +
                 *(float *)(param_1 + lVar6 * 4);
            *(float *)(param_2 + lVar6 * 4) =
                 (fVar10 - fVar17) * fVar20 + *(float *)(param_2 + lVar6 * 4);
          }
        }
      }
      param_4 = (longlong *)*param_4;
    } while (param_4 != (longlong *)0x0);
  }
  return;
}




/* FUN_1802d0aa0 @ 0x1802d0aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802d0aa0(int *param_1,float *param_2,int param_3,undefined8 param_4,int param_5,
                  int param_6)

{
  longlong ******pppppplVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong ******pppppplVar10;
  int iVar11;
  longlong ******pppppplVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  longlong ******pppppplVar17;
  undefined8 *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_328 [32];
  float local_308;
  float *local_2f8;
  longlong *****local_2f0;
  float *local_2e8;
  float local_2d8 [132];
  ulonglong local_c8;
  
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_328;
  iVar14 = *param_1;
  pppppplVar12 = (longlong ******)0x0;
  iVar13 = 0;
  iVar16 = 0;
  pppppplVar17 = (longlong ******)0x0;
  puVar18 = (undefined8 *)0x0;
  local_2f0 = (longlong *****)0x0;
  if (iVar14 < 0x41) {
    local_2f8 = local_2d8;
  }
  else {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    local_2f8 = (float *)mem_alloc((longlong)(iVar14 * 2 + 1) << 2,DAT_180d95e38);
  }
  fVar4 = DAT_180b26e1c;
  local_2e8 = local_2f8 + *param_1;
  param_2[(longlong)param_3 * 5 + 1] = (float)(param_1[1] + param_6) + DAT_180b26e1c;
  uVar7 = DAT_180b28950;
  fVar6 = DAT_180b27698;
  fVar5 = DAT_180b27410;
  fVar3 = DAT_180b26c6c;
  if (0 < param_1[1]) {
    do {
      fVar21 = (float)(param_6 + iVar16);
      memset(local_2f8,0,(longlong)*param_1 << 2);
      memset(local_2e8,0,(longlong)(*param_1 + 1) << 2);
      pppppplVar1 = &local_2f0;
      pppppplVar10 = pppppplVar12;
      while (pppppplVar10 != (longlong ******)0x0) {
        pppppplVar12 = pppppplVar10;
        if (*(float *)((longlong)pppppplVar10 + 0x1c) <= fVar21) {
          *pppppplVar1 = *pppppplVar10;
          *pppppplVar10 = (longlong *****)pppppplVar17;
          *(undefined4 *)((longlong)pppppplVar10 + 0x14) = 0;
          pppppplVar12 = pppppplVar1;
          pppppplVar17 = pppppplVar10;
        }
        pppppplVar10 = (longlong ******)*pppppplVar12;
        pppppplVar1 = pppppplVar12;
        pppppplVar12 = (longlong ******)local_2f0;
      }
      fVar20 = param_2[1];
      pfVar2 = local_2e8;
      while (local_2e8 = pfVar2, fVar20 <= fVar21 + fVar4) {
        puVar9 = puVar18;
        if (fVar20 != param_2[3]) {
          if (pppppplVar17 == (longlong ******)0x0) {
            if (iVar13 == 0) {
              if (DAT_180d95e30 != 0) {
                *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
              }
              puVar9 = (undefined8 *)mem_alloc(0x6408,DAT_180d95e38);
              if (puVar9 == (undefined8 *)0x0) {
                pppppplVar10 = (longlong ******)0x0;
                puVar9 = puVar18;
                goto LAB_1802d0cd7;
              }
              *puVar9 = puVar18;
              iVar13 = 800;
            }
            iVar13 = iVar13 + -1;
            pppppplVar10 = (longlong ******)(puVar9 + (longlong)iVar13 * 4 + 1);
          }
          else {
            pppppplVar10 = pppppplVar17;
            pppppplVar17 = (longlong ******)*pppppplVar17;
          }
LAB_1802d0cd7:
          fVar20 = (param_2[2] - *param_2) / (param_2[3] - param_2[1]);
          if (pppppplVar10 != (longlong ******)0x0) {
            *(float *)((longlong)pppppplVar10 + 0xc) = fVar20;
            if (fVar20 == 0.0) {
              fVar19 = 0.0;
            }
            else {
              fVar19 = fVar4 / fVar20;
            }
            *(float *)(pppppplVar10 + 2) = fVar19;
            *(float *)(pppppplVar10 + 1) =
                 ((fVar21 - param_2[1]) * fVar20 + *param_2) - (float)param_5;
            fVar20 = fVar6;
            if (param_2[4] != 0.0) {
              fVar20 = fVar4;
            }
            *(float *)((longlong)pppppplVar10 + 0x14) = fVar20;
            *(float *)(pppppplVar10 + 3) = param_2[1];
            fVar20 = param_2[3];
            *pppppplVar10 = (longlong *****)pppppplVar12;
            *(float *)((longlong)pppppplVar10 + 0x1c) = fVar20;
            local_2f0 = (longlong *****)pppppplVar10;
            pppppplVar12 = pppppplVar10;
          }
        }
        pfVar2 = param_2 + 6;
        param_2 = param_2 + 5;
        fVar20 = *pfVar2;
        puVar18 = puVar9;
        pfVar2 = local_2e8;
      }
      if (pppppplVar12 != (longlong ******)0x0) {
        local_308 = fVar21;
        FUN_1802d0470(local_2f8,pfVar2 + 1,*param_1,pppppplVar12);
      }
      iVar14 = 0;
      fVar21 = 0.0;
      if (0 < *param_1) {
        pfVar15 = local_2f8;
        do {
          fVar21 = fVar21 + *(float *)(((longlong)pfVar2 - (longlong)local_2f8) + (longlong)pfVar15)
          ;
          iVar11 = (int)((float)((uint)(fVar21 + *pfVar15) & uVar7) * fVar5 + fVar3);
          if (0xff < iVar11) {
            iVar11 = 0xff;
          }
          pfVar15 = pfVar15 + 1;
          iVar8 = iVar16 * param_1[2] + iVar14;
          iVar14 = iVar14 + 1;
          *(char *)((longlong)iVar8 + *(longlong *)(param_1 + 4)) = (char)iVar11;
        } while (iVar14 < *param_1);
      }
      pppppplVar10 = &local_2f0;
      pppppplVar1 = pppppplVar12;
      while (pppppplVar1 != (longlong ******)0x0) {
        *(float *)(pppppplVar1 + 1) =
             *(float *)((longlong)pppppplVar1 + 0xc) + *(float *)(pppppplVar1 + 1);
        pppppplVar10 = (longlong ******)*pppppplVar10;
        pppppplVar1 = (longlong ******)*pppppplVar10;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < param_1[1]);
  }
  while (puVar18 != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)*puVar18;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(puVar18,DAT_180d95e38);
    puVar18 = puVar9;
  }
  if (local_2f8 != local_2d8) {
    if ((local_2f8 != (float *)0x0) && (DAT_180d95e30 != 0)) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(local_2f8,DAT_180d95e38);
  }
  return;
}




/* FUN_1802d0f60 @ 0x1802d0f60 */

void FUN_1802d0f60(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong lVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  int iVar23;
  undefined8 *puVar24;
  
  while (puVar15 = param_1, 0xc < param_2) {
    iVar20 = param_2 + -1;
    lVar16 = (longlong)param_2 >> 1;
    lVar21 = (longlong)param_2 + -1;
    fVar4 = *(float *)((longlong)puVar15 + lVar16 * 0x14 + 4);
    fVar5 = *(float *)((longlong)puVar15 + lVar21 * 0x14 + 4);
    if (*(float *)((longlong)puVar15 + 4) < fVar4 != fVar4 < fVar5) {
      puVar24 = (undefined8 *)((longlong)puVar15 + lVar16 * 0x14);
      uVar11 = puVar24[1];
      iVar23 = 0;
      if (*(float *)((longlong)puVar15 + 4) < fVar5 != fVar4 < fVar5) {
        iVar23 = iVar20;
      }
      lVar17 = (longlong)iVar23;
      puVar1 = (undefined8 *)((longlong)puVar15 + lVar17 * 0x14);
      uVar12 = *puVar1;
      uVar13 = puVar1[1];
      uVar6 = *(undefined4 *)((longlong)puVar15 + lVar17 * 0x14 + 0x10);
      puVar1 = (undefined8 *)((longlong)puVar15 + lVar17 * 0x14);
      *puVar1 = *puVar24;
      puVar1[1] = uVar11;
      *(undefined4 *)((longlong)puVar15 + lVar17 * 0x14 + 0x10) =
           *(undefined4 *)((longlong)puVar15 + lVar16 * 0x14 + 0x10);
      puVar24 = (undefined8 *)((longlong)puVar15 + lVar16 * 0x14);
      *puVar24 = uVar12;
      puVar24[1] = uVar13;
      *(undefined4 *)((longlong)puVar15 + lVar16 * 0x14 + 0x10) = uVar6;
    }
    puVar24 = (undefined8 *)((longlong)puVar15 + lVar16 * 0x14);
    uVar11 = puVar24[1];
    uVar6 = *(undefined4 *)(puVar15 + 2);
    iVar23 = 1;
    uVar7 = *(undefined4 *)puVar15;
    uVar8 = *(undefined4 *)((longlong)puVar15 + 4);
    uVar9 = *(undefined4 *)(puVar15 + 1);
    uVar10 = *(undefined4 *)((longlong)puVar15 + 0xc);
    lVar17 = 1;
    *puVar15 = *puVar24;
    puVar15[1] = uVar11;
    *(undefined4 *)(puVar15 + 2) = *(undefined4 *)((longlong)puVar15 + lVar16 * 0x14 + 0x10);
    puVar2 = (undefined4 *)((longlong)puVar15 + lVar16 * 0x14);
    *puVar2 = uVar7;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    *(undefined4 *)((longlong)puVar15 + lVar16 * 0x14 + 0x10) = uVar6;
    while( true ) {
      fVar4 = *(float *)((longlong)puVar15 + 4);
      lVar16 = lVar17 * 5 + 1;
      pfVar3 = (float *)((longlong)puVar15 + lVar16 * 4);
      pfVar18 = (float *)((longlong)puVar15 + lVar16 * 4);
      lVar16 = lVar17;
      if (*pfVar3 <= fVar4 && fVar4 != *pfVar3) {
        do {
          iVar23 = iVar23 + 1;
          pfVar18 = pfVar18 + 5;
          lVar16 = lVar17 + 1;
          lVar17 = lVar16;
        } while (*pfVar18 <= fVar4 && fVar4 != *pfVar18);
      }
      lVar17 = lVar21 * 5 + 1;
      pfVar18 = (float *)((longlong)puVar15 + lVar17 * 4);
      fVar5 = *(float *)((longlong)puVar15 + lVar17 * 4);
      lVar22 = lVar21;
      while (fVar4 < fVar5) {
        iVar20 = iVar20 + -1;
        pfVar18 = pfVar18 + -5;
        lVar22 = lVar22 + -1;
        fVar5 = *pfVar18;
      }
      if (lVar22 <= lVar16) break;
      iVar23 = iVar23 + 1;
      puVar24 = (undefined8 *)((longlong)puVar15 + lVar22 * 0x14);
      uVar11 = puVar24[1];
      iVar20 = iVar20 + -1;
      puVar2 = (undefined4 *)((longlong)puVar15 + lVar16 * 0x14);
      uVar7 = *puVar2;
      uVar8 = puVar2[1];
      uVar9 = puVar2[2];
      uVar10 = puVar2[3];
      uVar6 = *(undefined4 *)((longlong)puVar15 + lVar16 * 0x14 + 0x10);
      lVar17 = lVar16 + 1;
      puVar1 = (undefined8 *)((longlong)puVar15 + lVar16 * 0x14);
      *puVar1 = *puVar24;
      puVar1[1] = uVar11;
      lVar21 = lVar22 + -1;
      *(undefined4 *)((longlong)puVar15 + lVar16 * 0x14 + 0x10) =
           *(undefined4 *)((longlong)puVar15 + lVar22 * 0x14 + 0x10);
      puVar2 = (undefined4 *)((longlong)puVar15 + lVar22 * 0x14);
      *puVar2 = uVar7;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
      *(undefined4 *)((longlong)puVar15 + lVar22 * 0x14 + 0x10) = uVar6;
    }
    iVar19 = param_2 - iVar23;
    param_2 = iVar19;
    iVar14 = iVar20;
    if (iVar19 <= iVar20) {
      param_2 = iVar20;
      iVar14 = iVar19;
    }
    param_1 = (undefined8 *)((longlong)puVar15 + (longlong)iVar23 * 0x14);
    puVar24 = puVar15;
    if (iVar19 <= iVar20) {
      puVar24 = param_1;
    }
    FUN_1802d0f60(puVar24,iVar14);
    if (iVar19 <= iVar20) {
      param_1 = puVar15;
    }
  }
  return;
}




/* FUN_1802d1130 @ 0x1802d1130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802d1130(undefined8 param_1,longlong param_2,int *param_3,uint param_4,float param_5,
                  uint param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                  undefined4 param_10)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 *puVar13;
  int iVar14;
  longlong lVar15;
  float *pfVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  undefined4 local_90;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  fVar27 = (float)(param_6 ^ DAT_180b28980);
  uVar18 = (ulonglong)param_4;
  iVar14 = 0;
  iVar19 = iVar14;
  iVar20 = 0;
  if ((0 < (int)param_4) && (iVar19 = 0, iVar20 = 0, 7 < param_4)) {
    iVar19 = 0;
    iVar21 = 0;
    iVar23 = 0;
    iVar25 = 0;
    iVar20 = 0;
    iVar22 = 0;
    iVar24 = 0;
    iVar26 = 0;
    uVar7 = param_4 & 0x80000007;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
    }
    lVar5 = 0;
    do {
      piVar1 = param_3 + lVar5;
      iVar14 = iVar14 + 8;
      iVar19 = *piVar1 + iVar19;
      iVar21 = piVar1[1] + iVar21;
      iVar23 = piVar1[2] + iVar23;
      iVar25 = piVar1[3] + iVar25;
      piVar1 = param_3 + lVar5 + 4;
      lVar5 = lVar5 + 8;
      iVar20 = *piVar1 + iVar20;
      iVar22 = piVar1[1] + iVar22;
      iVar24 = piVar1[2] + iVar24;
      iVar26 = piVar1[3] + iVar26;
    } while (lVar5 < (int)(param_4 - uVar7));
    iVar20 = iVar20 + iVar19 + iVar24 + iVar23 + iVar22 + iVar21 + iVar26 + iVar25;
    iVar19 = iVar14;
  }
  lVar5 = (longlong)iVar19;
  iVar19 = 0;
  lVar15 = (longlong)(int)param_4;
  iVar14 = 0;
  if (lVar5 < lVar15) {
    if (1 < lVar15 - lVar5) {
      do {
        iVar19 = iVar19 + param_3[lVar5];
        iVar14 = iVar14 + param_3[lVar5 + 1];
        lVar5 = lVar5 + 2;
      } while (lVar5 < lVar15 + -1);
    }
    if (lVar5 < lVar15) {
      iVar20 = iVar20 + param_3[lVar5];
    }
    iVar20 = iVar20 + iVar14 + iVar19;
  }
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  local_78 = param_2;
  local_70 = param_1;
  puVar6 = (undefined8 *)mem_alloc(((longlong)iVar20 + 1) * 0x14);
  if (puVar6 != (undefined8 *)0x0) {
    iVar19 = 0;
    iVar20 = 0;
    lVar5 = 1;
    if (0 < (int)param_4) {
      lVar15 = 0;
      do {
        iVar21 = 0;
        lVar2 = local_78 + (longlong)iVar19 * 8;
        iVar14 = *param_3;
        iVar19 = iVar19 + iVar14;
        if (0 < iVar14) {
          pfVar16 = (float *)(lVar2 + 4);
          puVar13 = (undefined4 *)(lVar15 * 0x14 + 0x10 + (longlong)puVar6);
          lVar8 = (longlong)(iVar14 + -1);
          lVar11 = 0;
          do {
            if (*pfVar16 != *(float *)(lVar2 + 4 + lVar8 * 8)) {
              *puVar13 = 0;
              lVar9 = lVar8;
              lVar12 = lVar11;
              if (*pfVar16 < *(float *)(lVar2 + 4 + lVar8 * 8)) {
                *puVar13 = 1;
                lVar9 = lVar11;
                lVar12 = lVar8;
              }
              iVar20 = iVar20 + 1;
              lVar15 = lVar15 + 1;
              puVar13[-4] = param_5 * *(float *)(lVar2 + lVar12 * 8);
              puVar13[-3] = fVar27 * *(float *)(lVar2 + 4 + lVar12 * 8);
              puVar13[-2] = param_5 * *(float *)(lVar2 + lVar9 * 8);
              puVar13[-1] = fVar27 * *(float *)(lVar2 + 4 + lVar9 * 8);
              puVar13 = puVar13 + 5;
            }
            iVar21 = iVar21 + 1;
            pfVar16 = pfVar16 + 2;
            lVar8 = lVar11;
            lVar11 = lVar11 + 1;
          } while (iVar21 < *param_3);
        }
        param_3 = param_3 + 1;
        uVar18 = uVar18 - 1;
        param_1 = local_70;
      } while (uVar18 != 0);
    }
    FUN_1802d0f60(puVar6,iVar20);
    puVar10 = puVar6;
    if (1 < (longlong)iVar20) {
      do {
        puVar17 = (undefined8 *)((longlong)puVar10 + 0x14);
        uVar3 = *(undefined4 *)((longlong)puVar10 + 0x24);
        uVar4 = *puVar17;
        uStack_60 = *(undefined8 *)((longlong)puVar10 + 0x1c);
        if (0 < lVar5) {
          local_68._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
          lVar15 = lVar5;
          do {
            if (*(float *)((longlong)puVar10 + 4) <= local_68._4_4_) break;
            lVar15 = lVar15 + -1;
            *(undefined8 *)((longlong)puVar10 + 0x14) = *puVar10;
            *(undefined8 *)((longlong)puVar10 + 0x1c) = puVar10[1];
            *(undefined4 *)((longlong)puVar10 + 0x24) = *(undefined4 *)(puVar10 + 2);
            puVar10 = (undefined8 *)((longlong)puVar10 + -0x14);
          } while (0 < lVar15);
          if (lVar5 != lVar15) {
            puVar10 = (undefined8 *)((longlong)puVar6 + lVar15 * 0x14);
            *puVar10 = uVar4;
            puVar10[1] = uStack_60;
            *(undefined4 *)((longlong)puVar6 + lVar15 * 0x14 + 0x10) = uVar3;
          }
        }
        lVar5 = lVar5 + 1;
        puVar10 = puVar17;
        local_68 = uVar4;
      } while (lVar5 < iVar20);
    }
    local_90 = param_10;
    local_98 = param_9;
    FUN_1802d0aa0(param_1,puVar6,iVar20);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(puVar6,DAT_180d95e38);
  }
  return;
}




/* FUN_1802d14b0 @ 0x1802d14b0 */

undefined8
FUN_1802d14b0(longlong param_1,int *param_2,float param_3,float param_4,float param_5,float param_6,
             float param_7,float param_8,float param_9,int param_10)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  param_5 = param_5 * DAT_180b26c6c;
  param_6 = param_6 * DAT_180b26c6c;
  fVar6 = param_7 * DAT_180b26c6c;
  fVar5 = (param_4 + param_8) * DAT_180b26b00 + param_6;
  fVar7 = param_8 * DAT_180b26c6c;
  fVar4 = (param_3 + param_7) * DAT_180b26b00 + param_5;
  fVar3 = (fVar6 + param_3 * DAT_180b26c6c) - fVar4;
  fVar2 = (fVar7 + param_4 * DAT_180b26c6c) - fVar5;
  if (param_10 < 0x11) {
    if (fVar2 * fVar2 + fVar3 * fVar3 <= param_9) {
      iVar1 = *param_2;
      if (param_1 != 0) {
        *(float *)(param_1 + (longlong)iVar1 * 8) = param_7;
        *(float *)(param_1 + 4 + (longlong)iVar1 * 8) = param_8;
      }
      *param_2 = iVar1 + 1;
    }
    else {
      fVar2 = param_5 + param_3 * DAT_180b26c6c;
      fVar3 = param_6 + param_4 * DAT_180b26c6c;
      FUN_1802d14b0(fVar2,fVar3,param_3,param_4,fVar2,fVar3,fVar4,fVar5,param_9,param_10 + 1);
      FUN_1802d14b0(param_1,param_2,fVar4,fVar5,param_5 + fVar6,param_6 + fVar7,param_7,param_8,
                    param_9,param_10 + 1);
    }
  }
  return 1;
}




/* FUN_1802d16d0 @ 0x1802d16d0 */

void FUN_1802d16d0(longlong param_1,int *param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,int param_12)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = DAT_180b26c6c;
  fVar3 = SQRT((param_8 - param_6) * (param_8 - param_6) + (param_7 - param_5) * (param_7 - param_5)
              ) + SQRT((param_6 - param_4) * (param_6 - param_4) +
                       (param_5 - param_3) * (param_5 - param_3)) +
          SQRT((param_10 - param_8) * (param_10 - param_8) +
               (param_9 - param_7) * (param_9 - param_7));
  fVar3 = fVar3 * fVar3 -
          ((param_10 - param_4) * (param_10 - param_4) + (param_9 - param_3) * (param_9 - param_3));
  while( true ) {
    if (0x10 < param_12) {
      return;
    }
    if (fVar3 <= param_11) break;
    param_12 = param_12 + 1;
    fVar3 = param_8 * fVar2;
    fVar8 = param_7 * fVar2 + param_5 * fVar2;
    fVar5 = param_4 * fVar2 + param_6 * fVar2;
    fVar6 = param_3 * fVar2 + param_5 * fVar2;
    param_8 = param_10 * fVar2 + fVar3;
    fVar3 = fVar3 + param_6 * fVar2;
    param_7 = param_9 * fVar2 + param_7 * fVar2;
    fVar4 = (fVar8 + fVar6) * fVar2;
    param_6 = (fVar3 + param_8) * fVar2;
    fVar3 = (fVar3 + fVar5) * fVar2;
    param_5 = (fVar8 + param_7) * fVar2;
    fVar7 = (param_6 + fVar3) * fVar2;
    fVar8 = (param_5 + fVar4) * fVar2;
    FUN_1802d16d0(param_1,param_2,param_3,param_4,fVar6,fVar5,fVar4,fVar3,fVar8,fVar7,param_11,
                  param_12);
    fVar3 = SQRT((param_8 - param_6) * (param_8 - param_6) +
                 (param_7 - param_5) * (param_7 - param_5)) +
            SQRT((param_6 - fVar7) * (param_6 - fVar7) + (param_5 - fVar8) * (param_5 - fVar8)) +
            SQRT((param_10 - param_8) * (param_10 - param_8) +
                 (param_9 - param_7) * (param_9 - param_7));
    fVar3 = fVar3 * fVar3 -
            ((param_10 - fVar7) * (param_10 - fVar7) + (param_9 - fVar8) * (param_9 - fVar8));
    param_4 = fVar7;
    param_3 = fVar8;
  }
  iVar1 = *param_2;
  if (param_1 != 0) {
    *(float *)(param_1 + (longlong)iVar1 * 8) = param_9;
    *(float *)(param_1 + 4 + (longlong)iVar1 * 8) = param_10;
  }
  *param_2 = iVar1 + 1;
  return;
}




/* FUN_1802d1a80 @ 0x1802d1a80 */

ulonglong FUN_1802d1a80(longlong param_1,int param_2,undefined8 param_3,longlong *param_4,
                       int *param_5)

{
  char cVar1;
  short sVar2;
  ulonglong uVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  uint local_res10 [2];
  
  uVar6 = 0;
  lVar11 = (longlong)param_2;
  uVar8 = uVar6;
  if (0 < param_2) {
    pcVar5 = (char *)(param_1 + 0xc);
    lVar4 = lVar11;
    uVar3 = uVar6;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 0xe;
      uVar8 = (ulonglong)((int)uVar3 + 1);
      if (cVar1 != '\x01') {
        uVar8 = uVar3;
      }
      lVar4 = lVar4 + -1;
      uVar3 = uVar8;
    } while (lVar4 != 0);
  }
  iVar9 = (int)uVar8;
  *param_5 = iVar9;
  if (iVar9 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    lVar4 = mem_alloc((longlong)iVar9 << 2,DAT_180d95e38);
    *param_4 = lVar4;
    uVar8 = uVar6;
    uVar3 = uVar6;
    uVar13 = uVar6;
    if (lVar4 != 0) {
      do {
        if ((int)uVar13 == 1) {
          if (DAT_180d95e30 != 0) {
            *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
          }
          uVar3 = mem_alloc((longlong)(int)uVar6 << 3,DAT_180d95e38);
          if (uVar3 == 0) {
            pool_allocator_free(0,DAT_180d95e38);
            lVar11 = *param_4;
            if ((lVar11 != 0) && (DAT_180d95e30 != 0)) {
              *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
            }
            pool_allocator_free(lVar11,DAT_180d95e38);
            *param_4 = 0;
            *param_5 = 0;
            return 0;
          }
        }
        uVar6 = 0;
        local_res10[0] = 0;
        lVar4 = -1;
        if (0 < lVar11) {
          lVar10 = param_1 + 10;
          lVar7 = lVar11;
          do {
            cVar1 = *(char *)(lVar10 + 2);
            iVar9 = (int)uVar6;
            if (cVar1 == '\x01') {
              if (-1 < lVar4) {
                *(int *)(*param_4 + lVar4 * 4) = iVar9 - (int)uVar8;
              }
              lVar4 = lVar4 + 1;
              uVar8 = (ulonglong)iVar9;
              sVar2 = *(short *)(lVar10 + -8);
              local_res10[0] = iVar9 + 1;
              uVar6 = (ulonglong)local_res10[0];
              if (uVar3 != 0) {
                *(float *)(uVar3 + uVar8 * 8) = (float)(int)*(short *)(lVar10 + -10);
                *(float *)(uVar3 + 4 + uVar8 * 8) = (float)(int)sVar2;
              }
            }
            else if (cVar1 == '\x02') {
              sVar2 = *(short *)(lVar10 + -8);
              local_res10[0] = iVar9 + 1;
              uVar6 = (ulonglong)local_res10[0];
              if (uVar3 != 0) {
                *(float *)(uVar3 + (longlong)iVar9 * 8) = (float)(int)*(short *)(lVar10 + -10);
                *(float *)(uVar3 + 4 + (longlong)iVar9 * 8) = (float)(int)sVar2;
              }
            }
            else {
              if (cVar1 == '\x03') {
                FUN_1802d14b0(uVar3,local_res10);
              }
              else {
                if (cVar1 != '\x04') goto LAB_1802d1d92;
                FUN_1802d16d0(uVar3,local_res10);
              }
              uVar6 = (ulonglong)local_res10[0];
            }
LAB_1802d1d92:
            lVar10 = lVar10 + 0xe;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
        uVar12 = (int)uVar13 + 1;
        *(int *)(*param_4 + lVar4 * 4) = (int)uVar6 - (int)uVar8;
        uVar13 = (ulonglong)uVar12;
        if (1 < (int)uVar12) {
          return uVar3;
        }
      } while( true );
    }
    *param_5 = 0;
  }
  return 0;
}




/* FUN_1802d1e50 @ 0x1802d1e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802d1e50(longlong param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5,
                  float param_6,float param_7,undefined8 param_8,undefined8 param_9,
                  undefined4 param_10)

{
  float fVar1;
  byte bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar16 [16];
  longlong local_res8;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 auVar15 [16];
  
  uVar6 = param_10;
  uVar7 = FUN_1802d0240(param_1,param_10,&local_res8);
  fVar5 = param_7;
  fVar4 = param_6;
  uVar13 = (ulonglong)uVar7;
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar9 = FUN_1802cdff0(param_1,uVar6);
    if (iVar9 < 0) goto LAB_1802d1fec;
    lVar3 = *(longlong *)(param_1 + 8);
    lVar11 = (longlong)iVar9;
    bVar2 = *(byte *)(lVar3 + 3 + lVar11);
    uVar8 = (uint)bVar2;
    iVar12 = (int)(short)((ushort)*(byte *)(lVar3 + 8 + lVar11) * 0x100 +
                         (ushort)*(byte *)(lVar3 + 9 + lVar11));
    iVar9 = (int)(short)((ushort)*(byte *)(lVar3 + 2 + lVar11) * 0x100 + (ushort)bVar2);
  }
  else {
    local_90 = 1;
    local_68 = 0;
    local_60 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    uVar8 = FUN_1802cf460(param_1,uVar6,&local_90);
    uVar13 = (ulonglong)uVar7;
    iVar12 = 0;
    if (uVar8 != 0) {
      iVar12 = uStack_70._4_4_;
    }
    iVar9 = 0;
    if (uVar8 != 0) {
      iVar9 = (int)local_78;
    }
  }
  auVar14._0_4_ = (float)((uint)((float)iVar12 * fVar5) ^ DAT_180b28980);
  auVar15._4_4_ = _UNK_180b28984;
  auVar15._0_4_ = auVar14._0_4_;
  if (((int)auVar14._0_4_ != -0x80000000) && ((float)(int)auVar14._0_4_ != auVar14._0_4_)) {
    auVar15._8_4_ = _UNK_180b28984;
    auVar15._12_4_ = _UNK_180b28984;
    auVar14._8_8_ = auVar15._8_8_;
    auVar14._4_4_ = auVar14._0_4_;
    uVar8 = movmskps(uVar8,auVar14);
    uVar8 = uVar8 & 1;
  }
  auVar16._0_4_ = (float)iVar9 * fVar4;
  if (((int)auVar16._0_4_ != -0x80000000) && ((float)(int)auVar16._0_4_ != auVar16._0_4_)) {
    auVar16._4_4_ = auVar16._0_4_;
    auVar16._8_8_ = 0;
    movmskps(uVar8,auVar16);
  }
LAB_1802d1fec:
  lVar3 = local_res8;
  local_a0 = param_5;
  local_a8 = param_3;
  local_a4 = param_4;
  local_98 = param_2;
  if ((param_3 != 0) && (param_4 != 0)) {
    param_5 = 0;
    fVar1 = fVar4;
    if (fVar5 <= fVar4) {
      fVar1 = fVar5;
    }
    local_res8 = 0;
    lVar10 = FUN_1802d1a80(lVar3,uVar13 & 0xffffffff,DAT_180b26bcc / fVar1,&local_res8,&param_5);
    lVar11 = local_res8;
    if (lVar10 != 0) {
      FUN_1802d1130(&local_a8,lVar10,local_res8,param_5,fVar4,fVar5);
      if ((lVar11 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar11,DAT_180d95e38);
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar10,DAT_180d95e38);
    }
  }
  if ((lVar3 != 0) && (DAT_180d95e30 != 0)) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
  }
  pool_allocator_free(lVar3,DAT_180d95e38);
  return;
}




/* FUN_1802d2160 @ 0x1802d2160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802d2160(byte *param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  longlong lVar9;
  undefined1 auStack_58 [32];
  byte local_38 [8];
  ulonglong local_30;
  
  if (0 < (int)param_3) {
    local_30 = DAT_180cfa388 ^ (ulonglong)auStack_58;
    lVar4 = (longlong)(int)(param_2 - param_5);
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = 0;
    local_38[5] = 0;
    local_38[6] = 0;
    local_38[7] = 0;
    uVar5 = (ulonglong)param_3;
    do {
      memset(local_38,0,(ulonglong)param_5);
      uVar3 = 0;
      uVar7 = 0;
      if (param_5 == 2) {
        uVar1 = 0;
        if (-1 < lVar4) {
          lVar9 = lVar4 + 1;
          pbVar8 = param_1;
          do {
            uVar2 = uVar1 + 2;
            uVar6 = (int)uVar3 + ((uint)*pbVar8 - (uint)local_38[uVar1 & 7]);
            uVar3 = (ulonglong)uVar6;
            uVar1 = uVar1 + 1;
            local_38[uVar2 & 7] = *pbVar8;
            *pbVar8 = (byte)(uVar6 >> 1);
            lVar9 = lVar9 + -1;
            uVar7 = uVar3;
            pbVar8 = pbVar8 + 1;
          } while (lVar9 != 0);
        }
      }
      else if (param_5 == 3) {
        uVar1 = 0;
        if (-1 < lVar4) {
          lVar9 = lVar4 + 1;
          pbVar8 = param_1;
          do {
            uVar2 = uVar1 + 3;
            uVar3 = (ulonglong)((int)uVar3 + ((uint)*pbVar8 - (uint)local_38[uVar1 & 7]));
            uVar1 = uVar1 + 1;
            local_38[uVar2 & 7] = *pbVar8;
            *pbVar8 = (byte)(uVar3 / 3);
            lVar9 = lVar9 + -1;
            uVar7 = uVar3;
            pbVar8 = pbVar8 + 1;
          } while (lVar9 != 0);
        }
      }
      else if (param_5 == 4) {
        uVar1 = 0;
        if (-1 < lVar4) {
          lVar9 = lVar4 + 1;
          pbVar8 = param_1;
          do {
            uVar2 = uVar1 - 4;
            uVar6 = (int)uVar3 + ((uint)*pbVar8 - (uint)local_38[uVar1 & 7]);
            uVar3 = (ulonglong)uVar6;
            uVar1 = uVar1 + 1;
            local_38[uVar2 & 7] = *pbVar8;
            *pbVar8 = (byte)(uVar6 >> 2);
            lVar9 = lVar9 + -1;
            uVar7 = uVar3;
            pbVar8 = pbVar8 + 1;
          } while (lVar9 != 0);
        }
      }
      else {
        uVar2 = 0;
        uVar7 = uVar3;
        if (param_5 == 5) {
          uVar1 = 0;
          if (-1 < lVar4) {
            lVar9 = lVar4 + 1;
            pbVar8 = param_1;
            do {
              uVar1 = uVar2 - 3;
              uVar3 = (ulonglong)((int)uVar3 + ((uint)*pbVar8 - (uint)local_38[uVar2 & 7]));
              uVar2 = uVar2 + 1;
              local_38[uVar1 & 7] = *pbVar8;
              *pbVar8 = (byte)(uVar3 / 5);
              lVar9 = lVar9 + -1;
              uVar7 = uVar3;
              pbVar8 = pbVar8 + 1;
              uVar1 = uVar2;
            } while (lVar9 != 0);
          }
        }
        else {
          uVar1 = uVar2;
          if (-1 < lVar4) {
            lVar9 = lVar4 + 1;
            pbVar8 = param_1;
            do {
              uVar1 = param_5 + uVar2;
              uVar6 = (int)uVar7 + ((uint)*pbVar8 - (uint)local_38[uVar2 & 7]);
              uVar7 = (ulonglong)uVar6;
              uVar2 = uVar2 + 1;
              local_38[uVar1 & 7] = *pbVar8;
              *pbVar8 = (byte)(uVar6 / param_5);
              lVar9 = lVar9 + -1;
              pbVar8 = pbVar8 + 1;
              uVar1 = uVar2;
            } while (lVar9 != 0);
          }
        }
      }
      if ((int)uVar1 < param_2) {
        lVar9 = (longlong)(int)uVar1;
        uVar3 = (ulonglong)(param_2 - uVar1);
        pbVar8 = param_1 + lVar9;
        do {
          uVar1 = (uint)lVar9;
          lVar9 = lVar9 + 1;
          uVar1 = (int)uVar7 - (uint)local_38[uVar1 & 7];
          uVar7 = (ulonglong)uVar1;
          *pbVar8 = (byte)(uVar1 / param_5);
          uVar3 = uVar3 - 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar3 != 0);
      }
      param_1 = param_1 + param_4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}




/* FUN_1802d2410 @ 0x1802d2410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802d2410(longlong param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  undefined1 auStack_58 [32];
  byte local_38 [8];
  ulonglong local_30;
  
  if (0 < (int)param_2) {
    local_30 = DAT_180cfa388 ^ (ulonglong)auStack_58;
    iVar5 = param_3 - param_5;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = 0;
    local_38[5] = 0;
    local_38[6] = 0;
    local_38[7] = 0;
    uVar6 = (ulonglong)param_2;
    do {
      memset(local_38,0,(ulonglong)param_5);
      uVar4 = 0;
      uVar10 = 0;
      if (param_5 == 2) {
        uVar2 = 0;
        if (-1 < iVar5) {
          iVar11 = 0;
          do {
            lVar8 = (longlong)iVar11;
            iVar11 = iVar11 + param_4;
            bVar1 = *(byte *)(lVar8 + param_1);
            uVar9 = (int)uVar4 + ((uint)bVar1 - (uint)local_38[uVar2 & 7]);
            uVar4 = (ulonglong)uVar9;
            uVar3 = uVar2 + 2;
            uVar2 = uVar2 + 1;
            local_38[uVar3 & 7] = bVar1;
            *(char *)(lVar8 + param_1) = (char)(uVar9 >> 1);
            uVar10 = uVar4;
          } while ((int)uVar2 <= iVar5);
        }
      }
      else if (param_5 == 3) {
        uVar2 = 0;
        if (-1 < iVar5) {
          iVar11 = 0;
          do {
            lVar8 = (longlong)iVar11;
            iVar11 = iVar11 + param_4;
            bVar1 = *(byte *)(lVar8 + param_1);
            uVar4 = (ulonglong)((int)uVar4 + ((uint)bVar1 - (uint)local_38[uVar2 & 7]));
            uVar3 = uVar2 + 3;
            uVar2 = uVar2 + 1;
            local_38[uVar3 & 7] = bVar1;
            *(char *)(lVar8 + param_1) = (char)(uVar4 / 3);
            uVar10 = uVar4;
          } while ((int)uVar2 <= iVar5);
        }
      }
      else if (param_5 == 4) {
        uVar2 = 0;
        if (-1 < iVar5) {
          iVar11 = 0;
          do {
            lVar8 = (longlong)iVar11;
            iVar11 = iVar11 + param_4;
            bVar1 = *(byte *)(lVar8 + param_1);
            uVar9 = (int)uVar4 + ((uint)bVar1 - (uint)local_38[uVar2 & 7]);
            uVar4 = (ulonglong)uVar9;
            uVar3 = uVar2 - 4;
            uVar2 = uVar2 + 1;
            local_38[uVar3 & 7] = bVar1;
            *(char *)(lVar8 + param_1) = (char)(uVar9 >> 2);
            uVar10 = uVar4;
          } while ((int)uVar2 <= iVar5);
        }
      }
      else {
        uVar3 = 0;
        uVar10 = uVar4;
        if (param_5 == 5) {
          uVar2 = 0;
          if (-1 < iVar5) {
            iVar11 = 0;
            do {
              lVar8 = (longlong)iVar11;
              iVar11 = iVar11 + param_4;
              bVar1 = *(byte *)(lVar8 + param_1);
              uVar4 = (ulonglong)((int)uVar4 + ((uint)bVar1 - (uint)local_38[uVar3 & 7]));
              uVar2 = uVar3 - 3;
              uVar3 = uVar3 + 1;
              local_38[uVar2 & 7] = bVar1;
              *(char *)(lVar8 + param_1) = (char)(uVar4 / 5);
              uVar10 = uVar4;
              uVar2 = uVar3;
            } while ((int)uVar3 <= iVar5);
          }
        }
        else {
          uVar2 = uVar3;
          if (-1 < iVar5) {
            iVar11 = 0;
            do {
              lVar8 = (longlong)iVar11;
              iVar11 = iVar11 + param_4;
              bVar1 = *(byte *)(lVar8 + param_1);
              uVar9 = (int)uVar10 + ((uint)bVar1 - (uint)local_38[uVar3 & 7]);
              uVar10 = (ulonglong)uVar9;
              uVar2 = param_5 + uVar3;
              uVar3 = uVar3 + 1;
              local_38[uVar2 & 7] = bVar1;
              *(char *)(lVar8 + param_1) = (char)(uVar9 / param_5);
              uVar2 = uVar3;
            } while ((int)uVar3 <= iVar5);
          }
        }
      }
      if ((int)uVar2 < param_3) {
        puVar7 = (undefined1 *)((int)(param_4 * uVar2) + param_1);
        uVar4 = (ulonglong)(param_3 - uVar2);
        do {
          uVar3 = uVar2 & 7;
          uVar2 = uVar2 + 1;
          uVar3 = (int)uVar10 - (uint)local_38[uVar3];
          uVar10 = (ulonglong)uVar3;
          *puVar7 = (char)(uVar3 / param_5);
          puVar7 = puVar7 + param_4;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      param_1 = param_1 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}




/* FUN_1802d26b0 @ 0x1802d26b0 */

undefined4
FUN_1802d26b0(longlong param_1,longlong param_2,float *param_3,undefined8 param_4,longlong param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  ushort *puVar13;
  longlong lVar14;
  short sVar15;
  uint uVar16;
  undefined4 uVar17;
  longlong lVar18;
  longlong lVar19;
  ushort uVar20;
  uint uVar21;
  ushort uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  ushort local_res8;
  undefined4 local_114;
  int local_110;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  
  fVar28 = DAT_180b26e1c;
  auVar23._0_4_ = DAT_180b26c6c;
  fVar26 = 0.0;
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  fVar25 = *param_3;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  local_114 = 1;
  if (fVar25 <= 0.0) {
    fVar25 = (float)((uint)(fVar25 / (float)((uint)*(byte *)((longlong)*(int *)(param_2 + 0x1c) +
                                                             0x12 + *(longlong *)(param_2 + 8)) *
                                             0x100 + (uint)*(byte *)((longlong)
                                                                     *(int *)(param_2 + 0x1c) + 0x13
                                                                    + *(longlong *)(param_2 + 8))))
                    ^ DAT_180b28980);
  }
  else {
    lVar18 = (longlong)*(int *)(param_2 + 0x24);
    lVar14 = *(longlong *)(param_2 + 8);
    fVar25 = fVar25 / (float)((int)(short)((ushort)*(byte *)(lVar18 + 4 + lVar14) * 0x100 +
                                          (ushort)*(byte *)(lVar18 + 5 + lVar14)) -
                             (int)(short)((ushort)*(byte *)(lVar18 + 7 + lVar14) +
                                         (ushort)*(byte *)(lVar18 + 6 + lVar14) * 0x100));
  }
  bVar1 = *(byte *)(param_3 + 8);
  *(uint *)(param_1 + 0x20) = (uint)bVar1;
  bVar2 = *(byte *)((longlong)param_3 + 0x21);
  *(uint *)(param_1 + 0x24) = (uint)bVar2;
  fVar29 = fVar28 / (float)bVar1;
  fVar28 = fVar28 / (float)bVar2;
  if (bVar1 == 0) {
    fVar27 = 0.0;
  }
  else {
    fVar27 = (auVar23._0_4_ / (float)bVar1) * (float)(int)(1 - (uint)bVar1);
  }
  if (bVar2 != 0) {
    fVar26 = (auVar23._0_4_ / (float)bVar2) * (float)(int)(1 - (uint)bVar2);
  }
  local_110 = 0;
  uVar17 = 1;
  if (0 < (int)param_3[4]) {
    lVar14 = 0;
    puVar13 = (ushort *)(param_5 + 8);
    local_e8 = 0;
    do {
      if (*(int *)(puVar13 + 2) == 0) {
        local_114 = 0;
      }
      else {
        lVar18 = *(longlong *)(param_3 + 6);
        if (*(longlong *)(param_3 + 2) == 0) {
          iVar11 = (int)param_3[1] + local_110;
        }
        else {
          iVar11 = *(int *)(local_e8 + *(longlong *)(param_3 + 2));
        }
        iVar11 = FUN_1802cdc40(param_2,iVar11);
        sVar15 = *(short *)(param_1 + 0x1c);
        local_res8 = *puVar13 + sVar15;
        uVar22 = puVar13[-1] - sVar15;
        *puVar13 = local_res8;
        uVar20 = puVar13[-2] - sVar15;
        puVar13[-1] = uVar22;
        puVar13[-2] = uVar20;
        uVar9 = sVar15 + puVar13[1];
        puVar13[1] = uVar9;
        lVar19 = *(longlong *)(param_2 + 8);
        bVar1 = *(byte *)((longlong)*(int *)(param_2 + 0x24) + 0x22 + lVar19);
        bVar2 = *(byte *)((longlong)*(int *)(param_2 + 0x24) + 0x23 + lVar19);
        if (iVar11 < (int)((uint)bVar1 * 0x100 + (uint)bVar2)) {
          lVar12 = (longlong)(iVar11 * 4) + (longlong)*(int *)(param_2 + 0x28);
          sVar15 = (ushort)*(byte *)(lVar12 + lVar19) * 0x100 +
                   (ushort)*(byte *)(lVar12 + 1 + lVar19);
        }
        else {
          lVar12 = (longlong)*(int *)(param_2 + 0x28) + (ulonglong)CONCAT11(bVar1,bVar2) * 4;
          sVar15 = (ushort)*(byte *)(lVar12 + -3 + lVar19) +
                   (ushort)*(byte *)(lVar12 + -4 + lVar19) * 0x100;
        }
        uVar21 = *(uint *)(param_1 + 0x24);
        uVar16 = *(uint *)(param_1 + 0x20);
        uVar5 = (ulonglong)uVar21;
        uVar6 = (ulonglong)uVar16;
        if (*(int *)(param_2 + 0x4c) == 0) {
          iVar11 = FUN_1802cdff0(param_2,iVar11);
          if (-1 < iVar11) {
            lVar12 = (longlong)iVar11;
            bVar1 = *(byte *)(lVar12 + 9 + lVar19);
            uVar8 = (uint)bVar1;
            iVar11 = (int)(short)((ushort)*(byte *)(lVar12 + 8 + lVar19) * 0x100 + (ushort)bVar1);
            iVar10 = (int)(short)((ushort)*(byte *)(lVar12 + 3 + lVar19) +
                                 (ushort)*(byte *)(lVar12 + 2 + lVar19) * 0x100);
            goto LAB_1802d2aa2;
          }
          iVar11 = 0;
          iVar10 = 0;
        }
        else {
          local_e0 = 1;
          local_b8 = 0;
          local_b0 = 0;
          local_d8 = 0;
          uStack_d0 = 0;
          local_c8 = 0;
          uStack_c0 = 0;
          iVar7 = FUN_1802cf460(param_2,iVar11,&local_e0);
          uVar21 = *(uint *)(param_1 + 0x24);
          uVar9 = puVar13[1];
          iVar11 = 0;
          if (iVar7 != 0) {
            iVar11 = uStack_c0._4_4_;
          }
          iVar10 = 0;
          if (iVar7 != 0) {
            iVar10 = (int)local_c8;
          }
          uVar16 = *(uint *)(param_1 + 0x20);
          uVar22 = puVar13[-1];
          uVar20 = puVar13[-2];
          local_res8 = *puVar13;
          uVar8 = (uint)local_res8;
LAB_1802d2aa2:
          auVar23._0_4_ = (float)-iVar11 * (float)uVar5 * fVar25;
          iVar11 = (int)auVar23._0_4_;
          if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar23._0_4_)) {
            auVar23._4_4_ = auVar23._0_4_;
            auVar23._8_8_ = 0;
            uVar8 = movmskps(uVar8,auVar23);
            uVar8 = uVar8 & 1;
            auVar23._0_4_ = (float)(int)(iVar11 - uVar8);
          }
          iVar11 = (int)auVar23._0_4_;
          auVar24._0_4_ = (float)iVar10 * (float)uVar6 * fVar25;
          iVar10 = (int)auVar24._0_4_;
          if ((iVar10 != -0x80000000) && ((float)iVar10 != auVar24._0_4_)) {
            auVar24._4_4_ = auVar24._0_4_;
            auVar24._8_8_ = 0;
            uVar8 = movmskps(uVar8,auVar24);
            auVar24._0_4_ = (float)(int)(iVar10 - (uVar8 & 1));
          }
          iVar10 = (int)auVar24._0_4_;
        }
        FUN_1802d1e50(param_2,(longlong)(int)((uint)uVar9 * *(int *)(param_1 + 0x18)) +
                              (ulonglong)local_res8 + *(longlong *)(param_1 + 0x28),
                      (uVar20 - uVar16) + 1,(uVar22 - uVar21) + 1,*(int *)(param_1 + 0x18),
                      (float)uVar16 * fVar25,(float)uVar21 * fVar25);
        if (1 < *(uint *)(param_1 + 0x20)) {
          FUN_1802d2160((longlong)(int)((uint)puVar13[1] * *(int *)(param_1 + 0x18)) +
                        (ulonglong)*puVar13 + *(longlong *)(param_1 + 0x28),puVar13[-2],puVar13[-1],
                        *(int *)(param_1 + 0x18),*(uint *)(param_1 + 0x20));
        }
        if (1 < *(uint *)(param_1 + 0x24)) {
          FUN_1802d2410((longlong)(int)((uint)puVar13[1] * *(int *)(param_1 + 0x18)) +
                        (ulonglong)*puVar13 + *(longlong *)(param_1 + 0x28),puVar13[-2],puVar13[-1],
                        *(int *)(param_1 + 0x18),*(uint *)(param_1 + 0x24));
        }
        *(ushort *)(lVar14 + lVar18) = *puVar13;
        *(ushort *)(lVar14 + 2 + lVar18) = puVar13[1];
        *(ushort *)(lVar14 + 4 + lVar18) = *puVar13 + puVar13[-2];
        uVar9 = puVar13[-1];
        uVar22 = puVar13[1];
        *(float *)(lVar14 + 0x10 + lVar18) = (float)(int)sVar15 * fVar25;
        *(ushort *)(lVar14 + 6 + lVar18) = uVar9 + uVar22;
        *(float *)(lVar14 + 0xc + lVar18) = (float)iVar11 * fVar28 + fVar26;
        *(float *)(lVar14 + 8 + lVar18) = (float)iVar10 * fVar29 + fVar27;
        *(float *)(lVar14 + 0x14 + lVar18) =
             (float)(int)((uint)puVar13[-2] + iVar10) * fVar29 + fVar27;
        *(float *)(lVar14 + 0x18 + lVar18) =
             (float)(int)((uint)puVar13[-1] + iVar11) * fVar28 + fVar26;
      }
      local_110 = local_110 + 1;
      local_e8 = local_e8 + 4;
      puVar13 = puVar13 + 8;
      lVar14 = lVar14 + 0x1c;
      uVar17 = local_114;
    } while (local_110 < (int)param_3[4]);
  }
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  return uVar17;
}




/* FUN_1802d2db0 @ 0x1802d2db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802d2db0(longlong param_1)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  
  uVar12 = _DAT_180b283f8;
  uVar6 = _UNK_180b28308;
  uVar5 = _DAT_180b28300;
  uVar18 = _UNK_180b282ec;
  uVar17 = _UNK_180b282e8;
  fVar16 = _UNK_180b282e4;
  fVar2 = _DAT_180b282e0;
  uVar11 = _UNK_180b28158;
  uVar10 = _DAT_180b28150;
  uVar4 = _UNK_180b27f98;
  uVar3 = _DAT_180b27f90;
  uVar9 = _UNK_180b27eac;
  uVar8 = _UNK_180b27ea8;
  fVar7 = _UNK_180b27ea4;
  fVar1 = _DAT_180b27ea0;
  fVar19 = DAT_180b26d34;
  if (param_1 == 0) {
    param_1 = DAT_180d95e30 + 0x1628;
  }
  fVar20 = _DAT_180b282e0 - _DAT_180b27ea0;
  *(undefined8 *)(param_1 + 0xa0) = _DAT_180b283f0;
  *(undefined8 *)(param_1 + 0xa8) = uVar12;
  uVar12 = _UNK_180b281a8;
  *(undefined8 *)(param_1 + 0xc0) = _DAT_180b281a0;
  *(undefined8 *)(param_1 + 200) = uVar12;
  uVar12 = _UNK_180b281b8;
  *(undefined8 *)(param_1 + 0xe0) = _DAT_180b281b0;
  *(undefined8 *)(param_1 + 0xe8) = uVar12;
  *(undefined8 *)(param_1 + 0xb0) = uVar5;
  *(undefined8 *)(param_1 + 0xb8) = uVar6;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  uVar5 = _UNK_180b27f28;
  *(undefined8 *)(param_1 + 0x120) = _DAT_180b27f20;
  *(undefined8 *)(param_1 + 0x128) = uVar5;
  uVar6 = _UNK_180b28288;
  uVar5 = _DAT_180b28280;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  uVar13 = _UNK_180b28008;
  uVar12 = _DAT_180b28000;
  *(undefined8 *)(param_1 + 0x140) = uVar5;
  *(undefined8 *)(param_1 + 0x148) = uVar6;
  uVar6 = _UNK_180b27fe8;
  uVar5 = _DAT_180b27fe0;
  *(undefined8 *)(param_1 + 0x110) = uVar12;
  *(undefined8 *)(param_1 + 0x118) = uVar13;
  uVar13 = _UNK_180b28078;
  uVar12 = _DAT_180b28070;
  *(undefined8 *)(param_1 + 0x160) = uVar5;
  *(undefined8 *)(param_1 + 0x168) = uVar6;
  uVar6 = _UNK_180b27ff8;
  uVar5 = _DAT_180b27ff0;
  *(undefined8 *)(param_1 + 0x130) = uVar12;
  *(undefined8 *)(param_1 + 0x138) = uVar13;
  uVar13 = _UNK_180b28298;
  uVar12 = _DAT_180b28290;
  *(undefined8 *)(param_1 + 0x180) = uVar5;
  *(undefined8 *)(param_1 + 0x188) = uVar6;
  uVar15 = _UNK_180b282d8;
  uVar14 = _DAT_180b282d0;
  *(undefined8 *)(param_1 + 0x170) = uVar12;
  *(undefined8 *)(param_1 + 0x178) = uVar13;
  uVar6 = _UNK_180b282b8;
  uVar5 = _DAT_180b282b0;
  *(undefined8 *)(param_1 + 0x1a0) = uVar14;
  *(undefined8 *)(param_1 + 0x1a8) = uVar15;
  uVar15 = _UNK_180b283a8;
  uVar14 = _DAT_180b283a0;
  *(undefined8 *)(param_1 + 400) = uVar5;
  *(undefined8 *)(param_1 + 0x198) = uVar6;
  uVar13 = _UNK_180b28338;
  uVar12 = _DAT_180b28330;
  *(undefined8 *)(param_1 + 0x1c0) = uVar14;
  *(undefined8 *)(param_1 + 0x1c8) = uVar15;
  *(undefined8 *)(param_1 + 0x1e0) = uVar14;
  *(undefined8 *)(param_1 + 0x1e8) = uVar15;
  *(undefined8 *)(param_1 + 0x200) = uVar14;
  *(undefined8 *)(param_1 + 0x208) = uVar15;
  *(undefined8 *)(param_1 + 0x240) = uVar14;
  *(undefined8 *)(param_1 + 0x248) = uVar15;
  uVar6 = _UNK_180b28128;
  uVar5 = _DAT_180b28120;
  *(undefined8 *)(param_1 + 0x1b0) = uVar12;
  *(undefined8 *)(param_1 + 0x1b8) = uVar13;
  uVar13 = _UNK_180b28388;
  uVar12 = _DAT_180b28380;
  *(undefined8 *)(param_1 + 0x260) = uVar5;
  *(undefined8 *)(param_1 + 0x268) = uVar6;
  uVar6 = _UNK_180b27e68;
  uVar5 = _DAT_180b27e60;
  *(undefined8 *)(param_1 + 0x1d0) = uVar12;
  *(undefined8 *)(param_1 + 0x1d8) = uVar13;
  uVar13 = _UNK_180b27f28;
  uVar12 = _DAT_180b27f20;
  *(undefined8 *)(param_1 + 0x280) = uVar5;
  *(undefined8 *)(param_1 + 0x288) = uVar6;
  uVar6 = _UNK_180b281e8;
  uVar5 = _DAT_180b281e0;
  *(undefined8 *)(param_1 + 0x1f0) = uVar12;
  *(undefined8 *)(param_1 + 0x1f8) = uVar13;
  uVar13 = _UNK_180b28398;
  uVar12 = _DAT_180b28390;
  *(undefined8 *)(param_1 + 0xf0) = uVar3;
  *(undefined8 *)(param_1 + 0xf8) = uVar4;
  *(undefined8 *)(param_1 + 0x250) = uVar3;
  *(undefined8 *)(param_1 + 600) = uVar4;
  *(undefined8 *)(param_1 + 0x2a0) = uVar5;
  *(undefined8 *)(param_1 + 0x2a8) = uVar6;
  *(undefined8 *)(param_1 + 0x210) = uVar12;
  *(undefined8 *)(param_1 + 0x218) = uVar13;
  uVar3 = _UNK_180b28368;
  *(undefined8 *)(param_1 + 0x270) = _DAT_180b28360;
  *(undefined8 *)(param_1 + 0x278) = uVar3;
  uVar4 = _UNK_180b28078;
  uVar3 = _DAT_180b28070;
  *(undefined8 *)(param_1 + 0x230) = uVar10;
  *(undefined8 *)(param_1 + 0x238) = uVar11;
  *(undefined8 *)(param_1 + 0x290) = uVar3;
  *(undefined8 *)(param_1 + 0x298) = uVar4;
  *(float *)(param_1 + 0x220) = fVar1;
  *(float *)(param_1 + 0x224) = fVar7;
  *(undefined4 *)(param_1 + 0x228) = uVar8;
  *(undefined4 *)(param_1 + 0x22c) = uVar9;
  *(float *)(param_1 + 0x150) = fVar2;
  *(float *)(param_1 + 0x154) = fVar16;
  *(undefined4 *)(param_1 + 0x158) = uVar17;
  *(undefined4 *)(param_1 + 0x15c) = uVar18;
  *(undefined8 *)(param_1 + 0x2c0) = uVar10;
  *(undefined8 *)(param_1 + 0x2c8) = uVar11;
  fVar2 = DAT_180b26cac;
  *(float *)(param_1 + 0x2b0) = fVar20 * fVar19 + fVar1;
  *(float *)(param_1 + 0x2b4) = (fVar16 - fVar7) * fVar19 + fVar7;
  *(float *)(param_1 + 0x2b8) =
       (*(float *)(param_1 + 0x158) - *(float *)(param_1 + 0x228)) * fVar19 +
       *(float *)(param_1 + 0x228);
  *(float *)(param_1 + 700) =
       (*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0x22c)) * fVar19 +
       *(float *)(param_1 + 0x22c);
  *(float *)(param_1 + 0x2d0) =
       (*(float *)(param_1 + 0x150) - *(float *)(param_1 + 0x240)) * fVar2 +
       *(float *)(param_1 + 0x240);
  *(float *)(param_1 + 0x2d4) =
       (*(float *)(param_1 + 0x154) - *(float *)(param_1 + 0x244)) * fVar2 +
       *(float *)(param_1 + 0x244);
  *(float *)(param_1 + 0x2d8) =
       (*(float *)(param_1 + 0x158) - *(float *)(param_1 + 0x248)) * fVar2 +
       *(float *)(param_1 + 0x248);
  *(float *)(param_1 + 0x2dc) =
       (*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0x24c)) * fVar2 +
       *(float *)(param_1 + 0x24c);
  fVar1 = DAT_180b26c00;
  *(float *)(param_1 + 0x2e0) =
       (*(float *)(param_1 + 0x140) - *(float *)(param_1 + 0x2b0)) * fVar19 +
       *(float *)(param_1 + 0x2b0);
  *(float *)(param_1 + 0x2e4) =
       (*(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x2b4)) * fVar19 +
       *(float *)(param_1 + 0x2b4);
  *(float *)(param_1 + 0x2e8) =
       (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x2b8)) * fVar19 +
       *(float *)(param_1 + 0x2b8);
  *(float *)(param_1 + 0x2ec) =
       (*(float *)(param_1 + 0x14c) - *(float *)(param_1 + 700)) * fVar19 +
       *(float *)(param_1 + 700);
  *(float *)(param_1 + 0x2f0) =
       (*(float *)(param_1 + 0x140) - *(float *)(param_1 + 0x2d0)) * fVar1 +
       *(float *)(param_1 + 0x2d0);
  *(float *)(param_1 + 0x2f4) =
       (*(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x2d4)) * fVar1 +
       *(float *)(param_1 + 0x2d4);
  *(float *)(param_1 + 0x2f8) =
       (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x2d8)) * fVar1 +
       *(float *)(param_1 + 0x2d8);
  *(float *)(param_1 + 0x2fc) =
       (*(float *)(param_1 + 0x14c) - *(float *)(param_1 + 0x2dc)) * fVar1 +
       *(float *)(param_1 + 0x2dc);
  uVar3 = _UNK_180b282a8;
  fVar19 = *(float *)(param_1 + 0x24c) * DAT_180b26cec;
  *(undefined8 *)(param_1 + 0x310) = _DAT_180b282a0;
  *(undefined8 *)(param_1 + 0x318) = uVar3;
  uVar3 = _UNK_180b28348;
  uVar11 = _UNK_180b282c8;
  uVar10 = _DAT_180b282c0;
  *(undefined8 *)(param_1 + 800) = _DAT_180b28340;
  *(undefined8 *)(param_1 + 0x328) = uVar3;
  uVar4 = ram0x000180b28238;
  uVar3 = s_fff_333__180b28230._0_8_;
  *(undefined8 *)(param_1 + 0x330) = uVar10;
  *(undefined8 *)(param_1 + 0x338) = uVar11;
  uVar11 = _UNK_180b28228;
  uVar10 = _DAT_180b28220;
  *(undefined8 *)(param_1 + 0x340) = uVar3;
  *(undefined8 *)(param_1 + 0x348) = uVar4;
  uVar4 = _UNK_180b27ef8;
  uVar3 = _DAT_180b27ef0;
  *(undefined8 *)(param_1 + 0x350) = uVar10;
  *(undefined8 *)(param_1 + 0x358) = uVar11;
  uVar11 = _UNK_180b28188;
  uVar10 = _DAT_180b28180;
  *(undefined8 *)(param_1 + 0x360) = uVar3;
  *(undefined8 *)(param_1 + 0x368) = uVar4;
  uVar4 = _UNK_180b283a8;
  uVar3 = _DAT_180b283a0;
  *(undefined8 *)(param_1 + 0x370) = uVar10;
  *(undefined8 *)(param_1 + 0x378) = uVar11;
  uVar11 = _UNK_180b280d8;
  uVar10 = _DAT_180b280d0;
  *(undefined8 *)(param_1 + 0x380) = uVar3;
  *(undefined8 *)(param_1 + 0x388) = uVar4;
  uVar4 = _UNK_180b27e18;
  uVar3 = _DAT_180b27e10;
  *(undefined8 *)(param_1 + 0x390) = uVar10;
  *(undefined8 *)(param_1 + 0x398) = uVar11;
  uVar11 = _UNK_180b27ee8;
  uVar10 = _DAT_180b27ee0;
  *(undefined8 *)(param_1 + 0x3a0) = uVar3;
  *(undefined8 *)(param_1 + 0x3a8) = uVar4;
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(param_1 + 0x240);
  *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)(param_1 + 0x244);
  *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(param_1 + 0x248);
  *(float *)(param_1 + 0x30c) = fVar19;
  *(undefined8 *)(param_1 + 0x3b0) = uVar10;
  *(undefined8 *)(param_1 + 0x3b8) = uVar11;
  return;
}




/* FUN_1802d32e0 @ 0x1802d32e0 */

void FUN_1802d32e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = param_1[1];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    vector_reserve_48(param_1,iVar2);
  }
  *param_1 = 0;
  iVar1 = param_1[5];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    vector_reserve_dword(param_1 + 4,iVar2);
  }
  param_1[4] = 0;
  vector_resize_20(param_1 + 8,0);
  param_1[0xc] = 3;
  param_1[0x12] = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  iVar1 = param_1[0x19];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    vector_reserve_16(param_1 + 0x18,iVar2);
  }
  param_1[0x18] = 0;
  iVar1 = param_1[0x1d];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    vector_reserve_qword(param_1 + 0x1c,iVar2);
  }
  param_1[0x1c] = 0;
  iVar1 = param_1[0x21];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    if (0 < iVar1) {
      iVar3 = iVar1;
    }
    vector_reserve_qword(param_1 + 0x20,iVar3);
  }
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 1;
  return;
}




/* FUN_1802d33f0 @ 0x1802d33f0 */

void FUN_1802d33f0(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar7;
  
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[1];
  uVar7 = 0;
  if (lVar2 != 0) {
    *param_1 = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[1] = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[3];
  if (lVar2 != 0) {
    param_1[2] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[3] = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[5];
  if (lVar2 != 0) {
    param_1[4] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[5] = 0;
  }
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[0xd];
  if (lVar2 != 0) {
    param_1[0xc] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[0xd] = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[0xf];
  if (lVar2 != 0) {
    param_1[0xe] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[0xf] = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[0x11];
  if (lVar2 != 0) {
    param_1[0x10] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[0x11] = 0;
  }
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 1;
  uVar8 = uVar7;
  if (0 < *(int *)(param_1 + 0x13)) {
    do {
      if (uVar8 == 0) {
        puVar3 = (undefined8 *)param_1[0x14];
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
      }
      lVar5 = DAT_180d95e30;
      lVar2 = param_1[0x14];
      lVar9 = uVar8 * 0x20;
      lVar4 = *(longlong *)(lVar2 + 8 + lVar9);
      if (lVar4 != 0) {
        *(undefined8 *)(lVar2 + lVar9) = 0;
        if (lVar5 != 0) {
          piVar1 = (int *)(lVar5 + 0x3a8);
          *piVar1 = *piVar1 + -1;
        }
        pool_allocator_free(lVar4,DAT_180d95e38);
        *(undefined8 *)(lVar2 + 8 + lVar9) = 0;
      }
      lVar5 = DAT_180d95e30;
      lVar2 = param_1[0x14];
      lVar4 = *(longlong *)(lVar2 + 0x18 + lVar9);
      if (lVar4 != 0) {
        *(undefined8 *)(lVar2 + 0x10 + lVar9) = 0;
        if (lVar5 != 0) {
          piVar1 = (int *)(lVar5 + 0x3a8);
          *piVar1 = *piVar1 + -1;
        }
        pool_allocator_free(lVar4,DAT_180d95e38);
        *(undefined8 *)(lVar2 + 0x18 + lVar9) = 0;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar8 = uVar8 + 1;
    } while ((int)uVar6 < *(int *)(param_1 + 0x13));
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[0x14];
  if (lVar2 != 0) {
    param_1[0x13] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[0x14] = 0;
  }
  return;
}




/* FUN_1802d3660 @ 0x1802d3660 */

void FUN_1802d3660(int *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  uint *puVar11;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  if (param_1[0x18] == 0) {
    puVar11 = (uint *)(*(longlong *)(param_1 + 0xe) + 0x18);
  }
  else {
    puVar11 = (uint *)((longlong)(param_1[0x18] + -1) * 0x10 + *(longlong *)(param_1 + 0x1a));
  }
  uVar5 = *puVar11;
  lVar7 = *(longlong *)(puVar11 + 1);
  uVar6 = puVar11[3];
  if (param_1[0x1c] == 0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = *(undefined8 *)(*(longlong *)(param_1 + 0x1e) + -8 + (longlong)param_1[0x1c] * 8);
  }
  iVar9 = *param_1;
  iVar8 = param_1[1];
  if (iVar9 == iVar8) {
    if (iVar8 == 0) {
      iVar8 = 8;
    }
    else {
      iVar8 = iVar8 / 2 + iVar8;
    }
    iVar4 = iVar9 + 1;
    if (iVar9 + 1 < iVar8) {
      iVar4 = iVar8;
    }
    vector_reserve_48(param_1,iVar4);
    iVar9 = *param_1;
  }
  lVar10 = (longlong)iVar9;
  lVar3 = *(longlong *)(param_1 + 2);
  plVar1 = (longlong *)(lVar3 + lVar10 * 0x30);
  *plVar1 = (ulonglong)uVar5 << 0x20;
  plVar1[1] = lVar7;
  puVar2 = (undefined8 *)(lVar3 + 0x10 + lVar10 * 0x30);
  *puVar2 = CONCAT44(uStack_24,uVar6);
  puVar2[1] = uStack_20;
  puVar2 = (undefined8 *)(lVar3 + 0x20 + lVar10 * 0x30);
  *puVar2 = 0;
  puVar2[1] = 0;
  *param_1 = *param_1 + 1;
  return;
}




/* FUN_1802d3730 @ 0x1802d3730 */

void FUN_1802d3730(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  if (param_1[0x18] == 0) {
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0xe) + 0x18);
  }
  else {
    plVar6 = (longlong *)((longlong)(param_1[0x18] + -1) * 0x10 + *(longlong *)(param_1 + 0x1a));
  }
  iVar2 = *(int *)((longlong)plVar6 + 4);
  lVar5 = plVar6[1];
  iVar3 = *(int *)((longlong)plVar6 + 0xc);
  lVar4 = plVar6[1];
  iVar1 = *param_1;
  piVar9 = (int *)0x0;
  piVar7 = piVar9;
  if (0 < iVar1) {
    piVar7 = (int *)((longlong)(iVar1 + -1) * 0x30 + *(longlong *)(param_1 + 2));
  }
  if (((piVar7 == (int *)0x0) ||
      ((*piVar7 != 0 &&
       ((*(longlong *)(piVar7 + 1) != *plVar6 || (*(longlong *)(piVar7 + 3) != lVar4)))))) ||
     (*(longlong *)(piVar7 + 8) != 0)) {
    FUN_1802d3660(param_1);
    return;
  }
  piVar8 = piVar7 + -0xc;
  if (iVar1 < 2) {
    piVar8 = piVar9;
  }
  if ((((*piVar7 == 0) && (piVar8 != (int *)0x0)) && (*(longlong *)(piVar8 + 1) == *plVar6)) &&
     (*(longlong *)(piVar8 + 3) == lVar4)) {
    if (param_1[0x1c] != 0) {
      piVar9 = *(int **)(*(longlong *)(param_1 + 0x1e) + -8 + (longlong)param_1[0x1c] * 8);
    }
    if ((*(int **)(piVar8 + 6) == piVar9) && (*(longlong *)(piVar8 + 8) == 0)) {
      *param_1 = iVar1 + -1;
      return;
    }
  }
  piVar7[1] = (int)*plVar6;
  piVar7[2] = iVar2;
  piVar7[3] = (int)lVar5;
  piVar7[4] = iVar3;
  return;
}




/* FUN_1802d3830 @ 0x1802d3830 */

void FUN_1802d3830(int *param_1)

{
  int iVar1;
  longlong *plVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)0x0;
  if (param_1[0x1c] != 0) {
    piVar5 = *(int **)(*(longlong *)(param_1 + 0x1e) + -8 + (longlong)param_1[0x1c] * 8);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar4 = (int *)(*(longlong *)(param_1 + 2) + -0x30 + (longlong)iVar1 * 0x30);
    if ((piVar4 != (int *)0x0) &&
       (((*piVar4 == 0 || (*(int **)(piVar4 + 6) == piVar5)) && (*(longlong *)(piVar4 + 8) == 0))))
    {
      piVar3 = piVar4 + -0xc;
      if (iVar1 < 2) {
        piVar3 = (int *)0x0;
      }
      if (((*piVar4 == 0) && (piVar3 != (int *)0x0)) && (*(int **)(piVar3 + 6) == piVar5)) {
        if (param_1[0x18] == 0) {
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0xe) + 0x18);
        }
        else {
          plVar2 = (longlong *)
                   ((longlong)(param_1[0x18] + -1) * 0x10 + *(longlong *)(param_1 + 0x1a));
        }
        if (((*(longlong *)(piVar3 + 1) == *plVar2) && (*(longlong *)(piVar3 + 3) == plVar2[1])) &&
           (*(longlong *)(piVar3 + 8) == 0)) {
          *param_1 = iVar1 + -1;
          return;
        }
      }
      *(int **)(piVar4 + 6) = piVar5;
      return;
    }
  }
  FUN_1802d3660(param_1);
  return;
}




/* FUN_1802d3920 @ 0x1802d3920 */

void FUN_1802d3920(longlong param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_res8;
  float fStackX_c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_res8 = (float)param_2;
  fStackX_c = (float)((ulonglong)param_2 >> 0x20);
  local_28 = (float)param_3;
  fStack_24 = (float)((ulonglong)param_3 >> 0x20);
  local_18 = local_res8;
  fStack_14 = fStackX_c;
  fStack_10 = local_28;
  fStack_c = fStack_24;
  if ((param_4 != '\0') && (*(int *)(param_1 + 0x60) != 0)) {
    pfVar1 = (float *)(*(longlong *)(param_1 + 0x68) + -0x10 +
                      (longlong)*(int *)(param_1 + 0x60) * 0x10);
    if (local_res8 < *pfVar1) {
      local_18 = *pfVar1;
    }
    if (fStackX_c < pfVar1[1]) {
      fStack_14 = pfVar1[1];
    }
    if (pfVar1[2] < local_28) {
      fStack_10 = pfVar1[2];
    }
    if (pfVar1[3] < fStack_24) {
      fStack_c = pfVar1[3];
    }
  }
  if (fStack_10 <= local_18) {
    fStack_10 = local_18;
  }
  if (fStack_c <= fStack_14) {
    fStack_c = fStack_14;
  }
  iVar4 = *(int *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 100);
  if (iVar4 == iVar3) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar2 = iVar4 + 1;
    if (iVar4 + 1 < iVar3) {
      iVar2 = iVar3;
    }
    vector_reserve_16(param_1 + 0x60,iVar2);
    iVar4 = *(int *)(param_1 + 0x60);
  }
  pfVar1 = (float *)(*(longlong *)(param_1 + 0x68) + (longlong)iVar4 * 0x10);
  *pfVar1 = local_18;
  pfVar1[1] = fStack_14;
  pfVar1[2] = fStack_10;
  pfVar1[3] = fStack_c;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  FUN_1802d3730(param_1);
  return;
}




/* FUN_1802d3a50 @ 0x1802d3a50 */

void FUN_1802d3a50(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x70);
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar3 == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = iVar3 + 1;
    if (iVar3 + 1 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_qword(param_1 + 0x70,iVar1);
    iVar3 = *(int *)(param_1 + 0x70);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x78) + (longlong)iVar3 * 8) = param_2;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  FUN_1802d3830(param_1);
  return;
}




/* FUN_1802d3ad0 @ 0x1802d3ad0 */

void FUN_1802d3ad0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint *puVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  void *_Dst;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  undefined1 local_res10 [8];
  undefined1 *local_res18;
  undefined8 *local_res20;
  undefined4 uStack_5c;
  
  iVar3 = *(int *)(param_1 + 0x98);
  if (iVar3 < param_2) {
    iVar17 = *(int *)(param_1 + 0x9c);
    if (iVar17 < param_2) {
      if (iVar17 == 0) {
        iVar10 = 8;
      }
      else {
        iVar10 = iVar17 / 2 + iVar17;
      }
      iVar13 = param_2;
      if (param_2 < iVar10) {
        iVar13 = iVar10;
      }
      if (iVar17 < iVar13) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
        }
        _Dst = (void *)mem_alloc((longlong)iVar13 << 5,DAT_180d95e38,param_3,param_4,
                                     0xfffffffffffffffe);
        if (*(void **)(param_1 + 0xa0) != (void *)0x0) {
          memcpy(_Dst,*(void **)(param_1 + 0xa0),(longlong)*(int *)(param_1 + 0x98) << 5);
          lVar12 = *(longlong *)(param_1 + 0xa0);
          if ((lVar12 != 0) && (DAT_180d95e30 != 0)) {
            *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free(lVar12,DAT_180d95e38);
        }
        *(void **)(param_1 + 0xa0) = _Dst;
        *(int *)(param_1 + 0x9c) = iVar13;
      }
    }
    *(int *)(param_1 + 0x98) = param_2;
  }
  *(int *)(param_1 + 0x94) = param_2;
  puVar4 = *(undefined8 **)(param_1 + 0xa0);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  if (1 < (longlong)param_2) {
    lVar12 = 1;
    lVar14 = 0x20;
    do {
      iVar17 = 0;
      if (lVar12 < iVar3) {
        puVar15 = (undefined4 *)(*(longlong *)(param_1 + 0xa0) + lVar14);
        iVar10 = puVar15[1];
        if (iVar10 < 0) {
          iVar10 = iVar10 / 2 + iVar10;
          iVar13 = 0;
          if (0 < iVar10) {
            iVar13 = iVar10;
          }
          vector_reserve_48(puVar15,iVar13);
        }
        *puVar15 = 0;
        lVar5 = *(longlong *)(param_1 + 0xa0);
        iVar10 = *(int *)(lVar5 + 0x14 + lVar14);
        if (iVar10 < 0) {
          iVar10 = iVar10 / 2 + iVar10;
          iVar13 = 0;
          if (0 < iVar10) {
            iVar13 = iVar10;
          }
          vector_reserve_dword(lVar5 + 0x10 + lVar14,iVar13);
        }
        *(undefined4 *)(lVar5 + 0x10 + lVar14) = 0;
      }
      else {
        local_res20 = (undefined8 *)(*(longlong *)(param_1 + 0xa0) + lVar14);
        local_res18 = local_res10;
        if (local_res20 != (undefined8 *)0x0) {
          local_res20[2] = 0;
          local_res20[3] = 0;
          *local_res20 = 0;
          local_res20[1] = 0;
          local_res20[2] = 0;
          local_res20[3] = 0;
        }
      }
      piVar16 = (int *)(*(longlong *)(param_1 + 0xa0) + lVar14);
      if (*piVar16 == 0) {
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x68) + -0x10 +
                         (longlong)*(int *)(param_1 + 0x60) * 0x10);
        uVar8 = *puVar2;
        lVar5 = *(longlong *)(puVar2 + 1);
        uVar9 = puVar2[3];
        uVar6 = *(undefined8 *)
                 (*(longlong *)(param_1 + 0x78) + -8 + (longlong)*(int *)(param_1 + 0x70) * 8);
        if (piVar16[1] == 0) {
          vector_reserve_48(piVar16,8);
          iVar17 = *piVar16;
        }
        lVar11 = (longlong)iVar17;
        lVar7 = *(longlong *)(piVar16 + 2);
        plVar1 = (longlong *)(lVar7 + lVar11 * 0x30);
        *plVar1 = (ulonglong)uVar8 << 0x20;
        plVar1[1] = lVar5;
        puVar4 = (undefined8 *)(lVar7 + 0x10 + lVar11 * 0x30);
        *puVar4 = CONCAT44(uStack_5c,uVar9);
        puVar4[1] = uVar6;
        puVar15 = (undefined4 *)(lVar7 + 0x20 + lVar11 * 0x30);
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = 0;
        puVar15[3] = 0;
        *piVar16 = *piVar16 + 1;
      }
      lVar12 = lVar12 + 1;
      lVar14 = lVar14 + 0x20;
    } while (lVar12 < param_2);
  }
  return;
}




/* FUN_1802d3d40 @ 0x1802d3d40 */

void FUN_1802d3d40(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  void *_Dst;
  
  if (1 < param_1[0x25]) {
    FUN_1802d3f40(param_1,0);
    iVar4 = *param_1;
    if ((iVar4 != 0) &&
       (iVar5 = iVar4 + -1, *(int *)(*(longlong *)(param_1 + 2) + (longlong)iVar5 * 0x30) == 0)) {
      *param_1 = iVar5;
      iVar4 = iVar5;
    }
    iVar6 = 0;
    iVar8 = 1;
    iVar5 = 0;
    lVar10 = 0x20;
    lVar9 = lVar10;
    if (1 < param_1[0x25]) {
      do {
        piVar3 = (int *)(*(longlong *)(param_1 + 0x28) + lVar9);
        iVar4 = *piVar3;
        if ((iVar4 != 0) &&
           (*(int *)(*(longlong *)(piVar3 + 2) + -0x30 + (longlong)iVar4 * 0x30) == 0)) {
          *piVar3 = iVar4 + -1;
          iVar4 = iVar4 + -1;
        }
        iVar5 = iVar5 + piVar3[4];
        iVar6 = iVar6 + iVar4;
        iVar8 = iVar8 + 1;
        lVar9 = lVar9 + 0x20;
      } while (iVar8 < param_1[0x25]);
      iVar4 = *param_1;
    }
    iVar2 = param_1[1];
    iVar4 = iVar4 + iVar6;
    iVar8 = 8;
    if (iVar2 < iVar4) {
      if (iVar2 == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = iVar2 / 2 + iVar2;
      }
      iVar1 = iVar4;
      if (iVar4 < iVar2) {
        iVar1 = iVar2;
      }
      vector_reserve_48(param_1,iVar1);
    }
    *param_1 = iVar4;
    iVar4 = param_1[5];
    iVar2 = param_1[4] + iVar5;
    if (iVar4 < iVar2) {
      if (iVar4 != 0) {
        iVar8 = iVar4 + iVar4 / 2;
      }
      iVar4 = iVar2;
      if (iVar2 < iVar8) {
        iVar4 = iVar8;
      }
      vector_reserve_dword(param_1 + 4,iVar4);
    }
    param_1[4] = iVar2;
    iVar4 = 1;
    _Dst = (void *)(((longlong)*param_1 - (longlong)iVar6) * 0x30 + *(longlong *)(param_1 + 2));
    *(longlong *)(param_1 + 0x16) =
         *(longlong *)(param_1 + 6) + ((longlong)iVar2 - (longlong)iVar5) * 4;
    if (1 < param_1[0x25]) {
      do {
        piVar3 = (int *)(*(longlong *)(param_1 + 0x28) + lVar10);
        if (*piVar3 != 0) {
          sVar7 = (longlong)*piVar3 * 0x30;
          memcpy(_Dst,*(void **)(piVar3 + 2),sVar7);
          _Dst = (void *)((longlong)_Dst + sVar7);
        }
        if (piVar3[4] != 0) {
          sVar7 = (longlong)piVar3[4] * 4;
          memcpy(*(void **)(param_1 + 0x16),*(void **)(piVar3 + 6),sVar7);
          *(size_t *)(param_1 + 0x16) = *(longlong *)(param_1 + 0x16) + sVar7;
        }
        iVar4 = iVar4 + 1;
        lVar10 = lVar10 + 0x20;
      } while (iVar4 < param_1[0x25]);
    }
    FUN_1802d3730(param_1);
    param_1[0x25] = 1;
  }
  return;
}




/* FUN_1802d3f40 @ 0x1802d3f40 */

void FUN_1802d3f40(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x12) != param_2) {
    uVar2 = param_1[1];
    puVar1 = (undefined8 *)((longlong)*(int *)(param_1 + 0x12) * 0x20 + param_1[0x14]);
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    uVar2 = param_1[3];
    puVar1 = (undefined8 *)((longlong)*(int *)(param_1 + 0x12) * 0x20 + 0x10 + param_1[0x14]);
    *puVar1 = param_1[2];
    puVar1[1] = uVar2;
    *(int *)(param_1 + 0x12) = param_2;
    puVar1 = (undefined8 *)((longlong)param_2 * 0x20 + param_1[0x14]);
    uVar2 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    puVar1 = (undefined8 *)((longlong)param_2 * 0x20 + 0x10 + param_1[0x14]);
    uVar2 = puVar1[1];
    param_1[2] = *puVar1;
    param_1[3] = uVar2;
    param_1[0xb] = param_1[3] + (longlong)*(int *)(param_1 + 2) * 4;
  }
  return;
}




/* FUN_1802d3fc0 @ 0x1802d3fc0 */

void FUN_1802d3fc0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(*(longlong *)(param_1 + 2) + -0x30 + (longlong)*param_1 * 0x30);
  *piVar1 = *piVar1 + param_2;
  iVar4 = param_1[8];
  vector_resize_20(param_1 + 8,iVar4 + param_3);
  iVar2 = param_1[4];
  *(longlong *)(param_1 + 0x14) = *(longlong *)(param_1 + 10) + (longlong)iVar4 * 0x14;
  param_2 = iVar2 + param_2;
  iVar4 = param_1[5];
  if (iVar4 < param_2) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar3 = param_2;
    if (param_2 < iVar4) {
      iVar3 = iVar4;
    }
    vector_reserve_dword(param_1 + 4,iVar3);
  }
  param_1[4] = param_2;
  *(longlong *)(param_1 + 0x16) = *(longlong *)(param_1 + 6) + (longlong)iVar2 * 4;
  return;
}




/* FUN_1802d4070 @ 0x1802d4070 */

void FUN_1802d4070(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  
  uVar1 = *(undefined4 *)((longlong)param_4 + 4);
  uVar2 = *(undefined4 *)param_3;
  uVar3 = *(undefined4 *)((longlong)param_2 + 4);
  uVar4 = *(undefined4 *)param_4;
  iVar9 = *(int *)(param_1 + 0x48);
  uVar5 = *(undefined4 *)param_5;
  uVar6 = *(undefined4 *)((longlong)param_5 + 4);
  uVar7 = *(undefined4 *)param_2;
  uVar8 = *(undefined4 *)((longlong)param_3 + 4);
  **(int **)(param_1 + 0x58) = iVar9;
  *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar9 + 1;
  *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar9 + 2;
  *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar9;
  *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar9 + 2;
  *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar9 + 3;
  **(undefined8 **)(param_1 + 0x50) = *param_2;
  *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 8) = *param_4;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_6;
  lVar10 = *(longlong *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x14) = uVar2;
  *(undefined4 *)(lVar10 + 0x18) = uVar3;
  lVar10 = *(longlong *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x1c) = uVar5;
  *(undefined4 *)(lVar10 + 0x20) = uVar1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x24) = param_6;
  *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28) = *param_3;
  *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x30) = *param_5;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x38) = param_6;
  lVar10 = *(longlong *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x3c) = uVar7;
  *(undefined4 *)(lVar10 + 0x40) = uVar8;
  lVar10 = *(longlong *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x44) = uVar4;
  *(undefined4 *)(lVar10 + 0x48) = uVar6;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x4c) = param_6;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x50;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 4;
  *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x18;
  return;
}




/* FUN_1802d41c0 @ 0x1802d41c0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802d41c0(longlong param_1,float *param_2,uint param_3,float param_4,char param_5,
                  float param_6)

{
  int iVar1;
  longlong lVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float *pfVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined1 *puVar20;
  int iVar21;
  uint uVar22;
  longlong lVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  float afStack_100 [2];
  float local_f8 [2];
  undefined8 local_f0;
  undefined8 local_e8;
  float local_e0 [2];
  ulonglong local_d8;
  int local_d0;
  ulonglong local_c8;
  ulonglong uVar23;
  
  fVar8 = DAT_180b26e1c;
  local_c8 = DAT_180cfa388 ^ (ulonglong)local_f8;
  lVar24 = (longlong)(int)param_3;
  puVar20 = auStack_118;
  if (1 < (int)param_3) {
    uVar22 = param_3 - 1;
    if (param_5 != '\0') {
      uVar22 = param_3;
    }
    uVar4 = **(undefined4 **)(param_1 + 0x38);
    uVar5 = (*(undefined4 **)(param_1 + 0x38))[1];
    lVar25 = (longlong)(int)uVar22;
    bVar7 = DAT_180b26e1c < param_6;
    local_f8[0]._0_1_ = bVar7;
    local_e8 = lVar25;
    local_e0[0] = param_4;
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      FUN_1802d3fc0(param_1,uVar22 * 6,uVar22 * 4);
      puVar20 = auStack_118;
      if (0 < lVar25) {
        param_6 = param_6 * DAT_180b26c6c;
        uVar22 = 0;
        lVar24 = 0;
        do {
          uVar22 = uVar22 + 1;
          lVar2 = lVar24 * 2;
          pfVar16 = param_2 + lVar24 * 2;
          lVar24 = lVar24 + 1;
          lVar15 = 0;
          if (uVar22 != param_3) {
            lVar15 = lVar24;
          }
          fVar29 = param_2[lVar15 * 2] - param_2[lVar2];
          fVar32 = param_2[lVar15 * 2 + 1] - pfVar16[1];
          fVar27 = fVar32 * fVar32 + fVar29 * fVar29;
          if (0.0 < fVar27) {
            fVar27 = fVar8 / SQRT(fVar27);
            fVar29 = fVar29 * fVar27;
            fVar32 = fVar32 * fVar27;
          }
          fVar32 = fVar32 * param_6;
          fVar29 = fVar29 * param_6;
          **(float **)(param_1 + 0x50) = param_2[lVar2] + fVar32;
          *(float *)(*(longlong *)(param_1 + 0x50) + 4) = pfVar16[1] - fVar29;
          lVar2 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar2 + 8) = uVar4;
          *(undefined4 *)(lVar2 + 0xc) = uVar5;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x14) = fVar32 + param_2[lVar15 * 2];
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x18) = param_2[lVar15 * 2 + 1] - fVar29;
          lVar2 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar2 + 0x1c) = uVar4;
          *(undefined4 *)(lVar2 + 0x20) = uVar5;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x24) = param_4;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x28) = param_2[lVar15 * 2] - fVar32;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x2c) = fVar29 + param_2[lVar15 * 2 + 1];
          lVar2 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar2 + 0x30) = uVar4;
          *(undefined4 *)(lVar2 + 0x34) = uVar5;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x38) = param_4;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x3c) = *pfVar16 - fVar32;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x40) = fVar29 + pfVar16[1];
          lVar2 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar2 + 0x44) = uVar4;
          *(undefined4 *)(lVar2 + 0x48) = uVar5;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x4c) = param_4;
          *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x50;
          **(undefined4 **)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
          *(int *)(*(longlong *)(param_1 + 0x58) + 4) = *(int *)(param_1 + 0x48) + 1;
          *(int *)(*(longlong *)(param_1 + 0x58) + 8) = *(int *)(param_1 + 0x48) + 2;
          *(undefined4 *)(*(longlong *)(param_1 + 0x58) + 0xc) = *(undefined4 *)(param_1 + 0x48);
          *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = *(int *)(param_1 + 0x48) + 2;
          *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = *(int *)(param_1 + 0x48) + 3;
          *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x18;
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 4;
          puVar20 = auStack_118;
        } while (lVar24 < lVar25);
      }
    }
    else {
      local_e0[1] = (float)((uint)param_4 & 0xffffff);
      local_d0 = (bVar7 + 3) * param_3;
      iVar17 = 0x12;
      if (!bVar7) {
        iVar17 = 0xc;
      }
      FUN_1802d3fc0(param_1,iVar17 * uVar22,local_d0);
      fVar9 = DAT_180b273b0;
      fVar32 = DAT_180b26c6c;
      fVar29 = DAT_180b26b00;
      fVar27 = DAT_180b267e8;
      uVar13 = (longlong)(int)(((uint)bVar7 * 2 + 3) * param_3) * 8;
      uVar10 = uVar13 + 0xf;
      if (uVar10 <= uVar13) {
        uVar10 = 0xffffffffffffff0;
      }
      uVar13 = 0;
      lVar25 = -(uVar10 & 0xfffffffffffffff0);
      uVar22 = 0;
      pfVar3 = (float *)((longlong)local_f8 + lVar25);
      pfVar16 = pfVar3 + lVar24 * 2;
      uVar10 = uVar13;
      if (3 < local_e8) {
        lVar2 = local_e8 + -3;
        uVar19 = 2;
        uVar11 = uVar13;
        uVar23 = uVar13;
        do {
          pfVar12 = param_2 + uVar11 * 2;
          uVar10 = uVar13;
          if (uVar19 - 1 != param_3) {
            uVar10 = uVar11 + 1;
          }
          fVar28 = param_2[uVar10 * 2] - *pfVar12;
          fVar30 = param_2[uVar10 * 2 + 1] - pfVar12[1];
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
          if (0.0 < fVar26) {
            fVar26 = fVar8 / SQRT(fVar26);
            fVar28 = fVar28 * fVar26;
            fVar30 = fVar30 * fVar26;
          }
          pfVar3[uVar11 * 2] = fVar30;
          pfVar3[uVar11 * 2 + 1] = (float)((uint)fVar28 ^ DAT_180b28980);
          uVar10 = uVar13;
          if (uVar19 != param_3) {
            uVar10 = uVar11 + 2;
          }
          fVar28 = param_2[uVar10 * 2] - pfVar12[2];
          fVar30 = param_2[uVar10 * 2 + 1] - pfVar12[3];
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
          if (0.0 < fVar26) {
            fVar26 = fVar8 / SQRT(fVar26);
            fVar28 = fVar28 * fVar26;
            fVar30 = fVar30 * fVar26;
          }
          pfVar3[uVar11 * 2 + 2] = fVar30;
          local_f0 = uVar11 + 3;
          pfVar3[uVar11 * 2 + 3] = (float)((uint)fVar28 ^ DAT_180b28980);
          uVar10 = uVar13;
          if (uVar19 + 1 != param_3) {
            uVar10 = local_f0;
          }
          fVar28 = param_2[uVar10 * 2] - param_2[uVar11 * 2 + 4];
          fVar30 = param_2[uVar10 * 2 + 1] - pfVar12[5];
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
          if (0.0 < fVar26) {
            fVar26 = fVar8 / SQRT(fVar26);
            fVar28 = fVar28 * fVar26;
            fVar30 = fVar30 * fVar26;
          }
          *(float *)((longlong)&local_e8 + uVar11 * 8 + lVar25) = fVar30;
          uVar10 = uVar11 + 4;
          pfVar3[uVar11 * 2 + 5] = (float)((uint)fVar28 ^ DAT_180b28980);
          uVar14 = uVar13;
          if (uVar19 + 2 != param_3) {
            uVar14 = uVar10;
          }
          fVar28 = param_2[uVar14 * 2] - param_2[local_f0 * 2];
          fVar30 = param_2[uVar14 * 2 + 1] - pfVar12[7];
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
          if (0.0 < fVar26) {
            fVar26 = fVar8 / SQRT(fVar26);
            fVar28 = fVar28 * fVar26;
            fVar30 = fVar30 * fVar26;
          }
          uVar22 = (int)uVar23 + 4;
          uVar23 = (ulonglong)uVar22;
          pfVar3[local_f0 * 2] = fVar30;
          uVar19 = uVar19 + 4;
          pfVar3[uVar11 * 2 + 7] = (float)((uint)fVar28 ^ DAT_180b28980);
          uVar11 = uVar10;
        } while ((longlong)uVar10 < lVar2);
        local_f0 = CONCAT44(local_f0._4_4_,uVar22);
        param_4 = local_e0[0];
      }
      lVar2 = local_e8;
      while ((longlong)uVar10 < lVar2) {
        uVar22 = uVar22 + 1;
        uVar11 = uVar13;
        if (uVar22 != param_3) {
          uVar11 = uVar10 + 1;
        }
        fVar28 = param_2[uVar11 * 2] - param_2[uVar10 * 2];
        fVar30 = param_2[uVar11 * 2 + 1] - param_2[uVar10 * 2 + 1];
        fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
        if (0.0 < fVar26) {
          fVar26 = fVar8 / SQRT(fVar26);
          fVar28 = fVar28 * fVar26;
          fVar30 = fVar30 * fVar26;
        }
        pfVar3[uVar10 * 2] = fVar30;
        *(uint *)((longlong)local_f8 + uVar10 * 8 + lVar25 + 4) = (uint)fVar28 ^ DAT_180b28980;
        uVar10 = uVar10 + 1;
      }
      if (param_5 == '\0') {
        *(undefined8 *)((longlong)afStack_100 + lVar24 * 8 + lVar25) =
             *(undefined8 *)((longlong)&uStack_108 + lVar24 * 8 + lVar25);
      }
      if (local_f8[0]._0_1_ == '\0') {
        if (param_5 == '\0') {
          fVar26 = *(float *)((longlong)local_f8 + lVar25 + 4);
          fVar28 = param_2[1];
          lVar15 = (longlong)(int)(param_3 * 2);
          *pfVar16 = *pfVar3 + *param_2;
          pfVar16[1] = fVar26 + fVar28;
          fVar26 = *param_2;
          fVar28 = *pfVar3;
          pfVar16[3] = param_2[1] - *(float *)((longlong)local_f8 + lVar25 + 4);
          pfVar16[2] = fVar26 - fVar28;
          fVar26 = param_2[lVar24 * 2 + -1];
          fVar28 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4);
          pfVar16[lVar15 * 2 + -4] =
               param_2[lVar24 * 2 + -2] + *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          pfVar16[lVar15 * 2 + -3] = fVar26 + fVar28;
          fVar26 = param_2[lVar24 * 2 + -1];
          fVar28 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4);
          pfVar16[lVar15 * 2 + -2] =
               param_2[lVar24 * 2 + -2] - *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          pfVar16[lVar15 * 2 + -1] = fVar26 - fVar28;
        }
        if (0 < lVar2) {
          uVar22 = 1;
          uVar10 = uVar13;
          iVar17 = *(int *)(param_1 + 0x48);
          do {
            uVar11 = uVar10 + 1;
            local_d8 = uVar11;
            if (uVar22 == param_3) {
              iVar21 = *(int *)(param_1 + 0x48);
              uVar11 = uVar13;
            }
            else {
              iVar21 = iVar17 + 3;
            }
            fVar28 = *(float *)((longlong)local_f8 + uVar10 * 8 + lVar25 + 4) +
                     pfVar3[uVar11 * 2 + 1];
            fVar26 = pfVar3[uVar10 * 2] + pfVar3[uVar11 * 2];
            fVar31 = fVar28 * fVar32;
            fVar30 = fVar26 * fVar32;
            fVar26 = (fVar28 * fVar28 + fVar26 * fVar26) * fVar29;
            if (fVar27 < fVar26) {
              fVar26 = fVar8 / SQRT(fVar26);
              if (fVar9 <= fVar26) {
                fVar26 = fVar9;
              }
              fVar30 = fVar30 * fVar26;
              fVar31 = fVar31 * fVar26;
            }
            pfVar12 = pfVar16 + uVar11 * 4;
            uVar22 = uVar22 + 1;
            *pfVar12 = fVar30 + param_2[uVar11 * 2];
            pfVar12[1] = fVar31 + param_2[uVar11 * 2 + 1];
            pfVar12[2] = param_2[uVar11 * 2] - fVar30;
            pfVar12[3] = param_2[uVar11 * 2 + 1] - fVar31;
            **(int **)(param_1 + 0x58) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar17;
            *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar17 + 2;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar17 + 2;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar21 + 2;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x18) = iVar21 + 1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x1c) = iVar17 + 1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x20) = iVar17;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x24) = iVar17;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x28) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x2c) = iVar21 + 1;
            *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x30;
            uVar10 = local_d8;
            iVar17 = iVar21;
            param_4 = local_e0[0];
          } while ((longlong)local_d8 < local_e8);
        }
        if (0 < lVar24) {
          do {
            uVar6 = *(undefined8 *)param_2;
            param_2 = param_2 + 2;
            uVar13 = uVar13 + 1;
            **(undefined8 **)(param_1 + 0x50) = uVar6;
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 8) = uVar4;
            *(undefined4 *)(lVar2 + 0xc) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x14) = *(undefined8 *)pfVar16;
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x1c) = uVar4;
            *(undefined4 *)(lVar2 + 0x20) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x24) = local_e0[1];
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28) = *(undefined8 *)(pfVar16 + 2);
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x30) = uVar4;
            *(undefined4 *)(lVar2 + 0x34) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x38) = local_e0[1];
            *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x3c;
            pfVar16 = pfVar16 + 4;
          } while ((longlong)uVar13 < lVar24);
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + local_d0;
          puVar20 = auStack_118 + lVar25;
          goto LAB_1802d4ec3;
        }
      }
      else {
        fVar26 = (param_6 - fVar8) * DAT_180b26c6c;
        fVar28 = fVar26 + fVar8;
        if (param_5 == '\0') {
          lVar15 = (longlong)(int)(param_3 * 4);
          fVar30 = *pfVar3;
          fVar31 = *param_2;
          pfVar16[1] = fVar28 * *(float *)((longlong)local_f8 + lVar25 + 4) + param_2[1];
          *pfVar16 = fVar28 * fVar30 + fVar31;
          fVar30 = *pfVar3;
          fVar31 = *param_2;
          pfVar16[3] = fVar26 * *(float *)((longlong)local_f8 + lVar25 + 4) + param_2[1];
          pfVar16[2] = fVar26 * fVar30 + fVar31;
          fVar30 = *(float *)((longlong)local_f8 + lVar25 + 4);
          fVar31 = param_2[1];
          pfVar16[4] = *param_2 - fVar26 * *pfVar3;
          pfVar16[5] = fVar31 - fVar26 * fVar30;
          fVar30 = *(float *)((longlong)local_f8 + lVar25 + 4);
          fVar31 = param_2[1];
          pfVar16[6] = *param_2 - fVar28 * *pfVar3;
          pfVar16[7] = fVar31 - fVar28 * fVar30;
          fVar30 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          fVar31 = param_2[lVar24 * 2 + -2];
          pfVar16[lVar15 * 2 + -7] =
               fVar28 * *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4) +
               param_2[lVar24 * 2 + -1];
          pfVar16[lVar15 * 2 + -8] = fVar28 * fVar30 + fVar31;
          fVar30 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          fVar31 = param_2[lVar24 * 2 + -2];
          pfVar16[lVar15 * 2 + -5] =
               fVar26 * *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4) +
               param_2[lVar24 * 2 + -1];
          pfVar16[lVar15 * 2 + -6] = fVar26 * fVar30 + fVar31;
          fVar30 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4);
          fVar31 = param_2[lVar24 * 2 + -1];
          pfVar16[lVar15 * 2 + -4] =
               param_2[lVar24 * 2 + -2] -
               fVar26 * *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          pfVar16[lVar15 * 2 + -3] = fVar31 - fVar26 * fVar30;
          fVar30 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4);
          fVar31 = param_2[lVar24 * 2 + -1];
          pfVar16[lVar15 * 2 + -2] =
               param_2[lVar24 * 2 + -2] -
               fVar28 * *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          pfVar16[lVar15 * 2 + -1] = fVar31 - fVar28 * fVar30;
        }
        lVar15 = local_e8;
        local_f0._0_4_ = *(int *)(param_1 + 0x48);
        if (0 < lVar2) {
          uVar22 = 1;
          uVar10 = uVar13;
          iVar17 = *(int *)(param_1 + 0x48);
          do {
            uVar11 = uVar10 + 1;
            local_d8 = uVar11;
            if (uVar22 == param_3) {
              iVar21 = *(int *)(param_1 + 0x48);
              uVar11 = uVar13;
            }
            else {
              iVar21 = iVar17 + 4;
            }
            fVar31 = pfVar3[uVar11 * 2 + 1] +
                     *(float *)((longlong)local_f8 + uVar10 * 8 + lVar25 + 4);
            fVar30 = pfVar3[uVar10 * 2] + pfVar3[uVar11 * 2];
            local_e8 = CONCAT44(local_e8._4_4_,iVar21);
            fVar34 = fVar31 * fVar32;
            fVar33 = fVar30 * fVar32;
            fVar30 = (fVar31 * fVar31 + fVar30 * fVar30) * fVar29;
            if (fVar27 < fVar30) {
              fVar30 = fVar8 / SQRT(fVar30);
              if (fVar9 <= fVar30) {
                fVar30 = fVar9;
              }
              fVar33 = fVar33 * fVar30;
              fVar34 = fVar34 * fVar30;
            }
            iVar1 = iVar21 + 1;
            pfVar12 = pfVar16 + uVar11 * 8;
            iVar21 = iVar21 + 2;
            local_f0._0_4_ = iVar17;
            *pfVar12 = fVar28 * fVar33 + param_2[uVar11 * 2];
            pfVar12[1] = fVar28 * fVar34 + param_2[uVar11 * 2 + 1];
            pfVar12[2] = fVar33 * fVar26 + param_2[uVar11 * 2];
            pfVar12[3] = fVar34 * fVar26 + param_2[uVar11 * 2 + 1];
            pfVar12[4] = param_2[uVar11 * 2] - fVar33 * fVar26;
            pfVar12[5] = param_2[uVar11 * 2 + 1] - fVar34 * fVar26;
            pfVar12[6] = param_2[uVar11 * 2] - fVar28 * fVar33;
            iVar18 = iVar17 + 2;
            pfVar12[7] = param_2[uVar11 * 2 + 1] - fVar28 * fVar34;
            **(int **)(param_1 + 0x58) = iVar1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar17 + 1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar18;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar18;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x18) = iVar1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x1c) = iVar17 + 1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x20) = (int)local_f0;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x24) = (int)local_f0;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x28) = (int)local_e8;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x2c) = iVar1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x30) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x34) = iVar18;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x38) = (int)local_f0 + 3;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x3c) = (int)local_f0 + 3;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x40) = (int)local_e8 + 3;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x44) = iVar21;
            *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x48;
            local_f0._0_4_ = (int)local_e8;
            uVar22 = uVar22 + 1;
            uVar10 = local_d8;
            iVar17 = (int)local_e8;
            param_4 = local_e0[0];
          } while ((longlong)local_d8 < lVar15);
        }
        if (0 < lVar24) {
          pfVar16 = pfVar16 + 4;
          do {
            uVar13 = uVar13 + 1;
            **(undefined8 **)(param_1 + 0x50) = *(undefined8 *)(pfVar16 + -4);
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 8) = uVar4;
            *(undefined4 *)(lVar2 + 0xc) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x10) = local_e0[1];
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x14) = *(undefined8 *)(pfVar16 + -2);
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x1c) = uVar4;
            *(undefined4 *)(lVar2 + 0x20) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x24) = param_4;
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28) = *(undefined8 *)pfVar16;
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x30) = uVar4;
            *(undefined4 *)(lVar2 + 0x34) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x38) = param_4;
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x3c) = *(undefined8 *)(pfVar16 + 2);
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x44) = uVar4;
            *(undefined4 *)(lVar2 + 0x48) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x4c) = local_e0[1];
            *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x50;
            pfVar16 = pfVar16 + 8;
          } while ((longlong)uVar13 < lVar24);
        }
      }
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + local_d0;
      puVar20 = auStack_118 + lVar25;
    }
  }
LAB_1802d4ec3:
  *(undefined8 *)(puVar20 + -8) = 0x1802d4ecf;
  return;
}




/* FUN_1802d4f30 @ 0x1802d4f30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_1802d4f30(longlong param_1,undefined8 *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 *puVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_a8 [20];
  float fStack_94;
  uint uStack_90;
  float afStack_8c [3];
  ulonglong local_80 [11];
  
  local_80[0] = DAT_180cfa388 ^ (ulonglong)(afStack_8c + 1);
  lVar15 = (longlong)param_3;
  puVar14 = auStack_a8;
  if (2 < param_3) {
    uVar2 = **(undefined4 **)(param_1 + 0x38);
    uVar3 = (*(undefined4 **)(param_1 + 0x38))[1];
    if ((*(byte *)(param_1 + 0x30) & 2) == 0) {
      FUN_1802d3fc0(param_1,(param_3 + -2) * 3,param_3);
      if (0 < param_3) {
        do {
          uVar4 = *param_2;
          param_2 = param_2 + 1;
          **(undefined8 **)(param_1 + 0x50) = uVar4;
          lVar13 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar13 + 8) = uVar2;
          *(undefined4 *)(lVar13 + 0xc) = uVar3;
          *(uint *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
          *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x14;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      iVar18 = 2;
      if (2 < param_3) {
        do {
          **(undefined4 **)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
          *(int *)(*(longlong *)(param_1 + 0x58) + 4) = *(int *)(param_1 + 0x48) + -1 + iVar18;
          iVar17 = *(int *)(param_1 + 0x48) + iVar18;
          iVar18 = iVar18 + 1;
          *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar17;
          *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0xc;
        } while (iVar18 < param_3);
      }
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_3;
      puVar14 = auStack_a8;
    }
    else {
      afStack_8c[1] = (float)(param_4 & 0xffffff);
      afStack_8c[2] = (float)(param_3 * 2);
      FUN_1802d3fc0(param_1,param_3 * 9 + -6,afStack_8c[2]);
      iVar18 = *(int *)(param_1 + 0x48);
      iVar17 = 2;
      if (2 < param_3) {
        do {
          iVar19 = iVar18 + iVar17 * 2;
          iVar17 = iVar17 + 1;
          **(int **)(param_1 + 0x58) = iVar18;
          *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar19 + -2;
          *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar19;
          *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0xc;
        } while (iVar17 < param_3);
      }
      fVar10 = DAT_180b273b0;
      fVar9 = DAT_180b26e1c;
      fVar8 = DAT_180b26c6c;
      fVar7 = DAT_180b26b00;
      fVar6 = DAT_180b267e8;
      uVar12 = lVar15 * 8 + 0xf;
      if (uVar12 <= (ulonglong)(lVar15 * 8)) {
        uVar12 = 0xffffffffffffff0;
      }
      iVar17 = param_3 + -1;
      lVar15 = -(uVar12 & 0xfffffffffffffff0);
      iVar19 = 0;
      if (3 < param_3) {
        lVar5 = lVar15 - (longlong)param_2;
        lVar13 = (longlong)iVar17 * 8;
        pfVar11 = (float *)((longlong)param_2 + 0xc);
        do {
          fVar21 = pfVar11[-3] - *(float *)(lVar13 + (longlong)param_2);
          fVar22 = pfVar11[-2] - *(float *)(lVar13 + 4 + (longlong)param_2);
          fVar20 = fVar22 * fVar22 + fVar21 * fVar21;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar21 = fVar21 * fVar20;
            fVar22 = fVar22 * fVar20;
          }
          *(float *)((longlong)afStack_8c + lVar13 + lVar15 + 4U) = fVar22;
          *(uint *)((longlong)local_80 + lVar13 + lVar15 + -4) = (uint)fVar21 ^ DAT_180b28980;
          fVar22 = pfVar11[-1] - pfVar11[-3];
          fVar21 = *pfVar11 - pfVar11[-2];
          fVar20 = fVar21 * fVar21 + fVar22 * fVar22;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar22 = fVar22 * fVar20;
            fVar21 = fVar21 * fVar20;
          }
          *(float *)((longlong)&fStack_94 + lVar5 + (longlong)pfVar11) = fVar21;
          *(uint *)((longlong)&uStack_90 + lVar5 + (longlong)pfVar11) = (uint)fVar22 ^ DAT_180b28980
          ;
          fVar21 = pfVar11[1] - pfVar11[-1];
          fVar22 = pfVar11[2] - *pfVar11;
          fVar20 = fVar22 * fVar22 + fVar21 * fVar21;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar21 = fVar21 * fVar20;
            fVar22 = fVar22 * fVar20;
          }
          *(float *)((longlong)afStack_8c + lVar5 + (longlong)pfVar11) = fVar22;
          *(uint *)((longlong)afStack_8c + lVar5 + 4U + (longlong)pfVar11) =
               (uint)fVar21 ^ DAT_180b28980;
          fVar21 = pfVar11[3] - pfVar11[1];
          fVar22 = pfVar11[4] - pfVar11[2];
          fVar20 = fVar22 * fVar22 + fVar21 * fVar21;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar21 = fVar21 * fVar20;
            fVar22 = fVar22 * fVar20;
          }
          *(float *)((longlong)afStack_8c + lVar5 + 8U + (longlong)pfVar11) = fVar22;
          iVar17 = iVar19 + 3;
          lVar13 = (0xc - (longlong)param_2) + (longlong)pfVar11;
          *(uint *)((longlong)local_80 + lVar5 + (longlong)pfVar11) = (uint)fVar21 ^ DAT_180b28980;
          iVar19 = iVar19 + 4;
          pfVar11 = pfVar11 + 8;
        } while (iVar19 < param_3 + -3);
      }
      if (iVar19 < param_3) {
        pfVar11 = (float *)(param_2 + iVar19);
        uVar12 = (ulonglong)(uint)(param_3 - iVar19);
        lVar13 = (longlong)iVar17 * 8;
        do {
          fVar21 = *pfVar11 - *(float *)(lVar13 + (longlong)param_2);
          fVar22 = pfVar11[1] - *(float *)(lVar13 + 4 + (longlong)param_2);
          fVar20 = fVar22 * fVar22 + fVar21 * fVar21;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar21 = fVar21 * fVar20;
            fVar22 = fVar22 * fVar20;
          }
          *(float *)((longlong)afStack_8c + lVar13 + lVar15 + 4U) = fVar22;
          *(uint *)((longlong)local_80 + lVar13 + lVar15 + -4) = (uint)fVar21 ^ DAT_180b28980;
          lVar13 = (longlong)pfVar11 - (longlong)param_2;
          pfVar11 = pfVar11 + 2;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      if (0 < param_3) {
        pfVar11 = (float *)((longlong)param_2 + 4);
        lVar13 = (longlong)(param_3 + -1) * 8;
        iVar17 = param_3 + -1;
        iVar19 = 0;
        do {
          fVar21 = *(float *)((longlong)pfVar11 +
                             (longlong)afStack_8c + (lVar15 - (longlong)param_2) + 4U) +
                   *(float *)((longlong)local_80 + lVar13 + lVar15 + -4);
          fVar20 = *(float *)((longlong)pfVar11 +
                             (longlong)afStack_8c + (lVar15 - (longlong)param_2)) +
                   *(float *)((longlong)afStack_8c + lVar13 + lVar15 + 4U);
          fVar23 = fVar21 * fVar8;
          fVar22 = fVar20 * fVar8;
          fVar20 = (fVar21 * fVar21 + fVar20 * fVar20) * fVar7;
          if (fVar6 < fVar20) {
            fVar20 = fVar9 / SQRT(fVar20);
            if (fVar10 <= fVar20) {
              fVar20 = fVar10;
            }
            fVar22 = fVar22 * fVar20;
            fVar23 = fVar23 * fVar20;
          }
          iVar1 = iVar19 * 2 + iVar18;
          **(float **)(param_1 + 0x50) = pfVar11[-1] - fVar22 * fVar8;
          *(float *)(*(longlong *)(param_1 + 0x50) + 4) = *pfVar11 - fVar23 * fVar8;
          lVar13 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar13 + 8) = uVar2;
          *(undefined4 *)(lVar13 + 0xc) = uVar3;
          *(uint *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x14) = fVar22 * fVar8 + pfVar11[-1];
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x18) = fVar23 * fVar8 + *pfVar11;
          lVar13 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar13 + 0x1c) = uVar2;
          *(undefined4 *)(lVar13 + 0x20) = uVar3;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x24) = afStack_8c[1];
          *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x28;
          **(int **)(param_1 + 0x58) = iVar1;
          *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar17 * 2 + iVar18;
          iVar17 = iVar18 + 1 + iVar17 * 2;
          *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar17;
          *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar17;
          *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar18 + 1 + iVar19 * 2;
          iVar16 = iVar19 + 1;
          *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar1;
          lVar13 = (-4 - (longlong)param_2) + (longlong)pfVar11;
          *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x18;
          pfVar11 = pfVar11 + 2;
          iVar17 = iVar19;
          iVar19 = iVar16;
        } while (iVar16 < param_3);
      }
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + (int)afStack_8c[2];
      puVar14 = auStack_a8 + lVar15;
    }
  }
  *(undefined8 *)(puVar14 + -8) = 0x1802d5491;
  return;
}




/* FUN_1802d54d0 @ 0x1802d54d0 */

void FUN_1802d54d0(longlong param_1,float *param_2,float param_3,int param_4,int param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((param_3 == 0.0) || (param_5 < param_4)) {
    vector_push_qword(param_1 + 0x80);
  }
  else {
    piVar1 = (int *)(param_1 + 0x80);
    vector_reserve_qword(piVar1,param_5 + 1 + (*piVar1 - param_4));
    iVar8 = *piVar1;
    do {
      iVar6 = *(int *)(param_1 + 0x84);
      fVar2 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x28 + (longlong)(param_4 % 0xc) * 8);
      fVar3 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x2c + (longlong)(param_4 % 0xc) * 8);
      fVar4 = *param_2;
      fVar5 = param_2[1];
      if (iVar8 == iVar6) {
        if (iVar6 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = iVar6 / 2 + iVar6;
        }
        iVar7 = iVar8 + 1;
        if (iVar8 + 1 < iVar6) {
          iVar7 = iVar6;
        }
        vector_reserve_qword(piVar1,iVar7);
        iVar8 = *piVar1;
      }
      param_4 = param_4 + 1;
      *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
           CONCAT44(param_3 * fVar3 + fVar5,param_3 * fVar2 + fVar4);
      *piVar1 = *piVar1 + 1;
      iVar8 = *piVar1;
    } while (param_4 <= param_5);
  }
  return;
}




/* FUN_1802d5600 @ 0x1802d5600 */

void FUN_1802d5600(longlong param_1,float *param_2,float param_3,undefined8 param_4,
                  undefined8 param_5,int param_6)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  piVar1 = (int *)(param_1 + 0x80);
  if (param_3 == 0.0) {
    vector_push_qword();
  }
  else {
    vector_reserve_qword(piVar1,param_6 + 1 + *piVar1);
    iVar6 = 0;
    if (-1 < param_6) {
      iVar7 = *piVar1;
      do {
        uVar8 = FUN_1809dd4e0();
        iVar4 = *(int *)(param_1 + 0x84);
        fVar2 = *param_2;
        fVar3 = param_2[1];
        if (iVar7 == iVar4) {
          if (iVar4 == 0) {
            iVar4 = 8;
          }
          else {
            iVar4 = iVar4 / 2 + iVar4;
          }
          iVar5 = iVar7 + 1;
          if (iVar7 + 1 < iVar4) {
            iVar5 = iVar4;
          }
          vector_reserve_qword(piVar1,iVar5);
          iVar7 = *piVar1;
        }
        iVar6 = iVar6 + 1;
        *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar7 * 8) =
             CONCAT44((float)uVar8 * param_3 + fVar3,
                      (float)((ulonglong)uVar8 >> 0x20) * param_3 + fVar2);
        *piVar1 = *piVar1 + 1;
        iVar7 = *piVar1;
      } while (iVar6 <= param_6);
    }
  }
  return;
}




/* FUN_1802d5780 @ 0x1802d5780 */

void FUN_1802d5780(longlong param_1,float *param_2,float *param_3,float param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_res10;
  float fStackX_14;
  
  bVar1 = (byte)param_5;
  fVar7 = DAT_180b26c6c;
  if ((bVar1 & 3) != 3 && (bVar1 & 0xc) != 0xc) {
    fVar7 = DAT_180b26e1c;
  }
  fVar7 = (float)((uint)(*param_3 - *param_2) & DAT_180b28950) * fVar7 - DAT_180b26e1c;
  if (fVar7 <= param_4) {
    param_4 = fVar7;
  }
  fVar7 = DAT_180b26c6c;
  if ((bVar1 & 5) != 5 && (bVar1 & 10) != 10) {
    fVar7 = DAT_180b26e1c;
  }
  fVar7 = (float)((uint)(param_3[1] - param_2[1]) & DAT_180b28950) * fVar7 - DAT_180b26e1c;
  if (param_4 <= fVar7) {
    fVar7 = param_4;
  }
  if ((fVar7 <= 0.0) || (param_5 == 0)) {
    piVar5 = (int *)(param_1 + 0x80);
    vector_push_qword(piVar5);
    local_res10 = *param_3;
    iVar6 = 8;
    fStackX_14 = param_2[1];
    iVar3 = *piVar5;
    iVar2 = *(int *)(param_1 + 0x84);
    if (iVar3 == iVar2) {
      if (iVar2 == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = iVar2 / 2 + iVar2;
      }
      iVar4 = iVar3 + 1;
      if (iVar3 + 1 < iVar2) {
        iVar4 = iVar2;
      }
      vector_reserve_qword(piVar5,iVar4);
      iVar3 = *piVar5;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar3 * 8) =
         CONCAT44(fStackX_14,local_res10);
    *piVar5 = *piVar5 + 1;
    vector_push_qword(piVar5,param_3);
    local_res10 = *param_2;
    fStackX_14 = param_3[1];
    iVar3 = *piVar5;
    iVar2 = *(int *)(param_1 + 0x84);
    if (iVar3 == iVar2) {
      if (iVar2 != 0) {
        iVar6 = iVar2 + iVar2 / 2;
      }
      iVar2 = iVar3 + 1;
      if (iVar3 + 1 < iVar6) {
        iVar2 = iVar6;
      }
      vector_reserve_qword(piVar5,iVar2);
      iVar3 = *piVar5;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar3 * 8) =
         CONCAT44(fStackX_14,local_res10);
    *piVar5 = *piVar5 + 1;
  }
  else {
    fVar8 = fVar7;
    if ((param_5 & 1) == 0) {
      fVar8 = 0.0;
    }
    fVar10 = fVar7;
    if ((param_5 & 2) == 0) {
      fVar10 = 0.0;
    }
    fVar9 = fVar7;
    if ((param_5 & 8) == 0) {
      fVar9 = 0.0;
    }
    if ((param_5 & 4) == 0) {
      fVar7 = 0.0;
    }
    local_res10 = *param_2 + fVar8;
    fStackX_14 = param_2[1] + fVar8;
    FUN_1802d54d0(param_1,&local_res10,fVar8,6,9);
    fStackX_14 = fVar10 + param_2[1];
    local_res10 = *param_3 - fVar10;
    FUN_1802d54d0(param_1,&local_res10,fVar10,9,0xc);
    local_res10 = *param_3 - fVar9;
    fStackX_14 = param_3[1] - fVar9;
    FUN_1802d54d0(param_1,&local_res10,fVar9,0,3);
    local_res10 = fVar7 + *param_2;
    fStackX_14 = param_3[1] - fVar7;
    FUN_1802d54d0(param_1,&local_res10,fVar7,3,6);
  }
  return;
}




/* FUN_1802d5ac0 @ 0x1802d5ac0 */

void FUN_1802d5ac0(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = DAT_180b26c6c;
  if ((param_4 & 0xff000000) != 0) {
    piVar1 = (int *)(param_1 + 0x80);
    iVar4 = *(int *)(param_1 + 0x84);
    iVar6 = 8;
    fVar7 = *param_2 + DAT_180b26c6c;
    fVar8 = param_2[1] + DAT_180b26c6c;
    iVar5 = *piVar1;
    if (iVar5 == iVar4) {
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 / 2 + iVar4;
      }
      iVar2 = iVar5 + 1;
      if (iVar5 + 1 < iVar4) {
        iVar2 = iVar4;
      }
      vector_reserve_qword(piVar1,iVar2);
      iVar5 = *piVar1;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar5 * 8) = CONCAT44(fVar8,fVar7);
    *piVar1 = *piVar1 + 1;
    fVar7 = *param_3;
    fVar8 = param_3[1];
    iVar4 = *piVar1;
    iVar5 = *(int *)(param_1 + 0x84);
    if (iVar4 == iVar5) {
      if (iVar5 != 0) {
        iVar6 = iVar5 + iVar5 / 2;
      }
      iVar5 = iVar4 + 1;
      if (iVar4 + 1 < iVar6) {
        iVar5 = iVar6;
      }
      vector_reserve_qword(piVar1,iVar5);
      iVar4 = *piVar1;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar4 * 8) =
         CONCAT44(fVar8 + fVar3,fVar7 + fVar3);
    *piVar1 = *piVar1 + 1;
    FUN_1802d41c0(param_1,*(undefined8 *)(param_1 + 0x88),*piVar1,param_4,0,param_5);
    *piVar1 = 0;
  }
  return;
}




/* FUN_1802d5c20 @ 0x1802d5c20 */

void FUN_1802d5c20(longlong param_1,float *param_2,float *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  float local_res8;
  float local_resc;
  float local_18;
  float local_14;
  
  local_18 = *param_2 + DAT_180b26c6c;
  local_14 = param_2[1] + DAT_180b26c6c;
  local_res8 = DAT_180b26c64;
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    local_res8 = DAT_180b26c6c;
  }
  local_resc = param_3[1] - local_res8;
  local_res8 = *param_3 - local_res8;
  FUN_1802d5780(DAT_180b26c6c,&local_18,&local_res8,param_5,param_6);
  FUN_1802d41c0(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_4,1,
                param_7);
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}




/* FUN_1802d5cf0 @ 0x1802d5cf0 */

void FUN_1802d5cf0(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                  float param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  
  if ((param_4 & 0xff000000) != 0) {
    if (param_5 <= 0.0) {
      FUN_1802d3fc0(0,6,4);
      iVar7 = *(int *)(param_1 + 0x48);
      uVar1 = *(undefined4 *)param_3;
      uVar2 = *(undefined4 *)((longlong)param_2 + 4);
      uVar3 = *(undefined4 *)param_2;
      uVar4 = (*(undefined4 **)(param_1 + 0x38))[1];
      uVar5 = **(undefined4 **)(param_1 + 0x38);
      uVar6 = *(undefined4 *)((longlong)param_3 + 4);
      **(int **)(param_1 + 0x58) = iVar7;
      *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar7 + 1;
      *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar7 + 2;
      *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar7;
      *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar7 + 2;
      *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar7 + 3;
      **(undefined8 **)(param_1 + 0x50) = *param_2;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 8) = uVar5;
      *(undefined4 *)(lVar8 + 0xc) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x14) = uVar1;
      *(undefined4 *)(lVar8 + 0x18) = uVar2;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x1c) = uVar5;
      *(undefined4 *)(lVar8 + 0x20) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x50) + 0x24) = param_4;
      *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28) = *param_3;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x30) = uVar5;
      *(undefined4 *)(lVar8 + 0x34) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x50) + 0x38) = param_4;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x3c) = uVar3;
      *(undefined4 *)(lVar8 + 0x40) = uVar6;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x44) = uVar5;
      *(undefined4 *)(lVar8 + 0x48) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x50) + 0x4c) = param_4;
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x50;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 4;
      *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x18;
    }
    else {
      FUN_1802d5780();
      FUN_1802d4f30(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_4,
                    param_6);
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  return;
}




/* FUN_1802d5e80 @ 0x1802d5e80 */

void FUN_1802d5e80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  if ((param_5 & 0xff000000) != 0) {
    vector_push_qword(param_1 + 0x80);
    vector_push_qword(param_1 + 0x80,param_3);
    vector_push_qword(param_1 + 0x80,param_4);
    FUN_1802d4f30(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_5);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}




/* FUN_1802d5f10 @ 0x1802d5f10 */

void FUN_1802d5f10(longlong param_1,undefined8 param_2,float param_3,uint param_4,undefined8 param_5
                  ,undefined4 param_6)

{
  if ((param_4 & 0xff000000) != 0) {
    FUN_1802d5600(DAT_180b271d8,param_2,param_3 - DAT_180b26c6c,0,DAT_180b271d8,0xf);
    FUN_1802d41c0(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_4,1,
                  param_6);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}




/* FUN_1802d5f90 @ 0x1802d5f90 */

void FUN_1802d5f90(longlong param_1,longlong param_2,float param_3,undefined8 *param_4,uint param_5,
                  longlong param_6,longlong param_7,undefined4 param_8,float *param_9)

{
  undefined8 *puVar1;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if ((param_5 & 0xff000000) != 0) {
    if (param_7 == 0) {
      param_7 = -1;
      do {
        param_7 = param_7 + 1;
      } while (*(char *)(param_6 + param_7) != '\0');
      param_7 = param_7 + param_6;
    }
    if (param_6 != param_7) {
      if (param_2 == 0) {
        param_2 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 8);
      }
      if (param_3 == 0.0) {
        param_3 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x10);
      }
      puVar1 = (undefined8 *)
               (*(longlong *)(param_1 + 0x68) + -0x10 + (longlong)*(int *)(param_1 + 0x60) * 0x10);
      local_18 = *puVar1;
      uStack_10 = puVar1[1];
      if (param_9 != (float *)0x0) {
        if ((float)local_18 < *param_9) {
          local_18._4_4_ = (float)((ulonglong)local_18 >> 0x20);
          local_18 = CONCAT44(local_18._4_4_,*param_9);
        }
        if (local_18._4_4_ < param_9[1]) {
          local_18 = CONCAT44(param_9[1],(float)local_18);
        }
        if (param_9[2] <= (float)uStack_10) {
          uStack_10._4_4_ = (float)((ulonglong)uStack_10 >> 0x20);
          uStack_10 = CONCAT44(uStack_10._4_4_,param_9[2]);
        }
        if (param_9[3] <= uStack_10._4_4_) {
          uStack_10 = CONCAT44(param_9[3],(float)uStack_10);
        }
      }
      FUN_1802d9320(param_2,param_1,param_3,*param_4,param_5,&local_18,param_6,param_7,param_8,
                    param_9 != (float *)0x0);
    }
  }
  return;
}




/* FUN_1802d60c0 @ 0x1802d60c0 */

void FUN_1802d60c0(longlong param_1,undefined8 *param_2,uint param_3,longlong param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((param_3 & 0xff000000) != 0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(char *)(param_4 + lVar2) != '\0');
    if (param_4 != lVar2 + param_4) {
      puVar1 = (undefined4 *)
               (*(longlong *)(param_1 + 0x68) + -0x10 + (longlong)*(int *)(param_1 + 0x60) * 0x10);
      local_18 = *puVar1;
      uStack_14 = puVar1[1];
      uStack_10 = puVar1[2];
      uStack_c = puVar1[3];
      FUN_1802d9320(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8),param_1,
                    *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x10),*param_2,param_3,&local_18
                    ,param_4,lVar2 + param_4,0,0);
    }
  }
  return;
}




/* FUN_1802d6150 @ 0x1802d6150 */

void FUN_1802d6150(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38);
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38);
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}




/* FUN_1802d61c0 @ 0x1802d61c0 */

void FUN_1802d61c0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar6 = 0;
  uVar5 = uVar6;
  uVar8 = uVar6;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      lVar2 = *(longlong *)(uVar8 + *(longlong *)(param_1 + 0x68));
      if ((lVar2 != 0) && (*(char *)(uVar8 + 0xc + *(longlong *)(param_1 + 0x68)) != '\0')) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
        *(undefined8 *)(uVar8 + *(longlong *)(param_1 + 0x68)) = 0;
      }
      uVar7 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar7;
      uVar8 = uVar8 + 0x88;
    } while ((int)uVar7 < *(int *)(param_1 + 0x60));
  }
  uVar5 = uVar6;
  uVar8 = uVar6;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x48) + uVar5);
      uVar3 = *(ulonglong *)(lVar2 + 0x50);
      if ((*(ulonglong *)(param_1 + 0x68) <= uVar3) &&
         (uVar3 < (longlong)*(int *)(param_1 + 0x60) * 0x88 + *(ulonglong *)(param_1 + 0x68))) {
        *(undefined8 *)(lVar2 + 0x50) = 0;
        *(undefined2 *)(*(longlong *)(*(longlong *)(param_1 + 0x48) + uVar5) + 0x4e) = 0;
      }
      uVar7 = (int)uVar8 + 1;
      uVar5 = uVar5 + 8;
      uVar8 = (ulonglong)uVar7;
    } while ((int)uVar7 < *(int *)(param_1 + 0x40));
  }
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 0x68);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0x60) = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 0x58);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0x50) = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  FUN_1802d6150(param_1);
  uVar5 = uVar6;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      lVar2 = *(longlong *)(uVar5 + *(longlong *)(param_1 + 0x48));
      if (lVar2 != 0) {
        FUN_1802d8860(lVar2);
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar5 = uVar5 + 8;
    } while ((int)uVar7 < *(int *)(param_1 + 0x40));
  }
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 0x48);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  return;
}




/* FUN_1802d63a0 @ 0x1802d63a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802d6530) */

void FUN_1802d63a0(longlong param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  int iVar7;
  undefined1 auStack_198 [32];
  undefined2 *local_178;
  undefined8 local_168;
  longlong lStack_160;
  longlong local_158;
  undefined8 uStack_150;
  undefined1 local_148;
  uint7 uStack_147;
  undefined8 uStack_140;
  longlong local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  char acStack_114 [4];
  char acStack_110 [4];
  char acStack_10c [4];
  char local_108 [4];
  char acStack_104 [4];
  ulonglong uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined8 uStack_a0;
  undefined4 local_98;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined8 local_58;
  ulonglong local_48;
  
  uVar4 = local_b8;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  if (*(longlong *)(param_1 + 0x20) == 0) {
    if (*(longlong *)(param_1 + 0x18) == 0) {
      if (*(int *)(param_1 + 0x60) == 0) {
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_84 = 0;
        uStack_74 = 0;
        uStack_70 = 0;
        uStack_64 = 0;
        local_d8 = 0;
        uStack_d0 = 0;
        uStack_cc = CONCAT31(uStack_cc._1_3_,1);
        lStack_160 = (ulonglong)uStack_cc << 0x20;
        local_168 = 0;
        local_b8 = local_b8 & 0xffffff00;
        uStack_b4 = 0;
        uStack_b0 = 0;
        uStack_140 = 0;
        local_98 = 0;
        uStack_90 = uStack_90 & 0xffffff00;
        uStack_8c = 0;
        local_c8 = 0;
        local_128 = 0;
        uStack_124 = DAT_180b27598;
        uStack_120 = uStack_90;
        uStack_11c = 0;
        uStack_c0 = 3;
        uStack_bc = 1;
        local_118 = DAT_180b26e1c;
        uStack_a0 = 0;
        local_138 = (ulonglong)uStack_a4 << 0x20;
        local_58 = 0;
        uStack_130 = 0;
        local_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_150 = 0x100000001;
        _local_148 = CONCAT71((uint7)(uint3)(uVar4 >> 8),1);
        _local_108 = CONCAT44(s_ProggyClean_ttf__13px_180afb5b8._16_4_,
                              s_ProggyClean_ttf__13px_180afb5b8._12_4_);
        uStack_100 = (ulonglong)(ushort)s_ProggyClean_ttf__13px_180afb5b8._20_2_;
        acStack_10c = (char  [4])s_ProggyClean_ttf__13px_180afb5b8._8_4_;
        acStack_110 = (char  [4])s_ProggyClean_ttf__13px_180afb5b8._4_4_;
        acStack_114 = (char  [4])s_ProggyClean_ttf__13px_180afb5b8._0_4_;
        local_158 = (ulonglong)DAT_180b27278 << 0x20;
        local_178 = &DAT_180afb5e0;
        lVar5 = FUN_1802d69b0(param_1,&DAT_180a6fb60,param_3,&local_168);
        *(undefined4 *)(lVar5 + 0xc) = 0x3f800000;
      }
      FUN_1802d6ce0(param_1);
    }
    pbVar3 = *(byte **)(param_1 + 0x18);
    if (pbVar3 != (byte *)0x0) {
      iVar7 = *(int *)(param_1 + 0x28);
      iVar2 = *(int *)(param_1 + 0x2c);
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      puVar6 = (uint *)mem_alloc((longlong)iVar2 * (longlong)iVar7 * 4,DAT_180d95e38);
      *(uint **)(param_1 + 0x20) = puVar6;
      for (iVar7 = *(int *)(param_1 + 0x2c) * *(int *)(param_1 + 0x28); 0 < iVar7;
          iVar7 = iVar7 + -1) {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        *puVar6 = (uint)bVar1 << 0x18 | 0xffffff;
        puVar6 = puVar6 + 1;
      }
    }
  }
  *param_2 = *(undefined8 *)(param_1 + 0x20);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x28);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x2c);
  }
  return;
}




/* FUN_1802d6610 @ 0x1802d6610 */

undefined8 FUN_1802d6610(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong lVar8;
  void *pvVar9;
  longlong lVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined1 local_res8 [8];
  longlong local_res10;
  undefined1 *local_res18;
  longlong local_res20;
  
  if (*(char *)(param_2 + 9) == '\0') {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    local_res10 = mem_alloc(0x70,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
    local_res18 = local_res8;
    lVar8 = 0;
    local_res20 = local_res10;
    if (local_res10 != 0) {
      lVar8 = FUN_1802d8800(local_res10);
    }
    local_res10 = lVar8;
    vector_push_back_qword(param_1 + 0x40,&local_res10);
  }
  iVar2 = *(int *)(param_1 + 100);
  if (*(int *)(param_1 + 0x60) == iVar2) {
    iVar11 = *(int *)(param_1 + 0x60) + 1;
    if (iVar2 == 0) {
      iVar7 = 8;
    }
    else {
      iVar7 = iVar2 / 2 + iVar2;
    }
    if (iVar11 < iVar7) {
      iVar11 = iVar7;
    }
    if (iVar2 < iVar11) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      pvVar9 = (void *)mem_alloc((longlong)iVar11 * 0x88,DAT_180d95e38);
      if (*(void **)(param_1 + 0x68) != (void *)0x0) {
        memcpy(pvVar9,*(void **)(param_1 + 0x68),(longlong)*(int *)(param_1 + 0x60) * 0x88);
        lVar8 = *(longlong *)(param_1 + 0x68);
        if ((lVar8 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar8,DAT_180d95e38);
      }
      *(void **)(param_1 + 0x68) = pvVar9;
      *(int *)(param_1 + 100) = iVar11;
    }
  }
  lVar10 = (longlong)*(int *)(param_1 + 0x60) * 0x88;
  lVar8 = *(longlong *)(param_1 + 0x68);
  uVar6 = param_2[1];
  *(undefined8 *)(lVar10 + lVar8) = *param_2;
  ((undefined8 *)(lVar10 + lVar8))[1] = uVar6;
  uVar6 = param_2[3];
  puVar12 = (undefined8 *)(lVar10 + 0x10 + lVar8);
  *puVar12 = param_2[2];
  puVar12[1] = uVar6;
  uVar6 = param_2[5];
  puVar12 = (undefined8 *)(lVar10 + 0x20 + lVar8);
  *puVar12 = param_2[4];
  puVar12[1] = uVar6;
  uVar6 = param_2[7];
  puVar12 = (undefined8 *)(lVar10 + 0x30 + lVar8);
  *puVar12 = param_2[6];
  puVar12[1] = uVar6;
  uVar6 = param_2[9];
  puVar12 = (undefined8 *)(lVar10 + 0x40 + lVar8);
  *puVar12 = param_2[8];
  puVar12[1] = uVar6;
  uVar6 = param_2[0xb];
  puVar12 = (undefined8 *)(lVar10 + 0x50 + lVar8);
  *puVar12 = param_2[10];
  puVar12[1] = uVar6;
  uVar6 = param_2[0xd];
  puVar12 = (undefined8 *)(lVar10 + 0x60 + lVar8);
  *puVar12 = param_2[0xc];
  puVar12[1] = uVar6;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x74);
  uVar4 = *(undefined4 *)(param_2 + 0xf);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x7c);
  puVar1 = (undefined4 *)(lVar10 + 0x70 + lVar8);
  *puVar1 = *(undefined4 *)(param_2 + 0xe);
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  *(undefined8 *)(lVar10 + 0x80 + lVar8) = param_2[0x10];
  iVar2 = *(int *)(param_1 + 0x60);
  *(int *)(param_1 + 0x60) = iVar2 + 1;
  puVar12 = (undefined8 *)((longlong)iVar2 * 0x88 + *(longlong *)(param_1 + 0x68));
  if (puVar12[0x10] == 0) {
    puVar12[0x10] =
         *(undefined8 *)
          (*(longlong *)(param_1 + 0x48) + -8 + (longlong)*(int *)(param_1 + 0x40) * 8);
  }
  if (*(char *)((longlong)puVar12 + 0xc) == '\0') {
    iVar2 = *(int *)(puVar12 + 1);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    pvVar9 = (void *)mem_alloc((longlong)iVar2,DAT_180d95e38);
    *puVar12 = pvVar9;
    *(undefined1 *)((longlong)puVar12 + 0xc) = 1;
    memcpy(pvVar9,(void *)*param_2,(longlong)*(int *)(puVar12 + 1));
  }
  FUN_1802d6150(param_1);
  return puVar12[0x10];
}




/* FUN_1802d6820 @ 0x1802d6820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802d6820(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 *param_5,longlong param_6)

{
  undefined1 auStack_158 [32];
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  longlong lStack_100;
  longlong local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  uint local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong lStack_70;
  longlong local_68;
  ulonglong uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_5 == (undefined8 *)0x0) {
    local_58 = DAT_180b26e1c;
    local_a8 = 0;
    uStack_a0 = CONCAT35((int3)((ulonglong)uStack_a0 >> 0x28),0x100000000);
    local_98 = 0;
    uStack_90 = 0x100000003;
    local_88 = local_88 & 0xffffff00;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    lStack_70 = 0;
    local_68 = (ulonglong)DAT_180b27598 << 0x20;
    uStack_60 = (uStack_60 >> 8 & 0xffffff) << 8;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    local_28 = 0;
  }
  else {
    local_a8 = *param_5;
    uStack_a0 = param_5[1];
    local_98 = param_5[2];
    uStack_90 = param_5[3];
    local_88 = (uint)param_5[4];
    uStack_84 = (undefined4)((ulonglong)param_5[4] >> 0x20);
    uStack_80 = (undefined4)param_5[5];
    uStack_7c = (undefined4)((ulonglong)param_5[5] >> 0x20);
    local_68 = param_5[8];
    uStack_60 = param_5[9];
    lStack_70 = param_5[7];
    uStack_78 = (undefined4)param_5[6];
    uStack_74 = (undefined4)((ulonglong)param_5[6] >> 0x20);
    uStack_48 = (undefined4)param_5[0xc];
    uStack_44 = (undefined4)((ulonglong)param_5[0xc] >> 0x20);
    uStack_40 = (undefined4)param_5[0xd];
    uStack_3c = (undefined4)((ulonglong)param_5[0xd] >> 0x20);
    local_28 = param_5[0x10];
    local_58 = (undefined4)param_5[10];
    uStack_54 = (undefined4)((ulonglong)param_5[10] >> 0x20);
    uStack_50 = (undefined4)param_5[0xb];
    uStack_4c = (undefined4)((ulonglong)param_5[0xb] >> 0x20);
    local_38 = (undefined4)param_5[0xe];
    uStack_34 = (undefined4)((ulonglong)param_5[0xe] >> 0x20);
    uStack_30 = (undefined4)param_5[0xf];
    uStack_2c = (undefined4)((ulonglong)param_5[0xf] >> 0x20);
  }
  local_108 = CONCAT44(uStack_74,uStack_78);
  local_118 = CONCAT44(uStack_84,local_88);
  uStack_110 = CONCAT44(uStack_7c,uStack_80);
  uStack_120 = uStack_90;
  local_e8 = CONCAT44(uStack_54,local_58);
  uStack_e0 = CONCAT44(uStack_4c,uStack_50);
  local_f8 = local_68;
  lStack_f0 = uStack_60;
  local_d8 = CONCAT44(uStack_44,uStack_48);
  uStack_d0 = CONCAT44(uStack_3c,uStack_40);
  lStack_100 = lStack_70;
  if (param_6 != 0) {
    lStack_100 = param_6;
  }
  _local_128 = CONCAT44(param_4,(int)local_98);
  local_c8 = local_38;
  uStack_c4 = uStack_34;
  uStack_c0 = uStack_30;
  uStack_bc = uStack_2c;
  local_b8 = local_28;
  _uStack_130 = CONCAT44((int)((ulonglong)uStack_a0 >> 0x20),param_3);
  local_138 = param_2;
  FUN_1802d6610(param_1,&local_138);
  return;
}




/* FUN_1802d69b0 @ 0x1802d69b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1802d69b0(undefined8 param_1,char *param_2,undefined4 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 auStack_1b8 [32];
  undefined8 *local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined4 uStack_180;
  undefined1 uStack_17c;
  undefined3 uStack_17b;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  longlong lStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  uint local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  longlong local_b8;
  ulonglong uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (param_2[lVar2] != '\0');
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  lVar2 = mem_alloc((longlong)((((int)lVar2 + 4) / 5) * 4),DAT_180d95e38);
  cVar6 = *param_2;
  if (cVar6 != '\0') {
    pcVar4 = param_2 + 2;
    puVar5 = (undefined1 *)(lVar2 + 2);
    do {
      iVar3 = (((((((((int)pcVar4[2] - (('[' < pcVar4[2]) + 0x23)) * 0x55 -
                    (('[' < pcVar4[1]) + 0x23)) + (int)pcVar4[1]) * 0x55 - (('[' < *pcVar4) + 0x23))
                 + (int)*pcVar4) * 0x55 - (('[' < pcVar4[-1]) + 0x23)) + (int)pcVar4[-1]) * 0x55 -
              (('[' < cVar6) + 0x23)) + (int)cVar6;
      puVar5[-2] = (char)iVar3;
      puVar5[-1] = (char)((uint)iVar3 >> 8);
      *puVar5 = (char)((uint)iVar3 >> 0x10);
      puVar5[1] = (char)((uint)iVar3 >> 0x18);
      cVar6 = pcVar4[3];
      pcVar4 = pcVar4 + 5;
      puVar5 = puVar5 + 4;
    } while (cVar6 != '\0');
  }
  iVar3 = (uint)*(byte *)(lVar2 + 8) * 0x1000000 + (uint)*(byte *)(lVar2 + 9) * 0x10000 +
          (uint)*(byte *)(lVar2 + 10) * 0x100 + (uint)*(byte *)(lVar2 + 0xb);
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  uVar1 = mem_alloc(iVar3,DAT_180d95e38);
  FUN_1802dac80(uVar1,lVar2);
  if (param_4 == (undefined8 *)0x0) {
    local_a8 = DAT_180b26e1c;
    local_f8 = 0;
    uStack_f0 = CONCAT35(uStack_f0._5_3_,0x100000000);
    local_e8 = 0;
    uStack_e0 = 0x100000003;
    local_d8 = local_d8 & 0xffffff00;
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    local_b8 = (ulonglong)DAT_180b27598 << 0x20;
    uStack_b0 = (uStack_b0 >> 8 & 0xffffff) << 8;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    local_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    local_78 = 0;
  }
  else {
    local_f8 = *param_4;
    uStack_f0 = param_4[1];
    local_e8 = param_4[2];
    uStack_e0 = param_4[3];
    uStack_c0 = param_4[7];
    local_d8 = (uint)param_4[4];
    uStack_d4 = (undefined4)((ulonglong)param_4[4] >> 0x20);
    uStack_d0 = (undefined4)param_4[5];
    uStack_cc = (undefined4)((ulonglong)param_4[5] >> 0x20);
    local_b8 = param_4[8];
    uStack_b0 = param_4[9];
    uStack_c8 = (undefined4)param_4[6];
    uStack_c4 = (undefined4)((ulonglong)param_4[6] >> 0x20);
    local_a8 = (undefined4)param_4[10];
    uStack_a4 = (undefined4)((ulonglong)param_4[10] >> 0x20);
    uStack_a0 = (undefined4)param_4[0xb];
    uStack_9c = (undefined4)((ulonglong)param_4[0xb] >> 0x20);
    uStack_98 = (undefined4)param_4[0xc];
    uStack_94 = (undefined4)((ulonglong)param_4[0xc] >> 0x20);
    uStack_90 = (undefined4)param_4[0xd];
    uStack_8c = (undefined4)((ulonglong)param_4[0xd] >> 0x20);
    local_78 = param_4[0x10];
    local_88 = (undefined4)param_4[0xe];
    uStack_84 = (undefined4)((ulonglong)param_4[0xe] >> 0x20);
    uStack_80 = (undefined4)param_4[0xf];
    uStack_7c = (undefined4)((ulonglong)param_4[0xf] >> 0x20);
  }
  local_190 = param_5;
  local_188 = local_f8;
  local_168 = CONCAT44(uStack_d4,local_d8);
  uStack_160 = CONCAT44(uStack_cc,uStack_d0);
  uStack_17b = (undefined3)((ulonglong)uStack_f0 >> 0x28);
  _uStack_180 = CONCAT14(1,(int)uStack_f0);
  local_178 = local_e8;
  uStack_170 = uStack_e0;
  local_158 = CONCAT44(uStack_c4,uStack_c8);
  uStack_150 = uStack_c0;
  local_138 = CONCAT44(uStack_a4,local_a8);
  uStack_130 = CONCAT44(uStack_9c,uStack_a0);
  local_148 = local_b8;
  lStack_140 = uStack_b0;
  local_128 = CONCAT44(uStack_94,uStack_98);
  uStack_120 = CONCAT44(uStack_8c,uStack_90);
  local_198 = &local_188;
  local_118 = local_88;
  uStack_114 = uStack_84;
  uStack_110 = uStack_80;
  uStack_10c = uStack_7c;
  local_108 = local_78;
  uVar1 = FUN_1802d6820(param_1,uVar1,iVar3,param_3);
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
  }
  pool_allocator_free(lVar2,DAT_180d95e38);
  return uVar1;
}




/* FUN_1802d6ce0 @ 0x1802d6ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1802d6ce0(longlong param_1)

{
  ushort uVar1;
  ushort uVar2;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  uint *puVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  void *pvVar13;
  short sVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  short *psVar18;
  byte *pbVar19;
  uint uVar20;
  uint *puVar21;
  longlong *plVar22;
  undefined8 *puVar23;
  int iVar24;
  void *pvVar25;
  ulonglong uVar26;
  ushort *puVar27;
  short sVar28;
  ulonglong uVar29;
  int *piVar30;
  undefined2 *puVar31;
  longlong lVar32;
  short sVar33;
  void *pvVar34;
  byte *pbVar35;
  longlong lVar36;
  void *pvVar37;
  longlong lVar38;
  longlong lVar39;
  short sVar40;
  int *piVar41;
  uint uVar42;
  uint *puVar43;
  void *pvVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  undefined1 auStack_308 [32];
  undefined8 local_2e8;
  float local_2e0;
  float local_2d8;
  float local_2d0;
  float local_2c8;
  float local_2c0;
  float local_2b8;
  uint local_2a8;
  ulonglong local_2a0;
  uint local_298;
  uint local_294;
  ulonglong local_290;
  longlong local_288;
  uint *local_280;
  void *local_278;
  longlong local_270;
  void *local_268;
  longlong local_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined8 local_248;
  ulonglong local_240;
  longlong local_238;
  void *local_230;
  ulonglong local_228;
  void *local_220;
  ulonglong local_218;
  undefined8 local_210;
  ulonglong local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong local_1e0;
  undefined8 local_1d8;
  byte local_1c8 [256];
  ulonglong local_c8;
  
  local_1d8 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_308;
  pvVar25 = (void *)0x0;
  local_288 = param_1;
  if (*(int *)(param_1 + 0x70) < 0) {
    local_258 = 0xffffffff;
    uStack_254 = 0;
    uStack_250 = 0;
    local_24c = 0;
    local_248 = 0;
    local_260 = 0x1b00d980000000;
    if ((*(byte *)(param_1 + 4) & 2) != 0) {
      local_260 = 0x2000280000000;
    }
    FUN_1802db0d0(param_1 + 0x50);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x50) + -1;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  FUN_1802d6150(param_1);
  local_270 = 0;
  local_268 = (void *)0x0;
  local_238 = 0;
  local_230 = (void *)0x0;
  uVar17 = *(uint *)(param_1 + 0x60);
  local_2a8 = uVar17;
  if (0 < (int)uVar17) {
    uVar42 = uVar17;
    if ((int)uVar17 < 8) {
      uVar42 = 8;
    }
    if (0 < (int)uVar42) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      local_268 = (void *)mem_alloc((longlong)(int)uVar42 * 0x110);
      local_270 = (ulonglong)uVar42 << 0x20;
    }
  }
  pvVar13 = local_268;
  local_270 = CONCAT44(local_270._4_4_,uVar17);
  uVar42 = *(uint *)(param_1 + 0x40);
  pvVar8 = pvVar25;
  local_294 = uVar42;
  if (0 < (int)uVar42) {
    uVar20 = uVar42;
    if ((int)uVar42 < 8) {
      uVar20 = 8;
    }
    if (0 < (int)uVar20) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      pvVar8 = (void *)mem_alloc((longlong)(int)uVar20 << 5);
      local_238 = (ulonglong)uVar20 << 0x20;
      local_230 = pvVar8;
    }
  }
  local_238 = CONCAT44(local_238._4_4_,uVar42);
  memset(pvVar13,0,(longlong)(int)(uVar17 * 0x110));
  memset(pvVar8,0,(longlong)(int)(uVar42 << 5));
  if (0 < *(int *)(param_1 + 0x60)) {
    puVar21 = (uint *)((longlong)local_268 + 0xe4);
    pvVar13 = pvVar25;
    do {
      uVar26 = 0;
      lVar38 = *(longlong *)(param_1 + 0x68);
      puVar21[-1] = 0xffffffff;
      if (*(int *)(param_1 + 0x40) < 1) {
LAB_1802d7047:
        uVar10 = 0;
        goto LAB_1802d8356;
      }
      uVar17 = 0xffffffff;
      uVar29 = uVar26;
      do {
        if (uVar17 != 0xffffffff) goto LAB_1802d6f2b;
        uVar42 = (uint)uVar26;
        if (*(longlong *)((longlong)pvVar25 + lVar38 + 0x80) ==
            *(longlong *)(uVar29 + *(longlong *)(param_1 + 0x48))) {
          puVar21[-1] = uVar42;
          uVar17 = uVar42;
        }
        else {
          uVar17 = puVar21[-1];
        }
        uVar26 = (ulonglong)(uVar42 + 1);
        uVar29 = uVar29 + 8;
      } while ((int)(uVar42 + 1) < *(int *)(param_1 + 0x40));
      if (uVar17 == 0xffffffff) goto LAB_1802d7047;
LAB_1802d6f2b:
      uVar5 = FUN_1802cd4d0(*(undefined8 *)((longlong)pvVar25 + lVar38),
                            *(undefined4 *)((longlong)pvVar25 + lVar38 + 0x10));
      iVar6 = FUN_1802cd740(puVar21 + -0x39,*(undefined8 *)((longlong)pvVar25 + lVar38),uVar5);
      if (iVar6 == 0) goto LAB_1802d7047;
      piVar30 = (int *)((longlong)(int)puVar21[-1] * 0x20 + (longlong)pvVar8);
      psVar3 = *(short **)((longlong)pvVar25 + lVar38 + 0x38);
      psVar18 = &DAT_180afb5e0;
      if (psVar3 != (short *)0x0) {
        psVar18 = psVar3;
      }
      *(short **)(puVar21 + -3) = psVar18;
      sVar14 = *psVar18;
      while ((sVar14 != 0 && (uVar1 = psVar18[1], uVar1 != 0))) {
        uVar17 = (uint)uVar1;
        if ((int)(uint)uVar1 <= (int)*puVar21) {
          uVar17 = *puVar21;
        }
        *puVar21 = uVar17;
        psVar18 = psVar18 + 2;
        sVar14 = *psVar18;
      }
      *piVar30 = *piVar30 + 1;
      uVar17 = *puVar21;
      if ((int)*puVar21 <= piVar30[1]) {
        uVar17 = piVar30[1];
      }
      piVar30[1] = uVar17;
      uVar42 = (int)pvVar13 + 1;
      pvVar13 = (void *)(ulonglong)uVar42;
      puVar21 = puVar21 + 0x44;
      pvVar25 = (void *)((longlong)pvVar25 + 0x88);
      uVar17 = local_2a8;
    } while ((int)uVar42 < *(int *)(param_1 + 0x60));
  }
  uVar42 = 0;
  local_298 = 0;
  if (0 < (int)uVar17) {
    local_240 = 0;
    piVar30 = (int *)((longlong)local_268 + 0xe8);
    local_2a0 = (ulonglong)local_2a8;
    local_218 = local_2a0;
    do {
      uVar29 = local_240;
      piVar41 = (int *)((longlong)piVar30[-2] * 0x20 + (longlong)local_230);
      uVar26 = *(longlong *)(param_1 + 0x68);
      iVar6 = piVar30[-1] + 0x20 >> 5;
      local_290 = uVar26;
      if (piVar30[3] < iVar6) {
        vector_reserve_dword(piVar30 + 2);
      }
      piVar30[2] = iVar6;
      memset(*(void **)(piVar30 + 4),0,(longlong)iVar6 << 2);
      if ((1 < *piVar41) && (piVar41[4] == 0)) {
        iVar6 = piVar41[1] + 0x20 >> 5;
        if (piVar41[5] < iVar6) {
          vector_reserve_dword(piVar41 + 4);
        }
        piVar41[4] = iVar6;
        memset(*(void **)(piVar41 + 6),0,(longlong)iVar6 << 2);
      }
      puVar27 = *(ushort **)(piVar30 + -4);
      uVar1 = *puVar27;
      param_1 = local_288;
      while ((local_288 = param_1, uVar1 != 0 && (puVar27[1] != 0))) {
        uVar20 = (uint)uVar1;
        uVar17 = local_298;
        if (uVar1 <= puVar27[1]) {
          do {
            iVar6 = (int)uVar20 >> 5;
            if ((*(char *)(uVar29 + 0x48 + uVar26) == '\0') ||
               ((*(uint *)(*(longlong *)(piVar41 + 6) + (longlong)iVar6 * 4) &
                1 << ((byte)uVar20 & 0x1f)) == 0)) {
              iVar7 = FUN_1802cdc40(piVar30 + -0x3a);
              if (iVar7 != 0) {
                *piVar30 = *piVar30 + 1;
                piVar41[2] = piVar41[2] + 1;
                uVar17 = 1 << ((byte)uVar20 & 0x1f);
                puVar21 = (uint *)(*(longlong *)(piVar30 + 4) + (longlong)iVar6 * 4);
                *puVar21 = *puVar21 | uVar17;
                if (1 < *piVar41) {
                  puVar21 = (uint *)(*(longlong *)(piVar41 + 6) + (longlong)iVar6 * 4);
                  *puVar21 = *puVar21 | uVar17;
                }
                uVar42 = uVar42 + 1;
              }
            }
            uVar20 = uVar20 + 1;
            uVar29 = local_240;
            uVar26 = local_290;
            uVar17 = uVar42;
          } while ((int)uVar20 <= (int)(uint)puVar27[1]);
        }
        local_298 = uVar17;
        puVar27 = puVar27 + 2;
        uVar1 = *puVar27;
        uVar26 = local_290;
        param_1 = local_288;
      }
      piVar30 = piVar30 + 0x44;
      local_240 = uVar29 + 0x88;
      local_2a0 = local_2a0 - 1;
    } while (local_2a0 != 0);
    piVar30 = (int *)((longlong)local_268 + 0x100);
    local_2a0 = 0;
    do {
      iVar6 = piVar30[-6];
      if (piVar30[1] < iVar6) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
        }
        pvVar25 = (void *)mem_alloc((longlong)iVar6 << 2,DAT_180d95e38);
        if (*(void **)(piVar30 + 2) != (void *)0x0) {
          memcpy(pvVar25,*(void **)(piVar30 + 2),(longlong)*piVar30 << 2);
          if ((*(longlong *)(piVar30 + 2) != 0) && (DAT_180d95e30 != 0)) {
            *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free();
        }
        *(void **)(piVar30 + 2) = pvVar25;
        piVar30[1] = iVar6;
      }
      puVar21 = *(uint **)(piVar30 + -2);
      puVar9 = puVar21 + piVar30[-4];
      puVar43 = puVar21;
      local_280 = puVar9;
      if (puVar21 < puVar9) {
        do {
          uVar17 = *puVar43;
          if (uVar17 != 0) {
            iVar6 = 0;
            uVar42 = 1;
            do {
              if ((uVar42 & uVar17) != 0) {
                iVar7 = *piVar30;
                if (iVar7 == piVar30[1]) {
                  vector_reserve_dword(piVar30);
                  iVar7 = *piVar30;
                }
                *(uint *)(*(longlong *)(piVar30 + 2) + (longlong)iVar7 * 4) =
                     ((int)puVar43 * 8 + (int)puVar21 * -8 & 0xffffffe0U) + iVar6;
                *piVar30 = *piVar30 + 1;
              }
              iVar6 = iVar6 + 1;
              uVar42 = uVar42 << 1 | (uint)((int)uVar42 < 0);
              puVar9 = local_280;
            } while (iVar6 < 0x20);
          }
          puVar43 = puVar43 + 1;
        } while (puVar43 < puVar9);
      }
      if (*(longlong *)(piVar30 + -2) != 0) {
        piVar30[-4] = 0;
        piVar30[-3] = 0;
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free();
        piVar30[-2] = 0;
        piVar30[-1] = 0;
      }
      piVar30 = piVar30 + 0x44;
      local_218 = local_218 - 1;
    } while (local_218 != 0);
    local_218 = 0;
    param_1 = local_288;
  }
  uVar17 = local_298;
  pvVar25 = (void *)0x0;
  if (0 < (int)local_294) {
    plVar22 = (longlong *)((longlong)local_230 + 0x18);
    uVar26 = (ulonglong)local_294;
    do {
      if (*plVar22 != 0) {
        plVar22[-1] = 0;
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free();
        *plVar22 = 0;
      }
      plVar22 = plVar22 + 4;
      uVar26 = uVar26 - 1;
    } while (uVar26 != 0);
  }
  if (local_230 != (void *)0x0) {
    local_238 = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free();
    local_230 = (void *)0x0;
  }
  local_228 = 0;
  local_220 = (void *)0x0;
  local_260 = 0;
  local_258 = 0;
  uStack_254 = 0;
  if ((int)uVar17 < 1) {
    local_228 = (ulonglong)uVar17;
    pvVar13 = pvVar25;
    uVar42 = uVar17;
  }
  else {
    FUN_1802daf10(&local_228);
    pvVar13 = local_220;
    uVar42 = (uint)local_228;
    uVar20 = uVar17;
    if ((int)uVar17 < 8) {
      uVar20 = 8;
    }
    if (0 < (int)uVar20) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      uVar10 = mem_alloc((longlong)(int)uVar20 * 0x1c);
      local_258 = (undefined4)uVar10;
      uStack_254 = (undefined4)((ulonglong)uVar10 >> 0x20);
      local_260 = (ulonglong)uVar20 << 0x20;
    }
  }
  local_260 = CONCAT44(local_260._4_4_,uVar17);
  memset(pvVar13,0,(longlong)(int)(uVar42 << 4));
  pvVar8 = (void *)CONCAT44(uStack_254,local_258);
  memset(pvVar8,0,(longlong)(int)(uVar17 * 0x1c));
  fVar45 = DAT_180b27698;
  iVar6 = 0;
  local_298 = 0;
  local_240 = local_240 & 0xffffffff00000000;
  local_294 = 0;
  if (0 < (int)local_2a8) {
    puVar23 = (undefined8 *)((longlong)local_268 + 0xd0);
    pvVar34 = pvVar25;
    pvVar37 = pvVar25;
    pvVar44 = pvVar25;
    local_2a0 = (ulonglong)local_2a8;
    do {
      lVar38 = 0;
      iVar6 = *(int *)(puVar23 + 3);
      if (iVar6 != 0) {
        puVar23[-1] = (void *)((longlong)(int)pvVar34 * 0x10 + (longlong)pvVar13);
        pvVar8 = (void *)((longlong)(int)pvVar37 * 0x1c + (longlong)pvVar8);
        *puVar23 = pvVar8;
        local_240 = CONCAT44(local_240._4_4_,(int)pvVar34 + iVar6);
        local_294 = (int)pvVar37 + iVar6;
        lVar39 = *(longlong *)(param_1 + 0x68);
        *(undefined4 *)(puVar23 + -6) = *(undefined4 *)((longlong)pvVar44 + lVar39 + 0x14);
        *(undefined4 *)((longlong)puVar23 + -0x2c) = 0;
        puVar23[-5] = puVar23[7];
        *(int *)(puVar23 + -4) = *(int *)(puVar23 + 6);
        puVar23[-3] = pvVar8;
        *(undefined1 *)(puVar23 + -2) = *(undefined1 *)((longlong)pvVar44 + lVar39 + 0x18);
        *(undefined1 *)((longlong)puVar23 + -0xf) =
             *(undefined1 *)((longlong)pvVar44 + lVar39 + 0x1c);
        fVar50 = *(float *)((longlong)pvVar44 + lVar39 + 0x14);
        if (fVar50 <= 0.0) {
          fVar50 = (fVar45 / (float)((uint)*(byte *)((longlong)*(int *)((longlong)puVar23 + -0xb4) +
                                                     0x13 + puVar23[-0x19]) +
                                    (uint)*(byte *)((longlong)*(int *)((longlong)puVar23 + -0xb4) +
                                                    0x12 + puVar23[-0x19]) * 0x100)) * fVar50;
        }
        else {
          lVar36 = (longlong)*(int *)((longlong)puVar23 + -0xac);
          lVar32 = puVar23[-0x19];
          fVar50 = fVar50 / (float)((int)(short)((ushort)*(byte *)(lVar36 + 5 + lVar32) +
                                                (ushort)*(byte *)(lVar36 + 4 + lVar32) * 0x100) -
                                   (int)(short)((ushort)*(byte *)(lVar36 + 7 + lVar32) +
                                               (ushort)*(byte *)(lVar36 + 6 + lVar32) * 0x100));
        }
        local_290 = CONCAT44(local_290._4_4_,*(undefined4 *)(param_1 + 0x14));
        local_218 = local_218 & 0xffffffff00000000;
        if (0 < *(int *)(puVar23 + 6)) {
          local_280 = (uint *)0x0;
          do {
            iVar6 = 0;
            uVar5 = FUN_1802cdc40(puVar23 + -0x1a,*(undefined4 *)((longlong)local_280 + puVar23[7]))
            ;
            auVar49._0_4_ = (float)*(int *)((longlong)pvVar44 + lVar39 + 0x1c) * fVar50;
            uVar17 = *(uint *)((longlong)pvVar44 + lVar39 + 0x18);
            auVar46._0_4_ = (float)(int)uVar17;
            if (*(int *)((longlong)puVar23 + -0x84) == 0) {
              uVar42 = FUN_1802cdff0(puVar23 + -0x1a,uVar5);
              if (-1 < (int)uVar42) {
                lVar36 = (longlong)(int)uVar42;
                lVar32 = puVar23[-0x19];
                iVar24 = (int)(short)((ushort)*(byte *)(lVar36 + 3 + lVar32) +
                                     (ushort)*(byte *)(lVar36 + 2 + lVar32) * 0x100);
                iVar7 = (int)(short)((ushort)*(byte *)(lVar36 + 9 + lVar32) +
                                    (ushort)*(byte *)(lVar36 + 8 + lVar32) * 0x100);
                iVar6 = (int)(short)((ushort)*(byte *)(lVar36 + 7 + lVar32) +
                                    (ushort)*(byte *)(lVar36 + 6 + lVar32) * 0x100);
                iVar15 = (int)(short)((ushort)*(byte *)(lVar36 + 5 + lVar32) +
                                     (ushort)*(byte *)(lVar36 + 4 + lVar32) * 0x100);
                goto LAB_1802d7723;
              }
              sVar40 = 0;
              sVar28 = 0;
              sVar14 = sVar40;
              sVar33 = sVar40;
            }
            else {
              local_210 = 1;
              local_208 = 0;
              uStack_200 = 0;
              local_1f8 = 0;
              uStack_1f0 = 0;
              local_1e8 = 0;
              local_1e0 = local_1e0 & 0xffffffff00000000;
              uVar42 = FUN_1802cf460(puVar23 + -0x1a,uVar5,&local_210);
              iVar7 = iVar6;
              iVar24 = iVar6;
              if (uVar42 != 0) {
                iVar24 = (int)local_1f8;
                iVar7 = (int)((ulonglong)uStack_1f0 >> 0x20);
                iVar6 = (int)((ulonglong)local_1f8 >> 0x20);
              }
              iVar15 = 0;
              if (uVar42 != 0) {
                iVar15 = (int)uStack_1f0;
              }
              uVar17 = (uint)*(ushort *)((longlong)pvVar44 + lVar39 + 0x18);
LAB_1802d7723:
              auVar47._0_4_ = (float)iVar24 * auVar46._0_4_ * fVar50;
              auVar48._0_4_ = (float)-iVar7 * auVar49._0_4_;
              auVar46._0_4_ = (float)iVar6 * auVar46._0_4_ * fVar50;
              auVar49._0_4_ = (float)-iVar15 * auVar49._0_4_;
              iVar6 = (int)auVar47._0_4_;
              if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar47._0_4_)) {
                auVar47._4_4_ = auVar47._0_4_;
                auVar47._8_8_ = 0;
                uVar42 = movmskps(uVar42,auVar47);
                uVar42 = uVar42 & 1;
                auVar47._0_4_ = (float)(int)(iVar6 - uVar42);
              }
              iVar6 = (int)auVar46._0_4_;
              if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar46._0_4_)) {
                auVar46._4_4_ = auVar46._0_4_;
                auVar46._8_8_ = 0;
                uVar42 = movmskps(uVar42,auVar46);
                uVar42 = uVar42 & 1 ^ 1;
                auVar46._0_4_ = (float)(int)(iVar6 + uVar42);
              }
              iVar6 = (int)auVar48._0_4_;
              if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar48._0_4_)) {
                auVar48._4_4_ = auVar48._0_4_;
                auVar48._8_8_ = 0;
                uVar42 = movmskps(uVar42,auVar48);
                uVar42 = uVar42 & 1;
                auVar48._0_4_ = (float)(int)(iVar6 - uVar42);
              }
              sVar28 = (short)(int)auVar48._0_4_;
              iVar6 = (int)auVar49._0_4_;
              if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar49._0_4_)) {
                auVar49._4_4_ = auVar49._0_4_;
                auVar49._8_8_ = 0;
                uVar42 = movmskps(uVar42,auVar49);
                auVar49._0_4_ = (float)(int)(iVar6 + (uVar42 & 1 ^ 1));
              }
              sVar40 = (short)(int)auVar49._0_4_;
              sVar14 = (short)(int)auVar46._0_4_;
              sVar33 = (short)(int)auVar47._0_4_;
            }
            *(short *)(puVar23[-1] + 4 + lVar38) =
                 (sVar14 - sVar33) + -1 + (short)uVar17 + (short)local_290;
            *(short *)(puVar23[-1] + 6 + lVar38) =
                 (*(short *)((longlong)pvVar44 + lVar39 + 0x1c) - sVar28) + sVar40 + -1 +
                 (short)local_290;
            local_298 = local_298 +
                        (uint)*(ushort *)(puVar23[-1] + 6 + lVar38) *
                        (uint)*(ushort *)(puVar23[-1] + 4 + lVar38);
            iVar6 = (int)local_218 + 1;
            local_218 = CONCAT44(local_218._4_4_,iVar6);
            local_280 = local_280 + 1;
            lVar38 = lVar38 + 0x10;
            pvVar13 = local_220;
          } while (iVar6 < *(int *)(puVar23 + 6));
        }
        pvVar25 = (void *)(ulonglong)local_298;
        pvVar8 = (void *)CONCAT44(uStack_254,local_258);
      }
      iVar6 = (int)pvVar25;
      puVar23 = puVar23 + 0x22;
      pvVar44 = (void *)((longlong)pvVar44 + 0x88);
      local_2a0 = local_2a0 - 1;
      pvVar34 = (void *)(local_240 & 0xffffffff);
      pvVar37 = (void *)(ulonglong)local_294;
      param_1 = local_288;
    } while (local_2a0 != 0);
  }
  lVar38 = local_288;
  *(undefined4 *)(local_288 + 0x2c) = 0;
  iVar7 = *(int *)(local_288 + 0x10);
  if (iVar7 < 1) {
    fVar45 = (float)((int)SQRT((float)iVar6) + 1);
    if (fVar45 < _DAT_180b274c0) {
      if (fVar45 < _DAT_180b27490) {
        iVar7 = 0x200;
        if (_DAT_180b27468 <= fVar45) {
          iVar7 = 0x400;
        }
      }
      else {
        iVar7 = 0x800;
      }
    }
    else {
      iVar7 = 0x1000;
    }
  }
  *(int *)(local_288 + 0x28) = iVar7;
  uVar26 = 0;
  local_210 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  uVar29 = 0;
  local_1e0 = 0;
  iVar6 = *(int *)(local_288 + 0x14);
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  uVar11 = mem_alloc(0x48,DAT_180d95e38);
  iVar24 = iVar7 - iVar6;
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  uVar12 = mem_alloc((longlong)iVar24 << 4);
  if (uVar11 == 0) {
    if (uVar12 == 0) goto LAB_1802d7a42;
    uVar11 = uVar12;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
  }
  else {
    if (uVar12 != 0) {
      uStack_200 = CONCAT44(uStack_200._4_4_,iVar7);
      local_1f8 = CONCAT44(iVar6,iVar7);
      uStack_1f0 = 0x100000001;
      local_2e8 = CONCAT44(local_2e8._4_4_,iVar24);
      local_208 = uVar11;
      local_1e0 = uVar12;
      FUN_1802cc630(uVar11,iVar24,0x8000 - iVar6);
      uVar26 = uVar11;
      uVar29 = uVar12;
      goto LAB_1802d7a42;
    }
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
  }
  pool_allocator_free(uVar11);
  uVar29 = uVar26;
LAB_1802d7a42:
  uVar42 = 0;
  lVar39 = 0;
  local_280 = (uint *)0x0;
  local_278 = (void *)0x0;
  uVar17 = *(uint *)(lVar38 + 0x50);
  if ((int)uVar17 < 1) {
    local_280 = (uint *)(ulonglong)uVar17;
  }
  else {
    FUN_1802daf10(&local_280);
    uVar17 = (uint)local_280;
  }
  pvVar25 = local_278;
  memset(local_278,0,(longlong)(int)(uVar17 << 4));
  iVar6 = 0;
  if (0 < *(int *)(lVar38 + 0x50)) {
    puVar31 = (undefined2 *)((longlong)pvVar25 + 6);
    lVar32 = lVar39;
    do {
      puVar31[-1] = *(undefined2 *)(lVar32 + 4 + *(longlong *)(lVar38 + 0x58));
      *puVar31 = *(undefined2 *)(lVar32 + 6 + *(longlong *)(lVar38 + 0x58));
      iVar6 = iVar6 + 1;
      lVar32 = lVar32 + 0x20;
      puVar31 = puVar31 + 8;
    } while (iVar6 < *(int *)(lVar38 + 0x50));
  }
  FUN_1802ccb70(uVar26,pvVar25,uVar17);
  if (0 < (int)uVar17) {
    puVar27 = (ushort *)((longlong)pvVar25 + 10);
    uVar11 = (ulonglong)uVar17;
    lVar32 = lVar39;
    do {
      if (*(int *)(puVar27 + 1) != 0) {
        *(ushort *)(lVar32 + 8 + *(longlong *)(lVar38 + 0x58)) = puVar27[-1];
        *(ushort *)(lVar32 + 10 + *(longlong *)(lVar38 + 0x58)) = *puVar27;
        iVar6 = (uint)puVar27[-2] + (uint)*puVar27;
        if ((int)((uint)puVar27[-2] + (uint)*puVar27) <= *(int *)(lVar38 + 0x2c)) {
          iVar6 = *(int *)(lVar38 + 0x2c);
        }
        *(int *)(lVar38 + 0x2c) = iVar6;
      }
      lVar32 = lVar32 + 0x20;
      puVar27 = puVar27 + 8;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  if (pvVar25 != (void *)0x0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(pvVar25,DAT_180d95e38);
  }
  pvVar25 = local_268;
  if (0 < (int)local_2a8) {
    piVar30 = (int *)((longlong)local_268 + 0xe8);
    uVar11 = (ulonglong)local_2a8;
    do {
      if ((*piVar30 != 0) &&
         (FUN_1802ccb70(uVar26,*(undefined8 *)(piVar30 + -8)), lVar32 = lVar39, uVar17 = uVar42,
         0 < *piVar30)) {
        do {
          lVar36 = *(longlong *)(piVar30 + -8);
          if (*(int *)(lVar32 + 0xc + lVar36) != 0) {
            iVar6 = (uint)*(ushort *)(lVar32 + 10 + lVar36) + (uint)*(ushort *)(lVar32 + 6 + lVar36)
            ;
            if (iVar6 <= *(int *)(lVar38 + 0x2c)) {
              iVar6 = *(int *)(lVar38 + 0x2c);
            }
            *(int *)(lVar38 + 0x2c) = iVar6;
          }
          uVar17 = uVar17 + 1;
          lVar32 = lVar32 + 0x10;
        } while ((int)uVar17 < *piVar30);
      }
      piVar30 = piVar30 + 0x44;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  uVar17 = local_2a8;
  if ((*(byte *)(lVar38 + 4) & 1) == 0) {
    uVar20 = *(int *)(lVar38 + 0x2c) - 1;
    uVar20 = uVar20 | (int)uVar20 >> 1;
    uVar20 = uVar20 | (int)uVar20 >> 2;
    uVar20 = uVar20 | (int)uVar20 >> 4;
    uVar20 = uVar20 | (int)uVar20 >> 8;
    uVar20 = (int)uVar20 >> 0x10 | uVar20;
  }
  else {
    uVar20 = *(uint *)(lVar38 + 0x2c);
  }
  iVar6 = uVar20 + 1;
  *(int *)(lVar38 + 0x2c) = iVar6;
  fVar45 = DAT_180b26e1c;
  fVar50 = DAT_180b26e1c / (float)iVar6;
  iVar7 = *(int *)(lVar38 + 0x28);
  *(float *)(lVar38 + 0x30) = DAT_180b26e1c / (float)iVar7;
  *(float *)(lVar38 + 0x34) = fVar50;
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  pvVar13 = (void *)mem_alloc((longlong)(iVar6 * iVar7));
  *(void **)(lVar38 + 0x18) = pvVar13;
  memset(pvVar13,0,(longlong)(*(int *)(lVar38 + 0x2c) * *(int *)(lVar38 + 0x28)));
  local_1e8 = *(undefined8 *)(lVar38 + 0x18);
  uStack_200 = CONCAT44(*(undefined4 *)(lVar38 + 0x2c),(undefined4)uStack_200);
  if (0 < (int)uVar17) {
    uVar26 = (ulonglong)uVar17;
    do {
      lVar32 = *(longlong *)(lVar38 + 0x68);
      if (*(int *)((longlong)pvVar25 + 0xe8) != 0) {
        local_2e8 = *(undefined8 *)((longlong)pvVar25 + 200);
        local_2a0 = uVar26;
        FUN_1802d26b0(&local_210,pvVar25,(longlong)pvVar25 + 0xa0);
        fVar50 = *(float *)(lVar39 + 0x50 + lVar32);
        if (fVar50 != fVar45) {
          pbVar35 = local_1c8;
          uVar17 = uVar42;
          do {
            lVar38 = (longlong)((float)uVar17 * fVar50);
            bVar16 = 0xff;
            if ((uint)lVar38 < 0x100) {
              bVar16 = (byte)lVar38;
            }
            *pbVar35 = bVar16;
            uVar17 = uVar17 + 1;
            pbVar35 = pbVar35 + 1;
          } while (uVar17 < 0x100);
          uVar26 = local_2a0;
          lVar38 = local_288;
          if (0 < *(int *)((longlong)pvVar25 + 0xe8)) {
            puVar27 = (ushort *)(*(longlong *)((longlong)pvVar25 + 200) + 6);
            uVar17 = uVar42;
            do {
              if (*(int *)(puVar27 + 3) != 0) {
                iVar6 = *(int *)(local_288 + 0x28);
                uVar20 = (uint)*puVar27;
                pbVar35 = (byte *)((ulonglong)puVar27[1] +
                                  (longlong)(int)((uint)puVar27[2] * iVar6) +
                                  *(longlong *)(local_288 + 0x18));
                uVar1 = puVar27[-1];
                if (*puVar27 != 0) {
                  lVar32 = -(longlong)pbVar35;
                  do {
                    pbVar19 = pbVar35;
                    if ((ulonglong)uVar1 != 0) {
                      do {
                        *pbVar19 = local_1c8[*pbVar19];
                        pbVar19 = pbVar19 + 1;
                      } while ((longlong)(pbVar19 + lVar32) < (longlong)(ulonglong)uVar1);
                    }
                    uVar20 = uVar20 - 1;
                    pbVar35 = pbVar35 + iVar6;
                    lVar32 = lVar32 - iVar6;
                  } while (0 < (int)uVar20);
                }
              }
              uVar17 = uVar17 + 1;
              puVar27 = puVar27 + 8;
            } while ((int)uVar17 < *(int *)((longlong)pvVar25 + 0xe8));
          }
        }
        *(undefined8 *)((longlong)pvVar25 + 200) = 0;
      }
      lVar39 = lVar39 + 0x88;
      pvVar25 = (void *)((longlong)pvVar25 + 0x110);
      uVar26 = uVar26 - 1;
    } while (uVar26 != 0);
    local_2a0 = 0;
    uVar26 = local_208;
    uVar29 = local_1e0;
    uVar17 = local_2a8;
  }
  if ((uVar29 != 0) && (DAT_180d95e30 != 0)) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
  }
  pool_allocator_free(uVar29,DAT_180d95e38);
  if ((uVar26 != 0) && (DAT_180d95e30 != 0)) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
  }
  pool_allocator_free(uVar26,DAT_180d95e38);
  if (local_220 != (void *)0x0) {
    local_228 = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(local_220,DAT_180d95e38);
    local_220 = (void *)0x0;
  }
  fVar50 = DAT_180b26c6c;
  if (0 < (int)uVar17) {
    local_280 = (uint *)0x0;
    plVar22 = (longlong *)((longlong)local_268 + 8);
    local_2a0 = (ulonglong)uVar17;
    lVar38 = local_288;
    local_290 = local_2a0;
    do {
      puVar21 = local_280;
      uVar26 = 0;
      if ((int)plVar22[0x1c] != 0) {
        lVar32 = *(longlong *)(lVar38 + 0x68) + (longlong)local_280;
        puVar4 = *(undefined4 **)(lVar32 + 0x80);
        lVar36 = (longlong)*(int *)((longlong)plVar22 + 0x1c);
        lVar39 = *plVar22;
        iVar7 = (int)(short)((ushort)*(byte *)(lVar36 + 6 + lVar39) * 0x100 +
                            (ushort)*(byte *)(lVar36 + 7 + lVar39));
        iVar6 = (int)(short)((ushort)*(byte *)(lVar36 + 4 + lVar39) * 0x100 +
                            (ushort)*(byte *)(lVar36 + 5 + lVar39));
        auVar46._0_4_ = *(float *)(lVar32 + 0x14) / (float)(iVar6 - iVar7);
        auVar49._0_4_ = (float)iVar6;
        iVar6 = -1;
        if (0.0 < auVar49._0_4_) {
          iVar6 = 1;
        }
        auVar49._0_4_ = (float)(int)((float)iVar6 + auVar49._0_4_ * auVar46._0_4_);
        auVar47._0_4_ = (float)iVar7;
        iVar6 = -1;
        if (0.0 < auVar47._0_4_) {
          iVar6 = 1;
        }
        if (*(char *)(lVar32 + 0x48) == '\0') {
          FUN_1802d8900(puVar4);
          *puVar4 = *(undefined4 *)(lVar32 + 0x14);
          *(longlong *)(puVar4 + 0x14) = lVar32;
          *(longlong *)(puVar4 + 0x16) = lVar38;
          puVar4[0x18] = auVar49._0_4_;
          puVar4[0x19] = (float)(int)((float)iVar6 + auVar47._0_4_ * auVar46._0_4_);
        }
        else {
          auVar49._0_4_ = (float)puVar4[0x18];
        }
        lVar39 = local_288;
        *(short *)((longlong)puVar4 + 0x4e) = *(short *)((longlong)puVar4 + 0x4e) + 1;
        auVar46._0_4_ = *(float *)(lVar32 + 0x2c);
        auVar47._0_4_ = *(float *)(lVar32 + 0x30);
        uVar29 = uVar26;
        uVar11 = uVar26;
        if (0 < (int)plVar22[0x1c]) {
          do {
            lVar38 = plVar22[0x19];
            auVar48._0_4_ = *(float *)(lVar38 + 0x10 + uVar26);
            local_2b8 = *(float *)(lVar32 + 0x40);
            if ((*(float *)(lVar32 + 0x40) <= auVar48._0_4_) &&
               (local_2b8 = auVar48._0_4_, *(float *)(lVar32 + 0x44) <= auVar48._0_4_)) {
              local_2b8 = *(float *)(lVar32 + 0x44);
            }
            fVar51 = auVar46._0_4_;
            if (auVar48._0_4_ != local_2b8) {
              if (*(char *)(lVar32 + 0x20) == '\0') {
                fVar51 = (local_2b8 - auVar48._0_4_) * fVar50;
              }
              else {
                fVar51 = (float)(int)((local_2b8 - auVar48._0_4_) * fVar50);
              }
              fVar51 = fVar51 + auVar46._0_4_;
            }
            local_2c8 = fVar45 / (float)*(int *)(lVar39 + 0x28);
            local_2c0 = fVar45 / (float)*(int *)(lVar39 + 0x2c);
            local_2d8 = (float)*(ushort *)(lVar38 + uVar26) * local_2c8;
            local_2d0 = (float)*(ushort *)(lVar38 + 2 + uVar26) * local_2c0;
            local_2c8 = (float)*(ushort *)(lVar38 + 4 + uVar26) * local_2c8;
            local_2c0 = (float)*(ushort *)(lVar38 + 6 + uVar26) * local_2c0;
            local_2e0 = (float)(int)(auVar49._0_4_ + fVar50) + auVar47._0_4_ +
                        *(float *)(lVar38 + 0x18 + uVar26);
            local_2e8 = CONCAT44(local_2e8._4_4_,fVar51 + *(float *)(lVar38 + 0x14 + uVar26));
            FUN_1802d8da0(puVar4,*(undefined4 *)(uVar11 + plVar22[0x20]));
            uVar17 = (int)uVar29 + 1;
            uVar26 = uVar26 + 0x1c;
            lVar38 = local_288;
            uVar29 = (ulonglong)uVar17;
            puVar21 = local_280;
            uVar11 = uVar11 + 4;
          } while ((int)uVar17 < (int)plVar22[0x1c]);
        }
      }
      plVar22 = plVar22 + 0x22;
      local_280 = puVar21 + 0x22;
      local_2a0 = local_2a0 - 1;
    } while (local_2a0 != 0);
    plVar22 = (longlong *)((longlong)local_268 + 0x108);
    local_2a0 = 0;
    do {
      local_280 = (uint *)(plVar22 + -0x21);
      lVar38 = *plVar22;
      if (lVar38 != 0) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar38,DAT_180d95e38);
      }
      local_280 = (uint *)(plVar22 + -3);
      lVar38 = plVar22[-2];
      if (lVar38 != 0) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar38,DAT_180d95e38);
      }
      plVar22 = plVar22 + 0x22;
      local_290 = local_290 - 1;
    } while (local_290 != 0);
    local_290 = 0;
    lVar38 = local_288;
  }
  uVar11 = 0;
  FUN_1802d8410(lVar38);
  uVar26 = uVar11;
  uVar29 = uVar11;
  if (0 < *(int *)(lVar38 + 0x50)) {
    do {
      lVar39 = *(longlong *)(lVar38 + 0x58);
      lVar32 = *(longlong *)(uVar26 + 0x18 + lVar39);
      if ((lVar32 != 0) && (*(uint *)(uVar26 + lVar39) < 0x10001)) {
        uVar17 = (uint)*(ushort *)(uVar26 + 10 + lVar39);
        local_2d0 = (float)uVar17 * *(float *)(lVar38 + 0x34);
        uVar1 = *(ushort *)(uVar26 + 8 + lVar39);
        uVar42 = (uint)*(ushort *)(uVar26 + 6 + lVar39);
        local_2c0 = (float)(uVar17 + uVar42) * *(float *)(lVar38 + 0x34);
        uVar2 = *(ushort *)(uVar26 + 4 + lVar39);
        local_2c8 = (float)((uint)uVar2 + (uint)uVar1) * *(float *)(lVar38 + 0x30);
        local_2d8 = (float)uVar1 * *(float *)(lVar38 + 0x30);
        local_2e0 = (float)uVar42 + *(float *)(uVar26 + 0x14 + lVar39);
        local_2b8 = *(float *)(uVar26 + 0xc + lVar39);
        local_2e8 = CONCAT44(local_2e8._4_4_,(float)uVar2 + *(float *)(uVar26 + 0x10 + lVar39));
        FUN_1802d8da0(lVar32);
      }
      uVar17 = (int)uVar29 + 1;
      uVar26 = uVar26 + 0x20;
      uVar29 = (ulonglong)uVar17;
    } while ((int)uVar17 < *(int *)(lVar38 + 0x50));
  }
  uVar26 = uVar11;
  if (0 < *(int *)(lVar38 + 0x40)) {
    do {
      if (*(char *)(*(longlong *)(uVar11 + *(longlong *)(lVar38 + 0x48)) + 0x68) != '\0') {
        FUN_1802d89d0();
      }
      uVar17 = (int)uVar26 + 1;
      uVar11 = uVar11 + 8;
      uVar26 = (ulonglong)uVar17;
    } while ((int)uVar17 < *(int *)(lVar38 + 0x40));
  }
  uVar10 = 1;
  if (CONCAT44(uStack_254,local_258) != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(CONCAT44(uStack_254,local_258),DAT_180d95e38);
  }
  pvVar8 = local_230;
  if (local_220 != (void *)0x0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(local_220,DAT_180d95e38);
    pvVar8 = local_230;
  }
LAB_1802d8356:
  if (pvVar8 != (void *)0x0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(pvVar8,DAT_180d95e38);
  }
  if (local_268 != (void *)0x0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(local_268,DAT_180d95e38);
  }
  return uVar10;
}




/* FUN_1802d8410 @ 0x1802d8410 */

void FUN_1802d8410(longlong param_1)

{
  int iVar1;
  undefined1 uVar2;
  longlong lVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  undefined1 uVar6;
  
  iVar1 = *(int *)(param_1 + 0x28);
  lVar9 = (longlong)*(int *)(param_1 + 0x70) * 0x20 + *(longlong *)(param_1 + 0x58);
  if ((*(byte *)(param_1 + 4) & 2) == 0) {
    iVar4 = 0;
    lVar10 = 0;
    do {
      iVar7 = 0;
      do {
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(lVar3 + *(longlong *)(param_1 + 0x18)) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10] == 'X') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(lVar3 + 0x6d + *(longlong *)(param_1 + 0x18)) = uVar2;
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 1] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 1 + lVar3) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 1] == 'X') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x6e + lVar3) = uVar2;
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 2] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 2 + lVar3) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 2] == 'X') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x6f + lVar3) = uVar2;
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        uVar5 = 0xff;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 3] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 3 + lVar3) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 3] == 'X') {
          uVar2 = uVar5;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x70 + lVar3) = uVar2;
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 4] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 4 + lVar3) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 4] == 'X') {
          uVar2 = uVar5;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x71 + lVar3) = uVar2;
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 5] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 5 + lVar3) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 5] == 'X') {
          uVar2 = uVar5;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x72 + lVar3) = uVar2;
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 6] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 6 + lVar3) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 6] == 'X') {
          uVar2 = uVar5;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x73 + lVar3) = uVar2;
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        uVar6 = 0xff;
        uVar5 = 0xff;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 7] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 7 + lVar3) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 7] == 'X') {
          uVar2 = uVar6;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x74 + lVar3) = uVar2;
        lVar3 = (longlong)
                (int)((uint)*(ushort *)(lVar9 + 8) +
                     ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7);
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 8] == '.') {
          uVar2 = 0xff;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 8 + lVar3) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 8] == 'X') {
          uVar2 = uVar6;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x75 + lVar3) = uVar2;
        iVar8 = (uint)*(ushort *)(lVar9 + 8) +
                ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 9] == '.') {
          uVar2 = uVar6;
        }
        *(undefined1 *)((longlong)iVar8 + 9 + *(longlong *)(param_1 + 0x18)) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 9] == 'X') {
          uVar2 = uVar5;
        }
        *(undefined1 *)((longlong)iVar8 + 0x76 + *(longlong *)(param_1 + 0x18)) = uVar2;
        iVar8 = (uint)*(ushort *)(lVar9 + 8) +
                ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 10] == '.') {
          uVar2 = uVar6;
        }
        *(undefined1 *)((longlong)iVar8 + 10 + *(longlong *)(param_1 + 0x18)) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 10] == 'X') {
          uVar2 = uVar5;
        }
        *(undefined1 *)((longlong)iVar8 + 0x77 + *(longlong *)(param_1 + 0x18)) = uVar2;
        iVar8 = (uint)*(ushort *)(lVar9 + 8) +
                ((uint)*(ushort *)(lVar9 + 10) + iVar4) * iVar1 + iVar7;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 0xb] == '.') {
          uVar2 = uVar6;
        }
        *(undefined1 *)((longlong)iVar8 + 0xb + *(longlong *)(param_1 + 0x18)) = uVar2;
        uVar2 = 0;
        if ("..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         ---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         X           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..XX......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..XX.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........XX........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............XX......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............XX...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...........X X..X X..X   -       -XXXX.XXXX-       XXXX.XXXX       -------------------------------------    X..........X X.X  X..X   -       -X.......X-       X.......X       -    XX           XX    -           -    X..........." /* TRUNCATED STRING LITERAL */
            [lVar10 + 0xb] == 'X') {
          uVar2 = uVar5;
        }
        lVar10 = lVar10 + 0xc;
        iVar7 = iVar7 + 0xc;
        *(undefined1 *)((longlong)iVar8 + 0x78 + *(longlong *)(param_1 + 0x18)) = uVar2;
      } while (iVar7 < 0x6c);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x1b);
  }
  else {
    iVar4 = (uint)*(ushort *)(lVar9 + 10) * iVar1 + (uint)*(ushort *)(lVar9 + 8);
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 1 + (longlong)(iVar4 + iVar1)) = 0xff;
    *(undefined1 *)((longlong)(iVar4 + iVar1) + *(longlong *)(param_1 + 0x18)) = 0xff;
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 1 + (longlong)iVar4) = 0xff;
    *(undefined1 *)((longlong)iVar4 + *(longlong *)(param_1 + 0x18)) = 0xff;
  }
  fVar11 = (float)*(ushort *)(lVar9 + 10) + DAT_180b26c6c;
  *(float *)(param_1 + 0x38) =
       ((float)*(ushort *)(lVar9 + 8) + DAT_180b26c6c) * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x3c) = fVar11 * *(float *)(param_1 + 0x34);
  return;
}




/* FUN_1802d8800 @ 0x1802d8800 */

longlong FUN_1802d8800(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 4) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x4c) = 0x3f;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_1802d8900(param_1);
  return param_1;
}




/* FUN_1802d8860 @ 0x1802d8860 */

void FUN_1802d8860(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_1802d8900();
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}




/* FUN_1802d8900 @ 0x1802d8900 */

void FUN_1802d8900(undefined4 *param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = 0;
  lVar3 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 6);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 4) = 0;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 6) = 0;
  }
  lVar3 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 10);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 10) = 0;
  }
  lVar3 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 0xe);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0xc) = 0;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0xe) = 0;
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  *(undefined2 *)((longlong)param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  param_1[0x1b] = 0;
  return;
}




/* FUN_1802d89d0 @ 0x1802d89d0 */

void FUN_1802d89d0(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ushort *puVar7;
  float *pfVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  float fVar16;
  undefined4 uVar17;
  
  lVar11 = DAT_180d95e30;
  uVar13 = 0;
  uVar12 = 0;
  if (*(uint *)(param_1 + 0x10) != 0) {
    puVar7 = *(ushort **)(param_1 + 0x18);
    uVar10 = (ulonglong)*(uint *)(param_1 + 0x10);
    uVar14 = uVar13;
    do {
      uVar3 = *puVar7;
      puVar7 = puVar7 + 0x14;
      uVar12 = (uint)uVar3;
      if ((uint)uVar3 <= (uint)uVar14) {
        uVar12 = (uint)uVar14;
      }
      uVar14 = (ulonglong)uVar12;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  lVar5 = *(longlong *)(param_1 + 0x28);
  if (lVar5 != 0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    if (lVar11 != 0) {
      piVar1 = (int *)(lVar11 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar5,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  lVar5 = DAT_180d95e30;
  lVar11 = *(longlong *)(param_1 + 0x38);
  if (lVar11 != 0) {
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (lVar5 != 0) {
      piVar1 = (int *)(lVar5 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar11,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  FUN_1802d8ca0(param_1,uVar12 + 1);
  iVar9 = *(int *)(param_1 + 0x10);
  uVar14 = uVar13;
  if (0 < iVar9) {
    do {
      iVar15 = (int)uVar14;
      uVar10 = (ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x18) + (longlong)iVar15 * 0x28);
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + uVar10 * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 4 + (longlong)iVar15 * 0x28);
      *(short *)(*(longlong *)(param_1 + 0x38) + uVar10 * 2) = (short)uVar14;
      uVar14 = (ulonglong)(iVar15 + 1U);
      iVar9 = *(int *)(param_1 + 0x10);
    } while ((int)(iVar15 + 1U) < iVar9);
  }
  iVar15 = *(int *)(param_1 + 0x30);
  if (iVar15 < 0x21) {
    lVar11 = *(longlong *)(param_1 + 0x40);
  }
  else {
    uVar3 = *(ushort *)(*(longlong *)(param_1 + 0x38) + 0x40);
    if (uVar3 == 0xffff) {
      lVar11 = *(longlong *)(param_1 + 0x40);
    }
    else {
      lVar11 = *(longlong *)(param_1 + 0x18) + (ulonglong)uVar3 * 0x28;
    }
  }
  if (lVar11 != 0) {
    if (*(short *)(*(longlong *)(param_1 + 0x18) + -0x28 + (longlong)iVar9 * 0x28) != 9) {
      FUN_1802dafd0(param_1 + 0x10,iVar9 + 1);
      iVar15 = *(int *)(param_1 + 0x30);
    }
    lVar5 = (longlong)*(int *)(param_1 + 0x10);
    lVar11 = *(longlong *)(param_1 + 0x18);
    if (iVar15 < 0x21) {
      puVar6 = *(undefined8 **)(param_1 + 0x40);
    }
    else {
      uVar3 = *(ushort *)(*(longlong *)(param_1 + 0x38) + 0x40);
      if (uVar3 == 0xffff) {
        puVar6 = *(undefined8 **)(param_1 + 0x40);
      }
      else {
        puVar6 = (undefined8 *)(lVar11 + (ulonglong)uVar3 * 0x28);
      }
    }
    uVar4 = puVar6[1];
    puVar2 = (undefined8 *)(lVar11 + -0x28 + lVar5 * 0x28);
    *puVar2 = *puVar6;
    puVar2[1] = uVar4;
    uVar4 = puVar6[3];
    puVar2 = (undefined8 *)(lVar11 + -0x18 + lVar5 * 0x28);
    *puVar2 = puVar6[2];
    puVar2[1] = uVar4;
    *(undefined8 *)(lVar11 + -8 + lVar5 * 0x28) = puVar6[4];
    fVar16 = *(float *)(lVar11 + -0x24 + lVar5 * 0x28) * DAT_180b2716c;
    *(undefined2 *)(lVar11 + -0x28 + lVar5 * 0x28) = 9;
    *(float *)(lVar11 + -0x24 + lVar5 * 0x28) = fVar16;
    *(float *)(*(longlong *)(param_1 + 0x28) + 0x24) = fVar16;
    *(short *)(*(longlong *)(param_1 + 0x38) +
              (ulonglong)*(ushort *)(lVar11 + -0x28 + lVar5 * 0x28) * 2) =
         *(short *)(param_1 + 0x10) + -1;
    iVar15 = *(int *)(param_1 + 0x30);
  }
  uVar14 = uVar13;
  if (((int)(uint)*(ushort *)(param_1 + 0x4c) < iVar15) &&
     (uVar3 = *(ushort *)
               (*(longlong *)(param_1 + 0x38) + (ulonglong)*(ushort *)(param_1 + 0x4c) * 2),
     uVar3 != 0xffff)) {
    uVar14 = *(longlong *)(param_1 + 0x18) + (ulonglong)uVar3 * 0x28;
  }
  *(ulonglong *)(param_1 + 0x40) = uVar14;
  if (uVar14 == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = *(undefined4 *)(uVar14 + 4);
  }
  uVar14 = (ulonglong)(int)(uVar12 + 1);
  *(undefined4 *)(param_1 + 0x48) = uVar17;
  if (3 < uVar14) {
    pfVar8 = (float *)(*(longlong *)(param_1 + 0x28) + 8);
    lVar11 = (uVar14 - 4 >> 2) + 1;
    uVar13 = lVar11 * 4;
    do {
      if (pfVar8[-2] <= 0.0 && pfVar8[-2] != 0.0) {
        pfVar8[-2] = *(float *)(param_1 + 0x48);
      }
      if (pfVar8[-1] <= 0.0 && pfVar8[-1] != 0.0) {
        pfVar8[-1] = *(float *)(param_1 + 0x48);
      }
      if (*pfVar8 <= 0.0 && *pfVar8 != 0.0) {
        *pfVar8 = *(float *)(param_1 + 0x48);
      }
      if (pfVar8[1] <= 0.0 && pfVar8[1] != 0.0) {
        pfVar8[1] = *(float *)(param_1 + 0x48);
      }
      pfVar8 = pfVar8 + 4;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  if ((longlong)uVar13 < (longlong)uVar14) {
    lVar11 = *(longlong *)(param_1 + 0x28);
    do {
      pfVar8 = (float *)(lVar11 + uVar13 * 4);
      if (*pfVar8 <= 0.0 && *pfVar8 != 0.0) {
        *(undefined4 *)(lVar11 + uVar13 * 4) = *(undefined4 *)(param_1 + 0x48);
      }
      uVar13 = uVar13 + 1;
    } while ((longlong)uVar13 < (longlong)uVar14);
  }
  return;
}




/* FUN_1802d8ca0 @ 0x1802d8ca0 */

void FUN_1802d8ca0(longlong param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  
  uVar4 = DAT_180b27698;
  piVar1 = (int *)(param_1 + 0x30);
  if (*piVar1 < param_2) {
    iVar7 = 8;
    piVar2 = (int *)(param_1 + 0x20);
    iVar5 = *(int *)(param_1 + 0x24);
    if (iVar5 < param_2) {
      if (iVar5 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar5 / 2 + iVar5;
      }
      iVar3 = param_2;
      if (param_2 < iVar5) {
        iVar3 = iVar5;
      }
      vector_reserve_dword(piVar2,iVar3);
    }
    lVar6 = (longlong)*piVar2;
    if (*piVar2 < param_2) {
      for (; lVar6 < param_2; lVar6 = lVar6 + 1) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x28) + lVar6 * 4) = uVar4;
      }
    }
    *piVar2 = param_2;
    iVar5 = *(int *)(param_1 + 0x34);
    if (iVar5 < param_2) {
      if (iVar5 != 0) {
        iVar7 = iVar5 + iVar5 / 2;
      }
      iVar5 = param_2;
      if (param_2 < iVar7) {
        iVar5 = iVar7;
      }
      vector_reserve_word(piVar1,iVar5);
    }
    lVar6 = (longlong)*piVar1;
    if (*piVar1 < param_2) {
      for (; lVar6 < param_2; lVar6 = lVar6 + 1) {
        *(undefined2 *)(*(longlong *)(param_1 + 0x38) + lVar6 * 2) = 0xffff;
      }
    }
    *piVar1 = param_2;
  }
  return;
}




/* FUN_1802d8da0 @ 0x1802d8da0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802d8da0(longlong param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,float param_11)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_1802dafd0(param_1 + 0x10,*(int *)(param_1 + 0x10) + 1);
  lVar2 = (longlong)*(int *)(param_1 + 0x10);
  lVar1 = *(longlong *)(param_1 + 0x18);
  *(undefined4 *)(lVar1 + -0x18 + lVar2 * 0x28) = param_5;
  *(undefined4 *)(lVar1 + -0x14 + lVar2 * 0x28) = param_6;
  *(undefined4 *)(lVar1 + -0x10 + lVar2 * 0x28) = param_7;
  *(undefined4 *)(lVar1 + -0xc + lVar2 * 0x28) = param_8;
  *(undefined4 *)(lVar1 + -8 + lVar2 * 0x28) = param_9;
  *(undefined4 *)(lVar1 + -4 + lVar2 * 0x28) = param_10;
  *(undefined4 *)(lVar1 + -0x20 + lVar2 * 0x28) = param_3;
  *(undefined4 *)(lVar1 + -0x1c + lVar2 * 0x28) = param_4;
  *(undefined2 *)(lVar1 + -0x28 + lVar2 * 0x28) = param_2;
  param_11 = param_11 + *(float *)(*(longlong *)(param_1 + 0x50) + 0x24);
  *(float *)(lVar1 + -0x24 + lVar2 * 0x28) = param_11;
  if (*(char *)(*(longlong *)(param_1 + 0x50) + 0x20) != '\0') {
    *(float *)(lVar1 + -0x24 + lVar2 * 0x28) = (float)(int)(param_11 + DAT_180b26c6c);
  }
  *(undefined1 *)(param_1 + 0x68) = 1;
  *(int *)(param_1 + 0x6c) =
       *(int *)(param_1 + 0x6c) +
       (int)((float)*(int *)(*(longlong *)(param_1 + 0x58) + 0x28) *
             (*(float *)(lVar1 + -8 + lVar2 * 0x28) - *(float *)(lVar1 + -0x10 + lVar2 * 0x28)) +
            _DAT_180b27048) *
       (int)((*(float *)(lVar1 + -4 + lVar2 * 0x28) - *(float *)(lVar1 + -0xc + lVar2 * 0x28)) *
             (float)*(int *)(*(longlong *)(param_1 + 0x58) + 0x2c) + _DAT_180b27048);
  return;
}




/* FUN_1802d8f00 @ 0x1802d8f00 */

longlong FUN_1802d8f00(longlong param_1,ushort param_2)

{
  ushort uVar1;
  
  if (((int)(uint)param_2 < *(int *)(param_1 + 0x30)) &&
     (uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x38) + (ulonglong)param_2 * 2), uVar1 != 0xffff))
  {
    return *(longlong *)(param_1 + 0x18) + (ulonglong)uVar1 * 0x28;
  }
  return *(longlong *)(param_1 + 0x40);
}




/* FUN_1802d8f40 @ 0x1802d8f40 */

char * FUN_1802d8f40(longlong param_1,float param_2,char *param_3,char *param_4,float param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pcVar7 = (char *)0x0;
  fVar11 = 0.0;
  fVar10 = 0.0;
  fVar9 = 0.0;
  bVar1 = true;
  param_2 = param_5 / param_2;
  pcVar2 = param_3;
joined_r0x0001802d8f7e:
  do {
    pcVar6 = param_3;
    if (param_4 <= pcVar6) {
      return pcVar6;
    }
    param_5 = (float)(int)*pcVar6;
    if ((uint)param_5 < 0x80) {
      lVar4 = 1;
    }
    else {
      iVar3 = utf8_decode_char(&param_5,pcVar6,param_4);
      lVar4 = (longlong)iVar3;
    }
    param_3 = pcVar6 + lVar4;
    if (param_5 == 0.0) {
      return pcVar6;
    }
    if ((uint)param_5 < 0x20) {
      if (param_5 == 1.4013e-44) {
        fVar9 = 0.0;
        fVar10 = 0.0;
        fVar11 = 0.0;
        bVar1 = true;
        goto joined_r0x0001802d8f7e;
      }
      if (param_5 == 1.82169e-44) goto joined_r0x0001802d8f7e;
    }
    if ((int)param_5 < *(int *)(param_1 + 0x20)) {
      fVar8 = *(float *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uint)param_5 * 4);
    }
    else {
      fVar8 = *(float *)(param_1 + 0x48);
    }
    if (((param_5 == 4.48416e-44) || (param_5 == 1.26117e-44)) || (param_5 == 1.72192e-41)) {
      if (bVar1) {
        fVar11 = fVar11 + fVar9;
        fVar9 = 0.0;
      }
      fVar9 = fVar9 + fVar8;
      pcVar5 = pcVar6;
      if (!bVar1) {
        pcVar5 = pcVar2;
      }
LAB_1802d9076:
      bVar1 = false;
    }
    else {
      fVar10 = fVar10 + fVar8;
      pcVar5 = param_3;
      if (!bVar1) {
        fVar9 = fVar9 + fVar10;
        fVar10 = 0.0;
        fVar11 = fVar11 + fVar9;
        fVar9 = 0.0;
        pcVar5 = pcVar2;
        pcVar7 = pcVar2;
      }
      if (((uint)param_5 < 0x40) &&
         ((0x8800500600000000U >> ((ulonglong)(uint)param_5 & 0x3f) & 1) != 0)) goto LAB_1802d9076;
      bVar1 = true;
    }
    pcVar2 = pcVar5;
    if (param_2 <= fVar10 + fVar11) {
      if ((fVar10 < param_2) && (pcVar6 = pcVar5, pcVar7 != (char *)0x0)) {
        pcVar6 = pcVar7;
      }
      return pcVar6;
    }
  } while( true );
}




/* FUN_1802d90d0 @ 0x1802d90d0 */

float * FUN_1802d90d0(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                     char *param_6,char *param_7,undefined8 *param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pcVar9 = param_7;
  if (param_7 == (char *)0x0) {
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (param_6[lVar8] != '\0');
    pcVar9 = param_6 + lVar8;
  }
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  fVar11 = param_3 / *param_1;
  bVar2 = 0.0 < param_5;
  pcVar4 = (char *)0x0;
  fVar10 = 0.0;
  pcVar6 = param_6;
joined_r0x0001802d9168:
  do {
    pcVar5 = pcVar6;
    fVar12 = fVar10;
    pcVar7 = pcVar5;
    if (pcVar9 <= pcVar5) goto LAB_1802d92a0;
    if (bVar2) {
      if ((pcVar4 == (char *)0x0) && (pcVar4 = (char *)FUN_1802d8f40(param_1), pcVar4 == pcVar5)) {
        pcVar4 = pcVar4 + 1;
      }
      if (pcVar4 <= pcVar5) {
        if (*param_2 <= fVar12 && fVar12 != *param_2) {
          *param_2 = fVar12;
        }
        fVar12 = 0.0;
        pcVar4 = (char *)0x0;
        param_2[1] = param_3 + param_2[1];
        while ((cVar1 = *pcVar5, cVar1 == ' ' || (cVar1 == '\t'))) {
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar5;
          if (pcVar9 <= pcVar5) goto LAB_1802d92a0;
        }
        fVar10 = fVar12;
        pcVar6 = pcVar5 + 1;
        if (cVar1 != '\n') {
          pcVar6 = pcVar5;
        }
        goto joined_r0x0001802d9168;
      }
    }
    param_5 = (float)(int)*pcVar5;
    if ((uint)param_5 < 0x80) {
      pcVar6 = pcVar5 + 1;
    }
    else {
      iVar3 = utf8_decode_char(&param_5,pcVar5,pcVar9);
      pcVar6 = pcVar5 + iVar3;
      pcVar7 = pcVar6;
      if (param_5 == 0.0) goto LAB_1802d92a0;
    }
    if ((uint)param_5 < 0x20) {
      if (param_5 == 1.4013e-44) {
        if (fVar12 <= *param_2) {
          fVar12 = *param_2;
        }
        *param_2 = fVar12;
        param_2[1] = param_3 + param_2[1];
        fVar10 = 0.0;
        goto joined_r0x0001802d9168;
      }
      fVar10 = fVar12;
      if (param_5 == 1.82169e-44) goto joined_r0x0001802d9168;
    }
    if ((int)param_5 < (int)param_1[8]) {
      fVar10 = *(float *)(*(longlong *)(param_1 + 10) + (ulonglong)(uint)param_5 * 4);
    }
    else {
      fVar10 = param_1[0x12];
    }
    fVar10 = fVar10 * fVar11 + fVar12;
    pcVar7 = pcVar5;
    if (param_4 <= fVar10) {
LAB_1802d92a0:
      if (*param_2 <= fVar12 && fVar12 != *param_2) {
        *param_2 = fVar12;
      }
      if ((0.0 < fVar12) || (param_2[1] == 0.0)) {
        param_2[1] = param_3 + param_2[1];
      }
      if (param_8 != (undefined8 *)0x0) {
        *param_8 = pcVar7;
      }
      return param_2;
    }
  } while( true );
}




/* FUN_1802d9320 @ 0x1802d9320 */

void FUN_1802d9320(float *param_1,int *param_2,float param_3,undefined8 param_4,float param_5,
                  float *param_6,char *param_7,char *param_8,float param_9,char param_10)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  char *pcVar12;
  char *pcVar13;
  char *_Buf;
  ulonglong uVar14;
  float *pfVar15;
  longlong lVar16;
  char *pcVar17;
  char *_Buf_00;
  int iVar18;
  int *piVar19;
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
  float local_res8;
  float fStackX_c;
  
  pfVar8 = param_6;
  pcVar17 = param_8;
  if (param_8 == (char *)0x0) {
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (param_7[lVar16] != '\0');
    pcVar17 = param_7 + lVar16;
  }
  local_res8 = (float)param_4;
  fVar32 = param_6[3];
  fStackX_c = (float)((ulonglong)param_4 >> 0x20);
  fVar28 = (float)(int)local_res8 + param_1[2];
  fVar20 = (float)(int)fStackX_c + param_1[3];
  if (fVar20 <= fVar32) {
    fVar29 = param_6[1];
    param_3 = param_3 / *param_1;
    fVar25 = *param_1 * param_3;
    param_8._0_1_ = 0.0 < param_9;
    pcVar13 = (char *)0x0;
    _Buf = param_7;
    if ((fVar20 + fVar25 < fVar29) && (!(bool)(char)param_8)) {
      do {
        if (pcVar17 <= _Buf) break;
        pvVar11 = memchr(_Buf,10,(longlong)pcVar17 - (longlong)_Buf);
        _Buf = pcVar17;
        if (pvVar11 != (void *)0x0) {
          _Buf = (char *)((longlong)pvVar11 + 1);
        }
        fVar20 = fVar20 + fVar25;
      } while (fVar25 + fVar20 < fVar29);
    }
    _Buf_00 = pcVar17;
    if ((10000 < (longlong)pcVar17 - (longlong)_Buf) &&
       (pcVar12 = _Buf, fVar29 = fVar20, (char)param_8 == '\0')) {
      while ((_Buf_00 = pcVar12, fVar29 < fVar32 && (_Buf_00 < pcVar17))) {
        pvVar11 = memchr(_Buf_00,10,(longlong)pcVar17 - (longlong)_Buf_00);
        pcVar12 = pcVar17;
        if (pvVar11 != (void *)0x0) {
          pcVar12 = (char *)((longlong)pvVar11 + 1);
        }
        fVar29 = fVar29 + fVar25;
      }
    }
    if (_Buf != _Buf_00) {
      iVar6 = param_2[4];
      iVar18 = (int)_Buf_00 - (int)_Buf;
      iVar7 = iVar18 * 6;
      FUN_1802d3fc0(param_2,iVar7,iVar18 * 4);
      local_res8 = (float)param_2[0x12];
      pfVar15 = *(float **)(param_2 + 0x14);
      piVar19 = *(int **)(param_2 + 0x16);
      if (_Buf < _Buf_00) {
        iVar18 = (int)local_res8 + 2;
        fVar32 = fVar28;
        do {
          if ((char)param_8 == '\0') {
LAB_1802d95e8:
            param_6._0_4_ = (uint)*_Buf;
            if ((uint)param_6 < 0x80) {
              _Buf = _Buf + 1;
            }
            else {
              iVar9 = utf8_decode_char(&param_6,_Buf,_Buf_00);
              _Buf = _Buf + iVar9;
              if ((uint)param_6 == 0) break;
            }
            if ((uint)param_6 < 0x20) {
              if ((uint)param_6 == 10) {
                fVar20 = fVar20 + fVar25;
                fVar32 = fVar28;
                if (pfVar8[3] <= fVar20 && fVar20 != pfVar8[3]) break;
              }
              else if ((uint)param_6 != 0xd) goto LAB_1802d9654;
            }
            else {
LAB_1802d9654:
              fVar29 = 0.0;
              if ((int)((uint)param_6 & 0xffff) < (int)param_1[0xc]) {
                uVar5 = *(ushort *)
                         (*(longlong *)(param_1 + 0xe) + (ulonglong)((uint)param_6 & 0xffff) * 2);
                if (uVar5 == 0xffff) {
                  lVar16 = *(longlong *)(param_1 + 0x10);
                }
                else {
                  lVar16 = *(longlong *)(param_1 + 6) + (ulonglong)uVar5 * 0x28;
                }
              }
              else {
                lVar16 = *(longlong *)(param_1 + 0x10);
              }
              if (((lVar16 != 0) &&
                  (fVar29 = param_3 * *(float *)(lVar16 + 4), (uint)param_6 != 0x20)) &&
                 ((uint)param_6 != 9)) {
                fVar2 = pfVar8[2];
                fVar24 = param_3 * *(float *)(lVar16 + 8) + fVar32;
                fVar21 = param_3 * *(float *)(lVar16 + 0x10) + fVar32;
                fVar23 = param_3 * *(float *)(lVar16 + 0xc) + fVar20;
                fVar22 = param_3 * *(float *)(lVar16 + 0x14) + fVar20;
                if ((fVar24 <= fVar2) && (fVar3 = *pfVar8, fVar3 <= fVar21)) {
                  fVar30 = *(float *)(lVar16 + 0x18);
                  fVar31 = *(float *)(lVar16 + 0x1c);
                  fVar26 = *(float *)(lVar16 + 0x20);
                  fVar27 = *(float *)(lVar16 + 0x24);
                  if (param_10 != '\0') {
                    if (fVar24 < fVar3) {
                      fVar30 = fVar30 + (DAT_180b26e1c - (fVar21 - fVar3) / (fVar21 - fVar24)) *
                                        (fVar26 - fVar30);
                      fVar24 = fVar3;
                    }
                    fVar3 = pfVar8[1];
                    if (fVar23 < fVar3) {
                      fVar31 = fVar31 + (DAT_180b26e1c - (fVar22 - fVar3) / (fVar22 - fVar23)) *
                                        (fVar27 - fVar31);
                      fVar23 = fVar3;
                    }
                    if (fVar2 < fVar21) {
                      fVar26 = ((fVar2 - fVar24) / (fVar21 - fVar24)) * (fVar26 - fVar30) + fVar30;
                      fVar21 = fVar2;
                    }
                    fVar2 = pfVar8[3];
                    if (fVar2 < fVar22) {
                      fVar27 = ((fVar2 - fVar23) / (fVar22 - fVar23)) * (fVar27 - fVar31) + fVar31;
                      fVar22 = fVar2;
                    }
                    if (fVar22 <= fVar23) goto LAB_1802d98c3;
                  }
                  piVar19[1] = iVar18 + -1;
                  piVar19[5] = iVar18 + 1;
                  *piVar19 = (int)local_res8;
                  piVar19[2] = iVar18;
                  piVar19[3] = (int)local_res8;
                  local_res8 = (float)((int)local_res8 + 4);
                  piVar19[4] = iVar18;
                  iVar18 = iVar18 + 4;
                  pfVar15[4] = param_5;
                  pfVar15[9] = param_5;
                  pfVar15[0xe] = param_5;
                  pfVar15[0x13] = param_5;
                  *pfVar15 = fVar24;
                  pfVar15[1] = fVar23;
                  pfVar15[2] = fVar30;
                  pfVar15[3] = fVar31;
                  pfVar15[5] = fVar21;
                  pfVar15[6] = fVar23;
                  pfVar15[7] = fVar26;
                  pfVar15[8] = fVar31;
                  pfVar15[10] = fVar21;
                  pfVar15[0xb] = fVar22;
                  pfVar15[0xc] = fVar26;
                  pfVar15[0xd] = fVar27;
                  pfVar15[0xf] = fVar24;
                  pfVar15[0x10] = fVar22;
                  pfVar15[0x11] = fVar30;
                  pfVar15[0x12] = fVar27;
                  pfVar15 = pfVar15 + 0x14;
                  piVar19 = piVar19 + 6;
                }
              }
LAB_1802d98c3:
              fVar32 = fVar32 + fVar29;
            }
          }
          else {
            if ((pcVar13 == (char *)0x0) &&
               (pcVar13 = (char *)FUN_1802d8f40(param_1), pcVar13 == _Buf)) {
              pcVar13 = pcVar13 + 1;
            }
            if (_Buf < pcVar13) goto LAB_1802d95e8;
            pcVar13 = (char *)0x0;
            fVar20 = fVar20 + fVar25;
            while( true ) {
              if (_Buf_00 <= _Buf) goto LAB_1802d990b;
              cVar4 = *_Buf;
              if ((cVar4 != ' ') && (cVar4 != '\t')) break;
              _Buf = _Buf + 1;
            }
            fVar32 = fVar28;
            if (cVar4 == '\n') {
              _Buf = _Buf + 1;
            }
          }
        } while (_Buf < _Buf_00);
      }
LAB_1802d990b:
      vector_resize_20(param_2 + 8,((longlong)pfVar15 - *(longlong *)(param_2 + 10)) / 0x14);
      iVar18 = param_2[5];
      uVar14 = (longlong)piVar19 - *(longlong *)(param_2 + 6) >> 2;
      iVar9 = (int)uVar14;
      if (iVar18 < iVar9) {
        if (iVar18 == 0) {
          uVar10 = 8;
        }
        else {
          uVar10 = iVar18 / 2 + iVar18;
        }
        uVar14 = uVar14 & 0xffffffff;
        if (iVar9 < (int)uVar10) {
          uVar14 = (ulonglong)uVar10;
        }
        vector_reserve_dword(param_2 + 4,uVar14);
      }
      param_2[4] = iVar9;
      piVar1 = (int *)(*(longlong *)(param_2 + 2) + -0x30 + (longlong)*param_2 * 0x30);
      *piVar1 = *piVar1 + (iVar9 - (iVar6 + iVar7));
      *(float **)(param_2 + 0x14) = pfVar15;
      *(int **)(param_2 + 0x16) = piVar19;
      param_2[0x12] = param_2[8];
    }
  }
  return;
}




/* FUN_1802d9a00 @ 0x1802d9a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802d9a00(undefined8 param_1,float param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_148 [32];
  float *local_128;
  undefined4 local_120;
  undefined8 local_118;
  float local_110;
  float local_10c;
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
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  ulonglong local_c0;
  
  lVar4 = DAT_180d95e30;
  local_c0 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  lVar6 = (longlong)(int)param_3;
  if (param_3 != 0xffffffff) {
    pfVar5 = &local_e0;
    lVar7 = 4;
    lVar9 = *(longlong *)(DAT_180d95e30 + 0xa0);
    local_118 = param_1;
    do {
      pointer_init_null(pfVar5);
      pfVar5 = pfVar5 + 2;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    if ((param_3 < 8) && ((*(byte *)(lVar9 + 4) & 2) == 0)) {
      fVar14 = local_118._4_4_ - *(float *)(&DAT_180d037e4 + lVar6 * 0x18);
      fVar15 = (float)local_118 - *(float *)(&DAT_180d037e0 + lVar6 * 0x18);
      lVar7 = (longlong)*(int *)(lVar9 + 0x70) * 0x20 + *(longlong *)(lVar9 + 0x58);
      fVar1 = *(float *)(&DAT_180d037d8 + lVar6 * 0x18);
      fVar2 = *(float *)(&DAT_180d037dc + lVar6 * 0x18);
      local_118 = CONCAT44(fVar14,fVar15);
      fVar11 = (float)*(ushort *)(lVar7 + 8) + *(float *)(&DAT_180d037d0 + lVar6 * 0x18);
      local_e0 = fVar11 * *(float *)(lVar9 + 0x30);
      fVar10 = (float)*(ushort *)(lVar7 + 10) + *(float *)(&DAT_180d037d4 + lVar6 * 0x18);
      local_dc = fVar10 * *(float *)(lVar9 + 0x34);
      local_d4 = (fVar2 + fVar10) * *(float *)(lVar9 + 0x34);
      local_d8 = (fVar11 + fVar1) * *(float *)(lVar9 + 0x30);
      local_d0 = (fVar11 + _DAT_180b273c0) * *(float *)(lVar9 + 0x30);
      local_cc = fVar10 * *(float *)(lVar9 + 0x34);
      local_c8 = (fVar11 + _DAT_180b273c0 + fVar1) * *(float *)(lVar9 + 0x30);
      local_c4 = (fVar2 + fVar10) * *(float *)(lVar9 + 0x34);
      lVar6 = *(longlong *)(lVar9 + 8);
      iVar8 = 0;
      if (0 < *(int *)(lVar4 + 0x1c68)) {
        lVar9 = 0;
        fVar10 = fVar1 + DAT_180b2704c;
        fVar11 = fVar2 + DAT_180b2704c;
        do {
          lVar7 = *(longlong *)(lVar9 + *(longlong *)(lVar4 + 0x1c70));
          if ((((fVar14 < *(float *)(lVar7 + 0xc) + *(float *)(lVar7 + 0x14)) &&
               (*(float *)(lVar7 + 0xc) < fVar11 * param_2 + fVar14)) &&
              (fVar15 < *(float *)(lVar7 + 8) + *(float *)(lVar7 + 0x10))) &&
             (*(float *)(lVar7 + 8) < fVar10 * param_2 + fVar15)) {
            lVar7 = imgui_render_overlay();
            FUN_1802d3a50(lVar7,lVar6);
            fVar13 = fVar2 * param_2;
            local_108 = fVar15 + param_2;
            fVar12 = fVar1 * param_2;
            local_10c = fVar13 + fVar14;
            local_110 = local_108 + fVar12;
            local_104 = fVar14;
            if ((*(int *)(lVar7 + 0x70) == 0) ||
               (lVar6 != *(longlong *)
                          (*(longlong *)(lVar7 + 0x78) + -8 + (longlong)*(int *)(lVar7 + 0x70) * 8))
               ) {
              bVar3 = true;
              FUN_1802d3a50(lVar7,lVar6);
            }
            else {
              bVar3 = false;
            }
            FUN_1802d3fc0(lVar7,6,4);
            local_128 = &local_c8;
            local_120 = 0x30000000;
            FUN_1802d4070(lVar7,&local_108,&local_110,&local_d0);
            if (bVar3) {
              *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
              FUN_1802d3830(lVar7);
            }
            local_fc = fVar14 + fVar13;
            local_f8 = param_2 + param_2 + fVar15;
            local_100 = local_f8 + fVar12;
            local_f4 = fVar14;
            if ((*(int *)(lVar7 + 0x70) == 0) ||
               (lVar6 != *(longlong *)
                          (*(longlong *)(lVar7 + 0x78) + -8 + (longlong)*(int *)(lVar7 + 0x70) * 8))
               ) {
              bVar3 = true;
              FUN_1802d3a50(lVar7,lVar6);
            }
            else {
              bVar3 = false;
            }
            FUN_1802d3fc0(lVar7,6,4);
            local_128 = &local_c8;
            local_120 = 0x30000000;
            FUN_1802d4070(lVar7,&local_f8,&local_100,&local_d0);
            if (bVar3) {
              *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
              FUN_1802d3830(lVar7);
            }
            fVar12 = fVar12 + fVar15;
            fVar13 = fVar13 + fVar14;
            local_f0 = fVar12;
            local_ec = fVar13;
            if ((*(int *)(lVar7 + 0x70) == 0) ||
               (lVar6 != *(longlong *)
                          (*(longlong *)(lVar7 + 0x78) + -8 + (longlong)*(int *)(lVar7 + 0x70) * 8))
               ) {
              bVar3 = true;
              FUN_1802d3a50(lVar7,lVar6);
            }
            else {
              bVar3 = false;
            }
            FUN_1802d3fc0(lVar7,6,4);
            local_128 = &local_c8;
            local_120 = 0xff000000;
            FUN_1802d4070(lVar7,&local_118,&local_f0,&local_d0);
            if (bVar3) {
              *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
              FUN_1802d3830(lVar7);
            }
            local_e8 = fVar12;
            local_e4 = fVar13;
            if ((*(int *)(lVar7 + 0x70) == 0) ||
               (lVar6 != *(longlong *)
                          (*(longlong *)(lVar7 + 0x78) + -8 + (longlong)*(int *)(lVar7 + 0x70) * 8))
               ) {
              bVar3 = true;
              FUN_1802d3a50(lVar7,lVar6);
            }
            else {
              bVar3 = false;
            }
            FUN_1802d3fc0(lVar7,6,4);
            local_128 = &local_d8;
            local_120 = 0xffffffff;
            FUN_1802d4070(lVar7,&local_118,&local_e8,&local_e0);
            if (bVar3) {
              *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
              FUN_1802d3830(lVar7);
            }
            *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
            FUN_1802d3830(lVar7);
          }
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 8;
        } while (iVar8 < *(int *)(lVar4 + 0x1c68));
      }
    }
  }
  return;
}




/* FUN_1802d9f90 @ 0x1802d9f90 */

void FUN_1802d9f90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  undefined8 local_28;
  undefined8 local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_28._0_4_ = (float)param_2;
  local_28._4_4_ = (float)((ulonglong)param_2 >> 0x20);
  local_20._0_4_ = (float)param_3;
  local_20._4_4_ = (float)((ulonglong)param_3 >> 0x20);
  local_14 = local_28._4_4_ - local_20._4_4_;
  local_18 = (float)local_20 + (float)local_28;
  local_10 = (float)local_28 - (float)local_20;
  local_28 = param_2;
  local_20 = param_3;
  local_c = local_14;
  FUN_1802d5e80(local_18,&local_10,&local_18,&local_28,param_5);
  return;
}




/* FUN_1802da000 @ 0x1802da000 */

void FUN_1802da000(longlong param_1,float *param_2,undefined4 param_3,float param_4,float param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res10;
  float fStackX_14;
  float local_res20;
  float local_d8;
  float local_d4;
  float local_d0;
  float fStack_cc;
  
  fVar6 = DAT_180b26f54;
  fVar13 = DAT_180b26e1c;
  fVar2 = *param_2;
  fVar11 = param_2[2] - fVar2;
  fVar3 = param_2[1];
  fVar15 = param_4;
  if (param_4 <= 0.0) {
    fVar15 = 0.0;
  }
  if (0.0 <= param_4) {
    param_4 = 0.0;
  }
  fVar4 = param_2[3];
  fVar15 = fVar15 * fVar11 + fVar2;
  local_res10 = param_4 * fVar11 + fVar2;
  local_res20 = fVar15;
  local_d8 = fVar15;
  local_d4 = fVar4;
  local_d0 = local_res10;
  fStack_cc = fVar3;
  if (param_5 == 0.0) {
    FUN_1802d5cf0(param_1,&local_d0,&local_d8,param_3,0,0xf);
  }
  else {
    fVar10 = (fVar4 - fVar3) * DAT_180b26c6c;
    if (fVar11 * DAT_180b26c6c <= fVar10) {
      fVar10 = fVar11 * DAT_180b26c6c;
    }
    fVar10 = fVar10 - DAT_180b26e1c;
    if (0.0 <= fVar10) {
      if (fVar10 <= param_5) {
        param_5 = fVar10;
      }
    }
    else {
      param_5 = 0.0;
    }
    fVar12 = DAT_180b26e1c / param_5;
    fVar10 = DAT_180b26e1c - (local_res10 - fVar2) * fVar12;
    fVar11 = DAT_180b26f54;
    if (0.0 < fVar10) {
      if (fVar10 < DAT_180b26e1c) {
        fVar11 = acosf(fVar10);
      }
      else {
        fVar11 = 0.0;
      }
    }
    fVar10 = fVar13 - (fVar15 - fVar2) * fVar12;
    fVar15 = fVar6;
    if (0.0 < fVar10) {
      if (fVar10 < fVar13) {
        fVar15 = acosf(fVar10);
      }
      else {
        fVar15 = 0.0;
      }
    }
    fVar10 = DAT_180b27104;
    iVar9 = 8;
    fVar14 = fVar2 + param_5;
    if (fVar2 + param_5 <= local_res10) {
      fVar14 = local_res10;
    }
    local_d0 = fVar14;
    if (fVar11 == fVar15) {
      piVar1 = (int *)(param_1 + 0x80);
      iVar8 = *piVar1;
      iVar7 = *(int *)(param_1 + 0x84);
      fStack_cc = fVar4;
      if (iVar8 == iVar7) {
        if (iVar7 == 0) {
          iVar7 = 8;
        }
        else {
          iVar7 = iVar7 / 2 + iVar7;
        }
        iVar5 = iVar8 + 1;
        if (iVar8 + 1 < iVar7) {
          iVar5 = iVar7;
        }
        vector_reserve_qword(piVar1,iVar5);
        iVar8 = *piVar1;
      }
      *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
           CONCAT44(fStack_cc,local_d0);
      *piVar1 = *piVar1 + 1;
      iVar8 = *piVar1;
      iVar7 = *(int *)(param_1 + 0x84);
      local_d0 = fVar14;
      fStack_cc = fVar3;
      if (iVar8 == iVar7) {
        if (iVar7 == 0) {
          iVar7 = 8;
        }
        else {
          iVar7 = iVar7 / 2 + iVar7;
        }
        iVar5 = iVar8 + 1;
        if (iVar8 + 1 < iVar7) {
          iVar5 = iVar7;
        }
        vector_reserve_qword(piVar1,iVar5);
        iVar8 = *piVar1;
      }
      *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
           CONCAT44(fStack_cc,local_d0);
      *piVar1 = *piVar1 + 1;
    }
    else if ((fVar11 == 0.0) && (fVar15 == fVar6)) {
      fStack_cc = fVar4 - param_5;
      FUN_1802d54d0(param_1,&local_d0,param_5,3,6);
      fStack_cc = fVar3 + param_5;
      local_d0 = fVar14;
      FUN_1802d54d0(param_1,&local_d0,param_5,6,9);
    }
    else {
      fStack_cc = fVar4 - param_5;
      FUN_1802d5600(param_1,&local_d0,param_5,DAT_180b27104 - fVar15,DAT_180b27104 - fVar11,3);
      fStack_cc = fVar3 + param_5;
      local_d0 = fVar14;
      FUN_1802d5600(param_1,&local_d0,param_5,fVar11 + fVar10,fVar15 + fVar10,3);
    }
    fVar2 = local_res20;
    if (param_5 + *param_2 < local_res20) {
      fVar15 = param_2[2];
      fVar10 = fVar13 - (fVar15 - local_res20) * fVar12;
      fVar11 = fVar6;
      if (0.0 < fVar10) {
        if (fVar10 < fVar13) {
          fVar11 = acosf(fVar10);
        }
        else {
          fVar11 = 0.0;
        }
      }
      fVar12 = fVar13 - (fVar15 - local_res10) * fVar12;
      fVar10 = fVar6;
      if (0.0 < fVar12) {
        if (fVar12 < fVar13) {
          fVar10 = acosf(fVar12);
        }
        else {
          fVar10 = 0.0;
        }
      }
      fVar13 = fVar15 - param_5;
      if (fVar2 <= fVar15 - param_5) {
        fVar13 = fVar2;
      }
      local_res10 = fVar13;
      if (fVar11 == fVar10) {
        piVar1 = (int *)(param_1 + 0x80);
        iVar8 = *piVar1;
        iVar7 = *(int *)(param_1 + 0x84);
        fStackX_14 = fVar3;
        if (iVar8 == iVar7) {
          if (iVar7 == 0) {
            iVar7 = 8;
          }
          else {
            iVar7 = iVar7 / 2 + iVar7;
          }
          iVar5 = iVar8 + 1;
          if (iVar8 + 1 < iVar7) {
            iVar5 = iVar7;
          }
          vector_reserve_qword(piVar1,iVar5);
          iVar8 = *piVar1;
        }
        *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
             CONCAT44(fStackX_14,local_res10);
        *piVar1 = *piVar1 + 1;
        iVar8 = *piVar1;
        iVar7 = *(int *)(param_1 + 0x84);
        local_res10 = fVar13;
        fStackX_14 = fVar4;
        if (iVar8 == iVar7) {
          if (iVar7 != 0) {
            iVar9 = iVar7 + iVar7 / 2;
          }
          iVar7 = iVar8 + 1;
          if (iVar8 + 1 < iVar9) {
            iVar7 = iVar9;
          }
          vector_reserve_qword(piVar1,iVar7);
          iVar8 = *piVar1;
        }
        *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
             CONCAT44(fStackX_14,local_res10);
        *piVar1 = *piVar1 + 1;
      }
      else if ((fVar11 == 0.0) && (fVar10 == fVar6)) {
        fStackX_14 = fVar3 + param_5;
        FUN_1802d54d0(param_1,&local_res10,param_5,9,0xc);
        fStackX_14 = fVar4 - param_5;
        local_res10 = fVar13;
        FUN_1802d54d0(param_1,&local_res10,param_5,0,3);
      }
      else {
        fStackX_14 = fVar3 + param_5;
        FUN_1802d5600(param_1,&local_res10,param_5,(uint)fVar10 ^ DAT_180b28980,
                      (uint)fVar11 ^ DAT_180b28980,3);
        fStackX_14 = fVar4 - param_5;
        local_res10 = fVar13;
        FUN_1802d5600(param_1,&local_res10,param_5,fVar11,fVar10,3);
      }
    }
    FUN_1802d4f30(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_3);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}




/* FUN_1802da630 @ 0x1802da630 */

void FUN_1802da630(undefined8 param_1,float *param_2,float *param_3,ulonglong param_4,
                  undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  ulonglong uVar13;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  
  uVar13 = param_4 & 0xffffffff;
  fVar1 = param_3[3];
  fVar2 = param_3[2];
  fVar3 = param_3[1];
  fVar4 = *param_3;
  fVar5 = param_2[3];
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = *param_2;
  bVar9 = fVar8 < fVar4;
  bVar10 = fVar7 <= fVar2;
  bVar11 = fVar6 < fVar3;
  bVar12 = fVar5 <= fVar1;
  if (bVar9) {
    local_res10 = fVar4;
    local_res14 = fVar1;
    local_res18 = fVar8;
    local_res1c = fVar3;
    FUN_1802d5cf0(param_1,&local_res18,&local_res10,param_4,param_5,!bVar11 | bVar12 << 2);
  }
  if (!bVar10) {
    local_res10 = fVar7;
    local_res14 = fVar1;
    local_res18 = fVar2;
    local_res1c = fVar3;
    FUN_1802d5cf0(param_1,&local_res18,&local_res10,uVar13,param_5,!bVar11 * '\x02' | bVar12 << 3);
  }
  if (bVar11) {
    local_res10 = fVar2;
    local_res14 = fVar3;
    local_res18 = fVar4;
    local_res1c = fVar6;
    FUN_1802d5cf0(param_1,&local_res18,&local_res10,uVar13,param_5,!bVar9 | bVar10 * '\x02');
  }
  if (!bVar12) {
    local_res10 = fVar2;
    local_res14 = fVar5;
    local_res18 = fVar4;
    local_res1c = fVar1;
    FUN_1802d5cf0(param_1,&local_res18,&local_res10,uVar13,param_5,
                  (bVar9 ^ 1) << 2 | (uint)bVar10 << 3);
  }
  if ((bVar9) && (bVar11)) {
    local_res10 = fVar4;
    local_res14 = fVar3;
    local_res18 = fVar8;
    local_res1c = fVar6;
    FUN_1802d5cf0(param_1,&local_res18,&local_res10,uVar13,param_5,1);
  }
  if ((!bVar10) && (bVar11)) {
    local_res10 = fVar7;
    local_res14 = fVar3;
    local_res18 = fVar2;
    local_res1c = fVar6;
    FUN_1802d5cf0(param_1,&local_res18,&local_res10,uVar13,param_5,2);
  }
  if ((bVar9) && (!bVar12)) {
    local_res10 = fVar4;
    local_res14 = fVar5;
    local_res18 = fVar8;
    local_res1c = fVar1;
    FUN_1802d5cf0(param_1,&local_res18,&local_res10,uVar13,param_5,4);
  }
  if ((!bVar10) && (!bVar12)) {
    local_res10 = fVar7;
    local_res14 = fVar5;
    local_res18 = fVar2;
    local_res1c = fVar1;
    FUN_1802d5cf0(param_1,&local_res18,&local_res10,uVar13,param_5,8);
  }
  return;
}




/* FUN_1802da960 @ 0x1802da960 */

void FUN_1802da960(ulonglong param_1,uint param_2)

{
  longlong lVar1;
  
  if (DAT_180da5570 < DAT_180da5588 + param_2) {
    DAT_180da5588 = DAT_180da5588 + param_2;
    return;
  }
  if (DAT_180da5578 <= param_1) {
    if (param_2 != 0) {
      lVar1 = param_1 - (longlong)DAT_180da5588;
      do {
        *DAT_180da5588 = DAT_180da5588[lVar1];
        DAT_180da5588 = DAT_180da5588 + 1;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
    return;
  }
  DAT_180da5588 = DAT_180da5570 + 1;
  return;
}




/* FUN_1802da9c0 @ 0x1802da9c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802da9c0(void *param_1,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2 + (longlong)DAT_180da5588;
  if (uVar1 <= DAT_180da5570) {
    if (param_1 < _DAT_180da5580) {
      DAT_180da5588 = (void *)(DAT_180da5570 + 1);
      return;
    }
    memcpy(DAT_180da5588,param_1,(ulonglong)param_2);
  }
  DAT_180da5588 = (void *)uVar1;
  return;
}




/* FUN_1802daa20 @ 0x1802daa20 */

byte * FUN_1802daa20(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if (0x1f < bVar1) {
    if (0x7f < bVar1) {
      FUN_1802da960((DAT_180da5588 - (ulonglong)param_1[1]) + -1,bVar1 - 0x7f);
      return param_1 + 2;
    }
    if (0x3f < bVar1) {
      FUN_1802da960(((DAT_180da5588 + (ulonglong)bVar1 * -0x100) - (ulonglong)param_1[1]) + 0x3fff,
                    param_1[2] + 1);
      return param_1 + 3;
    }
    FUN_1802da9c0(param_1 + 1,bVar1 - 0x1f);
    return param_1 + ((ulonglong)*param_1 - 0x1e);
  }
  if (0x17 < bVar1) {
    FUN_1802da960(((DAT_180da5588 + (ulonglong)CONCAT11(bVar1,param_1[1]) * -0x100) -
                  (ulonglong)param_1[2]) + 0x17ffff,param_1[3] + 1);
    return param_1 + 4;
  }
  if (0xf < bVar1) {
    FUN_1802da960(((DAT_180da5588 + (ulonglong)CONCAT11(bVar1,param_1[1]) * -0x100) -
                  (ulonglong)param_1[2]) + 0xfffff,(uint)param_1[4] + (uint)param_1[3] * 0x100 + 1);
    return param_1 + 5;
  }
  if (7 < bVar1) {
    FUN_1802da9c0(param_1 + 2,(param_1[1] - 0x7ff) + (uint)bVar1 * 0x100);
    return param_1 + (ulonglong)*param_1 * 0x100 + -0x7fd + (ulonglong)param_1[1];
  }
  if (bVar1 == 7) {
    FUN_1802da9c0(param_1 + 3,(uint)param_1[2] + (uint)param_1[1] * 0x100 + 1);
    return param_1 + (ulonglong)param_1[1] * 0x100 + 4 + (ulonglong)param_1[2];
  }
  if (bVar1 == 6) {
    FUN_1802da960(((DAT_180da5588 + (ulonglong)CONCAT11(param_1[1],param_1[2]) * -0x100) -
                  (ulonglong)param_1[3]) + -1,param_1[4] + 1);
    return param_1 + 5;
  }
  if (bVar1 == 4) {
    FUN_1802da960(((DAT_180da5588 + (ulonglong)CONCAT11(param_1[1],param_1[2]) * -0x100) -
                  (ulonglong)param_1[3]) + -1,(uint)param_1[5] + (uint)param_1[4] * 0x100 + 1);
    param_1 = param_1 + 6;
  }
  return param_1;
}




/* FUN_1802dac80 @ 0x1802dac80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1802dac80(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  bool bVar20;
  
  if (((((uint)*param_2 * 0x100 + (uint)param_2[1]) * 0x100 + (uint)param_2[2]) * 0x100 +
       (uint)param_2[3] == 0x57bc0000) &&
     ((((uint)param_2[4] * 0x100 + (uint)param_2[5]) * 0x100 + (uint)param_2[6]) * 0x100 +
      (uint)param_2[7] == 0)) {
    uVar19 = (uint)param_2[8] * 0x1000000 + (uint)param_2[9] * 0x10000 + (uint)param_2[10] * 0x100 +
             (uint)param_2[0xb];
    pbVar15 = param_1 + uVar19;
    DAT_180da5570 = pbVar15;
    DAT_180da5578 = param_1;
    _DAT_180da5580 = param_2;
    DAT_180da5588 = param_1;
    pbVar3 = (byte *)FUN_1802daa20(param_2 + 0x10);
    pbVar4 = pbVar3;
    if (pbVar3 != param_2 + 0x10) {
      do {
        if (pbVar15 < DAT_180da5588) {
          return 0;
        }
        pbVar3 = (byte *)FUN_1802daa20(pbVar4);
        bVar20 = pbVar3 != pbVar4;
        pbVar4 = pbVar3;
      } while (bVar20);
    }
    if (((*pbVar3 == 5) && (pbVar3[1] == 0xfa)) && (DAT_180da5588 == pbVar15)) {
      uVar17 = 0;
      uVar12 = 1;
      uVar14 = uVar19;
      uVar2 = uVar19 % 0x15b0;
      while (uVar14 != 0) {
        uVar13 = 0;
        if (7 < uVar2) {
          uVar16 = 7;
          do {
            uVar13 = uVar13 + 8;
            iVar5 = uVar12 + *param_1;
            uVar16 = uVar16 + 8;
            iVar6 = iVar5 + (uint)param_1[1];
            iVar7 = iVar6 + (uint)param_1[2];
            iVar8 = iVar7 + (uint)param_1[3];
            iVar9 = iVar8 + (uint)param_1[4];
            iVar10 = iVar9 + (uint)param_1[5];
            iVar11 = iVar10 + (uint)param_1[6];
            uVar12 = iVar11 + (uint)param_1[7];
            param_1 = param_1 + 8;
            uVar17 = uVar17 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + uVar12;
          } while (uVar16 < uVar2);
        }
        iVar5 = 0;
        iVar6 = 0;
        if (uVar13 < uVar2) {
          if (1 < uVar2 - uVar13) {
            uVar16 = ((uVar2 - uVar13) - 2 >> 1) + 1;
            uVar18 = (ulonglong)uVar16;
            uVar13 = uVar13 + uVar16 * 2;
            do {
              bVar1 = *param_1;
              pbVar4 = param_1 + 1;
              iVar5 = iVar5 + uVar12 + bVar1;
              param_1 = param_1 + 2;
              uVar12 = uVar12 + bVar1 + (uint)*pbVar4;
              iVar6 = iVar6 + uVar12;
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
          }
          if (uVar13 < uVar2) {
            uVar12 = uVar12 + *param_1;
            uVar17 = uVar17 + uVar12;
            param_1 = param_1 + 1;
          }
          uVar17 = uVar17 + iVar6 + iVar5;
        }
        uVar12 = uVar12 % 0xfff1;
        uVar17 = uVar17 % 0xfff1;
        uVar14 = uVar14 - uVar2;
        uVar2 = 0x15b0;
      }
      if (uVar17 * 0x10000 + uVar12 ==
          (uint)pbVar3[2] * 0x1000000 + (uint)pbVar3[3] * 0x10000 + (uint)pbVar3[4] * 0x100 +
          (uint)pbVar3[5]) {
        return uVar19;
      }
    }
  }
  return 0;
}




/* FUN_1802daf10 @ 0x1802daf10 */

void FUN_1802daf10(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar1 < iVar4) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)iVar4 << 4,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 4);
      lVar2 = *(longlong *)(param_1 + 2);
      if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar2,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar4;
  }
  *param_1 = param_2;
  return;
}




/* FUN_1802dafd0 @ 0x1802dafd0 */

void FUN_1802dafd0(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar1 < iVar4) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)iVar4 * 0x28,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x28);
      lVar2 = *(longlong *)(param_1 + 2);
      if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar2,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}




/* FUN_1802db0d0 @ 0x1802db0d0 */

void FUN_1802db0d0(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  
  iVar2 = param_1[1];
  if (*param_1 == iVar2) {
    iVar6 = *param_1 + 1;
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar2 / 2 + iVar2;
    }
    if (iVar6 < iVar5) {
      iVar6 = iVar5;
    }
    if (iVar2 < iVar6) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar6 << 5,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 5);
        lVar3 = *(longlong *)(param_1 + 2);
        if ((lVar3 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar3,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar6;
    }
  }
  iVar2 = *param_1;
  uVar4 = param_2[1];
  lVar3 = *(longlong *)(param_1 + 2);
  puVar1 = (undefined8 *)((longlong)iVar2 * 0x20 + lVar3);
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  uVar4 = param_2[3];
  puVar1 = (undefined8 *)((longlong)iVar2 * 0x20 + 0x10 + lVar3);
  *puVar1 = param_2[2];
  puVar1[1] = uVar4;
  *param_1 = *param_1 + 1;
  return;
}




/* FUN_1802db1c0 @ 0x1802db1c0 */

undefined8 * FUN_1802db1c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 5;
  *(undefined8 *)((longlong)param_1 + 0xec) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x20) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0xff7fffff;
  return param_1;
}




/* FUN_1802db2e0 @ 0x1802db2e0 */

void FUN_1802db2e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}




/* FUN_1802db3b0 @ 0x1802db3b0 */

void FUN_1802db3b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_1802db3f0 @ 0x1802db3f0 */

undefined8 FUN_1802db3f0(longlong param_1,int param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = 0xffffffff;
  *param_3 = 0xffffffff;
  if (0 < param_2) {
    lVar3 = 0;
    do {
      pbVar1 = (byte *)(lVar3 + param_1);
      lVar3 = lVar3 + 1;
      uVar2 = *(uint *)(&DAT_180a735a0 + ((ulonglong)*pbVar1 ^ (ulonglong)(*param_3 & 0xff)) * 4) ^
              *param_3 >> 8;
      *param_3 = uVar2;
    } while (lVar3 < param_2);
  }
  *param_3 = ~uVar2;
  return 0;
}




/* gui_popup_simple_menu @ 0x1802db460 */

ulonglong gui_popup_simple_menu(undefined8 param_1,longlong param_2,int param_3,undefined8 param_4)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_res20;
  
  uVar6 = 0xffffffff;
  if (DAT_180e57c44 != '\0') {
    if ((param_3 != 0) && (param_2 != 0)) {
      local_res20 = param_4;
      imgui_push_id_int(&DAT_180e57c44);
      imgui_open_popup_on_id("MyOwnPopupSimpleMenu");
      cVar3 = imgui_begin_popup("MyOwnPopupSimpleMenu");
      if (cVar3 != '\0') {
        uVar5 = 0;
        uVar7 = uVar5;
        if (-1 < param_3 + -1) {
          do {
            lVar2 = *(longlong *)(param_2 + uVar5 * 8);
            if (lVar2 == 0) {
LAB_1802db525:
              imgui_separator();
            }
            else {
              lVar4 = -1;
              do {
                lVar4 = lVar4 + 1;
              } while (*(char *)(lVar2 + lVar4) != '\0');
              if (lVar4 == 0) goto LAB_1802db525;
              local_res20 = 0;
              cVar3 = imgui_selectable_ex(lVar2,0,0,&local_res20);
              if (cVar3 != '\0') {
                DAT_180e57c44 = '\0';
                uVar6 = uVar7;
              }
            }
            uVar5 = uVar5 + 1;
            uVar7 = (ulonglong)((int)uVar7 + 1);
          } while ((longlong)uVar5 <= (longlong)(param_3 + -1));
        }
        if (DAT_180e57c44 != '\0') {
          lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
          fVar8 = *(float *)(lVar2 + 0x40) - DAT_180b27244;
          fVar9 = *(float *)(lVar2 + 0x44) - DAT_180b27244;
          if ((((*(float *)(DAT_180d95e30 + 0x118) < fVar8) ||
               (*(float *)(DAT_180d95e30 + 0x11c) < fVar9)) ||
              (*(float *)(lVar2 + 0x48) + fVar8 + DAT_180b272bc < *(float *)(DAT_180d95e30 + 0x118))
              ) || (*(float *)(lVar2 + 0x4c) + fVar9 + DAT_180b272bc <
                    *(float *)(DAT_180d95e30 + 0x11c))) {
            DAT_180e57c44 = '\0';
          }
        }
      }
      FUN_180151b40();
      piVar1 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
      *piVar1 = *piVar1 + -1;
      return uVar6;
    }
    DAT_180e57c44 = '\0';
  }
  return 0xffffffff;
}




/* gui_cursor @ 0x1802db600 */

undefined8 gui_cursor(longlong param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float local_res8 [2];
  ulonglong uVar7;
  
  lVar8 = DAT_180d95e30;
  pfVar1 = *(float **)(param_1 + 8);
  iVar3 = imgui_hash_str("cursor",0,
                        *(undefined4 *)
                         (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                         (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
  if (*(int *)(lVar8 + 0x1b2c) == iVar3) {
    *(int *)(lVar8 + 0x1b34) = iVar3;
  }
  if (*(int *)(lVar8 + 0x1b30) == iVar3) {
    *(undefined1 *)(lVar8 + 0x1b3f) = 1;
  }
  uVar6 = *(uint *)(param_1 + 0x2c);
  uVar10 = (ulonglong)(int)uVar6;
  uVar4 = map_find_u32(*(undefined8 *)(pfVar1 + 2),iVar3,0);
  if (uVar4 != uVar6) {
    if (0 < (int)uVar6) {
      uVar5 = uVar10;
      uVar7 = uVar10;
      do {
        uVar6 = (uint)uVar7;
        if (*(char *)(*(longlong *)(param_1 + 0x18) + -1 + uVar5) == '\n') break;
        uVar6 = uVar6 - 1;
        uVar7 = (ulonglong)uVar6;
        uVar5 = uVar5 - 1;
      } while (0 < (longlong)uVar5);
    }
    fVar11 = *(float *)(lVar8 + 0x19f8);
    pfVar2 = *(float **)(lVar8 + 0x19f0);
    lVar9 = uVar10 + *(longlong *)(param_1 + 0x18);
    lVar8 = (longlong)(int)uVar6 + *(longlong *)(param_1 + 0x18);
    if (lVar8 == lVar9) {
      fVar11 = 0.0;
    }
    else {
      FUN_1802d90d0(pfVar2,local_res8,lVar9,DAT_180b27598,DAT_180b27698,lVar8,lVar9,0);
      if (0.0 < local_res8[0]) {
        local_res8[0] = local_res8[0] - fVar11 / *pfVar2;
      }
      fVar11 = (float)(int)(local_res8[0] + DAT_180b26db4);
    }
    fVar12 = *pfVar1 * DAT_180b26b00;
    if (pfVar1[1] <= fVar11) {
      fVar11 = fVar11 - *pfVar1;
      if (pfVar1[1] <= fVar11) {
        *(undefined1 *)(pfVar1 + 7) = 1;
        pfVar1[8] = fVar11 + fVar12;
      }
    }
    else {
      fVar11 = fVar11 - fVar12;
      *(undefined1 *)(pfVar1 + 7) = 1;
      pfVar1[8] = fVar11;
      if (fVar11 < 0.0) {
        pfVar1[8] = 0.0;
      }
    }
  }
  map_set_u32(*(undefined8 *)(pfVar1 + 2),iVar3,*(undefined4 *)(param_1 + 0x2c));
  pfVar1[9] = *(float *)(param_1 + 0x2c);
  if ((int)*(float *)(param_1 + 0x30) <= (int)*(float *)(param_1 + 0x34)) {
    pfVar1[10] = *(float *)(param_1 + 0x30);
    pfVar1[0xb] = *(float *)(param_1 + 0x34);
    return 0;
  }
  pfVar1[10] = *(float *)(param_1 + 0x34);
  pfVar1[0xb] = *(float *)(param_1 + 0x30);
  return 0;
}




/* FUN_1802db7e0 @ 0x1802db7e0 */

undefined1
FUN_1802db7e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,float param_4,
             undefined8 param_5,undefined1 *param_6,undefined4 *param_7,undefined4 *param_8,
             undefined4 *param_9)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  undefined8 local_res18;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  lVar5 = DAT_180d95e30;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  fVar1 = *(float *)(DAT_180d95e30 + 0x168c);
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  local_res18 = (ulonglong)(uint)param_4 << 0x20;
  iVar8 = imgui_hash_str(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(*(longlong *)(lVar5 + 0x1af8) + 0x220) + -4 +
                         (longlong)*(int *)(*(longlong *)(lVar5 + 0x1af8) + 0x218) * 4));
  if (*(int *)(lVar5 + 0x1b2c) == iVar8) {
    *(int *)(lVar5 + 0x1b34) = iVar8;
  }
  if (*(int *)(lVar5 + 0x1b30) == iVar8) {
    *(undefined1 *)(lVar5 + 0x1b3f) = 1;
  }
  imgui_format_window_id(param_1,iVar8,&local_res18,0,0x800);
  fVar10 = *(float *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x48) - fVar1;
  if (fVar10 < 0.0) {
    fVar10 = 0.0;
  }
  param_4 = param_4 - fVar1;
  local_68 = CONCAT44(*(undefined4 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x8c),fVar10);
  if (param_4 <= 0.0) {
    param_4 = 0.0;
  }
  local_60 = *(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x198);
  local_res18 = CONCAT44(param_4,DAT_180b274a8 - fVar1);
  uVar6 = imgui_scrollbar_y(param_1,param_2,0x800,&local_res18,0x100100,gui_cursor,&local_68);
  lVar5 = DAT_180d95e30;
  if (param_6 == (undefined1 *)0x0) goto LAB_1802dba9b;
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if ((*(char *)(DAT_180d95e30 + 0x1d07) == '\0') || (*(char *)(DAT_180d95e30 + 0x1d06) != '\0')) {
    if ((*(byte *)(lVar2 + 0x148) & 1) == 0) goto LAB_1802db9bf;
    lVar3 = *(longlong *)(lVar2 + 0x3a0);
    if (*(longlong *)(DAT_180d95e30 + 0x1b08) == lVar3) {
      iVar8 = *(int *)(DAT_180d95e30 + 0x1b2c);
      if ((((iVar8 == 0) || (iVar8 == *(int *)(lVar2 + 0x144))) ||
          (*(char *)(DAT_180d95e30 + 0x1b3d) != '\0')) || (iVar8 == *(int *)(lVar2 + 0x84))) {
        if ((((*(longlong *)(DAT_180d95e30 + 0x1c98) != 0) &&
             (lVar4 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1c98) + 0x3a0), lVar4 != 0)) &&
            ((*(char *)(lVar4 + 0xb0) != '\0' && (lVar4 != lVar3)))) &&
           (((*(uint *)(lVar4 + 0xc) >> 0x1b & 1) != 0 ||
            ((*(uint *)(lVar4 + 0xc) >> 0x1a & 1) != 0)))) goto LAB_1802db9bf;
        if (*(longlong *)(lVar2 + 0x28) != *(longlong *)(DAT_180d95e30 + 0x1c80)) {
          if (*(longlong *)(DAT_180d95e30 + 0x1b78) == 0) goto LAB_1802db9bf;
          if (lVar3 != *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1b78) + 0x3a0)) {
            uVar7 = 0;
            goto LAB_1802dba98;
          }
        }
        if ((*(byte *)(lVar2 + 0x1a8) & 4) == 0) {
          if (*(int *)(lVar2 + 0x144) != *(int *)(lVar2 + 8)) {
            bVar9 = *(int *)(lVar2 + 0x144) == *(int *)(lVar2 + 0x84);
            goto LAB_1802dba87;
          }
          goto LAB_1802dba89;
        }
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0;
    }
  }
  else if ((*(int *)(DAT_180d95e30 + 0x1ca0) == 0) ||
          (*(int *)(DAT_180d95e30 + 0x1ca0) != *(int *)(lVar2 + 0x144))) {
LAB_1802db9bf:
    uVar7 = 0;
  }
  else {
    bVar9 = *(int *)(lVar2 + 0x144) == *(int *)(lVar2 + 8);
LAB_1802dba87:
    if (bVar9) {
LAB_1802dba89:
      if (*(char *)(lVar2 + 0xb1) != '\0') {
        uVar7 = 0;
        goto LAB_1802dba98;
      }
    }
    uVar7 = 1;
  }
LAB_1802dba98:
  *param_6 = uVar7;
LAB_1802dba9b:
  if (local_50._4_1_ != '\0') {
    *(undefined1 *)(*(longlong *)(lVar5 + 0x1af8) + 0xb1) = 1;
    lVar5 = *(longlong *)(lVar5 + 0x1af8);
    *(undefined4 *)(lVar5 + 0x94) = (undefined4)local_48;
    *(undefined4 *)(lVar5 + 0x9c) = 0;
  }
  imgui_finalize_child_window_size();
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = local_48._4_4_;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = (undefined4)local_40;
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = local_40._4_4_;
  }
  return uVar6;
}




/* FUN_1802dbb40 @ 0x1802dbb40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_1802dbb40(undefined8 param_1,longlong param_2)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  char cVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined4 *puVar15;
  int iVar16;
  longlong lVar17;
  bool bVar18;
  undefined1 auStack_b8 [40];
  char *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined4 *local_78;
  char local_68 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  puVar15 = (undefined4 *)0x0;
  local_68[0] = '\0';
  local_78 = &DAT_180e57c40;
  local_88 = &DAT_180e57c38;
  local_80 = &DAT_180e57c3c;
  if (DAT_180e57c44 != 0) {
    local_78 = puVar15;
    local_88 = puVar15;
    local_80 = puVar15;
  }
  local_90 = local_68;
  uVar4 = FUN_1802db7e0(param_1,param_2);
  bVar18 = DAT_180e57c3c == DAT_180e57c40;
  lVar8 = (**(code **)(DAT_180d95e30 + 0xf8))();
  lVar14 = -1;
  lVar10 = lVar14;
  if (lVar8 == 0) {
LAB_1802dbc02:
    cVar9 = '\0';
  }
  else {
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)(lVar8 + lVar10) != '\0');
    if (lVar10 == 0) goto LAB_1802dbc02;
    cVar9 = '\x01';
  }
  if ((bVar18) && (cVar9 == '\0')) {
    DAT_180e57c44 = 0;
    return uVar4;
  }
  local_60 = PTR_DAT_180afb648._0_4_;
  uStack_5c = PTR_DAT_180afb648._4_4_;
  uStack_58 = PTR_DAT_180afb650._0_4_;
  uStack_54 = PTR_DAT_180afb650._4_4_;
  local_50 = PTR_DAT_180afb658._0_4_;
  uStack_4c = PTR_DAT_180afb658._4_4_;
  uStack_48 = PTR_s_Paste_180afb660._0_4_;
  uStack_44 = PTR_s_Paste_180afb660._4_4_;
  if ((*(char *)(DAT_180d95e30 + 0x411) == '\0') || (local_68[0] == '\0')) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  DAT_180e57c44 = DAT_180e57c44 | bVar5;
  puVar13 = &uStack_48;
  if (bVar18) {
    cVar9 = '\x01';
  }
  else {
    cVar9 = cVar9 * '\x02' + '\x02';
    puVar13 = &local_60;
  }
  iVar6 = gui_popup_simple_menu(PTR_DAT_180afb648._0_4_,puVar13,cVar9);
  lVar10 = lVar14;
  if (iVar6 == 3) {
    iVar6 = 2;
LAB_1802dbc94:
    bVar2 = false;
    if (iVar6 == 1) {
      bVar3 = true;
      goto LAB_1802dbcc1;
    }
    bVar3 = false;
    if ((iVar6 != 2) && ((iVar6 != 0 || (!bVar18)))) goto LAB_1802dbcc1;
    bVar3 = true;
    if (DAT_180e57c3c < DAT_180e57c40) goto LAB_1802dbd20;
  }
  else {
    if ((iVar6 != 0) || (bVar18)) goto LAB_1802dbc94;
    bVar2 = true;
    bVar3 = false;
LAB_1802dbcc1:
    bVar18 = false;
    if ((!bVar2) && (!bVar3)) {
      return uVar4;
    }
    uVar1 = *(undefined1 *)(DAT_180e57c40 + param_2);
    *(undefined1 *)(DAT_180e57c40 + param_2) = 0;
    (**(code **)(DAT_180d95e30 + 0x100))(0,DAT_180e57c3c + param_2);
    *(undefined1 *)(DAT_180e57c40 + param_2) = uVar1;
    bVar3 = false;
    if (!bVar2) {
LAB_1802dbd20:
      bVar18 = bVar3;
      iVar6 = 0x800 - DAT_180e57c40;
      if (0 < iVar6) {
        do {
          iVar16 = (int)puVar15;
          puVar15 = (undefined4 *)(ulonglong)(iVar16 + 1U);
          *(undefined1 *)((DAT_180e57c3c + iVar16) + param_2) =
               *(undefined1 *)((DAT_180e57c40 + iVar16) + param_2);
        } while ((int)(iVar16 + 1U) < iVar6);
      }
      lVar17 = (longlong)((DAT_180e57c3c - DAT_180e57c40) + 0x800);
      if (lVar17 < 0x800) {
        puVar12 = (undefined1 *)(lVar17 + param_2);
        for (lVar11 = 0x800 - lVar17; lVar11 != 0; lVar11 = lVar11 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
      }
    }
    if (!bVar18) {
      DAT_180e57c44 = 0;
      return uVar4;
    }
    iVar6 = DAT_180e57c3c;
    if (DAT_180e57c3c < DAT_180e57c40) goto LAB_1802dbdb0;
  }
  iVar6 = DAT_180e57c38;
LAB_1802dbdb0:
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(lVar8 + lVar10) != '\0');
  do {
    lVar14 = lVar14 + 1;
  } while (*(char *)(param_2 + lVar14) != '\0');
  lVar17 = (longlong)iVar6;
  iVar16 = (int)lVar14;
  if (0x800 < iVar16) {
    iVar16 = 0x800;
  }
  lVar14 = (longlong)(iVar16 + -1);
  iVar7 = (int)lVar10;
  if (lVar17 <= lVar14) {
    iVar16 = iVar16 + -1 + iVar7;
    do {
      if (iVar16 < 0x800) {
        *(undefined1 *)(iVar7 + param_2 + lVar14) = *(undefined1 *)(param_2 + lVar14);
      }
      iVar16 = iVar16 + -1;
      lVar14 = lVar14 + -1;
    } while (lVar17 <= lVar14);
  }
  iVar7 = iVar7 + iVar6;
  if (0x7ff < iVar7) {
    iVar7 = 0x800;
  }
  if (lVar17 < iVar7) {
    puVar12 = (undefined1 *)(lVar17 + param_2);
    lVar14 = iVar7 - lVar17;
    do {
      *puVar12 = puVar12[(lVar8 - lVar17) - param_2];
      puVar12 = puVar12 + 1;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
  DAT_180e57c44 = 0;
  return uVar4;
}




/* gui_draw_name_value_list @ 0x1802dbe80 */

void gui_draw_name_value_list(undefined8 param_1,undefined8 param_2,uint param_3,longlong param_4,
                  undefined8 *param_5,code *param_6,undefined8 *param_7,int param_8,float param_9,
                  float param_10,undefined8 param_11)

{
  float *pfVar1;
  longlong lVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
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
  undefined8 local_res10;
  uint local_res18;
  longlong local_res20;
  undefined8 in_stack_fffffffffffffe98;
  undefined4 uVar33;
  undefined8 uVar32;
  undefined8 local_148;
  float fStack_140;
  float fStack_13c;
  int local_138;
  float local_134;
  float local_130;
  uint local_12c;
  float local_128;
  float local_124;
  longlong local_120;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float local_104;
  uint local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  longlong local_f0;
  
  lVar9 = DAT_180d95e30;
  lVar17 = (longlong)(int)param_3;
  local_120 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  fVar21 = DAT_180b27598;
  local_f0 = *(longlong *)(lVar9 + 0x1af8);
  if (*(char *)(local_f0 + 0xb4) != '\0') {
    return;
  }
  pcVar7 = "";
  while (*pcVar7 != '\0') {
    if (((*pcVar7 == '#') && (pcVar7[1] == '#')) ||
       (pcVar7 = pcVar7 + 1, pcVar7 == (char *)0xffffffffffffffff)) break;
  }
  pfVar1 = *(float **)(lVar9 + 0x19f0);
  fVar19 = *(float *)(lVar9 + 0x19f8);
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (pcVar7 == "") {
    fVar25 = 0.0;
  }
  else {
    in_stack_fffffffffffffe98 =
         CONCAT44((int)((ulonglong)in_stack_fffffffffffffe98 >> 0x20),DAT_180b27698);
    FUN_1802d90d0(pfVar1,&local_res10,fVar19,DAT_180b27598,in_stack_fffffffffffffe98,&DAT_180a6d643,
                  pcVar7,0);
    fVar25 = (float)local_res10;
    if (0.0 < (float)local_res10) {
      fVar25 = (float)local_res10 - fVar19 / *pfVar1;
    }
    fVar25 = (float)(int)(fVar25 + DAT_180b26db4);
    fVar19 = local_res10._4_4_;
  }
  lVar11 = local_f0;
  lVar15 = lVar9;
  if ((float)param_11 == 0.0) {
    param_11._0_4_ = (float)FUN_180150120();
  }
  if (param_11._4_4_ == 0.0) {
    param_11._4_4_ = *(float *)(lVar15 + 0x1660) + *(float *)(lVar15 + 0x1660) + fVar19;
  }
  fVar19 = *(float *)(lVar11 + 0x104);
  fVar18 = *(float *)(lVar11 + 0x100);
  param_11._4_4_ = fVar19 + param_11._4_4_;
  fVar30 = fVar18 + (float)param_11;
  local_104 = param_11._4_4_ - *(float *)(lVar15 + 0x1660);
  fVar31 = fVar30 - *(float *)(lVar15 + 0x165c);
  fVar28 = *(float *)(lVar15 + 0x165c) + fVar18;
  fVar20 = fVar19 + *(float *)(lVar15 + 0x1660);
  local_res10 = CONCAT44(local_res10._4_4_,fVar28);
  if (fVar25 <= 0.0) {
    fVar25 = 0.0;
  }
  else {
    fVar25 = fVar25 + *(float *)(lVar15 + 0x1674);
  }
  local_124 = param_11._4_4_ - fVar19;
  fVar25 = fVar30 + fVar25;
  local_128 = fVar25 - fVar18;
  local_118 = fVar18;
  fStack_114 = fVar19;
  local_110 = fVar30;
  fStack_10c = param_11._4_4_;
  local_108 = fVar31;
  local_fc = fVar30;
  update_window_scroll(&local_128,*(undefined4 *)(lVar15 + 0x1660));
  lVar11 = *(longlong *)(lVar9 + 0x1af8);
  *(undefined8 *)(lVar11 + 0x144) = 0;
  *(float *)(lVar11 + 0x14c) = fVar18;
  *(float *)(lVar11 + 0x150) = fVar19;
  *(float *)(lVar11 + 0x154) = fVar25;
  *(float *)(lVar11 + 0x158) = param_11._4_4_;
  lVar2 = *(longlong *)(lVar9 + 0x1af8);
  local_148 = CONCAT44(fVar19,fVar18);
  if ((((param_11._4_4_ < *(float *)(lVar2 + 0x22c) || param_11._4_4_ == *(float *)(lVar2 + 0x22c))
       || (*(float *)(lVar2 + 0x234) <= fVar19)) ||
      ((fVar25 < *(float *)(lVar2 + 0x228) || fVar25 == *(float *)(lVar2 + 0x228) ||
       (*(float *)(lVar2 + 0x230) <= fVar18)))) && (*(char *)(lVar9 + 0x2e38) == '\0')) {
    return;
  }
  fStack_140 = fVar25;
  fStack_13c = param_11._4_4_;
  cVar4 = imgui_is_rect_visible(&local_148,&fStack_140,1);
  uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
  if (cVar4 != '\0') {
    *(uint *)(lVar11 + 0x148) = *(uint *)(lVar11 + 0x148) | 1;
  }
  if ((param_9 == fVar21) || (param_10 == fVar21)) {
    lVar11 = lVar17;
    puVar14 = param_7;
    fVar19 = DAT_180b277e8;
    fVar25 = fVar21;
    if (0 < (int)param_3) {
      do {
        iVar8 = 0;
        if (0 < param_8) {
          do {
            fVar18 = (float)(*param_6)(*puVar14,iVar8);
            if (fVar18 <= fVar25) {
              fVar25 = fVar18;
            }
            if (fVar19 < fVar18) {
              fVar19 = fVar18;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < param_8);
        }
        uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
        lVar11 = lVar11 + -1;
        lVar9 = DAT_180d95e30;
        puVar14 = puVar14 + 1;
        lVar15 = local_120;
      } while (lVar11 != 0);
    }
    if (param_9 == fVar21) {
      param_9 = fVar25;
    }
    if (param_10 == fVar21) {
      param_10 = fVar19;
    }
  }
  local_148 = *(undefined8 *)(lVar9 + 0x1738);
  fStack_140 = *(float *)(lVar9 + 0x1740);
  fStack_13c = *(float *)(lVar9 + 0x1744) * *(float *)(lVar9 + 0x1628);
  uVar5 = color_pack_u32(&local_148);
  uVar32 = CONCAT44(uVar33,*(undefined4 *)(lVar15 + 0x1664));
  imgui_render_frame(CONCAT44(fStack_114,local_118),CONCAT44(fStack_10c,local_110),uVar5,1,uVar32);
  local_138 = -1;
  lVar9 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  iVar8 = param_8;
  if ((int)(float)param_11 < param_8) {
    iVar8 = (int)(float)param_11;
  }
  uVar13 = iVar8 - 1;
  local_12c = uVar13;
  if ((*(char *)(DAT_180d95e30 + 0x1d07) == '\0') || (*(char *)(DAT_180d95e30 + 0x1d06) != '\0')) {
    if ((((((*(byte *)(lVar9 + 0x148) & 1) == 0) ||
          (lVar11 = *(longlong *)(lVar9 + 0x3a0), *(longlong *)(DAT_180d95e30 + 0x1b08) != lVar11))
         || ((((iVar8 = *(int *)(DAT_180d95e30 + 0x1b2c), iVar8 != 0 &&
               (iVar8 != *(int *)(lVar9 + 0x144))) && (*(char *)(DAT_180d95e30 + 0x1b3d) == '\0'))
             && (iVar8 != *(int *)(lVar9 + 0x84))))) ||
        ((((*(longlong *)(DAT_180d95e30 + 0x1c98) != 0 &&
           (lVar15 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1c98) + 0x3a0), lVar15 != 0)) &&
          (*(char *)(lVar15 + 0xb0) != '\0')) &&
         ((lVar15 != lVar11 &&
          (((*(uint *)(lVar15 + 0xc) >> 0x1b & 1) != 0 ||
           ((*(uint *)(lVar15 + 0xc) >> 0x1a & 1) != 0)))))))) ||
       (((*(longlong *)(lVar9 + 0x28) != *(longlong *)(DAT_180d95e30 + 0x1c80) &&
         ((*(longlong *)(DAT_180d95e30 + 0x1b78) == 0 ||
          (lVar11 != *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1b78) + 0x3a0))))) ||
        ((*(byte *)(lVar9 + 0x1a8) & 4) != 0)))) goto LAB_1802dc51c;
    if ((*(int *)(lVar9 + 0x144) == *(int *)(lVar9 + 8)) ||
       (*(int *)(lVar9 + 0x144) == *(int *)(lVar9 + 0x84))) {
      cVar4 = *(char *)(lVar9 + 0xb1);
      goto joined_r0x0001802dc40a;
    }
  }
  else {
    if ((*(int *)(DAT_180d95e30 + 0x1ca0) == 0) ||
       (*(int *)(DAT_180d95e30 + 0x1ca0) != *(int *)(lVar9 + 0x144))) goto LAB_1802dc51c;
    if (*(int *)(lVar9 + 0x144) == *(int *)(lVar9 + 8)) {
      cVar4 = *(char *)(lVar9 + 0xb1);
joined_r0x0001802dc40a:
      if (cVar4 != '\0') goto LAB_1802dc51c;
    }
  }
  fVar21 = (*(float *)(local_120 + 0x118) - fVar28) / (fVar31 - fVar28);
  if (0.0 <= fVar21) {
    if (DAT_180b26e04 <= fVar21) {
      fVar21 = DAT_180b26e04;
    }
  }
  else {
    fVar21 = 0.0;
  }
  iVar8 = (int)((float)(param_8 + -1) * fVar21);
  local_138 = iVar8;
  imgui_render_tooltip();
  FUN_180131640("%8d %8d | Name",iVar8);
  if (0 < lVar17) {
    lVar9 = local_res20 - (longlong)param_7;
    puVar10 = param_7;
    puVar14 = param_5;
    local_res20 = lVar9;
    do {
      fVar21 = (float)(*param_6)(*puVar10,(longlong)iVar8 % (longlong)param_8 & 0xffffffff);
      fVar19 = (float)(*param_6)(*puVar10,(longlong)(iVar8 + 1) % (longlong)param_8 & 0xffffffff);
      local_148 = *puVar14;
      fStack_140 = *(float *)(puVar14 + 1);
      fStack_13c = *(float *)((longlong)puVar14 + 0xc);
      uVar32 = *(undefined8 *)(lVar9 + (longlong)puVar10);
      FUN_180131700(&local_148,"%8.4g %8.4g | %s",(double)fVar21,(double)fVar19,uVar32);
      puVar14 = puVar14 + 2;
      puVar10 = puVar10 + 1;
      lVar17 = lVar17 + -1;
      uVar13 = local_12c;
    } while (lVar17 != 0);
  }
  imgui_end_window();
  param_3 = local_res18;
LAB_1802dc51c:
  fVar19 = DAT_180b26e1c;
  fVar21 = DAT_180b26c6c;
  if (0 < (int)param_3) {
    uVar16 = (ulonglong)param_3;
    fVar18 = DAT_180b26e1c / (param_10 - param_9);
    local_128 = DAT_180b26e1c / (float)(int)uVar13;
    fVar25 = DAT_180b27410;
    fVar30 = DAT_180b268dc;
    local_130 = fVar18;
    do {
      fVar31 = 0.0;
      local_148 = uVar16;
      fVar28 = (float)(*param_6)(*param_7,0);
      fVar28 = (fVar28 - param_9) * fVar18;
      if (0.0 <= fVar28) {
        if (fVar19 <= fVar28) {
          fVar28 = fVar19;
        }
      }
      else {
        fVar28 = 0.0;
      }
      local_134 = 0.0;
      fVar28 = fVar19 - fVar28;
      puVar14 = param_5;
      local_100 = color_pack_u32(param_5);
      uVar6 = color_pack_u32();
      uVar3 = local_100;
      fVar24 = fVar19 - (float)(uVar6 >> 8 & 0xff) * fVar30;
      fVar22 = (float)(uVar6 >> 0x18) * *(float *)(DAT_180d95e30 + 0x1628) * fVar30;
      fVar23 = fVar19 - (float)(uVar6 >> 0x10 & 0xff) * fVar30;
      fVar26 = fVar19 - (float)(uVar6 & 0xff) * fVar30;
      if (0.0 <= fVar26) {
        if (fVar19 <= fVar26) {
          fVar26 = fVar19;
        }
      }
      else {
        fVar26 = 0.0;
      }
      fVar26 = fVar26 * fVar25;
      if (0.0 <= fVar24) {
        if (fVar19 <= fVar24) {
          fVar24 = fVar19;
        }
      }
      else {
        fVar24 = 0.0;
      }
      fVar24 = fVar24 * fVar25;
      if (0.0 <= fVar23) {
        if (fVar19 <= fVar23) {
          fVar23 = fVar19;
        }
      }
      else {
        fVar23 = 0.0;
      }
      fVar23 = fVar23 * fVar25;
      if (0.0 <= fVar22) {
        if (fVar19 <= fVar22) {
          fVar22 = fVar19;
        }
      }
      else {
        fVar22 = 0.0;
      }
      fVar22 = fVar22 * fVar25;
      if (0 < (int)uVar13) {
        fVar27 = local_108 - (float)local_res10;
        fVar29 = local_104 - fVar20;
        uVar12 = (ulonglong)uVar13;
        do {
          uVar33 = (undefined4)((ulonglong)uVar32 >> 0x20);
          fVar25 = (float)(param_8 + -1) * fVar31;
          fVar31 = fVar31 + local_128;
          iVar8 = (int)(fVar25 + fVar21);
          fVar25 = (float)(*param_6)(*param_7,(longlong)(iVar8 + 1) % (longlong)param_8 & 0xffffffff
                                    );
          fVar25 = (fVar25 - param_9) * local_130;
          if (0.0 <= fVar25) {
            if (fVar19 <= fVar25) {
              fVar25 = fVar19;
            }
          }
          else {
            fVar25 = 0.0;
          }
          fStack_114 = fVar28 * fVar29;
          fVar28 = fVar19 - fVar25;
          uVar32 = CONCAT44(uVar33,fVar19);
          uVar13 = uVar3;
          if (local_138 == iVar8) {
            uVar13 = (int)(fVar22 + fVar21) << 0x18 |
                     (int)(fVar26 + fVar21) | (int)(fVar24 + fVar21) << 8 |
                     (int)(fVar23 + fVar21) << 0x10;
          }
          fStack_114 = fStack_114 + fVar20;
          local_118 = local_134 * fVar27 + (float)local_res10;
          local_f4 = fVar28 * fVar29 + fVar20;
          local_f8 = fVar31 * fVar27 + (float)local_res10;
          FUN_1802d5ac0(*(undefined8 *)(local_f0 + 0x2e8),&local_118,&local_f8,uVar13,uVar32);
          uVar12 = uVar12 - 1;
          puVar14 = param_5;
          uVar16 = local_148;
          fVar25 = DAT_180b27410;
          fVar18 = local_130;
          fVar30 = DAT_180b268dc;
          uVar13 = local_12c;
          local_134 = fVar31;
        } while (uVar12 != 0);
      }
      param_5 = puVar14 + 2;
      param_7 = param_7 + 1;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    local_148 = 0;
    fVar30 = local_fc;
  }
  imgui_render_text(CONCAT44(fVar20,fVar30 + *(float *)(local_120 + 0x1674)),&DAT_180a6d643,0,1);
  return;
}




/* render_find_shader_from_sack @ 0x1802dc910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong render_find_shader_from_sack(longlong param_1,longlong param_2,longlong *param_3,undefined1 *param_4)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong ****pppplVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  char cVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_258 [32];
  char local_238;
  char local_237;
  longlong ***local_230;
  int local_228;
  longlong ***local_220;
  undefined *local_218;
  undefined8 uStack_210;
  undefined1 *local_208;
  undefined8 local_200;
  longlong ***local_1f8;
  undefined *local_1f0;
  undefined1 local_1e8;
  longlong local_1d8;
  longlong lStack_1d0;
  longlong **local_1c8 [22];
  longlong *local_118;
  undefined1 local_108 [168];
  uint local_60;
  ulonglong local_58;
  
  local_200 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_208 = param_4;
  local_118 = param_3;
  uVar6 = FUN_18027e2d0(*param_3);
  param_3[1] = param_3[1] & ~uVar6;
  lVar2 = *param_3;
  local_228 = (int)param_3[3];
  local_238 = '\0';
  if ((local_228 == 2) || (*DAT_180d95e90 != 0)) {
    cVar12 = '\x01';
  }
  else {
    cVar12 = '\0';
  }
  local_1f0 = &DAT_180da0b90;
  local_1e8 = 1;
  local_237 = cVar12;
  AcquireSRWLockShared((PSRWLOCK)&DAT_180da0b90);
  local_218 = (undefined *)param_3[1];
  uVar6 = param_3[2];
  lVar8 = *(longlong *)(param_1 + 8);
  puVar10 = *(undefined8 **)
             (lVar8 + ((ulonglong)(local_218 + (uVar6 & 0xffffffff)) %
                      (ulonglong)*(uint *)(param_1 + 0x10)) * 8);
  if (puVar10 != (undefined8 *)0x0) {
    uStack_210._4_2_ = (short)(uVar6 >> 0x20);
    do {
      if ((((undefined *)*puVar10 == local_218) && (*(int *)(puVar10 + 1) == (int)uVar6)) &&
         (*(short *)((longlong)puVar10 + 0xc) == uStack_210._4_2_)) {
        lVar7 = *(longlong *)(param_1 + 0x10);
        goto LAB_1802dca12;
      }
      puVar10 = (undefined8 *)puVar10[3];
    } while (puVar10 != (undefined8 *)0x0);
  }
  lVar7 = *(longlong *)(param_1 + 0x10);
  puVar10 = *(undefined8 **)(lVar8 + lVar7 * 8);
LAB_1802dca12:
  if (puVar10 == *(undefined8 **)(lVar8 + lVar7 * 8)) {
    lVar8 = 0;
  }
  else {
    lVar8 = puVar10[2];
  }
  uStack_210 = uVar6;
  ReleaseSRWLockShared((PSRWLOCK)&DAT_180da0b90);
  if (lVar8 == 0) {
    local_218 = &DAT_180da0b90;
    uStack_210._0_1_ = 0;
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
    uStack_210 = CONCAT71(uStack_210._1_7_,1);
    local_1d8 = param_3[1];
    lStack_1d0 = param_3[2];
    lVar8 = FUN_1802dd150(param_1,&local_1d8,&local_238,cVar12);
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
  }
  cVar12 = local_238;
  *param_4 = 0;
  if (*(char *)(lVar8 + 0x38) == '\0') {
    if (local_238 != '\0') {
      *(byte *)(lVar8 + 0x39) =
           *(byte *)(lVar8 + 0x39) ^
           ((byte)(*(uint *)(lVar2 + 0x1588) >> 6) ^ *(byte *)(lVar8 + 0x39)) & 1;
      uVar13 = 0x11;
      if ((*(byte *)(lVar8 + 0x39) & 1) != 0) {
        uVar13 = 0x20;
      }
      uVar6 = *(ulonglong *)(lVar2 + 0x15c0);
      if (uVar6 == 0xffffffffffffffff) {
        FUN_18027dae0(lVar2);
        uVar6 = *(ulonglong *)(lVar2 + 0x15c0);
      }
      if ((*(int *)(DAT_180d91da8 + 0xaf0) != 0) && ((param_3[1] & uVar6 & 0xffffffff) != 0)) {
        uVar13 = uVar13 | 6;
        *(byte *)(lVar8 + 0x39) = *(byte *)(lVar8 + 0x39) | 2;
      }
      uVar1 = *(uint *)(lVar2 + 0x1588);
      FUN_18021f260(local_108);
      uVar14 = FUN_1802dcd50(local_108,param_3);
      local_60 = uVar13 | 8;
      if ((uVar1 >> 9 & 1) == 0) {
        local_60 = uVar13;
      }
      if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) &&
         (*(char *)((longlong)DAT_180d95e90 + 10) == '\0')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      cVar4 = FUN_18020aa20(uVar14,local_108);
      if ((cVar4 == '\0') && (DAT_180d8dcd0 == '\0')) {
        puVar11 = &DAT_180a6d643;
        if (*(undefined1 **)(*param_3 + 0x18) != (undefined1 *)0x0) {
          puVar11 = *(undefined1 **)(*param_3 + 0x18);
        }
        log_message_default(DAT_180d91db0,"Missing shader from sack: %s\n",puVar11);
      }
      if (local_237 == '\0') {
        uVar14 = crash_write_dump(DAT_180d9d9a8,0x180,8,3);
        pppplVar9 = (longlong ****)FUN_180498ec0(uVar14,lVar8,local_108);
        local_1f8 = (longlong ***)pppplVar9;
        if (pppplVar9 != (longlong ****)0x0) {
          (*(code *)(*pppplVar9)[5])(pppplVar9);
        }
        uVar14 = DAT_180d8dce8;
        if (bVar3) {
          local_230 = (longlong ***)&local_220;
          local_220 = (longlong ***)pppplVar9;
          if (pppplVar9 != (longlong ****)0x0) {
            (*(code *)(*pppplVar9)[5])(pppplVar9);
          }
          thread_pool_submit_task(uVar14,&local_220);
        }
        else {
          local_220 = (longlong ***)&local_230;
          local_230 = (longlong ***)pppplVar9;
          if (pppplVar9 != (longlong ****)0x0) {
            (*(code *)(*pppplVar9)[5])(pppplVar9);
          }
          thread_pool_submit_persistent_task(uVar14,&local_230);
        }
        if (pppplVar9 != (longlong ****)0x0) {
          (*(code *)(*pppplVar9)[7])(pppplVar9);
        }
      }
      else {
        if ((*(longlong *)(lVar8 + 0x30) != 0) && (iVar5 = _Mtx_lock(), iVar5 != 0)) {
          std::_Throw_C_error(iVar5);
        }
        local_230 = local_1c8;
        uVar14 = FUN_1801f96d0(local_1c8,local_108);
        shader_compile_entry_points(extraout_XMM0_Qa,lVar8,uVar14);
        if ((*(longlong *)(lVar8 + 0x30) != 0) && (iVar5 = _Mtx_unlock(), iVar5 != 0)) {
          std::_Throw_C_error(iVar5);
        }
      }
      FUN_1801f9630(local_108);
    }
    if (local_228 == 0) {
      *local_208 = 1;
      if (param_2 != 0) {
        *(int *)(param_2 + 0x1754c) = *(int *)(param_2 + 0x1754c) + 1;
      }
      resource_desc_destruct(param_3);
      return 0;
    }
    if (local_228 == 1) {
      if (param_2 != 0) {
        *(int *)(param_2 + 0x1754c) = *(int *)(param_2 + 0x1754c) + 1;
      }
    }
    else if (((local_228 == 2) && (cVar12 == '\0')) && (*(char *)(lVar8 + 0x38) == '\0')) {
      FUN_1802094d0(DAT_180d95e90);
    }
  }
  resource_desc_destruct(param_3);
  return lVar8;
}




/* FUN_1802dcd50 @ 0x1802dcd50 */

undefined8 *
FUN_1802dcd50(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  *param_1 = *param_2;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar4 = *(undefined4 *)(param_2 + 2);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x14);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 2) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar5;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  plVar1 = (longlong *)param_2[4];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[4];
  param_1[4] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_180722f70(param_1 + 5,param_2 + 5,param_3,param_4,uVar6);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x4c);
  uVar4 = *(undefined4 *)(param_2 + 10);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x54);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
  *(undefined4 *)(param_1 + 10) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar5;
  plVar1 = (longlong *)param_2[0xb];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xb];
  param_1[0xb] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




/* FUN_1802dce10 @ 0x1802dce10 */

void FUN_1802dce10(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = 0xdeadbeef;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    memset((void *)(lVar1 + 0x48),0,0x70);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = 0xdeadbeef;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    memset((void *)(lVar1 + 0x48),0,0x70);
  }
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = 0xdeadbeef;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    memset((void *)(lVar1 + 0x48),0,0x70);
  }
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = 0xdeadbeef;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    memset((void *)(lVar1 + 0x48),0,0x70);
  }
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = 0xdeadbeef;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    memset((void *)(lVar1 + 0x48),0,0x70);
  }
  lVar1 = param_1[3];
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = 0xdeadbeef;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    memset((void *)(lVar1 + 0x48),0,0x70);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = 0;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  param_1[4] = 0;
  if (param_1[3] != 0) {
    FUN_18074b280();
  }
  param_1[3] = 0;
  LOCK();
  *(undefined1 *)(param_1 + 7) = 0;
  UNLOCK();
  return;
}




/* FUN_1802dcf80 @ 0x1802dcf80 */

undefined8 FUN_1802dcf80(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 local_30;
  
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
  plVar1 = *(longlong **)(param_1 + 8);
  lVar6 = *plVar1;
  plVar5 = plVar1;
  if (lVar6 == 0) {
    plVar5 = plVar1 + 1;
    lVar6 = *plVar5;
    while (lVar6 == 0) {
      plVar5 = plVar5 + 1;
      lVar6 = *plVar5;
    }
  }
  if (lVar6 != plVar1[*(longlong *)(param_1 + 0x10)]) {
    do {
      if (*(longlong *)(lVar6 + 0x10) != 0) {
        FUN_1802dce10();
      }
      lVar6 = *(longlong *)(lVar6 + 0x18);
      while (lVar6 == 0) {
        plVar5 = plVar5 + 1;
        lVar6 = *plVar5;
      }
    } while (lVar6 != *(longlong *)(*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8))
    ;
  }
  uVar7 = 0;
  local_30 = CONCAT44(DAT_180b2704c,DAT_180b26e1c);
  *(undefined8 *)(param_1 + 0x20) = local_30;
  *(undefined4 *)(param_1 + 0x28) = 0;
  lVar6 = *(longlong *)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = &DAT_180cea000;
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 1;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (uVar2 != 0) {
    do {
      lVar4 = *(longlong *)(lVar6 + uVar7 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x18);
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar6 + uVar7 * 8) = 0;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  if ((1 < uVar2) && (lVar6 != 0)) {
    FUN_18074b280(lVar6);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
  return 1;
}




/* FUN_1802dd150 @ 0x1802dd150 */

undefined8 * FUN_1802dd150(longlong param_1,longlong *param_2,undefined1 *param_3,char param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong local_40 [3];
  
  lVar1 = *(longlong *)(param_1 + 8);
  plVar2 = *(longlong **)
            (lVar1 + (((ulonglong)*(uint *)(param_2 + 1) + *param_2) %
                     (ulonglong)*(uint *)(param_1 + 0x10)) * 8);
  do {
    if (plVar2 == (longlong *)0x0) {
      lVar5 = *(longlong *)(param_1 + 0x10);
      plVar2 = *(longlong **)(lVar1 + lVar5 * 8);
LAB_1802dd1c4:
      if (plVar2 == *(longlong **)(lVar1 + lVar5 * 8)) {
        *param_3 = 1;
        puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xd8,8,0x11);
        puVar3[8] = rglString_base::vftable;
        puVar3[9] = 0;
        *(undefined4 *)(puVar3 + 10) = 0;
        puVar3[8] = rglConstString<128>::vftable;
        puVar3[9] = puVar3 + 0xb;
        *(undefined4 *)(puVar3 + 10) = 0;
        *(undefined1 *)(puVar3 + 0xb) = 0;
        LOCK();
        *(undefined1 *)(puVar3 + 7) = 0;
        UNLOCK();
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        *(byte *)((longlong)puVar3 + 0x39) = *(byte *)((longlong)puVar3 + 0x39) & 0xfc;
        puVar3[6] = 0;
        if (param_4 != '\0') {
          uVar4 = crash_write_dump(DAT_180d9d9a8,0x50,8,3);
          _Mtx_init_in_situ(uVar4,2);
          puVar3[6] = uVar4;
        }
        FUN_1802dd2d0(param_1,local_40);
        *(undefined8 **)(local_40[0] + 0x10) = puVar3;
      }
      else {
        *param_3 = 0;
        puVar3 = (undefined8 *)plVar2[2];
      }
      return puVar3;
    }
    if (((*plVar2 == *param_2) && (*(uint *)(plVar2 + 1) == *(uint *)(param_2 + 1))) &&
       (*(short *)((longlong)plVar2 + 0xc) == *(short *)((longlong)param_2 + 0xc))) {
      lVar5 = *(longlong *)(param_1 + 0x10);
      goto LAB_1802dd1c4;
    }
    plVar2 = (longlong *)plVar2[3];
  } while( true );
}




/* FUN_1802dd2d0 @ 0x1802dd2d0 */

undefined8 *
FUN_1802dd2d0(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *_Dst;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar5 = param_5;
  uVar9 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar6 = *(longlong *)(param_1 + 8);
  plVar4 = *(longlong **)(lVar6 + uVar9 * 8);
  if (plVar4 != (longlong *)0x0) {
    do {
      if (((*plVar4 == *param_4) && ((int)plVar4[1] == (int)param_4[1])) &&
         (*(short *)((longlong)plVar4 + 0xc) == *(short *)((longlong)param_4 + 0xc))) {
        *param_2 = plVar4;
        param_2[1] = lVar6 + uVar9 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      plVar4 = (longlong *)plVar4[3];
    } while (plVar4 != (longlong *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)(param_1 + 0x2c));
  uVar1 = *(undefined4 *)((longlong)param_4 + 4);
  lVar6 = param_4[1];
  uVar2 = *(undefined4 *)((longlong)param_4 + 0xc);
  uVar8 = 0;
  *puVar3 = (int)*param_4;
  puVar3[1] = uVar1;
  puVar3[2] = (int)lVar6;
  puVar3[3] = uVar2;
  *(undefined8 *)(puVar3 + 4) = 0;
  *(undefined8 *)(puVar3 + 6) = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar7 = (ulonglong)param_5._4_4_;
    uVar9 = uVar5 % uVar7;
    _Size = uVar7 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar6 = *(longlong *)(param_1 + 8);
      uVar5 = 0;
    }
    else {
      do {
        lVar6 = *(longlong *)(param_1 + 8);
        plVar4 = *(longlong **)(lVar6 + uVar8 * 8);
        while (plVar4 != (longlong *)0x0) {
          uVar5 = ((ulonglong)*(uint *)(plVar4 + 1) + *plVar4) % uVar7;
          *(longlong *)(*(longlong *)(param_1 + 8) + uVar8 * 8) = plVar4[3];
          plVar4[3] = *(longlong *)((longlong)_Dst + uVar5 * 8);
          *(longlong **)((longlong)_Dst + uVar5 * 8) = plVar4;
          lVar6 = *(longlong *)(param_1 + 8);
          plVar4 = *(longlong **)(lVar6 + uVar8 * 8);
        }
        uVar5 = *(ulonglong *)(param_1 + 0x10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar5);
    }
    if ((1 < uVar5) && (lVar6 != 0)) {
      FUN_18074b280(lVar6);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar7;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(puVar3 + 6) = *(undefined8 *)((longlong)_Dst + uVar9 * 8);
  *(undefined4 **)(*(longlong *)(param_1 + 8) + uVar9 * 8) = puVar3;
  lVar6 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = puVar3;
  param_2[1] = lVar6 + uVar9 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1802dd4d0 @ 0x1802dd4d0 */

undefined8 * FUN_1802dd4d0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  *param_1 = rglGraphics_command_list::vftable;
  param_1[0x2ef] = 0;
  param_1[0x2f2] = 0;
  param_1[0x2f3] = 0;
  param_1[0x2f8] = 0;
  param_1[0x2f9] = 0;
  puVar3 = param_1 + 0x368;
  lVar2 = 0x10;
  do {
    asset_metadata_get_self(puVar3);
    puVar3 = puVar3 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  param_1[0x380] = 0;
  param_1[0x381] = 0;
  param_1[0x385] = 0;
  param_1[0x3c2] = 0;
  param_1[0x3c3] = 0;
  param_1[0x3c4] = 0;
  FUN_1802df300(param_1 + 0xfe8);
  param_1[0x104d] = 0;
  param_1[0x1050] = 0;
  param_1[0x104c] = 0;
  param_1[0x104b] = 0;
  param_1[0x1053] = 0xffffffffffffffff;
  param_1[0x1057] = 0xffffffffffffffff;
  param_1[0x1054] = 0xffffffffffffffff;
  param_1[0x1055] = 0xffffffffffffffff;
  param_1[0x1056] = 0xffffffffffffffff;
  param_1[0x1058] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x1052) = 9;
  param_1[0x1082] = 0;
  param_1[0x107a] = 0xffffffffdeadfeee;
  param_1[0x1083] = 0;
  param_1[0x107b] = 0;
  param_1[0x1073] = 0xffffffffdeadfeee;
  param_1[0x107c] = 0;
  param_1[0x1074] = 0xffffffffdeadfeee;
  param_1[0x107d] = 0;
  param_1[0x1075] = 0xffffffffdeadfeee;
  param_1[0x107e] = 0;
  param_1[0x1076] = 0xffffffffdeadfeee;
  param_1[0x107f] = 0;
  param_1[0x1077] = 0xffffffffdeadfeee;
  param_1[0x1080] = 0;
  param_1[0x1078] = 0xffffffffdeadfeee;
  param_1[0x1081] = 0;
  param_1[0x1079] = 0xffffffffdeadfeee;
  *(undefined4 *)(param_1 + 0x1015) = 0;
  param_1[0x101a] = 0;
  param_1[0x101b] = 0;
  param_1[0x101c] = 0;
  param_1[0x101d] = 0;
  param_1[0x101e] = 0;
  plVar1 = (longlong *)param_1[0x104d];
  param_1[0x104d] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}




/* FUN_1802dd6d0 @ 0x1802dd6d0 */

undefined8 * FUN_1802dd6d0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglGraphics_command_list::vftable;
  if ((longlong *)param_1[0x104d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x104d] + 0x38))();
  }
  FUN_1802df060(param_1 + 0xfe8);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802dd740 @ 0x1802dd740 */

void FUN_1802dd740(undefined8 *param_1)

{
  *param_1 = rglGraphics_command_list::vftable;
  if ((longlong *)param_1[0x104d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x104d] + 0x38))();
  }
  FUN_1802df060(param_1 + 0xfe8);
  return;
}




/* FUN_1802dd790 @ 0x1802dd790 */

void FUN_1802dd790(longlong *param_1,int param_2,longlong *param_3)

{
  if ((param_3 != (longlong *)0x0) && (*param_3 != 0)) {
    (**(code **)(*param_1 + 0x70))(param_1,*param_3,1);
    param_1[(longlong)param_2 + 0x107b] = (longlong)param_3;
    return;
  }
  param_1[(longlong)param_2 + 0x107b] = (longlong)param_3;
  return;
}




/* FUN_1802dd800 @ 0x1802dd800 */

void FUN_1802dd800(longlong *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  
  if ((param_2 != (longlong *)0x0) && (lVar1 = *param_2, lVar1 != 0)) {
    if (param_3 == 0) {
      (**(code **)(*param_1 + 0x70))(param_1,lVar1,2);
      param_1[0x1082] = (longlong)param_2;
      return;
    }
    if (param_3 == 1) {
      (**(code **)(*param_1 + 0x70))(param_1,lVar1,4);
      param_1[0x1082] = (longlong)param_2;
      return;
    }
  }
  param_1[0x1082] = (longlong)param_2;
  return;
}




/* FUN_1802dd880 @ 0x1802dd880 */

void FUN_1802dd880(longlong *param_1)

{
  float fVar1;
  float _X;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res8;
  
  iVar5 = 0;
  param_1[0x104c] = 0;
  param_1[0x104b] = 0;
  iVar4 = iVar5;
  do {
    (**(code **)(*param_1 + 0xb0))(param_1,iVar4,iVar4,0x33);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  if ((undefined **)*param_1 == rglGraphics_command_list_d3d11::vftable) {
    plVar3 = param_1 + 0x114b;
    plVar6 = param_1 + 0x108b;
    do {
      local_res8 = 0;
      (**(code **)(*(longlong *)param_1[0x1084] + 200))
                ((longlong *)param_1[0x1084],iVar5,1,&local_res8);
      (**(code **)(*(longlong *)param_1[0x1084] + 0x1f8))
                ((longlong *)param_1[0x1084],iVar5,1,&local_res8);
      (**(code **)(*(longlong *)param_1[0x1084] + 0x1d8))
                ((longlong *)param_1[0x1084],iVar5,1,&local_res8);
      (**(code **)(*(longlong *)param_1[0x1084] + 0xf8))
                ((longlong *)param_1[0x1084],iVar5,1,&local_res8);
      (**(code **)(*(longlong *)param_1[0x1084] + 0x40))
                ((longlong *)param_1[0x1084],iVar5,1,&local_res8);
      (**(code **)(*(longlong *)param_1[0x1084] + 0x218))
                ((longlong *)param_1[0x1084],iVar5,1,&local_res8);
      *plVar6 = 0;
      plVar6 = plVar6 + 1;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(plVar3 + -0x40) = 0xffffffff;
      *(undefined4 *)plVar3 = 0xffffffff;
      plVar3 = (longlong *)((longlong)plVar3 + 4);
    } while (iVar5 < 0x80);
    param_1[0x1083] = 0;
  }
  else {
    (*(code *)((undefined **)*param_1)[0xb])(param_1);
  }
  (**(code **)(*param_1 + 0x110))(param_1,0,0x37,*(undefined8 *)(DAT_180d91cf8 + 0x1c70));
  (**(code **)(*param_1 + 0x110))(param_1,9,0x11,*(undefined8 *)(DAT_180d91cf8 + 0x1cb8));
  (**(code **)(*param_1 + 0x110))(param_1,1,0x13,*(undefined8 *)(DAT_180d91cf8 + 0x1c80));
  (**(code **)(*param_1 + 0x110))(param_1,2,0x11,*(undefined8 *)(DAT_180d91cf8 + 0x1c88));
  (**(code **)(*param_1 + 0x110))(param_1,3,1,*(undefined8 *)(DAT_180d91cf8 + 0x1c78));
  (**(code **)(*param_1 + 0x110))(param_1,4,0x17,*(undefined8 *)(DAT_180d91cf8 + 0x1c90));
  (**(code **)(*param_1 + 0x110))(param_1,5,1,*(undefined8 *)(DAT_180d91cf8 + 0x1c98));
  (**(code **)(*param_1 + 0x110))(param_1,6,0x17,*(undefined8 *)(DAT_180d91cf8 + 0x1ca0));
  (**(code **)(*param_1 + 0x110))(param_1,7,0x11,*(undefined8 *)(DAT_180d91cf8 + 0x1ca8));
  lVar2 = DAT_180d91da8;
  fVar1 = DAT_180b26e1c;
  fVar7 = DAT_180b26e1c / *(float *)(DAT_180d91da8 + 0x1880);
  *(float *)(param_1 + 0x2a4) = *(float *)(DAT_180d91da8 + 0x1880);
  *(float *)((longlong)param_1 + 0x1524) = fVar7;
  *(float *)((longlong)param_1 + 0x1d74) = *(float *)(lVar2 + 0x2060) * DAT_180b26924;
  *(float *)(param_1 + 0x2a5) = *(float *)(lVar2 + 0x1180) * DAT_180b268ec - DAT_180b26b00;
  fVar7 = *(float *)(lVar2 + 0x11f0);
  if (0.0 <= fVar7) {
    if (fVar1 <= fVar7) {
      fVar7 = fVar1;
    }
  }
  else {
    fVar7 = 0.0;
  }
  *(float *)(param_1 + 0x2f4) = fVar7;
  _X = DAT_180b2704c;
  fVar7 = *(float *)(lVar2 + 0x1260);
  fVar8 = 0.0;
  if ((0.0 <= fVar7) && (fVar8 = fVar7, fVar1 <= fVar7)) {
    fVar8 = fVar1;
  }
  *(float *)((longlong)param_1 + 0x17a4) = fVar8;
  fVar7 = powf(_X,*(float *)(lVar2 + 0x12d0));
  *(float *)(param_1 + 0x2f7) = fVar7;
  param_1[0x107b] = 0;
  param_1[0x107c] = 0;
  param_1[0x107d] = 0;
  param_1[0x107e] = 0;
  param_1[0x107f] = 0;
  param_1[0x1080] = 0;
  param_1[0x1081] = 0;
  param_1[0x1082] = 0;
                    /* WARNING: Could not recover jumptable at 0x0001802ddc20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x128))(param_1,7);
  return;
}




/* FUN_1802ddc40 @ 0x1802ddc40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802ddc40(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 local_50 [4];
  ulonglong local_30;
  
  lVar2 = DAT_180d95e58;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (param_2 == 0) {
    local_58 = 0;
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x40))(plVar1,0x2f,1,&local_58);
    *(undefined8 *)(param_1 + 0x8418) = 0;
  }
  else if (*(longlong *)(param_1 + 0x8418) != param_2) {
    uVar3 = (**(code **)(**(longlong **)(param_2 + 0x148) + 0x20))();
    uVar5 = 0;
    if (uVar3 != 0) {
      puVar6 = local_50;
      do {
        uVar4 = (**(code **)(**(longlong **)(param_2 + 0x148) + 0xa0))
                          (*(longlong **)(param_2 + 0x148),uVar5);
        uVar4 = FUN_18019cfc0(lVar2 + 0x228,uVar4,0);
        uVar5 = uVar5 + 1;
        *puVar6 = uVar4;
        puVar6 = puVar6 + 1;
      } while (uVar5 < uVar3);
    }
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x40))(plVar1,0x2c,uVar3,local_50);
    uVar4 = (**(code **)(**(longlong **)(param_2 + 0x148) + 0xb0))
                      (*(longlong **)(param_2 + 0x148),0);
    local_58 = FUN_18019cfc0(lVar2 + 0x228,uVar4,0);
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar1 + 0x40))(plVar1,0x2f,1,&local_58);
    *(longlong *)(param_1 + 0x8418) = param_2;
  }
  return;
}




/* FUN_1802dddd0 @ 0x1802dddd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802dddd0(longlong *param_1,undefined8 param_2,undefined4 param_3,longlong *param_4,
                  undefined4 param_5,byte param_6)

{
  int iVar1;
  longlong lVar2;
  undefined ***pppuVar3;
  undefined ****ppppuVar4;
  int iVar5;
  undefined8 uVar6;
  undefined ***pppuVar7;
  undefined1 auStack_178 [32];
  undefined4 local_158;
  byte local_150;
  undefined ***local_148;
  undefined ****local_140;
  undefined8 local_138;
  undefined ***local_130;
  undefined **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_110 [128];
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  longlong *local_68;
  ulonglong local_48;
  
  local_138 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar5 = _Thrd_id();
  if (iVar5 == iVar1) {
    local_150 = param_6;
    local_158 = param_5;
    (**(code **)(*param_1 + 0x1e8))(param_1,param_2,param_3,param_4[2]);
  }
  else {
    local_148 = &local_128;
    local_128 = rglConstString<128>::vftable;
    local_120 = local_110;
    local_118 = 0;
    local_110[0] = 0;
    local_90 = 9;
    local_7c = param_5;
    local_78 = (uint)param_6;
    local_88 = param_2;
    local_80 = param_3;
    local_68 = param_4;
    if (*(code **)(*param_4 + 0x28) == refcount_atomic_inc) {
      LOCK();
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      UNLOCK();
    }
    else {
      (**(code **)(*param_4 + 0x28))(param_4);
    }
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    pppuVar7 = (undefined ***)rgl_render_thread_task_ctor(uVar6,&local_128);
    local_140 = &local_148;
    pppuVar3 = pppuVar7;
    ppppuVar4 = &local_148;
    local_130 = pppuVar7;
    lVar2 = DAT_180d8dce8;
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[5])(pppuVar7);
      lVar2 = DAT_180d8dce8;
      local_148 = pppuVar7;
      (*(code *)(*pppuVar7)[5])(pppuVar7);
      pppuVar3 = local_148;
      ppppuVar4 = local_140;
    }
    local_140 = ppppuVar4;
    local_148 = pppuVar3;
    dispatch_render_queue_task(lVar2,&local_148);
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[7])(pppuVar7);
    }
  }
  return;
}




/* FUN_1802ddf90 @ 0x1802ddf90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802ddf90(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  longlong lVar2;
  undefined ***pppuVar3;
  undefined ****ppppuVar4;
  int iVar5;
  undefined8 uVar6;
  undefined ***pppuVar7;
  undefined1 auStack_148 [32];
  undefined ***local_128;
  undefined ****local_120;
  undefined8 local_118;
  undefined ***local_110;
  undefined **local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f0 [128];
  undefined4 local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined4 local_58;
  ulonglong local_28;
  
  local_118 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar5 = _Thrd_id();
  if (iVar5 == iVar1) {
    (**(code **)(*param_1 + 0x1f0))
              (param_1,param_2,param_3[2],*(undefined4 *)((longlong)param_3 + 0x1c));
  }
  else {
    local_128 = &local_108;
    local_108 = rglConstString<128>::vftable;
    local_100 = local_f0;
    local_f8 = 0;
    local_f0[0] = 0;
    local_70 = 10;
    local_58 = *(undefined4 *)((longlong)param_3 + 0x1c);
    local_68 = param_2;
    local_60 = param_3;
    if (*(code **)(*param_3 + 0x28) == refcount_atomic_inc) {
      LOCK();
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      UNLOCK();
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
    }
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    pppuVar7 = (undefined ***)rgl_render_thread_task_ctor(uVar6,&local_108);
    local_120 = &local_128;
    pppuVar3 = pppuVar7;
    ppppuVar4 = &local_128;
    local_110 = pppuVar7;
    lVar2 = DAT_180d8dce8;
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[5])(pppuVar7);
      lVar2 = DAT_180d8dce8;
      local_128 = pppuVar7;
      (*(code *)(*pppuVar7)[5])(pppuVar7);
      pppuVar3 = local_128;
      ppppuVar4 = local_120;
    }
    local_120 = ppppuVar4;
    local_128 = pppuVar3;
    dispatch_render_queue_task(lVar2,&local_128);
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[7])(pppuVar7);
    }
  }
  return;
}




/* render_generate_mipmaps @ 0x1802de140 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_generate_mipmaps(longlong *param_1,ulonglong param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined *puVar4;
  float fVar5;
  longlong *plVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong *_Dst;
  void *pvVar12;
  undefined **ppuVar13;
  ulonglong uVar14;
  longlong *plVar15;
  uint uVar16;
  size_t _Size;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  longlong *plVar20;
  longlong lVar21;
  longlong *plVar22;
  uint *puVar23;
  bool bVar24;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_518 [32];
  uint *local_4f8;
  uint local_4f0;
  undefined4 local_4e8;
  undefined4 local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined1 local_4c8;
  undefined4 local_4c0;
  undefined1 local_4b8 [8];
  longlong *local_4b0;
  uint local_4a8;
  uint local_4a4;
  uint local_4a0;
  uint local_49c;
  uint local_498;
  uint local_494;
  uint local_490;
  ulonglong local_488;
  undefined8 local_480;
  uint local_478;
  uint local_474;
  ulonglong local_470;
  longlong *local_468;
  longlong *plStack_460;
  longlong *local_458;
  undefined4 local_450;
  longlong *local_448;
  longlong *local_440;
  longlong *local_438;
  longlong *local_430;
  undefined ***local_428;
  uint *local_420;
  undefined4 uStack_418;
  undefined2 uStack_414;
  ushort uStack_412;
  undefined8 local_410;
  undefined8 local_408 [2];
  undefined **local_3f8;
  undefined8 local_3f0;
  undefined4 local_3e8;
  undefined4 local_3e4;
  uint uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined2 local_3d4;
  undefined1 local_3d2;
  undefined4 local_3d1;
  undefined2 local_3cd;
  undefined4 local_3c8;
  undefined1 local_3c4;
  undefined **local_398;
  uint *local_390;
  undefined8 uStack_388;
  uint local_380 [2];
  longlong *local_378;
  undefined **local_370;
  longlong local_368;
  undefined4 local_360;
  ulonglong local_358;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  longlong *local_340;
  undefined **local_2f8;
  char *local_2f0;
  undefined4 local_2e8;
  char local_2e0 [72];
  undefined **local_298;
  char *local_290;
  undefined4 local_288;
  char local_280 [136];
  undefined **local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char local_1e0 [136];
  undefined **local_158;
  uint *local_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint local_140 [2];
  undefined8 local_138;
  undefined1 local_130 [32];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  longlong *local_100;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [72];
  ulonglong local_58;
  
  local_410 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_518;
  local_488 = param_2;
  profile_format_label(local_4b8,"Generate_mipmaps");
  if (param_2 != 0) {
    plVar15 = (longlong *)0x0;
    if (param_1[0x104d] == 0) {
      local_2f8 = rglConstString<32>::vftable;
      local_2f0 = local_2e0;
      local_2e0[0] = '\0';
      local_2e8 = 0x13;
      strcpy_s(local_2e0,0x20,"generate_mipmaps_cb");
      local_4c0 = 1;
      local_4c8 = 0;
      local_4d0 = 0;
      local_4d8 = 1;
      local_4e0 = 0x20;
      local_4e8 = 0;
      local_4f0 = 3;
      local_4f8 = (uint *)CONCAT44(local_4f8._4_4_,0x220);
      plVar10 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da,&local_4b0,0xffffffff,&local_2f8);
      lVar21 = *plVar10;
      *plVar10 = 0;
      local_480 = (longlong *)param_1[0x104d];
      param_1[0x104d] = lVar21;
      if (local_480 != (longlong *)0x0) {
        (**(code **)(*local_480 + 0x38))();
      }
      if (local_4b0 != (longlong *)0x0) {
        (**(code **)(*local_4b0 + 0x38))();
      }
      local_2f8 = rglString_base::vftable;
    }
    local_3e4 = _DAT_180b281f0;
    uStack_3e0 = _UNK_180b281f4;
    uStack_3dc = _UNK_180b281f8;
    uStack_3d8 = _UNK_180b281fc;
    local_3d4 = 0x100;
    local_3d1 = 0;
    local_3cd = 0;
    local_3c4 = 0;
    local_3e8 = 8;
    local_3d2 = 1;
    local_3f8 = (undefined **)0x1000000010;
    local_3c8 = *(undefined4 *)(param_2 + 0x1e8);
    uVar7 = 1;
    if (1 < *(ushort *)(param_2 + 0x332)) {
      uVar7 = 2;
    }
    local_3f0 = (uint *)CONCAT44(1,uVar7);
    if (1 < *(byte *)(param_2 + 0x335)) {
      local_158 = rglConstString<128>::vftable;
      local_150 = local_140;
      local_140[0] = local_140[0] & 0xffffff00;
      uStack_148 = 10;
      strcpy_s((char *)local_140,0x80,"uav_empty0");
      render_texture_pool_acquire(DAT_180d91db8,&local_430,&local_158,&local_3f8);
      local_158 = rglString_base::vftable;
      local_398 = rglConstString<128>::vftable;
      local_390 = local_380;
      local_380[0] = local_380[0] & 0xffffff00;
      uStack_388 = CONCAT44(uStack_388._4_4_,10);
      strcpy_s((char *)local_380,0x80,"uav_empty1");
      render_texture_pool_acquire(DAT_180d91db8,&local_438,&local_398,&local_3f8);
      local_398 = rglString_base::vftable;
      local_1f8 = rglConstString<128>::vftable;
      local_1f0 = local_1e0;
      local_1e0[0] = '\0';
      local_1e8 = 10;
      strcpy_s(local_1e0,0x80,"uav_empty2");
      render_texture_pool_acquire(DAT_180d91db8,&local_440,&local_1f8,&local_3f8);
      local_1f8 = rglString_base::vftable;
      local_298 = rglConstString<128>::vftable;
      local_290 = local_280;
      local_280[0] = '\0';
      local_288 = 10;
      strcpy_s(local_280,0x80,"uav_empty3");
      render_texture_pool_acquire(DAT_180d91db8,&local_448,&local_298,&local_3f8);
      local_298 = rglString_base::vftable;
      bVar1 = *(byte *)(param_2 + 0x335);
      uVar2 = *(ushort *)(param_2 + 0x332);
      uVar3 = *(ushort *)(param_2 + 0x32c);
      local_498 = (uint)uVar3;
      local_478 = (uint)*(ushort *)(param_2 + 0x32e);
      local_4a0 = bVar1 - 1;
      local_49c = (uint)uVar2;
      local_494 = (uint)bVar1;
      (**(code **)(*param_1 + 0x70))(param_1,param_2,0x40);
      local_468 = (longlong *)0x0;
      plStack_460 = (longlong *)0x0;
      local_458 = (longlong *)0x0;
      local_450 = 3;
      uVar17 = (uint)bVar1 * (uint)uVar2;
      local_4b0 = (longlong *)(ulonglong)uVar17;
      uVar16 = bVar1 - 1;
      uVar8 = (uint)uVar3;
      uVar18 = (uint)uVar2;
      if (uVar17 != 0) {
        plVar10 = plVar15;
        plVar22 = (longlong *)0x0;
        do {
          plVar6 = plStack_460;
          if (plStack_460 < plVar10) {
            *(int *)plStack_460 = 0x40;
            _Dst = plVar22;
            plVar20 = plStack_460;
          }
          else {
            lVar11 = (longlong)plStack_460 - (longlong)plVar22 >> 2;
            lVar21 = lVar11 * 2;
            if (lVar11 == 0) {
              lVar21 = 1;
            }
            _Dst = plVar15;
            if (lVar21 != 0) {
              _Dst = (longlong *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar21 * 4,
                                   CONCAT71((int7)((ulonglong)plStack_460 >> 8),3));
            }
            plVar20 = _Dst;
            if (plVar22 != plVar6) {
              _Size = (longlong)plVar6 - (longlong)plVar22;
              pvVar12 = memmove(_Dst,plVar22,_Size);
              plVar20 = (longlong *)((longlong)pvVar12 + ((longlong)_Size >> 2) * 4);
            }
            *(int *)plVar20 = 0x40;
            if (plVar22 != (longlong *)0x0) {
              FUN_18074b280(plVar22);
            }
            plVar10 = (longlong *)((longlong)_Dst + lVar21 * 4);
            local_468 = _Dst;
            local_458 = plVar10;
          }
          plStack_460 = (longlong *)((longlong)plVar20 + 4);
          local_4b0 = (longlong *)((longlong)local_4b0 - 1);
          param_2 = local_488;
          plVar22 = _Dst;
          uVar16 = local_4a0;
          uVar8 = local_498;
          uVar18 = local_49c;
        } while (local_4b0 != (longlong *)0x0);
      }
      fVar5 = DAT_180b26e1c;
      local_4a8 = 0;
      local_4b0 = plStack_460;
      uVar17 = local_49c;
      if (uVar18 != 0) {
        do {
          uVar19 = 0;
          local_490 = 0;
          uVar18 = (uint)plVar15;
          if (uVar16 != 0) {
            do {
              uVar8 = uVar8 >> ((byte)uVar19 & 0x1f);
              local_470 = CONCAT44(local_470._4_4_,uVar8);
              uVar16 = local_478 >> ((byte)uVar19 & 0x1f);
              local_488 = CONCAT44(local_488._4_4_,uVar16);
              local_474 = uVar8 >> 1;
              local_4a4 = uVar16 >> 1;
              uVar16 = (uVar16 & 1) * 2 | uVar8 & 1;
              ppuVar13 = (undefined **)render_set_generate_mipmaps_flag();
              puVar23 = (uint *)0x0;
              if (uVar16 == 0) {
                local_2f8 = rglConstString<64>::vftable;
                local_2f0 = local_2e0;
                local_2e0[0] = '\0';
                local_2e8 = 0xc;
                strcpy_s(local_2e0,0x40,"power_of_two");
                puVar23 = (uint *)shader_parse_flag(ppuVar13,&local_2f8,1);
                local_2f8 = rglString_base::vftable;
              }
              else if (uVar16 == 1) {
                local_3f8 = rglConstString<64>::vftable;
                local_3f0 = &uStack_3e0;
                uStack_3e0 = uStack_3e0 & 0xffffff00;
                local_3e8 = 0x12;
                strcpy_s((char *)&uStack_3e0,0x40,"non_power_of_two_x");
                puVar23 = (uint *)shader_parse_flag(ppuVar13,&local_3f8,1);
                local_3f8 = rglString_base::vftable;
              }
              else if (uVar16 == 2) {
                local_b8 = rglConstString<64>::vftable;
                local_b0 = local_a0;
                local_a0[0] = '\0';
                local_a8 = 0x12;
                strcpy_s(local_a0,0x40,"non_power_of_two_y");
                puVar23 = (uint *)shader_parse_flag(ppuVar13,&local_b8,1);
                local_b8 = rglString_base::vftable;
              }
              else if (uVar16 == 3) {
                local_298 = rglConstString<64>::vftable;
                local_290 = local_280;
                local_280[0] = '\0';
                local_288 = 0x13;
                strcpy_s(local_280,0x40,"non_power_of_two_xy");
                puVar23 = (uint *)shader_parse_flag(ppuVar13,&local_298,1);
                local_298 = rglString_base::vftable;
              }
              if (1 < *(ushort *)(param_2 + 0x332)) {
                local_1f8 = rglConstString<64>::vftable;
                local_1f0 = local_1e0;
                local_1e0[0] = '\0';
                local_1e8 = 0xd;
                strcpy_s(local_1e0,0x40,"texture_array");
                uVar14 = shader_parse_flag(ppuVar13,&local_1f8,1);
                puVar23 = (uint *)((ulonglong)puVar23 | uVar14);
                local_1f8 = rglString_base::vftable;
              }
              uStack_418 = 0;
              uStack_414 = 0;
              local_378 = (longlong *)0x0;
              local_370 = rglVarString::vftable;
              local_358 = 0;
              local_368 = 0;
              local_360 = 0;
              local_340 = (longlong *)0x0;
              local_380[0] = 2;
              local_350 = (undefined4)DAT_180a6f210;
              uStack_34c = DAT_180a6f210._4_4_;
              uStack_348 = (undefined4)DAT_180a6f218;
              uStack_344 = DAT_180a6f218._4_4_;
              puVar4 = ppuVar13[0x2b7];
              local_428 = &local_158;
              uStack_388._4_4_ = (undefined4)(((ulonglong)uStack_412 << 0x30) >> 0x20);
              uStack_148 = 0;
              uStack_144 = uStack_388._4_4_;
              local_140[0] = 2;
              local_138 = 0;
              local_420 = puVar23;
              local_398 = ppuVar13;
              local_390 = puVar23;
              uStack_388 = (ulonglong)uStack_412 << 0x30;
              local_158 = ppuVar13;
              local_150 = puVar23;
              FUN_180722e70(local_130,&local_370);
              local_110 = local_350;
              uStack_10c = uStack_34c;
              uStack_108 = uStack_348;
              uStack_104 = uStack_344;
              local_100 = local_340;
              if (local_340 != (longlong *)0x0) {
                (**(code **)(*local_340 + 0x28))();
              }
              local_408[0] = render_find_shader_from_sack(puVar4,0,&local_158,local_4b8);
              (**(code **)(*param_1 + 0xc0))(param_1,local_408);
              uVar16 = local_4a4;
              if (local_4a4 == 1) {
                uVar16 = local_474;
              }
              uVar8 = local_474;
              if (local_474 == 1) {
                uVar8 = local_4a4;
              }
              uVar18 = 0;
              if ((uVar16 | uVar8) != 0) {
                for (; ((uVar16 | uVar8) >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
                }
              }
              if (3 < uVar18) {
                uVar18 = 3;
              }
              uVar16 = local_4a0 - uVar19;
              if (uVar18 + 1 + uVar19 <= local_4a0) {
                uVar16 = uVar18 + 1;
              }
              bVar24 = 1 < (uint)local_470;
              local_470 = 1;
              if (bVar24) {
                local_470 = (ulonglong)local_474;
              }
              bVar24 = 1 < (uint)local_488;
              local_488 = 1;
              if (bVar24) {
                local_488 = (ulonglong)local_4a4;
              }
              *(uint *)((longlong)param_1 + 0x8274) = uVar16;
              local_4f8 = (uint *)(param_1 + 0x104e);
              *local_4f8 = uVar19;
              local_480 = (longlong *)CONCAT44(fVar5 / (float)local_488,fVar5 / (float)local_470);
              param_1[0x1050] = (longlong)local_480;
              local_4f0 = 0x20;
              local_4a4 = uVar16;
              (**(code **)(*param_1 + 0x288))(param_1,0xb,param_1[0x104d]);
              local_4f0 = (uint)*(ushort *)(param_2 + 0x332);
              local_4f8._0_4_ = (uint)*(byte *)(param_2 + 0x335);
              iVar9 = (**(code **)(*param_1 + 0x40))(param_1,uVar19,local_4a8,0);
              plVar15 = local_468;
              if (*(int *)((longlong)local_468 + (longlong)iVar9 * 4) != 0x40) {
                local_4f8._0_4_ = 0x40;
                (**(code **)(*param_1 + 0x78))(param_1,param_2,iVar9);
              }
              *(int *)((longlong)plVar15 + (longlong)iVar9 * 4) = 0x40;
              local_4f8._0_4_ = iVar9;
              (**(code **)(*param_1 + 0xd8))(param_1,0,param_2,0x20);
              local_4f0 = local_4f0 & 0xffffff00;
              local_4f8._0_4_ = 0;
              (**(code **)(*param_1 + 0xe8))(param_1,0,1,0);
              local_4f0._0_1_ = 1;
              local_4f8._0_4_ = 0xffffffff;
              (**(code **)(*param_1 + 0xe8))(param_1,1,1,local_430);
              local_4f0._0_1_ = 1;
              local_4f8._0_4_ = 0xffffffff;
              (**(code **)(*param_1 + 0xe8))(param_1,2,1,local_438);
              local_4f0._0_1_ = 1;
              local_4f8._0_4_ = 0xffffffff;
              (**(code **)(*param_1 + 0xe8))(param_1,3,1,local_440);
              local_4f0 = CONCAT31(local_4f0._1_3_,1);
              local_4f8 = (uint *)CONCAT44(local_4f8._4_4_,0xffffffff);
              (**(code **)(*param_1 + 0xe8))(param_1,4,1,local_448);
              plVar15 = local_468;
              if (local_4a4 != 0) {
                uVar14 = (ulonglong)local_4a4;
                uVar8 = local_494;
                uVar16 = uVar19;
                do {
                  uVar16 = uVar16 + 1;
                  if (uVar16 < uVar8) {
                    local_4f0 = (uint)*(ushort *)(param_2 + 0x332);
                    local_4f8._0_4_ = (uint)*(byte *)(param_2 + 0x335);
                    iVar9 = (**(code **)(*param_1 + 0x40))(param_1,uVar16,local_4a8,0);
                    local_4f0 = local_4f0 & 0xffffff00;
                    local_4f8 = (uint *)CONCAT44(local_4f8._4_4_,iVar9);
                    (**(code **)(*param_1 + 0xe8))(param_1,uVar16 - uVar19,1,param_2);
                    if (*(int *)((longlong)plVar15 + (longlong)iVar9 * 4) != 0x80) {
                      local_4f8 = (uint *)CONCAT44(local_4f8._4_4_,0x80);
                      (**(code **)(*param_1 + 0x78))(param_1,param_2,iVar9);
                    }
                    *(int *)((longlong)plVar15 + (longlong)iVar9 * 4) = 0x80;
                    uVar8 = local_494;
                    uVar19 = local_490;
                  }
                  uVar14 = uVar14 - 1;
                } while (uVar14 != 0);
              }
              uVar16 = local_4a4;
              (**(code **)(*param_1 + 0x118))
                        (param_1,(int)local_470 + 7U >> 3,(int)local_488 + 7U >> 3,1);
              ppuVar13 = (undefined **)*param_1;
              if (ppuVar13 != rglGraphics_command_list_d3d11::vftable) {
                (*(code *)ppuVar13[0x14])(param_1);
                ppuVar13 = (undefined **)*param_1;
              }
              (*(code *)ppuVar13[4])(param_1,param_2);
              uVar19 = uVar19 + uVar16;
              local_490 = uVar19;
              if (local_340 != (longlong *)0x0) {
                (**(code **)(*local_340 + 0x38))();
              }
              local_428 = &local_370;
              local_370 = rglVarString::vftable;
              if (local_368 != 0) {
                FUN_18074b280();
              }
              local_368 = 0;
              local_358 = local_358 & 0xffffffff00000000;
              local_370 = rglString_base::vftable;
              if (local_378 != (longlong *)0x0) {
                (**(code **)(*local_378 + 0x38))();
              }
              uVar16 = local_4a0;
              uVar8 = local_498;
              uVar17 = local_49c;
              uVar18 = local_4a8;
            } while (uVar19 < local_4a0);
          }
          local_4a8 = uVar18 + 1;
          plVar15 = (longlong *)(ulonglong)local_4a8;
          uVar8 = local_498;
        } while (local_4a8 < uVar17);
      }
      plVar15 = local_468;
      iVar9 = 0;
      plVar10 = (longlong *)((longlong)local_4b0 - (longlong)local_468 >> 2);
      plVar22 = local_468;
      local_4b0 = plVar10;
      if (plVar10 != (longlong *)0x0) {
        do {
          if ((int)*plVar22 != 0x40) {
            local_4f8 = (uint *)CONCAT44(local_4f8._4_4_,0x40);
            (**(code **)(*param_1 + 0x78))(param_1,param_2,iVar9);
            plVar10 = local_4b0;
          }
          iVar9 = iVar9 + 1;
          plVar22 = (longlong *)((longlong)plVar22 + 4);
        } while ((longlong *)(longlong)iVar9 < plVar10);
      }
      (**(code **)(*param_1 + 0x70))(param_1,param_2,0x20);
      *(uint *)(param_2 + 0x35c) = uVar16;
      local_4f0._0_1_ = 1;
      local_4f8._0_4_ = 0xffffffff;
      (**(code **)(*param_1 + 0xe8))(param_1,1,1);
      local_4f0._0_1_ = 1;
      local_4f8._0_4_ = 0xffffffff;
      (**(code **)(*param_1 + 0xe8))(param_1,2,1);
      local_4f0._0_1_ = 1;
      local_4f8._0_4_ = 0xffffffff;
      (**(code **)(*param_1 + 0xe8))(param_1,3,1);
      local_4f0 = CONCAT31(local_4f0._1_3_,1);
      local_4f8 = (uint *)CONCAT44(local_4f8._4_4_,0xffffffff);
      (**(code **)(*param_1 + 0xe8))(param_1,4,1);
      (**(code **)(*param_1 + 0x70))(param_1,param_2,0x20);
      if (plVar15 != (longlong *)0x0) {
        FUN_18074b280(plVar15);
      }
      if (local_448 != (longlong *)0x0) {
        (**(code **)(*local_448 + 0x38))();
      }
      if (local_440 != (longlong *)0x0) {
        (**(code **)(*local_440 + 0x38))();
      }
      if (local_438 != (longlong *)0x0) {
        (**(code **)(*local_438 + 0x38))();
      }
      if (local_430 != (longlong *)0x0) {
        (**(code **)(*local_430 + 0x38))();
      }
    }
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_1802df050 @ 0x1802df050 */

void FUN_1802df050(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001802df053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1a0))();
  return;
}




/* FUN_1802df060 @ 0x1802df060 */

void FUN_1802df060(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  plVar1 = (longlong *)(param_1 + 0x170);
  lVar4 = *plVar1;
  if (*(longlong *)(param_1 + 0x178) - lVar4 >> 3 != 0) {
    do {
      puVar2 = *(undefined8 **)(uVar5 * 8 + lVar4);
      if (puVar2 != (undefined8 *)0x0) {
        if ((longlong *)puVar2[0xd] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0xd] + 0x10))();
          puVar2[0xd] = 0;
        }
        if ((longlong *)puVar2[0xe] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0xe] + 0x10))();
          puVar2[0xe] = 0;
        }
        if ((longlong *)puVar2[0xf] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0xf] + 0x10))();
          puVar2[0xf] = 0;
        }
        if ((longlong *)puVar2[0x10] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0x10] + 0x10))();
          puVar2[0x10] = 0;
        }
        if ((longlong *)puVar2[0x11] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[0x11] + 0x10))();
          puVar2[0x11] = 0;
        }
        *puVar2 = rglString_base::vftable;
        FUN_18074b280(puVar2);
      }
      *(undefined8 *)(uVar5 * 8 + *plVar1) = 0;
      uVar5 = (ulonglong)((int)uVar5 + 1);
      lVar4 = *plVar1;
    } while (uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x178) - lVar4 >> 3));
  }
  *(longlong *)(param_1 + 0x178) = lVar4;
  puVar2 = *(undefined8 **)(param_1 + 0x2f8);
  while (puVar2 != (undefined8 *)0x0) {
    cloth_tree_release_nodes(param_1 + 0x2e8,*puVar2);
    puVar3 = (undefined8 *)puVar2[1];
    puVar2[4] = rglString_base::vftable;
    FUN_18074b280(puVar2);
    puVar2 = puVar3;
  }
  var_string_list_destroy_b(param_1 + 0x2b8,*(undefined8 *)(param_1 + 0x2c8));
  var_string_list_destroy_b(param_1 + 0x288,*(undefined8 *)(param_1 + 0x298));
  var_string_list_destroy_b(param_1 + 600,*(undefined8 *)(param_1 + 0x268));
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1b8),0x20,5,free_if_nonnull);
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 200),0x20,5,free_if_nonnull);
  FUN_1802df280();
  return;
}




/* FUN_1802df280 @ 0x1802df280 */

void FUN_1802df280(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    render_profile_container_dtor(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802df2e0 @ 0x1802df2e0 */

void FUN_1802df2e0(void)

{
  FUN_1802df280();
  return;
}




/* FUN_1802df300 @ 0x1802df300 */

longlong FUN_1802df300(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = param_1 + 100;
  lVar1 = 4;
  lVar2 = 4;
  do {
    asset_metadata_get_self(lVar3);
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar3 = param_1 + 0x84;
  do {
    asset_metadata_get_self(lVar3);
    lVar3 = lVar3 + 8;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 3;
  _eh_vector_constructor_iterator_((void *)(param_1 + 200),0x20,5,intrusive_list_head_init_3,free_if_nonnull);
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x188) = 3;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x1b8),0x20,5,intrusive_list_head_init_3,free_if_nonnull);
  lVar3 = param_1 + 600;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x280) = 3;
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(param_1 + 0x260) = lVar3;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined1 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  lVar3 = param_1 + 0x288;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 3;
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(param_1 + 0x290) = lVar3;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined1 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  lVar3 = param_1 + 0x2b8;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 3;
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(param_1 + 0x2c0) = lVar3;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined1 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  lVar3 = param_1 + 0x2e8;
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x310) = 3;
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(param_1 + 0x2f0) = lVar3;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined1 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  return param_1;
}




/* FUN_1802df4a0 @ 0x1802df4a0 */

void FUN_1802df4a0(longlong param_1,uint param_2,undefined8 param_3,undefined4 param_4,
                  undefined1 param_5,uint param_6)

{
  longlong lVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if ((param_2 & 1) != 0) {
    local_28 = (float)((uint)((ulonglong)param_3 >> 0x10) & 0xff) * DAT_180b268dc;
    local_24 = (float)((uint)((ulonglong)param_3 >> 8) & 0xff) * DAT_180b268dc;
    lVar1 = *(longlong *)(param_1 + 0x83d8 + (ulonglong)param_6 * 8);
    local_20 = (float)((uint)param_3 & 0xff) * DAT_180b268dc;
    local_1c = (float)((uint)param_3 >> 0x18) * DAT_180b268dc;
    if (lVar1 != 0) {
      (**(code **)(**(longlong **)(param_1 + 0x8420) + 400))
                (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(lVar1 + 8),&local_28);
    }
  }
  if ((param_2 & 6) != 0) {
    if ((*(longlong *)(param_1 + 0x8410) != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x8410) + 8), lVar1 != 0)) {
      (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x1a8))
                (*(longlong **)(param_1 + 0x8420),lVar1,-((param_2 & 2) != 0) & 3,param_4,param_5);
    }
  }
  return;
}




/* FUN_1802df5b0 @ 0x1802df5b0 */

void FUN_1802df5b0(longlong param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001802df5be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x198))
            (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x10));
  return;
}




/* FUN_1802df5d0 @ 0x1802df5d0 */

void FUN_1802df5d0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 local_res8;
  
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x370))();
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x378))();
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x8448) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8428) = 0;
  *(undefined8 *)(param_1 + 0x8430) = 0;
  lVar1 = 0x1e08;
  *(undefined8 *)(param_1 + 0x8438) = 0;
  *(undefined8 *)(param_1 + 0x8440) = 0;
  *(undefined8 *)(param_1 + 0x8450) = 0;
  do {
    local_res8 = *(undefined8 *)(lVar1 + DAT_180d91cf8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xd0))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x208))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x50))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x230))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    iVar2 = iVar2 + 1;
    lVar1 = lVar1 + 8;
  } while (iVar2 < 9);
  *(undefined8 *)(param_1 + 0x8260) = 0;
  *(undefined8 *)(param_1 + 0x8258) = 0;
  *(undefined8 *)(param_1 + 0x8298) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82b8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82a0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82a8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82b0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82c0) = 0xffffffffffffffff;
  return;
}




/* FUN_1802df740 @ 0x1802df740 */

void FUN_1802df740(longlong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 local_res8;
  
  iVar2 = 0;
  puVar1 = (undefined4 *)(param_1 + 0x8a58);
  puVar3 = (undefined8 *)(param_1 + 0x8458);
  do {
    local_res8 = 0;
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 200))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x1f8))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x1d8))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xf8))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x40))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x218))
              (*(longlong **)(param_1 + 0x8420),iVar2,1,&local_res8);
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + 1;
    puVar1[-0x80] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 0x80);
  *(undefined8 *)(param_1 + 0x8418) = 0;
  return;
}




/* FUN_1802df870 @ 0x1802df870 */

void FUN_1802df870(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x8298) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x8260) = 0;
  *(undefined8 *)(param_1 + 0x8258) = 0;
  *(undefined8 *)(param_1 + 0x82b8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82a0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82a8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82b0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x82c0) = 0xffffffffffffffff;
  return;
}




/* FUN_1802df8d0 @ 0x1802df8d0 */

void FUN_1802df8d0(longlong param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined8 local_18 [2];
  
  local_18[0] = *(undefined8 *)(DAT_180d91cf8 + 0x1e08 + (longlong)param_2 * 8);
  if ((param_4 & 1) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xd0))
              (*(longlong **)(param_1 + 0x8420),param_3,1,local_18);
  }
  if ((param_4 & 2) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x208))
              (*(longlong **)(param_1 + 0x8420),param_3,1,local_18);
  }
  if ((param_4 & 4) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x1e8))
              (*(longlong **)(param_1 + 0x8420),param_3,1,local_18);
  }
  if ((param_4 & 8) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x100))
              (*(longlong **)(param_1 + 0x8420),param_3,1,local_18);
  }
  if ((param_4 & 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x50))
              (*(longlong **)(param_1 + 0x8420),param_3,1,local_18);
  }
  if ((param_4 & 0x20) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x230))
              (*(longlong **)(param_1 + 0x8420),param_3,1,local_18);
  }
  return;
}




/* FUN_1802df9e0 @ 0x1802df9e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802df9e0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  lVar1 = *(longlong *)
           (DAT_180d91cf8 + 0x1e50 +
           ((ulonglong)*(byte *)((longlong)param_2 + 0x16) +
           (((ulonglong)*(byte *)((longlong)param_2 + 0x14) +
            ((ulonglong)*(byte *)((longlong)param_2 + 0x15) +
            (ulonglong)*(byte *)((longlong)param_2 + 0x12) * 4) * 2) * 3 +
           (ulonglong)*(byte *)((longlong)param_2 + 0x13)) * 2) * 8);
  lVar3 = DAT_180d91cf8;
  if (lVar1 != *(longlong *)(param_1 + 0x8438)) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x158))(*(longlong **)(param_1 + 0x8420),lVar1)
    ;
    lVar3 = DAT_180d91cf8;
    *(longlong *)(param_1 + 0x8438) = lVar1;
  }
  if (*(char *)((longlong)param_2 + 0x11) == '\0') {
    bVar2 = *(byte *)((longlong)param_2 + 0xf);
  }
  else {
    bVar2 = *(byte *)(param_2 + 2);
  }
  lVar1 = *(longlong *)
           (lVar3 + 0x21b8 +
           ((ulonglong)*(byte *)((longlong)param_2 + 0xe) +
           ((ulonglong)*(byte *)((longlong)param_2 + 0xd) +
           ((ulonglong)*(byte *)((longlong)param_2 + 0xc) +
           ((ulonglong)*(byte *)((longlong)param_2 + 0xb) +
           ((ulonglong)*(byte *)((longlong)param_2 + 10) +
           ((ulonglong)*(byte *)((longlong)param_2 + 9) + (ulonglong)*(byte *)(param_2 + 1) * 2) * 8
           ) * 2) * 8) * 8) * 2) * 8);
  if ((lVar1 != *(longlong *)(param_1 + 0x8440)) || ((uint)bVar2 != *(uint *)(param_1 + 0x8448))) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x120))
              (*(longlong **)(param_1 + 0x8420),lVar1,bVar2);
    lVar3 = DAT_180d91cf8;
    *(longlong *)(param_1 + 0x8440) = lVar1;
    *(uint *)(param_1 + 0x8448) = (uint)bVar2;
  }
  lVar1 = *(longlong *)(lVar3 + 0x2150 + (ulonglong)*(byte *)(param_2 + 7) * 8);
  if (lVar1 != *(longlong *)(param_1 + 0x8450)) {
    local_38 = DAT_180b283f0;
    uStack_34 = DAT_180b283f4;
    uStack_30 = DAT_180b283f8;
    uStack_2c = DAT_180b283fc;
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x118))
              (*(longlong **)(param_1 + 0x8420),lVar1,&local_38,0xffffffff);
    lVar3 = DAT_180d91cf8;
    *(longlong *)(param_1 + 0x8450) = lVar1;
  }
  lVar1 = *(longlong *)(lVar3 + 0x1d88 + (ulonglong)*(byte *)((longlong)param_2 + 0x39) * 8);
  if (*(longlong *)(param_1 + 0x8430) != lVar1) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x88))(*(longlong **)(param_1 + 0x8420),lVar1);
    *(longlong *)(param_1 + 0x8430) = lVar1;
  }
  FUN_1802dfc10(param_1,*(undefined1 *)((longlong)param_2 + 0x17));
  FUN_1802e22c0(param_1,*param_2,*(undefined1 *)((longlong)param_2 + 0x3b),
                *(undefined1 *)((longlong)param_2 + 0x3a));
  return;
}




/* FUN_1802dfbb0 @ 0x1802dfbb0 */

void FUN_1802dfbb0(longlong param_1,longlong *param_2)

{
  int *piVar1;
  
  if ((*param_2 != 0) &&
     (piVar1 = *(int **)(*param_2 + 0x10), *(longlong *)(param_1 + 0x82c0) != (longlong)*piVar1)) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x228))
              (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(piVar1 + 6),0,0);
    *(longlong *)(param_1 + 0x82c0) = (longlong)**(int **)(*param_2 + 0x10);
  }
  return;
}




/* FUN_1802dfc10 @ 0x1802dfc10 */

void FUN_1802dfc10(longlong param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  switch(param_2) {
  case 1:
    iVar1 = 1;
    break;
  case 2:
    iVar1 = 2;
    break;
  case 3:
    iVar1 = 3;
    break;
  case 4:
    iVar1 = 4;
    break;
  case 5:
    iVar1 = 5;
    break;
  case 6:
    iVar1 = 0x23;
  }
  if (iVar1 != *(int *)(param_1 + 0x8428)) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xc0))(*(longlong **)(param_1 + 0x8420),iVar1);
    *(int *)(param_1 + 0x8428) = iVar1;
  }
  return;
}




/* FUN_1802dfcb0 @ 0x1802dfcb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802dfcb0(longlong param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  local_28 = *param_2;
  uStack_20 = param_2[1];
  local_14 = *(undefined4 *)((longlong)param_2 + 0x14);
  local_18 = *(undefined4 *)(param_2 + 2);
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x160))
            (*(longlong **)(param_1 + 0x8420),1,&local_28);
  local_2c = param_3[3];
  local_34 = param_3[1];
  local_30 = param_3[2];
  local_38 = *param_3;
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x168))
            (*(longlong **)(param_1 + 0x8420),1,&local_38);
  return;
}




/* FUN_1802dfd60 @ 0x1802dfd60 */

/* WARNING: Removing unreachable block (ram,0x0001802dfdd7) */

void FUN_1802dfd60(longlong param_1,int param_2,longlong param_3,int param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2;
  lVar3 = 0;
  lVar2 = lVar3;
  if (param_2 == 0x21) {
    if (param_3 != 0) {
      *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      lVar2 = param_3 + 0x1a0;
    }
  }
  else if ((((param_3 != 0) && (lVar1 = FUN_1802777c0(), lVar1 != 0)) &&
           (lVar2 = lVar1, *(longlong *)(lVar1 + 8) == 0)) && (*(longlong *)(lVar1 + 0x10) == 0)) {
    lVar2 = 0;
  }
  if (((*(longlong *)(param_1 + 0x8458 + lVar4 * 8) != lVar2) ||
      (*(int *)(param_1 + 0x8858 + lVar4 * 4) != param_5)) ||
     (*(int *)(param_1 + 0x8a58 + lVar4 * 4) != param_4)) {
    if (lVar2 != 0) {
      if ((*(longlong *)(lVar2 + 8) == 0) && (*(longlong *)(lVar2 + 0x10) == 0)) {
        return;
      }
      if (lVar2 != 0) {
        if (param_5 == -1) {
          lVar3 = *(longlong *)(lVar2 + 0x10);
        }
        else {
          lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x18) + (longlong)param_5 * 8);
        }
      }
    }
    FUN_1802e2870(param_1,param_2,lVar3,param_4);
    *(longlong *)(param_1 + 0x8458 + lVar4 * 8) = lVar2;
    *(int *)(param_1 + 0x8858 + lVar4 * 4) = param_5;
    *(int *)(param_1 + 0x8a58 + lVar4 * 4) = param_4;
    *(int *)(param_1 + 0x82d4) = *(int *)(param_1 + 0x82d4) + 1;
  }
  return;
}




/* material_dump_slots @ 0x1802dfe90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_dump_slots(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  longlong *plVar12;
  uint *puVar13;
  undefined1 auStack_108 [40];
  undefined8 local_e0;
  undefined **local_d8 [20];
  ulonglong local_38;
  
  local_e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  iVar9 = 0;
  iVar10 = *(int *)(param_2 + 0x10) + 0x14;
  FUN_180722b50(param_2,iVar10);
  uVar4 = s_Texture_Slot_List___180afb9f0._12_4_;
  uVar3 = s_Texture_Slot_List___180afb9f0._8_4_;
  uVar2 = s_Texture_Slot_List___180afb9f0._4_4_;
  pcVar6 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar6 = s_Texture_Slot_List___180afb9f0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar2;
  *(undefined4 *)(pcVar6 + 8) = uVar3;
  *(undefined4 *)(pcVar6 + 0xc) = uVar4;
  *(undefined4 *)(pcVar6 + 0x10) = s_Texture_Slot_List___180afb9f0._16_4_;
  pcVar6[0x14] = s_Texture_Slot_List___180afb9f0[0x14];
  *(int *)(param_2 + 0x10) = iVar10;
  puVar13 = (uint *)(param_1 + 0x8a58);
  plVar12 = (longlong *)(param_1 + 0x8458);
  do {
    if (*plVar12 != 0) {
      lVar5 = FUN_1802e3330(*plVar12,local_d8);
      puVar11 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar11 = *(undefined1 **)(lVar5 + 8);
      }
      FUN_180723470(param_2,"Slot(%d) : %s (",iVar9,puVar11);
      local_d8[0] = rglString_base::vftable;
      uVar1 = *puVar13;
      if ((uVar1 & 1) != 0) {
        iVar10 = *(int *)(param_2 + 0x10) + 7;
        FUN_180722b50(param_2,iVar10);
        *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
             s_vertex_180afb998;
        *(int *)(param_2 + 0x10) = iVar10;
      }
      if ((uVar1 & 2) != 0) {
        iVar10 = *(int *)(param_2 + 0x10) + 7;
        FUN_180722b50(param_2,iVar10);
        *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
             s_domain_180afb9b8;
        *(int *)(param_2 + 0x10) = iVar10;
      }
      if ((uVar1 & 4) != 0) {
        iVar10 = *(int *)(param_2 + 0x10) + 5;
        FUN_180722b50(param_2,iVar10);
        puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
        *puVar7 = DAT_180afb9c0;
        *(undefined2 *)(puVar7 + 1) = DAT_180afb9c4;
        *(int *)(param_2 + 0x10) = iVar10;
      }
      if ((uVar1 & 8) != 0) {
        iVar10 = *(int *)(param_2 + 0x10) + 9;
        FUN_180722b50(param_2,iVar10);
        pcVar6 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
        *(undefined8 *)pcVar6 = s_geometry_180afb9a0._0_8_;
        *(undefined2 *)(pcVar6 + 8) = s_geometry_180afb9a0._8_2_;
        *(int *)(param_2 + 0x10) = iVar10;
      }
      if ((uVar1 & 0x10) != 0) {
        iVar10 = *(int *)(param_2 + 0x10) + 6;
        FUN_180722b50(param_2,iVar10);
        pcVar6 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
        *(undefined4 *)pcVar6 = s_pixel_180afb9ac._0_4_;
        *(undefined2 *)(pcVar6 + 4) = s_pixel_180afb9ac._4_2_;
        pcVar6[6] = s_pixel_180afb9ac[6];
        *(int *)(param_2 + 0x10) = iVar10;
      }
      iVar10 = *(int *)(param_2 + 0x10);
      if ((uVar1 & 0x20) != 0) {
        iVar10 = iVar10 + 8;
        FUN_180722b50(param_2,iVar10);
        pcVar6 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
        *(undefined8 *)pcVar6 = s_compute_180afb9e0._0_8_;
        pcVar6[8] = s_compute_180afb9e0[8];
        *(int *)(param_2 + 0x10) = iVar10;
      }
      FUN_180722b50(param_2,iVar10 + 2);
      puVar8 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar8 = DAT_180afb9d8;
      *(undefined1 *)(puVar8 + 1) = DAT_180afb9da;
      *(int *)(param_2 + 0x10) = iVar10 + 2;
    }
    iVar9 = iVar9 + 1;
    plVar12 = plVar12 + 1;
    puVar13 = puVar13 + 1;
  } while (iVar9 < 0x80);
  return;
}




/* material_dump_slots_2 @ 0x1802e0110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_dump_slots_2(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  iVar7 = 0;
  local_f8 = 0;
  iVar6 = *(int *)(param_2 + 0x10) + 0x1a;
  local_f0 = param_1;
  FUN_180722b50(param_2,iVar6);
  uVar3 = s_Render_Target_Slot_List___180afba28._12_4_;
  uVar2 = s_Render_Target_Slot_List___180afba28._8_4_;
  uVar1 = s_Render_Target_Slot_List___180afba28._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar4 = s_Render_Target_Slot_List___180afba28._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar1;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  *(undefined8 *)(pcVar4 + 0x10) = s_Render_Target_Slot_List___180afba28._16_8_;
  *(undefined2 *)(pcVar4 + 0x18) = s_Render_Target_Slot_List___180afba28._24_2_;
  pcVar4[0x1a] = s_Render_Target_Slot_List___180afba28[0x1a];
  *(int *)(param_2 + 0x10) = iVar6;
  plVar8 = (longlong *)(param_1 + 0x83d8);
  do {
    if (*plVar8 != 0) {
      local_d8 = rglConstString<128>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 0;
      strcpy_s(local_c0,0x80,"");
      local_f8 = 1;
      pcVar4 = "";
      if (local_d0 != (char *)0x0) {
        pcVar4 = local_d0;
      }
      FUN_180723470(param_2,"Slot(%d) : %s \n",iVar7,pcVar4);
      local_f8 = 0;
      local_d8 = rglString_base::vftable;
    }
    iVar7 = iVar7 + 1;
    plVar8 = plVar8 + 1;
  } while (iVar7 < 7);
  iVar6 = *(int *)(param_2 + 0x10);
  iVar7 = iVar6 + 0x14;
  FUN_180722b50(param_2,iVar7);
  uVar3 = s_Depth_Target_Slot___180afba08._12_4_;
  uVar2 = s_Depth_Target_Slot___180afba08._8_4_;
  uVar1 = s_Depth_Target_Slot___180afba08._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar4 = s_Depth_Target_Slot___180afba08._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar1;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  *(undefined4 *)(pcVar4 + 0x10) = s_Depth_Target_Slot___180afba08._16_4_;
  pcVar4[0x14] = s_Depth_Target_Slot___180afba08[0x14];
  *(int *)(param_2 + 0x10) = iVar7;
  if (*(longlong *)(local_f0 + 0x8410) == 0) {
    iVar6 = iVar6 + 0x19;
    FUN_180722b50(param_2,iVar6);
    puVar5 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar5 = DAT_180afba20;
    *(undefined2 *)(puVar5 + 1) = DAT_180afba24;
    *(int *)(param_2 + 0x10) = iVar6;
  }
  else {
    local_d8 = rglConstString<128>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 0;
    strcpy_s(local_c0,0x80,"");
    local_f8 = 2;
    pcVar4 = "";
    if (local_d0 != (char *)0x0) {
      pcVar4 = local_d0;
    }
    FUN_180723470(param_2,&DAT_180af079c,pcVar4);
  }
  return;
}




/* FUN_1802e0370 @ 0x1802e0370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e0370(longlong param_1,int param_2,char param_3,longlong param_4,int param_5)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auStack_98 [32];
  undefined4 *local_78;
  undefined4 local_70;
  undefined8 *local_68;
  undefined4 *local_60;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 local_48 [4];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  uVar3 = 0;
  local_58[0] = 0xffffffff;
  if (param_4 != 0) {
    piVar2 = (int *)(DAT_180d91cf0 + 0x28c);
    *(longlong *)(param_4 + 0x340) = (longlong)*piVar2;
    if (param_5 == -1) {
      uVar3 = *(undefined8 *)(param_4 + 0x208);
    }
    else {
      uVar3 = *(undefined8 *)(*(longlong *)(param_4 + 0x210) + (longlong)param_5 * 8);
    }
    *(longlong *)(param_4 + 0x340) = (longlong)*piVar2;
    local_58[0] = *(undefined4 *)(param_4 + 0x1f8);
  }
  plVar1 = *(longlong **)(param_1 + 0x8420);
  local_50 = uVar3;
  if (param_3 == '\0') {
    local_68 = local_48;
    local_70 = 4;
    local_78._0_4_ = 1;
    (**(code **)(*plVar1 + 0x2d0))(plVar1,0,0,0);
    plVar1 = *(longlong **)(param_1 + 0x8420);
    local_60 = local_58;
    local_48[param_2 - 1] = uVar3;
    local_68 = local_48;
    local_70 = 4;
    local_78 = (undefined4 *)CONCAT44(local_78._4_4_,1);
    (**(code **)(*plVar1 + 0x110))(plVar1,0xffffffff,0,0);
    if (param_2 < 7) {
      *(undefined8 *)(param_1 + 0x83d8) = 0;
      *(undefined8 *)(param_1 + 0x8398) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x83e0) = 0;
      *(undefined8 *)(param_1 + 0x83a0) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x83e8) = 0;
      *(undefined8 *)(param_1 + 0x83a8) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x83f0) = 0;
      *(undefined8 *)(param_1 + 0x83b0) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x83f8) = 0;
      *(undefined8 *)(param_1 + 0x83b8) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x8400) = 0;
      *(undefined8 *)(param_1 + 0x83c0) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x8408) = 0;
      *(undefined8 *)(param_1 + 0x83c8) = 0xffffffffdeadfeee;
    }
  }
  else {
    local_78 = local_58;
    (**(code **)(*plVar1 + 0x220))(plVar1,param_2,1,&local_50);
  }
  return;
}




/* FUN_1802e0540 @ 0x1802e0540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e0540(longlong param_1,int param_2,char param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStack_98 [32];
  undefined4 *local_78;
  undefined4 local_70;
  undefined8 *local_68;
  undefined4 *local_60;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 local_48 [4];
  ulonglong local_28;
  
  lVar2 = DAT_180d91cf0;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  uVar3 = 0;
  local_58[0] = 0xffffffff;
  if (param_4 != 0) {
    uVar3 = *(undefined8 *)(param_4 + 0x20);
    *(undefined4 *)(param_4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    *(undefined4 *)(param_4 + 0x174) = *(undefined4 *)(lVar2 + 0x28c);
    local_58[0] = *(undefined4 *)(param_4 + 0x28);
  }
  plVar1 = *(longlong **)(param_1 + 0x8420);
  local_50 = uVar3;
  if (param_3 == '\0') {
    local_68 = local_48;
    local_70 = 4;
    local_78._0_4_ = 1;
    (**(code **)(*plVar1 + 0x2d0))(plVar1,0,0,0);
    plVar1 = *(longlong **)(param_1 + 0x8420);
    local_60 = local_58;
    local_48[param_2 - 1] = uVar3;
    local_68 = &local_50;
    local_70 = 4;
    local_78 = (undefined4 *)CONCAT44(local_78._4_4_,1);
    (**(code **)(*plVar1 + 0x110))(plVar1,0xffffffff,0,0);
    if (param_2 < 7) {
      *(undefined8 *)(param_1 + 0x83d8) = 0;
      *(undefined8 *)(param_1 + 0x8398) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x83e0) = 0;
      *(undefined8 *)(param_1 + 0x83a0) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x83e8) = 0;
      *(undefined8 *)(param_1 + 0x83a8) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x83f0) = 0;
      *(undefined8 *)(param_1 + 0x83b0) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x83f8) = 0;
      *(undefined8 *)(param_1 + 0x83b8) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x8400) = 0;
      *(undefined8 *)(param_1 + 0x83c0) = 0xffffffffdeadfeee;
      *(undefined8 *)(param_1 + 0x8408) = 0;
      *(undefined8 *)(param_1 + 0x83c8) = 0xffffffffdeadfeee;
    }
  }
  else {
    local_78 = local_58;
    (**(code **)(*plVar1 + 0x220))(plVar1,param_2,1,&local_50);
  }
  return;
}




/* FUN_1802e06f0 @ 0x1802e06f0 */

void FUN_1802e06f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  undefined8 uVar4;
  
  lVar2 = DAT_180d91cf0;
  if (*(longlong *)(param_1 + 0x8258) != param_2) {
    *(longlong *)(param_1 + 0x8258) = param_2;
    lVar1 = *(longlong *)(param_2 + 0x18);
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar2 + 0x28c);
    bVar3 = *(byte *)(param_2 + 4) & 1;
    uVar4 = 0x2a;
    if (bVar3 == 0) {
      uVar4 = 0x39;
    }
                    /* WARNING: Could not recover jumptable at 0x0001802e0754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x98))
              (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(lVar1 + 0x10),uVar4,
               (bVar3 + 1) * *(int *)(param_2 + 8) * 2);
    return;
  }
  return;
}




/* FUN_1802e0760 @ 0x1802e0760 */

void FUN_1802e0760(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = DAT_180d91cf0;
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    if (param_3 != -0x10) {
      *(undefined4 *)(param_3 + 0x174) = *(undefined4 *)(lVar1 + 0x28c);
      FUN_1802e2870(param_1,param_2,*(undefined8 *)(param_3 + 0x18));
      return;
    }
  }
  FUN_1802e2870(param_1,param_2,0);
  return;
}




/* FUN_1802e07b0 @ 0x1802e07b0 */

void FUN_1802e07b0(longlong param_1,char param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if ((*(longlong *)(param_1 + 0x8260) != param_3) || (*(char *)(param_1 + 0x8290) != param_2)) {
    plVar1 = *(longlong **)(param_1 + 0x8420);
    *(longlong *)(param_1 + 0x8260) = param_3;
    *(char *)(param_1 + 0x8290) = param_2;
    if (param_2 == '\n') {
      (**(code **)(*plVar1 + 0x90))(plVar1,0,1,param_3 + 0x2a0,param_3 + 0x2b8,param_3 + 0x2b0);
      return;
    }
    if (param_2 == '\v') {
      lVar2 = param_3 + 0x2b0;
      lVar3 = param_3 + 0x2b8;
      lVar5 = param_3 + 0x2a0;
      uVar4 = 2;
    }
    else {
      lVar2 = param_3 + 0x220;
      lVar3 = param_3 + 0x260;
      lVar5 = param_3 + 0x1a0;
      uVar4 = *(undefined4 *)(param_3 + 0x18c);
    }
    (**(code **)(*plVar1 + 0x90))(plVar1,0,uVar4,lVar5,lVar3,lVar2);
  }
  return;
}




/* FUN_1802e0880 @ 0x1802e0880 */

void FUN_1802e0880(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_1 + 0x8260) != param_2) {
    *(longlong *)(param_1 + 0x8260) = param_2;
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x90))
              (*(longlong **)(param_1 + 0x8420),0,*(undefined4 *)(param_2 + 0x188),param_2 + 0x1a0,
               param_2 + 0x260,param_2 + 0x220);
  }
  return;
}




/* FUN_1802e08e0 @ 0x1802e08e0 */

void FUN_1802e08e0(longlong param_1,ulonglong param_2,uint param_3,longlong param_4)

{
  longlong *plVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  uVar3 = param_2 & 0xffffffff;
  if ((param_3 & 1) != 0) {
    plVar1 = *(longlong **)(param_1 + 0x8420);
    pcVar2 = *(code **)(*plVar1 + 0x38);
    *(undefined4 *)(param_4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar2)(plVar1,param_2,1,param_4 + 0x10);
  }
  if ((param_3 & 4) != 0) {
    plVar1 = *(longlong **)(param_1 + 0x8420);
    pcVar2 = *(code **)(*plVar1 + 0x1f0);
    *(undefined4 *)(param_4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar2)(plVar1,uVar3,1,param_4 + 0x10);
  }
  if ((param_3 & 2) != 0) {
    plVar1 = *(longlong **)(param_1 + 0x8420);
    pcVar2 = *(code **)(*plVar1 + 0x210);
    *(undefined4 *)(param_4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar2)(plVar1,uVar3,1,param_4 + 0x10);
  }
  if ((param_3 & 0x10) != 0) {
    plVar1 = *(longlong **)(param_1 + 0x8420);
    pcVar2 = *(code **)(*plVar1 + 0x80);
    *(undefined4 *)(param_4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar2)(plVar1,uVar3,1,param_4 + 0x10);
  }
  if ((param_3 & 0x20) != 0) {
    plVar1 = *(longlong **)(param_1 + 0x8420);
    pcVar2 = *(code **)(*plVar1 + 0x238);
    *(undefined4 *)(param_4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar2)(plVar1,uVar3,1,param_4 + 0x10);
  }
  return;
}




/* FUN_1802e0a40 @ 0x1802e0a40 */

void FUN_1802e0a40(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001802e0a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x148))();
  return;
}




/* FUN_1802e0a60 @ 0x1802e0a60 */

void FUN_1802e0a60(longlong param_1,undefined8 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001802e0a6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x150))
            (*(longlong **)(param_1 + 0x8420),*param_2);
  return;
}




/* FUN_1802e0a80 @ 0x1802e0a80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e0a80(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  lVar1 = *(longlong *)(param_1 + 0x83d8);
  bVar3 = lVar1 != *(longlong *)(param_1 + 0x8398);
  if (bVar3) {
    *(longlong *)(param_1 + 0x8398) = lVar1;
  }
  if (lVar1 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = *(undefined8 *)(lVar1 + 8);
  }
  lVar1 = *(longlong *)(param_1 + 0x83e0);
  bVar4 = lVar1 != *(longlong *)(param_1 + 0x83a0);
  if (bVar4) {
    *(longlong *)(param_1 + 0x83a0) = lVar1;
  }
  if (lVar1 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = *(undefined8 *)(lVar1 + 8);
  }
  lVar1 = *(longlong *)(param_1 + 0x83e8);
  bVar5 = lVar1 != *(longlong *)(param_1 + 0x83a8);
  if (bVar5) {
    *(longlong *)(param_1 + 0x83a8) = lVar1;
  }
  if (lVar1 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = *(undefined8 *)(lVar1 + 8);
  }
  lVar1 = *(longlong *)(param_1 + 0x83f0);
  bVar6 = lVar1 != *(longlong *)(param_1 + 0x83b0);
  if (bVar6) {
    *(longlong *)(param_1 + 0x83b0) = lVar1;
  }
  if (lVar1 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = *(undefined8 *)(lVar1 + 8);
  }
  lVar1 = *(longlong *)(param_1 + 0x83f8);
  bVar7 = lVar1 != *(longlong *)(param_1 + 0x83b8);
  if (bVar7) {
    *(longlong *)(param_1 + 0x83b8) = lVar1;
  }
  if (lVar1 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *(undefined8 *)(lVar1 + 8);
  }
  lVar1 = *(longlong *)(param_1 + 0x8400);
  bVar8 = lVar1 != *(longlong *)(param_1 + 0x83c0);
  if (bVar8) {
    *(longlong *)(param_1 + 0x83c0) = lVar1;
  }
  if (lVar1 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = *(undefined8 *)(lVar1 + 8);
  }
  lVar1 = *(longlong *)(param_1 + 0x8408);
  bVar9 = lVar1 != *(longlong *)(param_1 + 0x83c8);
  if (bVar9) {
    *(longlong *)(param_1 + 0x83c8) = lVar1;
  }
  if (lVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(undefined8 *)(lVar1 + 8);
  }
  lVar1 = *(longlong *)(param_1 + 0x8410);
  bVar10 = *(longlong *)(param_1 + 0x83d0) != lVar1;
  if (bVar10) {
    *(longlong *)(param_1 + 0x83d0) = lVar1;
  }
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(lVar1 + 8);
  }
  if ((bVar9 || (bVar8 || (bVar7 || (bVar6 || (bVar5 || (bVar4 || bVar3)))))) || (bVar10)) {
    local_50 = 0xffffffffffffffff;
    local_58 = 0;
    local_60 = 0xffffffff;
    local_68 = param_2;
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x110))
              (*(longlong **)(param_1 + 0x8420),param_2,&local_48,uVar2);
  }
  return;
}




/* FUN_1802e0c50 @ 0x1802e0c50 */

void FUN_1802e0c50(longlong param_1)

{
  if (DAT_180d8dcd0 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001802e0c63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x68))();
    return;
  }
  return;
}




/* FUN_1802e0c70 @ 0x1802e0c70 */

void FUN_1802e0c70(longlong param_1,undefined4 param_2,int param_3)

{
  if (DAT_180d8dcd0 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001802e0c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x60))
              (*(longlong **)(param_1 + 0x8420),param_3 * 3,param_2,0);
    return;
  }
  return;
}




/* FUN_1802e0ca0 @ 0x1802e0ca0 */

void FUN_1802e0ca0(longlong param_1)

{
  if (DAT_180d8dcd0 == '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xa8))();
  }
  return;
}




/* FUN_1802e0cd0 @ 0x1802e0cd0 */

void FUN_1802e0cd0(longlong param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (DAT_180d8dcd0 == '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xa0))
              (*(longlong **)(param_1 + 0x8420),param_3 * 3,param_4,param_2,0,0);
  }
  return;
}




/* FUN_1802e0d10 @ 0x1802e0d10 */

void FUN_1802e0d10(longlong param_1,undefined8 *param_2)

{
  if (DAT_180d8dcd0 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001802e0d26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x140))
              (*(longlong **)(param_1 + 0x8420),*param_2);
    return;
  }
  return;
}




/* FUN_1802e0d30 @ 0x1802e0d30 */

void FUN_1802e0d30(longlong param_1,undefined8 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001802e0d3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x138))
            (*(longlong **)(param_1 + 0x8420),*param_2);
  return;
}




/* FUN_1802e0d50 @ 0x1802e0d50 */

void FUN_1802e0d50(longlong param_1)

{
  longlong lVar1;
  
  if (DAT_180d8dcd0 == '\0') {
    lVar1 = *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x1d50) + 0x18);
    if (*(longlong *)(param_1 + 0x8260) != lVar1) {
      *(longlong *)(param_1 + 0x8260) = lVar1;
      (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x90))
                (*(longlong **)(param_1 + 0x8420),0,*(undefined4 *)(lVar1 + 0x188),lVar1 + 0x1a0,
                 lVar1 + 0x260,lVar1 + 0x220);
    }
                    /* WARNING: Could not recover jumptable at 0x0001802e0dd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x68))(*(longlong **)(param_1 + 0x8420),3);
    return;
  }
  return;
}




/* gpu_device_lock_texture @ 0x1802e0de0 */

bool gpu_device_lock_texture(longlong param_1,longlong param_2,int param_3,int param_4,uint param_5,
                  int *param_6)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 local_18;
  uint local_10;
  
  lVar2 = FUN_1802777c0(param_2);
  uVar4 = (uint)*(byte *)(param_2 + 0x335);
  if ((int)*(uint *)(param_2 + 0x35c) < (int)(uint)*(byte *)(param_2 + 0x335)) {
    uVar4 = *(uint *)(param_2 + 0x35c);
  }
  param_3 = uVar4 * param_4 + param_3;
  if (param_5 == 0) {
    uVar3 = 5;
  }
  else {
    uVar4 = param_5 & 1;
    if ((param_5 & 8) != 0) {
      uVar4 = 3;
    }
    uVar3 = uVar4 | 4;
    if ((param_5 & 2) == 0) {
      uVar3 = uVar4;
    }
    if ((param_5 & 4) != 0) {
      uVar3 = uVar3 | 5;
    }
  }
  iVar1 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x70))
                    (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(lVar2 + 8),param_3,uVar3,0,
                     &local_18);
  if (iVar1 < 0) {
    render_handle_device_removed(iVar1,"d3d_device_context_->Map at rglGPU_device::lock_texture Failed!");
  }
  *(undefined8 *)(param_6 + 2) = local_18;
  *(ulonglong *)(param_6 + 4) = (ulonglong)local_10;
  *param_6 = param_3;
  return -1 < iVar1;
}




/* FUN_1802e0ee0 @ 0x1802e0ee0 */

void FUN_1802e0ee0(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  longlong *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar3;
  
  plVar2 = *(longlong **)(param_1 + 0x8420);
  uVar1 = *param_3;
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x78);
  lVar3 = FUN_1802777c0(param_2);
                    /* WARNING: Could not recover jumptable at 0x0001802e0f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar2,*(undefined8 *)(lVar3 + 8),uVar1);
  return;
}




/* gpu_device_lock_buffer_1802e0f30 @ 0x1802e0f30 */

bool gpu_device_lock_buffer_1802e0f30(longlong param_1,longlong param_2,uint param_3,longlong param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 local_18 [2];
  
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  if (param_3 == 0) {
    uVar3 = 5;
  }
  else {
    uVar1 = param_3 & 1;
    if ((param_3 & 8) != 0) {
      uVar1 = 3;
    }
    uVar3 = uVar1 | 4;
    if ((param_3 & 2) == 0) {
      uVar3 = uVar1;
    }
    if ((param_3 & 4) != 0) {
      uVar3 = uVar3 | 5;
    }
  }
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x70))
                    (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x10),0,uVar3,0,
                     local_18);
  if (iVar2 < 0) {
    render_handle_device_removed(iVar2,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
  }
  *(undefined8 *)(param_4 + 8) = local_18[0];
  return -1 < iVar2;
}




/* FUN_1802e0ff0 @ 0x1802e0ff0 */

void FUN_1802e0ff0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = *(longlong **)(param_1 + 0x8420);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x78);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
                    /* WARNING: Could not recover jumptable at 0x0001802e101a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,*(undefined8 *)(param_2 + 0x10),0,UNRECOVERED_JUMPTABLE);
  return;
}




/* FUN_1802e1020 @ 0x1802e1020 */

void FUN_1802e1020(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x8420);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x178);
  lVar3 = FUN_1802777c0(param_2);
  uVar2 = *(undefined8 *)(lVar3 + 8);
  lVar3 = FUN_1802777c0(param_3);
                    /* WARNING: Could not recover jumptable at 0x0001802e107f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,*(undefined8 *)(lVar3 + 8),uVar2);
  return;
}




/* FUN_1802e1090 @ 0x1802e1090 */

void FUN_1802e1090(longlong param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                  undefined8 param_6,int param_7,int param_8,int param_9)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x8420);
  pcVar2 = *(code **)(*plVar1 + 0x170);
  lVar4 = FUN_1802777c0(param_6);
  uVar3 = *(undefined8 *)(lVar4 + 8);
  lVar4 = FUN_1802777c0();
  (*pcVar2)(plVar1,*(undefined8 *)(lVar4 + 8),param_3 + param_4 * param_5,0,0,0,uVar3,
            param_8 * param_9 + param_7,0);
  return;
}




/* FUN_1802e1140 @ 0x1802e1140 */

void FUN_1802e1140(longlong param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
                  int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x8420);
  pcVar2 = *(code **)(*plVar1 + 0x170);
  lVar4 = FUN_1802777c0(param_5);
  uVar3 = *(undefined8 *)(lVar4 + 8);
  lVar4 = FUN_1802777c0(param_2);
  (*pcVar2)(plVar1,*(undefined8 *)(lVar4 + 8),param_3 + param_4,param_8,param_9,param_10,uVar3,
            param_6 + param_7,0);
  return;
}




/* FUN_1802e1200 @ 0x1802e1200 */

void FUN_1802e1200(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar4 = DAT_180d91cf0;
  plVar1 = *(longlong **)(param_1 + 0x8420);
  pcVar2 = *(code **)(*plVar1 + 0x170);
  *(undefined4 *)(param_3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
  (*pcVar2)(plVar1,*(undefined8 *)(param_2 + 0x10),0,0,0,0,uVar3,0,0);
  return;
}




/* FUN_1802e1270 @ 0x1802e1270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e1270(longlong param_1,longlong param_2,longlong param_3,int param_4,undefined4 param_5
                  ,int param_6)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  int *local_38;
  int local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  ulonglong local_10;
  
  lVar3 = DAT_180d91cf0;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  plVar1 = *(longlong **)(param_1 + 0x8420);
  local_28[3] = param_6 + param_4;
  local_48 = *(undefined8 *)(param_3 + 0x10);
  local_28[1] = 0;
  local_28[2] = 0;
  local_18 = 1;
  local_14 = 1;
  pcVar2 = *(code **)(*plVar1 + 0x170);
  *(undefined4 *)(param_3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(lVar3 + 0x28c);
  local_38 = local_28;
  local_40 = 0;
  local_50 = 0;
  local_58 = 0;
  local_28[0] = param_4;
  (*pcVar2)(plVar1,*(undefined8 *)(param_2 + 0x10),0,param_5);
  return;
}




/* FUN_1802e1330 @ 0x1802e1330 */

void FUN_1802e1330(longlong param_1,longlong param_2,int param_3,int param_4,undefined4 param_5,
                  longlong param_6)

{
  byte bVar1;
  uint uVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  
  plVar3 = *(longlong **)(param_1 + 0x8420);
  bVar1 = *(byte *)(param_2 + 0x335);
  uVar2 = *(uint *)(param_2 + 0x35c);
  pcVar4 = *(code **)(*plVar3 + 0x180);
  uVar5 = *(undefined8 *)(param_6 + 0x10);
  lVar6 = FUN_1802777c0(param_2);
  uVar7 = (uint)bVar1;
  if ((int)uVar2 < (int)(uint)bVar1) {
    uVar7 = uVar2;
  }
  (*pcVar4)(plVar3,*(undefined8 *)(lVar6 + 8),uVar7 * param_4 + param_3,0,uVar5,param_5,0);
  return;
}




/* render_target_update @ 0x1802e13e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802e149e) */

void render_target_update(undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  longlong *param_5)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *_Src;
  undefined1 auStack_1c8 [32];
  uint local_1a8;
  longlong *local_1a0;
  undefined4 local_198;
  undefined4 local_190;
  uint local_188;
  longlong *local_178;
  uint local_170;
  uint uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  longlong *local_148;
  undefined4 local_140;
  undefined1 local_13c;
  longlong *local_138;
  undefined8 local_130;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  char local_110 [24];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [136];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  uVar2 = (uint)(*(ushort *)(param_2 + 0x32c) >> ((byte)param_4 & 0x1f));
  uVar4 = 1;
  if (1 < uVar2) {
    uVar4 = uVar2;
  }
  uVar3 = (uint)(*(ushort *)(param_2 + 0x32e) >> ((byte)param_4 & 0x1f));
  uVar2 = 1;
  if (1 < uVar3) {
    uVar2 = uVar3;
  }
  local_130 = 0xfffffffffffffffe;
  local_148 = (longlong *)0x0;
  local_158 = 0;
  local_164 = 1;
  local_168 = 1;
  local_140 = 0xffffffff;
  local_13c = 0;
  _local_170 = CONCAT44(uVar2,uVar4);
  _local_160 = CONCAT44(*(undefined4 *)(param_2 + 0x324),1);
  local_150 = 2;
  local_14c = 0x100;
  local_178 = param_5;
  if (param_5 != (longlong *)0x0) {
    (**(code **)(*param_5 + 0x28))(param_5);
  }
  plVar1 = local_148;
  local_178 = local_148;
  local_148 = param_5;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  local_128 = rglConstString<16>::vftable;
  local_120 = local_110;
  local_110[0] = '\0';
  local_118 = 9;
  strcpy_s(local_110,0x10,"rt_update");
  local_f8 = rglConstString<128>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = local_118;
  _Src = "";
  if (local_120 != (char *)0x0) {
    _Src = local_120;
  }
  strcpy_s(local_e0,0x80,_Src);
  local_1a8 = CONCAT31(local_1a8._1_3_,1);
  data_texture_pool_acquire(DAT_180d91db8,&local_138,&local_f8,&local_170);
  local_f8 = rglString_base::vftable;
  local_128 = rglString_base::vftable;
  local_188 = (uint)*(byte *)((longlong)local_138 + 0x335);
  if ((int)*(uint *)((longlong)local_138 + 0x35c) <
      (int)(uint)*(byte *)((longlong)local_138 + 0x335)) {
    local_188 = *(uint *)((longlong)local_138 + 0x35c);
  }
  local_1a8 = (uint)*(byte *)(param_2 + 0x335);
  if ((int)*(uint *)(param_2 + 0x35c) < (int)(uint)*(byte *)(param_2 + 0x335)) {
    local_1a8 = *(uint *)(param_2 + 0x35c);
  }
  local_190 = 0;
  local_198 = 0;
  local_1a0 = local_138;
  FUN_1802e1090(param_1,param_2,param_4,param_3);
  if (local_138 != (longlong *)0x0) {
    (**(code **)(*local_138 + 0x38))();
  }
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  return;
}




/* FUN_1802e1650 @ 0x1802e1650 */

void FUN_1802e1650(longlong param_1,longlong param_2,int param_3,int param_4,uint param_5,
                  longlong param_6)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  void *_Src;
  ulonglong uVar6;
  void *_Dst;
  uint uVar7;
  void *local_28;
  uint local_20;
  
  bVar1 = *(byte *)(param_2 + 0x335);
  uVar2 = *(uint *)(param_2 + 0x35c);
  uVar4 = 1;
  if (1 < *(ushort *)(param_2 + 0x32e)) {
    uVar4 = (uint)*(ushort *)(param_2 + 0x32e);
  }
  uVar6 = (ulonglong)uVar4;
  lVar5 = FUN_1802777c0(param_2);
  uVar3 = *(undefined8 *)(lVar5 + 8);
  uVar7 = (uint)bVar1;
  if ((int)uVar2 < (int)(uint)bVar1) {
    uVar7 = uVar2;
  }
  param_3 = uVar7 * param_4 + param_3;
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x70))
            (*(longlong **)(param_1 + 0x8420),uVar3,param_3,4,0,&local_28);
  _Src = *(void **)(param_6 + 0x10);
  if (local_20 == param_5) {
    memcpy(local_28,_Src,(longlong)(int)(uVar4 * param_5));
  }
  else {
    _Dst = local_28;
    if (uVar4 != 0) {
      do {
        memcpy(_Dst,_Src,(longlong)(int)param_5);
        _Src = (void *)((longlong)_Src + (longlong)(int)param_5);
        uVar6 = uVar6 - 1;
        _Dst = (void *)((longlong)_Dst + (ulonglong)local_20);
      } while (uVar6 != 0);
    }
  }
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x78))
            (*(longlong **)(param_1 + 0x8420),uVar3,param_3);
  return;
}




/* FUN_1802e1770 @ 0x1802e1770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e1770(longlong param_1,longlong param_2,int param_3,undefined8 param_4,int param_5)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_38;
  int local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  plVar1 = *(longlong **)(param_1 + 0x8420);
  local_28[3] = param_5 + param_3;
  local_38 = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_40 = 0;
  local_18 = 1;
  local_14 = 1;
  pcVar2 = *(code **)(*plVar1 + 0x180);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  local_48 = param_4;
  local_28[0] = param_3;
  (*pcVar2)(plVar1,*(undefined8 *)(param_2 + 0x10),0,local_28);
  return;
}




/* FUN_1802e1810 @ 0x1802e1810 */

void FUN_1802e1810(longlong param_1,longlong param_2,void *param_3,int param_4)

{
  longlong *plVar1;
  code *pcVar2;
  void *local_18 [2];
  
  plVar1 = *(longlong **)(param_1 + 0x8420);
  pcVar2 = *(code **)(*plVar1 + 0x70);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar2)(plVar1,*(undefined8 *)(param_2 + 0x10),0,4,0,local_18);
  memcpy(local_18[0],param_3,(longlong)param_4);
  plVar1 = *(longlong **)(param_1 + 0x8420);
  pcVar2 = *(code **)(*plVar1 + 0x78);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar2)(plVar1,*(undefined8 *)(param_2 + 0x10),0);
  return;
}




/* gpu_device_get_texture_contents @ 0x1802e18d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802e19bd) */

undefined8
gpu_device_get_texture_contents(longlong param_1,longlong param_2,int param_3,int param_4,undefined8 *param_5,
             int *param_6)

{
  longlong *plVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  void *pvVar7;
  undefined8 uVar8;
  void *_Src;
  void *_Dst;
  char *_Src_00;
  ulonglong uVar9;
  uint uVar10;
  undefined1 auStack_1f8 [32];
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  int local_1c0;
  undefined8 local_1b8;
  undefined8 local_1a8;
  int local_1a0;
  uint local_198;
  uint uStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 local_174;
  longlong *local_170;
  undefined4 local_168;
  undefined1 local_164;
  longlong *local_160;
  longlong local_158;
  undefined8 *local_150;
  void *local_148;
  uint local_140;
  undefined8 local_138;
  undefined **local_130;
  char *local_128;
  undefined4 local_120;
  char local_118 [32];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [136];
  ulonglong local_58;
  
  local_138 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  local_150 = param_5;
  local_158 = param_1;
  if (*(char *)(param_2 + 0x38c) == '\0') {
    texture_load_with_fallback(param_2,param_2,*(undefined4 *)(param_2 + 0x1e8));
  }
  uVar3 = (uint)(*(ushort *)(param_2 + 0x32c) >> ((byte)param_4 & 0x1f));
  uVar10 = 1;
  if (1 < uVar3) {
    uVar10 = uVar3;
  }
  uVar4 = (uint)(*(ushort *)(param_2 + 0x32e) >> ((byte)param_4 & 0x1f));
  uVar3 = 1;
  if (1 < uVar4) {
    uVar3 = uVar4;
  }
  uVar9 = (ulonglong)uVar3;
  local_170 = (longlong *)0x0;
  local_180 = 0;
  local_18c = 1;
  local_190 = 1;
  local_1a8 = 0;
  local_168 = 0xffffffff;
  local_164 = 0;
  _local_198 = CONCAT44(uVar3,uVar10);
  _local_188 = CONCAT44(*(undefined4 *)(param_2 + 0x324),1);
  local_178 = 2;
  local_174 = 0x100;
  local_130 = rglConstString<32>::vftable;
  local_128 = local_118;
  local_118[0] = '\0';
  local_120 = 0xf;
  strcpy_s(local_118,0x20,"staging_texture");
  local_f8 = rglConstString<128>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = local_120;
  _Src_00 = "";
  if (local_128 != (char *)0x0) {
    _Src_00 = local_128;
  }
  strcpy_s(local_e0,0x80,_Src_00);
  local_1d8 = CONCAT31(local_1d8._1_3_,1);
  data_texture_pool_acquire(DAT_180d91db8,&local_160,&local_f8,&local_198);
  local_f8 = rglString_base::vftable;
  local_130 = rglString_base::vftable;
  lVar6 = FUN_1802777c0(local_160);
  local_1a8 = *(undefined8 *)(lVar6 + 8);
  uVar4 = (uint)*(byte *)(param_2 + 0x335);
  if ((int)*(uint *)(param_2 + 0x35c) < (int)(uint)*(byte *)(param_2 + 0x335)) {
    uVar4 = *(uint *)(param_2 + 0x35c);
  }
  local_1a0 = param_3 * uVar4 + param_4;
  plVar1 = *(longlong **)(param_1 + 0x8420);
  pcVar2 = *(code **)(*plVar1 + 0x170);
  lVar6 = FUN_1802777c0();
  local_1c8 = *(undefined8 *)(lVar6 + 8);
  local_1b8 = 0;
  local_1c0 = local_1a0;
  local_1d0 = (void **)((ulonglong)local_1d0._4_4_ << 0x20);
  local_1d8 = 0;
  (*pcVar2)(plVar1,local_1a8,0,0);
  local_1d0 = &local_148;
  local_1d8 = 0;
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x70))
                    (*(longlong **)(param_1 + 0x8420),local_1a8,0,1);
  if (iVar5 < 0) {
    render_handle_device_removed(iVar5,"d3d_device_context_->Map at rglGPU_device::get_contents_of_texture Faield!"
                 );
    uVar8 = 0;
  }
  else {
    iVar5 = FUN_180261cb0(*(undefined4 *)(param_2 + 0x324));
    iVar5 = iVar5 * uVar3 * uVar10;
    pvVar7 = (void *)crash_write_dump(DAT_180d9d9a8,iVar5,0x10,3);
    if (param_6 != (int *)0x0) {
      *param_6 = iVar5;
    }
    iVar5 = FUN_180261cb0(*(undefined4 *)(param_2 + 0x324));
    if (uVar3 != 0) {
      _Src = local_148;
      _Dst = pvVar7;
      do {
        memcpy(_Dst,_Src,(longlong)(int)(iVar5 * uVar10));
        _Dst = (void *)((longlong)_Dst + (longlong)(int)(iVar5 * uVar10));
        _Src = (void *)((longlong)_Src + (ulonglong)local_140);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    (**(code **)(**(longlong **)(local_158 + 0x8420) + 0x78))
              (*(longlong **)(local_158 + 0x8420),local_1a8,0);
    *local_150 = pvVar7;
    uVar8 = 1;
  }
  if (local_160 != (longlong *)0x0) {
    (**(code **)(*local_160 + 0x38))();
  }
  if (local_170 != (longlong *)0x0) {
    (**(code **)(*local_170 + 0x38))();
  }
  return uVar8;
}




/* FUN_1802e1c60 @ 0x1802e1c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e1c60(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  undefined1 auStack_78 [32];
  undefined1 local_58 [8];
  undefined4 local_50;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = FUN_1802777c0(param_2);
  plVar1 = *(longlong **)(param_1 + 0x8420);
  plVar2 = *(longlong **)(lVar4 + 8);
  pcVar3 = *(code **)(*plVar1 + 0x1b0);
  lVar4 = FUN_1802777c0(param_2);
  (*pcVar3)(plVar1,*(undefined8 *)(lVar4 + 0x10));
  (**(code **)(*plVar2 + 0x50))(plVar2,local_58);
  *(undefined4 *)(param_2 + 0x35c) = local_50;
  return;
}




/* FUN_1802e1cf0 @ 0x1802e1cf0 */

void FUN_1802e1cf0(longlong param_1,undefined8 *param_2)

{
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
                    /* WARNING: Could not recover jumptable at 0x0001802e1d01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xd8))(*(longlong **)(param_1 + 0x8420),*param_2)
  ;
  return;
}




/* FUN_1802e1d10 @ 0x1802e1d10 */

void FUN_1802e1d10(longlong param_1,undefined8 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001802e1d1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe0))(*(longlong **)(param_1 + 0x8420),*param_2)
  ;
  return;
}




/* FUN_1802e1d30 @ 0x1802e1d30 */

undefined8 FUN_1802e1d30(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 local_res10;
  
  if (*(char *)((longlong)param_2 + 0xc) != '\0') {
    iVar1 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                      (*(longlong **)(param_1 + 0x8420),*param_2,&local_res10,8,0);
    while (iVar1 != 0) {
      Sleep(1);
      iVar1 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                        (*(longlong **)(param_1 + 0x8420),*param_2,&local_res10,8,0);
    }
    return local_res10;
  }
  return 0xffffffffffffffff;
}




/* FUN_1802e1dd0 @ 0x1802e1dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e1dd0(longlong param_1,longlong param_2)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  char *pcVar5;
  char *pcVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_478 [32];
  undefined4 local_458;
  float local_448;
  undefined4 uStack_444;
  longlong local_440;
  longlong local_438;
  undefined8 local_430;
  longlong local_428;
  int local_420;
  undefined **local_418;
  char *local_410;
  undefined4 local_408;
  char local_400 [264];
  undefined1 local_2f8 [40];
  longlong local_2d0;
  longlong local_2c8;
  longlong local_2c0;
  undefined **local_298;
  char *local_290;
  undefined4 local_288;
  char local_280 [264];
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [264];
  ulonglong local_58;
  
  local_430 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  local_458 = 0;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                    (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x68),&local_428,
                     0x10);
  while (iVar2 != 0) {
    Sleep(1);
    local_458 = 0;
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                      (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x68),&local_428,
                       0x10);
  }
  local_438 = 0;
  local_458 = 0;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                    (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x70),&local_438,8);
  while (iVar2 != 0) {
    Sleep(1);
    local_458 = 0;
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                      (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x70),&local_438,8
                      );
  }
  local_440 = 0;
  local_458 = 0;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                    (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x78),&local_440,8);
  while (iVar2 != 0) {
    Sleep(1);
    local_458 = 0;
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                      (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x78),&local_440,8
                      );
  }
  if (*(longlong *)(param_2 + 0x88) != 0) {
    local_458 = 0;
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                      (*(longlong **)(param_1 + 0x8420),*(longlong *)(param_2 + 0x88),local_2f8,0x58
                      );
    while (iVar2 != 0) {
      Sleep(1);
      local_458 = 0;
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                        (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x88),local_2f8,
                         0x58);
    }
    local_298 = rglConstString<256>::vftable;
    local_290 = local_280;
    local_280[0] = '\0';
    local_288 = *(undefined4 *)(*(longlong *)(param_2 + 0x58) + 0x30);
    pcVar6 = *(char **)(*(longlong *)(param_2 + 0x58) + 0x28);
    pcVar5 = "";
    if (pcVar6 != (char *)0x0) {
      pcVar5 = pcVar6;
    }
    strcpy_s(local_280,0x100,pcVar5);
    lVar3 = FUN_1802e2a50(param_1 + 0x8228,&local_298);
    *(longlong *)(lVar3 + 8) = *(longlong *)(lVar3 + 8) + local_2c0;
    local_298 = rglString_base::vftable;
    local_178 = rglConstString<256>::vftable;
    local_170 = local_160;
    local_160[0] = '\0';
    local_168 = *(undefined4 *)(*(longlong *)(param_2 + 0x58) + 0x30);
    pcVar6 = *(char **)(*(longlong *)(param_2 + 0x58) + 0x28);
    pcVar5 = "";
    if (pcVar6 != (char *)0x0) {
      pcVar5 = pcVar6;
    }
    strcpy_s(local_160,0x100,pcVar5);
    lVar3 = FUN_1802e2a50(param_1 + 0x8228,&local_178);
    *(longlong *)(lVar3 + 0x18) = *(longlong *)(lVar3 + 0x18) + local_2c8;
    local_178 = rglString_base::vftable;
    local_418 = rglConstString<256>::vftable;
    local_410 = local_400;
    local_400[0] = '\0';
    local_408 = *(undefined4 *)(*(longlong *)(param_2 + 0x58) + 0x30);
    pcVar6 = *(char **)(*(longlong *)(param_2 + 0x58) + 0x28);
    pcVar5 = "";
    if (pcVar6 != (char *)0x0) {
      pcVar5 = pcVar6;
    }
    strcpy_s(local_400,0x100,pcVar5);
    lVar3 = FUN_1802e2a50(param_1 + 0x8228,&local_418);
    *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x10) + local_2d0;
    local_418 = rglString_base::vftable;
  }
  if (*(longlong *)(param_2 + 0x80) != 0) {
    local_458 = 0;
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                      (*(longlong **)(param_1 + 0x8420),*(longlong *)(param_2 + 0x80),&local_448,8);
    while (iVar2 != 0) {
      Sleep(1);
      local_458 = 0;
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xe8))
                        (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x80),&local_448
                         ,8);
    }
    local_418 = rglConstString<256>::vftable;
    local_410 = local_400;
    local_400[0] = '\0';
    local_408 = *(undefined4 *)(param_2 + 0x10);
    pcVar6 = "";
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      pcVar6 = *(char **)(param_2 + 8);
    }
    strcpy_s(local_400,0x100,pcVar6);
    plVar4 = (longlong *)FUN_1802e2a50(param_1 + 0x8228,&local_418);
    *plVar4 = *plVar4 + CONCAT44(uStack_444,local_448);
    local_418 = rglString_base::vftable;
  }
  if (local_420 == 0) {
    fVar8 = (float)(local_440 - local_438);
    if (local_440 - local_438 < 0) {
      fVar8 = fVar8 + DAT_180b2757c;
    }
    fVar7 = (float)local_428;
    if (local_428 < 0) {
      fVar7 = fVar7 + DAT_180b2757c;
    }
    local_448 = fVar8 / fVar7;
    sVar1 = _fdtest(&local_448);
    lVar3 = *(longlong *)(param_2 + 0x58);
    if (sVar1 != 2) {
      *(double *)(lVar3 + 0x40) = (double)(fVar8 / fVar7);
      return;
    }
  }
  else {
    lVar3 = *(longlong *)(param_2 + 0x58);
  }
  *(undefined8 *)(lVar3 + 0x40) = 0;
  return;
}




/* FUN_1802e22c0 @ 0x1802e22c0 */

void FUN_1802e22c0(longlong param_1,undefined8 *param_2,char param_3,char param_4)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  piVar1 = (int *)*param_2;
  uVar4 = 0xffffffffffffffff;
  if (piVar1 == (int *)0x0) {
    uVar7 = 0xffffffffffffffff;
  }
  else {
    uVar7 = (ulonglong)*piVar1;
  }
  if ((int *)param_2[3] == (int *)0x0) {
    uVar8 = 0xffffffffffffffff;
  }
  else {
    uVar8 = (ulonglong)*(int *)param_2[3];
  }
  if ((int *)param_2[4] == (int *)0x0) {
    uVar5 = 0xffffffffffffffff;
  }
  else {
    uVar5 = (ulonglong)*(int *)param_2[4];
  }
  if ((int *)param_2[5] == (int *)0x0) {
    uVar6 = 0xffffffffffffffff;
  }
  else {
    uVar6 = (ulonglong)*(int *)param_2[5];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    uVar4 = (ulonglong)*(int *)param_2[1];
  }
  if (param_3 != '\0') {
    uVar7 = uVar7 | 0x1000000000000;
    uVar8 = uVar8 | 0x1000000000000;
    uVar5 = uVar5 | 0x1000000000000;
    uVar6 = uVar6 | 0x1000000000000;
    uVar4 = uVar4 | 0x1000000000000;
  }
  uVar3 = 0;
  if (*(ulonglong *)(param_1 + 0x8298) != uVar7) {
    uVar2 = uVar3;
    if (piVar1 != (int *)0x0) {
      uVar2 = *(undefined8 *)(piVar1 + 6);
    }
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x58))
              (*(longlong **)(param_1 + 0x8420),uVar2,0,0);
    *(ulonglong *)(param_1 + 0x8298) = uVar7;
  }
  if (*(ulonglong *)(param_1 + 0x82a0) != uVar8) {
    uVar2 = uVar3;
    if (param_2[3] != 0) {
      uVar2 = *(undefined8 *)(param_2[3] + 0x18);
    }
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x1e0))
              (*(longlong **)(param_1 + 0x8420),uVar2,0,0);
    *(ulonglong *)(param_1 + 0x82a0) = uVar8;
  }
  if (*(ulonglong *)(param_1 + 0x82a8) != uVar5) {
    uVar2 = uVar3;
    if (param_2[4] != 0) {
      uVar2 = *(undefined8 *)(param_2[4] + 0x18);
    }
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x200))
              (*(longlong **)(param_1 + 0x8420),uVar2,0,0);
    *(ulonglong *)(param_1 + 0x82a8) = uVar5;
  }
  if (*(ulonglong *)(param_1 + 0x82b0) != uVar6) {
    if (param_2[5] != 0) {
      uVar3 = *(undefined8 *)(param_2[5] + 0x18);
    }
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xb8))
              (*(longlong **)(param_1 + 0x8420),uVar3,0,0);
    *(ulonglong *)(param_1 + 0x82b0) = uVar6;
  }
  if (param_4 == '\0') {
    if (*(ulonglong *)(param_1 + 0x82b8) != uVar4) {
      (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x48))
                (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2[1] + 0x18),0,0);
      *(ulonglong *)(param_1 + 0x82b8) = uVar4;
    }
  }
  else if (*(ulonglong *)(param_1 + 0x82b8) != 0xfffffffffffffffe) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x48))(*(longlong **)(param_1 + 0x8420),0,0,0);
    *(undefined8 *)(param_1 + 0x82b8) = 0xfffffffffffffffe;
  }
  return;
}




/* FUN_1802e24b0 @ 0x1802e24b0 */

void FUN_1802e24b0(undefined8 param_1,undefined8 param_2)

{
  gpu_device_lock_buffer_4(param_1,*(undefined8 *)(DAT_180d91cf8 + 0x1ca0),param_2,0x70);
  return;
}




/* FUN_1802e24d0 @ 0x1802e24d0 */

void FUN_1802e24d0(longlong param_1)

{
  gpu_device_lock_buffer_4(param_1,*(undefined8 *)(DAT_180d91cf8 + 0x1c70),param_1 + 0x1100,0x6e0);
  return;
}




/* FUN_1802e24f0 @ 0x1802e24f0 */

void FUN_1802e24f0(longlong param_1)

{
  gpu_device_lock_buffer_4(param_1,*(undefined8 *)(DAT_180d91cf8 + 0x1cb8),param_1 + 0x17e0,0x210);
  return;
}




/* FUN_1802e2510 @ 0x1802e2510 */

void FUN_1802e2510(longlong param_1)

{
  gpu_device_lock_buffer_4(param_1,*(undefined8 *)(DAT_180d91cf8 + 0x1c80),param_1 + 0x19f0,0x210);
  return;
}




/* FUN_1802e2530 @ 0x1802e2530 */

void FUN_1802e2530(longlong param_1)

{
  gpu_device_lock_buffer_4(param_1,*(undefined8 *)(DAT_180d91cf8 + 0x1ca8),param_1 + 0x80,0x80);
  return;
}




/* FUN_1802e2550 @ 0x1802e2550 */

void FUN_1802e2550(longlong param_1)

{
  gpu_device_lock_buffer_4(param_1,*(undefined8 *)(DAT_180d91cf8 + 0x1c88),param_1 + 0x1c00,0x230);
  return;
}




/* FUN_1802e2570 @ 0x1802e2570 */

void FUN_1802e2570(undefined8 param_1,undefined8 param_2,int param_3)

{
  gpu_device_lock_buffer_4(param_1,*(undefined8 *)(DAT_180d91cf8 + 0x1c78),param_2,param_3 << 6);
  return;
}




/* gpu_device_lock_buffer_2 @ 0x1802e2590 */

void gpu_device_lock_buffer_2(longlong param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *local_18 [2];
  
  uVar9 = (ulonglong)param_3;
  lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1c90);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x70))
                    (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(lVar8 + 0x10),0,4,0,local_18);
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
  }
  uVar4 = param_2 >> 0xe;
  lVar8 = (longlong)*(int *)(DAT_180d91d18 + 0x1588) * 0x488 + DAT_180d91d18 + 0x1a68;
  if (uVar4 == param_2 + param_3 >> 0xe) {
    memcpy(local_18[0],
           (void *)(*(longlong *)(lVar8 + 8 + (ulonglong)uVar4 * 8) +
                   (ulonglong)(param_2 + uVar4 * -0x4000) * 0x40),uVar9 << 6);
  }
  else if (param_3 != 0) {
    do {
      lVar2 = *(longlong *)(lVar8 + 8 + (ulonglong)(param_2 >> 0xe) * 8);
      lVar7 = (ulonglong)(param_2 + (param_2 >> 0xe) * -0x4000) * 0x40;
      uVar5 = ((undefined8 *)(lVar2 + lVar7))[1];
      *local_18[0] = *(undefined8 *)(lVar2 + lVar7);
      local_18[0][1] = uVar5;
      puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar7);
      uVar5 = puVar1[1];
      local_18[0][2] = *puVar1;
      local_18[0][3] = uVar5;
      puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar7);
      uVar5 = puVar1[1];
      local_18[0][4] = *puVar1;
      local_18[0][5] = uVar5;
      puVar1 = (undefined8 *)(lVar2 + 0x30 + lVar7);
      uVar5 = puVar1[1];
      local_18[0][6] = *puVar1;
      local_18[0][7] = uVar5;
      uVar9 = uVar9 - 1;
      local_18[0] = local_18[0] + 8;
      param_2 = param_2 + 1;
    } while (uVar9 != 0);
  }
  plVar3 = *(longlong **)(param_1 + 0x8420);
  lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1c90);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar3 + 0x78);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
                    /* WARNING: Could not recover jumptable at 0x0001802e2703. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar3,*(undefined8 *)(lVar8 + 0x10),0,UNRECOVERED_JUMPTABLE);
  return;
}




/* gpu_device_lock_buffer_3 @ 0x1802e2710 */

void gpu_device_lock_buffer_3(longlong param_1,void *param_2,int param_3)

{
  longlong lVar1;
  longlong *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  void *local_18 [2];
  
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1c90);
  *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x70))
                    (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(lVar1 + 0x10),0,4,0,local_18);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
  }
  memcpy(local_18[0],param_2,(longlong)param_3 << 5);
  plVar2 = *(longlong **)(param_1 + 0x8420);
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1c90);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x78);
  *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
                    /* WARNING: Could not recover jumptable at 0x0001802e27e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar2,*(undefined8 *)(lVar1 + 0x10),0,UNRECOVERED_JUMPTABLE);
  return;
}




/* FUN_1802e27f0 @ 0x1802e27f0 */

void FUN_1802e27f0(longlong param_1)

{
  gpu_device_lock_buffer_4(param_1,*(undefined8 *)(DAT_180d91cf8 + 0x1c98),param_1 + 8000,0x6000);
  return;
}




/* FUN_1802e2810 @ 0x1802e2810 */

void FUN_1802e2810(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  gpu_device_lock_buffer_4(param_1,param_3,param_5,param_6);
  FUN_1802e08e0(param_1,param_2,param_4,param_3);
  return;
}




/* FUN_1802e2870 @ 0x1802e2870 */

void FUN_1802e2870(longlong param_1,ulonglong param_2,undefined8 param_3,uint param_4)

{
  ulonglong uVar1;
  undefined8 local_res18 [2];
  
  uVar1 = param_2 & 0xffffffff;
  local_res18[0] = param_3;
  if ((param_4 & 1) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 200))
              (*(longlong **)(param_1 + 0x8420),param_2,1,local_res18);
  }
  if ((param_4 & 2) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x1f8))
              (*(longlong **)(param_1 + 0x8420),uVar1,1,local_res18);
  }
  if ((param_4 & 4) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x1d8))
              (*(longlong **)(param_1 + 0x8420),uVar1,1,local_res18);
  }
  if ((param_4 & 8) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0xf8))
              (*(longlong **)(param_1 + 0x8420),uVar1,1,local_res18);
  }
  if ((param_4 & 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x40))
              (*(longlong **)(param_1 + 0x8420),uVar1,1,local_res18);
  }
  if ((param_4 & 0x20) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x218))
              (*(longlong **)(param_1 + 0x8420),uVar1,1,local_res18);
  }
  return;
}




/* gpu_device_lock_buffer_4 @ 0x1802e2970 */

void gpu_device_lock_buffer_4(longlong param_1,longlong param_2,void *param_3,ulonglong param_4)

{
  longlong *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  void *local_18 [2];
  
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x8420) + 0x70))
                    (*(longlong **)(param_1 + 0x8420),*(undefined8 *)(param_2 + 0x10),0,4,0,local_18
                    );
  if (iVar2 < 0) {
    render_handle_device_removed(iVar2,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
  }
  memcpy(local_18[0],param_3,param_4 & 0xffffffff);
  plVar1 = *(longlong **)(param_1 + 0x8420);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x78);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
                    /* WARNING: Could not recover jumptable at 0x0001802e2a2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,*(undefined8 *)(param_2 + 0x10),0,UNRECOVERED_JUMPTABLE);
  return;
}




/* FUN_1802e2a40 @ 0x1802e2a40 */

int FUN_1802e2a40(undefined8 param_1,int param_2,int param_3,undefined8 param_4,int param_5)

{
  return param_2 + param_3 * param_5;
}




/* FUN_1802e2a50 @ 0x1802e2a50 */

undefined8 * FUN_1802e2a50(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 local_res8 [8];
  
  puVar10 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[2];
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        puVar8 = (undefined8 *)puVar7[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar7 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_2 + 8);
          lVar9 = puVar7[5] - (longlong)pbVar3;
          do {
            uVar5 = (uint)pbVar3[lVar9];
            iVar6 = *pbVar3 - uVar5;
            if (*pbVar3 != uVar5) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar6;
          if (iVar6 < 1) {
            puVar8 = (undefined8 *)puVar7[1];
            goto LAB_1802e2ac7;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_1802e2ac7:
      if (bVar2) {
        puVar7 = puVar10;
      }
      puVar10 = puVar7;
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
  }
  lVar9 = 0;
  if (puVar10 != param_1) {
    if (*(int *)(puVar10 + 6) == 0) {
LAB_1802e2b17:
      return puVar10 + 0x27;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      pbVar3 = (byte *)puVar10[5];
      lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1802e2b17;
    }
  }
  plVar4 = (longlong *)FUN_1802e2b50(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x138);
}




/* FUN_1802e2b50 @ 0x1802e2b50 */

undefined8 *
FUN_1802e2b50(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  plVar5 = (longlong *)*param_1;
  if ((param_4 == plVar5) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      plVar8 = param_4;
      if (*(int *)(plVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        plVar8 = (longlong *)(plVar5[5] - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1802e2c74;
      }
LAB_1802e2c57:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_1802e2c5a:
      if (plVar5 != (longlong *)0x0) {
        FUN_1802e2e00(param_1,param_2,plVar5,uVar9,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1802e2c74;
      }
      if ((int)plVar3[6] != 0) {
        pbVar4 = (byte *)plVar3[5];
        plVar8 = (longlong *)(*(longlong *)(param_5 + 8) - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          plVar5 = param_4;
          if (*param_4 == 0) goto LAB_1802e2c57;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_1802e2c5a;
        }
      }
    }
  }
LAB_1802e2c74:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_1802e2c92:
      plVar5 = (longlong *)*plVar5;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar4 = (byte *)plVar5[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1802e2c92;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_1802e2cb2;
    }
  }
  else {
LAB_1802e2cb2:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1802e2dd1;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1802e2dd1;
    }
  }
  if (plVar8 == param_1) {
LAB_1802e2d6d:
    uVar10 = 0;
  }
  else {
    if ((int)plVar8[6] != 0) {
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar4 = (byte *)plVar8[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1802e2d27;
      }
      goto LAB_1802e2d6d;
    }
LAB_1802e2d27:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x158,(char)param_1[5]);
  const_string_256_init(plVar5 + 4,param_5);
  plVar5[0x27] = 0;
  plVar5[0x28] = 0;
  plVar5[0x29] = 0;
  plVar5[0x2a] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1802e2dd1:
  *param_2 = plVar5;
  return param_2;
}




/* FUN_1802e2e00 @ 0x1802e2e00 */

longlong *
FUN_1802e2e00(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_1802e2e6a:
      uVar5 = 1;
      goto LAB_1802e2e75;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar4 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar4];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1802e2e6a;
    }
  }
  uVar5 = 0;
LAB_1802e2e75:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x158,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  const_string_256_init(lVar4 + 0x20,param_5);
  *(undefined8 *)(lVar4 + 0x138) = 0;
  *(undefined8 *)(lVar4 + 0x140) = 0;
  *(undefined8 *)(lVar4 + 0x148) = 0;
  *(undefined8 *)(lVar4 + 0x150) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




/* FUN_1802e2f00 @ 0x1802e2f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e2f00(undefined8 *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined ***pppuVar4;
  undefined ****ppppuVar5;
  int iVar6;
  undefined8 uVar7;
  undefined ***pppuVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined1 auStack_238 [32];
  undefined ***local_218;
  undefined ****local_210;
  undefined ***local_208;
  undefined8 local_200;
  undefined **local_1f8;
  undefined1 *local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e0 [128];
  undefined4 local_160;
  undefined8 local_158;
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [128];
  undefined4 local_80;
  undefined8 local_78;
  ulonglong local_38;
  
  local_200 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (DAT_180d9d98c == '\0') {
    uVar9 = 0;
    if (param_1[2] != 0) {
      iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar6 = _Thrd_id();
      if (iVar6 == iVar1) {
        if ((longlong *)param_1[2] != (longlong *)0x0) {
          (**(code **)(*(longlong *)param_1[2] + 0x10))();
          param_1[2] = 0;
        }
      }
      else {
        local_218 = &local_1f8;
        local_1f8 = rglConstString<128>::vftable;
        local_1f0 = local_1e0;
        local_1e8 = 0;
        local_1e0[0] = 0;
        local_160 = 0x13;
        local_158 = param_1[2];
        uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        pppuVar8 = (undefined ***)rgl_render_thread_task_ctor(uVar7,&local_1f8);
        local_210 = &local_218;
        pppuVar4 = pppuVar8;
        ppppuVar5 = &local_218;
        local_208 = pppuVar8;
        lVar3 = DAT_180d8dce8;
        if (pppuVar8 != (undefined ***)0x0) {
          (*(code *)(*pppuVar8)[5])(pppuVar8);
          lVar3 = DAT_180d8dce8;
          local_218 = pppuVar8;
          (*(code *)(*pppuVar8)[5])(pppuVar8);
          pppuVar4 = local_218;
          ppppuVar5 = local_210;
        }
        local_210 = ppppuVar5;
        local_218 = pppuVar4;
        dispatch_render_queue_task(lVar3,&local_218);
        param_1[2] = 0;
        if (pppuVar8 != (undefined ***)0x0) {
          (*(code *)(*pppuVar8)[7])(pppuVar8);
        }
        local_210 = (undefined ****)&local_1f8;
        local_1f8 = rglString_base::vftable;
      }
    }
    iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar6 = _Thrd_id();
    bVar12 = iVar6 != iVar1;
    uVar11 = uVar9;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        if ((param_1[3] != 0) &&
           (plVar2 = *(longlong **)(param_1[3] + uVar9), plVar2 != (longlong *)0x0)) {
          if (bVar12) {
            local_210 = (undefined ****)&local_1f8;
            local_1f8 = rglConstString<128>::vftable;
            local_1f0 = local_1e0;
            local_1e8 = 0;
            local_1e0[0] = 0;
            local_160 = 0x13;
            local_158 = *(undefined8 *)(uVar9 + param_1[3]);
            uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
            pppuVar8 = (undefined ***)rgl_render_thread_task_ctor(uVar7,&local_1f8);
            pppuVar4 = pppuVar8;
            ppppuVar5 = &local_218;
            local_208 = pppuVar8;
            lVar3 = DAT_180d8dce8;
            if (pppuVar8 != (undefined ***)0x0) {
              (*(code *)(*pppuVar8)[5])(pppuVar8);
              lVar3 = DAT_180d8dce8;
              local_218 = pppuVar8;
              local_210 = &local_218;
              (*(code *)(*pppuVar8)[5])(pppuVar8);
              pppuVar4 = local_218;
              ppppuVar5 = local_210;
            }
            local_210 = ppppuVar5;
            local_218 = pppuVar4;
            dispatch_render_queue_task(lVar3,&local_218);
            *(undefined8 *)(uVar9 + param_1[3]) = 0;
            if (pppuVar8 != (undefined ***)0x0) {
              (*(code *)(*pppuVar8)[7])(pppuVar8);
            }
            local_210 = (undefined ****)&local_1f8;
            local_1f8 = rglString_base::vftable;
          }
          else {
            (**(code **)(*plVar2 + 0x10))();
            *(undefined8 *)(uVar9 + param_1[3]) = 0;
          }
        }
        uVar10 = (int)uVar11 + 1;
        uVar9 = uVar9 + 8;
        uVar11 = (ulonglong)uVar10;
      } while ((int)uVar10 < *(int *)(param_1 + 4));
    }
    if (param_1[3] != 0) {
      FUN_18074b280();
    }
    param_1[3] = 0;
    if ((longlong *)param_1[1] != (longlong *)0x0) {
      if (bVar12) {
        local_210 = (undefined ****)&local_118;
        local_118 = rglConstString<128>::vftable;
        local_110 = local_100;
        local_108 = 0;
        local_100[0] = 0;
        local_80 = 0xf;
        local_78 = param_1[1];
        uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        pppuVar8 = (undefined ***)rgl_render_thread_task_ctor(uVar7,&local_118);
        pppuVar4 = pppuVar8;
        ppppuVar5 = &local_218;
        local_208 = pppuVar8;
        lVar3 = DAT_180d8dce8;
        if (pppuVar8 != (undefined ***)0x0) {
          (*(code *)(*pppuVar8)[5])(pppuVar8);
          lVar3 = DAT_180d8dce8;
          local_218 = pppuVar8;
          local_210 = &local_218;
          (*(code *)(*pppuVar8)[5])(pppuVar8);
          pppuVar4 = local_218;
          ppppuVar5 = local_210;
        }
        local_210 = ppppuVar5;
        local_218 = pppuVar4;
        dispatch_render_queue_task(lVar3,&local_218);
        param_1[1] = 0;
        if (pppuVar8 != (undefined ***)0x0) {
          (*(code *)(*pppuVar8)[7])(pppuVar8);
        }
      }
      else {
        (**(code **)(*(longlong *)param_1[1] + 0x10))();
      }
    }
    *param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined4 *)(param_1 + 5) = 0;
  }
  return;
}




/* FUN_1802e3330 @ 0x1802e3330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1802e3330(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 *local_a8;
  char local_98 [128];
  ulonglong local_18;
  longlong lVar4;
  
  local_b0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  plVar1 = *(longlong **)(param_1 + 8);
  local_a8 = param_2;
  if (plVar1 == (longlong *)0x0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglConstString<128>::vftable;
    param_2[1] = param_2 + 3;
    *(undefined1 *)(param_2 + 3) = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    strcpy_s((char *)param_2[1],0x80,"");
  }
  else {
    local_b4 = 0x80;
    memset(local_98,0,0x80);
    (**(code **)(*plVar1 + 0x20))(plVar1,&DAT_180a2b958,&local_b4,local_98);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglConstString<128>::vftable;
    param_2[1] = param_2 + 3;
    *(undefined1 *)(param_2 + 3) = 0;
    lVar4 = -1;
    do {
      lVar3 = lVar4 + 1;
      lVar2 = lVar4 + 1;
      lVar4 = lVar3;
    } while (local_98[lVar2] != '\0');
    *(int *)(param_2 + 2) = (int)lVar3;
    strcpy_s((char *)param_2[1],0x80,local_98);
  }
  return param_2;
}




/* FUN_1802e3490 @ 0x1802e3490 */

undefined8 * FUN_1802e3490(undefined8 *param_1,ulonglong param_2)

{
  param_1[0xb] = rglString_base::vftable;
  FUN_1802e3520(param_1 + 2);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802e3500 @ 0x1802e3500 */

void FUN_1802e3500(void)

{
  FUN_1802e3520();
  return;
}




/* FUN_1802e3520 @ 0x1802e3520 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_1802e3520(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined *****pppppuVar3;
  undefined ******ppppppuVar4;
  int iVar5;
  undefined ***pppuVar6;
  undefined8 uVar7;
  undefined *****pppppuVar8;
  undefined1 auStack_248 [32];
  undefined *****local_228;
  undefined ******local_220;
  undefined ******local_218;
  undefined ****local_210;
  undefined8 local_208;
  undefined **local_1f8;
  undefined1 *local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e0 [128];
  undefined4 local_160;
  longlong local_158;
  undefined *****local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [128];
  undefined4 local_80;
  longlong local_78;
  ulonglong local_38;
  
  local_208 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if (DAT_180d9d98c == '\0') {
    if (param_1[1] != 0) {
      iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar5 = _Thrd_id();
      if (iVar5 == iVar1) {
        if ((longlong *)param_1[1] != (longlong *)0x0) {
          (**(code **)(*(longlong *)param_1[1] + 0x10))();
          param_1[1] = 0;
        }
      }
      else {
        local_228 = (undefined *****)&local_118;
        local_118 = (undefined *****)rglConstString<128>::vftable;
        local_110 = local_100;
        local_108 = 0;
        local_100[0] = 0;
        local_80 = 0x13;
        local_78 = param_1[1];
        uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        pppuVar6 = (undefined ***)rgl_render_thread_task_ctor(uVar7,&local_118);
        pppppuVar3 = &local_210;
        local_220 = (undefined ******)pppuVar6;
        local_210 = (undefined ****)pppuVar6;
        lVar2 = DAT_180d8dce8;
        if (pppuVar6 != (undefined ***)0x0) {
          (*(code *)(*pppuVar6)[5])(pppuVar6);
          lVar2 = DAT_180d8dce8;
          local_228 = &local_210;
          (*(code *)(*pppuVar6)[5])(pppuVar6);
          pppppuVar3 = local_228;
        }
        local_228 = pppppuVar3;
        dispatch_render_queue_task(lVar2,&local_210);
        param_1[1] = 0;
        if (pppuVar6 != (undefined ***)0x0) {
          (*(code *)(*pppuVar6)[7])(pppuVar6);
        }
        local_220 = &local_118;
        local_118 = (undefined *****)rglString_base::vftable;
      }
    }
    if (param_1[2] != 0) {
      iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar5 = _Thrd_id();
      if (iVar5 == iVar1) {
        if ((longlong *)param_1[2] != (longlong *)0x0) {
          (**(code **)(*(longlong *)param_1[2] + 0x10))();
          param_1[2] = 0;
        }
      }
      else {
        local_220 = (undefined ******)&local_1f8;
        local_1f8 = rglConstString<128>::vftable;
        local_1f0 = local_1e0;
        local_1e8 = 0;
        local_1e0[0] = 0;
        local_160 = 0x13;
        local_158 = param_1[2];
        uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        pppppuVar8 = (undefined *****)rgl_render_thread_task_ctor(uVar7,&local_1f8);
        pppppuVar3 = pppppuVar8;
        ppppppuVar4 = &local_228;
        local_218 = (undefined ******)pppppuVar8;
        lVar2 = DAT_180d8dce8;
        if (pppppuVar8 != (undefined *****)0x0) {
          (*(code *)(*pppppuVar8)[5])(pppppuVar8);
          lVar2 = DAT_180d8dce8;
          local_228 = pppppuVar8;
          local_220 = &local_228;
          (*(code *)(*pppppuVar8)[5])(pppppuVar8);
          pppppuVar3 = local_228;
          ppppppuVar4 = local_220;
        }
        local_220 = ppppppuVar4;
        local_228 = pppppuVar3;
        dispatch_render_queue_task(lVar2,&local_228);
        param_1[2] = 0;
        if (pppppuVar8 != (undefined *****)0x0) {
          (*(code *)(*pppppuVar8)[7])(pppppuVar8);
        }
        local_218 = (undefined ******)&local_1f8;
        local_1f8 = rglString_base::vftable;
      }
    }
    if (*param_1 != 0) {
      iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar5 = _Thrd_id();
      if (iVar5 == iVar1) {
        if ((longlong *)*param_1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*param_1 + 0x10))();
        }
      }
      else {
        local_218 = (undefined ******)&local_1f8;
        local_1f8 = rglConstString<128>::vftable;
        local_1f0 = local_1e0;
        local_1e8 = 0;
        local_1e0[0] = 0;
        local_160 = 0xf;
        local_158 = *param_1;
        uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        pppppuVar8 = (undefined *****)rgl_render_thread_task_ctor(uVar7,&local_1f8);
        pppppuVar3 = pppppuVar8;
        local_220 = (undefined ******)pppppuVar8;
        ppppppuVar4 = &local_228;
        lVar2 = DAT_180d8dce8;
        if (pppppuVar8 != (undefined *****)0x0) {
          (*(code *)(*pppppuVar8)[5])(pppppuVar8);
          lVar2 = DAT_180d8dce8;
          local_228 = pppppuVar8;
          local_218 = &local_228;
          (*(code *)(*pppppuVar8)[5])(pppppuVar8);
          pppppuVar3 = local_228;
          ppppppuVar4 = local_218;
        }
        local_218 = ppppppuVar4;
        local_228 = pppppuVar3;
        dispatch_render_queue_task(lVar2,&local_228);
        *param_1 = 0;
        if (pppppuVar8 != (undefined *****)0x0) {
          (*(code *)(*pppppuVar8)[7])(pppppuVar8);
        }
      }
    }
  }
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}




/* FUN_1802e38f0 @ 0x1802e38f0 */

void FUN_1802e38f0(void)

{
  FUN_1802e3910();
  return;
}




/* FUN_1802e3910 @ 0x1802e3910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e3910(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined ***pppuVar4;
  undefined ****ppppuVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  undefined ***pppuVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 auStack_248 [32];
  undefined ***local_228;
  undefined ****local_220;
  undefined **local_218;
  undefined8 local_210;
  undefined ***local_208;
  undefined **local_1f8;
  undefined1 *local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e0 [128];
  undefined4 local_160;
  undefined8 local_158;
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [128];
  undefined4 local_80;
  undefined8 local_78;
  ulonglong local_38;
  
  local_210 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if ((*(longlong *)(param_1 + 0x10) != 0) && (DAT_180d9d98c == '\0')) {
    iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar6 = _Thrd_id();
    uVar10 = 0;
    if (iVar6 == iVar1) {
      if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
        *(undefined8 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      local_228 = &local_1f8;
      local_1f8 = rglConstString<128>::vftable;
      local_1f0 = local_1e0;
      local_1e8 = 0;
      local_1e0[0] = 0;
      local_160 = 0x13;
      local_158 = *(undefined8 *)(param_1 + 0x10);
      uVar8 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      ppuVar7 = (undefined **)rgl_render_thread_task_ctor(uVar8,&local_1f8);
      pppuVar4 = &local_218;
      local_220 = (undefined ****)ppuVar7;
      local_218 = ppuVar7;
      lVar3 = DAT_180d8dce8;
      if (ppuVar7 != (undefined **)0x0) {
        (**(code **)(*ppuVar7 + 0x28))(ppuVar7);
        lVar3 = DAT_180d8dce8;
        local_228 = &local_218;
        (**(code **)(*ppuVar7 + 0x28))(ppuVar7);
        pppuVar4 = local_228;
      }
      local_228 = pppuVar4;
      dispatch_render_queue_task(lVar3,&local_218);
      *(undefined8 *)(param_1 + 0x10) = 0;
      if (ppuVar7 != (undefined **)0x0) {
        (**(code **)(*ppuVar7 + 0x38))(ppuVar7);
      }
      local_220 = (undefined ****)&local_1f8;
      local_1f8 = rglString_base::vftable;
    }
    uVar12 = uVar10;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        if ((*(longlong *)(param_1 + 0x18) != 0) &&
           (plVar2 = *(longlong **)(uVar10 + *(longlong *)(param_1 + 0x18)),
           plVar2 != (longlong *)0x0)) {
          if (iVar6 == iVar1) {
            (**(code **)(*plVar2 + 0x10))();
            *(undefined8 *)(uVar10 + *(longlong *)(param_1 + 0x18)) = 0;
          }
          else {
            local_220 = (undefined ****)&local_118;
            local_118 = rglConstString<128>::vftable;
            local_110 = local_100;
            local_108 = 0;
            local_100[0] = 0;
            local_80 = 0x13;
            local_78 = *(undefined8 *)(uVar10 + *(longlong *)(param_1 + 0x18));
            uVar8 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
            pppuVar9 = (undefined ***)rgl_render_thread_task_ctor(uVar8,&local_118);
            pppuVar4 = pppuVar9;
            ppppuVar5 = &local_228;
            local_208 = pppuVar9;
            lVar3 = DAT_180d8dce8;
            if (pppuVar9 != (undefined ***)0x0) {
              (*(code *)(*pppuVar9)[5])(pppuVar9);
              lVar3 = DAT_180d8dce8;
              local_228 = pppuVar9;
              local_220 = &local_228;
              (*(code *)(*pppuVar9)[5])(pppuVar9);
              pppuVar4 = local_228;
              ppppuVar5 = local_220;
            }
            local_220 = ppppuVar5;
            local_228 = pppuVar4;
            dispatch_render_queue_task(lVar3,&local_228);
            *(undefined8 *)(uVar10 + *(longlong *)(param_1 + 0x18)) = 0;
            if (pppuVar9 != (undefined ***)0x0) {
              (*(code *)(*pppuVar9)[7])(pppuVar9);
            }
            local_220 = (undefined ****)&local_118;
            local_118 = rglString_base::vftable;
          }
        }
        uVar11 = (int)uVar12 + 1;
        uVar10 = uVar10 + 8;
        uVar12 = (ulonglong)uVar11;
      } while ((int)uVar11 < *(int *)(param_1 + 0x20));
    }
    if (*(longlong *)(param_1 + 0x18) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}




/* FUN_1802e3c20 @ 0x1802e3c20 */

undefined8 FUN_1802e3c20(undefined4 param_1)

{
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x20:
  case 0x27:
  case 0x2f:
  case 0x32:
  case 0x38:
    return 0x20;
  case 7:
  case 0xb:
  case 0xc:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x2d:
    return 8;
  case 10:
  case 0x1f:
  case 0x31:
  case 0x34:
  case 0x35:
    return 0x40;
  case 0xd:
  case 0xe:
  case 0x1a:
  case 0x1c:
  case 0x2e:
  case 0x33:
    return 0x10;
  case 0xf:
  case 0x10:
    return 4;
  default:
    return 0;
  case 0x21:
    return 0x60;
  case 0x22:
  case 0x2b:
  case 0x2c:
    return 0x80;
  case 0x28:
    return 0x30;
  case 0x29:
  case 0x2a:
    return 0x18;
  }
}




/* FUN_1802e3ce0 @ 0x1802e3ce0 */

void FUN_1802e3ce0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,longlong *param_6
                  ,longlong *param_7)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong local_38;
  
  uVar9 = (ulonglong)param_5;
  lVar5 = 0;
  uVar10 = 0;
  local_38 = 0;
  if (param_5 != 0) {
    do {
      uVar6 = param_2 >> ((byte)uVar10 & 0x1f);
      if ((int)uVar6 < 1) {
        uVar6 = 1;
      }
      uVar7 = param_3 >> ((byte)uVar10 & 0x1f);
      if ((int)uVar7 < 1) {
        uVar7 = 1;
      }
      uVar8 = (ulonglong)uVar7;
      switch(param_1) {
      case 0xf:
      case 0x14:
        lVar4 = 8;
        break;
      default:
        iVar1 = FUN_1802e3c20(param_1);
        lVar4 = (ulonglong)(iVar1 * uVar6 + 7 >> 3) * (uVar8 & 0xffffffff);
        goto LAB_1802e3ddb;
      case 0x11:
      case 0x13:
      case 0x15:
      case 0x16:
      case 0x17:
        lVar4 = 0x10;
      }
      uVar8 = 0;
      if (uVar6 != 0) {
        uVar6 = uVar6 + 3 >> 2;
        uVar8 = 1;
        if (1 < uVar6) {
          uVar8 = (ulonglong)uVar6;
        }
      }
      uVar3 = 0;
      if (uVar7 != 0) {
        uVar6 = uVar7 + 3 >> 2;
        uVar3 = 1;
        if (1 < uVar6) {
          uVar3 = (ulonglong)uVar6;
        }
      }
      lVar4 = lVar4 * uVar3 * uVar8;
LAB_1802e3ddb:
      lVar5 = lVar5 + lVar4;
      uVar10 = uVar10 + 1;
      local_38 = lVar5;
    } while (uVar10 < (uint)uVar9);
  }
  lVar5 = 0;
  if ((uint)uVar9 < param_4) {
    uVar8 = (ulonglong)(param_1 - 0xf);
    do {
      iVar1 = (int)uVar9;
      uVar10 = param_2 >> ((byte)uVar9 & 0x1f);
      if ((int)uVar10 < 1) {
        uVar10 = 1;
      }
      uVar6 = param_3 >> ((byte)uVar9 & 0x1f);
      if ((int)uVar6 < 1) {
        uVar6 = 1;
      }
      uVar9 = (ulonglong)uVar6;
      if ((uint)uVar8 < 9) {
                    /* WARNING: Could not recover jumptable at 0x0001802e3e4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((ulonglong)*(uint *)(&LAB_1802e3f18 + uVar8 * 4) + 0x180000000))
                  ((code *)((ulonglong)*(uint *)(&LAB_1802e3f18 + uVar8 * 4) + 0x180000000));
        return;
      }
      iVar2 = FUN_1802e3c20(param_1);
      lVar5 = lVar5 + (ulonglong)(iVar2 * uVar10 + 7 >> 3) * (uVar9 & 0xffffffff);
      uVar9 = (ulonglong)(iVar1 + 1U);
    } while (iVar1 + 1U < param_4);
  }
  *param_6 = local_38;
  *param_7 = lVar5;
  return;
}




/* image_bc6_pixel_accessor @ 0x1802e3f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * image_bc6_pixel_accessor(longlong *param_1,float *param_2,undefined8 param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  undefined8 uVar13;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  undefined8 local_res18;
  undefined1 auStack_2e8 [32];
  int local_2c8;
  int local_2c0;
  undefined4 local_2b8;
  ushort uStack_2b4;
  ushort uStack_2b2;
  float local_2b0;
  float fStack_2ac;
  float local_2a8;
  float local_2a4;
  float local_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float local_280;
  float fStack_27c;
  float local_278;
  float fStack_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  CHAR local_258 [512];
  ulonglong local_58;
  
  uVar13 = _DAT_180ae2668;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  *(undefined8 *)param_2 = _DAT_180ae2660;
  *(undefined8 *)(param_2 + 2) = uVar13;
  uVar3 = *(int *)((longlong)param_1 + 0x54) - 1;
  if (0x2d < uVar3) {
    return param_2;
  }
  lVar9 = (ulonglong)(&switchD_1802e3fa8::switchdataD_1802e4c78)[uVar3] + 0x180000000;
  local_res18 = param_3;
  local_2c8 = param_4;
  switch(*(int *)((longlong)param_1 + 0x54)) {
  case 1:
    local_2c0 = param_5;
    FUN_1802e6670(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)local_2b8._2_1_ * DAT_180b268dc;
    uVar2 = (ushort)local_2b8._1_1_;
    uVar3 = (uint)_local_2b8 & 0xff;
    uStack_2b2 = (ushort)local_2b8._3_1_;
    goto LAB_1802e4863;
  case 2:
    local_2c0 = param_5;
    FUN_1802e6670(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)local_2b8._2_1_ * DAT_180b268dc;
    uVar2 = (ushort)local_2b8._1_1_;
    uStack_2b4 = (ushort)(byte)local_2b8;
    goto LAB_1802e47ea;
  case 4:
    local_2c0 = param_5;
    puVar5 = (undefined2 *)FUN_1802e7cb0(lVar9,&local_2b8,param_1,&local_res18);
    uVar13 = half_to_float(puVar5[1]);
    auVar16._8_4_ = (int)extraout_XMM0_Qb;
    auVar16._0_8_ = uVar13;
    auVar16._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
    fVar14 = (float)half_to_float(*puVar5);
    fStack_2ac = auVar16._0_4_;
    *param_2 = fVar14;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    goto LAB_1802e4c4c;
  case 7:
    local_2c0 = param_5;
    FUN_1802e5b20(lVar9,&local_2b8,param_1,&local_res18);
    *param_2 = 1.0;
    param_2[1] = 1.0;
    param_2[2] = 1.0;
    param_2[3] = (float)(byte)local_2b8 * DAT_180b268dc;
    break;
  case 8:
    local_2c0 = param_5;
    FUN_1802e6670(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)(byte)local_2b8 * DAT_180b268dc;
    uVar2 = (ushort)local_2b8._1_1_;
    uVar3 = (uint)((ulonglong)_local_2b8 >> 0x10) & 0xff;
    uStack_2b2 = (ushort)local_2b8._3_1_;
    goto LAB_1802e4863;
  case 10:
    local_2c0 = param_5;
    FUN_1802e5d40(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b26814;
    *param_2 = (float)(ushort)local_2b8 * DAT_180b26814;
    uVar3 = (uint)((ulonglong)_local_2b8 >> 0x20) & 0xffff;
    uVar2 = local_2b8._2_2_;
    goto LAB_1802e4863;
  case 0xc:
    local_2c0 = param_5;
    FUN_1802e5b20(lVar9,&local_2b8,param_1,&local_res18);
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 1.0;
    *param_2 = (float)(byte)local_2b8 * DAT_180b268dc;
    break;
  case 0xd:
    local_2c8 = param_5;
    uVar2 = FUN_1802e5900(lVar9,param_1,&local_res18);
    *param_2 = (float)uVar2 * DAT_180b26814;
    goto LAB_1802e495a;
  case 0xe:
    local_2c0 = param_5;
    puVar5 = (undefined2 *)FUN_1802e56b0(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = (float)half_to_float(*puVar5);
    *param_2 = fVar14;
    goto LAB_1802e495a;
  case 0xf:
    local_2c0 = param_5;
    FUN_1802e71b0(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)local_2b8._2_1_ * DAT_180b268dc;
    uVar3 = (uint)_local_2b8 & 0xff;
    uStack_2b2 = (ushort)local_2b8._3_1_;
    uVar2 = (ushort)local_2b8._1_1_;
    goto LAB_1802e4863;
  case 0x11:
    local_2c0 = param_5;
    FUN_1802e6f00(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)local_2b8._2_1_ * DAT_180b268dc;
    uVar3 = (uint)_local_2b8 & 0xff;
    uStack_2b2 = (ushort)local_2b8._3_1_;
    uVar2 = (ushort)local_2b8._1_1_;
    goto LAB_1802e4863;
  case 0x13:
    local_2c0 = param_5;
    FUN_1802e6c50(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)local_2b8._2_1_ * DAT_180b268dc;
    uVar3 = (uint)_local_2b8 & 0xff;
    uStack_2b2 = (ushort)local_2b8._3_1_;
    uVar2 = (ushort)local_2b8._1_1_;
    goto LAB_1802e4863;
  case 0x14:
    local_2c8 = param_5;
    fVar14 = (float)FUN_1802e69b0(lVar9,param_1,&local_res18);
    *param_2 = fVar14;
    param_2[3] = 1.0;
    break;
  case 0x15:
    if (param_4 == 0) {
      FUN_1802e9380(&local_2b0,param_1,&local_res18,param_5);
      *param_2 = local_2b0;
      param_2[2] = 0.0;
    }
    else if (param_4 == 1) {
      lVar9 = 4;
      pfVar12 = &local_290;
      do {
        pointer_init_null(pfVar12);
        pfVar12 = pfVar12 + 2;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      FUN_1802e9030(param_1,&local_res18,param_5,&local_290);
      uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
      uVar3 = (uint)uVar2;
      fVar24 = (float)*(ushort *)((longlong)param_1 + 0x5c) * (float)local_res18 - DAT_180b26c6c;
      fVar26 = (float)uVar2 * local_res18._4_4_ - DAT_180b26c6c;
      iVar7 = (int)fVar24;
      fVar14 = fVar24;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar24)) {
        auVar20._4_4_ = fVar24;
        auVar20._0_4_ = fVar24;
        auVar20._8_8_ = 0;
        uVar3 = movmskps((uint)uVar2,auVar20);
        uVar3 = uVar3 & 1;
        fVar14 = (float)(int)(iVar7 - uVar3);
      }
      fVar24 = fVar24 - fVar14;
      iVar7 = (int)fVar26;
      fVar14 = fVar26;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar26)) {
        auVar21._4_4_ = fVar26;
        auVar21._0_4_ = fVar26;
        auVar21._8_8_ = 0;
        uVar3 = movmskps(uVar3,auVar21);
        fVar14 = (float)(int)(iVar7 - (uVar3 & 1));
      }
      local_290 = (local_288 - local_290) * fVar24 + local_290;
      param_2[2] = 0.0;
      fStack_28c = (fStack_284 - fStack_28c) * fVar24 + fStack_28c;
      *param_2 = (((local_278 - local_280) * fVar24 + local_280) - local_290) * (fVar26 - fVar14) +
                 local_290;
      fStack_2ac = (((fStack_274 - fStack_27c) * fVar24 + fStack_27c) - fStack_28c) *
                   (fVar26 - fVar14) + fStack_28c;
    }
    else {
      *param_2 = 0.0;
      fStack_2ac = 0.0;
      param_2[2] = 0.0;
    }
    goto LAB_1802e4c45;
  case 0x16:
    if (param_4 == 0) {
      if (DAT_180e57afd == '\0') {
        DAT_180e57afd = '\x01';
        local_2c8 = 0x7b2;
        vsnprintf_format_buffer(local_258,"Not implemented: %s (%s:%d)\n",
                      "rglImage_pixel_accessor::BC6::access",
                      "c:\\buildagent\\work\\mb3\\source\\engine\\rgl\\rglImage.h");
        OutputDebugStringA(local_258);
      }
      param_2[3] = 1.0;
      param_2[2] = 0.0;
      param_2[1] = 0.0;
      *param_2 = 0.0;
    }
    else if (param_4 == 1) {
      pfVar12 = &local_290;
      lVar9 = 4;
      do {
        asset_metadata_get_self(pfVar12);
        pfVar12 = pfVar12 + 3;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      if (DAT_180e57afc == '\0') {
        DAT_180e57afc = '\x01';
        local_2c8 = 0x7ae;
        vsnprintf_format_buffer(local_258,"Not implemented: %s (%s:%d)\n",
                      "rglImage_pixel_accessor::BC6::gather",
                      "c:\\buildagent\\work\\mb3\\source\\engine\\rgl\\rglImage.h");
        OutputDebugStringA(local_258);
      }
      uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
      uVar3 = (uint)uVar2;
      fVar24 = (float)*(ushort *)((longlong)param_1 + 0x5c) * (float)local_res18 - DAT_180b26c6c;
      fVar26 = (float)uVar2 * local_res18._4_4_ - DAT_180b26c6c;
      iVar7 = (int)fVar24;
      fVar14 = fVar24;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar24)) {
        auVar18._4_4_ = fVar24;
        auVar18._0_4_ = fVar24;
        auVar18._8_8_ = 0;
        uVar3 = movmskps((uint)uVar2,auVar18);
        uVar3 = uVar3 & 1;
        fVar14 = (float)(int)(iVar7 - uVar3);
      }
      fVar24 = fVar24 - fVar14;
      iVar7 = (int)fVar26;
      local_290 = (fStack_284 - local_290) * fVar24 + local_290;
      fStack_28c = (local_280 - fStack_28c) * fVar24 + fStack_28c;
      local_288 = (fStack_27c - local_288) * fVar24 + local_288;
      fVar14 = fVar26;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar26)) {
        auVar19._4_4_ = fVar26;
        auVar19._0_4_ = fVar26;
        auVar19._8_8_ = 0;
        uVar3 = movmskps(uVar3,auVar19);
        fVar14 = (float)(int)(iVar7 - (uVar3 & 1));
      }
      fVar26 = fVar26 - fVar14;
      param_2[3] = 1.0;
      param_2[2] = (((local_26c - local_278) * fVar24 + local_278) - local_290) * fVar26 + local_290
      ;
      param_2[1] = (((local_268 - fStack_274) * fVar24 + fStack_274) - fStack_28c) * fVar26 +
                   fStack_28c;
      *param_2 = (((local_264 - local_270) * fVar24 + local_270) - local_288) * fVar26 + local_288;
    }
    else {
      *param_2 = local_2b8;
      param_2[1] = local_2b8;
      param_2[2] = local_2b8;
      param_2[3] = 1.0;
    }
    break;
  case 0x17:
    local_2c0 = param_5;
    FUN_1802e7460(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)local_2b8._2_1_ * DAT_180b268dc;
    uVar3 = (uint)_local_2b8 & 0xff;
    uStack_2b2 = (ushort)local_2b8._3_1_;
    uVar2 = (ushort)local_2b8._1_1_;
LAB_1802e4863:
    param_2[1] = (float)uVar2 * fVar14;
    param_2[2] = (float)uVar3 * fVar14;
    param_2[3] = (float)uStack_2b2 * fVar14;
    break;
  case 0x1f:
    local_2c0 = param_5;
    puVar5 = (undefined2 *)FUN_1802e7890(lVar9,&local_2b0,param_1,&local_res18);
    fVar14 = (float)half_to_float(puVar5[2]);
    uVar13 = half_to_float(puVar5[1]);
    auVar25._8_4_ = (int)extraout_XMM0_Qb_00;
    auVar25._0_8_ = uVar13;
    auVar25._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
    uVar13 = half_to_float(*puVar5);
    auVar17._8_4_ = (int)extraout_XMM0_Qb_01;
    auVar17._0_8_ = uVar13;
    auVar17._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
    fVar24 = (float)half_to_float(puVar5[3]);
    *param_2 = auVar17._0_4_;
    param_2[1] = auVar25._0_4_;
    param_2[2] = fVar14;
    param_2[3] = fVar24;
    break;
  case 0x20:
    if (param_4 == 0) {
      uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
      uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
      local_res18._0_4_ = (float)param_3;
      iVar7 = uVar2 - 1;
      iVar10 = uVar1 - 1;
      local_res18._4_4_ = (float)((ulonglong)param_3 >> 0x20);
      iVar8 = (int)(local_res18._4_4_ * (float)iVar10);
      uVar3 = (uint)uVar2;
      if (param_5 == 0) {
        iVar10 = (int)((float)local_res18 * (float)iVar7);
        if ((iVar10 < 0) || ((int)uVar3 <= iVar10)) {
          iVar10 = (int)((uint)uVar2 + iVar10 % (int)uVar3) % (int)uVar3;
        }
        uVar11 = (uint)uVar1;
        if ((iVar8 < 0) || ((int)uVar11 <= iVar8)) {
          iVar8 = (int)((uint)uVar1 + iVar8 % (int)uVar11) % (int)uVar11;
        }
        iVar10 = iVar8 * uVar3 + iVar10;
      }
      else {
        iVar4 = (int)((float)local_res18 * (float)iVar7);
        if (iVar4 <= iVar7) {
          iVar7 = iVar4;
        }
        if (iVar8 <= iVar10) {
          iVar10 = iVar8;
        }
        iVar8 = 0;
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        iVar10 = 0;
        if (-1 < iVar7) {
          iVar10 = iVar7;
        }
        iVar10 = iVar8 * uVar3 + iVar10;
      }
      *param_2 = *(float *)(*param_1 + (longlong)iVar10 * 4);
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 1.0;
    }
    else if (param_4 == 1) {
      FUN_1802e83c0(param_1,&local_res18,param_5,&local_2b0);
      uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
      uVar3 = (uint)uVar2;
      fVar26 = (float)*(ushort *)((longlong)param_1 + 0x5c) * (float)local_res18 - DAT_180b26c6c;
      fVar24 = (float)uVar2 * local_res18._4_4_ - DAT_180b26c6c;
      iVar7 = (int)fVar26;
      fVar14 = fVar26;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar26)) {
        auVar22._4_4_ = fVar26;
        auVar22._0_4_ = fVar26;
        auVar22._8_8_ = 0;
        uVar3 = movmskps((uint)uVar2,auVar22);
        uVar3 = uVar3 & 1;
        fVar14 = (float)(int)(iVar7 - uVar3);
      }
      iVar7 = (int)fVar24;
      local_2b0 = (fStack_2ac - local_2b0) * (fVar26 - fVar14) + local_2b0;
      fVar15 = fVar24;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar24)) {
        auVar23._4_4_ = fVar24;
        auVar23._0_4_ = fVar24;
        auVar23._8_8_ = 0;
        uVar3 = movmskps(uVar3,auVar23);
        fVar15 = (float)(int)(iVar7 - (uVar3 & 1));
      }
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 1.0;
      *param_2 = (fVar24 - fVar15) *
                 (((local_2a4 - local_2a8) * (fVar26 - fVar14) + local_2a8) - local_2b0) + local_2b0
      ;
    }
    else {
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      *param_2 = 0.0;
      param_2[3] = 1.0;
    }
    break;
  case 0x21:
    local_2c0 = param_5;
    FUN_1802e5170(lVar9,&local_2b0,param_1,&local_res18);
    *param_2 = local_2b0;
    param_2[2] = local_2a8;
LAB_1802e4c45:
    param_2[3] = 1.0;
LAB_1802e4c4c:
    param_2[1] = fStack_2ac;
    break;
  case 0x22:
    local_2c0 = param_5;
    puVar6 = (undefined8 *)FUN_1802e5430(lVar9,&local_2b0,param_1,&local_res18);
    uVar13 = puVar6[1];
    *(undefined8 *)param_2 = *puVar6;
    *(undefined8 *)(param_2 + 2) = uVar13;
    break;
  case 0x28:
    local_2c0 = param_5;
    FUN_1802e6090(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b26814;
    *param_2 = (float)(ushort)local_2b8 * DAT_180b26814;
    uVar2 = local_2b8._2_2_;
    goto LAB_1802e47ea;
  case 0x29:
    local_2c0 = param_5;
    FUN_1802e6380(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)(byte)local_2b8 * DAT_180b268dc;
    uStack_2b4 = (ushort)local_2b8._2_1_;
    uVar2 = (ushort)local_2b8._1_1_;
    goto LAB_1802e47ea;
  case 0x2a:
    local_2c0 = param_5;
    FUN_1802e6380(lVar9,&local_2b8,param_1,&local_res18);
    fVar14 = DAT_180b268dc;
    *param_2 = (float)local_2b8._2_1_ * DAT_180b268dc;
    uStack_2b4 = (ushort)(byte)local_2b8;
    uVar2 = (ushort)local_2b8._1_1_;
LAB_1802e47ea:
    param_2[3] = 1.0;
    param_2[2] = (float)uStack_2b4 * fVar14;
    param_2[1] = (float)uVar2 * fVar14;
    break;
  case 0x2d:
    local_2c0 = param_5;
    FUN_1802e5b20(lVar9,&local_2b8,param_1,&local_res18);
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    *param_2 = (float)(byte)local_2b8;
    break;
  case 0x2e:
    local_2c8 = param_5;
    uVar2 = FUN_1802e5900(lVar9,param_1,&local_res18);
    *param_2 = (float)uVar2;
LAB_1802e495a:
    param_2[1] = 1.0;
    param_2[2] = 1.0;
    param_2[3] = 1.0;
  }
  return param_2;
}




/* FUN_1802e4d30 @ 0x1802e4d30 */

bool FUN_1802e4d30(longlong *param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  
  if ((((*(short *)((longlong)param_1 + 0x62) != 0) &&
       (bVar1 = *(byte *)((longlong)param_1 + 0x65), bVar1 != 0)) &&
      (uVar2 = *(ushort *)((longlong)param_1 + 0x5c), uVar2 != 0)) &&
     (uVar3 = *(ushort *)((longlong)param_1 + 0x5e), uVar3 != 0)) {
    lVar14 = 0;
    uVar8 = 1;
    if (1 < uVar2) {
      uVar8 = (uint)uVar2;
    }
    uVar5 = 1;
    if (1 < uVar3) {
      uVar5 = (uint)uVar3;
    }
    uVar9 = 1;
    if (1 < *(ushort *)(param_1 + 0xc)) {
      uVar9 = (uint)*(ushort *)(param_1 + 0xc);
    }
    if (bVar1 != 0) {
      iVar4 = *(int *)((longlong)param_1 + 0x54);
      uVar15 = (ulonglong)bVar1;
      uVar11 = (ulonglong)(iVar4 - 0xf);
      do {
        uVar10 = (ulonglong)uVar5;
        uVar13 = (ulonglong)uVar9;
        if ((uint)uVar11 < 9) {
                    /* WARNING: Could not recover jumptable at 0x0001802e4de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*(code *)((ulonglong)*(uint *)(&DAT_1802e4f08 + uVar11 * 4) + 0x180000000))
                            ((code *)((ulonglong)*(uint *)(&DAT_1802e4f08 + uVar11 * 4) +
                                     0x180000000));
          return (bool)uVar6;
        }
        iVar7 = FUN_1802e3c20(iVar4);
        uVar9 = (uint)uVar10 >> 1;
        lVar14 = lVar14 + (uVar13 & 0xffffffff) *
                          (ulonglong)(iVar7 * uVar8 + 7 >> 3) * (uVar10 & 0xffffffff);
        uVar5 = 1;
        if (1 < uVar9) {
          uVar5 = uVar9;
        }
        uVar9 = uVar8 >> 1;
        uVar8 = 1;
        if (1 < uVar9) {
          uVar8 = uVar9;
        }
        uVar12 = (uint)uVar13 >> 1;
        uVar9 = 1;
        if (1 < uVar12) {
          uVar9 = uVar12;
        }
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    lVar14 = (ulonglong)*(ushort *)((longlong)param_1 + 0x62) * lVar14;
    param_1[1] = lVar14;
    if ((char)param_1[2] == '\0') {
      if (*param_1 != 0) {
        FUN_18074b280();
        lVar14 = param_1[1];
      }
      *param_1 = 0;
    }
    lVar14 = crash_write_dump(DAT_180d9d9a8,lVar14,0x10,*(undefined1 *)((longlong)param_1 + 0x12));
    *param_1 = lVar14;
    *(undefined1 *)(param_1 + 2) = 0;
    return lVar14 != 0;
  }
  return true;
}




/* FUN_1802e4f30 @ 0x1802e4f30 */

bool FUN_1802e4f30(int param_1)

{
  if (((((param_1 != 1) && (param_1 != 7)) && (param_1 != 8)) &&
      (((param_1 != 0x38 && (param_1 != 9)) &&
       ((param_1 != 10 && ((param_1 != 0xf && (param_1 != 0x10)))))))) &&
     ((param_1 != 0x11 &&
      ((((param_1 != 0x12 && (param_1 != 0x13)) && (param_1 != 0x1f)) && (param_1 != 0x22)))))) {
    return param_1 == 0x2b;
  }
  return true;
}




/* FUN_1802e4f90 @ 0x1802e4f90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1802e4f90(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  FILE *_File;
  undefined1 auStack_d8 [32];
  int local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  FILE *local_a0;
  undefined8 local_90;
  undefined **local_88 [12];
  ulonglong local_28;
  
  local_90 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  uVar2 = FUN_18071fdd0();
  if (((char)uVar2 != '\0') && (uVar2 = FUN_180729830(param_1), 3 < uVar2)) {
    local_a8 = 0;
    local_a0 = (FILE *)0x0;
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(param_1 + 8);
    }
    uVar2 = FUN_180729d70(&local_a8,puVar4,&DAT_180ae4190);
    _File = local_a0;
    if (local_a0 != (FILE *)0x0) {
      fread(&local_b8,4,1,local_a0);
      if (((local_b8 == 0x30484354) && (fread(&local_b4,4,1,_File), local_b4 == 3)) &&
         (fread(&local_b0,4,1,_File), local_b0 == 0x58)) {
        fread(&local_ac,4,1,_File);
        fread(param_2 + 7,0x58,1,_File);
        uVar3 = const_string64_init_from_cstr(local_88,param_2 + 7);
        uVar1 = render_texture_format_to_dxgi(uVar3);
        param_2[0x17] = uVar1;
        local_88[0] = rglString_base::vftable;
        FUN_1802e4d30(param_2 + 2);
        *param_2 = local_ac;
        fread(*(void **)(param_2 + 2),*(size_t *)(param_2 + 4),1,_File);
        fclose(_File);
        local_a0 = (FILE *)0x0;
        LOCK();
        DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
        UNLOCK();
        uVar2 = 1;
        _File = (FILE *)0x0;
      }
      else {
        uVar2 = 0;
      }
      if (_File == (FILE *)0x0) {
        return uVar2;
      }
      fclose(_File);
      LOCK();
      UNLOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      return uVar2;
    }
  }
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_1802e5170 @ 0x1802e5170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_1802e5170(undefined8 param_1,float *param_2,longlong *param_3,float *param_4,int param_5
                     ,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auStack_98 [32];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar10 = uVar1 - 1;
    iVar6 = uVar2 - 1;
    iVar4 = (int)((float)iVar10 * *param_4);
    iVar5 = (int)((float)iVar6 * param_4[1]);
    uVar3 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar4 < 0) || ((int)uVar3 <= iVar4)) {
        iVar4 = (int)((uint)uVar1 + iVar4 % (int)uVar3) % (int)uVar3;
      }
      uVar9 = (uint)uVar2;
      if ((iVar5 < 0) || ((int)uVar9 <= iVar5)) {
        iVar5 = (int)((uint)uVar2 + iVar5 % (int)uVar9) % (int)uVar9;
      }
      iVar4 = iVar4 + iVar5 * uVar3;
    }
    else {
      if (iVar4 <= iVar10) {
        iVar10 = iVar4;
      }
      if (iVar5 <= iVar6) {
        iVar6 = iVar5;
      }
      iVar5 = 0;
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      iVar4 = 0;
      if (-1 < iVar10) {
        iVar4 = iVar10;
      }
      iVar4 = iVar4 + iVar5 * uVar3;
    }
    lVar8 = *param_3;
    *(undefined8 *)param_2 = *(undefined8 *)(lVar8 + (longlong)iVar4 * 0xc);
    param_2[2] = *(float *)(lVar8 + (longlong)iVar4 * 0xc + 8);
  }
  else if (param_5 == 1) {
    pfVar7 = &local_78;
    lVar8 = 4;
    do {
      asset_metadata_get_self(pfVar7);
      pfVar7 = pfVar7 + 3;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    FUN_1802e7f80(param_3,param_4,param_6,&local_78);
    uVar1 = *(ushort *)((longlong)param_3 + 0x5e);
    uVar3 = (uint)uVar1;
    fVar15 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar14 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar4 = (int)fVar15;
    fVar11 = fVar15;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar15)) {
      auVar12._4_4_ = fVar15;
      auVar12._0_4_ = fVar15;
      auVar12._8_8_ = 0;
      uVar3 = movmskps((uint)uVar1,auVar12);
      uVar3 = uVar3 & 1;
      fVar11 = (float)(int)(iVar4 - uVar3);
    }
    fVar15 = fVar15 - fVar11;
    iVar4 = (int)fVar14;
    local_78 = (local_6c - local_78) * fVar15 + local_78;
    local_74 = (local_68 - local_74) * fVar15 + local_74;
    local_70 = (local_64 - local_70) * fVar15 + local_70;
    fVar11 = fVar14;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar14)) {
      auVar13._4_4_ = fVar14;
      auVar13._0_4_ = fVar14;
      auVar13._8_8_ = 0;
      uVar3 = movmskps(uVar3,auVar13);
      fVar11 = (float)(int)(iVar4 - (uVar3 & 1));
    }
    fVar14 = fVar14 - fVar11;
    *param_2 = (((local_54 - local_60) * fVar15 + local_60) - local_78) * fVar14 + local_78;
    param_2[1] = (((local_50 - local_5c) * fVar15 + local_5c) - local_74) * fVar14 + local_74;
    param_2[2] = (((local_4c - local_58) * fVar15 + local_58) - local_70) * fVar14 + local_70;
  }
  return param_2;
}




/* FUN_1802e5430 @ 0x1802e5430 */

float * FUN_1802e5430(undefined8 param_1,float *param_2,longlong *param_3,float *param_4,int param_5
                     ,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar10 = uVar1 - 1;
    iVar8 = uVar2 - 1;
    iVar6 = (int)((float)iVar10 * *param_4);
    iVar7 = (int)((float)iVar8 * param_4[1]);
    uVar4 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar6 < 0) || ((int)uVar4 <= iVar6)) {
        iVar6 = (int)((uint)uVar1 + iVar6 % (int)uVar4) % (int)uVar4;
      }
      uVar9 = (uint)uVar2;
      if ((iVar7 < 0) || ((int)uVar9 <= iVar7)) {
        iVar7 = (int)((uint)uVar2 + iVar7 % (int)uVar9) % (int)uVar9;
      }
      iVar6 = iVar6 + uVar4 * iVar7;
    }
    else {
      if (iVar6 <= iVar10) {
        iVar10 = iVar6;
      }
      if (iVar7 <= iVar8) {
        iVar8 = iVar7;
      }
      iVar7 = 0;
      if (-1 < iVar8) {
        iVar7 = iVar8;
      }
      iVar6 = 0;
      if (-1 < iVar10) {
        iVar6 = iVar10;
      }
      iVar6 = iVar6 + iVar7 * uVar4;
    }
    puVar5 = (undefined8 *)((longlong)iVar6 * 0x10 + *param_3);
    uVar3 = puVar5[1];
    *(undefined8 *)param_2 = *puVar5;
    *(undefined8 *)(param_2 + 2) = uVar3;
  }
  else if (param_5 == 1) {
    FUN_1802e81b0(param_3,param_4,param_6,&local_58);
    uVar1 = *(ushort *)((longlong)param_3 + 0x5e);
    uVar4 = (uint)uVar1;
    fVar15 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar14 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar6 = (int)fVar15;
    fVar11 = fVar15;
    if ((iVar6 != -0x80000000) && ((float)iVar6 != fVar15)) {
      auVar12._4_4_ = fVar15;
      auVar12._0_4_ = fVar15;
      auVar12._8_8_ = 0;
      uVar4 = movmskps((uint)uVar1,auVar12);
      uVar4 = uVar4 & 1;
      fVar11 = (float)(int)(iVar6 - uVar4);
    }
    fVar15 = fVar15 - fVar11;
    iVar6 = (int)fVar14;
    local_58 = (local_48 - local_58) * fVar15 + local_58;
    local_54 = (local_44 - local_54) * fVar15 + local_54;
    local_50 = (local_40 - local_50) * fVar15 + local_50;
    fVar11 = fVar14;
    if ((iVar6 != -0x80000000) && ((float)iVar6 != fVar14)) {
      auVar13._4_4_ = fVar14;
      auVar13._0_4_ = fVar14;
      auVar13._8_8_ = 0;
      uVar4 = movmskps(uVar4,auVar13);
      fVar11 = (float)(int)(iVar6 - (uVar4 & 1));
    }
    fVar14 = fVar14 - fVar11;
    param_2[3] = 3.4028235e+38;
    *param_2 = (((local_28 - local_38) * fVar15 + local_38) - local_58) * fVar14 + local_58;
    param_2[1] = (((local_24 - local_34) * fVar15 + local_34) - local_54) * fVar14 + local_54;
    param_2[2] = (((local_20 - local_30) * fVar15 + local_30) - local_50) * fVar14 + local_50;
  }
  else {
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
  }
  return param_2;
}




/* FUN_1802e56b0 @ 0x1802e56b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2 *
FUN_1802e56b0(undefined8 param_1,undefined2 *param_2,longlong *param_3,float *param_4,int param_5,
             int param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar16;
  undefined1 auStack_68 [32];
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  ulonglong local_40;
  undefined1 auVar15 [16];
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar12 = uVar1 - 1;
    iVar6 = uVar2 - 1;
    iVar10 = (int)((float)iVar12 * *param_4);
    iVar5 = (int)((float)iVar6 * param_4[1]);
    uVar9 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar10 < 0) || ((int)uVar9 <= iVar10)) {
        iVar10 = (int)((uint)uVar1 + iVar10 % (int)uVar9) % (int)uVar9;
      }
      uVar11 = (uint)uVar2;
      if ((iVar5 < 0) || ((int)uVar11 <= iVar5)) {
        iVar5 = (int)((uint)uVar2 + iVar5 % (int)uVar11) % (int)uVar11;
      }
      iVar10 = uVar9 * iVar5 + iVar10;
    }
    else {
      if (iVar10 <= iVar12) {
        iVar12 = iVar10;
      }
      if (iVar5 <= iVar6) {
        iVar6 = iVar5;
      }
      iVar5 = 0;
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      iVar10 = 0;
      if (-1 < iVar12) {
        iVar10 = iVar12;
      }
      iVar10 = iVar5 * uVar9 + iVar10;
    }
    uVar3 = *(undefined2 *)(*param_3 + (longlong)iVar10 * 2);
  }
  else {
    if (param_5 != 1) {
      return param_2;
    }
    puVar7 = &local_48;
    lVar8 = 4;
    do {
      asset_metadata_get_self(puVar7);
      puVar7 = puVar7 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    FUN_1802e85c0(param_3,param_4,param_6,&local_48);
    fVar16 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    auVar14 = ZEXT416((uint)((float)*(ushort *)((longlong)param_3 + 0x5e) * param_4[1] -
                            DAT_180b26c6c));
    if (((int)fVar16 != -0x80000000) && ((float)(int)fVar16 != fVar16)) {
      auVar13._4_4_ = fVar16;
      auVar13._0_4_ = fVar16;
      auVar13._8_8_ = 0;
      movmskps((uint)*(ushort *)((longlong)param_3 + 0x5e),auVar13);
    }
    half_to_float(local_48);
    half_to_float(local_44);
    half_to_float(local_46);
    uVar4 = half_to_float(local_42);
    fVar16 = auVar14._0_4_;
    if (((int)fVar16 != -0x80000000) && ((float)(int)fVar16 != fVar16)) {
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_4_ = auVar14._4_4_;
      auVar15._12_4_ = auVar14._4_4_;
      auVar14._8_8_ = auVar15._8_8_;
      auVar14._4_4_ = fVar16;
      auVar14._0_4_ = fVar16;
      movmskps(uVar4,auVar14);
    }
    uVar3 = float_to_half();
  }
  *param_2 = uVar3;
  return param_2;
}




/* FUN_1802e5900 @ 0x1802e5900 */

uint FUN_1802e5900(undefined8 param_1,longlong *param_2,float *param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  undefined8 local_res8;
  
  if (param_4 == 0) {
    uVar1 = *(ushort *)((longlong)param_2 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_2 + 0x5e);
    iVar4 = uVar1 - 1;
    iVar5 = uVar2 - 1;
    iVar6 = (int)((float)iVar4 * *param_3);
    iVar7 = (int)((float)iVar5 * param_3[1]);
    uVar3 = (uint)uVar1;
    if (param_5 == 0) {
      if ((iVar6 < 0) || ((int)uVar3 <= iVar6)) {
        iVar6 = (int)((uint)uVar1 + iVar6 % (int)uVar3) % (int)uVar3;
      }
      uVar8 = (uint)uVar2;
      if ((iVar7 < 0) || ((int)uVar8 <= iVar7)) {
        iVar7 = (int)((uint)uVar2 + iVar7 % (int)uVar8) % (int)uVar8;
      }
      iVar6 = uVar3 * iVar7 + iVar6;
    }
    else {
      if (iVar6 <= iVar4) {
        iVar4 = iVar6;
      }
      if (iVar7 <= iVar5) {
        iVar5 = iVar7;
      }
      iVar7 = 0;
      if (-1 < iVar5) {
        iVar7 = iVar5;
      }
      iVar6 = 0;
      if (-1 < iVar4) {
        iVar6 = iVar4;
      }
      iVar6 = iVar7 * uVar3 + iVar6;
    }
    return (uint)*(ushort *)(*param_2 + (longlong)iVar6 * 2);
  }
  if (param_4 != 1) {
    return 0;
  }
  local_res8 = param_1;
  FUN_1802e85c0(param_2,param_3,param_5,&local_res8);
  fVar14 = (float)*(ushort *)((longlong)param_2 + 0x5c) * *param_3 - DAT_180b26c6c;
  fVar13 = (float)*(ushort *)((longlong)param_2 + 0x5e) * param_3[1] - DAT_180b26c6c;
  iVar4 = (int)fVar14;
  fVar9 = fVar14;
  if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar14)) {
    auVar10._4_4_ = fVar14;
    auVar10._0_4_ = fVar14;
    auVar10._8_8_ = 0;
    uVar3 = movmskps((uint)*(ushort *)((longlong)param_2 + 0x5e),auVar10);
    fVar9 = (float)(int)(iVar4 - (uVar3 & 1));
  }
  iVar4 = (uint)local_res8._2_2_ - (uint)(ushort)local_res8;
  iVar5 = (int)fVar13;
  iVar6 = (int)((float)iVar4 * (fVar14 - fVar9) + (float)(ushort)local_res8);
  fVar11 = fVar13;
  if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar13)) {
    auVar12._4_4_ = fVar13;
    auVar12._0_4_ = fVar13;
    auVar12._8_8_ = 0;
    uVar3 = movmskps(iVar4,auVar12);
    fVar11 = (float)(int)(iVar5 - (uVar3 & 1));
  }
  return (int)((fVar13 - fVar11) *
               (float)((int)((float)(int)((uint)local_res8._6_2_ - (uint)local_res8._4_2_) *
                             (fVar14 - fVar9) + (float)local_res8._4_2_) - iVar6) + (float)iVar6);
}




/* FUN_1802e5b20 @ 0x1802e5b20 */

char * FUN_1802e5b20(undefined8 param_1,char *param_2,longlong *param_3,float *param_4,uint param_5,
                    int param_6)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar10 = uVar1 - 1;
    iVar7 = uVar2 - 1;
    iVar5 = (int)((float)iVar10 * *param_4);
    iVar6 = (int)((float)iVar7 * param_4[1]);
    uVar4 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar5 < 0) || ((int)uVar4 <= iVar5)) {
        iVar5 = (int)((uint)uVar1 + iVar5 % (int)uVar4) % (int)uVar4;
      }
      uVar11 = (uint)uVar2;
      if ((iVar6 < 0) || ((int)uVar11 <= iVar6)) {
        iVar6 = (int)((uint)uVar2 + iVar6 % (int)uVar11) % (int)uVar11;
      }
      iVar5 = iVar5 + uVar4 * iVar6;
    }
    else {
      if (iVar5 <= iVar10) {
        iVar10 = iVar5;
      }
      if (iVar6 <= iVar7) {
        iVar7 = iVar6;
      }
      iVar6 = 0;
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      iVar5 = 0;
      if (-1 < iVar10) {
        iVar5 = iVar10;
      }
      iVar5 = iVar5 + iVar6 * uVar4;
    }
    cVar3 = *(char *)((longlong)iVar5 + *param_3);
  }
  else {
    if (param_5 != 1) {
      return param_2;
    }
    puVar8 = &param_5;
    lVar9 = 4;
    do {
      asset_metadata_get_self(puVar8);
      puVar8 = (undefined4 *)((longlong)puVar8 + 1);
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    FUN_1802e87c0(param_3,param_4,param_6,&param_5);
    fVar17 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar16 = (float)*(ushort *)((longlong)param_3 + 0x5e) * param_4[1] - DAT_180b26c6c;
    iVar5 = (int)fVar17;
    fVar12 = fVar17;
    if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar17)) {
      auVar14._4_4_ = fVar17;
      auVar14._0_4_ = fVar17;
      auVar14._8_8_ = 0;
      uVar4 = movmskps((uint)*(ushort *)((longlong)param_3 + 0x5e),auVar14);
      fVar12 = (float)(int)(iVar5 - (uVar4 & 1));
    }
    iVar5 = (int)fVar16;
    iVar10 = (int)((float)(int)((param_5 >> 8 & 0xff) - (param_5 & 0xff)) * (fVar17 - fVar12)) +
             (param_5 & 0xff);
    fVar13 = fVar16;
    if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar16)) {
      auVar15._4_4_ = fVar16;
      auVar15._0_4_ = fVar16;
      auVar15._8_8_ = 0;
      uVar4 = movmskps(param_5 & 0xff,auVar15);
      fVar13 = (float)(int)(iVar5 - (uVar4 & 1));
    }
    uVar4 = param_5 >> 0x10 & 0xff;
    cVar3 = (char)(int)((fVar16 - fVar13) *
                       (float)(int)(((int)((float)(int)((param_5 >> 0x18) - uVar4) *
                                          (fVar17 - fVar12)) - iVar10) + uVar4)) + (char)iVar10;
  }
  *param_2 = cVar3;
  return param_2;
}




/* FUN_1802e5d40 @ 0x1802e5d40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

short * FUN_1802e5d40(undefined8 param_1,short *param_2,longlong *param_3,float *param_4,int param_5
                     ,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auStack_88 [32];
  short local_68;
  short local_64;
  short local_60;
  short local_5c;
  ushort local_58;
  ushort local_56;
  ushort local_54;
  ushort local_52;
  ushort local_50;
  ushort local_4e;
  ushort local_4c;
  ushort local_4a;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar4 = uVar1 - 1;
    iVar5 = uVar2 - 1;
    iVar8 = (int)((float)iVar4 * *param_4);
    iVar9 = (int)((float)iVar5 * param_4[1]);
    uVar3 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar8 < 0) || ((int)uVar3 <= iVar8)) {
        iVar8 = (int)((uint)uVar1 + iVar8 % (int)uVar3) % (int)uVar3;
      }
      uVar10 = (uint)uVar2;
      if ((iVar9 < 0) || ((int)uVar10 <= iVar9)) {
        iVar9 = (int)((uint)uVar2 + iVar9 % (int)uVar10) % (int)uVar10;
      }
      iVar8 = iVar9 * uVar3 + iVar8;
    }
    else {
      if (iVar8 <= iVar4) {
        iVar4 = iVar8;
      }
      if (iVar9 <= iVar5) {
        iVar5 = iVar9;
      }
      iVar9 = 0;
      if (-1 < iVar5) {
        iVar9 = iVar5;
      }
      iVar8 = 0;
      if (-1 < iVar4) {
        iVar8 = iVar4;
      }
      iVar8 = iVar9 * uVar3 + iVar8;
    }
    *(undefined8 *)param_2 = *(undefined8 *)(*param_3 + (longlong)iVar8 * 8);
  }
  else if (param_5 == 1) {
    puVar6 = &local_58;
    lVar7 = 4;
    do {
      asset_metadata_get_self(puVar6);
      puVar6 = puVar6 + 4;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    FUN_1802e89c0(param_3,param_4,param_6,&local_58);
    uVar1 = *(ushort *)((longlong)param_3 + 0x5e);
    uVar3 = (uint)uVar1;
    fVar15 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar14 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar4 = (int)fVar15;
    fVar11 = fVar15;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar15)) {
      auVar12._4_4_ = fVar15;
      auVar12._0_4_ = fVar15;
      auVar12._8_8_ = 0;
      uVar3 = movmskps((uint)uVar1,auVar12);
      uVar3 = uVar3 & 1;
      fVar11 = (float)(int)(iVar4 - uVar3);
    }
    fVar15 = fVar15 - fVar11;
    iVar4 = (int)fVar14;
    fVar11 = fVar14;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar14)) {
      auVar13._4_4_ = fVar14;
      auVar13._0_4_ = fVar14;
      auVar13._8_8_ = 0;
      uVar3 = movmskps(uVar3,auVar13);
      fVar11 = (float)(int)(iVar4 - (uVar3 & 1));
    }
    fVar14 = fVar14 - fVar11;
    iVar9 = (int)((float)(int)((uint)local_4c - (uint)local_54) * fVar15) + (uint)local_54;
    iVar4 = (int)((float)(int)((uint)local_4e - (uint)local_56) * fVar15) + (uint)local_56;
    iVar5 = (int)((float)(int)((uint)local_50 - (uint)local_58) * fVar15) + (uint)local_58;
    iVar8 = (int)((float)(int)((uint)local_4a - (uint)local_52) * fVar15) + (uint)local_52;
    local_68 = (short)(int)((float)(int)(((int)((float)(int)((uint)local_3c - (uint)local_44) *
                                               fVar15) - iVar9) + (uint)local_44) * fVar14) +
               (short)iVar9;
    local_64 = (short)(int)((float)(int)(((int)((float)(int)((uint)local_3e - (uint)local_46) *
                                               fVar15) - iVar4) + (uint)local_46) * fVar14) +
               (short)iVar4;
    local_60 = (short)(int)((float)(int)(((int)((float)(int)((uint)local_40 - (uint)local_48) *
                                               fVar15) - iVar5) + (uint)local_48) * fVar14) +
               (short)iVar5;
    local_5c = (short)(int)((float)(int)(((int)((float)(int)((uint)local_3a - (uint)local_42) *
                                               fVar15) - iVar8) + (uint)local_42) * fVar14) +
               (short)iVar8;
    *param_2 = local_60;
    param_2[1] = local_64;
    param_2[2] = local_68;
    param_2[3] = local_5c;
  }
  return param_2;
}




/* FUN_1802e6090 @ 0x1802e6090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

short * FUN_1802e6090(undefined8 param_1,short *param_2,longlong *param_3,float *param_4,int param_5
                     ,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  undefined1 auStack_68 [32];
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_32;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar6 = uVar1 - 1;
    iVar7 = uVar2 - 1;
    iVar5 = (int)((float)iVar6 * *param_4);
    iVar10 = (int)((float)iVar7 * param_4[1]);
    uVar4 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar5 < 0) || ((int)uVar4 <= iVar5)) {
        iVar5 = (int)((uint)uVar1 + iVar5 % (int)uVar4) % (int)uVar4;
      }
      uVar12 = (uint)uVar2;
      if ((iVar10 < 0) || ((int)uVar12 <= iVar10)) {
        iVar10 = (int)((uint)uVar2 + iVar10 % (int)uVar12) % (int)uVar12;
      }
      iVar5 = iVar5 + iVar10 * uVar4;
    }
    else {
      if (iVar5 <= iVar6) {
        iVar6 = iVar5;
      }
      if (iVar10 <= iVar7) {
        iVar7 = iVar10;
      }
      iVar10 = 0;
      if (-1 < iVar7) {
        iVar10 = iVar7;
      }
      iVar5 = 0;
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      iVar5 = iVar5 + iVar10 * uVar4;
    }
    lVar9 = *param_3;
    *(undefined4 *)param_2 = *(undefined4 *)(lVar9 + (longlong)iVar5 * 6);
    sVar3 = *(short *)(lVar9 + (longlong)iVar5 * 6 + 4);
  }
  else {
    if (param_5 != 1) {
      return param_2;
    }
    puVar8 = &local_48;
    lVar9 = 4;
    do {
      asset_metadata_get_self(puVar8);
      puVar8 = puVar8 + 3;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    FUN_1802e8bc0(param_3,param_4,param_6,&local_48);
    fVar17 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar16 = (float)*(ushort *)((longlong)param_3 + 0x5e) * param_4[1] - DAT_180b26c6c;
    iVar5 = (int)fVar17;
    fVar13 = fVar17;
    if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar17)) {
      auVar14._4_4_ = fVar17;
      auVar14._0_4_ = fVar17;
      auVar14._8_8_ = 0;
      uVar4 = movmskps((uint)*(ushort *)((longlong)param_3 + 0x5e),auVar14);
      fVar13 = (float)(int)(iVar5 - (uVar4 & 1));
    }
    fVar17 = fVar17 - fVar13;
    iVar6 = (int)fVar16;
    iVar11 = (int)((float)(int)((uint)local_3e - (uint)local_44) * fVar17) + (uint)local_44;
    iVar5 = (uint)local_42 - (uint)local_48;
    iVar7 = (int)((float)(int)((uint)local_40 - (uint)local_46) * fVar17) + (uint)local_46;
    iVar10 = (int)((float)iVar5 * fVar17) + (uint)local_48;
    fVar13 = fVar16;
    if ((iVar6 != -0x80000000) && ((float)iVar6 != fVar16)) {
      auVar15._4_4_ = fVar16;
      auVar15._0_4_ = fVar16;
      auVar15._8_8_ = 0;
      uVar4 = movmskps(iVar5,auVar15);
      fVar13 = (float)(int)(iVar6 - (uVar4 & 1));
    }
    fVar16 = fVar16 - fVar13;
    *param_2 = (short)(int)((float)(int)(((int)((float)(int)((uint)local_36 - (uint)local_3c) *
                                               fVar17) - iVar10) + (uint)local_3c) * fVar16) +
               (short)iVar10;
    param_2[1] = (short)(int)((float)(int)(((int)((float)(int)((uint)local_34 - (uint)local_3a) *
                                                 fVar17) - iVar7) + (uint)local_3a) * fVar16) +
                 (short)iVar7;
    sVar3 = (short)(int)((float)(int)(((int)((float)(int)((uint)local_32 - (uint)local_38) * fVar17)
                                      - iVar11) + (uint)local_38) * fVar16) + (short)iVar11;
  }
  param_2[2] = sVar3;
  return param_2;
}




/* FUN_1802e6380 @ 0x1802e6380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1802e6380(undefined8 param_1,char *param_2,longlong *param_3,float *param_4,int param_5,
                    int param_6)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  byte *pbVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  undefined1 auStack_68 [32];
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar6 = uVar1 - 1;
    iVar8 = uVar2 - 1;
    iVar5 = (int)((float)iVar6 * *param_4);
    iVar11 = (int)((float)iVar8 * param_4[1]);
    uVar4 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar5 < 0) || ((int)uVar4 <= iVar5)) {
        iVar5 = (int)((uint)uVar1 + iVar5 % (int)uVar4) % (int)uVar4;
      }
      uVar13 = (uint)uVar2;
      if ((iVar11 < 0) || ((int)uVar13 <= iVar11)) {
        iVar11 = (int)((uint)uVar2 + iVar11 % (int)uVar13) % (int)uVar13;
      }
      iVar5 = iVar5 + iVar11 * uVar4;
    }
    else {
      if (iVar5 <= iVar6) {
        iVar6 = iVar5;
      }
      if (iVar11 <= iVar8) {
        iVar8 = iVar11;
      }
      iVar11 = 0;
      if (-1 < iVar8) {
        iVar11 = iVar8;
      }
      iVar5 = 0;
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      iVar5 = iVar5 + iVar11 * uVar4;
    }
    puVar7 = (undefined2 *)((longlong)iVar5 * 3 + *param_3);
    *(undefined2 *)param_2 = *puVar7;
    cVar3 = *(char *)(puVar7 + 1);
  }
  else {
    if (param_5 != 1) {
      return param_2;
    }
    pbVar9 = &local_48;
    lVar10 = 4;
    do {
      asset_metadata_get_self(pbVar9);
      pbVar9 = pbVar9 + 3;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    FUN_1802e8df0(param_3,param_4,param_6,&local_48);
    fVar18 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar17 = (float)*(ushort *)((longlong)param_3 + 0x5e) * param_4[1] - DAT_180b26c6c;
    iVar5 = (int)fVar18;
    fVar14 = fVar18;
    if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar18)) {
      auVar15._4_4_ = fVar18;
      auVar15._0_4_ = fVar18;
      auVar15._8_8_ = 0;
      uVar4 = movmskps((uint)*(ushort *)((longlong)param_3 + 0x5e),auVar15);
      fVar14 = (float)(int)(iVar5 - (uVar4 & 1));
    }
    fVar18 = fVar18 - fVar14;
    iVar6 = (int)fVar17;
    iVar12 = (int)((float)(int)((uint)local_43 - (uint)local_46) * fVar18) + (uint)local_46;
    iVar5 = (uint)local_45 - (uint)local_48;
    iVar8 = (int)((float)(int)((uint)local_44 - (uint)local_47) * fVar18) + (uint)local_47;
    iVar11 = (int)((float)iVar5 * fVar18) + (uint)local_48;
    fVar14 = fVar17;
    if ((iVar6 != -0x80000000) && ((float)iVar6 != fVar17)) {
      auVar16._4_4_ = fVar17;
      auVar16._0_4_ = fVar17;
      auVar16._8_8_ = 0;
      uVar4 = movmskps(iVar5,auVar16);
      fVar14 = (float)(int)(iVar6 - (uVar4 & 1));
    }
    fVar17 = fVar17 - fVar14;
    *param_2 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3f - (uint)local_42) *
                                              fVar18) - iVar11) + (uint)local_42) * fVar17) +
               (char)iVar11;
    param_2[1] = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3e - (uint)local_41) *
                                                fVar18) - iVar8) + (uint)local_41) * fVar17) +
                 (char)iVar8;
    cVar3 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3d - (uint)local_40) * fVar18)
                                     - iVar12) + (uint)local_40) * fVar17) + (char)iVar12;
  }
  param_2[2] = cVar3;
  return param_2;
}




/* FUN_1802e6670 @ 0x1802e6670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1802e6670(undefined8 param_1,char *param_2,longlong *param_3,float *param_4,int param_5,
                    int param_6)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auStack_78 [32];
  char local_58;
  char local_54;
  char local_50;
  char local_4c;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar4 = uVar1 - 1;
    iVar5 = uVar2 - 1;
    iVar8 = (int)((float)iVar4 * *param_4);
    iVar9 = (int)((float)iVar5 * param_4[1]);
    uVar3 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar8 < 0) || ((int)uVar3 <= iVar8)) {
        iVar8 = (int)((uint)uVar1 + iVar8 % (int)uVar3) % (int)uVar3;
      }
      uVar10 = (uint)uVar2;
      if ((iVar9 < 0) || ((int)uVar10 <= iVar9)) {
        iVar9 = (int)((uint)uVar2 + iVar9 % (int)uVar10) % (int)uVar10;
      }
      iVar8 = iVar9 * uVar3 + iVar8;
    }
    else {
      if (iVar8 <= iVar4) {
        iVar4 = iVar8;
      }
      if (iVar9 <= iVar5) {
        iVar5 = iVar9;
      }
      iVar9 = 0;
      if (-1 < iVar5) {
        iVar9 = iVar5;
      }
      iVar8 = 0;
      if (-1 < iVar4) {
        iVar8 = iVar4;
      }
      iVar8 = iVar9 * uVar3 + iVar8;
    }
    *(undefined4 *)param_2 = *(undefined4 *)(*param_3 + (longlong)iVar8 * 4);
  }
  else if (param_5 == 1) {
    pbVar6 = &local_48;
    lVar7 = 4;
    do {
      asset_metadata_get_self(pbVar6);
      pbVar6 = pbVar6 + 4;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    FUN_1802e83c0(param_3,param_4,param_6,&local_48);
    uVar1 = *(ushort *)((longlong)param_3 + 0x5e);
    uVar3 = (uint)uVar1;
    fVar15 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar14 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar4 = (int)fVar15;
    fVar11 = fVar15;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar15)) {
      auVar12._4_4_ = fVar15;
      auVar12._0_4_ = fVar15;
      auVar12._8_8_ = 0;
      uVar3 = movmskps((uint)uVar1,auVar12);
      uVar3 = uVar3 & 1;
      fVar11 = (float)(int)(iVar4 - uVar3);
    }
    fVar15 = fVar15 - fVar11;
    iVar4 = (int)fVar14;
    fVar11 = fVar14;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar14)) {
      auVar13._4_4_ = fVar14;
      auVar13._0_4_ = fVar14;
      auVar13._8_8_ = 0;
      uVar3 = movmskps(uVar3,auVar13);
      fVar11 = (float)(int)(iVar4 - (uVar3 & 1));
    }
    fVar14 = fVar14 - fVar11;
    iVar9 = (int)((float)(int)((uint)local_44 - (uint)local_48) * fVar15) + (uint)local_48;
    iVar4 = (int)((float)(int)((uint)local_43 - (uint)local_47) * fVar15) + (uint)local_47;
    iVar5 = (int)((float)(int)((uint)local_42 - (uint)local_46) * fVar15) + (uint)local_46;
    iVar8 = (int)((float)(int)((uint)local_41 - (uint)local_45) * fVar15) + (uint)local_45;
    local_58 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3c - (uint)local_40) *
                                              fVar15) - iVar9) + (uint)local_40) * fVar14) +
               (char)iVar9;
    local_54 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3b - (uint)local_3f) *
                                              fVar15) - iVar4) + (uint)local_3f) * fVar14) +
               (char)iVar4;
    local_50 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3a - (uint)local_3e) *
                                              fVar15) - iVar5) + (uint)local_3e) * fVar14) +
               (char)iVar5;
    local_4c = (char)(int)((float)(int)(((int)((float)(int)((uint)local_39 - (uint)local_3d) *
                                              fVar15) - iVar8) + (uint)local_3d) * fVar14) +
               (char)iVar8;
    *param_2 = local_58;
    param_2[1] = local_54;
    param_2[2] = local_50;
    param_2[3] = local_4c;
  }
  return param_2;
}




/* FUN_1802e69b0 @ 0x1802e69b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e69b0(undefined8 param_1,longlong *param_2,float *param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  undefined1 auStack_98 [32];
  longlong local_78;
  undefined1 *local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if (param_4 == 0) {
    uVar1 = *(ushort *)((longlong)param_2 + 0x5e);
    fVar10 = (float)uVar1 * param_3[1];
    fVar9 = DAT_180b26c6c;
    if (fVar10 <= DAT_180b26c6c) {
      fVar9 = DAT_180b26f28;
    }
    uVar2 = *(ushort *)((longlong)param_2 + 0x5c);
    iVar5 = (int)(fVar10 - fVar9);
    fVar10 = (float)uVar2 * *param_3;
    fVar9 = DAT_180b26c6c;
    if (fVar10 <= DAT_180b26c6c) {
      fVar9 = DAT_180b26f28;
    }
    iVar6 = (int)(fVar10 - fVar9);
    uVar4 = (uint)uVar2;
    if (param_5 == 0) {
      if ((iVar6 < 0) || ((int)uVar4 <= iVar6)) {
        iVar6 = (int)((uint)uVar2 + iVar6 % (int)uVar4) % (int)uVar4;
      }
      uVar4 = (uint)uVar1;
      if ((iVar5 < 0) || ((int)uVar4 <= iVar5)) {
        iVar5 = (int)((uint)uVar1 + iVar5 % (int)uVar4) % (int)uVar4;
      }
    }
    else {
      if ((iVar6 < 0) || ((int)(uint)uVar2 <= iVar6)) {
        iVar3 = uVar2 - 1;
        if (iVar6 <= (int)(uVar2 - 1)) {
          iVar3 = iVar6;
        }
        iVar6 = 0;
        if (-1 < iVar3) {
          iVar6 = iVar3;
        }
      }
      if ((iVar5 < 0) || ((int)(uint)uVar1 <= iVar5)) {
        iVar3 = uVar1 - 1;
        if (iVar5 <= (int)(uVar1 - 1)) {
          iVar3 = iVar5;
        }
        iVar5 = 0;
        if (-1 < iVar3) {
          iVar5 = iVar3;
        }
      }
    }
    local_70 = local_58;
    local_78 = (ulonglong)
               ((((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) * (uint)(uVar2 >> 2) +
                ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2)) * 8) + *param_2;
    FUN_1802eba40(0,0,0x10);
  }
  else if (param_4 == 1) {
    FUN_1802e9540(param_2,param_3,param_5,local_68);
    uVar1 = *(ushort *)((longlong)param_2 + 0x5e);
    uVar4 = (uint)uVar1;
    fVar10 = (float)*(ushort *)((longlong)param_2 + 0x5c) * *param_3 - DAT_180b26c6c;
    fVar9 = (float)uVar1 * param_3[1] - DAT_180b26c6c;
    if (((int)fVar10 != -0x80000000) && ((float)(int)fVar10 != fVar10)) {
      auVar7._4_4_ = fVar10;
      auVar7._0_4_ = fVar10;
      auVar7._8_8_ = 0;
      uVar4 = movmskps((uint)uVar1,auVar7);
      uVar4 = uVar4 & 1;
    }
    if (((int)fVar9 != -0x80000000) && ((float)(int)fVar9 != fVar9)) {
      auVar8._4_4_ = fVar9;
      auVar8._0_4_ = fVar9;
      auVar8._8_8_ = 0;
      movmskps(uVar4,auVar8);
    }
  }
  return;
}




/* FUN_1802e6c50 @ 0x1802e6c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1802e6c50(undefined8 param_1,char *param_2,longlong param_3,float *param_4,int param_5,
                    undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  undefined1 auStack_78 [32];
  char local_58;
  char local_54;
  char local_50;
  char local_4c;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (param_5 == 0) {
    FUN_1802e9ba0(param_2,param_3,param_4,param_6);
  }
  else if (param_5 == 1) {
    pbVar5 = &local_48;
    lVar6 = 4;
    do {
      asset_metadata_get_self(pbVar5);
      pbVar5 = pbVar5 + 4;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    FUN_1802e9860(param_3,param_4,param_6,&local_48);
    uVar1 = *(ushort *)(param_3 + 0x5e);
    uVar2 = (uint)uVar1;
    fVar12 = (float)*(ushort *)(param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar13 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar3 = (int)fVar12;
    fVar9 = fVar12;
    if ((iVar3 != -0x80000000) && ((float)iVar3 != fVar12)) {
      auVar10._4_4_ = fVar12;
      auVar10._0_4_ = fVar12;
      auVar10._8_8_ = 0;
      uVar2 = movmskps((uint)uVar1,auVar10);
      uVar2 = uVar2 & 1;
      fVar9 = (float)(int)(iVar3 - uVar2);
    }
    fVar12 = fVar12 - fVar9;
    iVar3 = (int)fVar13;
    fVar9 = fVar13;
    if ((iVar3 != -0x80000000) && ((float)iVar3 != fVar13)) {
      auVar11._4_4_ = fVar13;
      auVar11._0_4_ = fVar13;
      auVar11._8_8_ = 0;
      uVar2 = movmskps(uVar2,auVar11);
      fVar9 = (float)(int)(iVar3 - (uVar2 & 1));
    }
    fVar13 = fVar13 - fVar9;
    iVar8 = (int)((float)(int)((uint)local_44 - (uint)local_48) * fVar12) + (uint)local_48;
    iVar3 = (int)((float)(int)((uint)local_43 - (uint)local_47) * fVar12) + (uint)local_47;
    iVar4 = (int)((float)(int)((uint)local_42 - (uint)local_46) * fVar12) + (uint)local_46;
    iVar7 = (int)((float)(int)((uint)local_41 - (uint)local_45) * fVar12) + (uint)local_45;
    local_58 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3c - (uint)local_40) *
                                              fVar12) - iVar8) + (uint)local_40) * fVar13) +
               (char)iVar8;
    local_54 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3b - (uint)local_3f) *
                                              fVar12) - iVar3) + (uint)local_3f) * fVar13) +
               (char)iVar3;
    local_50 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3a - (uint)local_3e) *
                                              fVar12) - iVar4) + (uint)local_3e) * fVar13) +
               (char)iVar4;
    local_4c = (char)(int)((float)(int)(((int)((float)(int)((uint)local_39 - (uint)local_3d) *
                                              fVar12) - iVar7) + (uint)local_3d) * fVar13) +
               (char)iVar7;
    *param_2 = local_58;
    param_2[1] = local_54;
    param_2[2] = local_50;
    param_2[3] = local_4c;
  }
  return param_2;
}




/* FUN_1802e6f00 @ 0x1802e6f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1802e6f00(undefined8 param_1,char *param_2,longlong param_3,float *param_4,int param_5,
                    undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  undefined1 auStack_78 [32];
  char local_58;
  char local_54;
  char local_50;
  char local_4c;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (param_5 == 0) {
    FUN_1802ea090(param_2,param_3,param_4,param_6);
  }
  else if (param_5 == 1) {
    pbVar5 = &local_48;
    lVar6 = 4;
    do {
      asset_metadata_get_self(pbVar5);
      pbVar5 = pbVar5 + 4;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    FUN_1802e9d50(param_3,param_4,param_6,&local_48);
    uVar1 = *(ushort *)(param_3 + 0x5e);
    uVar2 = (uint)uVar1;
    fVar12 = (float)*(ushort *)(param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar13 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar3 = (int)fVar12;
    fVar9 = fVar12;
    if ((iVar3 != -0x80000000) && ((float)iVar3 != fVar12)) {
      auVar10._4_4_ = fVar12;
      auVar10._0_4_ = fVar12;
      auVar10._8_8_ = 0;
      uVar2 = movmskps((uint)uVar1,auVar10);
      uVar2 = uVar2 & 1;
      fVar9 = (float)(int)(iVar3 - uVar2);
    }
    fVar12 = fVar12 - fVar9;
    iVar3 = (int)fVar13;
    fVar9 = fVar13;
    if ((iVar3 != -0x80000000) && ((float)iVar3 != fVar13)) {
      auVar11._4_4_ = fVar13;
      auVar11._0_4_ = fVar13;
      auVar11._8_8_ = 0;
      uVar2 = movmskps(uVar2,auVar11);
      fVar9 = (float)(int)(iVar3 - (uVar2 & 1));
    }
    fVar13 = fVar13 - fVar9;
    iVar8 = (int)((float)(int)((uint)local_44 - (uint)local_48) * fVar12) + (uint)local_48;
    iVar3 = (int)((float)(int)((uint)local_43 - (uint)local_47) * fVar12) + (uint)local_47;
    iVar4 = (int)((float)(int)((uint)local_42 - (uint)local_46) * fVar12) + (uint)local_46;
    iVar7 = (int)((float)(int)((uint)local_41 - (uint)local_45) * fVar12) + (uint)local_45;
    local_58 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3c - (uint)local_40) *
                                              fVar12) - iVar8) + (uint)local_40) * fVar13) +
               (char)iVar8;
    local_54 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3b - (uint)local_3f) *
                                              fVar12) - iVar3) + (uint)local_3f) * fVar13) +
               (char)iVar3;
    local_50 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3a - (uint)local_3e) *
                                              fVar12) - iVar4) + (uint)local_3e) * fVar13) +
               (char)iVar4;
    local_4c = (char)(int)((float)(int)(((int)((float)(int)((uint)local_39 - (uint)local_3d) *
                                              fVar12) - iVar7) + (uint)local_3d) * fVar13) +
               (char)iVar7;
    *param_2 = local_58;
    param_2[1] = local_54;
    param_2[2] = local_50;
    param_2[3] = local_4c;
  }
  return param_2;
}




/* FUN_1802e71b0 @ 0x1802e71b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1802e71b0(undefined8 param_1,char *param_2,longlong param_3,float *param_4,int param_5,
                    undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  undefined1 auStack_78 [32];
  char local_58;
  char local_54;
  char local_50;
  char local_4c;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (param_5 == 0) {
    FUN_1802ea5b0(param_2,param_3,param_4,param_6);
  }
  else if (param_5 == 1) {
    pbVar5 = &local_48;
    lVar6 = 4;
    do {
      asset_metadata_get_self(pbVar5);
      pbVar5 = pbVar5 + 4;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    FUN_1802ea240(param_3,param_4,param_6,&local_48);
    uVar1 = *(ushort *)(param_3 + 0x5e);
    uVar2 = (uint)uVar1;
    fVar12 = (float)*(ushort *)(param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar13 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar3 = (int)fVar12;
    fVar9 = fVar12;
    if ((iVar3 != -0x80000000) && ((float)iVar3 != fVar12)) {
      auVar10._4_4_ = fVar12;
      auVar10._0_4_ = fVar12;
      auVar10._8_8_ = 0;
      uVar2 = movmskps((uint)uVar1,auVar10);
      uVar2 = uVar2 & 1;
      fVar9 = (float)(int)(iVar3 - uVar2);
    }
    fVar12 = fVar12 - fVar9;
    iVar3 = (int)fVar13;
    fVar9 = fVar13;
    if ((iVar3 != -0x80000000) && ((float)iVar3 != fVar13)) {
      auVar11._4_4_ = fVar13;
      auVar11._0_4_ = fVar13;
      auVar11._8_8_ = 0;
      uVar2 = movmskps(uVar2,auVar11);
      fVar9 = (float)(int)(iVar3 - (uVar2 & 1));
    }
    fVar13 = fVar13 - fVar9;
    iVar8 = (int)((float)(int)((uint)local_44 - (uint)local_48) * fVar12) + (uint)local_48;
    iVar3 = (int)((float)(int)((uint)local_43 - (uint)local_47) * fVar12) + (uint)local_47;
    iVar4 = (int)((float)(int)((uint)local_42 - (uint)local_46) * fVar12) + (uint)local_46;
    iVar7 = (int)((float)(int)((uint)local_41 - (uint)local_45) * fVar12) + (uint)local_45;
    local_58 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3c - (uint)local_40) *
                                              fVar12) - iVar8) + (uint)local_40) * fVar13) +
               (char)iVar8;
    local_54 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3b - (uint)local_3f) *
                                              fVar12) - iVar3) + (uint)local_3f) * fVar13) +
               (char)iVar3;
    local_50 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_3a - (uint)local_3e) *
                                              fVar12) - iVar4) + (uint)local_3e) * fVar13) +
               (char)iVar4;
    local_4c = (char)(int)((float)(int)(((int)((float)(int)((uint)local_39 - (uint)local_3d) *
                                              fVar12) - iVar7) + (uint)local_3d) * fVar13) +
               (char)iVar7;
    *param_2 = local_58;
    param_2[1] = local_54;
    param_2[2] = local_50;
    param_2[3] = local_4c;
  }
  return param_2;
}




/* FUN_1802e7460 @ 0x1802e7460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1802e7460(undefined8 param_1,char *param_2,longlong *param_3,float *param_4,int param_5,
                    int param_6)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auStack_2a8 [32];
  char local_288;
  char local_284;
  char local_280;
  char local_27c;
  undefined1 local_278 [40];
  byte local_250;
  byte local_24f;
  byte local_24e;
  byte local_24d;
  byte local_24c;
  byte local_24b;
  byte local_24a;
  byte local_249;
  byte local_248;
  byte local_247;
  byte local_246;
  byte local_245;
  byte local_244;
  byte local_243;
  byte local_242;
  byte local_241;
  double local_238 [64];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    iVar6 = uVar1 - 1;
    auVar15._0_4_ = (float)iVar6 * *param_4;
    iVar7 = (int)auVar15._0_4_;
    uVar5 = local_38;
    if ((iVar7 != -0x80000000) && ((float)iVar7 != auVar15._0_4_)) {
      auVar15._4_4_ = auVar15._0_4_;
      auVar15._8_8_ = 0;
      uVar3 = movmskps((int)local_38,auVar15);
      uVar5 = (ulonglong)(uVar3 & 1);
      auVar15._0_4_ = (float)(int)(iVar7 - (uVar3 & 1));
    }
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar12 = (int)auVar15._0_4_;
    iVar7 = uVar2 - 1;
    auVar16._0_4_ = (float)iVar7 * param_4[1];
    iVar13 = (int)auVar16._0_4_;
    if ((iVar13 != -0x80000000) && ((float)iVar13 != auVar16._0_4_)) {
      auVar16._4_4_ = auVar16._0_4_;
      auVar16._8_8_ = 0;
      uVar3 = movmskps((int)uVar5,auVar16);
      auVar16._0_4_ = (float)(int)(iVar13 - (uVar3 & 1));
    }
    iVar13 = (int)auVar16._0_4_;
    uVar3 = (uint)uVar1;
    uVar4 = (uint)uVar2;
    if (param_6 == 0) {
      if ((iVar12 < 0) || ((int)uVar3 <= iVar12)) {
        iVar12 = (int)((uint)uVar1 + iVar12 % (int)uVar3) % (int)uVar3;
      }
      if ((iVar13 < 0) || ((int)uVar4 <= iVar13)) {
        iVar13 = (int)((uint)uVar2 + iVar13 % (int)uVar4) % (int)uVar4;
      }
    }
    else {
      if ((iVar12 < 0) || ((int)uVar3 <= iVar12)) {
        if (iVar12 <= iVar6) {
          iVar6 = iVar12;
        }
        iVar12 = 0;
        if (-1 < iVar6) {
          iVar12 = iVar6;
        }
      }
      if ((iVar13 < 0) || ((int)uVar4 <= iVar13)) {
        if (iVar13 <= iVar7) {
          iVar7 = iVar13;
        }
        iVar13 = 0;
        if (-1 < iVar7) {
          iVar13 = iVar7;
        }
      }
    }
    uVar8 = iVar12 >> 0x1f & 3;
    uVar3 = iVar12 + uVar8;
    uVar9 = iVar13 >> 0x1f & 3;
    uVar4 = iVar13 + uVar9;
    FUN_180499520(local_278,local_238,
                  (ulonglong)((((int)uVar3 >> 2) + (uint)(uVar1 >> 2) * ((int)uVar4 >> 2)) * 0x10) +
                  *param_3);
    lVar11 = (longlong)(int)(((uVar3 & 3) - uVar8) + ((uVar4 & 3) - uVar9) * 4);
    param_2[2] = (char)(int)local_238[lVar11 * 4];
    param_2[1] = (char)(int)local_238[lVar11 * 4 + 1];
    *param_2 = (char)(int)local_238[lVar11 * 4 + 2];
    local_27c = (char)(int)local_238[lVar11 * 4 + 3];
  }
  else {
    if (param_5 != 1) {
      return param_2;
    }
    pbVar10 = &local_250;
    lVar11 = 4;
    do {
      asset_metadata_get_self(pbVar10);
      pbVar10 = pbVar10 + 4;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    FUN_1802ea770(param_3,param_4,param_6,&local_250);
    uVar1 = *(ushort *)((longlong)param_3 + 0x5e);
    uVar3 = (uint)uVar1;
    auVar16._0_4_ = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar18 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar6 = (int)auVar16._0_4_;
    auVar15._0_4_ = auVar16._0_4_;
    if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar16._0_4_)) {
      auVar14._4_4_ = auVar16._0_4_;
      auVar14._0_4_ = auVar16._0_4_;
      auVar14._8_8_ = 0;
      uVar3 = movmskps((uint)uVar1,auVar14);
      uVar3 = uVar3 & 1;
      auVar15._0_4_ = (float)(int)(iVar6 - uVar3);
    }
    auVar16._0_4_ = auVar16._0_4_ - auVar15._0_4_;
    iVar6 = (int)fVar18;
    auVar15._0_4_ = fVar18;
    if ((iVar6 != -0x80000000) && ((float)iVar6 != fVar18)) {
      auVar17._4_4_ = fVar18;
      auVar17._0_4_ = fVar18;
      auVar17._8_8_ = 0;
      uVar3 = movmskps(uVar3,auVar17);
      auVar15._0_4_ = (float)(int)(iVar6 - (uVar3 & 1));
    }
    fVar18 = fVar18 - auVar15._0_4_;
    iVar13 = (int)((float)(int)((uint)local_24c - (uint)local_250) * auVar16._0_4_) +
             (uint)local_250;
    iVar6 = (int)((float)(int)((uint)local_24b - (uint)local_24f) * auVar16._0_4_) + (uint)local_24f
    ;
    iVar7 = (int)((float)(int)((uint)local_24a - (uint)local_24e) * auVar16._0_4_) + (uint)local_24e
    ;
    iVar12 = (int)((float)(int)((uint)local_249 - (uint)local_24d) * auVar16._0_4_) +
             (uint)local_24d;
    local_288 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_244 - (uint)local_248) *
                                               auVar16._0_4_) - iVar13) + (uint)local_248) * fVar18)
                + (char)iVar13;
    local_284 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_243 - (uint)local_247) *
                                               auVar16._0_4_) - iVar6) + (uint)local_247) * fVar18)
                + (char)iVar6;
    local_280 = (char)(int)((float)(int)(((int)((float)(int)((uint)local_242 - (uint)local_246) *
                                               auVar16._0_4_) - iVar7) + (uint)local_246) * fVar18)
                + (char)iVar7;
    local_27c = (char)(int)((float)(int)(((int)((float)(int)((uint)local_241 - (uint)local_245) *
                                               auVar16._0_4_) - iVar12) + (uint)local_245) * fVar18)
                + (char)iVar12;
    *param_2 = local_288;
    param_2[1] = local_284;
    param_2[2] = local_280;
  }
  param_2[3] = local_27c;
  return param_2;
}




/* FUN_1802e7890 @ 0x1802e7890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1802e7890(undefined8 param_1,undefined8 *param_2,longlong *param_3,float *param_4,int param_5,
             int param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined1 auStack_f8 [32];
  undefined2 local_d8;
  undefined2 local_d6;
  undefined2 local_d4;
  undefined2 local_d2;
  undefined2 local_d0;
  undefined2 local_ce;
  undefined2 local_cc;
  undefined2 local_ca;
  undefined2 local_c8;
  undefined2 local_c6;
  undefined2 local_c4;
  undefined2 local_c2;
  undefined2 local_c0;
  undefined2 local_be;
  undefined2 local_bc;
  undefined2 local_ba;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar5 = uVar1 - 1;
    iVar7 = uVar2 - 1;
    iVar10 = (int)((float)iVar5 * *param_4);
    iVar6 = (int)((float)iVar7 * param_4[1]);
    uVar4 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar10 < 0) || ((int)uVar4 <= iVar10)) {
        iVar10 = (int)((uint)uVar1 + iVar10 % (int)uVar4) % (int)uVar4;
      }
      uVar11 = (uint)uVar2;
      if ((iVar6 < 0) || ((int)uVar11 <= iVar6)) {
        iVar6 = (int)((uint)uVar2 + iVar6 % (int)uVar11) % (int)uVar11;
      }
      iVar10 = iVar6 * uVar4 + iVar10;
    }
    else {
      if (iVar10 <= iVar5) {
        iVar5 = iVar10;
      }
      if (iVar6 <= iVar7) {
        iVar7 = iVar6;
      }
      iVar6 = 0;
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      iVar10 = 0;
      if (-1 < iVar5) {
        iVar10 = iVar5;
      }
      iVar10 = iVar6 * uVar4 + iVar10;
    }
    *param_2 = *(undefined8 *)(*param_3 + (longlong)iVar10 * 8);
  }
  else if (param_5 == 1) {
    puVar8 = &local_d8;
    lVar9 = 4;
    do {
      asset_metadata_get_self(puVar8);
      puVar8 = puVar8 + 4;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    FUN_1802e89c0(param_3,param_4,param_6,&local_d8);
    uVar1 = *(ushort *)((longlong)param_3 + 0x5e);
    uVar4 = (uint)uVar1;
    fVar19 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar20 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar5 = (int)fVar19;
    fVar13 = fVar19;
    if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar19)) {
      auVar14._4_4_ = fVar19;
      auVar14._0_4_ = fVar19;
      auVar14._8_8_ = 0;
      uVar4 = movmskps((uint)uVar1,auVar14);
      uVar4 = uVar4 & 1;
      fVar13 = (float)(int)(iVar5 - uVar4);
    }
    if (((int)fVar20 != -0x80000000) && ((float)(int)fVar20 != fVar20)) {
      auVar17._4_4_ = fVar20;
      auVar17._0_4_ = fVar20;
      auVar17._8_8_ = 0;
      movmskps(uVar4,auVar17);
    }
    half_to_float(local_d4);
    uVar12 = half_to_float(local_d6);
    auVar18._8_4_ = (int)extraout_XMM0_Qb;
    auVar18._0_8_ = uVar12;
    auVar18._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
    half_to_float(local_d8);
    half_to_float(local_d2);
    half_to_float(local_c4);
    half_to_float(local_c6);
    half_to_float(local_c8);
    half_to_float(local_c2);
    half_to_float(local_cc);
    uVar12 = half_to_float(local_ce);
    auVar15._8_4_ = (int)extraout_XMM0_Qb_00;
    auVar15._0_8_ = uVar12;
    auVar15._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
    auVar16._4_12_ = auVar15._4_12_;
    auVar16._0_4_ = ((float)uVar12 - auVar18._0_4_) * (fVar19 - fVar13) + auVar18._0_4_;
    half_to_float(local_d0,auVar16._0_8_);
    half_to_float(local_ca);
    half_to_float(local_bc);
    half_to_float(local_be);
    half_to_float(local_c0);
    half_to_float(local_ba);
    uVar3 = float_to_half();
    *(undefined2 *)param_2 = uVar3;
    uVar3 = float_to_half();
    *(undefined2 *)((longlong)param_2 + 2) = uVar3;
    uVar3 = float_to_half();
    *(undefined2 *)((longlong)param_2 + 4) = uVar3;
    uVar3 = float_to_half();
    *(undefined2 *)((longlong)param_2 + 6) = uVar3;
  }
  return param_2;
}




/* FUN_1802e7cb0 @ 0x1802e7cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 *
FUN_1802e7cb0(undefined8 param_1,undefined4 *param_2,longlong *param_3,float *param_4,int param_5,
             int param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_98 [32];
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  ulonglong local_68;
  undefined8 extraout_XMM0_Qb_02;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if (param_5 == 0) {
    uVar1 = *(ushort *)((longlong)param_3 + 0x5c);
    uVar2 = *(ushort *)((longlong)param_3 + 0x5e);
    iVar5 = uVar1 - 1;
    iVar7 = uVar2 - 1;
    iVar10 = (int)((float)iVar5 * *param_4);
    iVar6 = (int)((float)iVar7 * param_4[1]);
    uVar4 = (uint)uVar1;
    if (param_6 == 0) {
      if ((iVar10 < 0) || ((int)uVar4 <= iVar10)) {
        iVar10 = (int)((uint)uVar1 + iVar10 % (int)uVar4) % (int)uVar4;
      }
      uVar11 = (uint)uVar2;
      if ((iVar6 < 0) || ((int)uVar11 <= iVar6)) {
        iVar6 = (int)((uint)uVar2 + iVar6 % (int)uVar11) % (int)uVar11;
      }
      iVar10 = iVar6 * uVar4 + iVar10;
    }
    else {
      if (iVar10 <= iVar5) {
        iVar5 = iVar10;
      }
      if (iVar6 <= iVar7) {
        iVar7 = iVar6;
      }
      iVar6 = 0;
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      iVar10 = 0;
      if (-1 < iVar5) {
        iVar10 = iVar5;
      }
      iVar10 = iVar6 * uVar4 + iVar10;
    }
    *param_2 = *(undefined4 *)(*param_3 + (longlong)iVar10 * 4);
  }
  else if (param_5 == 1) {
    puVar8 = &local_78;
    lVar9 = 4;
    do {
      asset_metadata_get_self(puVar8);
      puVar8 = puVar8 + 2;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    FUN_1802e83c0(param_3,param_4,param_6,&local_78);
    uVar1 = *(ushort *)((longlong)param_3 + 0x5e);
    uVar4 = (uint)uVar1;
    fVar26 = (float)*(ushort *)((longlong)param_3 + 0x5c) * *param_4 - DAT_180b26c6c;
    fVar27 = (float)uVar1 * param_4[1] - DAT_180b26c6c;
    iVar5 = (int)fVar26;
    fVar18 = fVar26;
    if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar26)) {
      auVar19._4_4_ = fVar26;
      auVar19._0_4_ = fVar26;
      auVar19._8_8_ = 0;
      uVar4 = movmskps((uint)uVar1,auVar19);
      uVar4 = uVar4 & 1;
      fVar18 = (float)(int)(iVar5 - uVar4);
    }
    fVar26 = fVar26 - fVar18;
    iVar5 = (int)fVar27;
    fVar18 = fVar27;
    if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar27)) {
      auVar23._4_4_ = fVar27;
      auVar23._0_4_ = fVar27;
      auVar23._8_8_ = 0;
      uVar4 = movmskps(uVar4,auVar23);
      fVar18 = (float)(int)(iVar5 - (uVar4 & 1));
    }
    uVar15 = half_to_float(local_76);
    auVar20._8_4_ = (int)extraout_XMM0_Qb;
    auVar20._0_8_ = uVar15;
    auVar20._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
    uVar15 = half_to_float(local_78);
    auVar24._8_4_ = (int)extraout_XMM0_Qb_00;
    auVar24._0_8_ = uVar15;
    auVar24._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
    fVar12 = (float)half_to_float(local_6e);
    fVar13 = (float)half_to_float(local_70);
    fVar14 = (float)half_to_float(local_72);
    fVar25 = (fVar14 - auVar20._0_4_) * fVar26 + auVar20._0_4_;
    fVar14 = (float)half_to_float(local_74);
    fVar14 = (fVar14 - auVar24._0_4_) * fVar26 + auVar24._0_4_;
    uVar15 = half_to_float(local_6a);
    auVar21._8_4_ = (int)extraout_XMM0_Qb_01;
    auVar21._0_8_ = uVar15;
    auVar21._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
    auVar22._4_12_ = auVar21._4_12_;
    auVar22._0_4_ =
         ((((float)uVar15 - fVar12) * fVar26 + fVar12) - fVar25) * (fVar27 - fVar18) + fVar25;
    auVar16._0_8_ = half_to_float(local_6c,auVar22._0_8_);
    auVar16._8_8_ = extraout_XMM0_Qb_02;
    auVar17._4_12_ = auVar16._4_12_;
    auVar17._0_4_ =
         ((((float)auVar16._0_8_ - fVar13) * fVar26 + fVar13) - fVar14) * (fVar27 - fVar18) + fVar14
    ;
    uVar3 = float_to_half(auVar17._0_8_);
    *(undefined2 *)param_2 = uVar3;
    uVar3 = float_to_half();
    *(undefined2 *)((longlong)param_2 + 2) = uVar3;
  }
  return param_2;
}




/* FUN_1802e7f80 @ 0x1802e7f80 */

void FUN_1802e7f80(longlong *param_1,float *param_2,int param_3,undefined8 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  
  if (param_3 == 0) {
    uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
    uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
    fVar16 = (float)uVar1 * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar7 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar2 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar5 = (int)(fVar16 - fVar4);
    uVar9 = (uint)uVar2;
    iVar14 = (int)((uint)uVar2 + iVar5 % (int)(uint)uVar2) % (int)uVar9;
    iVar5 = (int)((uint)uVar2 + (iVar5 + 1) % (int)uVar9) % (int)uVar9;
    uVar10 = (uint)uVar1;
    iVar6 = ((int)((uint)uVar1 + iVar7 % (int)(uint)uVar1) % (int)uVar10) * uVar9;
    uVar9 = iVar6 + iVar14;
    uVar11 = iVar6 + iVar5;
    iVar7 = ((int)((uint)uVar1 + (iVar7 + 1) % (int)uVar10) % (int)uVar10) * (uint)uVar2;
    uVar13 = iVar7 + iVar14;
    uVar10 = iVar7 + iVar5;
  }
  else {
    fVar16 = (float)*(ushort *)((longlong)param_1 + 0x5e) * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
    iVar7 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar1 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar6 = (int)(fVar16 - fVar4);
    iVar5 = uVar1 - 1;
    iVar14 = iVar6 + 1;
    if ((iVar6 < 0) || (iVar5 <= iVar6)) {
      iVar12 = iVar5;
      if (iVar6 <= iVar5) {
        iVar12 = iVar6;
      }
      if (iVar14 <= iVar5) {
        iVar5 = iVar14;
      }
      iVar6 = 0;
      if (-1 < iVar12) {
        iVar6 = iVar12;
      }
      iVar14 = 0;
      if (-1 < iVar5) {
        iVar14 = iVar5;
      }
    }
    iVar5 = *(ushort *)((longlong)param_1 + 0x5e) - 1;
    if ((iVar7 < 0) || (iVar12 = iVar7, iVar15 = iVar7 + 1, iVar8 = iVar7 + 1, iVar5 <= iVar7)) {
      iVar15 = iVar5;
      if (iVar7 <= iVar5) {
        iVar15 = iVar7;
      }
      iVar12 = 0;
      if (-1 < iVar15) {
        iVar12 = iVar15;
      }
      if (iVar7 <= iVar5) {
        iVar5 = iVar7;
      }
      iVar7 = 0;
      iVar15 = iVar12;
      iVar8 = 0;
      if (-1 < iVar5) {
        iVar7 = iVar5;
        iVar8 = iVar5;
      }
    }
    uVar10 = (uint)uVar1;
    uVar9 = (uint)uVar1 * iVar12 + iVar6;
    uVar11 = uVar10 * iVar7 + iVar14;
    uVar13 = uVar10 * iVar15 + iVar6;
    uVar10 = uVar10 * iVar8 + iVar14;
  }
  lVar3 = *param_1;
  *param_4 = *(undefined8 *)(lVar3 + (ulonglong)uVar9 * 0xc);
  *(undefined4 *)(param_4 + 1) = *(undefined4 *)(lVar3 + 8 + (ulonglong)uVar9 * 0xc);
  *(undefined8 *)((longlong)param_4 + 0xc) = *(undefined8 *)(lVar3 + (ulonglong)uVar11 * 0xc);
  *(undefined4 *)((longlong)param_4 + 0x14) = *(undefined4 *)(lVar3 + 8 + (ulonglong)uVar11 * 0xc);
  param_4[3] = *(undefined8 *)(lVar3 + (ulonglong)uVar13 * 0xc);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(lVar3 + 8 + (ulonglong)uVar13 * 0xc);
  *(undefined8 *)((longlong)param_4 + 0x24) = *(undefined8 *)(lVar3 + (ulonglong)uVar10 * 0xc);
  *(undefined4 *)((longlong)param_4 + 0x2c) = *(undefined4 *)(lVar3 + 8 + (ulonglong)uVar10 * 0xc);
  return;
}




/* FUN_1802e81b0 @ 0x1802e81b0 */

void FUN_1802e81b0(longlong *param_1,float *param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  float fVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  
  if (param_3 == 0) {
    uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
    uVar3 = *(ushort *)((longlong)param_1 + 0x5c);
    fVar18 = (float)uVar2 * param_2[1];
    fVar5 = DAT_180b26c6c;
    if (fVar18 <= DAT_180b26c6c) {
      fVar5 = DAT_180b26f28;
    }
    iVar9 = (int)(fVar18 - fVar5);
    fVar18 = (float)uVar3 * *param_2;
    fVar5 = DAT_180b26c6c;
    if (fVar18 <= DAT_180b26c6c) {
      fVar5 = DAT_180b26f28;
    }
    iVar7 = (int)(fVar18 - fVar5);
    uVar11 = (uint)uVar3;
    iVar16 = (int)((uint)uVar3 + iVar7 % (int)(uint)uVar3) % (int)uVar11;
    iVar7 = (int)((uint)uVar3 + (iVar7 + 1) % (int)uVar11) % (int)uVar11;
    uVar12 = (uint)uVar2;
    iVar8 = ((int)((uint)uVar2 + iVar9 % (int)(uint)uVar2) % (int)uVar12) * uVar11;
    uVar11 = iVar8 + iVar16;
    uVar13 = iVar8 + iVar7;
    iVar9 = ((int)((uint)uVar2 + (iVar9 + 1) % (int)uVar12) % (int)uVar12) * (uint)uVar3;
    uVar15 = iVar9 + iVar16;
    uVar12 = iVar9 + iVar7;
  }
  else {
    fVar18 = (float)*(ushort *)((longlong)param_1 + 0x5e) * param_2[1];
    fVar5 = DAT_180b26c6c;
    if (fVar18 <= DAT_180b26c6c) {
      fVar5 = DAT_180b26f28;
    }
    uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
    iVar9 = (int)(fVar18 - fVar5);
    fVar18 = (float)uVar2 * *param_2;
    fVar5 = DAT_180b26c6c;
    if (fVar18 <= DAT_180b26c6c) {
      fVar5 = DAT_180b26f28;
    }
    iVar8 = (int)(fVar18 - fVar5);
    iVar7 = uVar2 - 1;
    iVar16 = iVar8 + 1;
    if ((iVar8 < 0) || (iVar7 <= iVar8)) {
      iVar14 = iVar7;
      if (iVar8 <= iVar7) {
        iVar14 = iVar8;
      }
      if (iVar16 <= iVar7) {
        iVar7 = iVar16;
      }
      iVar8 = 0;
      if (-1 < iVar14) {
        iVar8 = iVar14;
      }
      iVar16 = 0;
      if (-1 < iVar7) {
        iVar16 = iVar7;
      }
    }
    iVar7 = *(ushort *)((longlong)param_1 + 0x5e) - 1;
    if ((iVar9 < 0) || (iVar14 = iVar9, iVar17 = iVar9 + 1, iVar10 = iVar9 + 1, iVar7 <= iVar9)) {
      iVar17 = iVar7;
      if (iVar9 <= iVar7) {
        iVar17 = iVar9;
      }
      iVar14 = 0;
      if (-1 < iVar17) {
        iVar14 = iVar17;
      }
      if (iVar9 <= iVar7) {
        iVar7 = iVar9;
      }
      iVar9 = 0;
      iVar17 = iVar14;
      iVar10 = 0;
      if (-1 < iVar7) {
        iVar9 = iVar7;
        iVar10 = iVar7;
      }
    }
    uVar12 = (uint)uVar2;
    uVar11 = (uint)uVar2 * iVar14 + iVar8;
    uVar13 = uVar12 * iVar9 + iVar16;
    uVar15 = uVar12 * iVar17 + iVar8;
    uVar12 = uVar12 * iVar10 + iVar16;
  }
  lVar4 = *param_1;
  puVar1 = (undefined8 *)(lVar4 + (ulonglong)uVar11 * 0x10);
  uVar6 = puVar1[1];
  *param_4 = *puVar1;
  param_4[1] = uVar6;
  puVar1 = (undefined8 *)(lVar4 + (ulonglong)uVar13 * 0x10);
  uVar6 = puVar1[1];
  param_4[2] = *puVar1;
  param_4[3] = uVar6;
  puVar1 = (undefined8 *)(lVar4 + (ulonglong)uVar15 * 0x10);
  uVar6 = puVar1[1];
  param_4[4] = *puVar1;
  param_4[5] = uVar6;
  puVar1 = (undefined8 *)(lVar4 + (ulonglong)uVar12 * 0x10);
  uVar6 = puVar1[1];
  param_4[6] = *puVar1;
  param_4[7] = uVar6;
  return;
}




/* FUN_1802e83c0 @ 0x1802e83c0 */

void FUN_1802e83c0(longlong *param_1,float *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  
  if (param_3 == 0) {
    uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
    uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
    fVar16 = (float)uVar1 * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar8 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar2 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar5 = (int)(fVar16 - fVar4);
    uVar10 = (uint)uVar2;
    iVar15 = (int)((uint)uVar2 + iVar5 % (int)(uint)uVar2) % (int)uVar10;
    iVar5 = (int)((uint)uVar2 + (iVar5 + 1) % (int)uVar10) % (int)uVar10;
    uVar11 = (uint)uVar1;
    iVar6 = ((int)((uint)uVar1 + iVar8 % (int)(uint)uVar1) % (int)uVar11) * uVar10;
    uVar10 = iVar6 + iVar15;
    uVar12 = iVar6 + iVar5;
    iVar8 = ((int)((uint)uVar1 + (iVar8 + 1) % (int)uVar11) % (int)uVar11) * (uint)uVar2;
    uVar14 = iVar8 + iVar15;
    uVar11 = iVar8 + iVar5;
  }
  else {
    fVar16 = (float)*(ushort *)((longlong)param_1 + 0x5e) * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
    iVar8 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar1 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar6 = (int)(fVar16 - fVar4);
    iVar5 = uVar1 - 1;
    iVar15 = iVar6 + 1;
    if ((iVar6 < 0) || (iVar5 <= iVar6)) {
      iVar13 = iVar5;
      if (iVar6 <= iVar5) {
        iVar13 = iVar6;
      }
      if (iVar15 <= iVar5) {
        iVar5 = iVar15;
      }
      iVar6 = 0;
      if (-1 < iVar13) {
        iVar6 = iVar13;
      }
      iVar15 = 0;
      if (-1 < iVar5) {
        iVar15 = iVar5;
      }
    }
    iVar5 = *(ushort *)((longlong)param_1 + 0x5e) - 1;
    if ((iVar8 < 0) || (iVar13 = iVar8, iVar7 = iVar8 + 1, iVar9 = iVar8 + 1, iVar5 <= iVar8)) {
      iVar7 = iVar5;
      if (iVar8 <= iVar5) {
        iVar7 = iVar8;
      }
      iVar13 = 0;
      if (-1 < iVar7) {
        iVar13 = iVar7;
      }
      if (iVar8 <= iVar5) {
        iVar5 = iVar8;
      }
      iVar8 = 0;
      iVar7 = iVar13;
      iVar9 = 0;
      if (-1 < iVar5) {
        iVar8 = iVar5;
        iVar9 = iVar5;
      }
    }
    uVar11 = (uint)uVar1;
    uVar10 = (uint)uVar1 * iVar13 + iVar6;
    uVar12 = uVar11 * iVar8 + iVar15;
    uVar14 = uVar11 * iVar7 + iVar6;
    uVar11 = uVar11 * iVar9 + iVar15;
  }
  lVar3 = *param_1;
  *param_4 = *(undefined4 *)(lVar3 + (ulonglong)uVar10 * 4);
  param_4[1] = *(undefined4 *)(lVar3 + (ulonglong)uVar12 * 4);
  param_4[2] = *(undefined4 *)(lVar3 + (ulonglong)uVar14 * 4);
  param_4[3] = *(undefined4 *)(lVar3 + (ulonglong)uVar11 * 4);
  return;
}




/* FUN_1802e85c0 @ 0x1802e85c0 */

void FUN_1802e85c0(longlong *param_1,float *param_2,int param_3,undefined2 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  
  if (param_3 == 0) {
    uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
    uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
    fVar16 = (float)uVar1 * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar8 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar2 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar5 = (int)(fVar16 - fVar4);
    uVar10 = (uint)uVar2;
    iVar15 = (int)((uint)uVar2 + iVar5 % (int)(uint)uVar2) % (int)uVar10;
    iVar5 = (int)((uint)uVar2 + (iVar5 + 1) % (int)uVar10) % (int)uVar10;
    uVar11 = (uint)uVar1;
    iVar6 = ((int)((uint)uVar1 + iVar8 % (int)(uint)uVar1) % (int)uVar11) * uVar10;
    uVar10 = iVar6 + iVar15;
    uVar12 = iVar6 + iVar5;
    iVar8 = ((int)((uint)uVar1 + (iVar8 + 1) % (int)uVar11) % (int)uVar11) * (uint)uVar2;
    uVar14 = iVar8 + iVar15;
    uVar11 = iVar8 + iVar5;
  }
  else {
    fVar16 = (float)*(ushort *)((longlong)param_1 + 0x5e) * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
    iVar8 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar1 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar6 = (int)(fVar16 - fVar4);
    iVar5 = uVar1 - 1;
    iVar15 = iVar6 + 1;
    if ((iVar6 < 0) || (iVar5 <= iVar6)) {
      iVar13 = iVar5;
      if (iVar6 <= iVar5) {
        iVar13 = iVar6;
      }
      if (iVar15 <= iVar5) {
        iVar5 = iVar15;
      }
      iVar6 = 0;
      if (-1 < iVar13) {
        iVar6 = iVar13;
      }
      iVar15 = 0;
      if (-1 < iVar5) {
        iVar15 = iVar5;
      }
    }
    iVar5 = *(ushort *)((longlong)param_1 + 0x5e) - 1;
    if ((iVar8 < 0) || (iVar13 = iVar8, iVar7 = iVar8 + 1, iVar9 = iVar8 + 1, iVar5 <= iVar8)) {
      iVar7 = iVar5;
      if (iVar8 <= iVar5) {
        iVar7 = iVar8;
      }
      iVar13 = 0;
      if (-1 < iVar7) {
        iVar13 = iVar7;
      }
      if (iVar8 <= iVar5) {
        iVar5 = iVar8;
      }
      iVar8 = 0;
      iVar7 = iVar13;
      iVar9 = 0;
      if (-1 < iVar5) {
        iVar8 = iVar5;
        iVar9 = iVar5;
      }
    }
    uVar11 = (uint)uVar1;
    uVar10 = (uint)uVar1 * iVar13 + iVar6;
    uVar12 = uVar11 * iVar8 + iVar15;
    uVar14 = uVar11 * iVar7 + iVar6;
    uVar11 = uVar11 * iVar9 + iVar15;
  }
  lVar3 = *param_1;
  *param_4 = *(undefined2 *)(lVar3 + (ulonglong)uVar10 * 2);
  param_4[1] = *(undefined2 *)(lVar3 + (ulonglong)uVar12 * 2);
  param_4[2] = *(undefined2 *)(lVar3 + (ulonglong)uVar14 * 2);
  param_4[3] = *(undefined2 *)(lVar3 + (ulonglong)uVar11 * 2);
  return;
}




/* FUN_1802e87c0 @ 0x1802e87c0 */

void FUN_1802e87c0(longlong *param_1,float *param_2,int param_3,undefined1 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  
  if (param_3 == 0) {
    uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
    uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
    fVar16 = (float)uVar1 * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar8 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar2 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar5 = (int)(fVar16 - fVar4);
    uVar10 = (uint)uVar2;
    iVar15 = (int)((uint)uVar2 + iVar5 % (int)(uint)uVar2) % (int)uVar10;
    iVar5 = (int)((uint)uVar2 + (iVar5 + 1) % (int)uVar10) % (int)uVar10;
    uVar11 = (uint)uVar1;
    iVar6 = ((int)((uint)uVar1 + iVar8 % (int)(uint)uVar1) % (int)uVar11) * uVar10;
    uVar10 = iVar6 + iVar15;
    uVar12 = iVar6 + iVar5;
    iVar8 = ((int)((uint)uVar1 + (iVar8 + 1) % (int)uVar11) % (int)uVar11) * (uint)uVar2;
    uVar14 = iVar8 + iVar15;
    uVar11 = iVar8 + iVar5;
  }
  else {
    fVar16 = (float)*(ushort *)((longlong)param_1 + 0x5e) * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
    iVar8 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar1 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar6 = (int)(fVar16 - fVar4);
    iVar5 = uVar1 - 1;
    iVar15 = iVar6 + 1;
    if ((iVar6 < 0) || (iVar5 <= iVar6)) {
      iVar13 = iVar5;
      if (iVar6 <= iVar5) {
        iVar13 = iVar6;
      }
      if (iVar15 <= iVar5) {
        iVar5 = iVar15;
      }
      iVar6 = 0;
      if (-1 < iVar13) {
        iVar6 = iVar13;
      }
      iVar15 = 0;
      if (-1 < iVar5) {
        iVar15 = iVar5;
      }
    }
    iVar5 = *(ushort *)((longlong)param_1 + 0x5e) - 1;
    if ((iVar8 < 0) || (iVar13 = iVar8, iVar7 = iVar8 + 1, iVar9 = iVar8 + 1, iVar5 <= iVar8)) {
      iVar7 = iVar5;
      if (iVar8 <= iVar5) {
        iVar7 = iVar8;
      }
      iVar13 = 0;
      if (-1 < iVar7) {
        iVar13 = iVar7;
      }
      if (iVar8 <= iVar5) {
        iVar5 = iVar8;
      }
      iVar8 = 0;
      iVar7 = iVar13;
      iVar9 = 0;
      if (-1 < iVar5) {
        iVar8 = iVar5;
        iVar9 = iVar5;
      }
    }
    uVar11 = (uint)uVar1;
    uVar10 = (uint)uVar1 * iVar13 + iVar6;
    uVar12 = uVar11 * iVar8 + iVar15;
    uVar14 = uVar11 * iVar7 + iVar6;
    uVar11 = uVar11 * iVar9 + iVar15;
  }
  lVar3 = *param_1;
  *param_4 = *(undefined1 *)((ulonglong)uVar10 + lVar3);
  param_4[1] = *(undefined1 *)((ulonglong)uVar12 + lVar3);
  param_4[2] = *(undefined1 *)((ulonglong)uVar14 + lVar3);
  param_4[3] = *(undefined1 *)((ulonglong)uVar11 + lVar3);
  return;
}




/* FUN_1802e89c0 @ 0x1802e89c0 */

void FUN_1802e89c0(longlong *param_1,float *param_2,int param_3,undefined8 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  
  if (param_3 == 0) {
    uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
    uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
    fVar16 = (float)uVar1 * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar8 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar2 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar5 = (int)(fVar16 - fVar4);
    uVar10 = (uint)uVar2;
    iVar15 = (int)((uint)uVar2 + iVar5 % (int)(uint)uVar2) % (int)uVar10;
    iVar5 = (int)((uint)uVar2 + (iVar5 + 1) % (int)uVar10) % (int)uVar10;
    uVar11 = (uint)uVar1;
    iVar6 = ((int)((uint)uVar1 + iVar8 % (int)(uint)uVar1) % (int)uVar11) * uVar10;
    uVar10 = iVar6 + iVar15;
    uVar12 = iVar6 + iVar5;
    iVar8 = ((int)((uint)uVar1 + (iVar8 + 1) % (int)uVar11) % (int)uVar11) * (uint)uVar2;
    uVar14 = iVar8 + iVar15;
    uVar11 = iVar8 + iVar5;
  }
  else {
    fVar16 = (float)*(ushort *)((longlong)param_1 + 0x5e) * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
    iVar8 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar1 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar6 = (int)(fVar16 - fVar4);
    iVar5 = uVar1 - 1;
    iVar15 = iVar6 + 1;
    if ((iVar6 < 0) || (iVar5 <= iVar6)) {
      iVar13 = iVar5;
      if (iVar6 <= iVar5) {
        iVar13 = iVar6;
      }
      if (iVar15 <= iVar5) {
        iVar5 = iVar15;
      }
      iVar6 = 0;
      if (-1 < iVar13) {
        iVar6 = iVar13;
      }
      iVar15 = 0;
      if (-1 < iVar5) {
        iVar15 = iVar5;
      }
    }
    iVar5 = *(ushort *)((longlong)param_1 + 0x5e) - 1;
    if ((iVar8 < 0) || (iVar13 = iVar8, iVar7 = iVar8 + 1, iVar9 = iVar8 + 1, iVar5 <= iVar8)) {
      iVar7 = iVar5;
      if (iVar8 <= iVar5) {
        iVar7 = iVar8;
      }
      iVar13 = 0;
      if (-1 < iVar7) {
        iVar13 = iVar7;
      }
      if (iVar8 <= iVar5) {
        iVar5 = iVar8;
      }
      iVar8 = 0;
      iVar7 = iVar13;
      iVar9 = 0;
      if (-1 < iVar5) {
        iVar8 = iVar5;
        iVar9 = iVar5;
      }
    }
    uVar11 = (uint)uVar1;
    uVar10 = (uint)uVar1 * iVar13 + iVar6;
    uVar12 = uVar11 * iVar8 + iVar15;
    uVar14 = uVar11 * iVar7 + iVar6;
    uVar11 = uVar11 * iVar9 + iVar15;
  }
  lVar3 = *param_1;
  *param_4 = *(undefined8 *)(lVar3 + (ulonglong)uVar10 * 8);
  param_4[1] = *(undefined8 *)(lVar3 + (ulonglong)uVar12 * 8);
  param_4[2] = *(undefined8 *)(lVar3 + (ulonglong)uVar14 * 8);
  param_4[3] = *(undefined8 *)(lVar3 + (ulonglong)uVar11 * 8);
  return;
}




/* FUN_1802e8bc0 @ 0x1802e8bc0 */

void FUN_1802e8bc0(longlong *param_1,float *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  
  if (param_3 == 0) {
    uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
    uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
    fVar16 = (float)uVar1 * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar7 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar2 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar5 = (int)(fVar16 - fVar4);
    uVar9 = (uint)uVar2;
    iVar14 = (int)((uint)uVar2 + iVar5 % (int)(uint)uVar2) % (int)uVar9;
    iVar5 = (int)((uint)uVar2 + (iVar5 + 1) % (int)uVar9) % (int)uVar9;
    uVar10 = (uint)uVar1;
    iVar6 = ((int)((uint)uVar1 + iVar7 % (int)(uint)uVar1) % (int)uVar10) * uVar9;
    uVar9 = iVar6 + iVar14;
    uVar11 = iVar6 + iVar5;
    iVar7 = ((int)((uint)uVar1 + (iVar7 + 1) % (int)uVar10) % (int)uVar10) * (uint)uVar2;
    uVar13 = iVar7 + iVar14;
    uVar10 = iVar7 + iVar5;
  }
  else {
    fVar16 = (float)*(ushort *)((longlong)param_1 + 0x5e) * param_2[1];
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
    iVar7 = (int)(fVar16 - fVar4);
    fVar16 = (float)uVar1 * *param_2;
    fVar4 = DAT_180b26c6c;
    if (fVar16 <= DAT_180b26c6c) {
      fVar4 = DAT_180b26f28;
    }
    iVar6 = (int)(fVar16 - fVar4);
    iVar5 = uVar1 - 1;
    iVar14 = iVar6 + 1;
    if ((iVar6 < 0) || (iVar5 <= iVar6)) {
      iVar12 = iVar5;
      if (iVar6 <= iVar5) {
        iVar12 = iVar6;
      }
      if (iVar14 <= iVar5) {
        iVar5 = iVar14;
      }
      iVar6 = 0;
      if (-1 < iVar12) {
        iVar6 = iVar12;
      }
      iVar14 = 0;
      if (-1 < iVar5) {
        iVar14 = iVar5;
      }
    }
    iVar5 = *(ushort *)((longlong)param_1 + 0x5e) - 1;
    if ((iVar7 < 0) || (iVar12 = iVar7, iVar15 = iVar7 + 1, iVar8 = iVar7 + 1, iVar5 <= iVar7)) {
      iVar15 = iVar5;
      if (iVar7 <= iVar5) {
        iVar15 = iVar7;
      }
      iVar12 = 0;
      if (-1 < iVar15) {
        iVar12 = iVar15;
      }
      if (iVar7 <= iVar5) {
        iVar5 = iVar7;
      }
      iVar7 = 0;
      iVar15 = iVar12;
      iVar8 = 0;
      if (-1 < iVar5) {
        iVar7 = iVar5;
        iVar8 = iVar5;
      }
    }
    uVar10 = (uint)uVar1;
    uVar9 = (uint)uVar1 * iVar12 + iVar6;
    uVar11 = uVar10 * iVar7 + iVar14;
    uVar13 = uVar10 * iVar15 + iVar6;
    uVar10 = uVar10 * iVar8 + iVar14;
  }
  lVar3 = *param_1;
  *param_4 = *(undefined4 *)(lVar3 + (ulonglong)uVar9 * 6);
  *(undefined2 *)(param_4 + 1) = *(undefined2 *)(lVar3 + 4 + (ulonglong)uVar9 * 6);
  *(undefined4 *)((longlong)param_4 + 6) = *(undefined4 *)(lVar3 + (ulonglong)uVar11 * 6);
  *(undefined2 *)((longlong)param_4 + 10) = *(undefined2 *)(lVar3 + 4 + (ulonglong)uVar11 * 6);
  param_4[3] = *(undefined4 *)(lVar3 + (ulonglong)uVar13 * 6);
  *(undefined2 *)(param_4 + 4) = *(undefined2 *)(lVar3 + 4 + (ulonglong)uVar13 * 6);
  *(undefined4 *)((longlong)param_4 + 0x12) = *(undefined4 *)(lVar3 + (ulonglong)uVar10 * 6);
  *(undefined2 *)((longlong)param_4 + 0x16) = *(undefined2 *)(lVar3 + 4 + (ulonglong)uVar10 * 6);
  return;
}




/* FUN_1802e8df0 @ 0x1802e8df0 */

void FUN_1802e8df0(longlong *param_1,float *param_2,int param_3,undefined2 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  ushort uVar4;
  longlong lVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar11;
  int iVar13;
  uint uVar14;
  uint uVar16;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  ulonglong uVar10;
  ulonglong uVar12;
  ulonglong uVar15;
  ulonglong uVar17;
  
  if (param_3 == 0) {
    uVar3 = *(ushort *)((longlong)param_1 + 0x5e);
    uVar4 = *(ushort *)((longlong)param_1 + 0x5c);
    fVar22 = (float)uVar3 * param_2[1];
    fVar6 = DAT_180b26c6c;
    if (fVar22 <= DAT_180b26c6c) {
      fVar6 = DAT_180b26f28;
    }
    iVar18 = (int)(fVar22 - fVar6);
    fVar22 = (float)uVar4 * *param_2;
    fVar6 = DAT_180b26c6c;
    if (fVar22 <= DAT_180b26c6c) {
      fVar6 = DAT_180b26f28;
    }
    iVar7 = (int)(fVar22 - fVar6);
    uVar9 = (uint)uVar4;
    iVar19 = (int)((uint)uVar4 + iVar7 % (int)(uint)uVar4) % (int)uVar9;
    iVar7 = (int)((uint)uVar4 + (iVar7 + 1) % (int)uVar9) % (int)uVar9;
    uVar14 = (uint)uVar3;
    iVar8 = ((int)((uint)uVar3 + iVar18 % (int)(uint)uVar3) % (int)uVar14) * uVar9;
    uVar11 = iVar8 + iVar19;
    uVar9 = iVar8 + iVar7;
    iVar18 = ((int)((uint)uVar3 + (iVar18 + 1) % (int)uVar14) % (int)uVar14) * (uint)uVar4;
    uVar16 = iVar18 + iVar19;
    uVar14 = iVar18 + iVar7;
  }
  else {
    fVar22 = (float)*(ushort *)((longlong)param_1 + 0x5e) * param_2[1];
    fVar6 = DAT_180b26c6c;
    if (fVar22 <= DAT_180b26c6c) {
      fVar6 = DAT_180b26f28;
    }
    uVar3 = *(ushort *)((longlong)param_1 + 0x5c);
    iVar18 = (int)(fVar22 - fVar6);
    fVar22 = (float)uVar3 * *param_2;
    fVar6 = DAT_180b26c6c;
    if (fVar22 <= DAT_180b26c6c) {
      fVar6 = DAT_180b26f28;
    }
    iVar8 = (int)(fVar22 - fVar6);
    iVar7 = uVar3 - 1;
    iVar19 = iVar8 + 1;
    if ((iVar8 < 0) || (iVar7 <= iVar8)) {
      iVar13 = iVar7;
      if (iVar8 <= iVar7) {
        iVar13 = iVar8;
      }
      if (iVar19 <= iVar7) {
        iVar7 = iVar19;
      }
      iVar8 = 0;
      if (-1 < iVar13) {
        iVar8 = iVar13;
      }
      iVar19 = 0;
      if (-1 < iVar7) {
        iVar19 = iVar7;
      }
    }
    iVar7 = *(ushort *)((longlong)param_1 + 0x5e) - 1;
    if ((iVar18 < 0) || (iVar13 = iVar18, iVar21 = iVar18 + 1, iVar20 = iVar18 + 1, iVar7 <= iVar18)
       ) {
      iVar21 = iVar7;
      if (iVar18 <= iVar7) {
        iVar21 = iVar18;
      }
      iVar13 = 0;
      if (-1 < iVar21) {
        iVar13 = iVar21;
      }
      if (iVar18 <= iVar7) {
        iVar7 = iVar18;
      }
      iVar18 = 0;
      iVar21 = iVar13;
      iVar20 = 0;
      if (-1 < iVar7) {
        iVar18 = iVar7;
        iVar20 = iVar7;
      }
    }
    uVar9 = (uint)uVar3 * iVar18 + iVar19;
    uVar16 = (uint)uVar3 * iVar21 + iVar8;
    uVar11 = (uint)uVar3 * iVar13 + iVar8;
    uVar14 = (uint)uVar3 * iVar20 + iVar19;
  }
  uVar17 = (ulonglong)uVar16;
  uVar15 = (ulonglong)uVar14;
  uVar12 = (ulonglong)uVar11;
  uVar10 = (ulonglong)uVar9;
  lVar5 = *param_1;
  lVar1 = lVar5 + uVar12 * 2;
  *param_4 = *(undefined2 *)(uVar12 + lVar1);
  lVar2 = lVar5 + uVar10 * 2;
  *(undefined1 *)(param_4 + 1) = *(undefined1 *)(uVar12 + 2 + lVar1);
  *(undefined2 *)((longlong)param_4 + 3) = *(undefined2 *)(uVar10 + lVar2);
  lVar1 = lVar5 + uVar17 * 2;
  *(undefined1 *)((longlong)param_4 + 5) = *(undefined1 *)(uVar10 + 2 + lVar2);
  param_4[3] = *(undefined2 *)(uVar17 + lVar1);
  lVar5 = lVar5 + uVar15 * 2;
  *(undefined1 *)(param_4 + 4) = *(undefined1 *)(uVar17 + 2 + lVar1);
  *(undefined2 *)((longlong)param_4 + 9) = *(undefined2 *)(uVar15 + lVar5);
  *(undefined1 *)((longlong)param_4 + 0xb) = *(undefined1 *)(uVar15 + 2 + lVar5);
  return;
}




/* FUN_1802e9030 @ 0x1802e9030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e9030(longlong *param_1,float *param_2,int param_3,undefined8 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  undefined1 auStack_298 [32];
  longlong local_278;
  undefined8 *local_270;
  int local_268;
  int local_264;
  int local_260;
  undefined8 *local_258;
  undefined8 local_248 [8];
  undefined8 auStack_208 [56];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  puVar8 = local_248;
  lVar13 = 0x40;
  local_258 = param_4;
  do {
    pointer_init_null(puVar8);
    puVar8 = puVar8 + 1;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
  fVar17 = (float)uVar1 * param_2[1];
  fVar3 = DAT_180b26c6c;
  if (fVar17 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
  iVar5 = (int)(fVar17 - fVar3);
  fVar17 = (float)uVar2 * *param_2;
  fVar3 = DAT_180b26c6c;
  if (fVar17 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar16 = iVar5 + 1;
  uVar7 = (uint)(fVar17 - fVar3);
  uVar9 = uVar7 + 1;
  uVar10 = (uint)uVar2;
  iVar12 = iVar5;
  iVar11 = iVar16;
  if (param_3 == 0) {
    if (((int)uVar7 < 0) || ((int)(uVar2 - 1) <= (int)uVar7)) {
      uVar7 = (int)((uint)uVar2 + (int)uVar7 % (int)(uint)uVar2) % (int)uVar10;
      uVar9 = (int)((uint)uVar2 + (int)uVar9 % (int)uVar10) % (int)uVar10;
    }
    if ((iVar5 < 0) || ((int)(uVar1 - 1) <= iVar5)) {
      uVar10 = (uint)uVar1;
      iVar16 = (int)((uint)uVar1 + iVar16 % (int)uVar10) % (int)uVar10;
      iVar5 = (int)((uint)uVar1 + iVar5 % (int)uVar10) % (int)uVar10;
      iVar12 = iVar5;
      iVar11 = iVar16;
    }
  }
  else {
    uVar10 = uVar2 - 1;
    if (((int)uVar7 < 0) || ((int)uVar10 <= (int)uVar7)) {
      uVar4 = uVar10;
      if ((int)uVar7 <= (int)uVar10) {
        uVar4 = uVar7;
      }
      uVar7 = 0;
      if (-1 < (int)uVar4) {
        uVar7 = uVar4;
      }
      if ((int)uVar9 <= (int)uVar10) {
        uVar10 = uVar9;
      }
      uVar9 = 0;
      if (-1 < (int)uVar10) {
        uVar9 = uVar10;
      }
    }
    iVar14 = uVar1 - 1;
    if ((iVar5 < 0) || (iVar14 <= iVar5)) {
      iVar12 = iVar14;
      if (iVar5 <= iVar14) {
        iVar12 = iVar5;
      }
      iVar16 = 0;
      if (-1 < iVar12) {
        iVar16 = iVar12;
      }
      if (iVar5 <= iVar14) {
        iVar14 = iVar5;
      }
      iVar5 = iVar16;
      iVar12 = 0;
      iVar11 = 0;
      if (-1 < iVar14) {
        iVar12 = iVar14;
        iVar11 = iVar14;
      }
    }
  }
  lVar13 = *param_1;
  uVar10 = (uint)(uVar2 >> 2);
  iVar14 = (int)(((int)uVar7 >> 0x1f & 3U) + uVar7) >> 2;
  uVar7 = uVar7 & 0x80000003;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  uVar6 = iVar5 >> 0x1f & 3;
  uVar4 = iVar5 + uVar6;
  local_260 = (uVar4 & 3) - uVar6;
  local_268 = (int)uVar4 >> 2;
  local_264 = (int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2;
  local_278 = (ulonglong)((local_268 * uVar10 + iVar14) * 0x10) + lVar13;
  iVar15 = (int)((iVar12 >> 0x1f & 3U) + iVar12) >> 2;
  iVar16 = (int)((iVar16 >> 0x1f & 3U) + iVar16) >> 2;
  local_270 = local_248;
  iVar12 = (int)((iVar11 >> 0x1f & 3U) + iVar11) >> 2;
  FUN_1802ebd10(0,0,0x40);
  iVar5 = local_264;
  if ((iVar14 != local_264) || (local_268 != iVar15)) {
    local_270 = local_248;
    local_278 = (ulonglong)((iVar15 * uVar10 + local_264) * 0x10) + lVar13;
    FUN_1802ebd10(4,0,0x40);
  }
  if (local_268 != iVar16) {
    local_270 = local_248;
    local_278 = (ulonglong)((iVar16 * uVar10 + iVar14) * 0x10) + lVar13;
    FUN_1802ebd10(0,4,0x40);
  }
  if (((iVar14 != iVar5) || (iVar16 != iVar12)) && (iVar15 != iVar12)) {
    local_270 = local_248;
    local_278 = (ulonglong)((iVar5 + iVar12 * uVar10) * 0x10) + lVar13;
    FUN_1802ebd10(4,4,0x40);
  }
  lVar13 = (longlong)local_260;
  *local_258 = local_248[(longlong)(int)uVar7 + lVar13 * 8];
  local_258[1] = auStack_208[(longlong)(int)uVar7 + lVar13 * 8];
  local_258[2] = local_248[(longlong)(int)uVar7 + 1 + lVar13 * 8];
  local_258[3] = auStack_208[(longlong)(int)uVar7 + 1 + lVar13 * 8];
  return;
}




/* FUN_1802e9380 @ 0x1802e9380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1802e9380(undefined8 *param_1,longlong *param_2,float *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  float fVar13;
  undefined1 auStack_e8 [32];
  longlong local_c8;
  undefined8 *local_c0;
  undefined8 local_b8 [16];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  puVar10 = local_b8;
  lVar11 = 0x10;
  do {
    pointer_init_null(puVar10);
    puVar10 = puVar10 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uVar1 = *(ushort *)((longlong)param_2 + 0x5e);
  fVar13 = (float)uVar1 * param_3[1];
  fVar3 = DAT_180b26c6c;
  if (fVar13 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_2 + 0x5c);
  iVar7 = (int)(fVar13 - fVar3);
  fVar13 = (float)uVar2 * *param_3;
  fVar3 = DAT_180b26c6c;
  if (fVar13 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar12 = (int)(fVar13 - fVar3);
  uVar5 = (uint)uVar2;
  if (param_4 == 0) {
    if ((iVar12 < 0) || ((int)uVar5 <= iVar12)) {
      iVar12 = (int)((uint)uVar2 + iVar12 % (int)uVar5) % (int)uVar5;
    }
    uVar5 = (uint)uVar1;
    if ((iVar7 < 0) || ((int)uVar5 <= iVar7)) {
      iVar7 = (int)((uint)uVar1 + iVar7 % (int)uVar5) % (int)uVar5;
    }
  }
  else {
    if ((iVar12 < 0) || ((int)(uint)uVar2 <= iVar12)) {
      iVar4 = uVar2 - 1;
      if (iVar12 <= (int)(uVar2 - 1)) {
        iVar4 = iVar12;
      }
      iVar12 = 0;
      if (-1 < iVar4) {
        iVar12 = iVar4;
      }
    }
    if ((iVar7 < 0) || ((int)(uint)uVar1 <= iVar7)) {
      iVar4 = uVar1 - 1;
      if (iVar7 <= (int)(uVar1 - 1)) {
        iVar4 = iVar7;
      }
      iVar7 = 0;
      if (-1 < iVar4) {
        iVar7 = iVar4;
      }
    }
  }
  uVar8 = iVar12 >> 0x1f & 3;
  uVar5 = iVar12 + uVar8;
  uVar9 = iVar7 >> 0x1f & 3;
  uVar6 = iVar7 + uVar9;
  local_c0 = local_b8;
  local_c8 = (ulonglong)((((int)uVar6 >> 2) * (uint)(uVar2 >> 2) + ((int)uVar5 >> 2)) * 0x10) +
             *param_2;
  FUN_1802ebd10(0,0,0x20);
  *param_1 = local_b8[(longlong)(int)((uVar5 & 3) - uVar8) +
                      (longlong)(int)((uVar6 & 3) - uVar9) * 4];
  return param_1;
}




/* FUN_1802e9540 @ 0x1802e9540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e9540(longlong *param_1,float *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  undefined1 auStack_188 [32];
  longlong local_168;
  undefined4 *local_160;
  int local_158;
  int local_154;
  int local_150;
  undefined4 local_148 [8];
  undefined4 auStack_128 [56];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
  fVar15 = (float)uVar1 * param_2[1];
  fVar3 = DAT_180b26c6c;
  if (fVar15 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
  iVar5 = (int)(fVar15 - fVar3);
  fVar15 = (float)uVar2 * *param_2;
  fVar3 = DAT_180b26c6c;
  if (fVar15 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar8 = iVar5 + 1;
  uVar7 = (uint)(fVar15 - fVar3);
  uVar10 = uVar7 + 1;
  uVar9 = (uint)uVar2;
  iVar13 = iVar5;
  iVar12 = iVar8;
  if (param_3 == 0) {
    if (((int)uVar7 < 0) || ((int)(uVar2 - 1) <= (int)uVar7)) {
      uVar7 = (int)((uint)uVar2 + (int)uVar7 % (int)(uint)uVar2) % (int)uVar9;
      uVar10 = (int)((uint)uVar2 + (int)uVar10 % (int)uVar9) % (int)uVar9;
    }
    if ((iVar5 < 0) || ((int)(uVar1 - 1) <= iVar5)) {
      uVar9 = (uint)uVar1;
      iVar5 = (int)((uint)uVar1 + iVar5 % (int)(uint)uVar1) % (int)uVar9;
      iVar8 = (int)((uint)uVar1 + iVar8 % (int)uVar9) % (int)uVar9;
      iVar13 = iVar5;
      iVar12 = iVar8;
    }
  }
  else {
    uVar9 = uVar2 - 1;
    if (((int)uVar7 < 0) || ((int)uVar9 <= (int)uVar7)) {
      uVar4 = uVar9;
      if ((int)uVar7 <= (int)uVar9) {
        uVar4 = uVar7;
      }
      uVar7 = 0;
      if (-1 < (int)uVar4) {
        uVar7 = uVar4;
      }
      if ((int)uVar10 <= (int)uVar9) {
        uVar9 = uVar10;
      }
      uVar10 = 0;
      if (-1 < (int)uVar9) {
        uVar10 = uVar9;
      }
    }
    iVar14 = uVar1 - 1;
    if ((iVar5 < 0) || (iVar14 <= iVar5)) {
      iVar13 = iVar14;
      if (iVar5 <= iVar14) {
        iVar13 = iVar5;
      }
      iVar8 = 0;
      if (-1 < iVar13) {
        iVar8 = iVar13;
      }
      if (iVar5 <= iVar14) {
        iVar14 = iVar5;
      }
      iVar5 = 0;
      iVar13 = iVar8;
      iVar12 = 0;
      if (-1 < iVar14) {
        iVar5 = iVar14;
        iVar12 = iVar14;
      }
    }
  }
  lVar11 = *param_1;
  uVar9 = (uint)(uVar2 >> 2);
  iVar14 = (int)(((int)uVar7 >> 0x1f & 3U) + uVar7) >> 2;
  uVar7 = uVar7 & 0x80000003;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  uVar6 = iVar13 >> 0x1f & 3;
  uVar4 = iVar13 + uVar6;
  local_150 = (uVar4 & 3) - uVar6;
  local_158 = (int)uVar4 >> 2;
  local_154 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2;
  iVar13 = (int)((iVar5 >> 0x1f & 3U) + iVar5) >> 2;
  local_168 = (ulonglong)((local_158 * uVar9 + iVar14) * 8) + lVar11;
  iVar5 = (int)((iVar8 >> 0x1f & 3U) + iVar8) >> 2;
  local_160 = local_148;
  iVar8 = (int)((iVar12 >> 0x1f & 3U) + iVar12) >> 2;
  FUN_1802eba40(0,0,0x20);
  if ((iVar14 != local_154) || (local_158 != iVar13)) {
    local_160 = local_148;
    local_168 = (ulonglong)((iVar13 * uVar9 + local_154) * 8) + lVar11;
    FUN_1802eba40(4,0,0x20);
  }
  if (local_158 != iVar5) {
    local_160 = local_148;
    local_168 = (ulonglong)((iVar5 * uVar9 + iVar14) * 8) + lVar11;
    FUN_1802eba40(0,4,0x20);
  }
  if (((iVar14 != local_154) || (iVar5 != iVar8)) && (iVar13 != iVar8)) {
    local_160 = local_148;
    local_168 = (ulonglong)((local_154 + iVar8 * uVar9) * 8) + lVar11;
    FUN_1802eba40(4,4,0x20);
  }
  lVar11 = (longlong)local_150;
  *param_4 = local_148[(longlong)(int)uVar7 + lVar11 * 8];
  param_4[1] = auStack_128[(longlong)(int)uVar7 + lVar11 * 8];
  param_4[2] = local_148[(longlong)(int)uVar7 + 1 + lVar11 * 8];
  param_4[3] = auStack_128[(longlong)(int)uVar7 + 1 + lVar11 * 8];
  return;
}




/* FUN_1802e9860 @ 0x1802e9860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e9860(longlong *param_1,float *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  undefined1 auStack_188 [32];
  undefined4 *local_168;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  undefined4 local_148 [8];
  undefined4 auStack_128 [56];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  puVar8 = local_148;
  lVar12 = 0x40;
  do {
    asset_metadata_get_self(puVar8);
    puVar8 = puVar8 + 1;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
  fVar16 = (float)uVar1 * param_2[1];
  fVar3 = DAT_180b26c6c;
  if (fVar16 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
  iVar5 = (int)(fVar16 - fVar3);
  fVar16 = (float)uVar2 * *param_2;
  fVar3 = DAT_180b26c6c;
  if (fVar16 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar15 = iVar5 + 1;
  uVar7 = (uint)(fVar16 - fVar3);
  uVar13 = uVar7 + 1;
  uVar9 = (uint)uVar2;
  iVar11 = iVar5;
  iVar10 = iVar15;
  if (param_3 == 0) {
    if (((int)uVar7 < 0) || ((int)(uVar2 - 1) <= (int)uVar7)) {
      uVar7 = (int)((uint)uVar2 + (int)uVar7 % (int)(uint)uVar2) % (int)uVar9;
      uVar13 = (int)((uint)uVar2 + (int)uVar13 % (int)uVar9) % (int)uVar9;
    }
    if ((iVar5 < 0) || ((int)(uVar1 - 1) <= iVar5)) {
      uVar9 = (uint)uVar1;
      iVar15 = (int)((uint)uVar1 + iVar15 % (int)uVar9) % (int)uVar9;
      iVar5 = (int)((uint)uVar1 + iVar5 % (int)uVar9) % (int)uVar9;
      iVar11 = iVar5;
      iVar10 = iVar15;
    }
  }
  else {
    uVar9 = uVar2 - 1;
    if (((int)uVar7 < 0) || ((int)uVar9 <= (int)uVar7)) {
      uVar4 = uVar9;
      if ((int)uVar7 <= (int)uVar9) {
        uVar4 = uVar7;
      }
      uVar7 = 0;
      if (-1 < (int)uVar4) {
        uVar7 = uVar4;
      }
      if ((int)uVar13 <= (int)uVar9) {
        uVar9 = uVar13;
      }
      uVar13 = 0;
      if (-1 < (int)uVar9) {
        uVar13 = uVar9;
      }
    }
    iVar14 = uVar1 - 1;
    if ((iVar5 < 0) || (iVar14 <= iVar5)) {
      iVar11 = iVar14;
      if (iVar5 <= iVar14) {
        iVar11 = iVar5;
      }
      iVar15 = 0;
      if (-1 < iVar11) {
        iVar15 = iVar11;
      }
      if (iVar5 <= iVar14) {
        iVar14 = iVar5;
      }
      iVar5 = iVar15;
      iVar11 = 0;
      iVar10 = 0;
      if (-1 < iVar14) {
        iVar11 = iVar14;
        iVar10 = iVar14;
      }
    }
  }
  lVar12 = *param_1;
  uVar9 = (uint)(uVar2 >> 2);
  iVar14 = (int)(((int)uVar7 >> 0x1f & 3U) + uVar7) >> 2;
  uVar7 = uVar7 & 0x80000003;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  uVar6 = iVar5 >> 0x1f & 3;
  uVar4 = iVar5 + uVar6;
  local_14c = (uVar4 & 3) - uVar6;
  local_154 = (int)uVar4 >> 2;
  local_150 = (int)(uVar13 + ((int)uVar13 >> 0x1f & 3U)) >> 2;
  local_158 = (int)(iVar11 + (iVar11 >> 0x1f & 3U)) >> 2;
  iVar15 = (int)((iVar15 >> 0x1f & 3U) + iVar15) >> 2;
  local_168 = local_148;
  iVar11 = (int)((iVar10 >> 0x1f & 3U) + iVar10) >> 2;
  FUN_1802eb640(0,0,0x20,(ulonglong)((iVar14 + local_154 * uVar9) * 0x10) + lVar12);
  iVar5 = local_158;
  if ((iVar14 != local_150) || (local_154 != local_158)) {
    local_168 = local_148;
    FUN_1802eb640(4,0,0x20,(ulonglong)((local_158 * uVar9 + local_150) * 0x10) + lVar12);
  }
  if (local_154 != iVar15) {
    local_168 = local_148;
    FUN_1802eb640(0,4,0x20,(ulonglong)((iVar15 * uVar9 + iVar14) * 0x10) + lVar12);
  }
  if (((iVar14 != local_150) || (iVar15 != iVar11)) && (iVar5 != iVar11)) {
    local_168 = local_148;
    FUN_1802eb640(4,4,0x20,(ulonglong)((local_150 + iVar11 * uVar9) * 0x10) + lVar12);
  }
  lVar12 = (longlong)local_14c;
  *param_4 = local_148[(longlong)(int)uVar7 + lVar12 * 8];
  param_4[1] = auStack_128[(longlong)(int)uVar7 + lVar12 * 8];
  param_4[2] = local_148[(longlong)(int)uVar7 + 1 + lVar12 * 8];
  param_4[3] = auStack_128[(longlong)(int)uVar7 + 1 + lVar12 * 8];
  return;
}




/* FUN_1802e9ba0 @ 0x1802e9ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_1802e9ba0(undefined4 *param_1,longlong *param_2,float *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  int iVar12;
  float fVar13;
  undefined1 auStack_a8 [32];
  undefined4 *local_88;
  undefined4 local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  puVar10 = local_78;
  lVar11 = 0x10;
  do {
    asset_metadata_get_self(puVar10);
    puVar10 = puVar10 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uVar1 = *(ushort *)((longlong)param_2 + 0x5e);
  fVar13 = (float)uVar1 * param_3[1];
  fVar3 = DAT_180b26c6c;
  if (fVar13 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_2 + 0x5c);
  iVar7 = (int)(fVar13 - fVar3);
  fVar13 = (float)uVar2 * *param_3;
  fVar3 = DAT_180b26c6c;
  if (fVar13 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar12 = (int)(fVar13 - fVar3);
  uVar5 = (uint)uVar2;
  if (param_4 == 0) {
    if ((iVar12 < 0) || ((int)uVar5 <= iVar12)) {
      iVar12 = (int)((uint)uVar2 + iVar12 % (int)uVar5) % (int)uVar5;
    }
    uVar5 = (uint)uVar1;
    if ((iVar7 < 0) || ((int)uVar5 <= iVar7)) {
      iVar7 = (int)((uint)uVar1 + iVar7 % (int)uVar5) % (int)uVar5;
    }
  }
  else {
    if ((iVar12 < 0) || ((int)(uint)uVar2 <= iVar12)) {
      iVar4 = uVar2 - 1;
      if (iVar12 <= (int)(uVar2 - 1)) {
        iVar4 = iVar12;
      }
      iVar12 = 0;
      if (-1 < iVar4) {
        iVar12 = iVar4;
      }
    }
    if ((iVar7 < 0) || ((int)(uint)uVar1 <= iVar7)) {
      iVar4 = uVar1 - 1;
      if (iVar7 <= (int)(uVar1 - 1)) {
        iVar4 = iVar7;
      }
      iVar7 = 0;
      if (-1 < iVar4) {
        iVar7 = iVar4;
      }
    }
  }
  uVar8 = iVar12 >> 0x1f & 3;
  uVar5 = iVar12 + uVar8;
  uVar9 = iVar7 >> 0x1f & 3;
  uVar6 = iVar7 + uVar9;
  local_88 = local_78;
  FUN_1802eb640(0,0,0x10,(ulonglong)
                         ((((int)uVar5 >> 2) + (uint)(uVar2 >> 2) * ((int)uVar6 >> 2)) * 0x10) +
                         *param_2);
  *param_1 = local_78[(longlong)(int)((uVar5 & 3) - uVar8) +
                      (longlong)(int)((uVar6 & 3) - uVar9) * 4];
  return param_1;
}




/* FUN_1802e9d50 @ 0x1802e9d50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802e9d50(longlong *param_1,float *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  undefined1 auStack_188 [32];
  undefined4 *local_168;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  undefined4 local_148 [8];
  undefined4 auStack_128 [56];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  puVar8 = local_148;
  lVar12 = 0x40;
  do {
    asset_metadata_get_self(puVar8);
    puVar8 = puVar8 + 1;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
  fVar16 = (float)uVar1 * param_2[1];
  fVar3 = DAT_180b26c6c;
  if (fVar16 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
  iVar5 = (int)(fVar16 - fVar3);
  fVar16 = (float)uVar2 * *param_2;
  fVar3 = DAT_180b26c6c;
  if (fVar16 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar15 = iVar5 + 1;
  uVar7 = (uint)(fVar16 - fVar3);
  uVar13 = uVar7 + 1;
  uVar9 = (uint)uVar2;
  iVar11 = iVar5;
  iVar10 = iVar15;
  if (param_3 == 0) {
    if (((int)uVar7 < 0) || ((int)(uVar2 - 1) <= (int)uVar7)) {
      uVar7 = (int)((uint)uVar2 + (int)uVar7 % (int)(uint)uVar2) % (int)uVar9;
      uVar13 = (int)((uint)uVar2 + (int)uVar13 % (int)uVar9) % (int)uVar9;
    }
    if ((iVar5 < 0) || ((int)(uVar1 - 1) <= iVar5)) {
      uVar9 = (uint)uVar1;
      iVar15 = (int)((uint)uVar1 + iVar15 % (int)uVar9) % (int)uVar9;
      iVar5 = (int)((uint)uVar1 + iVar5 % (int)uVar9) % (int)uVar9;
      iVar11 = iVar5;
      iVar10 = iVar15;
    }
  }
  else {
    uVar9 = uVar2 - 1;
    if (((int)uVar7 < 0) || ((int)uVar9 <= (int)uVar7)) {
      uVar4 = uVar9;
      if ((int)uVar7 <= (int)uVar9) {
        uVar4 = uVar7;
      }
      uVar7 = 0;
      if (-1 < (int)uVar4) {
        uVar7 = uVar4;
      }
      if ((int)uVar13 <= (int)uVar9) {
        uVar9 = uVar13;
      }
      uVar13 = 0;
      if (-1 < (int)uVar9) {
        uVar13 = uVar9;
      }
    }
    iVar14 = uVar1 - 1;
    if ((iVar5 < 0) || (iVar14 <= iVar5)) {
      iVar11 = iVar14;
      if (iVar5 <= iVar14) {
        iVar11 = iVar5;
      }
      iVar15 = 0;
      if (-1 < iVar11) {
        iVar15 = iVar11;
      }
      if (iVar5 <= iVar14) {
        iVar14 = iVar5;
      }
      iVar5 = iVar15;
      iVar11 = 0;
      iVar10 = 0;
      if (-1 < iVar14) {
        iVar11 = iVar14;
        iVar10 = iVar14;
      }
    }
  }
  lVar12 = *param_1;
  uVar9 = (uint)(uVar2 >> 2);
  iVar14 = (int)(((int)uVar7 >> 0x1f & 3U) + uVar7) >> 2;
  uVar7 = uVar7 & 0x80000003;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  uVar6 = iVar5 >> 0x1f & 3;
  uVar4 = iVar5 + uVar6;
  local_14c = (uVar4 & 3) - uVar6;
  local_154 = (int)uVar4 >> 2;
  local_150 = (int)(uVar13 + ((int)uVar13 >> 0x1f & 3U)) >> 2;
  local_158 = (int)(iVar11 + (iVar11 >> 0x1f & 3U)) >> 2;
  iVar15 = (int)((iVar15 >> 0x1f & 3U) + iVar15) >> 2;
  local_168 = local_148;
  iVar11 = (int)((iVar10 >> 0x1f & 3U) + iVar10) >> 2;
  FUN_1802eb170(0,0,0x20,(ulonglong)((iVar14 + local_154 * uVar9) * 0x10) + lVar12);
  iVar5 = local_158;
  if ((iVar14 != local_150) || (local_154 != local_158)) {
    local_168 = local_148;
    FUN_1802eb170(4,0,0x20,(ulonglong)((local_158 * uVar9 + local_150) * 0x10) + lVar12);
  }
  if (local_154 != iVar15) {
    local_168 = local_148;
    FUN_1802eb170(0,4,0x20,(ulonglong)((iVar15 * uVar9 + iVar14) * 0x10) + lVar12);
  }
  if (((iVar14 != local_150) || (iVar15 != iVar11)) && (iVar5 != iVar11)) {
    local_168 = local_148;
    FUN_1802eb170(4,4,0x20,(ulonglong)((local_150 + iVar11 * uVar9) * 0x10) + lVar12);
  }
  lVar12 = (longlong)local_14c;
  *param_4 = local_148[(longlong)(int)uVar7 + lVar12 * 8];
  param_4[1] = auStack_128[(longlong)(int)uVar7 + lVar12 * 8];
  param_4[2] = local_148[(longlong)(int)uVar7 + 1 + lVar12 * 8];
  param_4[3] = auStack_128[(longlong)(int)uVar7 + 1 + lVar12 * 8];
  return;
}




/* FUN_1802ea090 @ 0x1802ea090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_1802ea090(undefined4 *param_1,longlong *param_2,float *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  int iVar12;
  float fVar13;
  undefined1 auStack_a8 [32];
  undefined4 *local_88;
  undefined4 local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  puVar10 = local_78;
  lVar11 = 0x10;
  do {
    asset_metadata_get_self(puVar10);
    puVar10 = puVar10 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uVar1 = *(ushort *)((longlong)param_2 + 0x5e);
  fVar13 = (float)uVar1 * param_3[1];
  fVar3 = DAT_180b26c6c;
  if (fVar13 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_2 + 0x5c);
  iVar7 = (int)(fVar13 - fVar3);
  fVar13 = (float)uVar2 * *param_3;
  fVar3 = DAT_180b26c6c;
  if (fVar13 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar12 = (int)(fVar13 - fVar3);
  uVar5 = (uint)uVar2;
  if (param_4 == 0) {
    if ((iVar12 < 0) || ((int)uVar5 <= iVar12)) {
      iVar12 = (int)((uint)uVar2 + iVar12 % (int)uVar5) % (int)uVar5;
    }
    uVar5 = (uint)uVar1;
    if ((iVar7 < 0) || ((int)uVar5 <= iVar7)) {
      iVar7 = (int)((uint)uVar1 + iVar7 % (int)uVar5) % (int)uVar5;
    }
  }
  else {
    if ((iVar12 < 0) || ((int)(uint)uVar2 <= iVar12)) {
      iVar4 = uVar2 - 1;
      if (iVar12 <= (int)(uVar2 - 1)) {
        iVar4 = iVar12;
      }
      iVar12 = 0;
      if (-1 < iVar4) {
        iVar12 = iVar4;
      }
    }
    if ((iVar7 < 0) || ((int)(uint)uVar1 <= iVar7)) {
      iVar4 = uVar1 - 1;
      if (iVar7 <= (int)(uVar1 - 1)) {
        iVar4 = iVar7;
      }
      iVar7 = 0;
      if (-1 < iVar4) {
        iVar7 = iVar4;
      }
    }
  }
  uVar8 = iVar12 >> 0x1f & 3;
  uVar5 = iVar12 + uVar8;
  uVar9 = iVar7 >> 0x1f & 3;
  uVar6 = iVar7 + uVar9;
  local_88 = local_78;
  FUN_1802eb170(0,0,0x10,(ulonglong)
                         ((((int)uVar5 >> 2) + (uint)(uVar2 >> 2) * ((int)uVar6 >> 2)) * 0x10) +
                         *param_2);
  *param_1 = local_78[(longlong)(int)((uVar5 & 3) - uVar8) +
                      (longlong)(int)((uVar6 & 3) - uVar9) * 4];
  return param_1;
}




/* FUN_1802ea240 @ 0x1802ea240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802ea240(longlong *param_1,float *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  undefined1 auStack_198 [32];
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  undefined4 *local_168;
  undefined4 local_158 [4];
  undefined1 local_148 [16];
  undefined4 auStack_138 [24];
  undefined1 local_d8 [16];
  undefined1 local_c8 [112];
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  puVar8 = local_158;
  lVar11 = 0x40;
  local_168 = param_4;
  do {
    asset_metadata_get_self(puVar8);
    puVar8 = puVar8 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uVar1 = *(ushort *)((longlong)param_1 + 0x5e);
  fVar16 = (float)uVar1 * param_2[1];
  fVar3 = DAT_180b26c6c;
  if (fVar16 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_1 + 0x5c);
  iVar5 = (int)(fVar16 - fVar3);
  fVar16 = (float)uVar2 * *param_2;
  fVar3 = DAT_180b26c6c;
  if (fVar16 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar15 = iVar5 + 1;
  uVar7 = (uint)(fVar16 - fVar3);
  uVar13 = uVar7 + 1;
  uVar9 = (uint)uVar2;
  iVar14 = iVar5;
  iVar10 = iVar15;
  if (param_3 == 0) {
    if (((int)uVar7 < 0) || ((int)(uVar2 - 1) <= (int)uVar7)) {
      uVar7 = (int)((uint)uVar2 + (int)uVar7 % (int)(uint)uVar2) % (int)uVar9;
      uVar13 = (int)((uint)uVar2 + (int)uVar13 % (int)uVar9) % (int)uVar9;
    }
    if ((iVar5 < 0) || ((int)(uVar1 - 1) <= iVar5)) {
      uVar9 = (uint)uVar1;
      iVar15 = (int)((uint)uVar1 + iVar15 % (int)uVar9) % (int)uVar9;
      iVar5 = (int)((uint)uVar1 + iVar5 % (int)uVar9) % (int)uVar9;
      iVar14 = iVar5;
      iVar10 = iVar15;
    }
  }
  else {
    uVar9 = uVar2 - 1;
    if (((int)uVar7 < 0) || ((int)uVar9 <= (int)uVar7)) {
      uVar4 = uVar9;
      if ((int)uVar7 <= (int)uVar9) {
        uVar4 = uVar7;
      }
      uVar7 = 0;
      if (-1 < (int)uVar4) {
        uVar7 = uVar4;
      }
      if ((int)uVar13 <= (int)uVar9) {
        uVar9 = uVar13;
      }
      uVar13 = 0;
      if (-1 < (int)uVar9) {
        uVar13 = uVar9;
      }
    }
    iVar12 = uVar1 - 1;
    if ((iVar5 < 0) || (iVar12 <= iVar5)) {
      iVar14 = iVar12;
      if (iVar5 <= iVar12) {
        iVar14 = iVar5;
      }
      iVar15 = 0;
      if (-1 < iVar14) {
        iVar15 = iVar14;
      }
      if (iVar5 <= iVar12) {
        iVar12 = iVar5;
      }
      iVar5 = iVar15;
      iVar14 = 0;
      iVar10 = 0;
      if (-1 < iVar12) {
        iVar14 = iVar12;
        iVar10 = iVar12;
      }
    }
  }
  lVar11 = *param_1;
  uVar9 = (uint)(uVar2 >> 2);
  iVar12 = (int)(((int)uVar7 >> 0x1f & 3U) + uVar7) >> 2;
  uVar7 = uVar7 & 0x80000003;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  local_58 = 0xffffffffffffffff;
  local_50 = 0xffffffffffffffff;
  uVar6 = iVar5 >> 0x1f & 3;
  uVar4 = iVar5 + uVar6;
  local_16c = (uVar4 & 3) - uVar6;
  local_174 = (int)uVar4 >> 2;
  local_170 = (int)(uVar13 + ((int)uVar13 >> 0x1f & 3U)) >> 2;
  local_178 = (int)(iVar14 + (iVar14 >> 0x1f & 3U)) >> 2;
  iVar14 = (int)((iVar15 >> 0x1f & 3U) + iVar15) >> 2;
  iVar15 = (int)((iVar10 >> 0x1f & 3U) + iVar10) >> 2;
  FUN_1802eadd0((ulonglong)((local_174 * uVar9 + iVar12) * 8) + lVar11,local_158,0x20,&local_58);
  iVar5 = local_178;
  if ((iVar12 != local_170) || (local_174 != local_178)) {
    local_58 = 0xffffffffffffffff;
    local_50 = 0xffffffffffffffff;
    FUN_1802eadd0((ulonglong)((local_170 + local_178 * uVar9) * 8) + lVar11,local_148,0x20,&local_58
                 );
  }
  if (local_174 != iVar14) {
    local_58 = 0xffffffffffffffff;
    local_50 = 0xffffffffffffffff;
    FUN_1802eadd0((ulonglong)((iVar14 * uVar9 + iVar12) * 8) + lVar11,local_d8,0x20,&local_58);
  }
  if (((iVar12 != local_170) || (iVar14 != iVar15)) && (iVar5 != iVar15)) {
    local_58 = 0xffffffffffffffff;
    local_50 = 0xffffffffffffffff;
    FUN_1802eadd0((ulonglong)((local_170 + iVar15 * uVar9) * 8) + lVar11,local_c8,0x20,&local_58);
  }
  lVar11 = (longlong)local_16c;
  *local_168 = local_158[(longlong)(int)uVar7 + lVar11 * 8];
  local_168[1] = local_158[(longlong)(int)uVar7 + 1 + lVar11 * 8];
  local_168[2] = auStack_138[(longlong)(int)uVar7 + lVar11 * 8];
  local_168[3] = auStack_138[(longlong)(int)uVar7 + 1 + lVar11 * 8];
  return;
}




/* FUN_1802ea5b0 @ 0x1802ea5b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_1802ea5b0(undefined4 *param_1,longlong *param_2,float *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  int iVar12;
  float fVar13;
  undefined1 auStack_a8 [32];
  undefined4 local_88 [16];
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  puVar10 = local_88;
  lVar11 = 0x10;
  do {
    asset_metadata_get_self(puVar10);
    puVar10 = puVar10 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uVar1 = *(ushort *)((longlong)param_2 + 0x5e);
  fVar13 = (float)uVar1 * param_3[1];
  fVar3 = DAT_180b26c6c;
  if (fVar13 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  uVar2 = *(ushort *)((longlong)param_2 + 0x5c);
  iVar7 = (int)(fVar13 - fVar3);
  fVar13 = (float)uVar2 * *param_3;
  fVar3 = DAT_180b26c6c;
  if (fVar13 <= DAT_180b26c6c) {
    fVar3 = DAT_180b26f28;
  }
  iVar12 = (int)(fVar13 - fVar3);
  uVar5 = (uint)uVar2;
  if (param_4 == 0) {
    if ((iVar12 < 0) || ((int)uVar5 <= iVar12)) {
      iVar12 = (int)((uint)uVar2 + iVar12 % (int)uVar5) % (int)uVar5;
    }
    uVar5 = (uint)uVar1;
    if ((iVar7 < 0) || ((int)uVar5 <= iVar7)) {
      iVar7 = (int)((uint)uVar1 + iVar7 % (int)uVar5) % (int)uVar5;
    }
  }
  else {
    if ((iVar12 < 0) || ((int)(uint)uVar2 <= iVar12)) {
      iVar4 = uVar2 - 1;
      if (iVar12 <= (int)(uVar2 - 1)) {
        iVar4 = iVar12;
      }
      iVar12 = 0;
      if (-1 < iVar4) {
        iVar12 = iVar4;
      }
    }
    if ((iVar7 < 0) || ((int)(uint)uVar1 <= iVar7)) {
      iVar4 = uVar1 - 1;
      if (iVar7 <= (int)(uVar1 - 1)) {
        iVar4 = iVar7;
      }
      iVar7 = 0;
      if (-1 < iVar4) {
        iVar7 = iVar4;
      }
    }
  }
  local_48 = 0xffffffffffffffff;
  uVar8 = iVar12 >> 0x1f & 3;
  local_40 = 0xffffffffffffffff;
  uVar5 = iVar12 + uVar8;
  uVar9 = iVar7 >> 0x1f & 3;
  uVar6 = iVar7 + uVar9;
  FUN_1802eadd0((ulonglong)((((int)uVar6 >> 2) * (uint)(uVar2 >> 2) + ((int)uVar5 >> 2)) * 8) +
                *param_2,local_88,0x10,&local_48);
  *param_1 = local_88[(longlong)(int)((uVar5 & 3) - uVar8) +
                      (longlong)(int)((uVar6 & 3) - uVar9) * 4];
  return param_1;
}




/* FUN_1802ea770 @ 0x1802ea770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802ea770(longlong *param_1,float *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  double *pdVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auStack_3a8 [32];
  int local_388;
  int local_384;
  int local_380;
  longlong local_378;
  undefined4 *local_370;
  undefined1 local_368 [48];
  undefined4 local_338;
  undefined1 local_334 [28];
  undefined4 auStack_318 [24];
  undefined1 local_2b8 [128];
  undefined1 local_238 [40];
  double local_210 [59];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3a8;
  puVar13 = &local_338;
  lVar15 = 0x40;
  local_370 = param_4;
  do {
    uVar3 = asset_metadata_get_self(puVar13);
    puVar13 = puVar13 + 1;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
  uVar10 = uVar1 - 1;
  auVar19._0_4_ = (float)(int)uVar10 * *param_2;
  iVar5 = (int)auVar19._0_4_;
  if ((iVar5 != -0x80000000) && ((float)iVar5 != auVar19._0_4_)) {
    auVar19._4_4_ = auVar19._0_4_;
    auVar19._8_8_ = 0;
    uVar3 = movmskps(uVar3,auVar19);
    uVar3 = uVar3 & 1;
    auVar19._0_4_ = (float)(int)(iVar5 - uVar3);
  }
  uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
  uVar12 = (uint)auVar19._0_4_;
  iVar5 = uVar2 - 1;
  auVar20._0_4_ = (float)iVar5 * param_2[1];
  iVar6 = (int)auVar20._0_4_;
  if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar20._0_4_)) {
    auVar20._4_4_ = auVar20._0_4_;
    auVar20._8_8_ = 0;
    uVar3 = movmskps(uVar3,auVar20);
    auVar20._0_4_ = (float)(int)(iVar6 - (uVar3 & 1));
  }
  uVar3 = uVar12 + 1;
  iVar7 = (int)auVar20._0_4_;
  iVar6 = iVar7 + 1;
  iVar17 = iVar7;
  iVar18 = iVar6;
  if (param_3 == 0) {
    if (((int)uVar12 < 0) || ((int)uVar10 <= (int)uVar12)) {
      uVar12 = (int)((uint)uVar1 + (int)uVar12 % (int)(uint)uVar1) % (int)(uint)uVar1;
      uVar3 = (int)((uint)uVar1 + (int)uVar3 % (int)(uint)uVar1) % (int)(uint)uVar1;
    }
    if ((iVar7 < 0) || (iVar5 <= iVar7)) {
      iVar6 = (int)((uint)uVar2 + iVar6 % (int)(uint)uVar2) % (int)(uint)uVar2;
      iVar7 = (int)((uint)uVar2 + iVar7 % (int)(uint)uVar2) % (int)(uint)uVar2;
      iVar17 = iVar7;
      iVar18 = iVar6;
    }
  }
  else {
    if (((int)uVar12 < 0) || ((int)uVar10 <= (int)uVar12)) {
      uVar4 = uVar10;
      if ((int)uVar12 <= (int)uVar10) {
        uVar4 = uVar12;
      }
      uVar12 = 0;
      if (-1 < (int)uVar4) {
        uVar12 = uVar4;
      }
      if ((int)uVar3 <= (int)uVar10) {
        uVar10 = uVar3;
      }
      uVar3 = 0;
      if (-1 < (int)uVar10) {
        uVar3 = uVar10;
      }
    }
    if ((iVar7 < 0) || (iVar5 <= iVar7)) {
      iVar6 = iVar5;
      if (iVar7 <= iVar5) {
        iVar6 = iVar7;
      }
      iVar17 = 0;
      if (-1 < iVar6) {
        iVar17 = iVar6;
      }
      if (iVar7 <= iVar5) {
        iVar5 = iVar7;
      }
      iVar7 = 0;
      iVar6 = 0;
      iVar18 = iVar17;
      if (-1 < iVar5) {
        iVar7 = iVar5;
        iVar6 = iVar5;
      }
    }
  }
  lVar15 = *param_1;
  uVar10 = (uint)(uVar1 >> 2);
  iVar5 = (int)(((int)uVar12 >> 0x1f & 3U) + uVar12) >> 2;
  uVar12 = uVar12 & 0x80000003;
  if ((int)uVar12 < 0) {
    uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
  }
  uVar11 = iVar17 >> 0x1f & 3;
  uVar4 = iVar17 + uVar11;
  local_380 = (uVar4 & 3) - uVar11;
  local_384 = (int)uVar4 >> 2;
  iVar17 = (int)(((int)uVar3 >> 0x1f & 3U) + uVar3) >> 2;
  local_388 = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
  iVar7 = (int)((iVar18 >> 0x1f & 3U) + iVar18) >> 2;
  iVar6 = (int)((iVar6 >> 0x1f & 3U) + iVar6) >> 2;
  local_378 = lVar15;
  FUN_180499520(local_368,local_238,(ulonglong)((iVar5 + local_384 * uVar10) * 0x10) + lVar15);
  lVar14 = 4;
  lVar16 = 4;
  puVar8 = local_334 + 1;
  pdVar9 = local_210;
  do {
    puVar8[-3] = (char)(int)pdVar9[-5];
    puVar8[-4] = (char)(int)pdVar9[-4];
    puVar8[-5] = (char)(int)pdVar9[-3];
    puVar8[-2] = (char)(int)pdVar9[-2];
    puVar8[1] = (char)(int)pdVar9[-1];
    *puVar8 = (char)(int)*pdVar9;
    puVar8[-1] = (char)(int)pdVar9[1];
    puVar8[2] = (char)(int)pdVar9[2];
    puVar8[5] = (char)(int)pdVar9[3];
    puVar8[4] = (char)(int)pdVar9[4];
    puVar8[3] = (char)(int)pdVar9[5];
    puVar8[6] = (char)(int)pdVar9[6];
    puVar8[9] = (char)(int)pdVar9[7];
    puVar8[8] = (char)(int)pdVar9[8];
    puVar8[7] = (char)(int)pdVar9[9];
    puVar8[10] = (char)(int)pdVar9[10];
    lVar16 = lVar16 + -1;
    puVar8 = puVar8 + 0x20;
    pdVar9 = pdVar9 + 0x10;
  } while (lVar16 != 0);
  if ((iVar5 != iVar17) || (local_384 != local_388)) {
    FUN_180499520(local_368,local_238,(ulonglong)((local_388 * uVar10 + iVar17) * 0x10) + lVar15);
    lVar16 = 4;
    pdVar9 = local_210;
    puVar8 = local_334 + 0xd;
    do {
      puVar8[1] = (char)(int)pdVar9[-5];
      *puVar8 = (char)(int)pdVar9[-4];
      puVar8[-1] = (char)(int)pdVar9[-3];
      puVar8[2] = (char)(int)pdVar9[-2];
      puVar8[5] = (char)(int)pdVar9[-1];
      puVar8[4] = (char)(int)*pdVar9;
      puVar8[3] = (char)(int)pdVar9[1];
      puVar8[6] = (char)(int)pdVar9[2];
      puVar8[9] = (char)(int)pdVar9[3];
      puVar8[8] = (char)(int)pdVar9[4];
      puVar8[7] = (char)(int)pdVar9[5];
      puVar8[10] = (char)(int)pdVar9[6];
      puVar8[0xd] = (char)(int)pdVar9[7];
      puVar8[0xc] = (char)(int)pdVar9[8];
      puVar8[0xb] = (char)(int)pdVar9[9];
      puVar8[0xe] = (char)(int)pdVar9[10];
      lVar16 = lVar16 + -1;
      pdVar9 = pdVar9 + 0x10;
      puVar8 = puVar8 + 0x20;
    } while (lVar16 != 0);
  }
  if (local_384 != iVar7) {
    FUN_180499520(local_368,local_238,(ulonglong)((iVar7 * uVar10 + iVar5) * 0x10) + lVar15);
    lVar16 = 4;
    pdVar9 = local_210;
    puVar8 = local_2b8 + 5;
    do {
      puVar8[-3] = (char)(int)pdVar9[-5];
      puVar8[-4] = (char)(int)pdVar9[-4];
      puVar8[-5] = (char)(int)pdVar9[-3];
      puVar8[-2] = (char)(int)pdVar9[-2];
      puVar8[1] = (char)(int)pdVar9[-1];
      *puVar8 = (char)(int)*pdVar9;
      puVar8[-1] = (char)(int)pdVar9[1];
      puVar8[2] = (char)(int)pdVar9[2];
      puVar8[5] = (char)(int)pdVar9[3];
      puVar8[4] = (char)(int)pdVar9[4];
      puVar8[3] = (char)(int)pdVar9[5];
      puVar8[6] = (char)(int)pdVar9[6];
      puVar8[9] = (char)(int)pdVar9[7];
      puVar8[8] = (char)(int)pdVar9[8];
      puVar8[7] = (char)(int)pdVar9[9];
      puVar8[10] = (char)(int)pdVar9[10];
      lVar16 = lVar16 + -1;
      pdVar9 = pdVar9 + 0x10;
      puVar8 = puVar8 + 0x20;
    } while (lVar16 != 0);
  }
  if (((iVar5 != iVar17) || (iVar7 != iVar6)) && (local_388 != iVar6)) {
    FUN_180499520(local_368,local_238,(ulonglong)((iVar6 * uVar10 + iVar17) * 0x10) + lVar15);
    pdVar9 = local_210;
    puVar8 = local_2b8 + 0x11;
    do {
      puVar8[1] = (char)(int)pdVar9[-5];
      *puVar8 = (char)(int)pdVar9[-4];
      puVar8[-1] = (char)(int)pdVar9[-3];
      puVar8[2] = (char)(int)pdVar9[-2];
      puVar8[5] = (char)(int)pdVar9[-1];
      puVar8[4] = (char)(int)*pdVar9;
      puVar8[3] = (char)(int)pdVar9[1];
      puVar8[6] = (char)(int)pdVar9[2];
      puVar8[9] = (char)(int)pdVar9[3];
      puVar8[8] = (char)(int)pdVar9[4];
      puVar8[7] = (char)(int)pdVar9[5];
      puVar8[10] = (char)(int)pdVar9[6];
      puVar8[0xd] = (char)(int)pdVar9[7];
      puVar8[0xc] = (char)(int)pdVar9[8];
      puVar8[0xb] = (char)(int)pdVar9[9];
      puVar8[0xe] = (char)(int)pdVar9[10];
      lVar14 = lVar14 + -1;
      pdVar9 = pdVar9 + 0x10;
      puVar8 = puVar8 + 0x20;
    } while (lVar14 != 0);
  }
  lVar15 = (longlong)local_380;
  *local_370 = (&local_338)[(longlong)(int)uVar12 + lVar15 * 8];
  local_370[1] = (&local_338)[(longlong)(int)uVar12 + 1 + lVar15 * 8];
  local_370[2] = auStack_318[(longlong)(int)uVar12 + lVar15 * 8];
  local_370[3] = auStack_318[(longlong)(int)uVar12 + 1 + lVar15 * 8];
  return;
}




/* FUN_1802eadd0 @ 0x1802eadd0 */

void FUN_1802eadd0(ushort *param_1,longlong param_2,int param_3,longlong param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int local_58;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar11 = (uint)(uVar2 >> 0xb) * 0xff + 0x10;
  uVar6 = (uVar2 >> 5 & 0x3f) * 0xff + 0x20;
  uVar8 = (uVar11 >> 5) + uVar11 >> 5;
  uVar11 = (uVar2 & 0x1f) * 0xff + 0x10;
  uVar15 = (uVar6 >> 6) + uVar6 >> 6;
  uVar16 = (uVar11 >> 5) + uVar11 >> 5;
  uVar11 = (uint)(uVar3 >> 0xb) * 0xff + 0x10;
  uVar13 = (uVar11 >> 5) + uVar11 >> 5;
  uVar11 = (uVar3 >> 5 & 0x3f) * 0xff + 0x20;
  uVar6 = (uVar3 & 0x1f) * 0xff + 0x10;
  uVar14 = (uVar11 >> 6) + uVar11 >> 6;
  uVar11 = *(uint *)(param_1 + 2);
  uVar6 = (uVar6 >> 5) + uVar6 >> 5;
  local_58 = 0;
  if (uVar3 < uVar2) {
    do {
      iVar7 = local_58 * 8;
      lVar10 = 0;
      puVar12 = (uint *)((ulonglong)(uint)(local_58 * param_3) + param_2);
      do {
        bVar1 = *(byte *)(lVar10 + param_4);
        uVar9 = 0;
        uVar5 = uVar11 >> ((byte)iVar7 & 0x1f) & 3;
        if (uVar5 == 0) {
          uVar5 = ((uint)bVar1 << 8 | uVar8 & 0xff) << 8 | uVar15 & 0xff;
          uVar9 = uVar16 & 0xff;
LAB_1802eb012:
          uVar9 = uVar5 << 8 | uVar9;
        }
        else {
          if (uVar5 == 1) {
            uVar5 = ((uint)bVar1 << 8 | uVar13 & 0xff) << 8 | uVar14 & 0xff;
            uVar9 = uVar6 & 0xff;
            goto LAB_1802eb012;
          }
          if (uVar5 == 2) {
            uVar5 = (((uVar13 & 0xff) + (uVar8 & 0xff) * 2) / 3 & 0xff | (uint)bVar1 << 8) << 8 |
                    ((uVar14 & 0xff) + (uVar15 & 0xff) * 2) / 3 & 0xff;
            uVar9 = uVar6;
            uVar4 = uVar16;
LAB_1802eaf6a:
            uVar9 = ((uVar9 & 0xff) + (uVar4 & 0xff) * 2) / 3 & 0xff;
            goto LAB_1802eb012;
          }
          if (uVar5 == 3) {
            uVar5 = (((uVar8 & 0xff) + (uVar13 & 0xff) * 2) / 3 & 0xff | (uint)bVar1 << 8) << 8 |
                    ((uVar15 & 0xff) + (uVar14 & 0xff) * 2) / 3 & 0xff;
            uVar9 = uVar16;
            uVar4 = uVar6;
            goto LAB_1802eaf6a;
          }
        }
        *puVar12 = uVar9;
        iVar7 = iVar7 + 2;
        puVar12 = puVar12 + 1;
        lVar10 = lVar10 + 1;
      } while (lVar10 < 4);
      param_4 = param_4 + 4;
      local_58 = local_58 + 1;
    } while (local_58 < 4);
  }
  else {
    do {
      iVar7 = local_58 * 8;
      lVar10 = 0;
      puVar12 = (uint *)((ulonglong)(uint)(local_58 * param_3) + param_2);
      do {
        bVar1 = *(byte *)(param_4 + lVar10);
        uVar5 = 0;
        uVar9 = uVar11 >> ((byte)iVar7 & 0x1f) & 3;
        if (uVar9 == 0) {
          uVar9 = ((uint)bVar1 << 8 | uVar8 & 0xff) << 8 | uVar15 & 0xff;
          uVar5 = uVar16;
LAB_1802eb11a:
          uVar5 = uVar9 << 8 | uVar5 & 0xff;
        }
        else {
          if (uVar9 == 1) {
            uVar9 = ((uint)bVar1 << 8 | uVar13 & 0xff) << 8 | uVar14 & 0xff;
            uVar5 = uVar6;
            goto LAB_1802eb11a;
          }
          if (uVar9 == 2) {
            uVar5 = (((uVar13 & 0xff) + (uVar8 & 0xff) >> 1 | (uint)bVar1 << 8) << 8 |
                    (uVar14 & 0xff) + (uVar15 & 0xff) >> 1) << 8 |
                    (uVar6 & 0xff) + (uVar16 & 0xff) >> 1;
          }
          else if (uVar9 == 3) {
            uVar5 = (uint)bVar1 << 0x18;
          }
        }
        *puVar12 = uVar5;
        iVar7 = iVar7 + 2;
        puVar12 = puVar12 + 1;
        lVar10 = lVar10 + 1;
      } while (lVar10 < 4);
      param_4 = param_4 + 4;
      local_58 = local_58 + 1;
    } while (local_58 < 4);
  }
  return;
}




/* FUN_1802eb170 @ 0x1802eb170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802eb170(uint param_1,int param_2,int param_3,byte *param_4,longlong param_5)

{
  longlong lVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  int local_68 [6];
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  char local_48;
  char local_47;
  char local_46;
  char local_45;
  char local_44;
  char local_43;
  char local_42;
  char local_41;
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)local_68;
  bVar6 = (byte)((ushort)*(undefined2 *)param_4 >> 8);
  local_50 = (*param_4 & 0xf) * '\x11';
  local_4f = ((byte)*(undefined2 *)param_4 >> 4) * '\x11';
  local_4e = (bVar6 & 0xf) * '\x11';
  local_4d = (bVar6 >> 4) * '\x11';
  local_4c = (param_4[2] & 0xf) * '\x11';
  bVar6 = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
  local_4b = ((byte)*(undefined2 *)(param_4 + 2) >> 4) * '\x11';
  local_4a = (bVar6 & 0xf) * '\x11';
  local_49 = (bVar6 >> 4) * '\x11';
  local_48 = (param_4[4] & 0xf) * '\x11';
  bVar6 = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
  local_47 = ((byte)*(undefined2 *)(param_4 + 4) >> 4) * '\x11';
  local_46 = (bVar6 & 0xf) * '\x11';
  local_45 = (bVar6 >> 4) * '\x11';
  local_44 = (param_4[6] & 0xf) * '\x11';
  uVar2 = *(ushort *)(param_4 + 10);
  uVar4 = *(uint *)(param_4 + 0xc);
  bVar6 = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
  local_43 = ((byte)*(undefined2 *)(param_4 + 6) >> 4) * '\x11';
  local_42 = (bVar6 & 0xf) * '\x11';
  uVar3 = *(ushort *)(param_4 + 8);
  local_41 = (bVar6 >> 4) * '\x11';
  lVar1 = (ulonglong)(uint)(param_3 * param_2) + param_5 + (ulonglong)param_1 * 4;
  uVar8 = (uint)(uVar3 >> 0xb) * 0xff + 0x10;
  uVar17 = (uVar8 >> 5) + uVar8 >> 5;
  uVar9 = (uVar3 >> 5 & 0x3f) * 0xff + 0x20;
  uVar8 = (uVar3 & 0x1f) * 0xff + 0x10;
  uVar11 = (uVar9 >> 6) + uVar9 >> 6;
  uVar13 = (uVar8 >> 5) + uVar8 >> 5;
  uVar8 = (uint)(uVar2 >> 0xb) * 0xff + 0x10;
  uVar12 = (uVar8 >> 5) + uVar8 >> 5;
  uVar9 = (uVar2 >> 5 & 0x3f) * 0xff + 0x20;
  uVar8 = (uVar2 & 0x1f) * 0xff + 0x10;
  uVar9 = (uVar9 >> 6) + uVar9 >> 6;
  uVar8 = (uVar8 >> 5) + uVar8 >> 5;
  local_68[0] = 0;
  if (uVar2 < uVar3) {
    pcVar10 = &local_50;
    do {
      iVar18 = local_68[0] * 8;
      lVar16 = 0;
      puVar14 = (uint *)((ulonglong)(uint)(local_68[0] * param_3) + lVar1);
      do {
        bVar6 = pcVar10[lVar16];
        uVar15 = 0;
        uVar7 = uVar4 >> ((byte)iVar18 & 0x1f) & 3;
        if (uVar7 == 0) {
          uVar7 = ((uint)bVar6 << 8 | uVar17 & 0xff) << 8 | uVar11 & 0xff;
          uVar15 = uVar13 & 0xff;
LAB_1802eb4e6:
          uVar15 = uVar7 << 8 | uVar15;
        }
        else {
          if (uVar7 == 1) {
            uVar7 = ((uint)bVar6 << 8 | uVar12 & 0xff) << 8 | uVar9 & 0xff;
            uVar15 = uVar8 & 0xff;
            goto LAB_1802eb4e6;
          }
          if (uVar7 == 2) {
            uVar7 = (((uVar12 & 0xff) + (uVar17 & 0xff) * 2) / 3 & 0xff | (uint)bVar6 << 8) << 8 |
                    ((uVar9 & 0xff) + (uVar11 & 0xff) * 2) / 3 & 0xff;
            uVar15 = uVar13;
            uVar5 = uVar8;
LAB_1802eb447:
            uVar15 = ((uVar5 & 0xff) + (uVar15 & 0xff) * 2) / 3 & 0xff;
            goto LAB_1802eb4e6;
          }
          if (uVar7 == 3) {
            uVar7 = (((uVar17 & 0xff) + (uVar12 & 0xff) * 2) / 3 & 0xff | (uint)bVar6 << 8) << 8 |
                    ((uVar11 & 0xff) + (uVar9 & 0xff) * 2) / 3 & 0xff;
            uVar15 = uVar8;
            uVar5 = uVar13;
            goto LAB_1802eb447;
          }
        }
        *puVar14 = uVar15;
        iVar18 = iVar18 + 2;
        puVar14 = puVar14 + 1;
        lVar16 = lVar16 + 1;
      } while (lVar16 < 4);
      pcVar10 = pcVar10 + 4;
      local_68[0] = local_68[0] + 1;
    } while (local_68[0] < 4);
  }
  else {
    pcVar10 = &local_50;
    do {
      iVar18 = local_68[0] * 8;
      lVar16 = 0;
      puVar14 = (uint *)((ulonglong)(uint)(local_68[0] * param_3) + lVar1);
      do {
        bVar6 = pcVar10[lVar16];
        uVar15 = 0;
        uVar7 = uVar4 >> ((byte)iVar18 & 0x1f) & 3;
        if (uVar7 == 0) {
          uVar15 = ((uint)bVar6 << 8 | uVar17 & 0xff) << 8 | uVar11 & 0xff;
          uVar7 = uVar13;
LAB_1802eb5e8:
          uVar15 = uVar15 << 8 | uVar7 & 0xff;
        }
        else {
          if (uVar7 == 1) {
            uVar15 = ((uint)bVar6 << 8 | uVar12 & 0xff) << 8 | uVar9 & 0xff;
            uVar7 = uVar8;
            goto LAB_1802eb5e8;
          }
          if (uVar7 == 2) {
            uVar15 = (((uVar12 & 0xff) + (uVar17 & 0xff) >> 1 | (uint)bVar6 << 8) << 8 |
                     (uVar9 & 0xff) + (uVar11 & 0xff) >> 1) << 8 |
                     (uVar8 & 0xff) + (uVar13 & 0xff) >> 1;
          }
          else if (uVar7 == 3) {
            uVar15 = (uint)bVar6 << 0x18;
          }
        }
        *puVar14 = uVar15;
        iVar18 = iVar18 + 2;
        puVar14 = puVar14 + 1;
        lVar16 = lVar16 + 1;
      } while (lVar16 < 4);
      pcVar10 = pcVar10 + 4;
      local_68[0] = local_68[0] + 1;
    } while (local_68[0] < 4);
  }
  return;
}




/* FUN_1802eb640 @ 0x1802eb640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802eb640(uint param_1,int param_2,int param_3,byte *param_4,longlong param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint3 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint3 *puVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int local_88 [12];
  byte local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)local_88;
  bVar1 = *param_4;
  bVar2 = param_4[1];
  puVar16 = (uint3 *)(param_4 + 2);
  lVar10 = 2;
  pbVar11 = local_58 + 2;
  do {
    uVar6 = *puVar16;
    puVar16 = (uint3 *)((longlong)puVar16 + 3);
    pbVar11[-2] = (byte)uVar6 & 7;
    pbVar11[-1] = (byte)(uVar6 >> 3) & 7;
    *pbVar11 = (byte)(uVar6 >> 6) & 7;
    pbVar11[1] = (byte)(uVar6 >> 9) & 7;
    pbVar11[2] = (byte)(uVar6 >> 0xc) & 7;
    pbVar11[3] = (byte)(uVar6 >> 0xf) & 7;
    bVar3 = (byte)(uVar6 >> 0x10);
    pbVar11[4] = bVar3 >> 2 & 7;
    pbVar11[5] = bVar3 >> 5;
    lVar10 = lVar10 + -1;
    pbVar11 = pbVar11 + 8;
  } while (lVar10 != 0);
  uVar4 = *(ushort *)(param_4 + 8);
  uVar7 = (uint)(uVar4 >> 0xb) * 0xff + 0x10;
  uVar5 = *(ushort *)(param_4 + 10);
  uVar13 = (uVar7 >> 5) + uVar7 >> 5;
  uVar8 = (uVar4 >> 5 & 0x3f) * 0xff + 0x20;
  uVar7 = (uVar4 & 0x1f) * 0xff + 0x10;
  uVar12 = (uVar8 >> 6) + uVar8 >> 6;
  uVar20 = (uVar7 >> 5) + uVar7 >> 5;
  uVar7 = (uint)(uVar5 >> 0xb) * 0xff + 0x10;
  pbVar11 = local_58;
  uVar21 = (uVar7 >> 5) + uVar7 >> 5;
  uVar7 = (uVar5 >> 5 & 0x3f) * 0xff + 0x20;
  uVar8 = (uVar5 & 0x1f) * 0xff + 0x10;
  uVar19 = (uVar7 >> 6) + uVar7 >> 6;
  uVar7 = *(uint *)(param_4 + 0xc);
  uVar8 = (uVar8 >> 5) + uVar8 >> 5;
  local_88[0] = 0;
  do {
    lVar10 = 0;
    uVar17 = param_1;
    do {
      uVar18 = (ulonglong)uVar17;
      bVar3 = pbVar11[lVar10];
      if (bVar3 == 0) {
        uVar14 = (uint)bVar1;
      }
      else if (bVar3 == 1) {
        uVar14 = (uint)bVar2;
      }
      else {
        uVar14 = (uint)bVar3;
        if (bVar2 < bVar1) {
          uVar14 = (int)((8 - uVar14) * (uint)bVar1 + (uVar14 - 1) * (uint)bVar2) / 7;
        }
        else if (uVar14 == 6) {
          uVar14 = 0;
        }
        else if (uVar14 == 7) {
          uVar14 = 0xff;
        }
        else {
          uVar14 = (int)((6 - uVar14) * (uint)bVar1 + (uVar14 - 1) * (uint)bVar2) / 5;
        }
      }
      uVar15 = 0;
      uVar9 = uVar7 >> ((((char)local_88[0] * '\x04' - (char)param_1) + (char)uVar17) * '\x02' &
                       0x1fU) & 3;
      if (uVar9 == 0) {
        uVar14 = ((uVar14 & 0xff) << 8 | uVar13 & 0xff) << 8 | uVar12 & 0xff;
        uVar15 = uVar20 & 0xff;
LAB_1802eb9c3:
        uVar15 = uVar14 << 8 | uVar15;
      }
      else {
        if (uVar9 == 1) {
          uVar14 = ((uVar14 & 0xff) << 8 | uVar21 & 0xff) << 8 | uVar19 & 0xff;
          uVar15 = uVar8 & 0xff;
          goto LAB_1802eb9c3;
        }
        if (uVar9 == 2) {
          uVar14 = (((uVar21 & 0xff) + (uVar13 & 0xff) * 2) / 3 & 0xff | (uVar14 & 0xff) << 8) << 8
                   | ((uVar19 & 0xff) + (uVar12 & 0xff) * 2) / 3 & 0xff;
          uVar15 = ((uVar8 & 0xff) + (uVar20 & 0xff) * 2) / 3 & 0xff;
          goto LAB_1802eb9c3;
        }
        if (uVar9 == 3) {
          uVar14 = (((uVar13 & 0xff) + (uVar21 & 0xff) * 2) / 3 & 0xff | (uVar14 & 0xff) << 8) << 8
                   | ((uVar12 & 0xff) + (uVar19 & 0xff) * 2) / 3 & 0xff;
          uVar15 = ((uVar20 & 0xff) + (uVar8 & 0xff) * 2) / 3 & 0xff;
          goto LAB_1802eb9c3;
        }
      }
      lVar10 = lVar10 + 1;
      uVar17 = uVar17 + 1;
      *(uint *)(param_5 + uVar18 * 4 + (ulonglong)(uint)((param_2 + local_88[0]) * param_3)) =
           uVar15;
    } while (lVar10 < 4);
    pbVar11 = pbVar11 + 4;
    local_88[0] = local_88[0] + 1;
    if (3 < local_88[0]) {
      return;
    }
  } while( true );
}




/* FUN_1802eba40 @ 0x1802eba40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802eba40(uint param_1,int param_2,uint param_3,undefined8 param_4,byte *param_5,
                  longlong param_6)

{
  byte bVar1;
  byte bVar2;
  uint3 uVar3;
  byte *pbVar4;
  float *pfVar5;
  uint3 *puVar6;
  longlong lVar7;
  float local_68 [4];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  byte local_48 [16];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)local_68;
  local_68[0] = (float)*param_5 * DAT_180b268dc;
  local_68[1] = (float)param_5[1] * DAT_180b268dc;
  if (local_68[0] <= local_68[1]) {
    local_68[2] = local_68[1] * DAT_180b26ad8 + local_68[0] * DAT_180b26d34;
    local_68[3] = local_68[1] * DAT_180b26c00 + local_68[0] * DAT_180b26cac;
    local_50 = 0.0;
    local_58 = local_68[0] * DAT_180b26c00 + local_68[1] * DAT_180b26cac;
    local_4c = (float)DAT_180b26e1c;
    local_54 = local_68[1] * DAT_180b26d34 + local_68[0] * DAT_180b26ad8;
  }
  else {
    local_68[2] = local_68[0] * _DAT_180b26d60 + local_68[1] * _DAT_180b26a88;
    local_68[3] = local_68[0] * _DAT_180b26d08 + local_68[1] * _DAT_180b26b2c;
    local_58 = local_68[1] * _DAT_180b26c18 + local_68[0] * _DAT_180b26c98;
    local_54 = local_68[0] * _DAT_180b26c18 + local_68[1] * _DAT_180b26c98;
    local_50 = local_68[1] * _DAT_180b26d08 + local_68[0] * _DAT_180b26b2c;
    local_4c = local_68[1] * _DAT_180b26d60 + local_68[0] * _DAT_180b26a88;
  }
  lVar7 = 2;
  pfVar5 = (float *)((ulonglong)(param_3 * param_2) + param_6 + (ulonglong)param_1 * 4);
  pbVar4 = local_48 + 2;
  puVar6 = (uint3 *)(param_5 + 2);
  do {
    uVar3 = *puVar6;
    pbVar4[-2] = (byte)uVar3 & 7;
    pbVar4[-1] = (byte)(uVar3 >> 3) & 7;
    *pbVar4 = (byte)(uVar3 >> 6) & 7;
    pbVar4[1] = (byte)(uVar3 >> 9) & 7;
    pbVar4[2] = (byte)(uVar3 >> 0xc) & 7;
    pbVar4[3] = (byte)(uVar3 >> 0xf) & 7;
    bVar1 = (byte)(uVar3 >> 0x10);
    pbVar4[4] = bVar1 >> 2 & 7;
    pbVar4[5] = bVar1 >> 5;
    lVar7 = lVar7 + -1;
    pbVar4 = pbVar4 + 8;
    puVar6 = (uint3 *)((longlong)puVar6 + 3);
  } while (lVar7 != 0);
  lVar7 = 0;
  do {
    bVar1 = local_48[lVar7 * 4 + 1];
    *pfVar5 = local_68[local_48[lVar7 * 4]];
    bVar2 = local_48[lVar7 * 4 + 2];
    pfVar5[1] = local_68[bVar1];
    bVar1 = local_48[lVar7 * 4 + 3];
    lVar7 = lVar7 + 1;
    pfVar5[2] = local_68[bVar2];
    pfVar5[3] = local_68[bVar1];
    pfVar5 = (float *)((longlong)pfVar5 + (ulonglong)param_3);
  } while (lVar7 < 4);
  return;
}




/* FUN_1802ebd10 @ 0x1802ebd10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802ebd10(uint param_1,int param_2,int param_3,undefined8 param_4,longlong param_5,
                  longlong param_6)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 auStack_e8 [32];
  longlong local_c8;
  undefined4 *local_c0;
  undefined4 local_b8 [32];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_c0 = local_b8;
  local_c8 = param_5;
  FUN_1802eba40(0,0,0x10);
  local_c0 = local_b8 + 0x10;
  local_c8 = param_5 + 8;
  FUN_1802eba40(0);
  lVar4 = 0;
  do {
    uVar3 = (ulonglong)(uint)(param_2 * param_3);
    lVar1 = (ulonglong)(uint)(param_2 * param_3) + (ulonglong)param_1 * 8;
    *(undefined4 *)(lVar1 + param_6) = *(undefined4 *)((longlong)local_b8 + lVar4);
    *(undefined4 *)(lVar1 + 4 + param_6) = *(undefined4 *)((longlong)local_b8 + lVar4 + 0x40);
    lVar1 = uVar3 + (ulonglong)(param_1 + 1) * 8;
    *(undefined4 *)(lVar1 + param_6) = *(undefined4 *)((longlong)local_b8 + lVar4 + 4);
    *(undefined4 *)(lVar1 + 4 + param_6) = *(undefined4 *)((longlong)local_b8 + lVar4 + 0x44);
    lVar1 = uVar3 + (ulonglong)(param_1 + 2) * 8;
    *(undefined4 *)(lVar1 + param_6) = *(undefined4 *)((longlong)local_b8 + lVar4 + 8);
    *(undefined4 *)(lVar1 + 4 + param_6) = *(undefined4 *)((longlong)local_b8 + lVar4 + 0x48);
    lVar1 = uVar3 + (ulonglong)(param_1 + 3) * 8;
    *(undefined4 *)(lVar1 + param_6) = *(undefined4 *)((longlong)local_b8 + lVar4 + 0xc);
    lVar2 = lVar4 + 0x4c;
    lVar4 = lVar4 + 0x10;
    *(undefined4 *)(lVar1 + 4 + param_6) = *(undefined4 *)((longlong)local_b8 + lVar2);
    param_2 = param_2 + 1;
  } while (lVar4 < 0x40);
  return;
}




/* resource_load_image @ 0x1802ebe20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char resource_load_image(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  errno_t eVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *_Src;
  ulonglong uVar7;
  char *pcVar8;
  FILE *pFVar9;
  FILE *pFVar10;
  FILE *pFVar11;
  undefined1 *puVar12;
  uint uVar13;
  FILE *pFVar14;
  FILE *pFVar15;
  undefined1 auStack_418 [48];
  undefined **local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  undefined8 local_3d0;
  undefined2 local_3c8 [2];
  undefined2 local_3c4 [2];
  int local_3c0 [2];
  FILE *local_3b8;
  undefined **local_3b0;
  longlong local_3a8;
  uint local_3a0;
  undefined4 local_398;
  undefined8 local_388;
  undefined1 local_378 [16];
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined *local_358;
  FILE *local_350;
  undefined4 local_348;
  undefined4 local_344;
  undefined1 local_340 [128];
  undefined1 *local_2c0;
  undefined1 *local_2b8;
  undefined1 *local_2b0;
  undefined1 *local_2a8;
  undefined **local_298 [6];
  undefined **local_268 [68];
  ulonglong local_48;
  
  local_388 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_418;
  pFVar15 = (FILE *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x62) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined2 *)(param_2 + 0xc) = 0;
  *(undefined1 *)((longlong)param_2 + 0x66) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  local_3e8 = rglVarString::vftable;
  local_3d0 = 0;
  local_3e0 = (char *)0x0;
  local_3d8 = 0;
  cVar1 = FUN_18071fdd0();
  if (cVar1 == '\0') {
    puVar12 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(param_1 + 8);
    }
    FUN_180722640("%s can not be found.",puVar12);
    cVar1 = '\0';
    goto LAB_1802ec33d;
  }
  puVar12 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(param_1 + 8);
  }
  (*(code *)local_3e8[2])(&local_3e8,puVar12);
  cVar1 = '\0';
  lVar5 = path_expand_base(local_268,&local_3e8);
  puVar12 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(lVar5 + 8);
  }
  (*(code *)local_3e8[2])(&local_3e8,puVar12);
  local_268[0] = rglString_base::vftable;
  uVar6 = FUN_180722830(local_298,&local_3e8);
  FUN_180722d50(&local_3b0,uVar6);
  local_298[0] = rglString_base::vftable;
  pFVar9 = pFVar15;
  pFVar14 = pFVar15;
  if (local_3a0 != 0) {
    do {
      pcVar8 = (char *)((longlong)&pFVar9->_ptr + local_3a8);
      cVar2 = *pcVar8;
      if ((byte)(cVar2 + 0xbfU) < 0x1a) {
        *pcVar8 = cVar2 + ' ';
      }
      uVar13 = (int)pFVar14 + 1;
      pFVar9 = (FILE *)((longlong)&pFVar9->_ptr + 1);
      pFVar14 = (FILE *)(ulonglong)uVar13;
    } while (uVar13 < local_3a0);
  }
  pFVar9 = pFVar15;
  if (local_3a0 == 4) {
    do {
      cVar2 = *(char *)((longlong)&pFVar9->_ptr + local_3a8);
      pFVar10 = (FILE *)((longlong)&pFVar9->_ptr + 1);
      pFVar14 = pFVar9 + 0x803a296;
      pFVar11 = pFVar15;
      if (cVar2 != *(char *)&pFVar14->_base) break;
      pFVar9 = pFVar10;
    } while (pFVar10 != (FILE *)0x5);
    do {
      pFVar9 = (FILE *)((longlong)&pFVar11->_ptr + 1);
      if (*(char *)((longlong)&pFVar11->_ptr + local_3a8) !=
          *(char *)((longlong)&pFVar11[0x803a1ae]._tmpfname + 4)) {
        if (cVar2 != *(char *)&pFVar14->_base) goto LAB_1802ec10e;
        _Src = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,"ld not find shader: %s");
        *_Src = 0;
        _Src[1] = 0;
        pcVar8 = "";
        if (local_3e0 != (char *)0x0) {
          pcVar8 = local_3e0;
        }
        iVar3 = FUN_180729d70(_Src,pcVar8,&DAT_180ae4190);
        if (iVar3 != 0) {
          cVar1 = '\0';
          goto LAB_1802ec2e4;
        }
        uVar7 = FUN_180729f20(_Src);
        *(undefined4 *)(param_2 + 0xc) = 0x10001;
        *(undefined4 *)((longlong)param_2 + 0x5c) = 0;
        *(undefined4 *)((longlong)param_2 + 0x54) = 0;
        *(undefined2 *)((longlong)param_2 + 100) = 0x102;
        FUN_1802e4d30(param_2);
        if (param_2[1] == (uVar7 & 0xffffffff)) {
          fread((void *)*param_2,param_2[1],1,(FILE *)_Src[1]);
          FUN_180729d20(_Src);
          if ((FILE *)_Src[1] != (FILE *)0x0) {
            fclose((FILE *)_Src[1]);
            _Src[1] = 0;
            LOCK();
            DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
            UNLOCK();
          }
          goto LAB_1802ec28e;
        }
        FUN_1807223c0("RAW file has different sizes or format.");
        memset((void *)*param_2,0,param_2[1]);
        cVar1 = '\0';
        goto LAB_1802ec2e4;
      }
      pFVar11 = pFVar9;
    } while (pFVar9 != (FILE *)0x5);
    cVar1 = image_read_check(&local_3e8,param_2);
    if (cVar1 != '\0') {
LAB_1802ec297:
      cVar2 = FUN_1802e4f30(*(undefined4 *)((longlong)param_2 + 0x54));
      if (cVar2 != '\0') {
        *(uint *)(param_2 + 0xb) = *(uint *)(param_2 + 0xb) | 0x8000;
      }
      *(undefined8 *)((longlong)param_2 + 0x14) = 0;
      *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
      *(undefined8 *)((longlong)param_2 + 0x24) = 0;
      *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
      *(undefined8 *)((longlong)param_2 + 0x34) = 0;
      *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
      *(undefined8 *)((longlong)param_2 + 0x44) = 0;
      *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
      pcVar8 = (char *)render_texture_format_name();
      strcpy_s((char *)((longlong)param_2 + 0x14),0x40,pcVar8);
    }
  }
  else {
LAB_1802ec10e:
    pcVar8 = "";
    if (local_3e0 != (char *)0x0) {
      pcVar8 = local_3e0;
    }
    eVar4 = fopen_s(&local_3b8,pcVar8,"rb");
    pFVar9 = local_3b8;
    if (eVar4 != 0) {
      pFVar9 = pFVar15;
    }
    local_3b8 = pFVar9;
    if (pFVar9 != (FILE *)0x0) {
      local_368 = PTR_FUN_180d00748._0_4_;
      uStack_364 = PTR_FUN_180d00748._4_4_;
      uStack_360 = PTR_LAB_180d00750._0_4_;
      uStack_35c = PTR_LAB_180d00750._4_4_;
      local_358 = PTR_DAT_180d00758;
      local_344 = 0x80;
      local_348 = 1;
      local_2b0 = local_340;
      local_350 = pFVar9;
      iVar3 = FUN_18049b180(pFVar9,local_340,0x80);
      if (iVar3 == 0) {
        local_348 = 0;
        local_2b8 = local_340 + 1;
        local_340[0] = 0;
      }
      else {
        local_2b8 = local_340 + iVar3;
      }
      local_2c0 = local_340;
      local_2a8 = local_2b8;
      _Src = (undefined8 *)FUN_18049bbd0(local_378,local_3c8,local_3c4,local_3c0);
      if (_Src != (undefined8 *)0x0) {
        fseek(pFVar9,(int)local_2c0 - (int)local_2b8,1);
      }
      fclose(pFVar9);
      if (_Src != (undefined8 *)0x0) {
        *(undefined2 *)((longlong)param_2 + 0x5c) = local_3c8[0];
        *(undefined2 *)((longlong)param_2 + 0x5e) = local_3c4[0];
        *(undefined4 *)(param_2 + 0xc) = 0x10001;
        *(undefined2 *)((longlong)param_2 + 100) = 0x102;
        if (local_3c0[0] == 1) {
          *(undefined4 *)((longlong)param_2 + 0x54) = 0xc;
        }
        else {
          if (local_3c0[0] == 2) {
            FUN_18074b280(_Src);
            FUN_180722320("16 bit bitmaps are not supported");
            cVar1 = '\0';
            goto LAB_1802ec2e4;
          }
          if (local_3c0[0] == 3) {
            *(undefined4 *)((longlong)param_2 + 0x54) = 0x2a;
          }
          else if (local_3c0[0] == 4) {
            *(undefined4 *)((longlong)param_2 + 0x54) = 8;
            *(uint *)(param_2 + 0xb) = *(uint *)(param_2 + 0xb) | 0x8000;
          }
        }
        FUN_1802e4d30(param_2);
        memcpy((void *)*param_2,_Src,param_2[1]);
LAB_1802ec28e:
        FUN_18074b280(_Src);
        cVar1 = '\x01';
        goto LAB_1802ec297;
      }
    }
  }
LAB_1802ec2e4:
  local_3b0 = rglVarString::vftable;
  if (local_3a8 != 0) {
    FUN_18074b280();
  }
  local_3a8 = 0;
  local_398 = 0;
  local_3b0 = rglString_base::vftable;
LAB_1802ec33d:
  local_3e8 = rglVarString::vftable;
  if (local_3e0 != (char *)0x0) {
    FUN_18074b280();
  }
  return cVar1;
}




/* FUN_1802ec390 @ 0x1802ec390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1802ec390(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  void *pvVar11;
  int iVar12;
  ulonglong uVar13;
  int in_stack_00000038;
  undefined1 auStack_b88 [40];
  int *local_b60;
  undefined4 local_b58;
  undefined4 *local_b48;
  uint local_b40;
  int local_b3c;
  uint local_b38 [2];
  undefined **local_b30;
  undefined8 local_b28;
  undefined4 local_b20;
  undefined8 local_b18;
  int local_b10 [4];
  undefined8 local_b00;
  undefined1 local_af8 [16];
  undefined8 local_ae8;
  undefined4 local_ac8;
  longlong local_a40;
  longlong local_a38;
  longlong local_a30;
  longlong local_a28;
  undefined1 local_a18 [16];
  undefined8 local_a08;
  undefined4 local_9e8;
  longlong local_960;
  longlong local_958;
  longlong local_950;
  longlong local_948;
  undefined1 local_938 [16];
  uint local_928;
  ulonglong local_38;
  
  local_b00 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_b88;
  *(undefined4 *)((longlong)param_3 + 0x62) = 0;
  puVar3 = (undefined4 *)0x0;
  *(undefined8 *)((longlong)param_3 + 0x54) = 0;
  *(undefined4 *)((longlong)param_3 + 0x5c) = 0;
  *(undefined2 *)(param_3 + 0xc) = 0;
  *(undefined1 *)((longlong)param_3 + 0x66) = 0;
  *(undefined8 *)((longlong)param_3 + 0x14) = 0;
  *(undefined8 *)((longlong)param_3 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_3 + 0x24) = 0;
  *(undefined8 *)((longlong)param_3 + 0x2c) = 0;
  *(undefined8 *)((longlong)param_3 + 0x34) = 0;
  *(undefined8 *)((longlong)param_3 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_3 + 0x44) = 0;
  *(undefined8 *)((longlong)param_3 + 0x4c) = 0;
  local_b30 = rglVarString::vftable;
  local_b18 = 0;
  local_b28 = 0;
  local_b20 = 0;
  if (in_stack_00000038 == 0xd) {
    local_ae8 = 0;
    local_ac8 = 0;
    local_a38 = param_1 + param_2;
    local_b58 = 0x10;
    local_b60 = local_b10;
    local_a40 = param_1;
    local_a30 = param_1;
    local_a28 = local_a38;
    puVar2 = (undefined4 *)FUN_18049b230(local_af8);
    uVar13 = (ulonglong)local_b38[0];
    uVar10 = local_b40;
    if (puVar2 == (undefined4 *)0x0) {
      local_b48 = (undefined4 *)0x0;
      iVar5 = local_b40 * local_b3c * 2;
    }
    else {
      local_b48 = puVar2;
      if (local_b10[0] != 0x10) {
        iVar5 = local_b40 * local_b38[0] * local_b3c;
        puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(iVar5 * 2));
        if (puVar3 == (undefined4 *)0x0) {
          local_b48 = (undefined4 *)0x0;
        }
        else {
          if (0 < iVar5) {
            lVar4 = 0;
            do {
              *(ushort *)((longlong)puVar3 + lVar4 * 2) =
                   (ushort)*(byte *)(lVar4 + (longlong)puVar2) * 0x101;
              lVar4 = lVar4 + 1;
            } while (lVar4 < iVar5);
          }
          FUN_18074b280(puVar2);
          local_b48 = puVar3;
        }
      }
      puVar3 = local_b48;
      if (DAT_180d9d960 != 0) {
        FUN_18049bab0(local_b48,local_b40,uVar13,local_b3c * 2);
      }
      iVar5 = local_b40 * local_b3c * 2;
    }
  }
  else {
    local_a08 = 0;
    local_9e8 = 0;
    local_958 = param_1 + param_2;
    local_960 = param_1;
    local_950 = param_1;
    local_948 = local_958;
    puVar3 = (undefined4 *)FUN_18049bbd0(local_a18,&local_b40,local_b38,&local_b3c);
    iVar5 = local_b40 * local_b3c;
    uVar13 = (ulonglong)local_b38[0];
    uVar10 = local_b40;
    local_b48 = puVar3;
  }
  uVar7 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    *(short *)((longlong)param_3 + 0x5c) = (short)uVar10;
    *(short *)((longlong)param_3 + 0x5e) = (short)uVar13;
    *(undefined4 *)(param_3 + 0xc) = 0x10001;
    *(undefined2 *)((longlong)param_3 + 100) = 0x102;
    iVar12 = (int)uVar13;
    if (local_b3c == 1) {
      *(uint *)((longlong)param_3 + 0x54) = (in_stack_00000038 == 0xd) + 0xc;
      FUN_1802e4d30(param_3);
      pvVar11 = (void *)*param_3;
      puVar6 = local_938;
      lVar4 = 0x60;
      do {
        vector_clear_180160cb0(puVar6);
        puVar6 = puVar6 + 0x18;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      compute_texture_mip_layout(param_3,local_938);
      puVar3 = local_b48;
      if (0 < iVar12) {
        puVar2 = local_b48;
        do {
          memcpy(pvVar11,puVar2,(longlong)iVar5);
          puVar2 = (undefined4 *)((longlong)puVar2 + (longlong)iVar5);
          pvVar11 = (void *)((longlong)pvVar11 + (ulonglong)local_928);
          uVar13 = uVar13 - 1;
          puVar3 = local_b48;
        } while (uVar13 != 0);
      }
    }
    else if (local_b3c == 3) {
      *(undefined4 *)((longlong)param_3 + 0x54) = 0x2a;
      FUN_1802e4d30(param_3);
      pvVar11 = (void *)*param_3;
      puVar6 = local_938;
      lVar4 = 0x60;
      do {
        vector_clear_180160cb0(puVar6);
        puVar6 = puVar6 + 0x18;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      compute_texture_mip_layout(param_3,local_938);
      puVar3 = local_b48;
      if (0 < iVar12) {
        puVar2 = local_b48;
        do {
          memcpy(pvVar11,puVar2,(longlong)iVar5);
          puVar2 = (undefined4 *)((longlong)puVar2 + (longlong)iVar5);
          pvVar11 = (void *)((longlong)pvVar11 + (ulonglong)local_928);
          uVar13 = uVar13 - 1;
          puVar3 = local_b48;
        } while (uVar13 != 0);
      }
    }
    else if (local_b3c == 4) {
      *(undefined4 *)((longlong)param_3 + 0x54) = 1;
      *(uint *)(param_3 + 0xb) = *(uint *)(param_3 + 0xb) | 0x8000;
      FUN_1802e4d30(param_3);
      puVar6 = local_938;
      lVar4 = 0x60;
      do {
        vector_clear_180160cb0(puVar6);
        puVar6 = puVar6 + 0x18;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      compute_texture_mip_layout(param_3,local_938);
      puVar6 = (undefined1 *)*param_3;
      if (uVar10 != 0) {
        uVar9 = (ulonglong)uVar10;
        puVar2 = puVar3;
        do {
          uVar8 = uVar13;
          if (iVar12 != 0) {
            do {
              uVar1 = *puVar2;
              *puVar6 = (char)((uint)uVar1 >> 0x10);
              puVar6[1] = *(undefined1 *)((longlong)puVar2 + 1);
              puVar6[2] = *(undefined1 *)puVar2;
              puVar6[3] = (char)((uint)uVar1 >> 0x18);
              puVar6 = puVar6 + 4;
              puVar2 = puVar2 + 1;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
    FUN_18074b280(puVar3);
    uVar7 = 1;
    if ((*(uint *)((longlong)param_3 + 0x54) < 0x39) &&
       ((0x1000804800f8782U >> ((ulonglong)*(uint *)((longlong)param_3 + 0x54) & 0x3f) & 1) != 0)) {
      *(uint *)(param_3 + 0xb) = *(uint *)(param_3 + 0xb) | 0x8000;
    }
  }
  return uVar7;
}




/* resource_compiler_save_image @ 0x1802ec820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool resource_compiler_save_image(longlong param_1,longlong *param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  longlong lVar3;
  int iVar4;
  errno_t eVar5;
  int iVar6;
  undefined8 uVar7;
  void *_Str;
  FILE *pFVar8;
  char *pcVar9;
  undefined1 auStack_298 [32];
  longlong local_278;
  int *local_270;
  FILE *local_268;
  FILE *local_260;
  undefined4 local_250;
  int local_248 [2];
  undefined8 local_240;
  CHAR local_238 [512];
  ulonglong local_38;
  
  local_240 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  iVar4 = FUN_1802e3c20(*(undefined4 *)((longlong)param_2 + 0x54));
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3;
  if (param_3 == 1) {
    uVar7 = FUN_1807278c0(&local_268,param_1);
    FUN_1807279a0(uVar7,1);
    local_268 = (FILE *)rglVarString::vftable;
    if (local_260 != (FILE *)0x0) {
      FUN_18074b280();
    }
    iVar6 = 0;
    local_260 = (FILE *)0x0;
    local_250 = 0;
    local_268 = (FILE *)rglString_base::vftable;
    lVar3 = *param_2;
    uVar1 = *(undefined2 *)((longlong)param_2 + 0x5e);
    uVar2 = *(undefined2 *)((longlong)param_2 + 0x5c);
    pcVar9 = "";
    if (*(char **)(param_1 + 8) != (char *)0x0) {
      pcVar9 = *(char **)(param_1 + 8);
    }
    eVar5 = fopen_s(&local_268,pcVar9,"wb");
    pFVar8 = local_268;
    if (eVar5 != 0) {
      pFVar8 = (FILE *)0x0;
    }
    local_268 = (FILE *)&LAB_1804aa570;
    if (pFVar8 == (FILE *)0x0) goto LAB_1802ecb57;
    local_278 = lVar3;
    local_260 = pFVar8;
    iVar6 = FUN_1804aa9a0(&local_268,uVar2,uVar1,iVar4);
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 3) {
        if (DAT_180e57b00 == '\0') {
          DAT_180e57b00 = '\x01';
          local_278 = CONCAT44(local_278._4_4_,0x4ea);
          vsnprintf_format_buffer(local_238,"Not implemented: %s (%s:%d)\n","rglResource_compiler::save_image"
                        ,"C:\\BuildAgent\\work\\mb3\\Source\\Engine\\Rgl\\rglResource_compiler.cpp")
          ;
          OutputDebugStringA(local_238);
        }
        return false;
      }
      uVar7 = FUN_1807278c0(&local_268,param_1);
      FUN_1807279a0(uVar7,1);
      local_268 = (FILE *)rglVarString::vftable;
      if (local_260 != (FILE *)0x0) {
        FUN_18074b280();
      }
      local_260 = (FILE *)0x0;
      local_250 = 0;
      local_268 = (FILE *)rglString_base::vftable;
      pcVar9 = "";
      if (*(char **)(param_1 + 8) != (char *)0x0) {
        pcVar9 = *(char **)(param_1 + 8);
      }
      local_270 = local_248;
      local_278 = CONCAT44(local_278._4_4_,iVar4);
      _Str = (void *)FUN_1804abe80(*param_2);
      if (_Str == (void *)0x0) {
        return false;
      }
      eVar5 = fopen_s(&local_268,pcVar9,"wb");
      pFVar8 = local_268;
      if (eVar5 != 0) {
        pFVar8 = (FILE *)0x0;
      }
      local_268 = pFVar8;
      if (pFVar8 != (FILE *)0x0) {
        fwrite(_Str,1,(longlong)local_248[0],pFVar8);
        fclose(pFVar8);
        free(_Str);
        return true;
      }
      free(_Str);
      return false;
    }
    uVar7 = FUN_1807278c0(&local_268,param_1);
    FUN_1807279a0(uVar7,1);
    local_268 = (FILE *)rglVarString::vftable;
    if (local_260 != (FILE *)0x0) {
      FUN_18074b280();
    }
    iVar6 = 0;
    local_260 = (FILE *)0x0;
    local_250 = 0;
    local_268 = (FILE *)rglString_base::vftable;
    lVar3 = *param_2;
    uVar1 = *(undefined2 *)((longlong)param_2 + 0x5e);
    uVar2 = *(undefined2 *)((longlong)param_2 + 0x5c);
    pcVar9 = "";
    if (*(char **)(param_1 + 8) != (char *)0x0) {
      pcVar9 = *(char **)(param_1 + 8);
    }
    eVar5 = fopen_s(&local_268,pcVar9,"wb");
    local_260 = local_268;
    if (eVar5 != 0) {
      local_260 = (FILE *)0x0;
    }
    local_268 = (FILE *)&LAB_1804aa570;
    if (local_260 == (FILE *)0x0) goto LAB_1802ecb57;
    pFVar8 = local_260;
    iVar6 = 0;
    if (lVar3 != 0) {
      local_278 = lVar3;
      iVar6 = FUN_1804ad050(&local_268,uVar2,uVar1,iVar4);
      pFVar8 = local_260;
    }
  }
  fclose(pFVar8);
LAB_1802ecb57:
  return 0 < iVar6;
}




/* resource_load_bitmap @ 0x1802ecb90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 resource_load_bitmap(undefined8 param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 uVar5;
  errno_t eVar6;
  long _Offset;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  longlong *plVar10;
  FILE *pFVar11;
  char *_Filename;
  uint uVar12;
  FILE *pFVar13;
  FILE *pFVar14;
  undefined1 auStack_318 [32];
  int local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0 [2];
  FILE *local_2e8;
  undefined **local_2e0;
  longlong local_2d8;
  uint local_2d0;
  undefined4 local_2c8;
  undefined **local_2c0;
  char *local_2b8;
  undefined8 local_298;
  undefined **local_290 [5];
  undefined **local_268 [2];
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined *local_248;
  FILE *local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 local_230 [128];
  undefined1 *local_1b0;
  undefined1 *local_1a8;
  undefined1 *local_1a0;
  undefined1 *local_198;
  ulonglong local_48;
  
  local_298 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_318;
  pFVar14 = (FILE *)0x0;
  uVar9 = path_expand_base(local_268,param_1);
  FUN_180722d50(&local_2c0,uVar9);
  local_268[0] = rglString_base::vftable;
  uVar9 = FUN_180722830(local_290,&local_2c0);
  FUN_180722d50(&local_2e0,uVar9);
  local_290[0] = rglString_base::vftable;
  pFVar11 = pFVar14;
  pFVar13 = pFVar14;
  if (local_2d0 != 0) {
    do {
      cVar1 = *(char *)((longlong)&pFVar11->_ptr + local_2d8);
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        *(char *)((longlong)&pFVar11->_ptr + local_2d8) = cVar1 + ' ';
      }
      uVar12 = (int)pFVar13 + 1;
      pFVar11 = (FILE *)((longlong)&pFVar11->_ptr + 1);
      pFVar13 = (FILE *)(ulonglong)uVar12;
    } while (uVar12 < local_2d0);
  }
  pFVar11 = pFVar14;
  if (local_2d0 == 4) {
    do {
      pFVar13 = (FILE *)((longlong)&pFVar11->_ptr + 1);
      if (*(char *)((longlong)&pFVar11->_ptr + local_2d8) !=
          *(char *)((longlong)&pFVar11[0x803a1ae]._tmpfname + 4)) goto LAB_1802ecc99;
      pFVar11 = pFVar13;
    } while (pFVar13 != (FILE *)0x5);
    uVar5 = FUN_18049af40(&local_2c0,param_2);
  }
  else {
LAB_1802ecc99:
    _Filename = "";
    if (local_2b8 != (char *)0x0) {
      _Filename = local_2b8;
    }
    eVar6 = fopen_s(&local_2e8,_Filename,"rb");
    pFVar11 = local_2e8;
    if (eVar6 != 0) {
      pFVar11 = pFVar14;
    }
    local_2e8 = pFVar11;
    if (pFVar11 != (FILE *)0x0) {
      _Offset = ftell(pFVar11);
      local_258 = PTR_FUN_180d00748._0_4_;
      uStack_254 = PTR_FUN_180d00748._4_4_;
      uStack_250 = PTR_LAB_180d00750._0_4_;
      uStack_24c = PTR_LAB_180d00750._4_4_;
      local_248 = PTR_DAT_180d00758;
      local_234 = 0x80;
      bVar4 = true;
      local_238 = 1;
      local_1a0 = local_230;
      local_240 = pFVar11;
      iVar7 = FUN_18049b180(pFVar11,local_230,0x80);
      if (iVar7 == 0) {
        local_238 = 0;
        local_1a8 = local_230 + 1;
        local_230[0] = 0;
      }
      else {
        local_1a8 = local_230 + iVar7;
      }
      local_1b0 = local_230;
      local_198 = local_1a8;
      plVar10 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x4888,0x22);
      *plVar10 = (longlong)local_268;
      iVar7 = FUN_18049ffb0(plVar10,2);
      if (iVar7 == 0) {
        lVar2 = *plVar10;
        *(undefined8 *)(lVar2 + 0xb8) = *(undefined8 *)(lVar2 + 200);
        *(undefined8 *)(lVar2 + 0xc0) = *(undefined8 *)(lVar2 + 0xd0);
        bVar4 = false;
      }
      else {
        puVar3 = (undefined4 *)*plVar10;
        local_2f4 = *puVar3;
        local_2f0[0] = puVar3[1];
        local_2f8 = 1;
        if (2 < (int)puVar3[2]) {
          local_2f8 = 3;
        }
      }
      iVar7 = local_2f8;
      FUN_18074b280(plVar10);
      if (bVar4) {
        iVar8 = 1;
      }
      else {
        iVar8 = radiance_hdr_read(local_268,&local_2f4,local_2f0,&local_2f8);
        iVar7 = local_2f8;
      }
      fseek(pFVar11,_Offset,0);
      fclose(pFVar11);
      if (iVar8 != 0) {
        *(undefined2 *)(param_2 + 0x48) = (undefined2)local_2f4;
        *(undefined2 *)(param_2 + 0x4a) = (undefined2)local_2f0[0];
        *(undefined4 *)(param_2 + 0x4c) = 0x10001;
        *(undefined2 *)(param_2 + 0x50) = 0x102;
        if (iVar7 == 1) {
          *(undefined4 *)(param_2 + 0x40) = 0xc;
        }
        else if (iVar7 == 2) {
          FUN_180722320("16 bit bitmaps are not supported");
        }
        else if (iVar7 == 3) {
          *(undefined4 *)(param_2 + 0x40) = 0x2a;
        }
        else if (iVar7 == 4) {
          *(undefined4 *)(param_2 + 0x40) = 1;
          *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x44) | 0x8000;
        }
      }
    }
    uVar5 = 0;
  }
  local_2e0 = rglVarString::vftable;
  if (local_2d8 != 0) {
    FUN_18074b280();
  }
  local_2d8 = 0;
  local_2c8 = 0;
  local_2e0 = rglString_base::vftable;
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* resource_get_image_extensions @ 0x1802ecf10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void resource_get_image_extensions(void)

{
  ulonglong uVar1;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [16];
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  char local_28 [16];
  ulonglong local_18;
  
  local_70 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  DAT_180d9a138 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  *DAT_180d9a138 = 0;
  DAT_180d9a138[1] = 0;
  DAT_180d9a138[2] = 0;
  *(undefined4 *)(DAT_180d9a138 + 3) = 3;
  local_78 = DAT_180d9a138;
  DAT_180d9a140 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  *DAT_180d9a140 = 0;
  DAT_180d9a140[1] = 0;
  DAT_180d9a140[2] = 0;
  *(undefined4 *)(DAT_180d9a140 + 3) = 3;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 4;
  local_78 = DAT_180d9a140;
  strcpy_s(local_50,0x10,".tif");
  uVar1 = DAT_180d9a138[1];
  if (uVar1 < (ulonglong)DAT_180d9a138[2]) {
    DAT_180d9a138[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a138,&local_68);
  }
  local_68 = rglString_base::vftable;
  local_40 = rglConstString<16>::vftable;
  local_38 = local_28;
  local_28[0] = '\0';
  local_30 = 4;
  strcpy_s(local_28,0x10,".psd");
  uVar1 = DAT_180d9a138[1];
  if (uVar1 < (ulonglong)DAT_180d9a138[2]) {
    DAT_180d9a138[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a138,&local_40);
  }
  local_40 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 4;
  strcpy_s(local_50,0x10,".dds");
  uVar1 = DAT_180d9a138[1];
  if (uVar1 < (ulonglong)DAT_180d9a138[2]) {
    DAT_180d9a138[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a138,&local_68);
  }
  local_68 = rglString_base::vftable;
  local_40 = rglConstString<16>::vftable;
  local_38 = local_28;
  local_28[0] = '\0';
  local_30 = 4;
  strcpy_s(local_28,0x10,".bmp");
  uVar1 = DAT_180d9a138[1];
  if (uVar1 < (ulonglong)DAT_180d9a138[2]) {
    DAT_180d9a138[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a138,&local_40);
  }
  local_40 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 4;
  strcpy_s(local_50,0x10,".tga");
  uVar1 = DAT_180d9a138[1];
  if (uVar1 < (ulonglong)DAT_180d9a138[2]) {
    DAT_180d9a138[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a138,&local_68);
  }
  local_68 = rglString_base::vftable;
  local_40 = rglConstString<16>::vftable;
  local_38 = local_28;
  local_28[0] = '\0';
  local_30 = 4;
  strcpy_s(local_28,0x10,".png");
  uVar1 = DAT_180d9a138[1];
  if (uVar1 < (ulonglong)DAT_180d9a138[2]) {
    DAT_180d9a138[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a138,&local_40);
  }
  local_40 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 4;
  strcpy_s(local_50,0x10,".hdr");
  uVar1 = DAT_180d9a138[1];
  if (uVar1 < (ulonglong)DAT_180d9a138[2]) {
    DAT_180d9a138[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a138,&local_68);
  }
  local_68 = rglString_base::vftable;
  local_40 = rglConstString<16>::vftable;
  local_38 = local_28;
  local_28[0] = '\0';
  local_30 = 4;
  strcpy_s(local_28,0x10,".jpg");
  uVar1 = DAT_180d9a138[1];
  if (uVar1 < (ulonglong)DAT_180d9a138[2]) {
    DAT_180d9a138[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a138,&local_40);
  }
  local_40 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 4;
  strcpy_s(local_50,0x10,".fbx");
  uVar1 = DAT_180d9a140[1];
  if (uVar1 < (ulonglong)DAT_180d9a140[2]) {
    DAT_180d9a140[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a140,&local_68);
  }
  local_68 = rglString_base::vftable;
  local_40 = rglConstString<16>::vftable;
  local_38 = local_28;
  local_28[0] = '\0';
  local_30 = 6;
  strcpy_s(local_28,0x10,".stsdk");
  uVar1 = DAT_180d9a140[1];
  if (uVar1 < (ulonglong)DAT_180d9a140[2]) {
    DAT_180d9a140[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a140,&local_40);
  }
  local_40 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 4;
  strcpy_s(local_50,0x10,".trf");
  uVar1 = DAT_180d9a140[1];
  if (uVar1 < (ulonglong)DAT_180d9a140[2]) {
    DAT_180d9a140[1] = uVar1 + 0x28;
    FUN_18021b630(uVar1);
  }
  else {
    FUN_18021bff0(DAT_180d9a140,&local_68);
  }
  return;
}




/* image_compiler_compress @ 0x1802ed490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 image_compiler_compress(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 auStack_2f8 [32];
  char *local_2d8;
  undefined1 *local_2d0;
  undefined8 local_2c8;
  longlong *local_2b8;
  undefined2 local_2a8;
  undefined4 local_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 local_294;
  undefined4 local_290;
  longlong local_288 [3];
  undefined4 local_270;
  undefined8 local_268;
  undefined1 local_260 [56];
  CHAR local_228 [512];
  ulonglong local_28;
  
  local_268 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  FUN_18021fe60(local_260,"rglResource_compiler::Image_compiler");
  pcVar4 = (char *)render_texture_format_name(*(undefined4 *)(param_3 + 0x54));
  strcpy_s((char *)(param_3 + 0x14),0x40,pcVar4);
  uVar1 = *(uint *)(param_3 + 0x54);
  if (uVar1 - 0xf < 9) {
LAB_1802ed8c9:
    uVar5 = 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 < 6) {
LAB_1802ed54b:
      if (iVar2 < 2) goto LAB_1802ed65c;
      lVar6 = *(longlong *)(param_1 + 8);
      lVar7 = (longlong)(iVar2 + -2);
      if (((*(char *)(lVar6 + lVar7) == DAT_180af8f90) &&
          (*(char *)(lVar6 + 1 + lVar7) == DAT_180af8f91)) &&
         (*(char *)(lVar6 + 2 + lVar7) == DAT_180af8f92)) goto LAB_1802ed6b2;
      if (iVar2 < 2) goto LAB_1802ed65c;
      lVar6 = *(longlong *)(param_1 + 8);
      lVar7 = (longlong)(iVar2 + -2);
      if (((*(char *)(lVar6 + lVar7) == DAT_180afbffc) &&
          (*(char *)(lVar6 + 1 + lVar7) == DAT_180afbffd)) &&
         (*(char *)(lVar6 + 2 + lVar7) == DAT_180afbffe)) goto LAB_1802ed6b2;
      if (iVar2 < 2) {
LAB_1802ed65c:
        if ((((0xb < uVar1) && ((uVar1 < 0xe || (uVar1 - 0x2d < 2)))) ||
            ((*(uint *)(param_3 + 0x58) & 0x4000000) == 0)) ||
           (cVar3 = FUN_1802eef40(param_3), cVar3 != '\0')) goto LAB_1802ed6b2;
        uVar5 = render_texture_format_name(*(undefined4 *)(param_3 + 0x54));
        pcVar4 = "Cannot normalize hdr texture %s(%s)";
      }
      else {
        lVar6 = *(longlong *)(param_1 + 8);
        lVar7 = (longlong)(iVar2 + -2);
        if (((*(char *)(lVar6 + lVar7) != DAT_180afc000) ||
            (*(char *)(lVar6 + 1 + lVar7) != DAT_180afc001)) ||
           (*(char *)(lVar6 + 2 + lVar7) != DAT_180afc002)) {
          if (1 < iVar2) {
            lVar6 = *(longlong *)(param_1 + 8);
            lVar7 = (longlong)(iVar2 + -2);
            if (((*(char *)(lVar6 + lVar7) == DAT_180afc088) &&
                (*(char *)(lVar6 + 1 + lVar7) == DAT_180afc089)) &&
               (*(char *)(lVar6 + 2 + lVar7) == DAT_180afc08a)) goto LAB_1802ed6b2;
          }
          goto LAB_1802ed65c;
        }
        cVar3 = FUN_1802ee7d0(param_3);
        if (cVar3 != '\0') goto LAB_1802ed6b2;
        uVar5 = render_texture_format_name(*(undefined4 *)(param_3 + 0x54));
        pcVar4 = "Cannot normalize normalmap %s(%s)";
      }
      puVar8 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(param_1 + 8);
      }
      log_message_default(DAT_180d91db0,pcVar4,puVar8,uVar5);
    }
    else {
      lVar6 = 0;
      do {
        lVar7 = lVar6 + 1;
        if (*(char *)(*(longlong *)(param_1 + 8) + (longlong)(iVar2 + -6) + lVar6) !=
            (&DAT_180afc030)[lVar6]) goto LAB_1802ed54b;
        lVar6 = lVar7;
      } while (lVar7 != 7);
    }
LAB_1802ed6b2:
    if (((param_2 & 1) == 0) || ((*(uint *)(param_3 + 0x58) & 0x1c000001) != 0)) {
LAB_1802ed782:
      if (((param_2 & 2) != 0) && ((*(uint *)(param_3 + 0x58) & 0x10000020) == 0)) {
        local_2c8 = render_texture_format_name(*(undefined4 *)(param_3 + 0x54));
        local_2d0 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
          local_2d0 = *(undefined1 **)(param_1 + 8);
        }
        local_2d8 = "Compressing image %s[%s]\n";
        log_message_masked(DAT_180d91db0,0,0x10000000000,8);
        uVar1 = *(uint *)(param_3 + 0x54);
        if ((uVar1 < 0xf) || ((0x13 < uVar1 && (2 < uVar1 - 0x15)))) {
          if (DAT_180e57aff == '\0') {
            DAT_180e57aff = '\x01';
            local_2d8 = (char *)CONCAT44(local_2d8._4_4_,0xc97);
            vsnprintf_format_buffer(local_228,"Not implemented: %s (%s:%d)\n",
                          "rglResource_compiler::Image_compiler::NVTT_compiler::compress",
                          "C:\\BuildAgent\\work\\mb3\\Source\\Engine\\Rgl\\rglResource_compiler.cpp"
                         );
            OutputDebugStringA(local_228);
          }
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(param_1 + 8);
          }
          log_message_default(DAT_180d91db0,"Cannot compress texture %s",puVar8);
          uVar5 = 0;
          goto LAB_1802ed8cb;
        }
      }
      cVar3 = FUN_1802ed9a0(param_3);
      if (cVar3 != '\0') {
        *(undefined8 *)(param_3 + 0x14) = 0;
        *(undefined8 *)(param_3 + 0x1c) = 0;
        *(undefined8 *)(param_3 + 0x24) = 0;
        *(undefined8 *)(param_3 + 0x2c) = 0;
        *(undefined8 *)(param_3 + 0x34) = 0;
        *(undefined8 *)(param_3 + 0x3c) = 0;
        *(undefined8 *)(param_3 + 0x44) = 0;
        *(undefined8 *)(param_3 + 0x4c) = 0;
        pcVar4 = (char *)render_texture_format_name(*(undefined4 *)(param_3 + 0x54));
        strcpy_s((char *)(param_3 + 0x14),0x40,pcVar4);
        goto LAB_1802ed8c9;
      }
      puVar8 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(param_1 + 8);
      }
      FUN_180722320("Unsupported texture format \'%s\'",puVar8);
    }
    else {
      local_2b8 = local_288;
      local_288[0] = 0;
      local_288[1] = 0;
      local_288[2] = 0;
      local_270 = 3;
      local_2a8 = 0;
      local_2a4 = DAT_180ae2660;
      uStack_2a0 = DAT_180ae2664;
      uStack_29c = DAT_180ae2668;
      uStack_298 = _UNK_180ae266c;
      local_294 = 0;
      local_290 = 0;
      cVar3 = image_compiler_generate_mipmaps(param_3);
      if (cVar3 != '\0') {
        local_2b8 = local_288;
        if (local_288[0] != 0) {
          FUN_18074b280();
        }
        goto LAB_1802ed782;
      }
      puVar8 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(param_1 + 8);
      }
      log_message_default(DAT_180d91db0,"Cannot generate mipmaps of texture %s",puVar8);
      local_2b8 = local_288;
      if (local_288[0] != 0) {
        FUN_18074b280();
        uVar5 = 0;
        goto LAB_1802ed8cb;
      }
    }
    uVar5 = 0;
  }
LAB_1802ed8cb:
  FUN_18021fbe0(local_260);
  return uVar5;
}




/* image_compiler_generate_mipmaps @ 0x1802ed910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong image_compiler_generate_mipmaps(longlong param_1)

{
  ulonglong extraout_RAX;
  undefined1 auStack_248 [32];
  undefined4 local_228;
  CHAR local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if (*(char *)(param_1 + 100) == '\x02') {
    if (DAT_180e57afe == '\0') {
      DAT_180e57afe = '\x01';
      local_228 = 0xad6;
      vsnprintf_format_buffer(local_218,"Not implemented: %s (%s:%d)\n",
                    "rglResource_compiler::Image_compiler::NVTT_compiler::generate_mipmaps",
                    "C:\\BuildAgent\\work\\mb3\\Source\\Engine\\Rgl\\rglResource_compiler.cpp");
      OutputDebugStringA(local_218);
      local_18 = extraout_RAX;
    }
  }
  else {
    local_18 = FUN_180722320("Cannot generate mipmaps of non 2d texture");
  }
  return local_18 & 0xffffffffffffff00;
}




/* FUN_1802ed9a0 @ 0x1802ed9a0 */

bool FUN_1802ed9a0(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  size_t sVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  void *pvVar7;
  
  iVar3 = *(int *)((longlong)param_1 + 0x54);
  if (iVar3 == 0x28) {
    pvVar7 = (void *)0x0;
    if (param_1[1] == 0) {
      sVar4 = 0;
      _Dst = pvVar7;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_1[1],3);
      sVar4 = param_1[1];
    }
    memcpy(_Dst,(void *)*param_1,sVar4);
    *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) & 0xffff7fff;
    uVar1 = param_1[1];
    *(undefined4 *)((longlong)param_1 + 0x54) = 10;
    FUN_1802e4d30(param_1);
    lVar2 = *param_1;
    iVar3 = (int)(uVar1 / 6);
    if (0 < iVar3) {
      puVar6 = (undefined2 *)((longlong)_Dst + 4);
      do {
        *(undefined2 *)(lVar2 + (longlong)pvVar7 * 8) = puVar6[-2];
        *(undefined2 *)(lVar2 + 2 + (longlong)pvVar7 * 8) = puVar6[-1];
        *(undefined2 *)(lVar2 + 4 + (longlong)pvVar7 * 8) = *puVar6;
        *(undefined2 *)(lVar2 + 6 + (longlong)pvVar7 * 8) = 0xffff;
        pvVar7 = (void *)((longlong)pvVar7 + 1);
        puVar6 = puVar6 + 3;
      } while ((longlong)pvVar7 < (longlong)iVar3);
    }
  }
  else if (iVar3 == 0x29) {
    pvVar7 = (void *)0x0;
    if (param_1[1] == 0) {
      sVar4 = 0;
      _Dst = pvVar7;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_1[1],3);
      sVar4 = param_1[1];
    }
    memcpy(_Dst,(void *)*param_1,sVar4);
    *(undefined4 *)((longlong)param_1 + 0x54) = 2;
    uVar1 = param_1[1];
    FUN_1802e4d30(param_1);
    lVar2 = *param_1;
    iVar3 = (int)(uVar1 / 3);
    if (0 < iVar3) {
      puVar5 = (undefined1 *)((longlong)_Dst + 1);
      do {
        *(undefined1 *)(lVar2 + (longlong)pvVar7 * 4) = puVar5[1];
        *(undefined1 *)(lVar2 + 1 + (longlong)pvVar7 * 4) = *puVar5;
        *(undefined1 *)(lVar2 + 2 + (longlong)pvVar7 * 4) = puVar5[-1];
        *(undefined1 *)(lVar2 + 3 + (longlong)pvVar7 * 4) = 0xff;
        pvVar7 = (void *)((longlong)pvVar7 + 1);
        puVar5 = puVar5 + 3;
      } while ((longlong)pvVar7 < (longlong)iVar3);
    }
  }
  else {
    if (iVar3 != 0x2a) goto LAB_1802edbc9;
    pvVar7 = (void *)0x0;
    if (param_1[1] == 0) {
      sVar4 = 0;
      _Dst = pvVar7;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_1[1],3);
      sVar4 = param_1[1];
    }
    memcpy(_Dst,(void *)*param_1,sVar4);
    *(undefined4 *)((longlong)param_1 + 0x54) = 2;
    uVar1 = param_1[1];
    FUN_1802e4d30(param_1);
    lVar2 = *param_1;
    iVar3 = (int)(uVar1 / 3);
    if (0 < iVar3) {
      puVar5 = (undefined1 *)((longlong)_Dst + 2);
      do {
        *(undefined1 *)(lVar2 + (longlong)pvVar7 * 4) = puVar5[-2];
        *(undefined1 *)(lVar2 + 1 + (longlong)pvVar7 * 4) = puVar5[-1];
        *(undefined1 *)(lVar2 + 2 + (longlong)pvVar7 * 4) = *puVar5;
        *(undefined1 *)(lVar2 + 3 + (longlong)pvVar7 * 4) = 0xff;
        pvVar7 = (void *)((longlong)pvVar7 + 1);
        puVar5 = puVar5 + 3;
      } while ((longlong)pvVar7 < (longlong)iVar3);
    }
  }
  if (_Dst != (void *)0x0) {
    FUN_18074b280(_Dst);
  }
LAB_1802edbc9:
  iVar3 = engine_format_to_dxgi(*(undefined4 *)((longlong)param_1 + 0x54));
  return iVar3 != 0;
}




/* image_create_normalmap_from_heightmap @ 0x1802edbf0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 image_create_normalmap_from_heightmap(longlong param_1,longlong param_2,float *param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  int iVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  longlong lVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  longlong *plVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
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
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 auStack_1358 [36];
  uint local_1334;
  uint local_1324;
  uint local_1320;
  uint local_131c;
  float *local_1300;
  longlong local_12f0;
  longlong local_12e8 [288];
  longlong local_9e8 [288];
  ulonglong local_e8;
  uint uVar6;
  uint uVar16;
  uint uVar23;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1358;
  local_1300 = param_3;
  local_12f0 = param_1;
  if (*(int *)(param_1 + 0x54) == 0xd) {
    uVar11 = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 0x14);
    *(undefined8 *)(param_2 + 0x1c) = uVar11;
    uVar11 = *(undefined8 *)(param_1 + 0x2c);
    *(undefined8 *)(param_2 + 0x24) = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(param_2 + 0x2c) = uVar11;
    uVar11 = *(undefined8 *)(param_1 + 0x3c);
    *(undefined8 *)(param_2 + 0x34) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_2 + 0x3c) = uVar11;
    uVar11 = *(undefined8 *)(param_1 + 0x4c);
    *(undefined8 *)(param_2 + 0x44) = *(undefined8 *)(param_1 + 0x44);
    *(undefined8 *)(param_2 + 0x4c) = uVar11;
    uVar1 = *(undefined4 *)(param_1 + 0x58);
    uVar2 = *(undefined4 *)(param_1 + 0x5c);
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_2 + 0x58) = uVar1;
    *(undefined4 *)(param_2 + 0x5c) = uVar2;
    *(undefined4 *)(param_2 + 0x60) = uVar3;
    *(undefined8 *)(param_2 + 100) = *(undefined8 *)(param_1 + 100);
    *(undefined4 *)(param_2 + 0x54) = 1;
    FUN_1802e4d30(param_2);
    lVar20 = 0x60;
    plVar28 = local_12e8;
    lVar24 = 0x60;
    do {
      vector_clear_180160cb0(plVar28);
      plVar28 = plVar28 + 3;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
    plVar28 = local_9e8;
    do {
      vector_clear_180160cb0(plVar28);
      plVar28 = plVar28 + 3;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
    compute_texture_mip_layout(param_1,local_12e8);
    compute_texture_mip_layout(param_2,local_9e8);
    param_4 = param_4 * DAT_180b26814;
    uVar10 = 0;
    local_131c = 0;
    local_1324 = 0;
    if (*(short *)(param_1 + 0x62) != 0) {
      do {
        uVar31 = (uint)*(ushort *)(param_1 + 0x5c);
        local_1334 = (uint)*(ushort *)(param_1 + 0x5e);
        local_1320 = 0;
        if (*(char *)(param_1 + 0x65) != '\0') {
          do {
            uVar29 = 0;
            lVar20 = local_12e8[(ulonglong)uVar10 * 3];
            lVar24 = local_9e8[(ulonglong)uVar10 * 3];
            if (local_1334 != 0) {
              do {
                if (uVar31 != 0) {
                  uVar10 = uVar31 - 1;
                  uVar30 = local_1334 - 1;
                  fVar38 = _DAT_180b28510;
                  fVar35 = _DAT_180b27fa0;
                  uVar14 = 0;
                  do {
                    fVar36 = _DAT_180b28510;
                    uVar25 = uVar29 + 1;
                    iVar22 = 0;
                    if ((int)uVar29 < 0) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = uVar29;
                      if ((int)uVar30 < (int)uVar29) {
                        uVar12 = uVar30;
                      }
                    }
                    if ((int)uVar14 < 0) {
                      uVar4 = 0;
                    }
                    else {
                      uVar4 = uVar14;
                      if ((int)uVar10 < (int)uVar14) {
                        uVar4 = uVar10;
                      }
                    }
                    iVar17 = uVar14 - 1;
                    if ((int)uVar25 < 0) {
                      uVar32 = 0;
                    }
                    else {
                      uVar32 = uVar25;
                      if ((int)uVar30 <= (int)uVar29) {
                        uVar32 = uVar30;
                      }
                    }
                    if (iVar17 < 0) {
                      iVar5 = 0;
                    }
                    else {
                      uVar6 = uVar14;
                      if ((int)uVar10 < iVar17) {
                        uVar6 = uVar31;
                      }
                      iVar5 = uVar6 - 1;
                    }
                    if ((int)uVar25 < 0) {
                      uVar6 = 0;
                    }
                    else {
                      uVar6 = uVar25;
                      if ((int)uVar30 <= (int)uVar29) {
                        uVar6 = uVar30;
                      }
                    }
                    if ((int)uVar14 < 0) {
                      uVar7 = 0;
                    }
                    else {
                      uVar7 = uVar14;
                      if ((int)uVar10 < (int)uVar14) {
                        uVar7 = uVar10;
                      }
                    }
                    uVar33 = uVar14 + 1;
                    if ((int)uVar25 < 0) {
                      uVar25 = 0;
                    }
                    else if ((int)uVar30 <= (int)uVar29) {
                      uVar25 = uVar30;
                    }
                    if ((int)uVar33 < 0) {
                      uVar8 = 0;
                    }
                    else {
                      uVar8 = uVar33;
                      if ((int)uVar10 <= (int)uVar14) {
                        uVar8 = uVar10;
                      }
                    }
                    if ((int)uVar29 < 0) {
                      uVar21 = 0;
                    }
                    else {
                      uVar21 = uVar29;
                      if ((int)uVar30 < (int)uVar29) {
                        uVar21 = uVar30;
                      }
                    }
                    if ((int)uVar33 < 0) {
                      uVar9 = 0;
                    }
                    else {
                      uVar9 = uVar33;
                      if ((int)uVar10 <= (int)uVar14) {
                        uVar9 = uVar10;
                      }
                    }
                    iVar18 = uVar29 - 1;
                    if (-1 < iVar18) {
                      uVar23 = uVar29;
                      if ((int)uVar30 < iVar18) {
                        uVar23 = local_1334;
                      }
                      iVar22 = uVar23 - 1;
                    }
                    if ((int)uVar33 < 0) {
                      uVar23 = 0;
                    }
                    else {
                      uVar23 = uVar33;
                      if ((int)uVar10 <= (int)uVar14) {
                        uVar23 = uVar10;
                      }
                    }
                    if (iVar18 < 0) {
                      iVar26 = 0;
                    }
                    else {
                      uVar27 = uVar29;
                      if ((int)uVar30 < iVar18) {
                        uVar27 = local_1334;
                      }
                      iVar26 = uVar27 - 1;
                    }
                    if ((int)uVar14 < 0) {
                      uVar27 = 0;
                    }
                    else {
                      uVar27 = uVar14;
                      if ((int)uVar10 < (int)uVar14) {
                        uVar27 = uVar10;
                      }
                    }
                    if (iVar18 < 0) {
                      iVar18 = 0;
                    }
                    else {
                      uVar19 = uVar29;
                      if ((int)uVar30 < (int)(uVar29 - 1)) {
                        uVar19 = local_1334;
                      }
                      iVar18 = uVar19 - 1;
                    }
                    if ((int)(uVar14 - 1) < 0) {
                      iVar17 = 0;
                    }
                    else {
                      uVar19 = uVar14;
                      if ((int)uVar10 < iVar17) {
                        uVar19 = uVar31;
                      }
                      iVar17 = uVar19 - 1;
                    }
                    if ((int)uVar29 < 0) {
                      uVar19 = 0;
                    }
                    else {
                      uVar19 = uVar29;
                      if ((int)uVar30 < (int)uVar29) {
                        uVar19 = uVar30;
                      }
                    }
                    if ((int)(uVar14 - 1) < 0) {
                      iVar15 = 0;
                    }
                    else {
                      uVar16 = uVar14;
                      if ((int)uVar10 < (int)(uVar14 - 1)) {
                        uVar16 = uVar31;
                      }
                      iVar15 = uVar16 - 1;
                    }
                    fVar50 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(uVar12 * uVar31 + uVar4) * 2) *
                             param_4;
                    fVar54 = local_1300[1];
                    fVar59 = *local_1300;
                    fVar55 = (float)((uint)fVar59 ^ DAT_180b28980);
                    fVar60 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(uVar32 * uVar31 + iVar5) * 2) *
                             param_4 - fVar50;
                    fVar46 = fVar54 * fVar54;
                    fVar44 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(uVar6 * uVar31 + uVar7) * 2) *
                             param_4 - fVar50;
                    fVar37 = fVar55 * fVar55 + fVar46 + fVar60 * fVar60;
                    auVar39 = rsqrtss(ZEXT416((uint)fVar37),ZEXT416((uint)fVar37));
                    fVar63 = auVar39._0_4_;
                    fVar34 = fVar44 * fVar44 + fVar46;
                    fVar40 = fVar35 * fVar63 * (fVar38 - fVar37 * fVar63 * fVar63);
                    auVar39 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
                    fVar63 = fVar59 * fVar59;
                    fVar37 = auVar39._0_4_;
                    fVar56 = fVar35 * fVar37 * (fVar38 - fVar34 * fVar37 * fVar37);
                    fVar44 = fVar56 * fVar44;
                    fVar56 = fVar56 * fVar54;
                    fVar41 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(uVar25 * uVar31 + uVar8) * 2) *
                             param_4 - fVar50;
                    fVar35 = fVar41 * fVar41 + fVar46 + fVar63;
                    auVar39 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
                    fVar38 = auVar39._0_4_;
                    fVar47 = _DAT_180b27fa0 * fVar38 * (_DAT_180b28510 - fVar35 * fVar38 * fVar38);
                    fVar61 = fVar47 * fVar59;
                    fVar51 = fVar47 * fVar54;
                    fVar57 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(uVar21 * uVar31 + uVar9) * 2) *
                             param_4 - fVar50;
                    fVar35 = fVar57 * fVar57 + fVar63;
                    auVar39 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
                    fVar38 = auVar39._0_4_;
                    fVar35 = _DAT_180b27fa0 * fVar38 * (_DAT_180b28510 - fVar35 * fVar38 * fVar38);
                    fVar59 = fVar59 * fVar35;
                    fVar57 = fVar57 * fVar35;
                    fVar62 = (float)((uint)local_1300[1] ^ DAT_180b28980);
                    fVar48 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(iVar22 * uVar31 + uVar23) * 2) *
                             param_4 - fVar50;
                    fVar35 = fVar62 * fVar62 + fVar63 + fVar48 * fVar48;
                    auVar39 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
                    fVar38 = auVar39._0_4_;
                    fVar34 = _DAT_180b27fa0 * fVar38 * (_DAT_180b28510 - fVar35 * fVar38 * fVar38);
                    fVar52 = *local_1300 * fVar34;
                    fVar42 = fVar62 * fVar34;
                    fVar58 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(iVar26 * uVar31 + uVar27) * 2) *
                             param_4 - fVar50;
                    fVar35 = fVar58 * fVar58 + fVar62 * fVar62;
                    auVar39 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
                    fVar38 = auVar39._0_4_;
                    fVar35 = _DAT_180b27fa0 * fVar38 * (_DAT_180b28510 - fVar35 * fVar38 * fVar38);
                    fVar45 = fVar62 * fVar35;
                    fVar58 = fVar58 * fVar35;
                    fVar53 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(iVar18 * uVar31 + iVar17) * 2) *
                             param_4 - fVar50;
                    fVar35 = fVar62 * fVar62 + fVar55 * fVar55 + fVar53 * fVar53;
                    auVar39 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
                    fVar38 = auVar39._0_4_;
                    fVar37 = _DAT_180b27fa0 * fVar38 * (_DAT_180b28510 - fVar35 * fVar38 * fVar38);
                    fVar49 = fVar55 * fVar37;
                    fVar62 = fVar62 * fVar37;
                    fVar50 = (float)*(ushort *)
                                     (lVar20 + (longlong)(int)(uVar19 * uVar31 + iVar15) * 2) *
                             param_4 - fVar50;
                    fVar35 = local_1300[1];
                    fVar38 = fVar50 * fVar50 + fVar55 * fVar55;
                    auVar39 = rsqrtss(ZEXT416((uint)fVar38),ZEXT416((uint)fVar38));
                    fVar63 = auVar39._0_4_;
                    fVar38 = _DAT_180b27fa0 * fVar63 * (_DAT_180b28510 - fVar38 * fVar63 * fVar63);
                    fVar43 = fVar55 * fVar38;
                    fVar50 = fVar50 * fVar38;
                    fVar63 = fVar35 * fVar35 + fVar55 * fVar55 + fVar60 * fVar60;
                    uVar13 = (ulonglong)(uVar29 * uVar31 + uVar14);
                    auVar39 = rsqrtss(ZEXT416((uint)fVar63),ZEXT416((uint)fVar63));
                    *(undefined1 *)(lVar24 + 3 + uVar13 * 4) = 0;
                    fVar38 = _DAT_180b28510;
                    fVar46 = auVar39._0_4_;
                    fVar36 = _DAT_180b27fa0 * fVar46 * (fVar36 - fVar63 * fVar46 * fVar46);
                    fVar63 = (((fVar58 * fVar62 - fVar45 * fVar53 * fVar37) +
                              (((fVar40 * fVar60 * fVar56 - fVar40 * fVar54 * fVar44) +
                               (fVar44 * fVar51 - fVar56 * fVar47 * fVar41)) - fVar57 * fVar51) +
                              fVar57 * fVar42 + (fVar45 * fVar48 * fVar34 - fVar58 * fVar42)) -
                             fVar50 * fVar62) + fVar50 * fVar35 * fVar36;
                    fVar54 = (fVar43 * fVar62 +
                             (((fVar59 * fVar51 + (fVar61 * fVar56 - fVar40 * fVar55 * fVar56)) -
                              fVar59 * fVar42) - fVar52 * fVar45) + fVar49 * fVar45) -
                             fVar43 * fVar35 * fVar36;
                    fVar59 = ((fVar52 * fVar58 +
                              (fVar40 * fVar55 * fVar44 - fVar61 * fVar44) +
                              (fVar61 * fVar57 - fVar59 * fVar47 * fVar41) +
                              (fVar59 * fVar48 * fVar34 - fVar52 * fVar57)) - fVar49 * fVar58) +
                             (fVar49 * fVar50 - fVar43 * fVar53 * fVar37) +
                             (fVar43 * fVar60 * fVar36 - fVar55 * fVar36 * fVar50);
                    fVar35 = fVar59 * fVar59 + fVar63 * fVar63 + fVar54 * fVar54;
                    auVar39 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
                    fVar36 = auVar39._0_4_;
                    fVar35 = _DAT_180b27fa0 * fVar36 * (_DAT_180b28510 - fVar35 * fVar36 * fVar36);
                    fVar36 = (fVar63 * fVar35 + DAT_180b26e1c) * DAT_180b273d8;
                    fVar59 = (fVar59 * fVar35 + DAT_180b26e1c) * DAT_180b273d8;
                    *(char *)(lVar24 + uVar13 * 4) =
                         (char)(int)((fVar54 * fVar35 + DAT_180b26e1c) * DAT_180b273d8);
                    *(char *)(lVar24 + 1 + uVar13 * 4) = (char)(int)fVar59;
                    fVar35 = _DAT_180b27fa0;
                    *(char *)(lVar24 + 2 + uVar13 * 4) = (char)(int)fVar36;
                    uVar14 = uVar33;
                  } while (uVar33 < uVar31);
                }
                uVar29 = uVar29 + 1;
                param_1 = local_12f0;
              } while (uVar29 < local_1334);
            }
            uVar10 = (uint)(*(ushort *)(param_1 + 0x5c) >> 1);
            uVar31 = 1;
            if (1 < uVar10) {
              uVar31 = uVar10;
            }
            uVar10 = (uint)(*(ushort *)(param_1 + 0x5e) >> 1);
            local_1334 = 1;
            if (1 < uVar10) {
              local_1334 = uVar10;
            }
            uVar10 = local_1324 + 1;
            local_1320 = local_1320 + 1;
            local_1324 = uVar10;
          } while (local_1320 < *(byte *)(param_1 + 0x65));
        }
        local_131c = local_131c + 1;
      } while (local_131c < *(ushort *)(param_1 + 0x62));
    }
    uVar11 = 1;
  }
  else {
    FUN_1807223c0("16 bit textures are not supported yet for create_normalmap_from_heightmap()");
    uVar11 = 0;
  }
  return uVar11;
}




/* FUN_1802ee7d0 @ 0x1802ee7d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1802ee7d0(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  ulonglong uVar8;
  ushort *puVar9;
  float *pfVar10;
  ulonglong uVar11;
  byte *pbVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  fVar4 = _DAT_180b28510;
  fVar3 = _DAT_180b27fa0;
  fVar18 = DAT_180b27508;
  fVar17 = DAT_180b273d8;
  fVar2 = DAT_180b26e1c;
  fVar15 = DAT_180b26c6c;
  fVar13 = DAT_180b26910;
  fVar14 = DAT_180b26830;
  switch(*(int *)((longlong)param_1 + 0x54) + -1) {
  case 0:
  case 1:
    pbVar12 = (byte *)*param_1;
    pfVar7 = (float *)((ulonglong)param_1[1] >> 2);
    if (0 < (int)pfVar7) {
      uVar11 = (ulonglong)pfVar7 & 0xffffffff;
      do {
        fVar19 = (float)pbVar12[1] * fVar13 - fVar2;
        fVar18 = (float)*pbVar12 * fVar13 - fVar2;
        fVar20 = (float)pbVar12[2] * fVar13 - fVar2;
        fVar14 = fVar18 * fVar18 + fVar19 * fVar19 + fVar20 * fVar20;
        auVar16 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
        fVar15 = auVar16._0_4_;
        fVar14 = fVar3 * fVar15 * (fVar4 - fVar14 * fVar15 * fVar15);
        *pbVar12 = (byte)(int)((fVar14 * fVar18 + fVar2) * fVar17);
        pbVar12[1] = (byte)(int)((fVar14 * fVar19 + fVar2) * fVar17);
        iVar5 = (int)((fVar14 * fVar20 + fVar2) * fVar17);
        pbVar12[2] = (byte)iVar5;
        pbVar12 = pbVar12 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      return CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),1);
    }
    break;
  default:
    return 0;
  case 9:
    puVar9 = (ushort *)*param_1;
    pfVar7 = (float *)((ulonglong)param_1[1] >> 3);
    if (0 < (int)pfVar7) {
      uVar11 = (ulonglong)pfVar7 & 0xffffffff;
      do {
        fVar19 = (float)puVar9[1] * fVar14 - fVar2;
        fVar17 = (float)*puVar9 * fVar14 - fVar2;
        fVar20 = (float)puVar9[2] * fVar14 - fVar2;
        fVar13 = fVar17 * fVar17 + fVar19 * fVar19 + fVar20 * fVar20;
        auVar16 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
        fVar15 = auVar16._0_4_;
        fVar13 = fVar3 * fVar15 * (fVar4 - fVar13 * fVar15 * fVar15);
        *puVar9 = (ushort)(int)((fVar13 * fVar17 + fVar2) * fVar18);
        puVar9[1] = (ushort)(int)((fVar13 * fVar19 + fVar2) * fVar18);
        iVar5 = (int)((fVar13 * fVar20 + fVar2) * fVar18);
        puVar9[2] = (ushort)iVar5;
        puVar9 = puVar9 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      return CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),1);
    }
    break;
  case 0x20:
    pfVar7 = (float *)*param_1;
    if (0 < (int)((ulonglong)param_1[1] / 0xc)) {
      uVar11 = (ulonglong)param_1[1] / 0xc & 0xffffffff;
      do {
        fVar17 = (*pfVar7 + *pfVar7) - fVar2;
        fVar18 = (pfVar7[1] + pfVar7[1]) - fVar2;
        fVar19 = (pfVar7[2] + pfVar7[2]) - fVar2;
        fVar14 = fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19;
        auVar16 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
        fVar13 = auVar16._0_4_;
        fVar14 = fVar3 * fVar13 * (fVar4 - fVar14 * fVar13 * fVar13);
        *pfVar7 = (fVar14 * fVar17 + fVar2) * fVar15;
        pfVar7[1] = (fVar14 * fVar18 + fVar2) * fVar15;
        pfVar7[2] = (fVar14 * fVar19 + fVar2) * fVar15;
        pfVar7 = pfVar7 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      return CONCAT71((int7)((ulonglong)pfVar7 >> 8),1);
    }
    break;
  case 0x21:
    uVar11 = param_1[1];
    pfVar10 = (float *)*param_1;
    pfVar7 = (float *)(uVar11 >> 4);
    if (0 < (int)pfVar7) {
      uVar8 = (ulonglong)pfVar7 & 0xffffffff;
      do {
        fVar17 = (*pfVar10 + *pfVar10) - fVar2;
        fVar18 = (pfVar10[1] + pfVar10[1]) - fVar2;
        fVar19 = (pfVar10[2] + pfVar10[2]) - fVar2;
        fVar14 = fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19;
        auVar16 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
        fVar13 = auVar16._0_4_;
        fVar14 = fVar3 * fVar13 * (fVar4 - fVar14 * fVar13 * fVar13);
        *pfVar10 = (fVar14 * fVar17 + fVar2) * fVar15;
        pfVar10[2] = (fVar19 * fVar14 + fVar2) * fVar15;
        pfVar10[1] = (fVar14 * fVar18 + fVar2) * fVar15;
        pfVar10 = pfVar10 + 4;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      return CONCAT71((uint7)(uVar11 >> 0xc),1);
    }
    break;
  case 0x27:
    puVar9 = (ushort *)*param_1;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_1[1];
    pfVar7 = SUB168(ZEXT816(0xaaaaaaaaaaaaaaab) * auVar1,0);
    uVar11 = (ulonglong)param_1[1] / 6;
    if (0 < (int)uVar11) {
      uVar11 = uVar11 & 0xffffffff;
      do {
        fVar19 = (float)puVar9[1] * fVar13 - fVar2;
        fVar18 = (float)*puVar9 * fVar13 - fVar2;
        fVar20 = (float)puVar9[2] * fVar13 - fVar2;
        fVar14 = fVar18 * fVar18 + fVar19 * fVar19 + fVar20 * fVar20;
        auVar16 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
        fVar15 = auVar16._0_4_;
        fVar14 = fVar3 * fVar15 * (fVar4 - fVar14 * fVar15 * fVar15);
        *puVar9 = (ushort)(int)((fVar18 * fVar14 + fVar2) * fVar17);
        puVar9[1] = (ushort)(int)((fVar19 * fVar14 + fVar2) * fVar17);
        iVar5 = (int)((fVar20 * fVar14 + fVar2) * fVar17);
        puVar9[2] = (ushort)iVar5;
        puVar9 = puVar9 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      return CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),1);
    }
    break;
  case 0x28:
  case 0x29:
    pbVar12 = (byte *)*param_1;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = param_1[1];
    pfVar7 = SUB168(ZEXT816(0xaaaaaaaaaaaaaaab) * auVar16,0);
    uVar11 = (ulonglong)param_1[1] / 3;
    if (0 < (int)uVar11) {
      uVar11 = uVar11 & 0xffffffff;
      do {
        fVar19 = (float)pbVar12[1] * fVar13 - fVar2;
        fVar18 = (float)*pbVar12 * fVar13 - fVar2;
        fVar20 = (float)pbVar12[2] * fVar13 - fVar2;
        fVar14 = fVar18 * fVar18 + fVar19 * fVar19 + fVar20 * fVar20;
        auVar16 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
        fVar15 = auVar16._0_4_;
        fVar14 = fVar3 * fVar15 * (fVar4 - fVar14 * fVar15 * fVar15);
        *pbVar12 = (byte)(int)((fVar14 * fVar18 + fVar2) * fVar17);
        pbVar12[1] = (byte)(int)((fVar14 * fVar19 + fVar2) * fVar17);
        uVar6 = (uint)((fVar14 * fVar20 + fVar2) * fVar17);
        pfVar7 = (float *)(ulonglong)uVar6;
        pbVar12[2] = (byte)uVar6;
        pbVar12 = pbVar12 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  return CONCAT71((int7)((ulonglong)pfVar7 >> 8),1);
}




/* FUN_1802eef40 @ 0x1802eef40 */

/* WARNING: Removing unreachable block (ram,0x0001802ef0fc) */
/* WARNING: Removing unreachable block (ram,0x0001802ef42a) */

undefined8 FUN_1802eef40(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  longlong lVar20;
  double dVar21;
  
  if (*(int *)((longlong)param_1 + 0x54) == 0x21) {
    pfVar14 = (float *)*param_1;
    iVar18 = 0;
    dVar21 = 0.0;
    lVar20 = 0;
    iVar17 = 0;
    iVar16 = (int)((ulonglong)param_1[1] / 0xc);
    pfVar15 = pfVar14;
    if (3 < iVar16) {
      uVar13 = (iVar16 - 4U >> 2) + 1;
      uVar19 = (ulonglong)uVar13;
      lVar20 = (ulonglong)uVar13 * 4;
      iVar17 = uVar13 * 4;
      do {
        pfVar1 = pfVar15 + 3;
        fVar12 = *pfVar15;
        pfVar2 = pfVar15 + 6;
        pfVar3 = pfVar15 + 7;
        pfVar4 = pfVar15 + 5;
        pfVar5 = pfVar15 + 9;
        pfVar6 = pfVar15 + 10;
        pfVar7 = pfVar15 + 4;
        pfVar8 = pfVar15 + 1;
        pfVar9 = pfVar15 + 2;
        pfVar10 = pfVar15 + 8;
        pfVar11 = pfVar15 + 0xb;
        pfVar15 = pfVar15 + 0xc;
        dVar21 = dVar21 + (double)*pfVar1 * DAT_180b26f60 + (double)fVar12 * DAT_180b26f60 +
                          (double)*pfVar2 * DAT_180b26f60 + (double)*pfVar5 * DAT_180b26f60 +
                          (double)*pfVar6 * DAT_180b26fe0 +
                          (double)*pfVar3 * DAT_180b26fe0 + (double)*pfVar7 * DAT_180b26fe0 +
                          (double)*pfVar8 * DAT_180b26fe0 +
                          (double)*pfVar4 * DAT_180b26ef8 + (double)*pfVar9 * DAT_180b26ef8 +
                          (double)*pfVar10 * DAT_180b26ef8 + (double)*pfVar11 * DAT_180b26ef8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if (iVar17 < iVar16) {
      pfVar15 = pfVar15 + 2;
      uVar19 = (ulonglong)(uint)(iVar16 - iVar17);
      lVar20 = lVar20 + uVar19;
      do {
        pfVar1 = pfVar15 + -1;
        pfVar2 = pfVar15 + -2;
        fVar12 = *pfVar15;
        pfVar15 = pfVar15 + 3;
        dVar21 = dVar21 + (double)*pfVar1 * DAT_180b26fe0 + (double)*pfVar2 * DAT_180b26f60 +
                          (double)fVar12 * DAT_180b26ef8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    dVar21 = DAT_180b27018 / (dVar21 / (double)lVar20);
    if (3 < iVar16) {
      uVar13 = (iVar16 - 4U >> 2) + 1;
      uVar19 = (ulonglong)uVar13;
      iVar18 = uVar13 * 4;
      do {
        *pfVar14 = (float)((double)*pfVar14 * dVar21);
        pfVar14[1] = (float)((double)pfVar14[1] * dVar21);
        pfVar14[2] = (float)((double)pfVar14[2] * dVar21);
        pfVar14[3] = (float)((double)pfVar14[3] * dVar21);
        pfVar14[4] = (float)((double)pfVar14[4] * dVar21);
        pfVar14[5] = (float)((double)pfVar14[5] * dVar21);
        pfVar14[6] = (float)((double)pfVar14[6] * dVar21);
        pfVar14[7] = (float)((double)pfVar14[7] * dVar21);
        pfVar14[8] = (float)((double)pfVar14[8] * dVar21);
        pfVar14[9] = (float)((double)pfVar14[9] * dVar21);
        pfVar14[10] = (float)((double)pfVar14[10] * dVar21);
        pfVar14[0xb] = (float)((double)pfVar14[0xb] * dVar21);
        pfVar14 = pfVar14 + 0xc;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if (iVar18 < iVar16) {
      pfVar14 = pfVar14 + 2;
      uVar19 = (ulonglong)(uint)(iVar16 - iVar18);
      do {
        pfVar14[-2] = (float)((double)pfVar14[-2] * dVar21);
        pfVar14[-1] = (float)((double)pfVar14[-1] * dVar21);
        *pfVar14 = (float)((double)*pfVar14 * dVar21);
        pfVar14 = pfVar14 + 3;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
  }
  else {
    if (*(int *)((longlong)param_1 + 0x54) != 0x22) {
      return 0;
    }
    iVar18 = 0;
    pfVar14 = (float *)*param_1;
    dVar21 = 0.0;
    lVar20 = 0;
    iVar16 = 0;
    iVar17 = (int)((ulonglong)param_1[1] >> 4);
    pfVar15 = pfVar14;
    if (3 < iVar17) {
      uVar13 = (iVar17 - 4U >> 2) + 1;
      uVar19 = (ulonglong)uVar13;
      lVar20 = (ulonglong)uVar13 * 4;
      iVar16 = uVar13 * 4;
      do {
        pfVar1 = pfVar15 + 4;
        fVar12 = *pfVar15;
        pfVar2 = pfVar15 + 8;
        pfVar3 = pfVar15 + 9;
        pfVar4 = pfVar15 + 6;
        pfVar5 = pfVar15 + 0xc;
        pfVar6 = pfVar15 + 0xd;
        pfVar7 = pfVar15 + 5;
        pfVar8 = pfVar15 + 1;
        pfVar9 = pfVar15 + 2;
        pfVar10 = pfVar15 + 10;
        pfVar11 = pfVar15 + 0xe;
        pfVar15 = pfVar15 + 0x10;
        dVar21 = dVar21 + (double)*pfVar1 * DAT_180b26f60 + (double)fVar12 * DAT_180b26f60 +
                          (double)*pfVar2 * DAT_180b26f60 + (double)*pfVar5 * DAT_180b26f60 +
                          (double)*pfVar6 * DAT_180b26fe0 +
                          (double)*pfVar3 * DAT_180b26fe0 + (double)*pfVar7 * DAT_180b26fe0 +
                          (double)*pfVar8 * DAT_180b26fe0 +
                          (double)*pfVar4 * DAT_180b26ef8 + (double)*pfVar9 * DAT_180b26ef8 +
                          (double)*pfVar10 * DAT_180b26ef8 + (double)*pfVar11 * DAT_180b26ef8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if (iVar16 < iVar17) {
      pfVar15 = pfVar15 + 2;
      uVar19 = (ulonglong)(uint)(iVar17 - iVar16);
      lVar20 = lVar20 + uVar19;
      do {
        pfVar1 = pfVar15 + -1;
        pfVar2 = pfVar15 + -2;
        fVar12 = *pfVar15;
        pfVar15 = pfVar15 + 4;
        dVar21 = dVar21 + (double)*pfVar1 * DAT_180b26fe0 + (double)*pfVar2 * DAT_180b26f60 +
                          (double)fVar12 * DAT_180b26ef8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    dVar21 = DAT_180b27018 / (dVar21 / (double)lVar20);
    if (3 < iVar17) {
      uVar13 = (iVar17 - 4U >> 2) + 1;
      uVar19 = (ulonglong)uVar13;
      iVar18 = uVar13 * 4;
      do {
        *pfVar14 = (float)((double)*pfVar14 * dVar21);
        pfVar14[1] = (float)((double)pfVar14[1] * dVar21);
        pfVar14[2] = (float)((double)pfVar14[2] * dVar21);
        pfVar14[4] = (float)((double)pfVar14[4] * dVar21);
        pfVar14[5] = (float)((double)pfVar14[5] * dVar21);
        pfVar14[6] = (float)((double)pfVar14[6] * dVar21);
        pfVar14[8] = (float)((double)pfVar14[8] * dVar21);
        pfVar14[9] = (float)((double)pfVar14[9] * dVar21);
        pfVar14[10] = (float)((double)pfVar14[10] * dVar21);
        pfVar14[0xc] = (float)((double)pfVar14[0xc] * dVar21);
        pfVar14[0xd] = (float)((double)pfVar14[0xd] * dVar21);
        pfVar14[0xe] = (float)((double)pfVar14[0xe] * dVar21);
        pfVar14 = pfVar14 + 0x10;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if (iVar18 < iVar17) {
      pfVar14 = pfVar14 + 2;
      uVar19 = (ulonglong)(uint)(iVar17 - iVar18);
      do {
        pfVar14[-2] = (float)((double)pfVar14[-2] * dVar21);
        pfVar14[-1] = (float)((double)pfVar14[-1] * dVar21);
        *pfVar14 = (float)((double)*pfVar14 * dVar21);
        pfVar14 = pfVar14 + 4;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
  }
  return 1;
}




/* FUN_1802ef5f0 @ 0x1802ef5f0 */

void FUN_1802ef5f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  bool bVar6;
  double dVar7;
  double dVar8;
  undefined1 local_res8 [8];
  undefined8 local_res18;
  
  local_res18 = param_3;
  uVar4 = ngx_d3d11_init_bindings(0x5f8ba57,param_4,param_2,0,0x13);
  bVar6 = (uVar4 & 0xfff00000) != 0xbad00000;
  *(bool *)(param_1 + 0xd8) = bVar6;
  if (!bVar6) {
    *(undefined1 *)(param_1 + 0xd9) = 0;
    return;
  }
  uVar4 = NVSDK_NGX_D3D11_GetParameters(param_1 + 0xe0);
  if (((uVar4 & 0xfff00000) == 0xbad00000) &&
     (*(undefined1 *)(param_1 + 0xd9) = 0, *(char *)(param_1 + 0xd8) != '\0')) {
    ngx_wait_for_idle(param_1);
    if (*(longlong *)(param_1 + 0xe8) != 0) {
      FUN_180722320(
                   "Attempt to release NGX library before features have been released!  Releasing now but should check your code."
                   );
      if (*(char *)(param_1 + 0xd8) != '\0') {
        ngx_wait_for_idle(param_1);
        if (*(longlong *)(param_1 + 0xe8) != 0) {
          NVSDK_NGX_D3D11_ReleaseFeature();
        }
        *(undefined8 *)(param_1 + 0xe8) = 0;
      }
    }
    NVSDK_NGX_D3D11_Shutdown();
    *(undefined1 *)(param_1 + 0xd8) = 0;
  }
  lVar3 = DAT_180d91da8;
  *(undefined1 *)(param_1 + 0xd9) = 1;
  iVar1 = *(int *)(lVar3 + 0x1d50);
  iVar2 = *(int *)(lVar3 + 0x1dc0);
  local_res18 = CONCAT44(iVar2,iVar1);
  puVar5 = (undefined8 *)dlss_get_optimal_settings(param_1,local_res8,&local_res18,0);
  *(undefined8 *)(param_1 + 0x48) = *puVar5;
  puVar5 = (undefined8 *)dlss_get_optimal_settings(param_1,local_res8,&local_res18,1);
  *(undefined8 *)(param_1 + 0x50) = *puVar5;
  puVar5 = (undefined8 *)dlss_get_optimal_settings(param_1,local_res8,&local_res18,2);
  *(undefined8 *)(param_1 + 0x58) = *puVar5;
  puVar5 = (undefined8 *)dlss_get_optimal_settings(param_1,local_res8,&local_res18,3);
  dVar7 = (double)iVar1;
  *(undefined8 *)(param_1 + 0x60) = *puVar5;
  dVar8 = (double)iVar2;
  *(double *)(param_1 + 8) = dVar7 / (double)*(int *)(param_1 + 0x48);
  *(double *)(param_1 + 0x10) = dVar8 / (double)*(int *)(param_1 + 0x4c);
  *(double *)(param_1 + 0x18) = dVar7 / (double)*(int *)(param_1 + 0x50);
  *(double *)(param_1 + 0x20) = dVar8 / (double)*(int *)(param_1 + 0x54);
  *(double *)(param_1 + 0x28) = dVar7 / (double)*(int *)(param_1 + 0x58);
  *(double *)(param_1 + 0x30) = dVar8 / (double)*(int *)(param_1 + 0x5c);
  *(double *)(param_1 + 0x38) = dVar7 / (double)*(int *)(param_1 + 0x60);
  *(double *)(param_1 + 0x40) = dVar8 / (double)*(int *)(param_1 + 100);
  return;
}




/* ngx_wait_for_idle @ 0x1802ef830 */

void ngx_wait_for_idle(longlong param_1)

{
  int iVar1;
  longlong *local_res8;
  undefined8 local_res10;
  
  local_res10 = 0;
  iVar1 = (**(code **)(**(longlong **)(param_1 + 200) + 0xc0))
                    (*(longlong **)(param_1 + 200),&local_res10,&local_res8);
  if (iVar1 < 0) {
    render_handle_device_removed(iVar1,"m_device_->CreateQuery failed at rglNGX_wrapper::wait_for_idle");
  }
  (**(code **)(**(longlong **)(param_1 + 0xd0) + 0xe0))(*(longlong **)(param_1 + 0xd0),local_res8);
  do {
    iVar1 = (**(code **)(**(longlong **)(param_1 + 0xd0) + 0xe8))
                      (*(longlong **)(param_1 + 0xd0),local_res8,0,0,0);
  } while (iVar1 < 0);
  (**(code **)(*local_res8 + 0x10))();
  return;
}



