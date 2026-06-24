/* Module 65: address range 0x18062a910 .. 0x1806407a0 */
/* 140 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18062a910 @ 0x18062a910 */

undefined4 FUN_18062a910(longlong param_1,int param_2,byte param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *local_38;
  
  lVar3 = *(longlong *)(param_1 + 200);
  uVar14 = 0xffffffff;
  uVar12 = CONCAT44(0,*(uint *)(param_1 + 0xd0));
  uVar8 = 0xffffffff;
  puVar15 = (uint *)0x0;
  uVar13 = (uint)param_3;
  if (param_2 < 0) {
    uVar8 = (uVar13 | 2) << 6;
    for (puVar4 = *(uint **)(lVar3 + ((ulonglong)uVar8 % uVar12) * 8);
        (puVar10 = puVar15, puVar4 != (uint *)0x0 && (puVar10 = puVar4, uVar8 != *puVar4));
        puVar4 = *(uint **)(puVar4 + 2)) {
    }
    if (puVar10 == (uint *)0x0) {
      puVar10 = *(uint **)(lVar3 + *(longlong *)(param_1 + 0xd0) * 8);
    }
    puVar4 = *(uint **)(lVar3 + *(longlong *)(param_1 + 0xd0) * 8);
    if (puVar10 != puVar4) {
      uVar14 = puVar10[1];
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar12;
    for (puVar10 = *(uint **)(lVar3 + SUB168((ZEXT116(param_3) << 6) % auVar7,0) * 8);
        (puVar9 = puVar15, puVar10 != (uint *)0x0 && (puVar9 = puVar10, uVar13 << 6 != *puVar10));
        puVar10 = *(uint **)(puVar10 + 2)) {
    }
    local_38 = puVar4;
    if (puVar9 != (uint *)0x0) {
      local_38 = puVar9;
    }
    uVar8 = 0xffffffff;
    if (local_38 != puVar4) {
      uVar8 = local_38[1];
    }
  }
  else {
    uVar13 = uVar13 << 6;
    auVar6._8_4_ = 0;
    auVar6._0_8_ = uVar12;
    for (puVar4 = *(uint **)(lVar3 + SUB128((ZEXT112(param_3) << 6) % auVar6,0) * 8);
        (puVar10 = puVar15, puVar4 != (uint *)0x0 && (puVar10 = puVar4, uVar13 != *puVar4));
        puVar4 = *(uint **)(puVar4 + 2)) {
    }
    uVar5 = *(ulonglong *)(param_1 + 0xd0);
    if (puVar10 == (uint *)0x0) {
      puVar10 = *(uint **)(lVar3 + uVar5 * 8);
    }
    puVar1 = (undefined8 *)(lVar3 + uVar5 * 8);
    if (puVar10 != (uint *)*puVar1) {
      uVar14 = puVar10[1];
    }
    uVar11 = param_2 + 1;
    if (param_2 < -1) {
      uVar11 = 0;
    }
    for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)(uVar11 | uVar13) % uVar12) * 8);
        (puVar10 = puVar15, puVar4 != (uint *)0x0 &&
        (puVar10 = puVar4, (uVar11 | uVar13) != *puVar4)); puVar4 = *(uint **)(puVar4 + 2)) {
    }
    if (puVar10 == (uint *)0x0) {
      puVar10 = (uint *)*puVar1;
    }
    puVar4 = *(uint **)(lVar3 + uVar5 * 8);
    if ((puVar10 == puVar4) &&
       (iVar2 = *(int *)((longlong)param_2 * 0x170 + 0x20 + DAT_180da4ce0), iVar2 != param_2)) {
      uVar11 = iVar2 + 1;
      if (iVar2 < -1) {
        uVar11 = 0;
      }
      for (puVar9 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)(uVar11 | uVar13) %
                                       (uVar5 & 0xffffffff)) * 8);
          (puVar10 = puVar15, puVar9 != (uint *)0x0 &&
          (puVar10 = puVar9, (uVar11 | uVar13) != *puVar9)); puVar9 = *(uint **)(puVar9 + 2)) {
      }
      if (puVar10 == (uint *)0x0) {
        puVar10 = (uint *)*puVar1;
      }
    }
    if (puVar10 != puVar4) {
      uVar8 = puVar10[1];
    }
  }
  if (((int)uVar14 < 0) || ((-1 < (int)uVar8 && ((int)uVar8 < (int)uVar14)))) {
    uVar14 = uVar8;
  }
  if (-1 < (int)uVar14) {
    return *(undefined4 *)(*(longlong *)(param_1 + 0xb8) + 8 + (longlong)(int)uVar14 * 0xc);
  }
  return 0xffffffff;
}




/* FUN_18062abc0 @ 0x18062abc0 */

undefined4 FUN_18062abc0(longlong param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_58;
  uint *local_50;
  uint *puVar15;
  
  lVar3 = *(longlong *)(param_1 + 0x108);
  uVar13 = 0xffffffff;
  uVar10 = (ulonglong)*(uint *)(param_1 + 0x110);
  uVar12 = (param_2 + 1) * 0x10;
  puVar15 = (uint *)0x0;
  uVar14 = 0;
  local_58 = 0xffffffff;
  uVar11 = param_5 << 0x11 | uVar12 | param_3;
  if (param_4 < 0) {
    for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)(uVar11 | 0x10000) % uVar10) * 8);
        (puVar7 = puVar15, puVar4 != (uint *)0x0 && (puVar7 = puVar4, (uVar11 | 0x10000) != *puVar4)
        ); puVar4 = *(uint **)(puVar4 + 2)) {
    }
    uVar5 = *(ulonglong *)(param_1 + 0x110);
    if (puVar7 == (uint *)0x0) {
      puVar7 = *(uint **)(lVar3 + uVar5 * 8);
    }
    puVar4 = *(uint **)(lVar3 + uVar5 * 8);
    if (puVar7 != puVar4) {
      uVar13 = puVar7[1];
    }
    for (puVar7 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar11 % uVar10) * 8);
        (puVar8 = puVar15, puVar7 != (uint *)0x0 && (puVar8 = puVar7, uVar11 != *puVar7));
        puVar7 = *(uint **)(puVar7 + 2)) {
    }
    local_50 = puVar4;
    if (puVar8 != (uint *)0x0) {
      local_50 = puVar8;
    }
    if (local_50 != puVar4) {
      local_58 = local_50[1];
    }
    if (uVar13 != 0xffffffff) goto LAB_18062b0af;
    if ((local_58 == 0xffffffff) && (param_5 != -1)) {
      uVar11 = uVar12 | param_3 | 0xffff0000;
      for (puVar7 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar11 % (uVar5 & 0xffffffff)) * 8
                              );
          (puVar8 = puVar15, puVar7 != (uint *)0x0 && (puVar8 = puVar7, uVar11 != *puVar7));
          puVar7 = *(uint **)(puVar7 + 2)) {
      }
      local_50 = puVar4;
      if (puVar8 != (uint *)0x0) {
        local_50 = puVar8;
      }
      puVar7 = *(uint **)(lVar3 + uVar5 * 8);
      if (local_50 != puVar7) {
        uVar13 = local_50[1];
      }
      uVar11 = uVar12 | param_3 | 0xfffe0000;
      for (puVar8 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar11 % (uVar5 & 0xffffffff)) * 8
                              );
          (puVar6 = puVar15, puVar8 != (uint *)0x0 && (puVar6 = puVar8, uVar11 != *puVar8));
          puVar8 = *(uint **)(puVar8 + 2)) {
      }
      local_50 = puVar4;
      if (puVar6 != (uint *)0x0) {
        local_50 = puVar6;
      }
      if (local_50 != puVar7) {
        local_58 = local_50[1];
      }
      goto LAB_18062b0af;
    }
  }
  else {
    for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar11 % uVar10) * 8);
        (puVar7 = puVar15, puVar4 != (uint *)0x0 && (puVar7 = puVar4, uVar11 != *puVar4));
        puVar4 = *(uint **)(puVar4 + 2)) {
    }
    uVar5 = *(ulonglong *)(param_1 + 0x110);
    if (puVar7 == (uint *)0x0) {
      puVar7 = *(uint **)(lVar3 + uVar5 * 8);
    }
    puVar1 = (undefined8 *)(lVar3 + uVar5 * 8);
    if (puVar7 != (uint *)*puVar1) {
      uVar13 = puVar7[1];
    }
    uVar11 = param_4 + 1;
    if (param_4 < -1) {
      uVar11 = uVar14;
    }
    uVar9 = (uVar11 | param_5 << 7) << 10 | uVar12 | param_3;
    for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar9 % uVar10) * 8);
        (puVar7 = puVar15, puVar4 != (uint *)0x0 && (puVar7 = puVar4, uVar9 != *puVar4));
        puVar4 = *(uint **)(puVar4 + 2)) {
    }
    if (puVar7 == (uint *)0x0) {
      puVar7 = (uint *)*puVar1;
    }
    puVar4 = *(uint **)(lVar3 + uVar5 * 8);
    if ((puVar7 == puVar4) &&
       (iVar2 = *(int *)((longlong)param_4 * 0x170 + 0x20 + DAT_180da4ce0), iVar2 != param_4)) {
      uVar9 = iVar2 + 1;
      if (iVar2 < -1) {
        uVar9 = uVar14;
      }
      uVar9 = (uVar9 | param_5 << 7) << 10 | uVar12 | param_3;
      for (puVar8 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar9 % (uVar5 & 0xffffffff)) * 8)
          ; (puVar7 = puVar15, puVar8 != (uint *)0x0 && (puVar7 = puVar8, uVar9 != *puVar8));
          puVar8 = *(uint **)(puVar8 + 2)) {
      }
      if (puVar7 == (uint *)0x0) {
        puVar7 = (uint *)*puVar1;
      }
    }
    if (puVar7 != puVar4) {
      local_58 = puVar7[1];
    }
    if (uVar13 == 0xffffffff) {
      if ((local_58 != 0xffffffff) || (param_5 == -1)) goto LAB_18062b0c1;
      uVar9 = uVar12 | param_3 | 0xfffe0000;
      for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar9 % (uVar5 & 0xffffffff)) * 8)
          ; (puVar7 = puVar15, puVar4 != (uint *)0x0 && (puVar7 = puVar4, uVar9 != *puVar4));
          puVar4 = *(uint **)(puVar4 + 2)) {
      }
      if (puVar7 == (uint *)0x0) {
        puVar7 = (uint *)*puVar1;
      }
      puVar4 = *(uint **)(lVar3 + uVar5 * 8);
      if (puVar7 != puVar4) {
        uVar13 = puVar7[1];
      }
      uVar11 = (uVar11 | 0xffffff80) << 10 | uVar12 | param_3;
      for (puVar7 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar11 % (uVar5 & 0xffffffff)) * 8
                              );
          (puVar8 = puVar15, puVar7 != (uint *)0x0 && (puVar8 = puVar7, uVar11 != *puVar7));
          puVar7 = *(uint **)(puVar7 + 2)) {
      }
      if (puVar8 == (uint *)0x0) {
        puVar8 = (uint *)*puVar1;
      }
      if ((puVar8 == puVar4) &&
         (iVar2 = *(int *)((longlong)param_4 * 0x170 + 0x20 + DAT_180da4ce0), iVar2 != param_4)) {
        uVar11 = iVar2 + 1;
        if (iVar2 < -1) {
          uVar11 = uVar14;
        }
        param_3 = (uVar11 | 0xffffff80) << 10 | uVar12 | param_3;
        for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)param_3 % (uVar5 & 0xffffffff))
                                         * 8);
            (puVar8 = puVar15, puVar4 != (uint *)0x0 && (puVar8 = puVar4, param_3 != *puVar4));
            puVar4 = *(uint **)(puVar4 + 2)) {
        }
        if (puVar8 == (uint *)0x0) {
          puVar8 = (uint *)*puVar1;
        }
      }
      if (puVar8 != *(uint **)(lVar3 + uVar5 * 8)) {
        local_58 = puVar8[1];
      }
    }
LAB_18062b0af:
    if ((-1 < (int)uVar13) && (((int)local_58 < 0 || ((int)uVar13 <= (int)local_58))))
    goto LAB_18062b0c4;
  }
LAB_18062b0c1:
  uVar13 = local_58;
LAB_18062b0c4:
  if ((int)uVar13 < 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(longlong *)(param_1 + 0xf8) + 0x14 + (longlong)(int)uVar13 * 0x18);
}




/* FUN_18062b120 @ 0x18062b120 */

undefined4 FUN_18062b120(longlong param_1,int param_2,char param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x158);
  iVar4 = 0;
  iVar5 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0x150);
    do {
      if ((*piVar3 < 0) || (*piVar3 == param_2)) goto LAB_18062b1c3;
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar5 < iVar1);
  }
  iVar2 = *(int *)((longlong)param_2 * 0x170 + 0x20 + DAT_180da4ce0);
  if ((iVar2 != param_2) && (0 < iVar1)) {
    piVar3 = *(int **)(param_1 + 0x150);
    do {
      iVar5 = iVar4;
      if ((*piVar3 < 0) || (*piVar3 == iVar2)) {
LAB_18062b1c3:
        return *(undefined4 *)
                (DAT_180da4d20 + 0x20 +
                ((longlong)
                 *(int *)(DAT_180da4d40 +
                          (longlong)*(int *)(*(longlong *)(param_1 + 0x148) + (longlong)iVar5 * 4) *
                          0xb0 + 0x28 +
                         (longlong)(int)((-(uint)(param_3 != '\0') & 6) + param_4) * 0xc) * 0x1a +
                (longlong)param_5) * 4);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar1);
  }
  return 0xffffffff;
}




/* FUN_18062b220 @ 0x18062b220 */

longlong FUN_18062b220(longlong param_1,int param_2,byte param_3,int param_4,byte param_5,
                      byte param_6)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint *local_38;
  
  uVar13 = 0xffffffff;
  lVar3 = *(longlong *)(param_1 + 0x38);
  puVar11 = (uint *)0x0;
  uVar14 = param_2 * 2 + 2;
  uVar12 = (uint)param_6 << 2 | (uint)param_5;
  uVar15 = (ulonglong)*(uint *)(param_1 + 0x40);
  uVar8 = (uint)param_3;
  uVar10 = 0xffffffff;
  if (param_4 < 0) {
    uVar8 = (uVar12 | 2) << 0xb | (uint)param_3 | uVar14;
    for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar8 % uVar15) * 8);
        (puVar7 = puVar11, puVar4 != (uint *)0x0 && (puVar7 = puVar4, uVar8 != *puVar4));
        puVar4 = *(uint **)(puVar4 + 2)) {
    }
    if (puVar7 == (uint *)0x0) {
      puVar7 = *(uint **)(lVar3 + *(longlong *)(param_1 + 0x40) * 8);
    }
    puVar4 = *(uint **)(lVar3 + *(longlong *)(param_1 + 0x40) * 8);
    if ((puVar7 == puVar4) || (uVar13 = puVar7[1], uVar13 != 0)) {
      uVar14 = uVar12 << 0xb | (uint)param_3 | uVar14;
      for (puVar7 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar14 % uVar15) * 8);
          (puVar6 = puVar11, puVar7 != (uint *)0x0 && (puVar6 = puVar7, uVar14 != *puVar7));
          puVar7 = *(uint **)(puVar7 + 2)) {
      }
      local_38 = puVar4;
      if (puVar6 != (uint *)0x0) {
        local_38 = puVar6;
      }
      uVar10 = 0xffffffff;
      if (local_38 != puVar4) {
        uVar10 = local_38[1];
      }
    }
  }
  else {
    uVar9 = uVar12 << 0xb | uVar8 | uVar14;
    for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar9 % uVar15) * 8);
        (puVar7 = puVar11, puVar4 != (uint *)0x0 && (puVar7 = puVar4, uVar9 != *puVar4));
        puVar4 = *(uint **)(puVar4 + 2)) {
    }
    uVar5 = *(ulonglong *)(param_1 + 0x40);
    if (puVar7 == (uint *)0x0) {
      puVar7 = *(uint **)(lVar3 + uVar5 * 8);
    }
    puVar1 = (undefined8 *)(lVar3 + uVar5 * 8);
    if ((puVar7 == (uint *)*puVar1) || (uVar13 = puVar7[1], uVar13 != 0)) {
      uVar10 = param_4 + 1;
      if (param_4 < -1) {
        uVar10 = 0;
      }
      uVar10 = (uVar10 | uVar12 << 6) << 5 | uVar8 | uVar14;
      for (puVar4 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar10 % uVar15) * 8);
          (puVar7 = puVar11, puVar4 != (uint *)0x0 && (puVar7 = puVar4, uVar10 != *puVar4));
          puVar4 = *(uint **)(puVar4 + 2)) {
      }
      if (puVar7 == (uint *)0x0) {
        puVar7 = (uint *)*puVar1;
      }
      puVar4 = *(uint **)(lVar3 + uVar5 * 8);
      if (puVar7 == puVar4) {
        iVar2 = *(int *)((longlong)param_4 * 0x170 + 0x20 + DAT_180da4ce0);
        if (iVar2 != param_4) {
          uVar10 = iVar2 + 1;
          if (iVar2 < -1) {
            uVar10 = 0;
          }
          uVar14 = (uVar10 | uVar12 << 6) << 5 | uVar8 | uVar14;
          for (puVar6 = *(uint **)(lVar3 + ((ulonglong)(longlong)(int)uVar14 % (uVar5 & 0xffffffff))
                                           * 8);
              (puVar7 = puVar11, puVar6 != (uint *)0x0 && (puVar7 = puVar6, uVar14 != *puVar6));
              puVar6 = *(uint **)(puVar6 + 2)) {
          }
          if (puVar7 == (uint *)0x0) {
            puVar7 = (uint *)*puVar1;
          }
        }
        uVar10 = 0xffffffff;
        if (puVar7 == puVar4) goto LAB_18062b4cc;
      }
      uVar10 = puVar7[1];
    }
  }
LAB_18062b4cc:
  if (((int)uVar13 < 0) || ((-1 < (int)uVar10 && ((int)uVar10 < (int)uVar13)))) {
    uVar13 = uVar10;
  }
  if (-1 < (int)uVar13) {
    return (longlong)(int)uVar13 * 0x10c + *(longlong *)(param_1 + 0x28);
  }
  return 0;
}




/* FUN_18062b520 @ 0x18062b520 */

longlong FUN_18062b520(longlong param_1,char param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0x70)) {
    pcVar1 = (char *)(*(longlong *)(param_1 + 0x68) + 0x10);
    uVar3 = uVar2;
    do {
      if (*pcVar1 == param_2) {
        return *(longlong *)(param_1 + 0x68) + (longlong)(int)uVar3 * 0x14;
      }
      uVar3 = (ulonglong)((int)uVar3 + 1);
      uVar2 = uVar2 + 1;
      pcVar1 = pcVar1 + 0x14;
    } while ((longlong)uVar2 < (longlong)*(int *)(param_1 + 0x70));
  }
  return 0;
}




/* FUN_18062b570 @ 0x18062b570 */

longlong FUN_18062b570(longlong param_1,int param_2,int param_3,byte param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint *puVar3;
  ulonglong uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  ulonglong uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *local_38;
  
  lVar2 = *(longlong *)(param_1 + 0x88);
  uVar12 = 0xffffffff;
  uVar8 = (ulonglong)*(uint *)(param_1 + 0x90);
  puVar9 = (uint *)0x0;
  uVar13 = 0xffffffff;
  uVar14 = param_2 * 2 + 2;
  uVar11 = param_4 | uVar14;
  if (param_3 < 0) {
    for (puVar3 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)(uVar11 | 0x10) % uVar8) * 8);
        (puVar6 = puVar9, puVar3 != (uint *)0x0 && (puVar6 = puVar3, (uVar11 | 0x10) != *puVar3));
        puVar3 = *(uint **)(puVar3 + 2)) {
    }
    if (puVar6 == (uint *)0x0) {
      puVar6 = *(uint **)(lVar2 + *(longlong *)(param_1 + 0x90) * 8);
    }
    puVar3 = *(uint **)(lVar2 + *(longlong *)(param_1 + 0x90) * 8);
    if (puVar6 != puVar3) {
      uVar12 = puVar6[1];
    }
    for (puVar6 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)uVar11 % uVar8) * 8);
        (puVar5 = puVar9, puVar6 != (uint *)0x0 && (puVar5 = puVar6, uVar11 != *puVar6));
        puVar6 = *(uint **)(puVar6 + 2)) {
    }
    local_38 = puVar3;
    if (puVar5 != (uint *)0x0) {
      local_38 = puVar5;
    }
    uVar13 = 0xffffffff;
    if (local_38 != puVar3) {
      uVar13 = local_38[1];
    }
  }
  else {
    for (puVar3 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)uVar11 % uVar8) * 8);
        (puVar6 = puVar9, puVar3 != (uint *)0x0 && (puVar6 = puVar3, uVar11 != *puVar3));
        puVar3 = *(uint **)(puVar3 + 2)) {
    }
    uVar4 = *(ulonglong *)(param_1 + 0x90);
    if (puVar6 == (uint *)0x0) {
      puVar6 = *(uint **)(lVar2 + uVar4 * 8);
    }
    puVar1 = (undefined8 *)(lVar2 + uVar4 * 8);
    if (puVar6 != (uint *)*puVar1) {
      uVar12 = puVar6[1];
    }
    iVar7 = param_3 + 1;
    if (param_3 < -1) {
      iVar7 = 0;
    }
    uVar11 = iVar7 << 5 | (uint)param_4 | uVar14;
    for (puVar3 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)uVar11 % uVar8) * 8);
        (puVar6 = puVar9, puVar3 != (uint *)0x0 && (puVar6 = puVar3, uVar11 != *puVar3));
        puVar3 = *(uint **)(puVar3 + 2)) {
    }
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)*puVar1;
    }
    puVar3 = *(uint **)(lVar2 + uVar4 * 8);
    if ((puVar6 == puVar3) &&
       (iVar7 = *(int *)((longlong)param_3 * 0x170 + 0x20 + DAT_180da4ce0), iVar7 != param_3)) {
      iVar10 = iVar7 + 1;
      if (iVar7 < -1) {
        iVar10 = 0;
      }
      uVar14 = iVar10 << 5 | (uint)param_4 | uVar14;
      for (puVar5 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)uVar14 % (uVar4 & 0xffffffff)) * 8
                              );
          (puVar6 = puVar9, puVar5 != (uint *)0x0 && (puVar6 = puVar5, uVar14 != *puVar5));
          puVar5 = *(uint **)(puVar5 + 2)) {
      }
      if (puVar6 == (uint *)0x0) {
        puVar6 = (uint *)*puVar1;
      }
    }
    if (puVar6 != puVar3) {
      uVar13 = puVar6[1];
    }
  }
  if (((int)uVar12 < 0) || ((-1 < (int)uVar13 && ((int)uVar13 < (int)uVar12)))) {
    uVar12 = uVar13;
  }
  if (-1 < (int)uVar12) {
    return (longlong)(int)uVar12 * 0x68 + *(longlong *)(param_1 + 0x78);
  }
  return 0;
}




/* read_item_usage_action @ 0x18062b830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_item_usage_action(undefined4 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  char *pcVar14;
  char *pcVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined **local_d8;
  char *local_d0;
  int local_c8;
  ulonglong local_c0;
  longlong local_b8 [2];
  undefined **local_a8;
  char *local_a0;
  int local_98;
  undefined8 local_90;
  undefined **local_88;
  longlong local_80;
  int local_78;
  ulonglong local_70;
  undefined **local_68;
  longlong local_60;
  int local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (param_2 == 0) {
    return;
  }
  local_48 = 0xfffffffffffffffe;
  pcVar10 = (char *)0x0;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar14 = "style";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c643) {
      pcVar9 = pcVar14 + (longlong)pcVar9;
      if (pcVar9 <= pcVar14) {
LAB_18062b900:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_a8,puVar12);
        break;
      }
      lVar11 = (longlong)"style" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062b900;
      }
    }
  }
  pcVar14 = local_a0;
  if (local_98 == 9) {
    iVar7 = strcmp(local_a0,"attack_up");
    if (iVar7 == 0) {
      *param_1 = 0;
      goto LAB_18062ba78;
    }
    iVar7 = strcmp(pcVar14,"defend_up");
    if (iVar7 == 0) {
      *param_1 = 4;
      goto LAB_18062ba78;
    }
  }
  else if (local_98 == 0xb) {
    iVar7 = strcmp(local_a0,"attack_down");
    if (iVar7 == 0) {
      *param_1 = 1;
      goto LAB_18062ba78;
    }
    iVar7 = strcmp(pcVar14,"attack_left");
    if (iVar7 == 0) {
      *param_1 = 2;
      goto LAB_18062ba78;
    }
    iVar7 = strcmp(pcVar14,"defend_down");
    if (iVar7 == 0) {
      *param_1 = 5;
      goto LAB_18062ba78;
    }
    iVar7 = strcmp(pcVar14,"defend_left");
    if (iVar7 == 0) {
      *param_1 = 6;
      goto LAB_18062ba78;
    }
  }
  else if (local_98 == 0xc) {
    iVar7 = strcmp(local_a0,"attack_right");
    if (iVar7 == 0) {
      *param_1 = 3;
      goto LAB_18062ba78;
    }
    iVar7 = strcmp(pcVar14,"defend_right");
    if (iVar7 == 0) {
      *param_1 = 7;
      goto LAB_18062ba78;
    }
  }
  else if (local_98 == 10) {
    iVar7 = strcmp(local_a0,"defend_any");
    if (iVar7 == 0) {
      *param_1 = 8;
      goto LAB_18062ba78;
    }
    iVar7 = strcmp(pcVar14,"attack_any");
    if (iVar7 == 0) {
      *param_1 = 9;
      goto LAB_18062ba78;
    }
  }
  FUN_180722320("Undefined style for item_usage!");
  *param_1 = 0xffffffff;
LAB_18062ba78:
  *(undefined1 *)(param_1 + 1) = 0;
  tixml_helper_get_bool_attribute(param_2,"is_mounted");
  *(undefined1 *)((longlong)param_1 + 5) = 0;
  tixml_helper_get_bool_attribute(param_2,"is_left_stance");
  *(undefined1 *)((longlong)param_1 + 6) = 0;
  tixml_helper_get_bool_attribute(param_2,"require_free_left_hand");
  *(undefined1 *)((longlong)param_1 + 7) = 0;
  tixml_helper_get_bool_attribute(param_2,"require_low_look_direction");
  param_1[2] = 0xffffffff;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  pcVar14 = "require_left_hand_usage_root_set";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c54f) {
      pcVar9 = pcVar9 + (longlong)pcVar14;
      if (pcVar9 <= pcVar14) {
LAB_18062bb56:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_68,puVar12);
        break;
      }
      lVar11 = (longlong)"require_left_hand_usage_root_set" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062bb56;
      }
    }
  }
  if (0 < local_58) {
    uVar8 = get_item_usage_index_with_id(&DAT_180da4ce0,&local_68);
    param_1[2] = uVar8;
  }
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (char *)0x0;
  local_c8 = 0;
  param_1[7] = 0xffffffff;
  pcVar14 = "ready_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c787) {
      pcVar9 = pcVar9 + (longlong)pcVar14;
      if (pcVar9 <= pcVar14) {
LAB_18062bc10:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"ready_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062bc10;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[7] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[8] = 0xffffffff;
  pcVar14 = "ready_from_up_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c76f) {
      pcVar9 = pcVar9 + (longlong)pcVar14;
      if (pcVar9 <= pcVar14) {
LAB_18062bd04:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"ready_from_up_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062bd04;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[8] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[9] = 0xffffffff;
  pcVar14 = "ready_from_down_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c7af) {
      pcVar9 = pcVar9 + (longlong)pcVar14;
      if (pcVar9 <= pcVar14) {
LAB_18062be01:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"ready_from_down_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062be01;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[9] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[10] = 0xffffffff;
  pcVar14 = "ready_from_left_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c797) {
      pcVar9 = pcVar14 + (longlong)pcVar9;
      if (pcVar9 <= pcVar14) {
LAB_18062bef8:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"ready_from_left_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062bef8;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[10] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0xb] = 0xffffffff;
  pcVar14 = "ready_from_right_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c72f) {
      pcVar9 = pcVar14 + (longlong)pcVar9;
      if (pcVar9 <= pcVar14) {
LAB_18062bff1:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"ready_from_right_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062bff1;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[0xb] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0xc] = 0xffffffff;
  pcVar14 = "quick_release_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c717) {
      pcVar9 = pcVar9 + (longlong)pcVar14;
      if (pcVar9 <= pcVar14) {
LAB_18062c0e8:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"quick_release_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062c0e8;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[0xc] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0xd] = 0xffffffff;
  pcVar14 = "release_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c75f) {
      pcVar9 = pcVar9 + (longlong)pcVar14;
      if (pcVar9 <= pcVar14) {
LAB_18062c1e1:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"release_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062c1e1;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[0xd] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0xe] = 0xffffffff;
  pcVar14 = "quick_blocked_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c747) {
      pcVar9 = pcVar14 + (longlong)pcVar9;
      if (pcVar9 <= pcVar14) {
LAB_18062c2d8:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"quick_blocked_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062c2d8;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[0xe] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0xf] = 0xffffffff;
  pcVar14 = "blocked_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c837) {
      pcVar9 = pcVar9 + (longlong)pcVar14;
      if (pcVar9 <= pcVar14) {
LAB_18062c3d1:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"blocked_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062c3d1;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[0xf] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0x10] = 0xffffffff;
  pcVar14 = "quick_stuck_action";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar14 = (char *)*puVar13;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar9 = pcVar10;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar15 + -0x180b1c81f) {
      pcVar9 = pcVar9 + (longlong)pcVar14;
      if (pcVar9 <= pcVar14) {
LAB_18062c4c8:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar13[1];
        }
        (*(code *)local_d8[2])(&local_d8,puVar12);
        break;
      }
      lVar11 = (longlong)"quick_stuck_action" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar11]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar9 <= pcVar14) goto LAB_18062c4c8;
      }
    }
  }
  if (0 < local_c8) {
    if (((local_c8 == 8) && (iVar7 = strcmp(local_d0,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b8,&local_d8),
       local_b8[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(local_b8[0] + 0x20);
    }
    param_1[0x10] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0x11] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"stuck_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[0x11] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0x12] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"ready_continue_ranged_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[0x12] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0x13] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"ready_continue_shake_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[0x13] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0x14] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"reload_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[0x14] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[0x15] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"reload_crouched_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[0x15] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[3] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"defend_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[3] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[4] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"defend_active_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[4] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[5] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"defend_parry_light_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[5] = uVar8;
  }
  local_c8 = 0;
  if (local_d0 != (char *)0x0) {
    *local_d0 = '\0';
  }
  param_1[6] = 0xffffffff;
  lVar11 = xml_find_attribute(param_2,"defend_parry_against_missile_action");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_d8[2])(&local_d8,puVar12);
  }
  if (0 < local_c8) {
    uVar8 = get_action_index(&DAT_180da4e50,&local_d8);
    param_1[6] = uVar8;
  }
  param_1[0x42] = 0xffffffff;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  lVar11 = xml_find_attribute(param_2,"strike_type");
  if (lVar11 != 0) {
    puVar12 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar11 + 8);
    }
    (*(code *)local_88[2])(&local_88,puVar12);
  }
  if (local_78 == 5) {
    do {
      pcVar14 = pcVar10 + 1;
      if (pcVar10[local_80] != pcVar10[0x180b1c880]) goto LAB_18062c94e;
      pcVar10 = pcVar14;
    } while (pcVar14 != (char *)0x6);
    param_1[0x42] = 0;
  }
  else if (local_78 == 6) {
    do {
      pcVar14 = pcVar10 + 1;
      if (pcVar10[local_80] != pcVar10[0x180b1c878]) goto LAB_18062c94e;
      pcVar10 = pcVar14;
    } while (pcVar14 != &DAT_00000007);
    param_1[0x42] = 1;
  }
LAB_18062c94e:
  uVar2 = _UNK_180ae266c;
  uVar1 = DAT_180ae2668;
  uVar8 = DAT_180ae2664;
  param_1[0x16] = DAT_180ae2660;
  param_1[0x17] = uVar8;
  param_1[0x18] = uVar1;
  param_1[0x19] = uVar2;
  *(undefined **)(param_1 + 0x1a) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x1c) = PTR_180ae1378;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0xffffffff;
  xml_parse_vec3_string(param_2,"begin_hand_position");
  xml_parse_vec2_string(param_2,"begin_hand_rotation",param_1 + 0x1a);
  xml_parse_vec2_string(param_2,"begin_arm_rotation",param_1 + 0x1c);
  xml_format_float(param_2,"begin_arm_length",param_1 + 0x1e);
  fVar6 = _UNK_180b27cfc;
  fVar5 = _UNK_180b27cf8;
  fVar4 = _UNK_180b27cf4;
  fVar3 = _DAT_180b27cf0;
  fVar16 = (float)param_1[0x1b] * _UNK_180b27cf4;
  fVar17 = (float)param_1[0x1c] * _UNK_180b27cf8;
  fVar18 = (float)param_1[0x1d] * _UNK_180b27cfc;
  param_1[0x1a] = (float)param_1[0x1a] * _DAT_180b27cf0;
  param_1[0x1b] = fVar16;
  param_1[0x1c] = fVar17;
  param_1[0x1d] = fVar18;
  uVar2 = _UNK_180ae266c;
  uVar1 = DAT_180ae2668;
  uVar8 = DAT_180ae2664;
  param_1[0x21] = DAT_180ae2660;
  param_1[0x22] = uVar8;
  param_1[0x23] = uVar1;
  param_1[0x24] = uVar2;
  *(undefined **)(param_1 + 0x25) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x27) = PTR_180ae1378;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = 0xffffffff;
  xml_parse_vec3_string(param_2,"end_hand_position");
  xml_parse_vec2_string(param_2,"end_hand_rotation",param_1 + 0x25);
  xml_parse_vec2_string(param_2,"end_arm_rotation",param_1 + 0x27);
  xml_format_float(param_2,"end_arm_length",param_1 + 0x29);
  param_1[0x25] = (float)param_1[0x25] * fVar3;
  param_1[0x26] = (float)param_1[0x26] * fVar4;
  param_1[0x27] = (float)param_1[0x27] * fVar5;
  param_1[0x28] = (float)param_1[0x28] * fVar6;
  uVar2 = _UNK_180ae266c;
  uVar1 = DAT_180ae2668;
  uVar8 = DAT_180ae2664;
  param_1[0x2c] = DAT_180ae2660;
  param_1[0x2d] = uVar8;
  param_1[0x2e] = uVar1;
  param_1[0x2f] = uVar2;
  *(undefined **)(param_1 + 0x30) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x32) = PTR_180ae1378;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  param_1[0x36] = 0xffffffff;
  xml_parse_vec3_string(param_2,"offhand_begin_hand_position");
  xml_parse_vec2_string(param_2,"offhand_begin_hand_rotation",param_1 + 0x30);
  xml_parse_vec2_string(param_2,"offhand_begin_arm_rotation",param_1 + 0x32);
  xml_format_float(param_2,"offhand_begin_arm_length",param_1 + 0x34);
  param_1[0x30] = (float)param_1[0x30] * fVar3;
  param_1[0x31] = (float)param_1[0x31] * fVar4;
  param_1[0x32] = (float)param_1[0x32] * fVar5;
  param_1[0x33] = (float)param_1[0x33] * fVar6;
  uVar2 = _UNK_180ae266c;
  uVar1 = DAT_180ae2668;
  uVar8 = DAT_180ae2664;
  param_1[0x37] = DAT_180ae2660;
  param_1[0x38] = uVar8;
  param_1[0x39] = uVar1;
  param_1[0x3a] = uVar2;
  *(undefined **)(param_1 + 0x3b) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x3d) = PTR_180ae1378;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0xffffffff;
  xml_parse_vec3_string(param_2,"offhand_end_hand_position");
  xml_parse_vec2_string(param_2,"offhand_end_hand_rotation",param_1 + 0x3b);
  xml_parse_vec2_string(param_2,"offhand_end_arm_rotation",param_1 + 0x3d);
  xml_format_float(param_2,"offhand_end_arm_length",param_1 + 0x3f);
  param_1[0x3b] = (float)param_1[0x3b] * fVar3;
  param_1[0x3c] = (float)param_1[0x3c] * fVar4;
  param_1[0x3d] = (float)param_1[0x3d] * fVar5;
  param_1[0x3e] = (float)param_1[0x3e] * fVar6;
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  if (local_d0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_d0 = (char *)0x0;
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d8 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  local_60 = 0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  if (local_a0 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* read_item_usage_guard @ 0x18062cc50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_item_usage_guard(undefined4 *param_1,longlong param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  undefined1 *puVar11;
  char *_Src;
  undefined8 *puVar12;
  char *pcVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  longlong local_b0 [2];
  undefined **local_a0;
  char *local_98;
  int local_90;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  ulonglong local_68;
  undefined **local_60;
  longlong local_58;
  int local_50;
  ulonglong local_48;
  
  if (param_2 == 0) {
    return;
  }
  _Src = (char *)0x0;
  local_a0 = rglVarString::vftable;
  local_88 = 0;
  local_98 = (char *)0x0;
  local_90 = 0;
  pcVar13 = "style";
  do {
    pcVar9 = pcVar13;
    pcVar13 = pcVar9 + 1;
  } while (*pcVar13 != '\0');
  for (puVar12 = *(undefined8 **)(param_2 + 0x40); puVar12 != (undefined8 *)0x0;
      puVar12 = (undefined8 *)puVar12[6]) {
    pcVar13 = (char *)*puVar12;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar8 = _Src;
    }
    else {
      pcVar8 = (char *)puVar12[2];
    }
    if (pcVar8 == pcVar9 + -0x180b1c643) {
      pcVar8 = pcVar8 + (longlong)pcVar13;
      if (pcVar8 <= pcVar13) {
LAB_18062cd20:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar12[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_a0,puVar11,pcVar8,puVar12,0xfffffffffffffffe);
        break;
      }
      lVar10 = (longlong)"style" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar10]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar8 <= pcVar13) goto LAB_18062cd20;
      }
    }
  }
  if (local_90 == 2) {
    if (((*local_98 == DAT_180b1ca2c) && (local_98[1] == DAT_180b1ca2d)) &&
       (local_98[2] == DAT_180b1ca2e)) {
      *param_1 = 0;
      goto LAB_18062ce60;
    }
  }
  else {
    pcVar13 = _Src;
    if (local_90 == 4) {
      do {
        pcVar8 = pcVar13 + 1;
        pcVar9 = _Src;
        if (local_98[(longlong)pcVar13] != pcVar13[0x180b1ca24]) goto LAB_18062cdd0;
        pcVar13 = pcVar8;
      } while (pcVar8 != (char *)0x5);
      *param_1 = 1;
      goto LAB_18062ce60;
    }
    if (local_90 == 5) {
      do {
        pcVar9 = pcVar13 + 1;
        if (local_98[(longlong)pcVar13] != pcVar13[0x180b1caf4]) goto LAB_18062ce4d;
        pcVar13 = pcVar9;
      } while (pcVar9 != (char *)0x6);
      *param_1 = 3;
      goto LAB_18062ce60;
    }
  }
LAB_18062ce4d:
  FUN_180722320("Undefined guard direction for item_usage!");
  *param_1 = 0xfffffffe;
  goto LAB_18062ce60;
  while (pcVar9 = pcVar8, pcVar8 != (char *)0x5) {
LAB_18062cdd0:
    pcVar8 = pcVar9 + 1;
    pcVar13 = _Src;
    if (local_98[(longlong)pcVar9] != pcVar9[0x180b1cafc]) goto LAB_18062ce00;
  }
  *param_1 = 2;
  goto LAB_18062ce60;
  while (pcVar13 = pcVar9, pcVar9 != (char *)0x5) {
LAB_18062ce00:
    pcVar9 = pcVar13 + 1;
    if (local_98[(longlong)pcVar13] != pcVar13[0x180aee4e4]) goto LAB_18062ce4d;
  }
  *param_1 = 0xffffffff;
LAB_18062ce60:
  *(undefined1 *)(param_1 + 1) = 0;
  tixml_helper_get_bool_attribute(param_2,"is_left_stance");
  *(undefined1 *)((longlong)param_1 + 5) = 0;
  tixml_helper_get_bool_attribute(param_2,"require_free_left_hand");
  param_1[2] = 0xffffffff;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = 0;
  local_50 = 0;
  pcVar13 = "require_left_hand_usage_root_set";
  do {
    pcVar9 = pcVar13;
    pcVar13 = pcVar9 + 1;
  } while (*pcVar13 != '\0');
  for (puVar12 = *(undefined8 **)(param_2 + 0x40); puVar12 != (undefined8 *)0x0;
      puVar12 = (undefined8 *)puVar12[6]) {
    pcVar13 = (char *)*puVar12;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar8 = _Src;
    }
    else {
      pcVar8 = (char *)puVar12[2];
    }
    if (pcVar8 == pcVar9 + -0x180b1c54f) {
      pcVar8 = pcVar8 + (longlong)pcVar13;
      if (pcVar8 <= pcVar13) {
LAB_18062cf15:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar12[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_60,puVar11);
        break;
      }
      lVar10 = (longlong)"require_left_hand_usage_root_set" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar10]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar8 <= pcVar13) goto LAB_18062cf15;
      }
    }
  }
  if (0 < local_50) {
    uVar6 = get_item_usage_index_with_id(&DAT_180da4ce0,&local_60);
    param_1[2] = uVar6;
  }
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  param_1[3] = 0xffffffff;
  pcVar13 = "action";
  do {
    pcVar9 = pcVar13;
    pcVar13 = pcVar9 + 1;
  } while (*pcVar13 != '\0');
  for (puVar12 = *(undefined8 **)(param_2 + 0x40); puVar12 != (undefined8 *)0x0;
      puVar12 = (undefined8 *)puVar12[6]) {
    pcVar13 = (char *)*puVar12;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar8 = _Src;
    }
    else {
      pcVar8 = (char *)puVar12[2];
    }
    if (pcVar8 == pcVar9 + -0x180b1783f) {
      pcVar8 = pcVar13 + (longlong)pcVar8;
      if (pcVar8 <= pcVar13) {
LAB_18062cfd0:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar12[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_80,puVar11);
        break;
      }
      lVar10 = (longlong)"action" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar10]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar8 <= pcVar13) goto LAB_18062cfd0;
      }
    }
  }
  if (0 < local_70) {
    if (((local_70 == 8) && (iVar7 = strcmp(local_78,"act_none"), iVar7 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_b0,&local_80),
       local_b0[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = *(undefined4 *)(local_b0[0] + 0x20);
    }
    param_1[3] = uVar6;
  }
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar6 = DAT_180ae2664;
  param_1[4] = DAT_180ae2660;
  param_1[5] = uVar6;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  *(undefined **)(param_1 + 8) = PTR_180ae1378;
  *(undefined **)(param_1 + 10) = PTR_180ae1378;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xd) = 1;
  param_1[0xe] = *param_1;
  xml_parse_vec3_string(param_2,"hand_position");
  xml_parse_vec2_string(param_2,"hand_rotation",param_1 + 8);
  xml_parse_vec2_string(param_2,"arm_rotation",param_1 + 10);
  pcVar13 = "arm_length";
  do {
    pcVar9 = pcVar13;
    pcVar13 = pcVar9 + 1;
  } while (*pcVar13 != '\0');
  for (puVar12 = *(undefined8 **)(param_2 + 0x40); pcVar13 = _Src, puVar12 != (undefined8 *)0x0;
      puVar12 = (undefined8 *)puVar12[6]) {
    pcVar13 = (char *)*puVar12;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar8 = _Src;
    }
    else {
      pcVar8 = (char *)puVar12[2];
    }
    if (pcVar8 == pcVar9 + -0x180b1cae7) {
      pcVar8 = pcVar8 + (longlong)pcVar13;
      if (pcVar8 <= pcVar13) {
LAB_18062d120:
        pcVar13 = &DAT_180e57a6c;
        if ((char *)puVar12[1] != (char *)0x0) {
          pcVar13 = (char *)puVar12[1];
        }
        break;
      }
      lVar10 = (longlong)"arm_length" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar10]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar8 <= pcVar13) goto LAB_18062d120;
      }
    }
  }
  if ((param_1 + 0xc != (undefined4 *)0x0) && (pcVar13 != (char *)0x0)) {
    sscanf(pcVar13,"%f",param_1 + 0xc);
  }
  fVar5 = _DAT_180b27cf0;
  fVar14 = (float)param_1[9] * _UNK_180b27cf4;
  fVar15 = (float)param_1[10] * _UNK_180b27cf8;
  fVar16 = (float)param_1[0xb] * _UNK_180b27cfc;
  param_1[8] = (float)param_1[8] * _DAT_180b27cf0;
  param_1[9] = fVar14;
  param_1[10] = fVar15;
  param_1[0xb] = fVar16;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar6 = DAT_180ae2664;
  param_1[0xf] = DAT_180ae2660;
  param_1[0x10] = uVar6;
  param_1[0x11] = uVar3;
  param_1[0x12] = uVar4;
  *(undefined **)(param_1 + 0x13) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x15) = PTR_180ae1378;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x19] = *param_1;
  xml_parse_vec3_string(param_2,"offhand_hand_position");
  pfVar1 = (float *)(param_1 + 0x13);
  xml_parse_vec2_string(param_2,"offhand_hand_rotation",pfVar1);
  pfVar2 = (float *)(param_1 + 0x15);
  xml_parse_vec2_string(param_2,"offhand_arm_rotation",pfVar2);
  pcVar13 = "offhand_arm_length";
  do {
    pcVar9 = pcVar13;
    pcVar13 = pcVar9 + 1;
  } while (*pcVar13 != '\0');
  puVar12 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar12 == (undefined8 *)0x0) {
LAB_18062d266:
      if ((param_1 + 0x17 != (undefined4 *)0x0) && (_Src != (char *)0x0)) {
        sscanf(_Src,"%f",param_1 + 0x17);
      }
      *pfVar1 = *pfVar1 * fVar5;
      param_1[0x14] = (float)param_1[0x14] * fVar5;
      *pfVar2 = *pfVar2 * fVar5;
      param_1[0x16] = (float)param_1[0x16] * fVar5;
      local_80 = rglVarString::vftable;
      if (local_78 != (char *)0x0) {
        FUN_18074b280();
      }
      local_78 = (char *)0x0;
      local_68 = local_68 & 0xffffffff00000000;
      local_80 = rglString_base::vftable;
      local_60 = rglVarString::vftable;
      if (local_58 != 0) {
        FUN_18074b280();
      }
      local_58 = 0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (local_98 != (char *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar13 = (char *)*puVar12;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar8 = _Src;
    }
    else {
      pcVar8 = (char *)puVar12[2];
    }
    if (pcVar8 == pcVar9 + -0x180b1cbe7) {
      pcVar8 = pcVar8 + (longlong)pcVar13;
      if (pcVar8 <= pcVar13) {
LAB_18062d250:
        _Src = &DAT_180e57a6c;
        if ((char *)puVar12[1] != (char *)0x0) {
          _Src = (char *)puVar12[1];
        }
        goto LAB_18062d266;
      }
      lVar10 = (longlong)"offhand_arm_length" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar10]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar8 <= pcVar13) goto LAB_18062d250;
      }
    }
    puVar12 = (undefined8 *)puVar12[6];
  } while( true );
}




/* read_item_usage_kick_usage @ 0x18062d350 */

void read_item_usage_kick_usage(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  longlong local_80 [2];
  undefined **local_70;
  char *local_68;
  int local_60;
  ulonglong local_58;
  undefined **local_50;
  longlong local_48;
  int local_40;
  undefined8 local_38;
  
  if (param_2 != 0) {
    *param_1 = 0;
    tixml_helper_get_bool_attribute(param_2,"is_left_stance",param_1,param_4,0xfffffffffffffffe);
    param_1[1] = 0;
    tixml_helper_get_bool_attribute(param_2,"require_free_left_hand");
    uVar6 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = 0;
    local_40 = 0;
    pcVar8 = "require_left_hand_usage_root_set";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar8 = (char *)*puVar7;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = (char *)0x0;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180b1c54f) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_18062d454:
          puVar5 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar5 = (undefined1 *)puVar7[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_50,puVar5);
          break;
        }
        lVar4 = (longlong)"require_left_hand_usage_root_set" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar4]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_18062d454;
        }
      }
    }
    if (0 < local_40) {
      uVar1 = get_item_usage_index_with_id(&DAT_180da4ce0,&local_50);
      *(undefined4 *)(param_1 + 4) = uVar1;
    }
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = (char *)0x0;
    local_60 = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    pcVar8 = "action";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar8 = (char *)*puVar7;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = (char *)0x0;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180b1783f) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_18062d514:
          puVar5 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar5 = (undefined1 *)puVar7[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_70,puVar5);
          break;
        }
        lVar4 = (longlong)"action" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar4]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_18062d514;
        }
      }
    }
    if (0 < local_60) {
      if (((local_60 != 8) || (iVar2 = strcmp(local_68,"act_none"), iVar2 != 0)) &&
         (FUN_180489130(&DAT_180da4e70,local_80,&local_70),
         local_80[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar6 = *(undefined4 *)(local_80[0] + 0x20);
      }
      *(undefined4 *)(param_1 + 8) = uVar6;
    }
    local_70 = rglVarString::vftable;
    if (local_68 != (char *)0x0) {
      FUN_18074b280();
    }
    local_68 = (char *)0x0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
    local_50 = rglVarString::vftable;
    if (local_48 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* read_item_usage_mount_action @ 0x18062d5f0 */

void read_item_usage_mount_action(undefined4 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  longlong local_a0 [2];
  undefined **local_90;
  char *local_88;
  int local_80;
  ulonglong local_78;
  undefined **local_70;
  longlong local_68;
  int local_60;
  ulonglong local_58;
  undefined **local_50;
  longlong local_48;
  int local_40;
  undefined8 local_38;
  
  if (param_2 != 0) {
    pcVar10 = (char *)0x0;
    param_1[1] = 0;
    xml_format_hex_uint(param_2,&DAT_180b1cbe0,param_1 + 1,param_4,0xfffffffffffffffe);
    *(undefined1 *)(param_1 + 2) = 0;
    tixml_helper_get_bool_attribute(param_2,"require_free_left_hand");
    uVar6 = 0xffffffff;
    param_1[3] = 0xffffffff;
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = 0;
    local_40 = 0;
    pcVar8 = "require_left_hand_usage_root_set";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar8 = (char *)*puVar7;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180b1c54f) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_18062d6f4:
          puVar5 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar5 = (undefined1 *)puVar7[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_50,puVar5);
          break;
        }
        lVar4 = (longlong)"require_left_hand_usage_root_set" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar4]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_18062d6f4;
        }
      }
    }
    if (0 < local_40) {
      uVar1 = get_item_usage_index_with_id(&DAT_180da4ce0,&local_50);
      param_1[3] = uVar1;
    }
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = 0;
    local_60 = 0;
    *param_1 = 0xffffffff;
    pcVar8 = "mount_id";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar8 = (char *)*puVar7;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180b1cb5f) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_18062d7b4:
          puVar5 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar5 = (undefined1 *)puVar7[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_70,puVar5);
          break;
        }
        lVar4 = (longlong)"mount_id" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar4]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_18062d7b4;
        }
      }
    }
    if (0 < local_60) {
      uVar1 = get_monster_usage_set_index(&DAT_180da4d90,&local_70);
      *param_1 = uVar1;
    }
    local_90 = rglVarString::vftable;
    local_78 = 0;
    local_88 = (char *)0x0;
    local_80 = 0;
    param_1[5] = 0xffffffff;
    pcVar8 = "action";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar8 = (char *)*puVar7;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180b1783f) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_18062d870:
          puVar5 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar5 = (undefined1 *)puVar7[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_90,puVar5);
          break;
        }
        lVar4 = (longlong)"action" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar4]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_18062d870;
        }
      }
    }
    if (0 < local_80) {
      if (((local_80 == 8) && (iVar2 = strcmp(local_88,"act_none"), iVar2 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_a0,&local_90),
         local_a0[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = *(undefined4 *)(local_a0[0] + 0x20);
      }
      param_1[5] = uVar1;
    }
    local_80 = 0;
    if (local_88 != (char *)0x0) {
      *local_88 = '\0';
    }
    param_1[4] = 0xffffffff;
    pcVar8 = "required_mount_action";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar8 = (char *)*puVar7;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180b1cb47) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_18062d965:
          puVar5 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar5 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_90[2])(&local_90,puVar5);
          break;
        }
        lVar4 = (longlong)"required_mount_action" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar4]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_18062d965;
        }
      }
    }
    if (0 < local_80) {
      if (((local_80 != 8) || (iVar2 = strcmp(local_88,"act_none"), iVar2 != 0)) &&
         (FUN_180489130(&DAT_180da4e70,local_a0,&local_90),
         local_a0[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar6 = *(undefined4 *)(local_a0[0] + 0x20);
      }
      param_1[4] = uVar6;
    }
    local_90 = rglVarString::vftable;
    if (local_88 != (char *)0x0) {
      FUN_18074b280();
    }
    local_88 = (char *)0x0;
    local_78 = local_78 & 0xffffffff00000000;
    local_90 = rglString_base::vftable;
    local_70 = rglVarString::vftable;
    if (local_68 != 0) {
      FUN_18074b280();
    }
    local_68 = 0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
    local_50 = rglVarString::vftable;
    if (local_48 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* get_item_usage_set_index @ 0x18062da60 */

void get_item_usage_set_index(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  lVar4 = crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  pcVar19 = (char *)0x0;
  *(undefined8 *)(lVar4 + 0x28) = 3;
  *(undefined4 *)(lVar4 + 0x19) = 0;
  *(undefined2 *)(lVar4 + 0x1d) = 0;
  *(undefined1 *)(lVar4 + 0x1f) = 0;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(undefined8 *)(lVar4 + 0x10) = 0;
  *(undefined1 *)(lVar4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x20) = 0;
  *(longlong *)(param_1 + 0x10) = lVar4;
  if (param_2 != 0) {
    pcVar14 = "item_usage_set";
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar14 != '\0');
    for (puVar12 = *(undefined8 **)(param_2 + 0x30); puVar12 != (undefined8 *)0x0;
        puVar12 = (undefined8 *)puVar12[0xb]) {
      pcVar14 = (char *)*puVar12;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
      if (pcVar5 == pcVar18 + -0x180b1cb9f) {
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar5 <= pcVar14) goto LAB_18062db50;
        lVar4 = (longlong)"item_usage_set" - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar4]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar5 <= pcVar14) goto LAB_18062db50;
        }
      }
    }
  }
  return;
LAB_18062db50:
  if (puVar12 != (undefined8 *)0x0) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (byte *)0x0;
    local_50 = 0;
    pcVar14 = "id";
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar14 != '\0');
    for (puVar15 = (undefined8 *)puVar12[8]; puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar14 = (char *)*puVar15;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar15[2];
      }
      if (pcVar5 == pcVar18 + -0x180aedd9f) {
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar5 <= pcVar14) {
LAB_18062dc03:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_60,puVar11);
          break;
        }
        lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar4]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar5 <= pcVar14) goto LAB_18062dc03;
        }
      }
    }
    puVar15 = *(undefined8 **)(param_1 + 0x10);
    puVar16 = (undefined8 *)puVar15[2];
    puVar6 = puVar15;
    if (puVar16 == (undefined8 *)0x0) {
LAB_18062dcd9:
      puVar7 = puVar15;
    }
    else {
      do {
        if (local_50 == 0) {
          bVar3 = false;
          puVar17 = (undefined8 *)puVar16[1];
        }
        else {
          if (*(int *)(puVar16 + 6) == 0) {
            bVar3 = true;
          }
          else {
            pbVar9 = local_58;
            do {
              uVar10 = (uint)pbVar9[puVar16[5] - (longlong)local_58];
              iVar13 = *pbVar9 - uVar10;
              if (*pbVar9 != uVar10) break;
              pbVar9 = pbVar9 + 1;
            } while (uVar10 != 0);
            bVar3 = 0 < iVar13;
            if (iVar13 < 1) {
              puVar17 = (undefined8 *)puVar16[1];
              goto LAB_18062dc9b;
            }
          }
          puVar17 = (undefined8 *)*puVar16;
        }
LAB_18062dc9b:
        puVar7 = puVar16;
        if (bVar3) {
          puVar7 = puVar6;
        }
        puVar6 = puVar7;
        puVar16 = puVar17;
      } while (puVar17 != (undefined8 *)0x0);
      if (puVar7 == puVar15) goto LAB_18062dcd9;
      if (*(int *)(puVar7 + 6) != 0) {
        if (local_50 != 0) {
          pbVar9 = (byte *)puVar7[5];
          lVar4 = (longlong)local_58 - (longlong)pbVar9;
          do {
            bVar1 = *pbVar9;
            uVar10 = (uint)pbVar9[lVar4];
            if (bVar1 != uVar10) break;
            pbVar9 = pbVar9 + 1;
          } while (uVar10 != 0);
          if ((int)(bVar1 - uVar10) < 1) goto LAB_18062dcdc;
        }
        goto LAB_18062dcd9;
      }
    }
LAB_18062dcdc:
    if (puVar7 == puVar15) {
      uVar2 = puVar15[4];
      puVar8 = (undefined4 *)tree_map_find_or_insert_by_name(puVar15,&local_60);
      *puVar8 = (int)uVar2;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
  }
  pcVar14 = "item_usage_set";
  do {
    pcVar18 = pcVar14;
    pcVar14 = pcVar18 + 1;
  } while (*pcVar14 != '\0');
  while( true ) {
    do {
      puVar12 = (undefined8 *)puVar12[0xb];
      if (puVar12 == (undefined8 *)0x0) {
        return;
      }
      pcVar14 = (char *)*puVar12;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
    } while (pcVar5 != pcVar18 + -0x180b1cb9f);
    pcVar5 = pcVar5 + (longlong)pcVar14;
    if (pcVar5 <= pcVar14) break;
    lVar4 = (longlong)"item_usage_set" - (longlong)pcVar14;
    while (*pcVar14 == pcVar14[lVar4]) {
      pcVar14 = pcVar14 + 1;
      if (pcVar5 <= pcVar14) goto LAB_18062db50;
    }
  }
  goto LAB_18062db50;
}




/* read_item_usage_set @ 0x18062dd90 */

void read_item_usage_set(longlong *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  longlong lVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  longlong lVar13;
  int iVar14;
  char *pcVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  longlong *plVar19;
  undefined8 *puVar20;
  longlong local_res10;
  undefined1 local_res18 [16];
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  if (param_2 == 0) {
    return;
  }
  pcVar15 = "item_usage_set";
  do {
    pcVar18 = pcVar15;
    pcVar15 = pcVar18 + 1;
  } while (*pcVar15 != '\0');
  for (puVar20 = *(undefined8 **)(param_2 + 0x30); local_res10 = param_2,
      puVar20 != (undefined8 *)0x0; puVar20 = (undefined8 *)puVar20[0xb]) {
    pcVar15 = (char *)*puVar20;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = &DAT_180e57a6c;
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar7 = (char *)puVar20[2];
    }
    if (pcVar7 == pcVar18 + -0x180b1cb9f) {
      pcVar7 = pcVar7 + (longlong)pcVar15;
      if (pcVar7 <= pcVar15) goto LAB_18062de50;
      lVar10 = (longlong)"item_usage_set" - (longlong)pcVar15;
      while (*pcVar15 == pcVar15[lVar10]) {
        pcVar15 = pcVar15 + 1;
        if (pcVar7 <= pcVar15) goto LAB_18062de50;
      }
    }
  }
  goto LAB_18062e0fb;
LAB_18062de50:
  do {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (byte *)0x0;
    local_50 = 0;
    pcVar15 = "id";
    do {
      pcVar18 = pcVar15;
      pcVar15 = pcVar18 + 1;
    } while (*pcVar15 != '\0');
    for (puVar17 = (undefined8 *)puVar20[8]; puVar17 != (undefined8 *)0x0;
        puVar17 = (undefined8 *)puVar17[6]) {
      pcVar15 = (char *)*puVar17;
      if (pcVar15 == (char *)0x0) {
        pcVar15 = &DAT_180e57a6c;
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = (char *)puVar17[2];
      }
      if (pcVar7 == pcVar18 + -0x180aedd9f) {
        pcVar7 = pcVar7 + (longlong)pcVar15;
        if (pcVar7 <= pcVar15) {
LAB_18062ded0:
          puVar12 = &DAT_180e57a6c;
          if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
            puVar12 = (undefined1 *)puVar17[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_60,puVar12);
          break;
        }
        lVar10 = (longlong)&DAT_180aedda0 - (longlong)pcVar15;
        while (*pcVar15 == pcVar15[lVar10]) {
          pcVar15 = pcVar15 + 1;
          if (pcVar7 <= pcVar15) goto LAB_18062ded0;
        }
      }
    }
    lVar10 = *param_1;
    puVar17 = (undefined8 *)param_1[2];
    puVar5 = puVar17;
    puVar3 = (undefined8 *)puVar17[2];
    while (puVar4 = puVar5, puVar3 != (undefined8 *)0x0) {
      if (local_50 == 0) {
        bVar2 = false;
        puVar16 = (undefined8 *)puVar3[1];
      }
      else {
        if (*(int *)(puVar3 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar11 = local_58;
          do {
            uVar9 = (uint)pbVar11[puVar3[5] - (longlong)local_58];
            iVar14 = *pbVar11 - uVar9;
            if (*pbVar11 != uVar9) break;
            pbVar11 = pbVar11 + 1;
          } while (uVar9 != 0);
          bVar2 = 0 < iVar14;
          if (iVar14 < 1) {
            puVar16 = (undefined8 *)puVar3[1];
            goto LAB_18062df5b;
          }
        }
        puVar16 = (undefined8 *)*puVar3;
      }
LAB_18062df5b:
      puVar5 = puVar3;
      puVar3 = puVar16;
      if (bVar2) {
        puVar5 = puVar4;
      }
    }
    if (puVar4 == puVar17) {
LAB_18062df9b:
      puVar4 = (undefined8 *)tree_map_insert_by_string(puVar17,local_res18);
      puVar4 = (undefined8 *)*puVar4;
    }
    else if (*(int *)(puVar4 + 6) != 0) {
      if (local_50 != 0) {
        pbVar11 = (byte *)puVar4[5];
        lVar13 = (longlong)local_58 - (longlong)pbVar11;
        do {
          bVar1 = *pbVar11;
          uVar9 = (uint)pbVar11[lVar13];
          if (bVar1 != uVar9) break;
          pbVar11 = pbVar11 + 1;
        } while (uVar9 != 0);
        if ((int)(bVar1 - uVar9) < 1) goto LAB_18062dfb6;
      }
      goto LAB_18062df9b;
    }
LAB_18062dfb6:
    plVar19 = (longlong *)((longlong)*(int *)(puVar4 + 8) * 0x170 + lVar10);
    pcVar15 = "id";
    do {
      pcVar18 = pcVar15;
      pcVar15 = pcVar18 + 1;
    } while (*pcVar15 != '\0');
    for (puVar17 = (undefined8 *)puVar20[8]; puVar17 != (undefined8 *)0x0;
        puVar17 = (undefined8 *)puVar17[6]) {
      pcVar15 = (char *)*puVar17;
      if (pcVar15 == (char *)0x0) {
        pcVar7 = (char *)0x0;
        pcVar15 = &DAT_180e57a6c;
      }
      else {
        pcVar7 = (char *)puVar17[2];
      }
      if (pcVar7 == pcVar18 + -0x180aedd9f) {
        pcVar7 = pcVar7 + (longlong)pcVar15;
        if (pcVar7 <= pcVar15) {
LAB_18062e027:
          puVar12 = &DAT_180e57a6c;
          if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
            puVar12 = (undefined1 *)puVar17[1];
          }
          (**(code **)(*plVar19 + 0x10))(plVar19,puVar12);
          break;
        }
        lVar10 = (longlong)&DAT_180aedda0 - (longlong)pcVar15;
        while (*pcVar15 == pcVar15[lVar10]) {
          pcVar15 = pcVar15 + 1;
          if (pcVar7 <= pcVar15) goto LAB_18062e027;
        }
      }
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    pcVar15 = "item_usage_set";
    do {
      pcVar18 = pcVar15;
      pcVar15 = pcVar18 + 1;
    } while (*pcVar15 != '\0');
    while (puVar20 = (undefined8 *)puVar20[0xb], puVar20 != (undefined8 *)0x0) {
      pcVar15 = (char *)*puVar20;
      if (pcVar15 == (char *)0x0) {
        pcVar15 = &DAT_180e57a6c;
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = (char *)puVar20[2];
      }
      if (pcVar7 == pcVar18 + -0x180b1cb9f) {
        pcVar7 = pcVar15 + (longlong)pcVar7;
        if (pcVar7 <= pcVar15) goto LAB_18062e0d9;
        lVar10 = (longlong)"item_usage_set" - (longlong)pcVar15;
        while (*pcVar15 == pcVar15[lVar10]) {
          pcVar15 = pcVar15 + 1;
          if (pcVar7 <= pcVar15) goto LAB_18062e0d9;
        }
      }
    }
    puVar20 = (undefined8 *)0x0;
LAB_18062e0d9:
  } while (puVar20 != (undefined8 *)0x0);
LAB_18062e0fb:
  pcVar15 = "item_usage_set";
  do {
    pcVar18 = pcVar15;
    pcVar15 = pcVar18 + 1;
  } while (*pcVar15 != '\0');
  pcVar15 = *(char **)(local_res10 + 0x30);
  do {
    if (pcVar15 == (char *)0x0) {
      return;
    }
    pcVar7 = *(char **)pcVar15;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar6 = (char *)0x0;
    }
    else {
      pcVar6 = *(char **)(pcVar15 + 0x10);
    }
    if (pcVar6 == pcVar18 + -0x180b1cb9f) {
      pcVar6 = pcVar6 + (longlong)pcVar7;
      if (pcVar6 <= pcVar7) break;
      lVar10 = (longlong)"item_usage_set" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar10]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar6 <= pcVar7) goto LAB_18062e150;
      }
    }
    pcVar15 = *(char **)(pcVar15 + 0x58);
  } while( true );
LAB_18062e150:
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (byte *)0x0;
  local_50 = 0;
  pcVar18 = "id";
  do {
    pcVar7 = pcVar18;
    pcVar18 = pcVar7 + 1;
  } while (*pcVar18 != '\0');
  for (puVar20 = *(undefined8 **)(pcVar15 + 0x40); puVar20 != (undefined8 *)0x0;
      puVar20 = (undefined8 *)puVar20[6]) {
    pcVar18 = (char *)*puVar20;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar6 = (char *)0x0;
    }
    else {
      pcVar6 = (char *)puVar20[2];
    }
    if (pcVar6 == pcVar7 + -0x180aedd9f) {
      pcVar6 = pcVar6 + (longlong)pcVar18;
      if (pcVar6 <= pcVar18) {
LAB_18062e1d0:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar20[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_60,puVar12);
        break;
      }
      lVar10 = (longlong)&DAT_180aedda0 - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar10]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar6 <= pcVar18) goto LAB_18062e1d0;
      }
    }
  }
  lVar10 = *param_1;
  puVar20 = (undefined8 *)param_1[2];
  puVar3 = puVar20;
  puVar17 = (undefined8 *)puVar20[2];
  while (puVar5 = puVar3, puVar17 != (undefined8 *)0x0) {
    if (local_50 == 0) {
      bVar2 = false;
      puVar4 = (undefined8 *)puVar17[1];
    }
    else {
      if (*(int *)(puVar17 + 6) == 0) {
        bVar2 = true;
      }
      else {
        pbVar11 = local_58;
        do {
          uVar9 = (uint)pbVar11[puVar17[5] - (longlong)local_58];
          iVar14 = *pbVar11 - uVar9;
          if (*pbVar11 != uVar9) break;
          pbVar11 = pbVar11 + 1;
        } while (uVar9 != 0);
        bVar2 = 0 < iVar14;
        if (iVar14 < 1) {
          puVar4 = (undefined8 *)puVar17[1];
          goto LAB_18062e25b;
        }
      }
      puVar4 = (undefined8 *)*puVar17;
    }
LAB_18062e25b:
    puVar3 = puVar17;
    puVar17 = puVar4;
    if (bVar2) {
      puVar3 = puVar5;
    }
  }
  if (puVar5 == puVar20) {
LAB_18062e29b:
    puVar5 = (undefined8 *)tree_map_insert_by_string(puVar20,&local_res10);
    puVar5 = (undefined8 *)*puVar5;
  }
  else if (*(int *)(puVar5 + 6) != 0) {
    if (local_50 != 0) {
      pbVar11 = (byte *)puVar5[5];
      lVar13 = (longlong)local_58 - (longlong)pbVar11;
      do {
        bVar1 = *pbVar11;
        uVar9 = (uint)pbVar11[lVar13];
        if (bVar1 != uVar9) break;
        pbVar11 = pbVar11 + 1;
      } while (uVar9 != 0);
      if ((int)(bVar1 - uVar9) < 1) goto LAB_18062e2b6;
    }
    goto LAB_18062e29b;
  }
LAB_18062e2b6:
  read_movement_set((longlong)*(int *)(puVar5 + 8) * 0x170 + lVar10,pcVar15);
  local_60 = rglVarString::vftable;
  if (local_58 != (byte *)0x0) {
    FUN_18074b280();
  }
  pcVar18 = "item_usage_set";
  do {
    pcVar7 = pcVar18;
    pcVar18 = pcVar7 + 1;
  } while (*pcVar18 != '\0');
  for (pcVar18 = *(char **)(pcVar15 + 0x58); pcVar15 = (char *)0x0, pcVar18 != (char *)0x0;
      pcVar18 = *(char **)(pcVar18 + 0x58)) {
    pcVar6 = *(char **)pcVar18;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar8 = (char *)0x0;
    }
    else {
      pcVar8 = *(char **)(pcVar18 + 0x10);
    }
    if (pcVar8 == pcVar7 + -0x180b1cb9f) {
      pcVar8 = pcVar8 + (longlong)pcVar6;
      pcVar15 = pcVar18;
      if (pcVar8 <= pcVar6) break;
      lVar10 = (longlong)"item_usage_set" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar8 <= pcVar6) goto LAB_18062e36c;
      }
    }
  }
LAB_18062e36c:
  if (pcVar15 == (char *)0x0) {
    return;
  }
  goto LAB_18062e150;
}




/* get_item_usage_index_with_id @ 0x18062e3a0 */

int get_item_usage_index_with_id(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  
  iVar9 = 0;
  if (0 < (int)param_1[1]) {
    iVar2 = *(int *)(param_2 + 0x10);
    puVar8 = (undefined8 *)(*param_1 + 8);
    do {
      iVar3 = *(int *)(puVar8 + 1);
      iVar5 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar4 = (byte *)*puVar8;
          lVar7 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar7;
            iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar5 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18062e3fe:
        if (iVar5 == 0) {
          return iVar9;
        }
      }
      else if (iVar3 == 0) goto LAB_18062e3fe;
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 0x2e;
    } while (iVar9 < (int)param_1[1]);
  }
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("get_item_usage_get_index_with_id failed %s.",puVar6);
  return -1;
}




/* read_item_usage_release_hit_actions @ 0x18062e450 */

void read_item_usage_release_hit_actions(undefined4 *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  longlong local_60 [2];
  undefined **local_50;
  char *local_48;
  int local_40;
  undefined8 local_38;
  
  pcVar10 = (char *)0x0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  uVar6 = 0xffffffff;
  *param_1 = 0xffffffff;
  pcVar8 = "release_action";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)puVar7[6]) {
    pcVar8 = (char *)*puVar7;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar3 = pcVar10;
    }
    else {
      pcVar3 = (char *)puVar7[2];
    }
    if (pcVar3 == pcVar9 + -0x180b1c75f) {
      pcVar3 = pcVar3 + (longlong)pcVar8;
      if (pcVar3 <= pcVar8) {
LAB_18062e518:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar7[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_50,puVar5,pcVar3,puVar7,0xfffffffffffffffe);
        break;
      }
      lVar4 = (longlong)"release_action" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar3 <= pcVar8) goto LAB_18062e518;
      }
    }
  }
  if (0 < local_40) {
    if (local_40 == 8) {
      iVar1 = strcmp(local_48,"act_none");
      if (iVar1 != 0) goto LAB_18062e551;
LAB_18062e58b:
      uVar2 = 0xffffffff;
    }
    else {
LAB_18062e551:
      FUN_180489130(&DAT_180da4e70,local_60,&local_50);
      if (local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8)) goto LAB_18062e58b;
      uVar2 = *(undefined4 *)(local_60[0] + 0x20);
    }
    *param_1 = uVar2;
  }
  param_1[1] = 0xffffffff;
  pcVar8 = "hit_action";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)puVar7[6]) {
    pcVar8 = (char *)*puVar7;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar3 = pcVar10;
    }
    else {
      pcVar3 = (char *)puVar7[2];
    }
    if (pcVar3 == pcVar9 + -0x180b1cc17) {
      pcVar3 = pcVar3 + (longlong)pcVar8;
      if (pcVar3 <= pcVar8) {
LAB_18062e5f1:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar7[1];
        }
        (*(code *)local_50[2])(&local_50,puVar5);
        break;
      }
      lVar4 = (longlong)"hit_action" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar3 <= pcVar8) goto LAB_18062e5f1;
      }
    }
  }
  if (0 < local_40) {
    if (local_40 == 8) {
      iVar1 = strcmp(local_48,"act_none");
      if (iVar1 != 0) goto LAB_18062e62a;
LAB_18062e664:
      uVar2 = 0xffffffff;
    }
    else {
LAB_18062e62a:
      FUN_180489130(&DAT_180da4e70,local_60,&local_50);
      if (local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8)) goto LAB_18062e664;
      uVar2 = *(undefined4 *)(local_60[0] + 0x20);
    }
    param_1[1] = uVar2;
  }
  param_1[2] = 0xffffffff;
  pcVar8 = "hit_agent_action";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)puVar7[6]) {
    pcVar8 = (char *)*puVar7;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar3 = pcVar10;
    }
    else {
      pcVar3 = (char *)puVar7[2];
    }
    if (pcVar3 == pcVar9 + -0x180b1cbff) {
      pcVar3 = pcVar8 + (longlong)pcVar3;
      if (pcVar3 <= pcVar8) {
LAB_18062e6c7:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar7[1];
        }
        (*(code *)local_50[2])(&local_50,puVar5);
        break;
      }
      lVar4 = (longlong)"hit_agent_action" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar3 <= pcVar8) goto LAB_18062e6c7;
      }
    }
  }
  if (0 < local_40) {
    if (local_40 == 8) {
      iVar1 = strcmp(local_48,"act_none");
      if (iVar1 != 0) goto LAB_18062e700;
LAB_18062e73a:
      uVar2 = 0xffffffff;
    }
    else {
LAB_18062e700:
      FUN_180489130(&DAT_180da4e70,local_60,&local_50);
      if (local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8)) goto LAB_18062e73a;
      uVar2 = *(undefined4 *)(local_60[0] + 0x20);
    }
    param_1[2] = uVar2;
  }
  param_1[3] = 0xffffffff;
  pcVar8 = "miss_step_back_action";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)puVar7[6]) {
    pcVar8 = (char *)*puVar7;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar3 = pcVar10;
    }
    else {
      pcVar3 = (char *)puVar7[2];
    }
    if (pcVar3 == pcVar9 + -0x180b1cc27) {
      pcVar3 = pcVar3 + (longlong)pcVar8;
      if (pcVar3 <= pcVar8) {
LAB_18062e7a5:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar7[1];
        }
        (*(code *)local_50[2])(&local_50,puVar5);
        break;
      }
      lVar4 = (longlong)"miss_step_back_action" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar3 <= pcVar8) goto LAB_18062e7a5;
      }
    }
  }
  if (local_40 < 1) goto LAB_18062e810;
  if (local_40 == 8) {
    iVar1 = strcmp(local_48,"act_none");
    if (iVar1 != 0) goto LAB_18062e7de;
  }
  else {
LAB_18062e7de:
    FUN_180489130(&DAT_180da4e70,local_60,&local_50);
    if (local_60[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8)) {
      uVar6 = *(undefined4 *)(local_60[0] + 0x20);
    }
  }
  param_1[3] = uVar6;
LAB_18062e810:
  *(undefined1 *)(param_1 + 4) = 0;
  tixml_helper_get_bool_attribute(param_2,"is_left_stance");
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18062e870 @ 0x18062e870 */

undefined8 * FUN_18062e870(longlong param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char local_res8 [4];
  uint local_resc;
  
  iVar1 = *param_3;
  uVar5 = (ulonglong)(longlong)iVar1 % (ulonglong)*(uint *)(param_1 + 0x10);
  piVar2 = *(int **)(*(longlong *)(param_1 + 8) + uVar5 * 8);
  lVar4 = *(longlong *)(param_1 + 8) + uVar5 * 8;
  do {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(param_1 + 0x2c));
      *(undefined8 *)piVar2 = *(undefined8 *)param_3;
      piVar2[2] = 0;
      piVar2[3] = 0;
      FUN_180772c10(param_1 + 0x20,local_res8,*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if (local_res8[0] != '\0') {
        uVar5 = (ulonglong)(longlong)iVar1 % (ulonglong)local_resc;
        FUN_1805a5240(param_1,local_resc);
      }
      *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar5 * 8);
      uVar3 = 1;
      *(int **)(*(longlong *)(param_1 + 8) + uVar5 * 8) = piVar2;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar4 = *(longlong *)(param_1 + 8) + uVar5 * 8;
LAB_18062e94d:
      *param_2 = piVar2;
      param_2[1] = lVar4;
      *(undefined1 *)(param_2 + 2) = uVar3;
      return param_2;
    }
    if (iVar1 == *piVar2) {
      uVar3 = 0;
      goto LAB_18062e94d;
    }
    piVar2 = *(int **)(piVar2 + 2);
  } while( true );
}




/* FUN_18062e980 @ 0x18062e980 */

longlong FUN_18062e980(ulonglong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x10c,3);
  iVar3 = 0;
  lVar2 = lVar1 + 0x74;
  do {
    *(undefined8 *)(lVar2 + -0xc) = 0;
    iVar3 = iVar3 + 1;
    *(undefined8 *)(lVar2 + -4) = 0;
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    *(undefined8 *)(lVar2 + 0x4c) = 0;
    *(undefined8 *)(lVar2 + 0x54) = 0;
    *(undefined8 *)(lVar2 + 0x78) = 0;
    *(undefined8 *)(lVar2 + 0x80) = 0;
    lVar2 = lVar2 + 0x10c;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return lVar1;
}




/* FUN_18062ea00 @ 0x18062ea00 */

longlong FUN_18062ea00(ulonglong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x14);
  iVar3 = 0;
  puVar2 = (undefined8 *)(lVar1 + 8);
  do {
    iVar3 = iVar3 + 1;
    puVar2[-1] = 0xffffffffffffffff;
    *puVar2 = 0xffffffffffffffff;
    *(undefined1 *)(puVar2 + 1) = 0;
    puVar2 = (undefined8 *)((longlong)puVar2 + 0x14);
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return lVar1;
}




/* FUN_18062ea70 @ 0x18062ea70 */

longlong FUN_18062ea70(ulonglong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x68,3);
  iVar3 = 0;
  lVar2 = lVar1 + 0x2c;
  do {
    *(undefined8 *)(lVar2 + -0xc) = 0;
    iVar3 = iVar3 + 1;
    *(undefined8 *)(lVar2 + -4) = 0;
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    lVar2 = lVar2 + 0x68;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return lVar1;
}




/* FUN_18062eae0 @ 0x18062eae0 */

void FUN_18062eae0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    uVar3 = 0;
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        FUN_18062ed80(uVar3 + param_1);
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




/* FUN_18062eb50 @ 0x18062eb50 */

ulonglong *
FUN_18062eb50(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return (ulonglong *)0x0;
  }
  puVar1 = (ulonglong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x170 + 0x10,3,param_4,0xfffffffffffffffe);
  *puVar1 = param_1 << 0x20 | 0x170;
  iVar3 = 0;
  puVar2 = puVar1 + 0xd;
  do {
    puVar2[-0xb] = (ulonglong)rglString_base::vftable;
    puVar2[-10] = 0;
    *(undefined4 *)(puVar2 + -9) = 0;
    puVar2[-0xb] = (ulonglong)rglVarString::vftable;
    puVar2[-8] = 0;
    puVar2[-10] = 0;
    *(undefined4 *)(puVar2 + -9) = 0;
    *(undefined4 *)(puVar2 + -1) = 0x3f800000;
    *(undefined8 *)((longlong)puVar2 + -4) = 0x40000000;
    *(undefined4 *)((longlong)puVar2 + 4) = 3;
    puVar2[-3] = 1;
    puVar2[-4] = (ulonglong)&DAT_180cea000;
    puVar2[-2] = 0;
    *(undefined4 *)(puVar2 + 9) = 0x3f800000;
    *(undefined8 *)((longlong)puVar2 + 0x4c) = 0x40000000;
    *(undefined4 *)((longlong)puVar2 + 0x54) = 3;
    puVar2[7] = 1;
    puVar2[6] = (ulonglong)&DAT_180cea000;
    puVar2[8] = 0;
    *(undefined4 *)(puVar2 + 0x11) = 0x3f800000;
    *(undefined8 *)((longlong)puVar2 + 0x8c) = 0x40000000;
    *(undefined4 *)((longlong)puVar2 + 0x94) = 3;
    puVar2[0xf] = 1;
    puVar2[0xe] = (ulonglong)&DAT_180cea000;
    puVar2[0x10] = 0;
    *(undefined4 *)(puVar2 + 0x19) = 0x3f800000;
    *(undefined8 *)((longlong)puVar2 + 0xcc) = 0x40000000;
    *(undefined4 *)((longlong)puVar2 + 0xd4) = 3;
    puVar2[0x17] = 1;
    puVar2[0x16] = (ulonglong)&DAT_180cea000;
    puVar2[0x18] = 0;
    *(undefined4 *)(puVar2 + -7) = 0xffffffff;
    puVar2[-6] = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
    puVar2[4] = 0;
    *(undefined4 *)(puVar2 + 0xb) = 0;
    puVar2[0xc] = 0;
    *(undefined4 *)(puVar2 + 0x13) = 0;
    puVar2[0x14] = 0;
    *(undefined4 *)(puVar2 + 0x1b) = 0;
    *(undefined2 *)((longlong)puVar2 + 0xdc) = 0;
    puVar2[0x1c] = 0xffffffffffffffff;
    *(undefined1 *)(puVar2 + 0x1d) = 0;
    puVar2[0x1e] = 0;
    puVar2[0x1f] = 0;
    *(undefined4 *)(puVar2 + 0x20) = 0;
    *(undefined8 *)((longlong)puVar2 + 0x104) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar2 + 0x10c) = 0xffffffffffffffff;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0x2e;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return puVar1 + 2;
}




/* FUN_18062ed80 @ 0x18062ed80 */

void FUN_18062ed80(undefined8 *param_1)

{
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  param_1[0xd] = 0;
  if (param_1[0xf] != 0) {
    FUN_18074b280();
  }
  param_1[0xf] = 0;
  if (param_1[0x17] != 0) {
    FUN_18074b280();
  }
  param_1[0x17] = 0;
  if (param_1[0x1f] != 0) {
    FUN_18074b280();
  }
  param_1[0x1f] = 0;
  hashmap_clear_simple();
  hashmap_clear_simple();
  hashmap_clear_simple();
  hashmap_clear_simple();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* read_movement_set_idles @ 0x18062ee90 */

void read_movement_set_idles(longlong *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  longlong local_60 [2];
  undefined **local_50;
  char *local_48;
  int local_40;
  undefined8 local_38;
  
  if (param_2 != 0) {
    pcVar8 = "id";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    pcVar8 = (char *)0x0;
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar4 = (char *)*puVar7;
      if (pcVar4 == (char *)0x0) {
        pcVar4 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180aedd9f) {
        pcVar3 = pcVar3 + (longlong)pcVar4;
        if (pcVar3 <= pcVar4) {
LAB_18062ef34:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (**(code **)(*param_1 + 0x10))(param_1,puVar6,pcVar3,puVar7,0xfffffffffffffffe);
          break;
        }
        lVar5 = (longlong)&DAT_180aedda0 - (longlong)pcVar4;
        while (*pcVar4 == pcVar4[lVar5]) {
          pcVar4 = pcVar4 + 1;
          if (pcVar3 <= pcVar4) goto LAB_18062ef34;
        }
      }
    }
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = (char *)0x0;
    local_40 = 0;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    pcVar9 = "idle";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1cc3f) {
        pcVar3 = pcVar9 + (longlong)pcVar3;
        if (pcVar3 <= pcVar9) {
LAB_18062efe0:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)&DAT_180b1cc40 - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062efe0;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 0x24) = 0xffffffff;
    pcVar9 = "forward";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1cc87) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062f0d4:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"forward" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f0d4;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)((longlong)param_1 + 0x24) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)(param_1 + 5) = 0xffffffff;
    pcVar9 = "backward";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1cc57) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062f1d1:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"backward" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f1d1;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)(param_1 + 5) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
    pcVar9 = "right";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1caf3) {
        pcVar3 = pcVar9 + (longlong)pcVar3;
        if (pcVar3 <= pcVar9) {
LAB_18062f2c8:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"right" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f2c8;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)((longlong)param_1 + 0x2c) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)(param_1 + 6) = 0xffffffff;
    pcVar9 = "right_back";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1cc47) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062f3c1:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"right_back" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f3c1;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)(param_1 + 6) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 0x34) = 0xffffffff;
    pcVar9 = "left";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1cafb) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062f4b8:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)&DAT_180b1cafc - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f4b8;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)(param_1 + 7) = 0xffffffff;
    pcVar9 = "left_back";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1cc77) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062f5b1:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"left_back" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f5b1;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)(param_1 + 7) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
    pcVar9 = "left_to_right";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1cc67) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062f6a8:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"left_to_right" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f6a8;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)((longlong)param_1 + 0x3c) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    pcVar9 = "right_to_left";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1ccdf) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062f7a1:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"right_to_left" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f7a1;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)(param_1 + 8) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 0x44) = 0xffffffff;
    pcVar9 = "rotate";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1ccd3) {
        pcVar3 = pcVar9 + (longlong)pcVar3;
        if (pcVar3 <= pcVar9) {
LAB_18062f898:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"rotate" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f898;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)((longlong)param_1 + 0x44) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)(param_1 + 9) = 0xffffffff;
    pcVar9 = "forward_adder";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1ccff) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062f991:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"forward_adder" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062f991;
        }
      }
    }
    if (0 < local_40) {
      if (((local_40 == 8) && (iVar1 = strcmp(local_48,"act_none"), iVar1 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,local_60,&local_50),
         local_60[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(local_60[0] + 0x20);
      }
      *(undefined4 *)(param_1 + 9) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 0x4c) = 0xffffffff;
    pcVar9 = "backward_adder";
    do {
      pcVar4 = pcVar9;
      pcVar9 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    for (puVar7 = *(undefined8 **)(param_2 + 0x40); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[6]) {
      pcVar9 = (char *)*puVar7;
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar4 + -0x180b1ccef) {
        pcVar3 = pcVar3 + (longlong)pcVar9;
        if (pcVar3 <= pcVar9) {
LAB_18062fa85:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar7[1];
          }
          (*(code *)local_50[2])(&local_50,puVar6);
          break;
        }
        lVar5 = (longlong)"backward_adder" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar3 <= pcVar9) goto LAB_18062fa85;
        }
      }
    }
    if (0 < local_40) {
      uVar2 = get_action_index(&DAT_180da4e50,&local_50);
      *(undefined4 *)((longlong)param_1 + 0x4c) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)(param_1 + 10) = 0xffffffff;
    lVar5 = xml_find_attribute(param_2,"right_adder");
    if (lVar5 != 0) {
      puVar6 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(lVar5 + 8);
      }
      (*(code *)local_50[2])(&local_50,puVar6);
    }
    if (0 < local_40) {
      uVar2 = get_action_index(&DAT_180da4e50,&local_50);
      *(undefined4 *)(param_1 + 10) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
    lVar5 = xml_find_attribute(param_2,"right_back_adder");
    if (lVar5 != 0) {
      puVar6 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(lVar5 + 8);
      }
      (*(code *)local_50[2])(&local_50,puVar6);
    }
    if (0 < local_40) {
      uVar2 = get_action_index(&DAT_180da4e50,&local_50);
      *(undefined4 *)((longlong)param_1 + 0x54) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
    lVar5 = xml_find_attribute(param_2,"left_adder");
    if (lVar5 != 0) {
      puVar6 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(lVar5 + 8);
      }
      (*(code *)local_50[2])(&local_50,puVar6);
    }
    if (0 < local_40) {
      uVar2 = get_action_index(&DAT_180da4e50,&local_50);
      *(undefined4 *)(param_1 + 0xb) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 0x5c) = 0xffffffff;
    lVar5 = xml_find_attribute(param_2,"left_back_adder");
    if (lVar5 != 0) {
      puVar6 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(lVar5 + 8);
      }
      (*(code *)local_50[2])(&local_50,puVar6);
    }
    if (0 < local_40) {
      uVar2 = get_action_index(&DAT_180da4e50,&local_50);
      *(undefined4 *)((longlong)param_1 + 0x5c) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    lVar5 = xml_find_attribute(param_2,"left_to_right_adder");
    if (lVar5 != 0) {
      puVar6 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(lVar5 + 8);
      }
      (*(code *)local_50[2])(&local_50,puVar6);
    }
    if (0 < local_40) {
      uVar2 = get_action_index(&DAT_180da4e50,&local_50);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
    }
    local_40 = 0;
    if (local_48 != (char *)0x0) {
      *local_48 = '\0';
    }
    *(undefined4 *)((longlong)param_1 + 100) = 0xffffffff;
    lVar5 = xml_find_attribute(param_2,"right_to_left_adder");
    if (lVar5 != 0) {
      puVar6 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(lVar5 + 8);
      }
      (*(code *)local_50[2])(&local_50,puVar6);
    }
    if (0 < local_40) {
      uVar2 = get_action_index(&DAT_180da4e50,&local_50);
      *(undefined4 *)((longlong)param_1 + 100) = uVar2;
    }
    local_50 = rglVarString::vftable;
    if (local_48 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* register_movement_set @ 0x18062fd30 */

void register_movement_set(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  lVar4 = crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  pcVar19 = (char *)0x0;
  *(undefined8 *)(lVar4 + 0x28) = 3;
  *(undefined4 *)(lVar4 + 0x19) = 0;
  *(undefined2 *)(lVar4 + 0x1d) = 0;
  *(undefined1 *)(lVar4 + 0x1f) = 0;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(undefined8 *)(lVar4 + 0x10) = 0;
  *(undefined1 *)(lVar4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x20) = 0;
  *(longlong *)(param_1 + 0x10) = lVar4;
  if (param_2 != 0) {
    pcVar14 = "movement_set";
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar14 != '\0');
    for (puVar12 = *(undefined8 **)(param_2 + 0x30); puVar12 != (undefined8 *)0x0;
        puVar12 = (undefined8 *)puVar12[0xb]) {
      pcVar14 = (char *)*puVar12;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
      if (pcVar5 == pcVar18 + -0x180b1c467) {
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar5 <= pcVar14) goto LAB_18062fe20;
        lVar4 = (longlong)"movement_set" - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar4]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar5 <= pcVar14) goto LAB_18062fe20;
        }
      }
    }
  }
  return;
LAB_18062fe20:
  if (puVar12 != (undefined8 *)0x0) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (byte *)0x0;
    local_50 = 0;
    pcVar14 = "id";
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar14 != '\0');
    for (puVar15 = (undefined8 *)puVar12[8]; puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar14 = (char *)*puVar15;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar15[2];
      }
      if (pcVar5 == pcVar18 + -0x180aedd9f) {
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar5 <= pcVar14) {
LAB_18062fed3:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_60,puVar11);
          break;
        }
        lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar4]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar5 <= pcVar14) goto LAB_18062fed3;
        }
      }
    }
    puVar15 = *(undefined8 **)(param_1 + 0x10);
    puVar16 = (undefined8 *)puVar15[2];
    puVar6 = puVar15;
    if (puVar16 == (undefined8 *)0x0) {
LAB_18062ffa9:
      puVar7 = puVar15;
    }
    else {
      do {
        if (local_50 == 0) {
          bVar3 = false;
          puVar17 = (undefined8 *)puVar16[1];
        }
        else {
          if (*(int *)(puVar16 + 6) == 0) {
            bVar3 = true;
          }
          else {
            pbVar9 = local_58;
            do {
              uVar10 = (uint)pbVar9[puVar16[5] - (longlong)local_58];
              iVar13 = *pbVar9 - uVar10;
              if (*pbVar9 != uVar10) break;
              pbVar9 = pbVar9 + 1;
            } while (uVar10 != 0);
            bVar3 = 0 < iVar13;
            if (iVar13 < 1) {
              puVar17 = (undefined8 *)puVar16[1];
              goto LAB_18062ff6b;
            }
          }
          puVar17 = (undefined8 *)*puVar16;
        }
LAB_18062ff6b:
        puVar7 = puVar16;
        if (bVar3) {
          puVar7 = puVar6;
        }
        puVar6 = puVar7;
        puVar16 = puVar17;
      } while (puVar17 != (undefined8 *)0x0);
      if (puVar7 == puVar15) goto LAB_18062ffa9;
      if (*(int *)(puVar7 + 6) != 0) {
        if (local_50 != 0) {
          pbVar9 = (byte *)puVar7[5];
          lVar4 = (longlong)local_58 - (longlong)pbVar9;
          do {
            bVar1 = *pbVar9;
            uVar10 = (uint)pbVar9[lVar4];
            if (bVar1 != uVar10) break;
            pbVar9 = pbVar9 + 1;
          } while (uVar10 != 0);
          if ((int)(bVar1 - uVar10) < 1) goto LAB_18062ffac;
        }
        goto LAB_18062ffa9;
      }
    }
LAB_18062ffac:
    if (puVar7 == puVar15) {
      uVar2 = puVar15[4];
      puVar8 = (undefined4 *)tree_map_find_or_insert_by_name(puVar15,&local_60);
      *puVar8 = (int)uVar2;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
  }
  pcVar14 = "movement_set";
  do {
    pcVar18 = pcVar14;
    pcVar14 = pcVar18 + 1;
  } while (*pcVar14 != '\0');
  while( true ) {
    do {
      puVar12 = (undefined8 *)puVar12[0xb];
      if (puVar12 == (undefined8 *)0x0) {
        return;
      }
      pcVar14 = (char *)*puVar12;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
    } while (pcVar5 != pcVar18 + -0x180b1c467);
    pcVar5 = pcVar5 + (longlong)pcVar14;
    if (pcVar5 <= pcVar14) break;
    lVar4 = (longlong)"movement_set" - (longlong)pcVar14;
    while (*pcVar14 == pcVar14[lVar4]) {
      pcVar14 = pcVar14 + 1;
      if (pcVar5 <= pcVar14) goto LAB_18062fe20;
    }
  }
  goto LAB_18062fe20;
}




/* FUN_180630060 @ 0x180630060 */

void FUN_180630060(longlong *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  longlong lVar13;
  int iVar14;
  char *pcVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined1 local_res10 [8];
  undefined **local_50;
  byte *local_48;
  int local_40;
  undefined8 local_38;
  
  if (param_2 != 0) {
    pcVar15 = "movement_set";
    do {
      pcVar18 = pcVar15;
      pcVar15 = pcVar18 + 1;
    } while (*pcVar15 != '\0');
    pcVar15 = *(char **)(param_2 + 0x30);
    if (pcVar15 != (char *)0x0) {
      pcVar19 = (char *)0x0;
      do {
        pcVar7 = *(char **)pcVar15;
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_180e57a6c;
          pcVar6 = pcVar19;
        }
        else {
          pcVar6 = *(char **)(pcVar15 + 0x10);
        }
        if (pcVar6 == pcVar18 + -0x180b1c467) {
          pcVar6 = pcVar6 + (longlong)pcVar7;
          if (pcVar6 <= pcVar7) goto LAB_180630120;
          lVar10 = (longlong)"movement_set" - (longlong)pcVar7;
          while (*pcVar7 == pcVar7[lVar10]) {
            pcVar7 = pcVar7 + 1;
            if (pcVar6 <= pcVar7) goto LAB_180630120;
          }
        }
        pcVar15 = *(char **)(pcVar15 + 0x58);
      } while (pcVar15 != (char *)0x0);
    }
  }
  return;
LAB_180630120:
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (byte *)0x0;
  local_40 = 0;
  pcVar18 = "id";
  do {
    pcVar7 = pcVar18;
    pcVar18 = pcVar7 + 1;
  } while (*pcVar18 != '\0');
  for (puVar16 = *(undefined8 **)(pcVar15 + 0x40); puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[6]) {
    pcVar18 = (char *)*puVar16;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar6 = pcVar19;
    }
    else {
      pcVar6 = (char *)puVar16[2];
    }
    if (pcVar6 == pcVar7 + -0x180aedd9f) {
      pcVar6 = pcVar6 + (longlong)pcVar18;
      if (pcVar6 <= pcVar18) {
LAB_1806301a6:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar16[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_50,puVar11);
        lVar10 = *param_1;
        puVar16 = (undefined8 *)param_1[2];
        puVar4 = puVar16;
        puVar3 = (undefined8 *)puVar16[2];
        goto joined_r0x0001806301db;
      }
      lVar10 = (longlong)&DAT_180aedda0 - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar10]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar6 <= pcVar18) goto LAB_1806301a6;
      }
    }
  }
  goto LAB_1806302bc;
joined_r0x0001806301db:
  puVar5 = puVar4;
  if (puVar3 != (undefined8 *)0x0) {
    if (local_40 == 0) {
      bVar2 = false;
      puVar17 = (undefined8 *)puVar3[1];
    }
    else {
      if (*(int *)(puVar3 + 6) == 0) {
        bVar2 = true;
      }
      else {
        pbVar12 = local_48;
        do {
          uVar9 = (uint)pbVar12[puVar3[5] - (longlong)local_48];
          iVar14 = *pbVar12 - uVar9;
          if (*pbVar12 != uVar9) break;
          pbVar12 = pbVar12 + 1;
        } while (uVar9 != 0);
        bVar2 = 0 < iVar14;
        if (iVar14 < 1) {
          puVar17 = (undefined8 *)puVar3[1];
          goto LAB_18063023b;
        }
      }
      puVar17 = (undefined8 *)*puVar3;
    }
LAB_18063023b:
    puVar4 = puVar3;
    puVar3 = puVar17;
    if (bVar2) {
      puVar4 = puVar5;
    }
    goto joined_r0x0001806301db;
  }
  if (puVar5 != puVar16) {
    if (*(int *)(puVar5 + 6) == 0) goto LAB_18063029b;
    if (local_40 != 0) {
      pbVar12 = (byte *)puVar5[5];
      lVar13 = (longlong)local_48 - (longlong)pbVar12;
      do {
        bVar1 = *pbVar12;
        uVar9 = (uint)pbVar12[lVar13];
        if (bVar1 != uVar9) break;
        pbVar12 = pbVar12 + 1;
      } while (uVar9 != 0);
      if ((int)(bVar1 - uVar9) < 1) goto LAB_18063029b;
    }
  }
  puVar5 = (undefined8 *)tree_map_insert_by_string(puVar16,local_res10);
  puVar5 = (undefined8 *)*puVar5;
LAB_18063029b:
  read_movement_set_idles((longlong)*(int *)(puVar5 + 8) * 0x68 + lVar10,pcVar15);
LAB_1806302bc:
  local_50 = rglVarString::vftable;
  if (local_48 != (byte *)0x0) {
    FUN_18074b280();
  }
  pcVar18 = "movement_set";
  do {
    pcVar7 = pcVar18;
    pcVar18 = pcVar7 + 1;
  } while (*pcVar18 != '\0');
  for (pcVar18 = *(char **)(pcVar15 + 0x58); pcVar15 = pcVar19, pcVar18 != (char *)0x0;
      pcVar18 = *(char **)(pcVar18 + 0x58)) {
    pcVar6 = *(char **)pcVar18;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar8 = pcVar19;
    }
    else {
      pcVar8 = *(char **)(pcVar18 + 0x10);
    }
    if (pcVar8 == pcVar7 + -0x180b1c467) {
      pcVar8 = pcVar6 + (longlong)pcVar8;
      pcVar15 = pcVar18;
      if (pcVar8 <= pcVar6) break;
      lVar10 = (longlong)"movement_set" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar8 <= pcVar6) goto LAB_18063034e;
      }
    }
  }
LAB_18063034e:
  if (pcVar15 == (char *)0x0) {
    return;
  }
  goto LAB_180630120;
}




/* FUN_180630390 @ 0x180630390 */

longlong FUN_180630390(longlong param_1)

{
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return param_1;
}




/* get_movement_set_raw_data_index_with_id @ 0x1806303a0 */

void get_movement_set_raw_data_index_with_id(undefined1 *param_1,longlong param_2)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined8 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined **local_70;
  char *local_68;
  int local_60;
  ulonglong local_58;
  undefined **local_50;
  undefined1 *local_48;
  int local_40;
  undefined8 local_38;
  
  pcVar7 = (char *)0x0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (undefined1 *)0x0;
  local_40 = 0;
  pcVar14 = "id";
  do {
    pcVar6 = pcVar14;
    pcVar14 = pcVar6 + 1;
  } while (*pcVar14 != '\0');
  for (puVar12 = *(undefined8 **)(param_2 + 0x40); puVar12 != (undefined8 *)0x0;
      puVar12 = (undefined8 *)puVar12[6]) {
    pcVar2 = (char *)*puVar12;
    pcVar14 = pcVar7;
    if (pcVar2 != (char *)0x0) {
      pcVar14 = (char *)puVar12[2];
    }
    pcVar5 = &DAT_180e57a6c;
    if (pcVar2 != (char *)0x0) {
      pcVar5 = pcVar2;
    }
    if (pcVar14 == pcVar6 + -0x180aedd9f) {
      pcVar14 = pcVar14 + (longlong)pcVar5;
      if (pcVar14 <= pcVar5) {
LAB_180630467:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar12[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_50,puVar10,pcVar14,puVar12,0xfffffffffffffffe);
        break;
      }
      lVar9 = (longlong)&DAT_180aedda0 - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar9]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar14 <= pcVar5) goto LAB_180630467;
      }
    }
  }
  if (0 < DAT_180da4d28) {
    piVar11 = (int *)(DAT_180da4d20 + 0x10);
    pcVar14 = pcVar7;
    do {
      iVar13 = (int)pcVar14;
      iVar3 = *piVar11;
      iVar8 = local_40;
      if (iVar3 == local_40) {
        if (iVar3 != 0) {
          pbVar4 = *(byte **)(piVar11 + -2);
          lVar9 = (longlong)local_48 - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar9;
            iVar8 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar8 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1806304e7:
        if (iVar8 == 0) goto LAB_180630515;
      }
      else if (iVar3 == 0) goto LAB_1806304e7;
      pcVar14 = (char *)(ulonglong)(iVar13 + 1U);
      piVar11 = piVar11 + 0x1a;
    } while ((int)(iVar13 + 1U) < DAT_180da4d28);
  }
  puVar10 = &DAT_180a6d643;
  if (local_48 != (undefined1 *)0x0) {
    puVar10 = local_48;
  }
  FUN_180722320("get_movement_set_raw_data_index_with_id failed %s.",puVar10);
  iVar13 = -1;
LAB_180630515:
  *(int *)(param_1 + 8) = iVar13;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  pcVar14 = "movement_mode";
  do {
    pcVar6 = pcVar14;
    pcVar14 = pcVar6 + 1;
  } while (*pcVar14 != '\0');
  for (puVar12 = *(undefined8 **)(param_2 + 0x40); puVar12 != (undefined8 *)0x0;
      puVar12 = (undefined8 *)puVar12[6]) {
    pcVar2 = (char *)*puVar12;
    pcVar14 = pcVar7;
    if (pcVar2 != (char *)0x0) {
      pcVar14 = (char *)puVar12[2];
    }
    pcVar5 = &DAT_180e57a6c;
    if (pcVar2 != (char *)0x0) {
      pcVar5 = pcVar2;
    }
    if (pcVar14 == pcVar6 + -0x180b1cd6f) {
      pcVar14 = pcVar14 + (longlong)pcVar5;
      if (pcVar14 <= pcVar5) {
LAB_1806305a0:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar12[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_70,puVar10);
        break;
      }
      lVar9 = (longlong)"movement_mode" - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar9]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar14 <= pcVar5) goto LAB_1806305a0;
      }
    }
  }
  pcVar14 = local_68;
  pcVar6 = pcVar7;
  if (local_60 == 7) {
    do {
      pcVar14 = pcVar6 + 1;
      if (local_68[(longlong)pcVar6] != pcVar6[0x180b1cd18]) goto LAB_180630600;
      pcVar6 = pcVar14;
    } while (pcVar14 != &DAT_00000008);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    if (local_60 == 0xe) {
      iVar3 = strcmp(local_68,"crouch_running");
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 4) = 2;
        goto LAB_1806306c4;
      }
      iVar3 = strcmp(pcVar14,"crouch_walking");
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 4) = 3;
        goto LAB_1806306c4;
      }
    }
    else if (local_60 == 8) {
      iVar3 = strcmp(local_68,"swimming");
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 4) = 4;
        goto LAB_1806306c4;
      }
    }
    else if (local_60 == 6) {
      do {
        pcVar14 = pcVar7 + 1;
        if (local_68[(longlong)pcVar7] != pcVar7[0x180b1cdb4]) goto LAB_1806306bd;
        pcVar7 = pcVar14;
      } while (pcVar14 != &DAT_00000007);
      *(undefined4 *)(param_1 + 4) = 5;
      goto LAB_1806306c4;
    }
LAB_1806306bd:
    *(undefined4 *)(param_1 + 4) = 6;
  }
  goto LAB_1806306c4;
  while (pcVar7 = pcVar14, pcVar14 != &DAT_00000008) {
LAB_180630600:
    pcVar14 = pcVar7 + 1;
    if (local_68[(longlong)pcVar7] != pcVar7[0x180b1cd10]) goto LAB_1806306bd;
  }
  *(undefined4 *)(param_1 + 4) = 1;
LAB_1806306c4:
  *param_1 = 0;
  tixml_helper_get_bool_attribute(param_2,"left_stance",param_1);
  local_70 = rglVarString::vftable;
  if (local_68 != (char *)0x0) {
    FUN_18074b280();
  }
  local_68 = (char *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* read_full_movement_set @ 0x180630740 */

void read_full_movement_set(longlong *param_1,longlong param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  uint local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined **local_40;
  longlong local_38;
  int local_30;
  undefined8 local_28;
  
  if (param_2 == 0) {
    return;
  }
  pcVar7 = "id";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = (char *)0x0;
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar3 = (char *)*puVar6;
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar8 + -0x180aedd9f) {
      pcVar2 = pcVar2 + (longlong)pcVar3;
      if (pcVar2 <= pcVar3) {
LAB_1806307e0:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar6[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar6[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar5,pcVar2,puVar6,0xfffffffffffffffe);
        break;
      }
      lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar4]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar2 <= pcVar3) goto LAB_1806307e0;
      }
    }
  }
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = 0;
  local_30 = 0;
  pcVar8 = "base_set";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar8 = (char *)*puVar6;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar3 + -0x180b16aaf) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) {
LAB_180630894:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar6[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar6[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_40,puVar5);
        break;
      }
      lVar4 = (longlong)"base_set" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_180630894;
      }
    }
  }
  if (0 < local_30) {
    iVar1 = get_movement_set_raw_data_index_with_id_2(&DAT_180da4d40,&local_40);
    lVar4 = (longlong)iVar1 * 0xb0 + DAT_180da4d40;
    param_1[4] = *(longlong *)(lVar4 + 0x20);
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(lVar4 + 0x28);
    *(undefined8 *)((longlong)param_1 + 0x2c) = *(undefined8 *)(lVar4 + 0x2c);
    *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)(lVar4 + 0x34);
    param_1[7] = *(longlong *)(lVar4 + 0x38);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(lVar4 + 0x40);
    *(undefined8 *)((longlong)param_1 + 0x44) = *(undefined8 *)(lVar4 + 0x44);
    *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)(lVar4 + 0x4c);
    param_1[10] = *(longlong *)(lVar4 + 0x50);
    *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(lVar4 + 0x58);
    *(undefined8 *)((longlong)param_1 + 0x5c) = *(undefined8 *)(lVar4 + 0x5c);
    *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)(lVar4 + 100);
    param_1[0xd] = *(longlong *)(lVar4 + 0x68);
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(lVar4 + 0x70);
    *(undefined8 *)((longlong)param_1 + 0x74) = *(undefined8 *)(lVar4 + 0x74);
    *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)(lVar4 + 0x7c);
    param_1[0x10] = *(longlong *)(lVar4 + 0x80);
    *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(lVar4 + 0x88);
    *(undefined8 *)((longlong)param_1 + 0x8c) = *(undefined8 *)(lVar4 + 0x8c);
    *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)(lVar4 + 0x94);
    param_1[0x13] = *(longlong *)(lVar4 + 0x98);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(lVar4 + 0xa0);
    *(undefined8 *)((longlong)param_1 + 0xa4) = *(undefined8 *)(lVar4 + 0xa4);
    *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)(lVar4 + 0xac);
  }
  pcVar8 = "movement_set";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x30); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[0xb]) {
    pcVar8 = (char *)*puVar6;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar3 + -0x180b1c467) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) goto LAB_180630a40;
      lVar4 = (longlong)"movement_set" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_180630a40;
      }
    }
  }
LAB_180630af4:
  if ((int)param_1[0xe] < 0) {
    param_1[0xd] = param_1[4];
    *(int *)(param_1 + 0xe) = (int)param_1[5];
  }
  if (*(int *)((longlong)param_1 + 0x7c) < 0) {
    *(undefined8 *)((longlong)param_1 + 0x74) = *(undefined8 *)((longlong)param_1 + 0x2c);
    *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)((longlong)param_1 + 0x34);
  }
  if ((int)param_1[0x11] < 0) {
    param_1[0x10] = param_1[7];
    *(int *)(param_1 + 0x11) = (int)param_1[8];
  }
  if (*(int *)((longlong)param_1 + 0x94) < 0) {
    *(undefined8 *)((longlong)param_1 + 0x8c) = *(undefined8 *)((longlong)param_1 + 0x44);
    *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)((longlong)param_1 + 0x4c);
  }
  if ((int)param_1[0x14] < 0) {
    param_1[0x13] = param_1[10];
    *(int *)(param_1 + 0x14) = (int)param_1[0xb];
  }
  if (*(int *)((longlong)param_1 + 0xac) < 0) {
    *(undefined8 *)((longlong)param_1 + 0xa4) = *(undefined8 *)((longlong)param_1 + 0x5c);
    *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)((longlong)param_1 + 100);
  }
  local_40 = rglVarString::vftable;
  if (local_38 != 0) {
    FUN_18074b280();
  }
  return;
LAB_180630a40:
  local_48 = 0xffffffff;
  if (puVar6 != (undefined8 *)0x0) {
    get_movement_set_raw_data_index_with_id(&local_50,puVar6);
  }
  lVar4 = (longlong)(int)(iStack_4c + ((local_50 & 0xff) + (local_50 & 0xff) * 2) * 2);
  *(ulonglong *)((longlong)param_1 + lVar4 * 0xc + 0x20) = CONCAT44(iStack_4c,local_50);
  *(undefined4 *)((longlong)param_1 + lVar4 * 0xc + 0x28) = local_48;
  pcVar8 = "movement_set";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  puVar6 = (undefined8 *)puVar6[0xb];
  if (puVar6 != (undefined8 *)0x0) {
    do {
      pcVar8 = (char *)*puVar6;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar2 = pcVar7;
      }
      else {
        pcVar2 = (char *)puVar6[2];
      }
      if (pcVar2 == pcVar3 + -0x180b1c467) {
        pcVar2 = pcVar8 + (longlong)pcVar2;
        if (pcVar2 <= pcVar8) goto LAB_180630a40;
        lVar4 = (longlong)"movement_set" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar4]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar2 <= pcVar8) goto LAB_180630a40;
        }
      }
      puVar6 = (undefined8 *)puVar6[0xb];
      if (puVar6 == (undefined8 *)0x0) break;
    } while( true );
  }
  goto LAB_180630af4;
}




/* get_movement_set_raw_data_index_with_id_2 @ 0x180630be0 */

int get_movement_set_raw_data_index_with_id_2(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  
  iVar9 = 0;
  if (0 < (int)param_1[1]) {
    iVar2 = *(int *)(param_2 + 0x10);
    puVar8 = (undefined8 *)(*param_1 + 8);
    do {
      iVar3 = *(int *)(puVar8 + 1);
      iVar5 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar4 = (byte *)*puVar8;
          lVar7 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar7;
            iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar5 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180630c3e:
        if (iVar5 == 0) {
          return iVar9;
        }
      }
      else if (iVar3 == 0) goto LAB_180630c3e;
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 0x16;
    } while (iVar9 < (int)param_1[1]);
  }
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("get_movement_set_raw_data_index_with_id failed %s.",puVar6);
  return -1;
}




/* register_full_movement_set @ 0x180630c90 */

void register_full_movement_set(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  lVar4 = crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  pcVar19 = (char *)0x0;
  *(undefined8 *)(lVar4 + 0x28) = 3;
  *(undefined4 *)(lVar4 + 0x19) = 0;
  *(undefined2 *)(lVar4 + 0x1d) = 0;
  *(undefined1 *)(lVar4 + 0x1f) = 0;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(undefined8 *)(lVar4 + 0x10) = 0;
  *(undefined1 *)(lVar4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x20) = 0;
  *(longlong *)(param_1 + 0x10) = lVar4;
  if (param_2 != 0) {
    pcVar14 = "full_movement_set";
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar14 != '\0');
    for (puVar12 = *(undefined8 **)(param_2 + 0x30); puVar12 != (undefined8 *)0x0;
        puVar12 = (undefined8 *)puVar12[0xb]) {
      pcVar14 = (char *)*puVar12;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
      if (pcVar5 == pcVar18 + -0x180b1cdcf) {
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar5 <= pcVar14) goto LAB_180630d80;
        lVar4 = (longlong)"full_movement_set" - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar4]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar5 <= pcVar14) goto LAB_180630d80;
        }
      }
    }
  }
  return;
LAB_180630d80:
  if (puVar12 != (undefined8 *)0x0) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (byte *)0x0;
    local_50 = 0;
    pcVar14 = "id";
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar14 != '\0');
    for (puVar15 = (undefined8 *)puVar12[8]; puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar14 = (char *)*puVar15;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar15[2];
      }
      if (pcVar5 == pcVar18 + -0x180aedd9f) {
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar5 <= pcVar14) {
LAB_180630e33:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_60,puVar11);
          break;
        }
        lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar4]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar5 <= pcVar14) goto LAB_180630e33;
        }
      }
    }
    puVar15 = *(undefined8 **)(param_1 + 0x10);
    puVar16 = (undefined8 *)puVar15[2];
    puVar6 = puVar15;
    if (puVar16 == (undefined8 *)0x0) {
LAB_180630f09:
      puVar7 = puVar15;
    }
    else {
      do {
        if (local_50 == 0) {
          bVar3 = false;
          puVar17 = (undefined8 *)puVar16[1];
        }
        else {
          if (*(int *)(puVar16 + 6) == 0) {
            bVar3 = true;
          }
          else {
            pbVar9 = local_58;
            do {
              uVar10 = (uint)pbVar9[puVar16[5] - (longlong)local_58];
              iVar13 = *pbVar9 - uVar10;
              if (*pbVar9 != uVar10) break;
              pbVar9 = pbVar9 + 1;
            } while (uVar10 != 0);
            bVar3 = 0 < iVar13;
            if (iVar13 < 1) {
              puVar17 = (undefined8 *)puVar16[1];
              goto LAB_180630ecb;
            }
          }
          puVar17 = (undefined8 *)*puVar16;
        }
LAB_180630ecb:
        puVar7 = puVar16;
        if (bVar3) {
          puVar7 = puVar6;
        }
        puVar6 = puVar7;
        puVar16 = puVar17;
      } while (puVar17 != (undefined8 *)0x0);
      if (puVar7 == puVar15) goto LAB_180630f09;
      if (*(int *)(puVar7 + 6) != 0) {
        if (local_50 != 0) {
          pbVar9 = (byte *)puVar7[5];
          lVar4 = (longlong)local_58 - (longlong)pbVar9;
          do {
            bVar1 = *pbVar9;
            uVar10 = (uint)pbVar9[lVar4];
            if (bVar1 != uVar10) break;
            pbVar9 = pbVar9 + 1;
          } while (uVar10 != 0);
          if ((int)(bVar1 - uVar10) < 1) goto LAB_180630f0c;
        }
        goto LAB_180630f09;
      }
    }
LAB_180630f0c:
    if (puVar7 == puVar15) {
      uVar2 = puVar15[4];
      puVar8 = (undefined4 *)tree_map_find_or_insert_by_name(puVar15,&local_60);
      *puVar8 = (int)uVar2;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
  }
  pcVar14 = "full_movement_set";
  do {
    pcVar18 = pcVar14;
    pcVar14 = pcVar18 + 1;
  } while (*pcVar14 != '\0');
  while( true ) {
    do {
      puVar12 = (undefined8 *)puVar12[0xb];
      if (puVar12 == (undefined8 *)0x0) {
        return;
      }
      pcVar14 = (char *)*puVar12;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
    } while (pcVar5 != pcVar18 + -0x180b1cdcf);
    pcVar5 = pcVar5 + (longlong)pcVar14;
    if (pcVar5 <= pcVar14) break;
    lVar4 = (longlong)"full_movement_set" - (longlong)pcVar14;
    while (*pcVar14 == pcVar14[lVar4]) {
      pcVar14 = pcVar14 + 1;
      if (pcVar5 <= pcVar14) goto LAB_180630d80;
    }
  }
  goto LAB_180630d80;
}




/* FUN_180630fc0 @ 0x180630fc0 */

void FUN_180630fc0(longlong *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  longlong lVar13;
  int iVar14;
  char *pcVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined1 local_res10 [8];
  undefined **local_50;
  byte *local_48;
  int local_40;
  undefined8 local_38;
  
  if (param_2 != 0) {
    pcVar15 = "full_movement_set";
    do {
      pcVar18 = pcVar15;
      pcVar15 = pcVar18 + 1;
    } while (*pcVar15 != '\0');
    pcVar15 = *(char **)(param_2 + 0x30);
    if (pcVar15 != (char *)0x0) {
      pcVar19 = (char *)0x0;
      do {
        pcVar7 = *(char **)pcVar15;
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_180e57a6c;
          pcVar6 = pcVar19;
        }
        else {
          pcVar6 = *(char **)(pcVar15 + 0x10);
        }
        if (pcVar6 == pcVar18 + -0x180b1cdcf) {
          pcVar6 = pcVar6 + (longlong)pcVar7;
          if (pcVar6 <= pcVar7) goto LAB_180631080;
          lVar10 = (longlong)"full_movement_set" - (longlong)pcVar7;
          while (*pcVar7 == pcVar7[lVar10]) {
            pcVar7 = pcVar7 + 1;
            if (pcVar6 <= pcVar7) goto LAB_180631080;
          }
        }
        pcVar15 = *(char **)(pcVar15 + 0x58);
      } while (pcVar15 != (char *)0x0);
    }
  }
  return;
LAB_180631080:
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (byte *)0x0;
  local_40 = 0;
  pcVar18 = "id";
  do {
    pcVar7 = pcVar18;
    pcVar18 = pcVar7 + 1;
  } while (*pcVar18 != '\0');
  for (puVar16 = *(undefined8 **)(pcVar15 + 0x40); puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[6]) {
    pcVar18 = (char *)*puVar16;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar6 = pcVar19;
    }
    else {
      pcVar6 = (char *)puVar16[2];
    }
    if (pcVar6 == pcVar7 + -0x180aedd9f) {
      pcVar6 = pcVar6 + (longlong)pcVar18;
      if (pcVar6 <= pcVar18) {
LAB_180631106:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar16[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_50,puVar11);
        lVar10 = *param_1;
        puVar16 = (undefined8 *)param_1[2];
        puVar4 = puVar16;
        puVar3 = (undefined8 *)puVar16[2];
        goto joined_r0x00018063113b;
      }
      lVar10 = (longlong)&DAT_180aedda0 - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar10]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar6 <= pcVar18) goto LAB_180631106;
      }
    }
  }
  goto LAB_18063121f;
joined_r0x00018063113b:
  puVar5 = puVar4;
  if (puVar3 != (undefined8 *)0x0) {
    if (local_40 == 0) {
      bVar2 = false;
      puVar17 = (undefined8 *)puVar3[1];
    }
    else {
      if (*(int *)(puVar3 + 6) == 0) {
        bVar2 = true;
      }
      else {
        pbVar12 = local_48;
        do {
          uVar9 = (uint)pbVar12[puVar3[5] - (longlong)local_48];
          iVar14 = *pbVar12 - uVar9;
          if (*pbVar12 != uVar9) break;
          pbVar12 = pbVar12 + 1;
        } while (uVar9 != 0);
        bVar2 = 0 < iVar14;
        if (iVar14 < 1) {
          puVar17 = (undefined8 *)puVar3[1];
          goto LAB_18063119b;
        }
      }
      puVar17 = (undefined8 *)*puVar3;
    }
LAB_18063119b:
    puVar4 = puVar3;
    puVar3 = puVar17;
    if (bVar2) {
      puVar4 = puVar5;
    }
    goto joined_r0x00018063113b;
  }
  if (puVar5 != puVar16) {
    if (*(int *)(puVar5 + 6) == 0) goto LAB_1806311fb;
    if (local_40 != 0) {
      pbVar12 = (byte *)puVar5[5];
      lVar13 = (longlong)local_48 - (longlong)pbVar12;
      do {
        bVar1 = *pbVar12;
        uVar9 = (uint)pbVar12[lVar13];
        if (bVar1 != uVar9) break;
        pbVar12 = pbVar12 + 1;
      } while (uVar9 != 0);
      if ((int)(bVar1 - uVar9) < 1) goto LAB_1806311fb;
    }
  }
  puVar5 = (undefined8 *)tree_map_insert_by_string(puVar16,local_res10);
  puVar5 = (undefined8 *)*puVar5;
LAB_1806311fb:
  read_full_movement_set((longlong)*(int *)(puVar5 + 8) * 0xb0 + lVar10,pcVar15);
LAB_18063121f:
  local_50 = rglVarString::vftable;
  if (local_48 != (byte *)0x0) {
    FUN_18074b280();
  }
  pcVar18 = "full_movement_set";
  do {
    pcVar7 = pcVar18;
    pcVar18 = pcVar7 + 1;
  } while (*pcVar18 != '\0');
  for (pcVar18 = *(char **)(pcVar15 + 0x58); pcVar15 = pcVar19, pcVar18 != (char *)0x0;
      pcVar18 = *(char **)(pcVar18 + 0x58)) {
    pcVar6 = *(char **)pcVar18;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar8 = pcVar19;
    }
    else {
      pcVar8 = *(char **)(pcVar18 + 0x10);
    }
    if (pcVar8 == pcVar7 + -0x180b1cdcf) {
      pcVar8 = pcVar6 + (longlong)pcVar8;
      pcVar15 = pcVar18;
      if (pcVar8 <= pcVar6) break;
      lVar10 = (longlong)"full_movement_set" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar8 <= pcVar6) goto LAB_1806312ae;
      }
    }
  }
LAB_1806312ae:
  if (pcVar15 == (char *)0x0) {
    return;
  }
  goto LAB_180631080;
}




/* FUN_1806312f0 @ 0x1806312f0 */

void FUN_1806312f0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  if (param_1 != 0) {
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    uVar4 = 0;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        puVar3 = (undefined8 *)(uVar4 + param_1);
        *puVar3 = rglVarString::vftable;
        if (puVar3[1] != 0) {
          FUN_18074b280();
        }
        puVar3[1] = 0;
        *(undefined4 *)(puVar3 + 3) = 0;
        *puVar3 = rglString_base::vftable;
        uVar4 = (ulonglong)(uint)((int)uVar4 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280((ulonglong *)(param_1 + -0x10));
  }
  return;
}




/* register_monster_usage_set @ 0x1806313b0 */

void register_monster_usage_set(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  lVar4 = crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  pcVar19 = (char *)0x0;
  *(undefined8 *)(lVar4 + 0x28) = 3;
  *(undefined4 *)(lVar4 + 0x19) = 0;
  *(undefined2 *)(lVar4 + 0x1d) = 0;
  *(undefined1 *)(lVar4 + 0x1f) = 0;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(undefined8 *)(lVar4 + 0x10) = 0;
  *(undefined1 *)(lVar4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x20) = 0;
  *(longlong *)(param_1 + 0x10) = lVar4;
  if (param_2 != 0) {
    pcVar14 = "monster_usage_set";
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar14 != '\0');
    for (puVar12 = *(undefined8 **)(param_2 + 0x30); puVar12 != (undefined8 *)0x0;
        puVar12 = (undefined8 *)puVar12[0xb]) {
      pcVar14 = (char *)*puVar12;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
      if (pcVar5 == pcVar18 + -0x180b1ce67) {
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar5 <= pcVar14) goto LAB_1806314a0;
        lVar4 = (longlong)"monster_usage_set" - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar4]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar5 <= pcVar14) goto LAB_1806314a0;
        }
      }
    }
  }
  return;
LAB_1806314a0:
  if (puVar12 != (undefined8 *)0x0) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (byte *)0x0;
    local_50 = 0;
    pcVar14 = "id";
    do {
      pcVar18 = pcVar14;
      pcVar14 = pcVar18 + 1;
    } while (*pcVar14 != '\0');
    for (puVar15 = (undefined8 *)puVar12[8]; puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar14 = (char *)*puVar15;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar15[2];
      }
      if (pcVar5 == pcVar18 + -0x180aedd9f) {
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar5 <= pcVar14) {
LAB_180631553:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_60,puVar11);
          break;
        }
        lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar4]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar5 <= pcVar14) goto LAB_180631553;
        }
      }
    }
    puVar15 = *(undefined8 **)(param_1 + 0x10);
    puVar16 = (undefined8 *)puVar15[2];
    puVar6 = puVar15;
    if (puVar16 == (undefined8 *)0x0) {
LAB_180631629:
      puVar7 = puVar15;
    }
    else {
      do {
        if (local_50 == 0) {
          bVar3 = false;
          puVar17 = (undefined8 *)puVar16[1];
        }
        else {
          if (*(int *)(puVar16 + 6) == 0) {
            bVar3 = true;
          }
          else {
            pbVar9 = local_58;
            do {
              uVar10 = (uint)pbVar9[puVar16[5] - (longlong)local_58];
              iVar13 = *pbVar9 - uVar10;
              if (*pbVar9 != uVar10) break;
              pbVar9 = pbVar9 + 1;
            } while (uVar10 != 0);
            bVar3 = 0 < iVar13;
            if (iVar13 < 1) {
              puVar17 = (undefined8 *)puVar16[1];
              goto LAB_1806315eb;
            }
          }
          puVar17 = (undefined8 *)*puVar16;
        }
LAB_1806315eb:
        puVar7 = puVar16;
        if (bVar3) {
          puVar7 = puVar6;
        }
        puVar6 = puVar7;
        puVar16 = puVar17;
      } while (puVar17 != (undefined8 *)0x0);
      if (puVar7 == puVar15) goto LAB_180631629;
      if (*(int *)(puVar7 + 6) != 0) {
        if (local_50 != 0) {
          pbVar9 = (byte *)puVar7[5];
          lVar4 = (longlong)local_58 - (longlong)pbVar9;
          do {
            bVar1 = *pbVar9;
            uVar10 = (uint)pbVar9[lVar4];
            if (bVar1 != uVar10) break;
            pbVar9 = pbVar9 + 1;
          } while (uVar10 != 0);
          if ((int)(bVar1 - uVar10) < 1) goto LAB_18063162c;
        }
        goto LAB_180631629;
      }
    }
LAB_18063162c:
    if (puVar7 == puVar15) {
      uVar2 = puVar15[4];
      puVar8 = (undefined4 *)tree_map_find_or_insert_by_name(puVar15,&local_60);
      *puVar8 = (int)uVar2;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
  }
  pcVar14 = "monster_usage_set";
  do {
    pcVar18 = pcVar14;
    pcVar14 = pcVar18 + 1;
  } while (*pcVar14 != '\0');
  while( true ) {
    do {
      puVar12 = (undefined8 *)puVar12[0xb];
      if (puVar12 == (undefined8 *)0x0) {
        return;
      }
      pcVar14 = (char *)*puVar12;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar5 = pcVar19;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
    } while (pcVar5 != pcVar18 + -0x180b1ce67);
    pcVar5 = pcVar5 + (longlong)pcVar14;
    if (pcVar5 <= pcVar14) break;
    lVar4 = (longlong)"monster_usage_set" - (longlong)pcVar14;
    while (*pcVar14 == pcVar14[lVar4]) {
      pcVar14 = pcVar14 + 1;
      if (pcVar5 <= pcVar14) goto LAB_1806314a0;
    }
  }
  goto LAB_1806314a0;
}




/* read_monster_usage_set @ 0x1806316e0 */

void read_monster_usage_set(longlong *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  char *pcVar20;
  longlong lVar21;
  longlong *plVar22;
  undefined1 local_res8 [8];
  longlong local_res10;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  if (param_2 == 0) {
    return;
  }
  iVar15 = (int)*(undefined8 *)(param_1[2] + 0x20);
  if (iVar15 < 1) {
    return;
  }
  pcVar17 = "monster_usage_set";
  do {
    pcVar20 = pcVar17;
    pcVar17 = pcVar20 + 1;
  } while (*pcVar17 != '\0');
  pcVar17 = (char *)0x0;
  for (puVar14 = *(undefined8 **)(param_2 + 0x30); local_res10 = param_2,
      puVar14 != (undefined8 *)0x0; puVar14 = (undefined8 *)puVar14[0xb]) {
    pcVar7 = (char *)*puVar14;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar8 = pcVar17;
    }
    else {
      pcVar8 = (char *)puVar14[2];
    }
    if (pcVar8 == pcVar20 + -0x180b1ce67) {
      pcVar8 = pcVar8 + (longlong)pcVar7;
      pcVar6 = pcVar17;
      if (pcVar8 <= pcVar7) goto LAB_1806317b1;
      lVar11 = (longlong)"monster_usage_set" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar11]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar8 <= pcVar7) goto LAB_1806317b1;
      }
    }
  }
LAB_1806319e0:
  pcVar20 = "monster_usage_set";
  do {
    pcVar7 = pcVar20;
    pcVar20 = pcVar7 + 1;
  } while (*pcVar20 != '\0');
  pcVar20 = *(char **)(local_res10 + 0x30);
  do {
    if (pcVar20 == (char *)0x0) {
      return;
    }
    pcVar8 = *(char **)pcVar20;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar6 = pcVar17;
    }
    else {
      pcVar6 = *(char **)(pcVar20 + 0x10);
    }
    if (pcVar6 == pcVar7 + -0x180b1ce67) {
      pcVar6 = pcVar6 + (longlong)pcVar8;
      if (pcVar6 <= pcVar8) goto LAB_180631a31;
      lVar11 = (longlong)"monster_usage_set" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar11]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar6 <= pcVar8) goto LAB_180631a31;
      }
    }
    pcVar20 = *(char **)(pcVar20 + 0x58);
  } while( true );
LAB_1806317b1:
  if ((int)pcVar6 < iVar15) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (byte *)0x0;
    local_50 = 0;
    pcVar20 = "id";
    do {
      pcVar7 = pcVar20;
      pcVar20 = pcVar7 + 1;
    } while (*pcVar20 != '\0');
    for (puVar18 = (undefined8 *)puVar14[8]; puVar18 != (undefined8 *)0x0;
        puVar18 = (undefined8 *)puVar18[6]) {
      pcVar20 = (char *)*puVar18;
      if (pcVar20 == (char *)0x0) {
        pcVar20 = &DAT_180e57a6c;
        pcVar8 = pcVar17;
      }
      else {
        pcVar8 = (char *)puVar18[2];
      }
      if (pcVar8 == pcVar7 + -0x180aedd9f) {
        pcVar8 = pcVar8 + (longlong)pcVar20;
        if (pcVar8 <= pcVar20) {
LAB_180631841:
          puVar12 = &DAT_180e57a6c;
          if ((undefined1 *)puVar18[1] != (undefined1 *)0x0) {
            puVar12 = (undefined1 *)puVar18[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_60,puVar12);
          break;
        }
        lVar11 = (longlong)&DAT_180aedda0 - (longlong)pcVar20;
        while (*pcVar20 == pcVar20[lVar11]) {
          pcVar20 = pcVar20 + 1;
          if (pcVar8 <= pcVar20) goto LAB_180631841;
        }
      }
    }
    lVar11 = *param_1;
    piVar4 = (int *)tree_map_find_or_insert_by_name(param_1[2],&local_60);
    plVar22 = (longlong *)((longlong)*piVar4 * 0x1b0 + lVar11);
    pcVar20 = "id";
    do {
      pcVar7 = pcVar20;
      pcVar20 = pcVar7 + 1;
    } while (*pcVar20 != '\0');
    for (puVar18 = (undefined8 *)puVar14[8]; puVar18 != (undefined8 *)0x0;
        puVar18 = (undefined8 *)puVar18[6]) {
      pcVar20 = (char *)*puVar18;
      if (pcVar20 == (char *)0x0) {
        pcVar20 = &DAT_180e57a6c;
        pcVar8 = pcVar17;
      }
      else {
        pcVar8 = (char *)puVar18[2];
      }
      if (pcVar8 == pcVar7 + -0x180aedd9f) {
        pcVar8 = pcVar20 + (longlong)pcVar8;
        if (pcVar8 <= pcVar20) {
LAB_1806318f4:
          puVar12 = &DAT_180e57a6c;
          if ((undefined1 *)puVar18[1] != (undefined1 *)0x0) {
            puVar12 = (undefined1 *)puVar18[1];
          }
          (**(code **)(*plVar22 + 0x10))(plVar22,puVar12);
          break;
        }
        lVar11 = (longlong)&DAT_180aedda0 - (longlong)pcVar20;
        while (*pcVar20 == pcVar20[lVar11]) {
          pcVar20 = pcVar20 + 1;
          if (pcVar8 <= pcVar20) goto LAB_1806318f4;
        }
      }
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    pcVar6 = (char *)(ulonglong)((int)pcVar6 + 1);
    pcVar20 = "monster_usage_set";
    do {
      pcVar7 = pcVar20;
      pcVar20 = pcVar7 + 1;
    } while (*pcVar20 != '\0');
    puVar14 = (undefined8 *)puVar14[0xb];
    if (puVar14 != (undefined8 *)0x0) {
      do {
        pcVar20 = (char *)*puVar14;
        if (pcVar20 == (char *)0x0) {
          pcVar20 = &DAT_180e57a6c;
          pcVar8 = pcVar17;
        }
        else {
          pcVar8 = (char *)puVar14[2];
        }
        if (pcVar8 == pcVar7 + -0x180b1ce67) {
          pcVar8 = pcVar20 + (longlong)pcVar8;
          if (pcVar8 <= pcVar20) goto LAB_1806317b1;
          lVar11 = (longlong)"monster_usage_set" - (longlong)pcVar20;
          while (*pcVar20 == pcVar20[lVar11]) {
            pcVar20 = pcVar20 + 1;
            if (pcVar8 <= pcVar20) goto LAB_1806317b1;
          }
        }
        puVar14 = (undefined8 *)puVar14[0xb];
        if (puVar14 == (undefined8 *)0x0) break;
      } while( true );
    }
  }
  goto LAB_1806319e0;
LAB_180631a31:
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (byte *)0x0;
  local_50 = 0;
  pcVar7 = "id";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (puVar14 = *(undefined8 **)(pcVar20 + 0x40); puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar7 = (char *)*puVar14;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar6 = pcVar17;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar8 + -0x180aedd9f) {
      pcVar6 = pcVar6 + (longlong)pcVar7;
      if (pcVar6 <= pcVar7) {
LAB_180631ab4:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar14[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_60,puVar12);
        break;
      }
      lVar11 = (longlong)&DAT_180aedda0 - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar11]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar6 <= pcVar7) goto LAB_180631ab4;
      }
    }
  }
  lVar11 = *param_1;
  puVar14 = (undefined8 *)param_1[2];
  puVar3 = puVar14;
  puVar18 = (undefined8 *)puVar14[2];
  while (puVar5 = puVar3, puVar18 != (undefined8 *)0x0) {
    if (local_50 == 0) {
      bVar2 = false;
      puVar19 = (undefined8 *)puVar18[1];
    }
    else {
      if (*(int *)(puVar18 + 6) == 0) {
        bVar2 = true;
      }
      else {
        pbVar13 = local_58;
        do {
          uVar10 = (uint)pbVar13[puVar18[5] - (longlong)local_58];
          iVar15 = *pbVar13 - uVar10;
          if (*pbVar13 != uVar10) break;
          pbVar13 = pbVar13 + 1;
        } while (uVar10 != 0);
        bVar2 = 0 < iVar15;
        if (iVar15 < 1) {
          puVar19 = (undefined8 *)puVar18[1];
          goto LAB_180631b4b;
        }
      }
      puVar19 = (undefined8 *)*puVar18;
    }
LAB_180631b4b:
    puVar3 = puVar18;
    puVar18 = puVar19;
    if (bVar2) {
      puVar3 = puVar5;
    }
  }
  if (puVar5 == puVar14) {
LAB_180631b9b:
    puVar5 = (undefined8 *)tree_map_insert_by_string(puVar14,&local_res10);
    puVar5 = (undefined8 *)*puVar5;
  }
  else if (*(int *)(puVar5 + 6) != 0) {
    if (local_50 != 0) {
      pbVar13 = (byte *)puVar5[5];
      lVar21 = (longlong)local_58 - (longlong)pbVar13;
      do {
        bVar1 = *pbVar13;
        uVar10 = (uint)pbVar13[lVar21];
        if (bVar1 != uVar10) break;
        pbVar13 = pbVar13 + 1;
      } while (uVar10 != 0);
      if ((int)(bVar1 - uVar10) < 1) goto LAB_180631bbe;
    }
    goto LAB_180631b9b;
  }
LAB_180631bbe:
  iVar15 = *(int *)(puVar5 + 8);
  puVar14 = (undefined8 *)param_1[2];
  puVar3 = puVar14;
  puVar18 = (undefined8 *)puVar14[2];
  while (puVar5 = puVar3, puVar18 != (undefined8 *)0x0) {
    if (local_50 == 0) {
      bVar2 = false;
      puVar19 = (undefined8 *)puVar18[1];
    }
    else {
      if (*(int *)(puVar18 + 6) == 0) {
        bVar2 = true;
      }
      else {
        pbVar13 = local_58;
        do {
          uVar10 = (uint)pbVar13[puVar18[5] - (longlong)local_58];
          iVar16 = *pbVar13 - uVar10;
          if (*pbVar13 != uVar10) break;
          pbVar13 = pbVar13 + 1;
        } while (uVar10 != 0);
        bVar2 = 0 < iVar16;
        if (iVar16 < 1) {
          puVar19 = (undefined8 *)puVar18[1];
          goto LAB_180631c2c;
        }
      }
      puVar19 = (undefined8 *)*puVar18;
    }
LAB_180631c2c:
    puVar3 = puVar18;
    puVar18 = puVar19;
    if (bVar2) {
      puVar3 = puVar5;
    }
  }
  if (puVar5 == puVar14) {
LAB_180631c6c:
    puVar5 = (undefined8 *)tree_map_insert_by_string(puVar14,local_res8);
    puVar5 = (undefined8 *)*puVar5;
  }
  else if (*(int *)(puVar5 + 6) != 0) {
    if (local_50 != 0) {
      pbVar13 = (byte *)puVar5[5];
      lVar21 = (longlong)local_58 - (longlong)pbVar13;
      do {
        bVar1 = *pbVar13;
        uVar10 = (uint)pbVar13[lVar21];
        if (bVar1 != uVar10) break;
        pbVar13 = pbVar13 + 1;
      } while (uVar10 != 0);
      if ((int)(bVar1 - uVar10) < 1) goto LAB_180631c87;
    }
    goto LAB_180631c6c;
  }
LAB_180631c87:
  read_monster_usage_set_data(lVar11 + (longlong)iVar15 * 0x1b0,*(undefined4 *)(puVar5 + 8),pcVar20);
  local_60 = rglVarString::vftable;
  if (local_58 != (byte *)0x0) {
    FUN_18074b280();
  }
  pcVar7 = "monster_usage_set";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (pcVar7 = *(char **)(pcVar20 + 0x58); pcVar20 = pcVar17, pcVar7 != (char *)0x0;
      pcVar7 = *(char **)(pcVar7 + 0x58)) {
    pcVar6 = *(char **)pcVar7;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar9 = pcVar17;
    }
    else {
      pcVar9 = *(char **)(pcVar7 + 0x10);
    }
    if (pcVar9 == pcVar8 + -0x180b1ce67) {
      pcVar9 = pcVar9 + (longlong)pcVar6;
      pcVar20 = pcVar7;
      if (pcVar9 <= pcVar6) break;
      lVar11 = (longlong)"monster_usage_set" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar11]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar9 <= pcVar6) goto LAB_180631d3a;
      }
    }
  }
LAB_180631d3a:
  if (pcVar20 == (char *)0x0) {
    return;
  }
  goto LAB_180631a31;
}




/* get_monster_usage_set_index @ 0x180631d70 */

int get_monster_usage_set_index(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  
  iVar9 = 0;
  if (0 < (int)param_1[1]) {
    iVar2 = *(int *)(param_2 + 0x10);
    puVar8 = (undefined8 *)(*param_1 + 8);
    do {
      iVar3 = *(int *)(puVar8 + 1);
      iVar5 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar4 = (byte *)*puVar8;
          lVar7 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar7;
            iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar5 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180631dce:
        if (iVar5 == 0) {
          return iVar9;
        }
      }
      else if (iVar3 == 0) goto LAB_180631dce;
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 0x36;
    } while (iVar9 < (int)param_1[1]);
  }
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("get_monster_usage_set_index failed %s.",puVar6);
  return -1;
}




/* read_monster_usage_set_data @ 0x180631e20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_monster_usage_set_data(longlong param_1,undefined4 param_2,longlong param_3,undefined8 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  longlong lVar7;
  uint *puVar8;
  undefined8 *puVar9;
  char cVar10;
  char cVar11;
  longlong lVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  char cVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  int local_res8;
  uint local_res10 [2];
  longlong local_res18;
  undefined8 local_res20;
  undefined **local_c8;
  char *local_c0;
  int local_b8;
  undefined8 local_b0;
  int local_a8;
  uint uStack_a4;
  uint uStack_a0;
  char cStack_9c;
  char cStack_9b;
  char cStack_9a;
  undefined1 uStack_99;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  int local_88;
  undefined4 local_84;
  uint local_78;
  uint local_74;
  longlong local_70 [3];
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_180633820();
  *(undefined4 *)(param_1 + 0x20) = param_2;
  if (param_3 == 0) {
    return;
  }
  pcVar18 = "monster_usage_strikes";
  do {
    pcVar19 = pcVar18;
    pcVar18 = pcVar19 + 1;
  } while (*pcVar18 != '\0');
  puVar9 = *(undefined8 **)(param_3 + 0x30);
LAB_180631e90:
  if (puVar9 == (undefined8 *)0x0) goto LAB_1806320fa;
  pcVar18 = (char *)*puVar9;
  if (pcVar18 == (char *)0x0) {
    pcVar6 = (char *)0x0;
    pcVar18 = &DAT_180e57a6c;
  }
  else {
    pcVar6 = (char *)puVar9[2];
  }
  if (pcVar6 == pcVar19 + -0x180b1cdf7) {
    pcVar6 = pcVar18 + (longlong)pcVar6;
    if (pcVar6 <= pcVar18) {
LAB_180631ed0:
      pcVar18 = "monster_usage_strike";
      do {
        pcVar19 = pcVar18;
        pcVar18 = pcVar19 + 1;
      } while (*pcVar18 != '\0');
      for (puVar9 = (undefined8 *)puVar9[6]; puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[0xb]) {
        pcVar18 = (char *)*puVar9;
        if (pcVar18 == (char *)0x0) {
          pcVar6 = (char *)0x0;
          pcVar18 = &DAT_180e57a6c;
        }
        else {
          pcVar6 = (char *)puVar9[2];
        }
        if (pcVar6 == pcVar19 + -0x180b1ce4f) {
          pcVar6 = pcVar6 + (longlong)pcVar18;
          if (pcVar6 <= pcVar18) {
LAB_180631f50:
            do {
              local_a8 = -1;
              uStack_a4 = 0xffffffff;
              uStack_a0 = 0xffffffff;
              cStack_9c = -1;
              local_98 = 0xffffffff;
              local_94 = local_94 & 0xff000000;
              if (puVar9 != (undefined8 *)0x0) {
                get_monster_usage_strike_action(&local_a8,puVar9);
              }
              cVar10 = cStack_9c + '\x01';
              if (cStack_9c == -1) {
                cVar10 = '\t';
              }
              param_3 = local_res18;
              uVar16 = uStack_a4;
              uVar1 = local_94;
              for (iVar22 = (int)cStack_9c; local_res18 = param_3, uStack_a4 = uVar16,
                  local_94 = uVar1, iVar22 < cVar10; iVar22 = iVar22 + 1) {
                local_94._2_1_ = (char)(uVar1 >> 0x10);
                local_94._0_1_ = (char)uVar1;
                local_res10[0] =
                     (-(uint)(local_94._2_1_ != '\0') & 0x800 | local_98) << 2 |
                     ((char)iVar22 + 1) * 0x20 | (uStack_a0 + 1) * 0x200 |
                     -(uint)((char)local_94 != '\0') & 2 | (local_a8 + 1) * 0x4000 |
                     uVar1 >> 8 & 0xff;
                lVar12 = *(longlong *)(param_1 + 0x30);
                for (puVar8 = *(uint **)(lVar12 + ((ulonglong)(longlong)(int)local_res10[0] %
                                                  (ulonglong)*(uint *)(param_1 + 0x38)) * 8);
                    puVar8 != (uint *)0x0; puVar8 = *(uint **)(puVar8 + 2)) {
                  if (local_res10[0] == *puVar8) {
                    lVar7 = *(longlong *)(param_1 + 0x38);
                    goto LAB_18063203a;
                  }
                }
                lVar7 = *(longlong *)(param_1 + 0x38);
                puVar8 = *(uint **)(lVar12 + lVar7 * 8);
LAB_18063203a:
                if (puVar8 == *(uint **)(lVar12 + lVar7 * 8)) {
                  hashtable_insert_small_node(param_1 + 0x28,&local_90,local_res10[0],local_res10,
                                (longlong)(int)local_res10[0]);
                  *(uint *)((longlong)local_90 + 4) = uVar16;
                }
                param_3 = local_res18;
                uVar16 = uStack_a4;
                uVar1 = local_94;
              }
              pcVar18 = "monster_usage_strike";
              do {
                pcVar19 = pcVar18;
                pcVar18 = pcVar19 + 1;
              } while (*pcVar18 != '\0');
              for (puVar9 = (undefined8 *)puVar9[0xb]; puVar9 != (undefined8 *)0x0;
                  puVar9 = (undefined8 *)puVar9[0xb]) {
                pcVar18 = (char *)*puVar9;
                if (pcVar18 == (char *)0x0) {
                  pcVar6 = (char *)0x0;
                  pcVar18 = &DAT_180e57a6c;
                }
                else {
                  pcVar6 = (char *)puVar9[2];
                }
                if (pcVar6 == pcVar19 + -0x180b1ce4f) {
                  pcVar6 = pcVar6 + (longlong)pcVar18;
                  if (pcVar6 <= pcVar18) goto LAB_1806320ed;
                  lVar12 = (longlong)"monster_usage_strike" - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar12]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar6 <= pcVar18) goto LAB_1806320ed;
                  }
                }
              }
              puVar9 = (undefined8 *)0x0;
LAB_1806320ed:
            } while (puVar9 != (undefined8 *)0x0);
            break;
          }
          lVar12 = (longlong)"monster_usage_strike" - (longlong)pcVar18;
          while (*pcVar18 == pcVar18[lVar12]) {
            pcVar18 = pcVar18 + 1;
            if (pcVar6 <= pcVar18) goto LAB_180631f50;
          }
        }
      }
LAB_1806320fa:
      pcVar18 = "monster_usage_jumps";
      do {
        pcVar19 = pcVar18;
        pcVar18 = pcVar19 + 1;
      } while (*pcVar18 != '\0');
      puVar9 = *(undefined8 **)(param_3 + 0x30);
LAB_180632114:
      if (puVar9 == (undefined8 *)0x0) goto LAB_1806323a7;
      pcVar18 = (char *)*puVar9;
      if (pcVar18 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar18 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar9[2];
      }
      if (pcVar6 == pcVar19 + -0x180b1ce37) {
        pcVar6 = pcVar6 + (longlong)pcVar18;
        if (pcVar6 <= pcVar18) {
LAB_180632154:
          pcVar18 = "monster_usage_jump";
          do {
            pcVar19 = pcVar18;
            pcVar18 = pcVar19 + 1;
          } while (*pcVar18 != '\0');
          for (local_90 = (undefined8 *)puVar9[6]; local_90 != (undefined8 *)0x0;
              local_90 = (undefined8 *)local_90[0xb]) {
            pcVar18 = (char *)*local_90;
            if (pcVar18 == (char *)0x0) {
              pcVar6 = (char *)0x0;
              pcVar18 = &DAT_180e57a6c;
            }
            else {
              pcVar6 = (char *)local_90[2];
            }
            if (pcVar6 == pcVar19 + -0x180b1ceff) {
              pcVar6 = pcVar6 + (longlong)pcVar18;
              if (pcVar6 <= pcVar18) {
LAB_1806321c4:
                puVar9 = local_90;
                local_a8 = -1;
                uStack_a4 = 0xffffffff;
                uStack_a0 = 0xffffffff;
                cStack_9c = '\0';
                cStack_9b = '\0';
                cStack_9a = '\0';
                local_98 = 0xffffffff;
                if (local_90 != (undefined8 *)0x0) {
                  get_monster_usage_jump_action(&local_a8,local_90);
                }
                uVar1 = local_98;
                iVar22 = uStack_a0 + 1;
                uVar16 = uStack_a0;
                if (uStack_a0 == 0xffffffff) {
                  iVar22 = 8;
                  uVar16 = 0xffffffff;
                }
                if ((int)uVar16 < iVar22) {
                  bVar24 = cStack_9a != '\0';
                  bVar25 = cStack_9b != '\0';
                  iVar14 = local_a8 + 1;
                  uVar4 = (uStack_a4 + 1) * 0x40;
                  local_res20 = CONCAT44(local_res20._4_4_,uVar4);
                  bVar26 = cStack_9c != '\0';
                  do {
                    local_res10[0] =
                         uVar16 * 2 + 2 | (uint)bVar26 | uVar4 | iVar14 * 0x200 |
                         -(uint)bVar24 & 0x100 | -(uint)bVar25 & 0x20;
                    lVar12 = *(longlong *)(param_1 + 0xf0);
                    for (puVar8 = *(uint **)(lVar12 + ((ulonglong)(longlong)(int)local_res10[0] %
                                                      (ulonglong)*(uint *)(param_1 + 0xf8)) * 8);
                        puVar8 != (uint *)0x0; puVar8 = *(uint **)(puVar8 + 2)) {
                      if (local_res10[0] == *puVar8) {
                        lVar7 = *(longlong *)(param_1 + 0xf8);
                        goto LAB_1806322cd;
                      }
                    }
                    lVar7 = *(longlong *)(param_1 + 0xf8);
                    puVar8 = *(uint **)(lVar12 + lVar7 * 8);
LAB_1806322cd:
                    if (puVar8 == *(uint **)(lVar12 + lVar7 * 8)) {
                      hashtable_insert_small_node(param_1 + 0xe8,local_70,local_res10[0],local_res10,
                                    (longlong)(int)local_res10[0]);
                      *(uint *)(local_70[0] + 4) = uVar1;
                    }
                    uVar16 = uVar16 + 1;
                    puVar9 = local_90;
                    uVar4 = (uint)local_res20;
                  } while ((int)uVar16 < iVar22);
                }
                pcVar18 = "monster_usage_jump";
                do {
                  pcVar19 = pcVar18;
                  pcVar18 = pcVar19 + 1;
                } while (*pcVar18 != '\0');
                local_90 = (undefined8 *)puVar9[0xb];
                param_3 = local_res18;
                if (local_90 != (undefined8 *)0x0) {
                  do {
                    pcVar18 = (char *)*local_90;
                    if (pcVar18 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar18 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)local_90[2];
                    }
                    if (pcVar6 == pcVar19 + -0x180b1ceff) {
                      pcVar6 = pcVar6 + (longlong)pcVar18;
                      if (pcVar6 <= pcVar18) goto LAB_1806321c4;
                      lVar12 = (longlong)"monster_usage_jump" - (longlong)pcVar18;
                      while (*pcVar18 == pcVar18[lVar12]) {
                        pcVar18 = pcVar18 + 1;
                        if (pcVar6 <= pcVar18) goto LAB_1806321c4;
                      }
                    }
                    local_90 = (undefined8 *)local_90[0xb];
                    if (local_90 == (undefined8 *)0x0) break;
                  } while( true );
                }
                break;
              }
              lVar12 = (longlong)"monster_usage_jump" - (longlong)pcVar18;
              while (*pcVar18 == pcVar18[lVar12]) {
                pcVar18 = pcVar18 + 1;
                if (pcVar6 <= pcVar18) goto LAB_1806321c4;
              }
            }
          }
LAB_1806323a7:
          pcVar18 = "monster_usage_falls";
          do {
            pcVar19 = pcVar18;
            pcVar18 = pcVar19 + 1;
          } while (*pcVar18 != '\0');
          puVar9 = *(undefined8 **)(param_3 + 0x30);
LAB_1806323c1:
          if (puVar9 == (undefined8 *)0x0) goto LAB_18063267b;
          pcVar18 = (char *)*puVar9;
          if (pcVar18 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar18 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar9[2];
          }
          if (pcVar6 == pcVar19 + -0x180b1cee7) {
            pcVar6 = pcVar6 + (longlong)pcVar18;
            if (pcVar6 <= pcVar18) {
LAB_180632401:
              pcVar18 = "monster_usage_fall";
              do {
                pcVar19 = pcVar18;
                pcVar18 = pcVar19 + 1;
              } while (*pcVar18 != '\0');
              for (local_90 = (undefined8 *)puVar9[6]; local_90 != (undefined8 *)0x0;
                  local_90 = (undefined8 *)local_90[0xb]) {
                pcVar18 = (char *)*local_90;
                if (pcVar18 == (char *)0x0) {
                  pcVar6 = (char *)0x0;
                  pcVar18 = &DAT_180e57a6c;
                }
                else {
                  pcVar6 = (char *)local_90[2];
                }
                if (pcVar6 == pcVar19 + -0x180b1cf2f) {
                  pcVar6 = pcVar6 + (longlong)pcVar18;
                  if (pcVar6 <= pcVar18) {
LAB_180632480:
                    puVar9 = local_90;
                    local_a8 = -1;
                    uStack_a4 = CONCAT31(uStack_a4._1_3_,0xff);
                    uStack_a0 = 0xffffffff;
                    cStack_9c = -1;
                    cStack_9b = -1;
                    cStack_9a = -1;
                    uStack_99 = 0xff;
                    local_98 = local_98 & 0xff000000;
                    local_94 = 0xffffffff;
                    cVar10 = '\0';
                    iVar22 = -1;
                    cVar11 = '\0';
                    cVar20 = '\0';
                    cVar3 = -1;
                    if (local_90 != (undefined8 *)0x0) {
                      get_monster_usage_fall_action(&local_a8,local_90);
                      iVar22 = CONCAT13(uStack_99,CONCAT12(cStack_9a,CONCAT11(cStack_9b,cStack_9c)))
                      ;
                      cVar10 = local_98._1_1_;
                      cVar11 = local_98._2_1_;
                      cVar20 = (char)local_98;
                      cVar3 = (char)uStack_a4;
                    }
                    iVar23 = local_a8;
                    iVar14 = cVar3 + 1;
                    iVar17 = (int)cVar3;
                    if (cVar3 == -1) {
                      iVar14 = 9;
                      iVar17 = -1;
                    }
                    if (iVar17 < iVar14) {
                      iVar15 = uStack_a0 + 1;
                      uVar16 = (iVar22 + 1) * 0x40;
                      local_res20 = CONCAT44(local_res20._4_4_,uVar16);
                      iVar22 = local_94 + 1;
                      local_78 = (uint)(cVar20 != '\0');
                      do {
                        local_res10[0] =
                             (char)iVar17 * 2 + 2U | local_78 | iVar22 * 0x4000 | uVar16 |
                             iVar15 * 0x400 |
                             -(uint)(cVar10 != '\0') & 0x20 | -(uint)(cVar11 != '\0') & 0x2000;
                        lVar12 = *(longlong *)(param_1 + 0x120);
                        for (puVar8 = *(uint **)(lVar12 + ((ulonglong)(longlong)(int)local_res10[0]
                                                          % (ulonglong)*(uint *)(param_1 + 0x128)) *
                                                          8); puVar8 != (uint *)0x0;
                            puVar8 = *(uint **)(puVar8 + 2)) {
                          if (local_res10[0] == *puVar8) {
                            lVar7 = *(longlong *)(param_1 + 0x128);
                            goto LAB_18063259f;
                          }
                        }
                        lVar7 = *(longlong *)(param_1 + 0x128);
                        puVar8 = *(uint **)(lVar12 + lVar7 * 8);
LAB_18063259f:
                        if (puVar8 == *(uint **)(lVar12 + lVar7 * 8)) {
                          hashtable_insert_small_node(param_1 + 0x118,local_70,local_res10[0],local_res10,
                                        (longlong)(int)local_res10[0]);
                          *(int *)(local_70[0] + 4) = iVar23;
                        }
                        iVar17 = iVar17 + 1;
                        puVar9 = local_90;
                        uVar16 = (uint)local_res20;
                      } while (iVar17 < iVar14);
                    }
                    pcVar18 = "monster_usage_fall";
                    do {
                      pcVar19 = pcVar18;
                      pcVar18 = pcVar19 + 1;
                    } while (*pcVar18 != '\0');
                    local_90 = (undefined8 *)puVar9[0xb];
                    param_3 = local_res18;
                    if (local_90 != (undefined8 *)0x0) {
                      do {
                        pcVar18 = (char *)*local_90;
                        if (pcVar18 == (char *)0x0) {
                          pcVar6 = (char *)0x0;
                          pcVar18 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar6 = (char *)local_90[2];
                        }
                        if (pcVar6 == pcVar19 + -0x180b1cf2f) {
                          pcVar6 = pcVar6 + (longlong)pcVar18;
                          if (pcVar6 <= pcVar18) goto LAB_180632480;
                          lVar12 = (longlong)"monster_usage_fall" - (longlong)pcVar18;
                          while (*pcVar18 == pcVar18[lVar12]) {
                            pcVar18 = pcVar18 + 1;
                            if (pcVar6 <= pcVar18) goto LAB_180632480;
                          }
                        }
                        local_90 = (undefined8 *)local_90[0xb];
                        if (local_90 == (undefined8 *)0x0) break;
                      } while( true );
                    }
                    break;
                  }
                  lVar12 = (longlong)"monster_usage_fall" - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar12]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar6 <= pcVar18) goto LAB_180632480;
                  }
                }
              }
LAB_18063267b:
              pcVar18 = "monster_usage_mountings";
              do {
                pcVar19 = pcVar18;
                pcVar18 = pcVar19 + 1;
              } while (*pcVar18 != '\0');
              puVar9 = *(undefined8 **)(param_3 + 0x30);
joined_r0x000180632698:
              if (puVar9 == (undefined8 *)0x0) goto LAB_1806328b7;
              pcVar18 = (char *)*puVar9;
              if (pcVar18 == (char *)0x0) {
                pcVar6 = (char *)0x0;
                pcVar18 = &DAT_180e57a6c;
              }
              else {
                pcVar6 = (char *)puVar9[2];
              }
              param_3 = local_res18;
              if (pcVar6 == pcVar19 + -0x180b1cf17) {
                pcVar6 = pcVar18 + (longlong)pcVar6;
                if (pcVar6 <= pcVar18) {
LAB_1806326e0:
                  pcVar18 = "monster_usage_mounting";
                  do {
                    pcVar19 = pcVar18;
                    pcVar18 = pcVar19 + 1;
                  } while (*pcVar18 != '\0');
                  for (puVar9 = (undefined8 *)puVar9[6]; puVar9 != (undefined8 *)0x0;
                      puVar9 = (undefined8 *)puVar9[0xb]) {
                    pcVar18 = (char *)*puVar9;
                    if (pcVar18 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar18 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar9[2];
                    }
                    if (pcVar6 == pcVar19 + -0x180b1ce97) {
                      pcVar6 = pcVar6 + (longlong)pcVar18;
                      if (pcVar6 <= pcVar18) {
LAB_180632770:
                        uVar2 = (ulonglong)local_90 >> 0x20;
                        local_88 = -1;
                        local_84 = 0xffffffff;
                        local_90 = (undefined8 *)CONCAT44((uint)uVar2 & 0xffff0000,0xffffffff);
                        cVar10 = '\0';
                        cVar11 = '\0';
                        iVar22 = -1;
                        if (puVar9 != (undefined8 *)0x0) {
                          get_monster_usage_mounting_action(&local_90,puVar9);
                          cVar10 = local_90._5_1_;
                          cVar11 = local_90._4_1_;
                          iVar22 = (int)local_90;
                        }
                        uVar21 = local_84;
                        local_res10[0] =
                             (iVar22 + 1) * 0x40 | -(uint)(cVar10 != '\0') & 0x20 |
                             (uint)(cVar11 != '\0') | local_88 * 2 + 2U;
                        lVar12 = *(longlong *)(param_1 + 0x150);
                        for (puVar8 = *(uint **)(lVar12 + ((ulonglong)(longlong)(int)local_res10[0]
                                                          % (ulonglong)*(uint *)(param_1 + 0x158)) *
                                                          8); puVar8 != (uint *)0x0;
                            puVar8 = *(uint **)(puVar8 + 2)) {
                          if (local_res10[0] == *puVar8) {
                            lVar7 = *(longlong *)(param_1 + 0x158);
                            goto LAB_180632819;
                          }
                        }
                        lVar7 = *(longlong *)(param_1 + 0x158);
                        puVar8 = *(uint **)(lVar12 + lVar7 * 8);
LAB_180632819:
                        if (puVar8 == *(uint **)(lVar12 + lVar7 * 8)) {
                          hashtable_insert_small_node(param_1 + 0x148,local_70,local_res10[0],local_res10,
                                        (longlong)(int)local_res10[0]);
                          *(undefined4 *)(local_70[0] + 4) = uVar21;
                        }
                        pcVar18 = "monster_usage_mounting";
                        do {
                          pcVar19 = pcVar18;
                          pcVar18 = pcVar19 + 1;
                        } while (*pcVar18 != '\0');
                        puVar9 = (undefined8 *)puVar9[0xb];
                        param_3 = local_res18;
                        if (puVar9 != (undefined8 *)0x0) {
                          do {
                            pcVar18 = (char *)*puVar9;
                            if (pcVar18 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar18 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar9[2];
                            }
                            if (pcVar6 == pcVar19 + -0x180b1ce97) {
                              pcVar6 = pcVar6 + (longlong)pcVar18;
                              if (pcVar6 <= pcVar18) goto LAB_180632770;
                              lVar12 = (longlong)"monster_usage_mounting" - (longlong)pcVar18;
                              while (*pcVar18 == pcVar18[lVar12]) {
                                pcVar18 = pcVar18 + 1;
                                if (pcVar6 <= pcVar18) goto LAB_180632770;
                              }
                            }
                            puVar9 = (undefined8 *)puVar9[0xb];
                            if (puVar9 == (undefined8 *)0x0) break;
                          } while( true );
                        }
                        break;
                      }
                      lVar12 = (longlong)"monster_usage_mounting" - (longlong)pcVar18;
                      while (*pcVar18 == pcVar18[lVar12]) {
                        pcVar18 = pcVar18 + 1;
                        if (pcVar6 <= pcVar18) goto LAB_180632770;
                      }
                    }
                  }
LAB_1806328b7:
                  pcVar18 = "monster_usage_movements";
                  do {
                    pcVar19 = pcVar18;
                    pcVar18 = pcVar19 + 1;
                  } while (*pcVar18 != '\0');
                  puVar9 = *(undefined8 **)(param_3 + 0x30);
LAB_1806328d1:
                  if (puVar9 == (undefined8 *)0x0) goto LAB_180632b9a;
                  pcVar18 = (char *)*puVar9;
                  if (pcVar18 == (char *)0x0) {
                    pcVar6 = (char *)0x0;
                    pcVar18 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar6 = (char *)puVar9[2];
                  }
                  if (pcVar6 == pcVar19 + -0x180b1ce7f) {
                    pcVar6 = pcVar6 + (longlong)pcVar18;
                    if (pcVar6 <= pcVar18) {
LAB_180632915:
                      pcVar18 = "monster_usage_movement";
                      do {
                        pcVar19 = pcVar18;
                        pcVar18 = pcVar19 + 1;
                      } while (*pcVar18 != '\0');
                      for (local_90 = (undefined8 *)puVar9[6]; local_90 != (undefined8 *)0x0;
                          local_90 = (undefined8 *)local_90[0xb]) {
                        pcVar18 = (char *)*local_90;
                        if (pcVar18 == (char *)0x0) {
                          pcVar6 = (char *)0x0;
                          pcVar18 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar6 = (char *)local_90[2];
                        }
                        if (pcVar6 == pcVar19 + -0x180b1cecf) {
                          pcVar6 = pcVar18 + (longlong)pcVar6;
                          if (pcVar6 <= pcVar18) {
LAB_180632990:
                            do {
                              puVar9 = local_90;
                              local_a8 = (int)_DAT_180b28ba0;
                              uStack_a4 = (uint)((ulonglong)_DAT_180b28ba0 >> 0x20);
                              uStack_a0 = (uint)_UNK_180b28ba8;
                              cStack_9c = (char)((ulonglong)_UNK_180b28ba8 >> 0x20);
                              cStack_9b = (char)((ulonglong)_UNK_180b28ba8 >> 0x28);
                              cStack_9a = (char)((ulonglong)_UNK_180b28ba8 >> 0x30);
                              uStack_99 = (undefined1)((ulonglong)_UNK_180b28ba8 >> 0x38);
                              local_98 = local_98 & 0xffffff00;
                              local_94 = 0xffffffff;
                              if (local_90 != (undefined8 *)0x0) {
                                get_monster_usage_movement_action(&local_a8,local_90);
                              }
                              local_res10[0] = uStack_a4;
                              local_78 = uStack_a4 + 1;
                              if (uStack_a4 == 0xffffffff) {
                                local_res10[0] = 0xffffffff;
                                local_78 = 8;
                              }
                              local_res8 = CONCAT13(uStack_99,
                                                    CONCAT12(cStack_9a,CONCAT11(cStack_9b,cStack_9c)
                                                            ));
                              iVar22 = local_res8 + 1;
                              if (local_res8 == -1) {
                                local_res8 = -1;
                                iVar22 = 2;
                              }
                              local_res20 = CONCAT44(local_res20._4_4_,iVar22);
                              uVar16 = local_78;
                              if ((int)local_res10[0] < (int)local_78) {
                                do {
                                  if (local_res8 < iVar22) {
                                    iVar14 = local_res10[0] * 8;
                                    iVar23 = local_res8;
                                    do {
                                      iVar22 = 0;
                                      do {
                                        uVar16 = local_94;
                                        local_74 = (uint)(iVar22 != 0) | uStack_a0 << 7 |
                                                   iVar14 + 8U | iVar23 * 2 + 2U;
                                        lVar12 = *(longlong *)(param_1 + 0x60);
                                        for (puVar8 = *(uint **)(lVar12 + ((ulonglong)
                                                                           (longlong)(int)local_74 %
                                                                          (ulonglong)
                                                                          *(uint *)(param_1 + 0x68))
                                                                          * 8);
                                            puVar8 != (uint *)0x0; puVar8 = *(uint **)(puVar8 + 2))
                                        {
                                          if (local_74 == *puVar8) {
                                            lVar7 = *(longlong *)(param_1 + 0x68);
                                            goto LAB_180632a8a;
                                          }
                                        }
                                        lVar7 = *(longlong *)(param_1 + 0x68);
                                        puVar8 = *(uint **)(lVar12 + lVar7 * 8);
LAB_180632a8a:
                                        if (puVar8 == *(uint **)(lVar12 + lVar7 * 8)) {
                                          hashtable_insert_small_node(param_1 + 0x58,local_70,local_74,&local_74,
                                                        (longlong)(int)local_74);
                                          *(uint *)(local_70[0] + 4) = uVar16;
                                        }
                                        iVar22 = iVar22 + 1;
                                      } while (iVar22 <= (int)(local_98 & 0xff));
                                      iVar23 = iVar23 + 1;
                                      iVar22 = (uint)local_res20;
                                      uVar16 = local_78;
                                    } while (iVar23 < (int)(uint)local_res20);
                                  }
                                  local_res10[0] = local_res10[0] + 1;
                                  puVar9 = local_90;
                                } while ((int)local_res10[0] < (int)uVar16);
                              }
                              pcVar18 = "monster_usage_movement";
                              do {
                                pcVar19 = pcVar18;
                                pcVar18 = pcVar19 + 1;
                              } while (*pcVar18 != '\0');
                              for (local_90 = (undefined8 *)puVar9[0xb];
                                  local_90 != (undefined8 *)0x0;
                                  local_90 = (undefined8 *)local_90[0xb]) {
                                pcVar18 = (char *)*local_90;
                                if (pcVar18 == (char *)0x0) {
                                  pcVar6 = (char *)0x0;
                                  pcVar18 = &DAT_180e57a6c;
                                }
                                else {
                                  pcVar6 = (char *)local_90[2];
                                }
                                if (pcVar6 == pcVar19 + -0x180b1cecf) {
                                  pcVar6 = pcVar6 + (longlong)pcVar18;
                                  if (pcVar6 <= pcVar18) goto LAB_180632b8d;
                                  lVar12 = (longlong)"monster_usage_movement" - (longlong)pcVar18;
                                  while (*pcVar18 == pcVar18[lVar12]) {
                                    pcVar18 = pcVar18 + 1;
                                    if (pcVar6 <= pcVar18) goto LAB_180632b8d;
                                  }
                                }
                              }
                              local_90 = (undefined8 *)0x0;
LAB_180632b8d:
                              param_3 = local_res18;
                            } while (local_90 != (undefined8 *)0x0);
                            break;
                          }
                          lVar12 = (longlong)"monster_usage_movement" - (longlong)pcVar18;
                          while (*pcVar18 == pcVar18[lVar12]) {
                            pcVar18 = pcVar18 + 1;
                            if (pcVar6 <= pcVar18) goto LAB_180632990;
                          }
                        }
                      }
LAB_180632b9a:
                      pcVar18 = "monster_usage_movement_adders";
                      do {
                        pcVar19 = pcVar18;
                        pcVar18 = pcVar19 + 1;
                      } while (*pcVar18 != '\0');
                      puVar9 = *(undefined8 **)(param_3 + 0x30);
LAB_180632bb4:
                      if (puVar9 == (undefined8 *)0x0) goto LAB_180632e7d;
                      pcVar18 = (char *)*puVar9;
                      if (pcVar18 == (char *)0x0) {
                        pcVar6 = (char *)0x0;
                        pcVar18 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar6 = (char *)puVar9[2];
                      }
                      if (pcVar6 == pcVar19 + -0x180b1ceaf) {
                        pcVar6 = pcVar6 + (longlong)pcVar18;
                        if (pcVar6 <= pcVar18) {
LAB_180632bf8:
                          pcVar18 = "monster_usage_movement_adder";
                          do {
                            pcVar19 = pcVar18;
                            pcVar18 = pcVar19 + 1;
                          } while (*pcVar18 != '\0');
                          for (local_90 = (undefined8 *)puVar9[6]; local_90 != (undefined8 *)0x0;
                              local_90 = (undefined8 *)local_90[0xb]) {
                            pcVar18 = (char *)*local_90;
                            if (pcVar18 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar18 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)local_90[2];
                            }
                            if (pcVar6 == pcVar19 + -0x180b1cfbf) {
                              pcVar6 = pcVar6 + (longlong)pcVar18;
                              if (pcVar6 <= pcVar18) {
LAB_180632c70:
                                do {
                                  puVar9 = local_90;
                                  local_a8 = (int)_DAT_180b28ba0;
                                  uStack_a4 = (uint)((ulonglong)_DAT_180b28ba0 >> 0x20);
                                  uStack_a0 = (uint)_UNK_180b28ba8;
                                  cStack_9c = (char)((ulonglong)_UNK_180b28ba8 >> 0x20);
                                  cStack_9b = (char)((ulonglong)_UNK_180b28ba8 >> 0x28);
                                  cStack_9a = (char)((ulonglong)_UNK_180b28ba8 >> 0x30);
                                  uStack_99 = (undefined1)((ulonglong)_UNK_180b28ba8 >> 0x38);
                                  local_98 = local_98 & 0xffffff00;
                                  local_94 = 0xffffffff;
                                  if (local_90 != (undefined8 *)0x0) {
                                    get_monster_usage_movement_action(&local_a8,local_90);
                                  }
                                  local_res10[0] = uStack_a4;
                                  local_78 = uStack_a4 + 1;
                                  if (uStack_a4 == 0xffffffff) {
                                    local_res10[0] = 0xffffffff;
                                    local_78 = 8;
                                  }
                                  local_res8 = CONCAT13(uStack_99,
                                                        CONCAT12(cStack_9a,
                                                                 CONCAT11(cStack_9b,cStack_9c)));
                                  iVar22 = local_res8 + 1;
                                  if (local_res8 == -1) {
                                    local_res8 = -1;
                                    iVar22 = 2;
                                  }
                                  local_res20 = CONCAT44(local_res20._4_4_,iVar22);
                                  uVar16 = local_78;
                                  if ((int)local_res10[0] < (int)local_78) {
                                    do {
                                      if (local_res8 < iVar22) {
                                        iVar14 = local_res10[0] * 8;
                                        iVar23 = local_res8;
                                        do {
                                          iVar22 = 0;
                                          do {
                                            uVar16 = local_94;
                                            local_74 = (uint)(iVar22 != 0) | uStack_a0 << 7 |
                                                       iVar14 + 8U | iVar23 * 2 + 2U;
                                            lVar12 = *(longlong *)(param_1 + 0x90);
                                            for (puVar8 = *(uint **)(lVar12 + ((ulonglong)
                                                                               (longlong)
                                                                               (int)local_74 %
                                                                              (ulonglong)
                                                                              *(uint *)(param_1 +
                                                                                       0x98)) * 8);
                                                puVar8 != (uint *)0x0;
                                                puVar8 = *(uint **)(puVar8 + 2)) {
                                              if (local_74 == *puVar8) {
                                                lVar7 = *(longlong *)(param_1 + 0x98);
                                                goto LAB_180632d6d;
                                              }
                                            }
                                            lVar7 = *(longlong *)(param_1 + 0x98);
                                            puVar8 = *(uint **)(lVar12 + lVar7 * 8);
LAB_180632d6d:
                                            if (puVar8 == *(uint **)(lVar12 + lVar7 * 8)) {
                                              hashtable_insert_small_node(param_1 + 0x88,local_70,local_74,
                                                            &local_74,(longlong)(int)local_74);
                                              *(uint *)(local_70[0] + 4) = uVar16;
                                            }
                                            iVar22 = iVar22 + 1;
                                          } while (iVar22 <= (int)(local_98 & 0xff));
                                          iVar23 = iVar23 + 1;
                                          iVar22 = (uint)local_res20;
                                          uVar16 = local_78;
                                        } while (iVar23 < (int)(uint)local_res20);
                                      }
                                      local_res10[0] = local_res10[0] + 1;
                                      puVar9 = local_90;
                                    } while ((int)local_res10[0] < (int)uVar16);
                                  }
                                  pcVar18 = "monster_usage_movement_adder";
                                  do {
                                    pcVar19 = pcVar18;
                                    pcVar18 = pcVar19 + 1;
                                  } while (*pcVar18 != '\0');
                                  for (local_90 = (undefined8 *)puVar9[0xb];
                                      local_90 != (undefined8 *)0x0;
                                      local_90 = (undefined8 *)local_90[0xb]) {
                                    pcVar18 = (char *)*local_90;
                                    if (pcVar18 == (char *)0x0) {
                                      pcVar6 = (char *)0x0;
                                      pcVar18 = &DAT_180e57a6c;
                                    }
                                    else {
                                      pcVar6 = (char *)local_90[2];
                                    }
                                    if (pcVar6 == pcVar19 + -0x180b1cfbf) {
                                      pcVar6 = pcVar6 + (longlong)pcVar18;
                                      if (pcVar6 <= pcVar18) goto LAB_180632e70;
                                      lVar12 = (longlong)"monster_usage_movement_adder" -
                                               (longlong)pcVar18;
                                      while (*pcVar18 == pcVar18[lVar12]) {
                                        pcVar18 = pcVar18 + 1;
                                        if (pcVar6 <= pcVar18) goto LAB_180632e70;
                                      }
                                    }
                                  }
                                  local_90 = (undefined8 *)0x0;
LAB_180632e70:
                                  param_3 = local_res18;
                                } while (local_90 != (undefined8 *)0x0);
                                break;
                              }
                              lVar12 = (longlong)"monster_usage_movement_adder" - (longlong)pcVar18;
                              while (*pcVar18 == pcVar18[lVar12]) {
                                pcVar18 = pcVar18 + 1;
                                if (pcVar6 <= pcVar18) goto LAB_180632c70;
                              }
                            }
                          }
LAB_180632e7d:
                          uVar21 = 0xffffffff;
                          lVar12 = string_linked_list_find_len(param_3,"monster_usage_upper_body_movements",0);
                          if (lVar12 != 0) {
                            puVar9 = (undefined8 *)
                                     string_linked_list_find_len(lVar12,"monster_usage_upper_body_movement",0);
joined_r0x000180632eb3:
                            if (puVar9 != (undefined8 *)0x0) {
                              local_a8 = (int)_DAT_180b28ba0;
                              uStack_a4 = (uint)((ulonglong)_DAT_180b28ba0 >> 0x20);
                              uStack_a0 = (uint)_UNK_180b28ba8;
                              cStack_9c = (char)((ulonglong)_UNK_180b28ba8 >> 0x20);
                              cStack_9b = (char)((ulonglong)_UNK_180b28ba8 >> 0x28);
                              cStack_9a = (char)((ulonglong)_UNK_180b28ba8 >> 0x30);
                              uStack_99 = (undefined1)((ulonglong)_UNK_180b28ba8 >> 0x38);
                              local_98 = local_98 & 0xffffff00;
                              local_94 = 0xffffffff;
                              if (puVar9 != (undefined8 *)0x0) {
                                get_monster_usage_movement_action(&local_a8);
                              }
                              uVar16 = local_94;
                              if ((uStack_a4 == 2) || (uStack_a4 == 5)) {
                                local_res10[0] = ((uStack_a4 == 2 ^ 1) + 1) * 0x10;
                              }
                              else {
                                local_res10[0] = 0;
                              }
                              local_res10[0] =
                                   (CONCAT13(uStack_99,
                                             CONCAT12(cStack_9a,CONCAT11(cStack_9b,cStack_9c))) + 1)
                                   * 0x40 | uStack_a0 | local_res10[0];
                              lVar12 = *(longlong *)(param_1 + 0xc0);
                              for (puVar8 = *(uint **)(lVar12 + ((ulonglong)
                                                                 (longlong)(int)local_res10[0] %
                                                                (ulonglong)*(uint *)(param_1 + 200))
                                                                * 8); puVar8 != (uint *)0x0;
                                  puVar8 = *(uint **)(puVar8 + 2)) {
                                if (local_res10[0] == *puVar8) {
                                  lVar7 = *(longlong *)(param_1 + 200);
                                  goto LAB_180632f5d;
                                }
                              }
                              lVar7 = *(longlong *)(param_1 + 200);
                              puVar8 = *(uint **)(lVar12 + lVar7 * 8);
LAB_180632f5d:
                              if (puVar8 == *(uint **)(lVar12 + lVar7 * 8)) {
                                hashtable_insert_small_node(param_1 + 0xb8,local_70,local_res10[0],local_res10,
                                              (longlong)(int)local_res10[0]);
                                *(uint *)(local_70[0] + 4) = uVar16;
                              }
                              pcVar18 = "monster_usage_upper_body_movement";
                              do {
                                pcVar19 = pcVar18;
                                pcVar18 = pcVar19 + 1;
                              } while (*pcVar18 != '\0');
                              for (puVar9 = (undefined8 *)puVar9[0xb]; puVar9 != (undefined8 *)0x0;
                                  puVar9 = (undefined8 *)puVar9[0xb]) {
                                pcVar18 = (char *)*puVar9;
                                if (pcVar18 == (char *)0x0) {
                                  pcVar6 = (char *)0x0;
                                  pcVar18 = &DAT_180e57a6c;
                                }
                                else {
                                  pcVar6 = (char *)puVar9[2];
                                }
                                if (pcVar6 == pcVar19 + -0x180b1cff7) {
                                  pcVar6 = pcVar6 + (longlong)pcVar18;
                                  if (pcVar6 <= pcVar18) goto joined_r0x000180632eb3;
                                  lVar12 = (longlong)"monster_usage_upper_body_movement" -
                                           (longlong)pcVar18;
                                  while (*pcVar18 == pcVar18[lVar12]) {
                                    pcVar18 = pcVar18 + 1;
                                    if (pcVar6 <= pcVar18) goto joined_r0x000180632eb3;
                                  }
                                }
                              }
                              puVar9 = (undefined8 *)0x0;
                              goto joined_r0x000180632eb3;
                            }
                          }
                          local_c8 = rglVarString::vftable;
                          local_b0 = 0;
                          local_c0 = (char *)0x0;
                          local_b8 = 0;
                          lVar12 = xml_find_attribute(param_3,"ladder_climb_action");
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                          }
                          if (0 < local_b8) {
                            uVar5 = uVar21;
                            if (((local_b8 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x178) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"strike_swim_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x180) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"strike_ladder_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x17c) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"dash_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x184) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"kick_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x188) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"quick_stop_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x18c) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"fast_quick_stop_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 400) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"gallop_acceleration_head_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x194) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"hit_object_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x198) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"hit_object_falling_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x19c) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"jump_start_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x1a0) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"rear_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            uVar5 = uVar21;
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar5 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x1a4) = uVar5;
                          }
                          local_b8 = 0;
                          if (local_c0 != (char *)0x0) {
                            *local_c0 = '\0';
                          }
                          lVar12 = xml_find_attribute(param_3,"rear_damaged_action");
                          iVar22 = 0;
                          if (lVar12 != 0) {
                            puVar13 = &DAT_180e57a6c;
                            if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
                              puVar13 = *(undefined1 **)(lVar12 + 8);
                            }
                            (*(code *)local_c8[2])(&local_c8,puVar13);
                            iVar22 = local_b8;
                          }
                          if (0 < iVar22) {
                            if (((iVar22 != 8) ||
                                (iVar22 = strcmp(local_c0,"act_none"), iVar22 != 0)) &&
                               (FUN_180489130(&DAT_180da4e70,&local_90,&local_c8),
                               local_90 != *(undefined8 **)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
                              uVar21 = *(undefined4 *)(local_90 + 4);
                            }
                            *(undefined4 *)(param_1 + 0x1a8) = uVar21;
                          }
                          local_c8 = rglVarString::vftable;
                          if (local_c0 == (char *)0x0) {
                            return;
                          }
                          FUN_18074b280();
                          return;
                        }
                        lVar12 = (longlong)"monster_usage_movement_adders" - (longlong)pcVar18;
                        while (*pcVar18 == pcVar18[lVar12]) {
                          pcVar18 = pcVar18 + 1;
                          if (pcVar6 <= pcVar18) goto LAB_180632bf8;
                        }
                      }
                      puVar9 = (undefined8 *)puVar9[0xb];
                      goto LAB_180632bb4;
                    }
                    lVar12 = (longlong)"monster_usage_movements" - (longlong)pcVar18;
                    while (*pcVar18 == pcVar18[lVar12]) {
                      pcVar18 = pcVar18 + 1;
                      if (pcVar6 <= pcVar18) goto LAB_180632915;
                    }
                  }
                  puVar9 = (undefined8 *)puVar9[0xb];
                  goto LAB_1806328d1;
                }
                lVar12 = (longlong)"monster_usage_mountings" - (longlong)pcVar18;
                while (*pcVar18 == pcVar18[lVar12]) {
                  pcVar18 = pcVar18 + 1;
                  if (pcVar6 <= pcVar18) goto LAB_1806326e0;
                }
              }
              puVar9 = (undefined8 *)puVar9[0xb];
              goto joined_r0x000180632698;
            }
            lVar12 = (longlong)"monster_usage_falls" - (longlong)pcVar18;
            while (*pcVar18 == pcVar18[lVar12]) {
              pcVar18 = pcVar18 + 1;
              if (pcVar6 <= pcVar18) goto LAB_180632401;
            }
          }
          puVar9 = (undefined8 *)puVar9[0xb];
          goto LAB_1806323c1;
        }
        lVar12 = (longlong)"monster_usage_jumps" - (longlong)pcVar18;
        while (*pcVar18 == pcVar18[lVar12]) {
          pcVar18 = pcVar18 + 1;
          if (pcVar6 <= pcVar18) goto LAB_180632154;
        }
      }
      puVar9 = (undefined8 *)puVar9[0xb];
      goto LAB_180632114;
    }
    lVar12 = (longlong)"monster_usage_strikes" - (longlong)pcVar18;
    while (*pcVar18 == pcVar18[lVar12]) {
      pcVar18 = pcVar18 + 1;
      if (pcVar6 <= pcVar18) goto LAB_180631ed0;
    }
  }
  puVar9 = (undefined8 *)puVar9[0xb];
  goto LAB_180631e90;
}




/* FUN_180633820 @ 0x180633820 */

void FUN_180633820(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  FUN_1803bb6e0(param_1 + 0x28);
  FUN_1803bb6e0(param_1 + 0x58);
  FUN_1803bb6e0(param_1 + 0x88);
  FUN_1803bb6e0(param_1 + 0xb8);
  FUN_1803bb6e0(param_1 + 0xe8);
  FUN_1803bb6e0(param_1 + 0x118);
  FUN_1803bb6e0(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x178) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x180) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x188) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 400) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x198) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1a0) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  return;
}




/* FUN_1806338e0 @ 0x1806338e0 */

undefined8 * FUN_1806338e0(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x54) = 3;
  param_1[7] = 1;
  param_1[6] = &DAT_180cea000;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x84) = 3;
  param_1[0xd] = 1;
  param_1[0xc] = &DAT_180cea000;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xac) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 3;
  param_1[0x13] = 1;
  param_1[0x12] = &DAT_180cea000;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xdc) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 3;
  param_1[0x19] = 1;
  param_1[0x18] = &DAT_180cea000;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x21) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x10c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x114) = 3;
  param_1[0x1f] = 1;
  param_1[0x1e] = &DAT_180cea000;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x13c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x144) = 3;
  param_1[0x25] = 1;
  param_1[0x24] = &DAT_180cea000;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x16c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x174) = 3;
  param_1[0x2b] = 1;
  param_1[0x2a] = &DAT_180cea000;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  FUN_180633820(param_1);
  return param_1;
}




/* FUN_180633ab0 @ 0x180633ab0 */

uint FUN_180633ab0(longlong param_1,int param_2,int param_3,char param_4,byte param_5,byte param_6,
                  uint param_7,byte param_8)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  lVar2 = *(longlong *)(param_1 + 0x30);
  uVar5 = (param_2 + 1) * 0x4000;
  uVar6 = (param_3 + 1) * 0x200;
  uVar7 = (param_4 + 1) * 0x20;
  uVar4 = (((uint)param_8 << 0xb | param_7) * 2 | (uint)param_5) * 2 | uVar7 | (uint)param_6 | uVar5
          | uVar6;
  for (puVar3 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)uVar4 %
                                   (ulonglong)*(uint *)(param_1 + 0x38)) * 8); puVar3 != (uint *)0x0
      ; puVar3 = *(uint **)(puVar3 + 2)) {
    if (uVar4 == *puVar3) goto LAB_180633b3f;
  }
  puVar3 = (uint *)0x0;
LAB_180633b3f:
  if (puVar3 == (uint *)0x0) {
    puVar3 = *(uint **)(lVar2 + *(longlong *)(param_1 + 0x38) * 8);
  }
  puVar1 = (undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x38) * 8);
  if ((puVar3 == (uint *)*puVar1) && (param_8 != 0)) {
    uVar6 = (param_7 * 2 | (uint)param_5) * 2 | uVar7 | (uint)param_6 | uVar5 | uVar6;
    for (puVar3 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)uVar6 %
                                     (ulonglong)*(uint *)(param_1 + 0x38)) * 8);
        puVar3 != (uint *)0x0; puVar3 = *(uint **)(puVar3 + 2)) {
      if (uVar6 == *puVar3) goto LAB_180633baf;
    }
    puVar3 = (uint *)0x0;
LAB_180633baf:
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)*puVar1;
    }
  }
  return puVar3[1];
}




/* FUN_180633bf0 @ 0x180633bf0 */

uint FUN_180633bf0(longlong param_1,int param_2,int param_3,int param_4,byte param_5)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = param_2 * 8 + 8U | param_4 * 2 + 2U | param_3 << 7 | (uint)param_5;
  for (puVar1 = *(uint **)(*(longlong *)(param_1 + 0x60) +
                          ((ulonglong)(longlong)(int)uVar2 % (ulonglong)*(uint *)(param_1 + 0x68)) *
                          8); puVar1 != (uint *)0x0; puVar1 = *(uint **)(puVar1 + 2)) {
    if (uVar2 == *puVar1) goto LAB_180633c47;
  }
  puVar1 = (uint *)0x0;
LAB_180633c47:
  if (puVar1 == (uint *)0x0) {
    puVar1 = *(uint **)(*(longlong *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x68) * 8);
  }
  return puVar1[1];
}




/* FUN_180633c70 @ 0x180633c70 */

uint FUN_180633c70(longlong param_1,int param_2,int param_3,int param_4,byte param_5)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = param_2 * 8 + 8U | param_4 * 2 + 2U | param_3 << 7 | (uint)param_5;
  for (puVar1 = *(uint **)(*(longlong *)(param_1 + 0x90) +
                          ((ulonglong)(longlong)(int)uVar2 % (ulonglong)*(uint *)(param_1 + 0x98)) *
                          8); puVar1 != (uint *)0x0; puVar1 = *(uint **)(puVar1 + 2)) {
    if (uVar2 == *puVar1) goto LAB_180633cd0;
  }
  puVar1 = (uint *)0x0;
LAB_180633cd0:
  if (puVar1 == (uint *)0x0) {
    puVar1 = *(uint **)(*(longlong *)(param_1 + 0x90) + *(longlong *)(param_1 + 0x98) * 8);
  }
  return puVar1[1];
}




/* FUN_180633d00 @ 0x180633d00 */

uint FUN_180633d00(longlong param_1,uint param_2,int param_3,char param_4,byte param_5)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  
  if (param_4 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = ((param_5 ^ 1) + 1) * 0x10;
  }
  lVar1 = *(longlong *)(param_1 + 0xc0);
  param_2 = (param_3 + 1) * 0x40 | uVar2 | param_2;
  for (puVar3 = *(uint **)(lVar1 + ((ulonglong)(longlong)(int)param_2 %
                                   (ulonglong)*(uint *)(param_1 + 200)) * 8); puVar3 != (uint *)0x0;
      puVar3 = *(uint **)(puVar3 + 2)) {
    if (param_2 == *puVar3) goto LAB_180633d60;
  }
  puVar3 = (uint *)0x0;
LAB_180633d60:
  if (puVar3 == (uint *)0x0) {
    puVar3 = *(uint **)(lVar1 + *(longlong *)(param_1 + 200) * 8);
  }
  if (puVar3 == *(uint **)(lVar1 + *(longlong *)(param_1 + 200) * 8)) {
    return 0xffffffff;
  }
  return puVar3[1];
}




/* get_jump_action @ 0x180633da0 */

uint get_jump_action(longlong param_1,int param_2,int param_3,int param_4,byte param_5,byte param_6,
                  byte param_7)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_stack_ffffffffffffff98;
  uint in_stack_ffffffffffffffa0;
  
  uVar1 = param_4 * 2 + 2;
  lVar2 = *(longlong *)(param_1 + 0xf0);
  uVar6 = (param_3 + 1) * 0x40;
  uVar7 = (param_2 + 1) * 0x200;
  uVar8 = ((uint)param_7 << 3 | (uint)param_5) << 5 | (uint)param_6 | uVar1 | uVar6 | uVar7;
  for (puVar4 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)uVar8 %
                                   (ulonglong)*(uint *)(param_1 + 0xf8)) * 8); puVar4 != (uint *)0x0
      ; puVar4 = *(uint **)(puVar4 + 2)) {
    if (uVar8 == *puVar4) goto LAB_180633e44;
  }
  puVar4 = (uint *)0x0;
LAB_180633e44:
  if (puVar4 == (uint *)0x0) {
    puVar4 = *(uint **)(lVar2 + *(longlong *)(param_1 + 0xf8) * 8);
  }
  puVar3 = *(uint **)(lVar2 + *(longlong *)(param_1 + 0xf8) * 8);
  if (puVar4 == puVar3) {
    if (param_7 != 0) {
      uVar7 = (uint)param_5 << 5 | (uint)param_6 | uVar1 | uVar6 | uVar7;
      for (puVar5 = *(uint **)(lVar2 + ((ulonglong)(longlong)(int)uVar7 %
                                       (ulonglong)*(uint *)(param_1 + 0xf8)) * 8);
          puVar5 != (uint *)0x0; puVar5 = *(uint **)(puVar5 + 2)) {
        if (uVar7 == *puVar5) goto LAB_180633eb6;
      }
      puVar5 = (uint *)0x0;
LAB_180633eb6:
      puVar4 = puVar3;
      if (puVar5 != (uint *)0x0) {
        puVar4 = puVar5;
      }
    }
    if (puVar4 == puVar3) {
      (**(code **)(*(longlong *)*DAT_180d9d998 + 0x28))
                ((longlong *)*DAT_180d9d998,
                 "C:\\BuildAgent\\work\\mb3\\Source\\Bannerlord\\Bannerlord\\monster_usage.cpp",
                 0x277,"iter != jump_actions_map_.end()",in_stack_ffffffffffffff98 & 0xffffff00,
                 in_stack_ffffffffffffffa0 & 0xffffff00);
    }
  }
  if (puVar4 == *(uint **)(*(longlong *)(param_1 + 0xf0) + *(longlong *)(param_1 + 0xf8) * 8)) {
    log_message_default(DAT_180d91db0,"get_jump_action failed: %d, %d, %d, %d, %d\n",param_2,param_3,
                  param_4,param_5,param_6);
  }
  return puVar4[1];
}




/* FUN_180633f80 @ 0x180633f80 */

uint FUN_180633f80(longlong param_1,int param_2,byte param_3,byte param_4,float *param_5,
                  char param_6,int param_7,char param_8)

{
  longlong lVar1;
  longlong lVar2;
  uint **ppuVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  uint local_a8;
  uint *local_a0;
  longlong local_98;
  uint *local_90;
  longlong local_88;
  uint *local_80;
  longlong local_78;
  uint *local_70;
  longlong lStack_68;
  uint *local_60;
  
  pfVar9 = (float *)&DAT_180ada964;
  uVar7 = 0xffffffff;
  uVar10 = 0x80;
  local_a8 = 0xffffffff;
  fVar12 = DAT_180b277e8;
  do {
    fVar11 = (float)((uint)(*param_5 * pfVar9[-1] + param_5[1] * *pfVar9) ^ DAT_180b28980);
    if (fVar12 < fVar11) {
      uVar8 = (param_7 + 1) * 0x400;
      uVar7 = param_6 * 2 + 2;
      uVar6 = (param_2 + 1) * 0x4000;
      lVar1 = *(longlong *)(param_1 + 0x120);
      uVar4 = (uint)CONCAT11(param_8,param_4) << 5 | uVar6 | uVar8 | uVar10 - 0x40 | (uint)param_3 |
              uVar7;
      uVar5 = (ulonglong)(longlong)(int)uVar4 % (ulonglong)*(uint *)(param_1 + 0x128);
      for (local_a0 = *(uint **)(lVar1 + uVar5 * 8); local_a0 != (uint *)0x0;
          local_a0 = *(uint **)(local_a0 + 2)) {
        if (uVar4 == *local_a0) goto LAB_180634096;
      }
      local_a0 = (uint *)0x0;
LAB_180634096:
      lVar2 = *(longlong *)(param_1 + 0x128);
      if (local_a0 == (uint *)0x0) {
        local_90 = *(uint **)(lVar1 + lVar2 * 8);
        ppuVar3 = &local_90;
        local_88 = lVar1 + lVar2 * 8;
      }
      else {
        ppuVar3 = &local_a0;
        local_98 = lVar1 + uVar5 * 8;
      }
      local_70 = *(uint **)(lVar1 + lVar2 * 8);
      local_60 = *ppuVar3;
      if (local_60 == local_70) {
        if (param_8 != '\0') {
          uVar7 = (uint)param_4 << 5 | uVar6 | uVar8 | uVar10 - 0x40 | (uint)param_3 | uVar7;
          uVar5 = (ulonglong)(longlong)(int)uVar7 % (ulonglong)*(uint *)(param_1 + 0x128);
          for (local_80 = *(uint **)(lVar1 + uVar5 * 8); local_80 != (uint *)0x0;
              local_80 = *(uint **)(local_80 + 2)) {
            if (uVar7 == *local_80) goto LAB_180634118;
          }
          local_80 = (uint *)0x0;
LAB_180634118:
          if (local_80 == (uint *)0x0) {
            ppuVar3 = &local_70;
            lStack_68 = lVar1 + lVar2 * 8;
          }
          else {
            ppuVar3 = &local_80;
            local_78 = lVar1 + uVar5 * 8;
          }
          local_60 = *ppuVar3;
        }
        uVar7 = local_a8;
        if (local_60 == local_70) goto LAB_18063416f;
      }
      local_a8 = local_60[1];
      fVar12 = fVar11;
      uVar7 = local_a8;
    }
LAB_18063416f:
    fVar11 = (float)((uint)(param_5[1] * pfVar9[2] + *param_5 * pfVar9[1]) ^ DAT_180b28980);
    if (fVar12 < fVar11) {
      uVar8 = (param_7 + 1) * 0x400;
      uVar6 = (param_2 + 1) * 0x4000;
      uVar7 = param_6 * 2 + 2;
      lVar1 = *(longlong *)(param_1 + 0x120);
      uVar4 = (uint)CONCAT11(param_8,param_4) << 5 | uVar6 | uVar8 | uVar10 | (uint)param_3 | uVar7;
      uVar5 = (ulonglong)(longlong)(int)uVar4 % (ulonglong)*(uint *)(param_1 + 0x128);
      for (local_a0 = *(uint **)(lVar1 + uVar5 * 8); local_a0 != (uint *)0x0;
          local_a0 = *(uint **)(local_a0 + 2)) {
        if (uVar4 == *local_a0) goto LAB_180634202;
      }
      local_a0 = (uint *)0x0;
LAB_180634202:
      lVar2 = *(longlong *)(param_1 + 0x128);
      if (local_a0 == (uint *)0x0) {
        local_90 = *(uint **)(lVar1 + lVar2 * 8);
        ppuVar3 = &local_90;
        local_88 = lVar1 + lVar2 * 8;
      }
      else {
        ppuVar3 = &local_a0;
        local_98 = lVar1 + uVar5 * 8;
      }
      local_70 = *(uint **)(lVar1 + lVar2 * 8);
      local_60 = *ppuVar3;
      if (local_60 == local_70) {
        if (param_8 != '\0') {
          uVar7 = (uint)param_4 << 5 | uVar6 | uVar8 | uVar10 | (uint)param_3 | uVar7;
          uVar5 = (ulonglong)(longlong)(int)uVar7 % (ulonglong)*(uint *)(param_1 + 0x128);
          for (local_80 = *(uint **)(lVar1 + uVar5 * 8); local_80 != (uint *)0x0;
              local_80 = *(uint **)(local_80 + 2)) {
            if (uVar7 == *local_80) goto LAB_180634283;
          }
          local_80 = (uint *)0x0;
LAB_180634283:
          if (local_80 == (uint *)0x0) {
            ppuVar3 = &local_70;
            lStack_68 = lVar1 + lVar2 * 8;
          }
          else {
            ppuVar3 = &local_80;
            local_78 = lVar1 + uVar5 * 8;
          }
          local_60 = *ppuVar3;
        }
        uVar7 = local_a8;
        if (local_60 == local_70) goto LAB_1806342c0;
      }
      local_a8 = local_60[1];
      fVar12 = fVar11;
      uVar7 = local_a8;
    }
LAB_1806342c0:
    uVar10 = uVar10 + 0x80;
    pfVar9 = pfVar9 + 4;
    if (0x27f < (int)uVar10) {
      return uVar7;
    }
  } while( true );
}




/* FUN_180634310 @ 0x180634310 */

uint FUN_180634310(longlong param_1,uint param_2,byte param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = (param_5 + 1) * 0x40 | (uint)param_3 << 5 | param_4 * 2 + 2U | param_2 & 0xff;
  for (puVar1 = *(uint **)(*(longlong *)(param_1 + 0x150) +
                          ((ulonglong)(longlong)(int)uVar2 % (ulonglong)*(uint *)(param_1 + 0x158))
                          * 8); puVar1 != (uint *)0x0; puVar1 = *(uint **)(puVar1 + 2)) {
    if (uVar2 == *puVar1) goto LAB_180634372;
  }
  puVar1 = (uint *)0x0;
LAB_180634372:
  if (puVar1 == (uint *)0x0) {
    puVar1 = *(uint **)(*(longlong *)(param_1 + 0x150) + *(longlong *)(param_1 + 0x158) * 8);
  }
  return puVar1[1];
}




/* get_monster_usage_strike_action @ 0x1806343a0 */

void get_monster_usage_strike_action(undefined4 *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined **local_c8;
  char *local_c0;
  int local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  int local_98;
  ulonglong local_90;
  undefined **local_88;
  char *local_80;
  int local_78;
  ulonglong local_70;
  undefined **local_68;
  char *local_60;
  int local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40 [3];
  
  local_48 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar10 = "body_part";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar5 + -0x180b1d187) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180634470:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_68,puVar8);
        break;
      }
      lVar7 = (longlong)"body_part" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180634470;
      }
    }
  }
  pcVar10 = local_60;
  if (local_58 == 8) {
    iVar1 = strcmp(local_60,"arm_left");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 3) = 6;
    }
    else {
LAB_18063464b:
      pcVar5 = "";
      if (pcVar10 != (char *)0x0) {
        pcVar5 = pcVar10;
      }
      FUN_180722320("Invalid body_part: %s.",pcVar5);
    }
  }
  else if (local_58 == 9) {
    iVar1 = strcmp(local_60,"arm_right");
    if (iVar1 != 0) goto LAB_18063464b;
    *(undefined1 *)(param_1 + 3) = 7;
  }
  else {
    pcVar6 = pcVar11;
    pcVar5 = pcVar11;
    if (local_58 == 4) {
      do {
        pcVar3 = pcVar6 + 1;
        if (local_60[(longlong)pcVar6] != pcVar6[0x180af7d98]) goto LAB_1806345e0;
        pcVar6 = pcVar3;
      } while (pcVar3 != (char *)0x5);
      *(undefined1 *)(param_1 + 3) = 8;
    }
    else if (local_58 == 7) {
      do {
        pcVar6 = pcVar5 + 1;
        if (local_60[(longlong)pcVar5] != pcVar5[0x180af7e18]) goto LAB_18063464b;
        pcVar5 = pcVar6;
      } while (pcVar6 != &DAT_00000008);
      *(undefined1 *)(param_1 + 3) = 3;
    }
    else if (local_58 == 0xd) {
      iVar1 = strcmp(local_60,"shoulder_left");
      if (iVar1 != 0) goto LAB_18063464b;
      *(undefined1 *)(param_1 + 3) = 4;
    }
    else if (local_58 == 0xe) {
      iVar1 = strcmp(local_60,"shoulder_right");
      if (iVar1 != 0) goto LAB_18063464b;
      *(undefined1 *)(param_1 + 3) = 5;
    }
    else if (local_58 == 5) {
      do {
        pcVar6 = pcVar5 + 1;
        if (local_60[(longlong)pcVar5] != pcVar5[0x180af7df0]) goto LAB_18063464b;
        pcVar5 = pcVar6;
      } while (pcVar6 != (char *)0x6);
      *(undefined1 *)(param_1 + 3) = 2;
    }
    else {
      if (local_58 != 4) goto LAB_18063464b;
LAB_1806345e0:
      do {
        pcVar3 = pcVar5 + 1;
        pcVar6 = pcVar11;
        if (local_60[(longlong)pcVar5] != pcVar5[0x180af7d34]) goto LAB_180634610;
        pcVar5 = pcVar3;
      } while (pcVar3 != (char *)0x5);
      *(undefined1 *)(param_1 + 3) = 0;
    }
  }
  goto LAB_180634661;
  while (pcVar6 = pcVar3, pcVar3 != (char *)0x5) {
LAB_180634610:
    pcVar3 = pcVar6 + 1;
    pcVar5 = pcVar11;
    if (local_60[(longlong)pcVar6] != pcVar6[0x180af7d2c]) goto LAB_180634630;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  goto LAB_180634661;
  while (pcVar5 = pcVar6, pcVar6 != (char *)0x5) {
LAB_180634630:
    pcVar6 = pcVar5 + 1;
    if (local_60[(longlong)pcVar5] != pcVar5[0x180aee4e4]) goto LAB_18063464b;
  }
  *(undefined1 *)(param_1 + 3) = 0xff;
LAB_180634661:
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar10 = "direction";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar5 + -0x180b1d0e7) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_1806346e4:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_88,puVar8);
        break;
      }
      lVar7 = (longlong)"direction" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_1806346e4;
      }
    }
  }
  pcVar10 = local_80;
  uVar2 = 0xffffffff;
  pcVar3 = pcVar11;
  pcVar5 = pcVar11;
  pcVar6 = pcVar11;
  if (local_78 == 4) {
    do {
      pcVar4 = pcVar3 + 1;
      if (local_80[(longlong)pcVar3] != pcVar3[0x180b1cafc]) goto LAB_1806347c3;
      pcVar3 = pcVar4;
    } while (pcVar4 != (char *)0x5);
    param_1[2] = 0;
  }
  else if (local_78 == 5) {
    do {
      pcVar3 = pcVar5 + 1;
      if (local_80[(longlong)pcVar5] != pcVar5[0x180b1caf4]) goto LAB_180634790;
      pcVar5 = pcVar3;
    } while (pcVar3 != (char *)0x6);
    param_1[2] = 1;
  }
  else if (local_78 == 4) {
LAB_1806347c3:
    do {
      pcVar3 = pcVar6 + 1;
      if (local_80[(longlong)pcVar6] != pcVar6[0x180b1d110]) goto LAB_180634880;
      pcVar6 = pcVar3;
    } while (pcVar3 != (char *)0x5);
    param_1[2] = 5;
  }
  else {
    if (local_78 == 0xb) {
      iVar1 = strcmp(local_80,"front_right");
      if (iVar1 == 0) {
        param_1[2] = 4;
        goto LAB_1806348af;
      }
    }
    else if (local_78 == 10) {
      iVar1 = strcmp(local_80,"front_left");
      if (iVar1 == 0) {
        param_1[2] = 3;
        goto LAB_1806348af;
      }
      iVar1 = strcmp(pcVar10,"back_right");
      if (iVar1 == 0) {
        param_1[2] = 7;
        goto LAB_1806348af;
      }
    }
    else if (local_78 == 9) {
      iVar1 = strcmp(local_80,"back_left");
      if (iVar1 == 0) {
        param_1[2] = 6;
        goto LAB_1806348af;
      }
    }
    else if (local_78 == 4) {
LAB_180634880:
      do {
        pcVar6 = pcVar5 + 1;
        if (local_80[(longlong)pcVar5] != pcVar5[0x180aee4e4]) goto LAB_180634899;
        pcVar5 = pcVar6;
      } while (pcVar6 != (char *)0x5);
      param_1[2] = 0xffffffff;
      goto LAB_1806348af;
    }
LAB_180634899:
    pcVar5 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar5 = pcVar10;
    }
    FUN_180722320("Invalid direction: %s.",pcVar5);
  }
LAB_1806348af:
  xml_format_hex_uint(param_2,"impact",param_1 + 4);
  tixml_helper_get_bool_attribute(param_2,"is_heavy",(longlong)param_1 + 0x15);
  tixml_helper_get_bool_attribute(param_2,"is_left_stance",param_1 + 5);
  tixml_helper_get_bool_attribute(param_2,"is_moving",(longlong)param_1 + 0x16);
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar10 = "action";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar5 + -0x180b1783f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180634994:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_c8,puVar8);
        break;
      }
      lVar7 = (longlong)"action" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180634994;
      }
    }
  }
  if (0 < local_b8) {
    if (((local_b8 != 8) || (iVar1 = strcmp(local_c0,"act_none"), iVar1 != 0)) &&
       (FUN_180489130(&DAT_180da4e70,local_40,&local_c8),
       local_40[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar2 = *(undefined4 *)(local_40[0] + 0x20);
    }
    param_1[1] = uVar2;
  }
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = 0;
  local_98 = 0;
  pcVar10 = "mount_id";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  puVar9 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar9 == (undefined8 *)0x0) {
LAB_180634aad:
      if (0 < local_98) {
        uVar2 = get_monster_usage_set_index(&DAT_180da4d90,&local_a8);
        *param_1 = uVar2;
      }
      local_a8 = rglVarString::vftable;
      if (local_a0 != 0) {
        FUN_18074b280();
      }
      local_a0 = 0;
      local_90 = local_90 & 0xffffffff00000000;
      local_a8 = rglString_base::vftable;
      local_c8 = rglVarString::vftable;
      if (local_c0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_c0 = (char *)0x0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
      local_88 = rglVarString::vftable;
      if (local_80 != (char *)0x0) {
        FUN_18074b280();
      }
      local_80 = (char *)0x0;
      local_70 = local_70 & 0xffffffff00000000;
      local_88 = rglString_base::vftable;
      local_68 = rglVarString::vftable;
      if (local_60 != (char *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar5 + -0x180b1cb5f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180634a94:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_a8,puVar8);
        goto LAB_180634aad;
      }
      lVar7 = (longlong)"mount_id" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180634a94;
      }
    }
    puVar9 = (undefined8 *)puVar9[6];
  } while( true );
  while (pcVar6 = pcVar5, pcVar5 != (char *)0x6) {
LAB_180634790:
    pcVar5 = pcVar6 + 1;
    if (local_80[(longlong)pcVar6] != pcVar6[0x180b1d118]) goto LAB_180634899;
  }
  param_1[2] = 2;
  goto LAB_1806348af;
}




/* get_monster_usage_movement_action @ 0x180634b70 */

void get_monster_usage_movement_action(undefined4 *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined **local_c8;
  char *local_c0;
  int local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  int local_98;
  ulonglong local_90;
  undefined **local_88;
  longlong local_80;
  int local_78;
  ulonglong local_70;
  undefined **local_68;
  char *local_60;
  int local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40 [3];
  
  local_48 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar10 = "direction";
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar5 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar5 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar5 != (char *)0x0) {
      pcVar3 = pcVar5;
    }
    if (pcVar10 == pcVar6 + -0x180b1d0e7) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180634c40:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_68,puVar8);
        break;
      }
      lVar7 = (longlong)"direction" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180634c40;
      }
    }
  }
  pcVar10 = local_60;
  uVar2 = 0xffffffff;
  pcVar3 = pcVar11;
  pcVar6 = pcVar11;
  pcVar5 = pcVar11;
  if (local_58 == 4) {
    do {
      pcVar4 = pcVar3 + 1;
      if (local_60[(longlong)pcVar3] != pcVar3[0x180b1cafc]) goto LAB_180634d12;
      pcVar3 = pcVar4;
    } while (pcVar4 != (char *)0x5);
    param_1[1] = 0;
  }
  else if (local_58 == 5) {
    do {
      pcVar3 = pcVar6 + 1;
      if (local_60[(longlong)pcVar6] != pcVar6[0x180b1caf4]) goto LAB_180634ce0;
      pcVar6 = pcVar3;
    } while (pcVar3 != (char *)0x6);
    param_1[1] = 1;
  }
  else if (local_58 == 4) {
LAB_180634d12:
    do {
      pcVar3 = pcVar5 + 1;
      if (local_60[(longlong)pcVar5] != pcVar5[0x180b1d110]) goto LAB_180634dd0;
      pcVar5 = pcVar3;
    } while (pcVar3 != (char *)0x5);
    param_1[1] = 5;
  }
  else {
    if (local_58 == 0xb) {
      iVar1 = strcmp(local_60,"front_right");
      if (iVar1 == 0) {
        param_1[1] = 4;
        goto LAB_180634e02;
      }
    }
    else if (local_58 == 10) {
      iVar1 = strcmp(local_60,"front_left");
      if (iVar1 == 0) {
        param_1[1] = 3;
        goto LAB_180634e02;
      }
      iVar1 = strcmp(pcVar10,"back_right");
      if (iVar1 == 0) {
        param_1[1] = 7;
        goto LAB_180634e02;
      }
    }
    else if (local_58 == 9) {
      iVar1 = strcmp(local_60,"back_left");
      if (iVar1 == 0) {
        param_1[1] = 6;
        goto LAB_180634e02;
      }
    }
    else if (local_58 == 4) {
LAB_180634dd0:
      do {
        pcVar5 = pcVar6 + 1;
        if (local_60[(longlong)pcVar6] != pcVar6[0x180aee4e4]) goto LAB_180634de8;
        pcVar6 = pcVar5;
      } while (pcVar5 != (char *)0x5);
      param_1[1] = 0xffffffff;
      goto LAB_180634e02;
    }
LAB_180634de8:
    pcVar6 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar6 = pcVar10;
    }
    FUN_180722320("Invalid direction: %s.",pcVar6);
  }
  goto LAB_180634e02;
  while (pcVar5 = pcVar6, pcVar6 != (char *)0x6) {
LAB_180634ce0:
    pcVar6 = pcVar5 + 1;
    if (local_60[(longlong)pcVar5] != pcVar5[0x180b1d118]) goto LAB_180634de8;
  }
  param_1[1] = 2;
LAB_180634e02:
  xml_format_hex_uint(param_2,&DAT_180b1cbe0,param_1 + 2);
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = 0;
  local_98 = 0;
  pcVar10 = "turn_direction";
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar5 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar5 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar5 != (char *)0x0) {
      pcVar3 = pcVar5;
    }
    if (pcVar10 == pcVar6 + -0x180b1d28f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180634ea4:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_a8,puVar8);
        break;
      }
      lVar7 = (longlong)"turn_direction" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180634ea4;
      }
    }
  }
  pcVar10 = pcVar11;
  if (local_98 == 4) {
    do {
      pcVar6 = pcVar10 + 1;
      if (pcVar10[local_a0] != pcVar10[0x180b1cafc]) goto LAB_180634f2d;
      pcVar10 = pcVar6;
    } while (pcVar6 != (char *)0x5);
    param_1[3] = 0;
  }
  else if (local_98 == 5) {
    do {
      pcVar6 = pcVar10 + 1;
      if (pcVar10[local_a0] != pcVar10[0x180b1caf4]) goto LAB_180634f2d;
      pcVar10 = pcVar6;
    } while (pcVar6 != (char *)0x6);
    param_1[3] = 1;
  }
  else {
LAB_180634f2d:
    param_1[3] = 0xffffffff;
  }
  tixml_helper_get_bool_attribute(param_2,"is_left_foot",param_1 + 4);
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar10 = "action";
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar5 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar5 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar5 != (char *)0x0) {
      pcVar3 = pcVar5;
    }
    if (pcVar10 == pcVar6 + -0x180b1783f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180634fd4:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_c8,puVar8);
        break;
      }
      lVar7 = (longlong)"action" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180634fd4;
      }
    }
  }
  if (0 < local_b8) {
    if (((local_b8 != 8) || (iVar1 = strcmp(local_c0,"act_none"), iVar1 != 0)) &&
       (FUN_180489130(&DAT_180da4e70,local_40,&local_c8),
       local_40[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar2 = *(undefined4 *)(local_40[0] + 0x20);
    }
    param_1[5] = uVar2;
  }
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  pcVar10 = "mount_id";
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar10 != '\0');
  puVar9 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar9 == (undefined8 *)0x0) {
LAB_1806350ed:
      if (0 < local_78) {
        uVar2 = get_monster_usage_set_index(&DAT_180da4d90,&local_88);
        *param_1 = uVar2;
      }
      local_88 = rglVarString::vftable;
      if (local_80 != 0) {
        FUN_18074b280();
      }
      local_80 = 0;
      local_70 = local_70 & 0xffffffff00000000;
      local_88 = rglString_base::vftable;
      local_c8 = rglVarString::vftable;
      if (local_c0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_c0 = (char *)0x0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
      local_a8 = rglVarString::vftable;
      if (local_a0 != 0) {
        FUN_18074b280();
      }
      local_a0 = 0;
      local_90 = local_90 & 0xffffffff00000000;
      local_a8 = rglString_base::vftable;
      local_68 = rglVarString::vftable;
      if (local_60 != (char *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar5 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar5 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar5 != (char *)0x0) {
      pcVar3 = pcVar5;
    }
    if (pcVar10 == pcVar6 + -0x180b1cb5f) {
      pcVar10 = pcVar3 + (longlong)pcVar10;
      if (pcVar10 <= pcVar3) {
LAB_1806350d4:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_88,puVar8);
        goto LAB_1806350ed;
      }
      lVar7 = (longlong)"mount_id" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_1806350d4;
      }
    }
    puVar9 = (undefined8 *)puVar9[6];
  } while( true );
}




/* get_monster_usage_jump_action @ 0x1806351b0 */

void get_monster_usage_jump_action(undefined4 *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined **local_c8;
  char *local_c0;
  int local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  int local_98;
  ulonglong local_90;
  undefined **local_88;
  char *local_80;
  int local_78;
  ulonglong local_70;
  undefined **local_68;
  undefined1 *local_60;
  int local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40 [3];
  
  local_48 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  pcVar10 = "jump_state";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1d2a7) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180635280:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_68,puVar8);
        break;
      }
      lVar7 = (longlong)"jump_state" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180635280;
      }
    }
  }
  uVar2 = 0xffffffff;
  pcVar10 = pcVar11;
  if (local_58 == 5) {
    do {
      pcVar4 = pcVar10 + 1;
      if (pcVar10[(longlong)local_60] != pcVar10[0x180b0818c]) goto LAB_18063537a;
      pcVar10 = pcVar4;
    } while (pcVar4 != (char *)0x6);
    param_1[1] = 0;
  }
  else if (local_58 == 4) {
    do {
      pcVar4 = pcVar10 + 1;
      if (pcVar10[(longlong)local_60] != pcVar10[0x180b1d2a0]) goto LAB_18063537a;
      pcVar10 = pcVar4;
    } while (pcVar4 != (char *)0x5);
    param_1[1] = 1;
  }
  else if (local_58 == 3) {
    do {
      pcVar4 = pcVar10 + 1;
      if (pcVar10[(longlong)local_60] != pcVar10[0x180b08188]) goto LAB_18063537a;
      pcVar10 = pcVar4;
    } while (pcVar4 != &DAT_00000004);
    param_1[1] = 2;
  }
  else if (local_58 == 7) {
    do {
      pcVar4 = pcVar10 + 1;
      if (pcVar10[(longlong)local_60] != pcVar10[0x180b0c0d0]) goto LAB_18063537a;
      pcVar10 = pcVar4;
    } while (pcVar4 != &DAT_00000008);
    param_1[1] = 0xffffffff;
  }
  else {
LAB_18063537a:
    puVar8 = &DAT_180a6d643;
    if (local_60 != (undefined1 *)0x0) {
      puVar8 = local_60;
    }
    FUN_180722320("Invalid jump_state: %s.",puVar8);
  }
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar10 = "direction";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1d0e7) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180635414:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_88,puVar8);
        break;
      }
      lVar7 = (longlong)"direction" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180635414;
      }
    }
  }
  pcVar10 = local_80;
  pcVar3 = pcVar11;
  pcVar4 = pcVar11;
  pcVar6 = pcVar11;
  if (local_78 == 4) {
    do {
      pcVar5 = pcVar3 + 1;
      if (local_80[(longlong)pcVar3] != pcVar3[0x180b1cafc]) goto LAB_1806354e3;
      pcVar3 = pcVar5;
    } while (pcVar5 != (char *)0x5);
    param_1[2] = 0;
  }
  else if (local_78 == 5) {
    do {
      pcVar3 = pcVar4 + 1;
      if (local_80[(longlong)pcVar4] != pcVar4[0x180b1caf4]) goto LAB_1806354b0;
      pcVar4 = pcVar3;
    } while (pcVar3 != (char *)0x6);
    param_1[2] = 1;
  }
  else if (local_78 == 4) {
LAB_1806354e3:
    do {
      pcVar3 = pcVar6 + 1;
      if (local_80[(longlong)pcVar6] != pcVar6[0x180b1d110]) goto LAB_1806355a0;
      pcVar6 = pcVar3;
    } while (pcVar3 != (char *)0x5);
    param_1[2] = 5;
  }
  else {
    if (local_78 == 0xb) {
      iVar1 = strcmp(local_80,"front_right");
      if (iVar1 == 0) {
        param_1[2] = 4;
        goto LAB_1806355cf;
      }
    }
    else if (local_78 == 10) {
      iVar1 = strcmp(local_80,"front_left");
      if (iVar1 == 0) {
        param_1[2] = 3;
        goto LAB_1806355cf;
      }
      iVar1 = strcmp(pcVar10,"back_right");
      if (iVar1 == 0) {
        param_1[2] = 7;
        goto LAB_1806355cf;
      }
    }
    else if (local_78 == 9) {
      iVar1 = strcmp(local_80,"back_left");
      if (iVar1 == 0) {
        param_1[2] = 6;
        goto LAB_1806355cf;
      }
    }
    else if (local_78 == 4) {
LAB_1806355a0:
      do {
        pcVar6 = pcVar4 + 1;
        if (local_80[(longlong)pcVar4] != pcVar4[0x180aee4e4]) goto LAB_1806355b9;
        pcVar4 = pcVar6;
      } while (pcVar6 != (char *)0x5);
      param_1[2] = 0xffffffff;
      goto LAB_1806355cf;
    }
LAB_1806355b9:
    pcVar4 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar4 = pcVar10;
    }
    FUN_180722320("Invalid direction: %s.",pcVar4);
  }
  goto LAB_1806355cf;
  while (pcVar6 = pcVar4, pcVar4 != (char *)0x6) {
LAB_1806354b0:
    pcVar4 = pcVar6 + 1;
    if (local_80[(longlong)pcVar6] != pcVar6[0x180b1d118]) goto LAB_1806355b9;
  }
  param_1[2] = 2;
LAB_1806355cf:
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar10 = "action";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1783f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180635664:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_c8,puVar8);
        break;
      }
      lVar7 = (longlong)"action" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180635664;
      }
    }
  }
  if (0 < local_b8) {
    if (((local_b8 != 8) || (iVar1 = strcmp(local_c0,"act_none"), iVar1 != 0)) &&
       (FUN_180489130(&DAT_180da4e70,local_40,&local_c8),
       local_40[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar2 = *(undefined4 *)(local_40[0] + 0x20);
    }
    param_1[4] = uVar2;
  }
  tixml_helper_get_bool_attribute(param_2,"is_left_stance",param_1 + 3);
  tixml_helper_get_bool_attribute(param_2,"is_hard",(longlong)param_1 + 0xd);
  tixml_helper_get_bool_attribute(param_2,"is_moving",(longlong)param_1 + 0xe);
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = 0;
  local_98 = 0;
  pcVar10 = "mount_id";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  puVar9 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar9 == (undefined8 *)0x0) {
LAB_1806357ae:
      if (0 < local_98) {
        uVar2 = get_monster_usage_set_index(&DAT_180da4d90,&local_a8);
        *param_1 = uVar2;
      }
      local_a8 = rglVarString::vftable;
      if (local_a0 != 0) {
        FUN_18074b280();
      }
      local_a0 = 0;
      local_90 = local_90 & 0xffffffff00000000;
      local_a8 = rglString_base::vftable;
      local_c8 = rglVarString::vftable;
      if (local_c0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_c0 = (char *)0x0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
      local_88 = rglVarString::vftable;
      if (local_80 != (char *)0x0) {
        FUN_18074b280();
      }
      local_80 = (char *)0x0;
      local_70 = local_70 & 0xffffffff00000000;
      local_88 = rglString_base::vftable;
      local_68 = rglVarString::vftable;
      if (local_60 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1cb5f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180635795:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_a8,puVar8);
        goto LAB_1806357ae;
      }
      lVar7 = (longlong)"mount_id" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180635795;
      }
    }
    puVar9 = (undefined8 *)puVar9[6];
  } while( true );
}




/* get_monster_usage_fall_action @ 0x180635870 */

void get_monster_usage_fall_action(undefined4 *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  ulonglong local_d0;
  undefined **local_c8;
  longlong local_c0;
  int local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  char *local_a0;
  int local_98;
  ulonglong local_90;
  undefined **local_88;
  char *local_80;
  int local_78;
  ulonglong local_70;
  undefined **local_68;
  char *local_60;
  int local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40 [3];
  
  local_48 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar10 = "direction";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1d0e7) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180635940:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_68,puVar8);
        break;
      }
      lVar7 = (longlong)"direction" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180635940;
      }
    }
  }
  pcVar10 = local_60;
  pcVar6 = pcVar11;
  pcVar4 = pcVar11;
  if (local_58 == 4) {
    do {
      pcVar3 = pcVar6 + 1;
      if (local_60[(longlong)pcVar6] != pcVar6[0x180b1cafc]) goto LAB_180635a22;
      pcVar6 = pcVar3;
    } while (pcVar3 != (char *)0x5);
    param_1[3] = 0;
  }
  else if (local_58 == 5) {
    do {
      pcVar3 = pcVar4 + 1;
      if (local_60[(longlong)pcVar4] != pcVar4[0x180b1caf4]) goto LAB_1806359f0;
      pcVar4 = pcVar3;
    } while (pcVar3 != (char *)0x6);
    param_1[3] = 1;
  }
  else if (local_58 == 4) {
LAB_180635a22:
    do {
      pcVar6 = pcVar4 + 1;
      if (local_60[(longlong)pcVar4] != pcVar4[0x180b1d110]) goto LAB_180635ac0;
      pcVar4 = pcVar6;
    } while (pcVar6 != (char *)0x5);
    param_1[3] = 5;
  }
  else if (local_58 == 0xb) {
    iVar1 = strcmp(local_60,"front_right");
    if (iVar1 == 0) {
      param_1[3] = 4;
    }
    else {
LAB_180635ac0:
      pcVar4 = "";
      if (pcVar10 != (char *)0x0) {
        pcVar4 = pcVar10;
      }
      FUN_180722320("Invalid direction: %s.",pcVar4);
    }
  }
  else if (local_58 == 10) {
    iVar1 = strcmp(local_60,"front_left");
    if (iVar1 == 0) {
      param_1[3] = 3;
    }
    else {
      iVar1 = strcmp(pcVar10,"back_right");
      if (iVar1 != 0) goto LAB_180635ac0;
      param_1[3] = 7;
    }
  }
  else {
    if ((local_58 != 9) || (iVar1 = strcmp(local_60,"back_left"), iVar1 != 0)) goto LAB_180635ac0;
    param_1[3] = 6;
  }
  goto LAB_180635ad6;
  while (pcVar6 = pcVar4, pcVar4 != (char *)0x6) {
LAB_1806359f0:
    pcVar4 = pcVar6 + 1;
    if (local_60[(longlong)pcVar6] != pcVar6[0x180b1d118]) goto LAB_180635ac0;
  }
  param_1[3] = 2;
LAB_180635ad6:
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar10 = "action";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1783f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180635b60:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_e8,puVar8);
        break;
      }
      lVar7 = (longlong)"action" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180635b60;
      }
    }
  }
  if (0 < local_d8) {
    if (((local_d8 == 8) && (iVar1 = strcmp(local_e0,"act_none"), iVar1 == 0)) ||
       (FUN_180489130(&DAT_180da4e70,local_40,&local_e8),
       local_40[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(undefined4 *)(local_40[0] + 0x20);
    }
    *param_1 = uVar2;
  }
  tixml_helper_get_bool_attribute(param_2,"is_left_stance",(longlong)param_1 + 0x11);
  tixml_helper_get_bool_attribute(param_2,"is_heavy",param_1 + 4);
  tixml_helper_get_bool_attribute(param_2,"is_moving",(longlong)param_1 + 0x12);
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar10 = "death_type";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1d26f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180635c94:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_88,puVar8);
        break;
      }
      lVar7 = (longlong)"death_type" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180635c94;
      }
    }
  }
  pcVar10 = local_80;
  pcVar6 = pcVar11;
  pcVar4 = pcVar11;
  if (local_78 == 5) {
    do {
      pcVar3 = pcVar6 + 1;
      if (local_80[(longlong)pcVar6] != pcVar6[0x180b1d268]) goto LAB_180635d90;
      pcVar6 = pcVar3;
    } while (pcVar3 != (char *)0x6);
    param_1[2] = 0;
  }
  else {
    pcVar3 = pcVar11;
    if (local_78 == 4) {
      do {
        pcVar5 = pcVar3 + 1;
        if (local_80[(longlong)pcVar3] != pcVar3[0x180b1d2e0]) goto LAB_180635d62;
        pcVar3 = pcVar5;
      } while (pcVar5 != (char *)0x5);
      param_1[2] = 4;
    }
    else if (local_78 == 6) {
      do {
        pcVar6 = pcVar4 + 1;
        if (local_80[(longlong)pcVar4] != pcVar4[0x180aff924]) goto LAB_180635e20;
        pcVar4 = pcVar6;
      } while (pcVar6 != &DAT_00000007);
      param_1[2] = 5;
    }
    else if (local_78 == 4) {
LAB_180635d62:
      do {
        pcVar3 = pcVar6 + 1;
        if (local_80[(longlong)pcVar6] != pcVar6[0x180b0dba0]) goto LAB_180635dc2;
        pcVar6 = pcVar3;
      } while (pcVar3 != (char *)0x5);
      param_1[2] = 6;
    }
    else if (local_78 == 5) {
LAB_180635d90:
      do {
        pcVar6 = pcVar4 + 1;
        if (local_80[(longlong)pcVar4] != pcVar4[0x180af7e20]) goto LAB_180635e20;
        pcVar4 = pcVar6;
      } while (pcVar6 != (char *)0x6);
      param_1[2] = 0xffffffff;
    }
    else if (local_78 == 4) {
LAB_180635dc2:
      do {
        pcVar6 = pcVar4 + 1;
        if (local_80[(longlong)pcVar4] != pcVar4[0x180b1d2d8]) goto LAB_180635e20;
        pcVar4 = pcVar6;
      } while (pcVar6 != (char *)0x5);
      param_1[2] = 1;
    }
    else if (local_78 == 9) {
      iVar1 = strcmp(local_80,"collision");
      if (iVar1 == 0) {
        param_1[2] = 2;
      }
      else {
LAB_180635e20:
        pcVar4 = "";
        if (pcVar10 != (char *)0x0) {
          pcVar4 = pcVar10;
        }
        FUN_180722320("Invalid death_type: %s.",pcVar4);
      }
    }
    else {
      if ((local_78 != 10) || (iVar1 = strcmp(local_80,"knock_back"), iVar1 != 0))
      goto LAB_180635e20;
      param_1[2] = 3;
    }
  }
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar10 = "body_part";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1d187) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180635eb7:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_a8,puVar8);
        break;
      }
      lVar7 = (longlong)"body_part" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180635eb7;
      }
    }
  }
  pcVar10 = local_a0;
  if (local_98 == 8) {
    iVar1 = strcmp(local_a0,"arm_left");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 1) = 6;
      goto LAB_18063609f;
    }
  }
  else if (local_98 == 9) {
    iVar1 = strcmp(local_a0,"arm_right");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 1) = 7;
      goto LAB_18063609f;
    }
  }
  else {
    pcVar6 = pcVar11;
    pcVar4 = pcVar11;
    if (local_98 == 4) {
      do {
        pcVar3 = pcVar6 + 1;
        if (local_a0[(longlong)pcVar6] != pcVar6[0x180af7d98]) goto LAB_180636020;
        pcVar6 = pcVar3;
      } while (pcVar3 != (char *)0x5);
      *(undefined1 *)(param_1 + 1) = 8;
      goto LAB_18063609f;
    }
    if (local_98 == 7) {
      do {
        pcVar6 = pcVar4 + 1;
        if (local_a0[(longlong)pcVar4] != pcVar4[0x180af7e18]) goto LAB_180636089;
        pcVar4 = pcVar6;
      } while (pcVar6 != &DAT_00000008);
      *(undefined1 *)(param_1 + 1) = 3;
      goto LAB_18063609f;
    }
    if (local_98 == 0xd) {
      iVar1 = strcmp(local_a0,"shoulder_left");
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 1) = 4;
        goto LAB_18063609f;
      }
    }
    else if (local_98 == 0xe) {
      iVar1 = strcmp(local_a0,"shoulder_right");
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 1) = 5;
        goto LAB_18063609f;
      }
    }
    else {
      if (local_98 == 5) {
        do {
          pcVar6 = pcVar4 + 1;
          if (local_a0[(longlong)pcVar4] != pcVar4[0x180af7df0]) goto LAB_180636089;
          pcVar4 = pcVar6;
        } while (pcVar6 != (char *)0x6);
        *(undefined1 *)(param_1 + 1) = 2;
        goto LAB_18063609f;
      }
      if (local_98 == 4) {
LAB_180636020:
        do {
          pcVar3 = pcVar4 + 1;
          pcVar6 = pcVar11;
          if (local_a0[(longlong)pcVar4] != pcVar4[0x180af7d34]) goto LAB_180636043;
          pcVar4 = pcVar3;
        } while (pcVar3 != (char *)0x5);
        *(undefined1 *)(param_1 + 1) = 0;
        goto LAB_18063609f;
      }
    }
  }
LAB_180636089:
  pcVar4 = "";
  if (pcVar10 != (char *)0x0) {
    pcVar4 = pcVar10;
  }
  FUN_180722320("Invalid body_part: %s.",pcVar4);
LAB_18063609f:
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = 0;
  local_b8 = 0;
  pcVar10 = "mount_id";
  do {
    pcVar4 = pcVar10;
    pcVar10 = pcVar4 + 1;
  } while (*pcVar10 != '\0');
  puVar9 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar9 == (undefined8 *)0x0) {
LAB_18063614d:
      if (0 < local_b8) {
        uVar2 = get_monster_usage_set_index(&DAT_180da4d90,&local_c8);
        param_1[5] = uVar2;
      }
      local_c8 = rglVarString::vftable;
      if (local_c0 != 0) {
        FUN_18074b280();
      }
      local_c0 = 0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
      local_a8 = rglVarString::vftable;
      if (local_a0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_a0 = (char *)0x0;
      local_90 = local_90 & 0xffffffff00000000;
      local_a8 = rglString_base::vftable;
      local_88 = rglVarString::vftable;
      if (local_80 != (char *)0x0) {
        FUN_18074b280();
      }
      local_80 = (char *)0x0;
      local_70 = local_70 & 0xffffffff00000000;
      local_88 = rglString_base::vftable;
      local_e8 = rglVarString::vftable;
      if (local_e0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_e0 = (char *)0x0;
      local_d0 = local_d0 & 0xffffffff00000000;
      local_e8 = rglString_base::vftable;
      local_68 = rglVarString::vftable;
      if (local_60 != (char *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar4 + -0x180b1cb5f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180636134:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_c8,puVar8);
        goto LAB_18063614d;
      }
      lVar7 = (longlong)"mount_id" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180636134;
      }
    }
    puVar9 = (undefined8 *)puVar9[6];
  } while( true );
  while (pcVar6 = pcVar3, pcVar3 != (char *)0x5) {
LAB_180636043:
    pcVar3 = pcVar6 + 1;
    pcVar4 = pcVar11;
    if (local_a0[(longlong)pcVar6] != pcVar6[0x180af7d2c]) goto LAB_180636070;
  }
  *(undefined1 *)(param_1 + 1) = 1;
  goto LAB_18063609f;
  while (pcVar4 = pcVar6, pcVar6 != (char *)0x5) {
LAB_180636070:
    pcVar6 = pcVar4 + 1;
    if (local_a0[(longlong)pcVar4] != pcVar4[0x180aee4e4]) goto LAB_180636089;
  }
  *(undefined1 *)(param_1 + 1) = 0xff;
  goto LAB_18063609f;
}




/* get_monster_usage_mounting_action @ 0x180636230 */

void get_monster_usage_mounting_action(undefined4 *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  longlong local_a0 [2];
  undefined **local_90;
  char *local_88;
  int local_80;
  ulonglong local_78;
  undefined **local_70;
  longlong local_68;
  int local_60;
  ulonglong local_58;
  undefined **local_50;
  char *local_48;
  int local_40;
  undefined8 local_38;
  
  pcVar11 = (char *)0x0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar10 = "direction";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar5 + -0x180b1d0e7) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180636300:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_50,puVar8,pcVar10,puVar9,0xfffffffffffffffe);
        break;
      }
      lVar7 = (longlong)"direction" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180636300;
      }
    }
  }
  pcVar10 = local_48;
  uVar2 = 0xffffffff;
  pcVar3 = pcVar11;
  pcVar5 = pcVar11;
  pcVar6 = pcVar11;
  if (local_40 == 4) {
    do {
      pcVar4 = pcVar3 + 1;
      if (local_48[(longlong)pcVar3] != pcVar3[0x180b1cafc]) goto LAB_1806363d3;
      pcVar3 = pcVar4;
    } while (pcVar4 != (char *)0x5);
    param_1[2] = 0;
  }
  else if (local_40 == 5) {
    do {
      pcVar3 = pcVar5 + 1;
      if (local_48[(longlong)pcVar5] != pcVar5[0x180b1caf4]) goto LAB_1806363a0;
      pcVar5 = pcVar3;
    } while (pcVar3 != (char *)0x6);
    param_1[2] = 1;
  }
  else if (local_40 == 4) {
LAB_1806363d3:
    do {
      pcVar3 = pcVar6 + 1;
      if (local_48[(longlong)pcVar6] != pcVar6[0x180b1d110]) goto LAB_180636490;
      pcVar6 = pcVar3;
    } while (pcVar3 != (char *)0x5);
    param_1[2] = 5;
  }
  else {
    if (local_40 == 0xb) {
      iVar1 = strcmp(local_48,"front_right");
      if (iVar1 == 0) {
        param_1[2] = 4;
        goto LAB_1806364c3;
      }
    }
    else if (local_40 == 10) {
      iVar1 = strcmp(local_48,"front_left");
      if (iVar1 == 0) {
        param_1[2] = 3;
        goto LAB_1806364c3;
      }
      iVar1 = strcmp(pcVar10,"back_right");
      if (iVar1 == 0) {
        param_1[2] = 7;
        goto LAB_1806364c3;
      }
    }
    else if (local_40 == 9) {
      iVar1 = strcmp(local_48,"back_left");
      if (iVar1 == 0) {
        param_1[2] = 6;
        goto LAB_1806364c3;
      }
    }
    else if (local_40 == 4) {
LAB_180636490:
      do {
        pcVar6 = pcVar5 + 1;
        if (local_48[(longlong)pcVar5] != pcVar5[0x180aee4e4]) goto LAB_1806364a9;
        pcVar5 = pcVar6;
      } while (pcVar6 != (char *)0x5);
      param_1[2] = 0xffffffff;
      goto LAB_1806364c3;
    }
LAB_1806364a9:
    pcVar5 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar5 = pcVar10;
    }
    FUN_180722320("Invalid direction: %s.",pcVar5);
  }
  goto LAB_1806364c3;
  while (pcVar6 = pcVar5, pcVar5 != (char *)0x6) {
LAB_1806363a0:
    pcVar5 = pcVar6 + 1;
    if (local_48[(longlong)pcVar6] != pcVar6[0x180b1d118]) goto LAB_1806364a9;
  }
  param_1[2] = 2;
LAB_1806364c3:
  tixml_helper_get_bool_attribute(param_2,"is_mounted",param_1 + 1);
  tixml_helper_get_bool_attribute(param_2,"is_fast",(longlong)param_1 + 5);
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (char *)0x0;
  local_80 = 0;
  pcVar10 = "action";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[6]) {
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar5 + -0x180b1783f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180636574:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_90,puVar8);
        break;
      }
      lVar7 = (longlong)"action" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180636574;
      }
    }
  }
  if (0 < local_80) {
    if (((local_80 != 8) || (iVar1 = strcmp(local_88,"act_none"), iVar1 != 0)) &&
       (FUN_180489130(&DAT_180da4e70,local_a0,&local_90),
       local_a0[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
      uVar2 = *(undefined4 *)(local_a0[0] + 0x20);
    }
    param_1[3] = uVar2;
  }
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = 0;
  local_60 = 0;
  pcVar10 = "mount_id";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  puVar9 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar9 == (undefined8 *)0x0) {
LAB_18063668d:
      if (0 < local_60) {
        uVar2 = get_monster_usage_set_index(&DAT_180da4d90,&local_70);
        *param_1 = uVar2;
      }
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      local_68 = 0;
      local_58 = local_58 & 0xffffffff00000000;
      local_70 = rglString_base::vftable;
      local_90 = rglVarString::vftable;
      if (local_88 != (char *)0x0) {
        FUN_18074b280();
      }
      local_88 = (char *)0x0;
      local_78 = local_78 & 0xffffffff00000000;
      local_90 = rglString_base::vftable;
      local_50 = rglVarString::vftable;
      if (local_48 != (char *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar6 = (char *)*puVar9;
    pcVar10 = pcVar11;
    if (pcVar6 != (char *)0x0) {
      pcVar10 = (char *)puVar9[2];
    }
    pcVar3 = &DAT_180e57a6c;
    if (pcVar6 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (pcVar10 == pcVar5 + -0x180b1cb5f) {
      pcVar10 = pcVar10 + (longlong)pcVar3;
      if (pcVar10 <= pcVar3) {
LAB_180636674:
        puVar8 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)puVar9[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_70,puVar8);
        goto LAB_18063668d;
      }
      lVar7 = (longlong)"mount_id" - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar7]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar10 <= pcVar3) goto LAB_180636674;
      }
    }
    puVar9 = (undefined8 *)puVar9[6];
  } while( true );
}




/* FUN_180636730 @ 0x180636730 */

void FUN_180636730(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    uVar3 = 0;
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        FUN_1806367a0(uVar3 + param_1);
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




/* FUN_1806367a0 @ 0x1806367a0 */

void FUN_1806367a0(undefined8 *param_1)

{
  FUN_1803bb6e0(param_1 + 0x29);
  if ((1 < (ulonglong)param_1[0x2b]) && (param_1[0x2a] != 0)) {
    FUN_18074b280();
  }
  FUN_1803bb6e0(param_1 + 0x23);
  if ((1 < (ulonglong)param_1[0x25]) && (param_1[0x24] != 0)) {
    FUN_18074b280();
  }
  FUN_1803bb6e0(param_1 + 0x1d);
  if ((1 < (ulonglong)param_1[0x1f]) && (param_1[0x1e] != 0)) {
    FUN_18074b280();
  }
  FUN_1803bb6e0(param_1 + 0x17);
  if ((1 < (ulonglong)param_1[0x19]) && (param_1[0x18] != 0)) {
    FUN_18074b280();
  }
  FUN_1803bb6e0(param_1 + 0x11);
  if ((1 < (ulonglong)param_1[0x13]) && (param_1[0x12] != 0)) {
    FUN_18074b280();
  }
  FUN_1803bb6e0(param_1 + 0xb);
  if ((1 < (ulonglong)param_1[0xd]) && (param_1[0xc] != 0)) {
    FUN_18074b280();
  }
  FUN_1803bb6e0(param_1 + 5);
  if ((1 < (ulonglong)param_1[7]) && (param_1[6] != 0)) {
    FUN_18074b280();
  }
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* read_action_types @ 0x180636920 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_action_types(longlong *param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  char (*pacVar6) [8];
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  longlong *plVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined1 *puVar15;
  uint uVar16;
  longlong lVar17;
  uint *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  char *pcVar21;
  undefined **ppuVar22;
  char *pcVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *puVar26;
  int iVar27;
  undefined1 *puVar28;
  undefined1 auStack_3278 [32];
  undefined **local_3258;
  char (*local_3250) [8];
  int local_3248;
  ulonglong local_3240;
  uint local_3238;
  longlong *local_3230;
  undefined8 *local_3228;
  undefined1 local_3220 [8];
  undefined8 *local_3218;
  ulonglong local_3210;
  undefined8 local_3208;
  undefined4 local_3200;
  undefined8 local_31fc;
  undefined4 local_31f4;
  undefined1 local_31f0 [8];
  undefined8 *local_31e8;
  ulonglong local_31e0;
  undefined8 local_31d8;
  undefined4 local_31d0;
  undefined8 local_31cc;
  undefined4 local_31c4;
  undefined1 local_31c0 [8];
  undefined8 *local_31b8;
  ulonglong local_31b0;
  undefined8 local_31a8;
  undefined4 local_31a0;
  undefined8 local_319c;
  undefined4 local_3194;
  undefined1 local_3190 [24];
  undefined **local_3178;
  longlong local_3170;
  undefined4 local_3160;
  undefined **local_3158;
  longlong local_3150;
  undefined4 local_3140;
  undefined **local_3138;
  longlong local_3130;
  undefined4 local_3120;
  undefined **local_3118;
  undefined1 *local_3110;
  undefined4 local_3100;
  undefined8 local_30f8;
  undefined8 local_30f0;
  undefined8 uStack_30e8;
  undefined8 local_30e0;
  undefined4 local_30d8;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  char *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18063693c;
  local_30f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3278;
  iVar27 = 0;
  local_3238 = 0;
  local_31a0 = 0x3f800000;
  local_3194 = 3;
  local_31b0 = 1;
  local_31b8 = &DAT_180cea000;
  local_31a8 = 0;
  local_319c = 0x40000000;
  local_31d0 = 0x3f800000;
  local_31c4 = 3;
  local_31e0 = 1;
  local_31e8 = &DAT_180cea000;
  local_31d8 = 0;
  local_31cc = 0x40000000;
  local_3200 = 0x3f800000;
  local_31f4 = 3;
  local_3210 = 1;
  local_3218 = &DAT_180cea000;
  local_3208 = 0;
  local_31fc = 0x40000000;
  local_3230 = param_1;
  uVar3 = FUN_180772ab0(&local_31a0,0x35);
  FUN_180254d90(local_31c0,uVar3);
  ppuVar22 = &PTR_s_actt_other_180adaa30;
  do {
    puVar1 = *ppuVar22;
    local_3258 = rglVarString::vftable;
    local_3240 = 0;
    local_3250 = (char (*) [8])0x0;
    local_3248 = 0;
    if (puVar1 != (undefined *)0x0) {
      lVar14 = -1;
      do {
        lVar17 = lVar14;
        lVar14 = lVar17 + 1;
      } while (puVar1[lVar14] != '\0');
      if ((int)lVar14 == 0) {
        local_3248 = 0;
      }
      else {
        uVar16 = (int)lVar17 + 2;
        uVar24 = uVar16;
        if ((int)uVar16 < 0x10) {
          uVar24 = 0x10;
        }
        puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar24,0x13);
        *puVar4 = 0;
        local_3250 = (char (*) [8])puVar4;
        uVar3 = FUN_18074b310(puVar4);
        local_3240 = CONCAT44(local_3240._4_4_,uVar3);
        memcpy(puVar4,puVar1,(ulonglong)uVar16);
        local_3248 = (int)lVar14;
      }
    }
    plVar5 = (longlong *)FUN_180253d50(local_31c0,local_3190);
    *(int *)(*plVar5 + 0x20) = iVar27;
    local_3258 = rglVarString::vftable;
    if (local_3250 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_3250 = (char (*) [8])0x0;
    local_3240 = local_3240 & 0xffffffff00000000;
    local_3258 = rglString_base::vftable;
    iVar27 = iVar27 + 1;
    ppuVar22 = ppuVar22 + 1;
  } while (iVar27 < 0x35);
  uVar3 = FUN_180772ab0(&local_31d0,0xb);
  FUN_180254d90(local_31f0,uVar3);
  pcVar23 = (char *)0x0;
  uVar24 = 0;
  ppuVar22 = &PTR_s_ud_attack_up_180ada9e0;
  pcVar21 = pcVar23;
  do {
    puVar1 = *ppuVar22;
    local_3258 = rglVarString::vftable;
    local_3240 = 0;
    local_3250 = (char (*) [8])0x0;
    local_3248 = 0;
    if (puVar1 != (undefined *)0x0) {
      lVar14 = -1;
      do {
        lVar17 = lVar14;
        lVar14 = lVar17 + 1;
      } while (puVar1[lVar14] != '\0');
      if ((int)lVar14 == 0) {
        local_3248 = 0;
      }
      else {
        uVar25 = (int)lVar17 + 2;
        uVar16 = uVar25;
        if ((int)uVar25 < 0x10) {
          uVar16 = 0x10;
        }
        local_3250 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
        *(undefined1 *)local_3250 = 0;
        uVar19 = (ulonglong)local_3250 & 0xffffffffffc00000;
        uVar16 = uVar24;
        if (uVar19 != 0) {
          lVar17 = ((longlong)local_3250 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
          puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
          if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
            uVar16 = puVar18[7];
            if (0x3ffffff < puVar18[7]) {
              uVar16 = *puVar18 << 0x10;
            }
          }
          else {
            uVar16 = puVar18[7];
            if (uVar16 < 0x4000000) {
              uVar20 = (ulonglong)uVar16;
            }
            else {
              uVar20 = (ulonglong)*puVar18 << 0x10;
            }
            if (0x3ffffff < uVar16) {
              uVar16 = *puVar18 << 0x10;
            }
            uVar16 = uVar16 - (int)(((longlong)local_3250 -
                                    (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) *
                                     0x10000 + uVar19)) % uVar20);
          }
        }
        local_3240 = CONCAT44(local_3240._4_4_,uVar16);
        memcpy(local_3250,puVar1,(ulonglong)uVar25);
        local_3248 = (int)lVar14;
      }
    }
    plVar5 = (longlong *)FUN_180253d50(local_31f0,local_3190);
    *(int *)(*plVar5 + 0x20) = (int)pcVar21;
    local_3258 = rglVarString::vftable;
    if (local_3250 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    uVar16 = (int)pcVar21 + 1;
    pcVar21 = (char *)(ulonglong)uVar16;
    ppuVar22 = ppuVar22 + 1;
  } while ((int)uVar16 < 10);
  local_3258 = rglVarString::vftable;
  local_3240 = 0;
  local_3250 = (char (*) [8])0x0;
  local_3248 = 0;
  local_3250 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*local_3250)[0] = '\0';
  uVar19 = (ulonglong)local_3250 & 0xffffffffffc00000;
  uVar16 = uVar24;
  if (uVar19 != 0) {
    lVar14 = ((longlong)local_3250 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
    puVar18 = (uint *)(lVar14 - (ulonglong)*(uint *)(lVar14 + 4));
    if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
      uVar16 = puVar18[7];
      if (0x3ffffff < puVar18[7]) {
        uVar16 = *puVar18 << 0x10;
      }
    }
    else {
      uVar16 = puVar18[7];
      if (uVar16 < 0x4000000) {
        uVar20 = (ulonglong)uVar16;
      }
      else {
        uVar20 = (ulonglong)*puVar18 << 0x10;
      }
      if (0x3ffffff < uVar16) {
        uVar16 = *puVar18 << 0x10;
      }
      uVar16 = uVar16 - (int)(((longlong)local_3250 -
                              (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) * 0x10000 +
                              uVar19)) % uVar20);
    }
  }
  local_3240 = CONCAT44(local_3240._4_4_,uVar16);
  *local_3250 = s_ud_none_180b1d320;
  local_3248 = 7;
  plVar5 = (longlong *)FUN_180253d50(local_31f0,local_3190);
  *(undefined4 *)(*plVar5 + 0x20) = 0xffffffff;
  local_3258 = rglVarString::vftable;
  if (local_3250 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_3250 = (char (*) [8])0x0;
  local_3240 = local_3240 & 0xffffffff00000000;
  local_3258 = rglString_base::vftable;
  uVar3 = FUN_180772ab0(&local_3200,8);
  FUN_180254d90(local_3220,uVar3);
  ppuVar22 = &PTR_s_as_attack_ready_180ada9a0;
  pcVar21 = pcVar23;
  do {
    puVar1 = *ppuVar22;
    local_3258 = rglVarString::vftable;
    local_3240 = 0;
    local_3250 = (char (*) [8])0x0;
    local_3248 = 0;
    if (puVar1 != (undefined *)0x0) {
      lVar14 = -1;
      do {
        lVar17 = lVar14;
        lVar14 = lVar17 + 1;
      } while (puVar1[lVar14] != '\0');
      if ((int)lVar14 == 0) {
        local_3248 = 0;
      }
      else {
        uVar25 = (int)lVar17 + 2;
        uVar16 = uVar25;
        if ((int)uVar25 < 0x10) {
          uVar16 = 0x10;
        }
        local_3250 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
        *(undefined1 *)local_3250 = 0;
        uVar19 = (ulonglong)local_3250 & 0xffffffffffc00000;
        uVar16 = uVar24;
        if (uVar19 != 0) {
          lVar17 = ((longlong)local_3250 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
          puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
          if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
            uVar16 = puVar18[7];
            if (0x3ffffff < puVar18[7]) {
              uVar16 = *puVar18 << 0x10;
            }
          }
          else {
            uVar16 = puVar18[7];
            if (uVar16 < 0x4000000) {
              uVar20 = (ulonglong)uVar16;
            }
            else {
              uVar20 = (ulonglong)*puVar18 << 0x10;
            }
            if (0x3ffffff < uVar16) {
              uVar16 = *puVar18 << 0x10;
            }
            uVar16 = uVar16 - (int)(((longlong)local_3250 -
                                    (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) *
                                     0x10000 + uVar19)) % uVar20);
          }
        }
        local_3240 = CONCAT44(local_3240._4_4_,uVar16);
        memcpy(local_3250,puVar1,(ulonglong)uVar25);
        local_3248 = (int)lVar14;
      }
    }
    plVar5 = (longlong *)FUN_180253d50(local_3220,local_3190);
    *(int *)(*plVar5 + 0x20) = (int)pcVar21;
    local_3258 = rglVarString::vftable;
    if (local_3250 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    uVar16 = (int)pcVar21 + 1;
    pcVar21 = (char *)(ulonglong)uVar16;
    ppuVar22 = ppuVar22 + 1;
  } while ((int)uVar16 < 7);
  local_3258 = rglVarString::vftable;
  local_3240 = 0;
  local_3250 = (char (*) [8])0x0;
  local_3248 = 0;
  pacVar6 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar6)[0] = '\0';
  local_3250 = pacVar6;
  uVar3 = FUN_18074b310(pacVar6);
  local_3240 = CONCAT44(local_3240._4_4_,uVar3);
  *pacVar6 = s_as_none_180b1d318;
  local_3248 = 7;
  plVar5 = (longlong *)FUN_180253d50(local_3220,local_3190);
  uVar24 = local_3238;
  *(undefined4 *)(*plVar5 + 0x20) = 0xffffffff;
  local_3258 = rglVarString::vftable;
  if (local_3250 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  plVar5 = local_3230;
  local_3250 = (char (*) [8])0x0;
  local_3240 = local_3240 & 0xffffffff00000000;
  local_3258 = rglString_base::vftable;
  puVar13 = (undefined8 *)local_3230[1];
  puVar7 = (undefined8 *)*local_3230;
  local_3228 = puVar7;
  if (puVar7 != puVar13) {
    do {
      *puVar7 = rglString_base::vftable;
      local_3228 = puVar7 + 0xd;
      puVar7 = local_3228;
    } while (local_3228 != puVar13);
    puVar7 = (undefined8 *)*local_3230;
  }
  local_3230[1] = (longlong)puVar7;
  local_30f0 = 0;
  uStack_30e8 = 0;
  local_30e0 = 0;
  local_30d8 = 3;
  local_30c8 = 0;
  uStack_30c0 = 0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (char *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  lVar14 = (**(code **)(DAT_180d9d970 + 0x2a8))();
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar14 + 8);
  }
  FUN_180722ca0(&local_3118,puVar4);
  puVar4 = &DAT_180a6d643;
  if (local_3110 != (undefined1 *)0x0) {
    puVar4 = local_3110;
  }
  xml_expect_lt(&local_30c8,puVar4);
  pcVar21 = "action_types";
  do {
    pcVar11 = pcVar21;
    pcVar21 = pcVar11 + 1;
  } while (*pcVar21 != '\0');
  for (pcVar21 = local_3098; pcVar9 = pcVar23, pcVar21 != (char *)0x0;
      pcVar21 = *(char **)(pcVar21 + 0x58)) {
    pcVar12 = *(char **)pcVar21;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar8 = pcVar23;
    }
    else {
      pcVar8 = *(char **)(pcVar21 + 0x10);
    }
    if (pcVar8 == pcVar11 + -0x180af7107) {
      pcVar8 = pcVar8 + (longlong)pcVar12;
      pcVar9 = pcVar21;
      if (pcVar8 <= pcVar12) break;
      lVar14 = (longlong)"action_types" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar14]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar8 <= pcVar12) goto LAB_18063729e;
      }
    }
  }
LAB_18063729e:
  pcVar21 = "action";
  do {
    pcVar11 = pcVar21;
    pcVar21 = pcVar11 + 1;
  } while (*pcVar21 != '\0');
  puVar13 = *(undefined8 **)(pcVar9 + 0x30);
  do {
    if (puVar13 == (undefined8 *)0x0) {
LAB_180637600:
      local_3118 = rglVarString::vftable;
      if (local_3110 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_3110 = (undefined1 *)0x0;
      local_3100 = 0;
      local_3118 = rglString_base::vftable;
      memory_pool_clear(&local_3068);
      FUN_180637ae0(plVar5);
      FUN_180254cc0(local_3220);
      if ((1 < local_3210) && (local_3218 != (undefined8 *)0x0)) {
        FUN_18074b280();
      }
      FUN_180254cc0(local_31f0);
      if ((1 < local_31e0) && (local_31e8 != (undefined8 *)0x0)) {
        FUN_18074b280();
      }
      FUN_180254cc0(local_31c0);
      if ((1 < local_31b0) && (local_31b8 != (undefined8 *)0x0)) {
        FUN_18074b280();
      }
      return;
    }
    pcVar21 = (char *)*puVar13;
    if (pcVar21 == (char *)0x0) {
      pcVar21 = &DAT_180e57a6c;
      pcVar9 = pcVar23;
    }
    else {
      pcVar9 = (char *)puVar13[2];
    }
    if (pcVar9 == pcVar11 + -0x180b1783f) {
      pcVar9 = pcVar21 + (longlong)pcVar9;
      if (pcVar9 <= pcVar21) {
LAB_180637320:
        do {
          puVar4 = (undefined1 *)0x0;
          lVar14 = xml_find_attribute(puVar13,&DAT_180ae5f90);
          puVar26 = puVar4;
          if (lVar14 != 0) {
            puVar26 = &DAT_180e57a6c;
            if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
              puVar26 = *(undefined1 **)(lVar14 + 8);
            }
          }
          lVar14 = xml_find_attribute(puVar13,&DAT_180af2174);
          puVar15 = puVar4;
          if (lVar14 != 0) {
            puVar15 = &DAT_180e57a6c;
            if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
              puVar15 = *(undefined1 **)(lVar14 + 8);
            }
          }
          lVar14 = xml_find_attribute(puVar13,"usage_direction");
          puVar28 = puVar4;
          if (lVar14 != 0) {
            puVar28 = &DAT_180e57a6c;
            if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
              puVar28 = *(undefined1 **)(lVar14 + 8);
            }
          }
          lVar14 = xml_find_attribute(puVar13,"action_stage");
          if (lVar14 != 0) {
            puVar4 = &DAT_180e57a6c;
            if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
              puVar4 = *(undefined1 **)(lVar14 + 8);
            }
          }
          FUN_180722ca0(&local_3258,puVar26);
          iVar27 = parse_action_name_2(plVar5,&local_3258);
          local_3258 = rglVarString::vftable;
          if (local_3250 != (char (*) [8])0x0) {
            FUN_18074b280();
          }
          local_3250 = (char (*) [8])0x0;
          local_3240 = local_3240 & 0xffffffff00000000;
          local_3258 = rglString_base::vftable;
          plVar5 = (longlong *)((longlong)iVar27 * 0x68 + *local_3230);
          if (puVar15 == (undefined1 *)0x0) {
            uVar3 = 0;
          }
          else {
            FUN_180722ca0(&local_3178,puVar15);
            uVar24 = uVar24 | 1;
            local_3238 = uVar24;
            plVar10 = (longlong *)FUN_180253d50(local_31c0,local_3190);
            uVar3 = *(undefined4 *)(*plVar10 + 0x20);
          }
          *(undefined4 *)(plVar5 + 0xb) = uVar3;
          if ((uVar24 & 1) != 0) {
            uVar24 = uVar24 & 0xfffffffe;
            local_3178 = rglVarString::vftable;
            local_3238 = uVar24;
            if (local_3170 != 0) {
              FUN_18074b280();
            }
            local_3178 = rglString_base::vftable;
            local_3170 = 0;
            local_3160 = 0;
          }
          (**(code **)(*plVar5 + 0x10))(plVar5,puVar26);
          if (puVar28 == (undefined1 *)0x0) {
            uVar3 = 0xffffffff;
          }
          else {
            FUN_180722ca0(&local_3158,puVar28);
            uVar24 = uVar24 | 2;
            local_3238 = uVar24;
            plVar10 = (longlong *)FUN_180253d50(local_31f0,local_3190);
            uVar3 = *(undefined4 *)(*plVar10 + 0x20);
          }
          *(undefined4 *)((longlong)plVar5 + 0x5c) = uVar3;
          if ((uVar24 & 2) != 0) {
            uVar24 = uVar24 & 0xfffffffd;
            local_3158 = rglVarString::vftable;
            local_3238 = uVar24;
            if (local_3150 != 0) {
              FUN_18074b280();
            }
            local_3158 = rglString_base::vftable;
            local_3150 = 0;
            local_3140 = 0;
          }
          if (puVar4 == (undefined1 *)0x0) {
            uVar2 = 0xff;
          }
          else {
            FUN_180722ca0(&local_3138,puVar4);
            uVar24 = uVar24 | 4;
            local_3238 = uVar24;
            plVar10 = (longlong *)FUN_180253d50(local_3220,local_3190);
            uVar2 = *(undefined1 *)(*plVar10 + 0x20);
          }
          *(undefined1 *)(plVar5 + 0xc) = uVar2;
          if ((uVar24 & 4) != 0) {
            uVar24 = uVar24 & 0xfffffffb;
            local_3138 = rglVarString::vftable;
            local_3238 = uVar24;
            if (local_3130 != 0) {
              FUN_18074b280();
            }
            local_3130 = 0;
            local_3120 = 0;
            local_3138 = rglString_base::vftable;
          }
          pcVar21 = "action";
          do {
            pcVar23 = pcVar21;
            pcVar21 = pcVar23 + 1;
          } while (*pcVar21 != '\0');
          while( true ) {
            do {
              puVar13 = (undefined8 *)puVar13[0xb];
              plVar5 = local_3230;
              if (puVar13 == (undefined8 *)0x0) goto LAB_180637600;
              pcVar21 = (char *)*puVar13;
              if (pcVar21 == (char *)0x0) {
                pcVar21 = &DAT_180e57a6c;
                pcVar11 = (char *)0x0;
              }
              else {
                pcVar11 = (char *)puVar13[2];
              }
            } while (pcVar11 != pcVar23 + -0x180b1783f);
            pcVar11 = pcVar11 + (longlong)pcVar21;
            if (pcVar11 <= pcVar21) break;
            lVar14 = (longlong)"action" - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar14]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar11 <= pcVar21) goto LAB_180637320;
            }
          }
        } while( true );
      }
      lVar14 = (longlong)"action" - (longlong)pcVar21;
      while (*pcVar21 == pcVar21[lVar14]) {
        pcVar21 = pcVar21 + 1;
        if (pcVar9 <= pcVar21) goto LAB_180637320;
      }
    }
    puVar13 = (undefined8 *)puVar13[0xb];
  } while( true );
}




/* get_action_index @ 0x1806376d0 */

undefined4 get_action_index(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_18 [2];
  
  if ((*(int *)(param_2 + 0x10) == 8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"act_none"), iVar1 == 0)) {
    return 0xffffffff;
  }
  FUN_180489130(param_1 + 0x20,local_18,param_2);
  if (local_18[0] ==
      *(longlong *)(*(longlong *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x30) * 8)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(local_18[0] + 0x20);
}




/* parse_action_name_2 @ 0x180637740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int parse_action_name_2(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  undefined1 auStack_c8 [32];
  ulonglong local_a8;
  undefined8 local_a0;
  undefined1 local_98 [88];
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  ulonglong local_28;
  
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  iVar4 = *(int *)(param_2 + 0x10);
  if ((iVar4 == 8) && (iVar3 = strcmp(*(char **)(param_2 + 8),"act_none"), iVar3 == 0)) {
    iVar4 = -1;
  }
  else {
    iVar3 = (int)((param_1[1] - *param_1) / 0x68);
    iVar11 = 0;
    if (0 < iVar3) {
      lVar10 = 0;
      plVar9 = (longlong *)(*param_1 + 8);
      do {
        iVar6 = (int)plVar9[1];
        if (iVar4 == iVar6) {
          if (iVar4 != 0) {
            pbVar5 = *(byte **)(param_2 + 8);
            lVar8 = *plVar9 - (longlong)pbVar5;
            do {
              pbVar1 = pbVar5 + lVar8;
              iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
              if (iVar6 != 0) break;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18063780d:
          if (iVar6 == 0) {
            return iVar11;
          }
        }
        else if (iVar4 == 0) goto LAB_18063780d;
        iVar11 = iVar11 + 1;
        lVar10 = lVar10 + 1;
        plVar9 = plVar9 + 0xd;
      } while (lVar10 < iVar3);
    }
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(param_2 + 8);
    }
    const_string64_init_from_cstr(local_98,puVar7);
    local_40 = 0;
    local_3c = 0xffffffff;
    local_38 = 0xff;
    uVar2 = param_1[1];
    if (uVar2 < (ulonglong)param_1[2]) {
      param_1[1] = uVar2 + 0x68;
      local_a8 = uVar2;
      conststring64_construct_from_string(uVar2);
      *(undefined4 *)(uVar2 + 0x58) = local_40;
      *(undefined4 *)(uVar2 + 0x5c) = local_3c;
      *(undefined1 *)(uVar2 + 0x60) = local_38;
    }
    else {
      FUN_180637cb0(param_1,local_98);
    }
    iVar4 = (int)((param_1[1] - *param_1) / 0x68) + -1;
  }
  return iVar4;
}




/* FUN_180637910 @ 0x180637910 */

void FUN_180637910(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined1 *_Dst;
  longlong *plVar4;
  undefined1 *_Src;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  longlong lVar9;
  undefined1 local_60 [24];
  undefined **local_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  uVar2 = (param_1[1] - *param_1) / 0x68;
  FUN_180254cc0(param_1 + 4);
  iVar5 = (int)uVar2;
  uVar3 = FUN_180772ab0(param_1 + 8,uVar2 & 0xffffffff);
  FUN_180254d90(param_1 + 4,uVar3);
  puVar8 = (undefined1 *)0x0;
  lVar9 = (longlong)iVar5;
  puVar6 = puVar8;
  puVar7 = puVar8;
  if (0 < iVar5) {
    do {
      lVar1 = *param_1;
      local_48 = rglVarString::vftable;
      local_30 = 0;
      local_40 = (undefined1 *)0x0;
      local_38 = 0;
      _Dst = puVar8;
      if (*(int *)(puVar7 + lVar1 + 0x10) == 0) {
LAB_180637a3a:
        if ((*(longlong *)(puVar7 + lVar1 + 8) != 0) && (local_38 = 0, _Dst != (undefined1 *)0x0)) {
          *_Dst = 0;
        }
      }
      else {
        iVar5 = *(int *)(puVar7 + lVar1 + 0x10) + 1;
        if (iVar5 < 0x10) {
          iVar5 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
        *_Dst = 0;
        local_40 = _Dst;
        uVar3 = FUN_18074b310(_Dst);
        local_30 = CONCAT44(local_30._4_4_,uVar3);
        if (*(int *)(puVar7 + lVar1 + 0x10) < 1) goto LAB_180637a3a;
        _Src = &DAT_180a6d643;
        if (*(undefined1 **)(puVar7 + lVar1 + 8) != (undefined1 *)0x0) {
          _Src = *(undefined1 **)(puVar7 + lVar1 + 8);
        }
        memcpy(_Dst,_Src,(longlong)(*(int *)(puVar7 + lVar1 + 0x10) + 1));
        local_38 = *(undefined4 *)(puVar7 + lVar1 + 0x10);
      }
      plVar4 = (longlong *)FUN_180253d50(param_1 + 4,local_60);
      *(int *)(*plVar4 + 0x20) = (int)puVar6;
      local_48 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      lVar9 = lVar9 + -1;
      puVar6 = (undefined1 *)(ulonglong)((int)puVar6 + 1);
      puVar7 = puVar7 + 0x68;
    } while (lVar9 != 0);
  }
  return;
}




/* FUN_180637ae0 @ 0x180637ae0 */

void FUN_180637ae0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  char *_Src;
  longlong lVar9;
  
  lVar2 = param_1[1];
  lVar7 = *param_1;
  lVar5 = 0;
  uVar1 = *(uint *)(param_1 + 3);
  lVar9 = (lVar2 - lVar7) / 0x68;
  if (lVar9 != 0) {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x68,uVar1 & 0xff,param_4,0xfffffffffffffffe,0,0,0,
                          uVar1);
  }
  lVar9 = lVar9 * 0x68 + lVar5;
  if (lVar7 != lVar2) {
    puVar8 = (undefined4 *)(lVar5 + 0x10);
    do {
      *(undefined ***)(puVar8 + -4) = rglString_base::vftable;
      *(undefined8 *)(puVar8 + -2) = 0;
      *puVar8 = 0;
      *(undefined ***)(puVar8 + -4) = rglConstString<64>::vftable;
      *(undefined4 **)(puVar8 + -2) = puVar8 + 2;
      *puVar8 = 0;
      *(undefined1 *)(puVar8 + 2) = 0;
      *puVar8 = *(undefined4 *)(lVar7 + 0x10);
      _Src = "";
      if (*(char **)(lVar7 + 8) != (char *)0x0) {
        _Src = *(char **)(lVar7 + 8);
      }
      strcpy_s(*(char **)(puVar8 + -2),0x40,_Src);
      puVar8[0x12] = *(undefined4 *)(lVar7 + 0x58);
      puVar8[0x13] = *(undefined4 *)(lVar7 + 0x5c);
      *(undefined1 *)(puVar8 + 0x14) = *(undefined1 *)(lVar7 + 0x60);
      lVar7 = lVar7 + 0x68;
      puVar8 = puVar8 + 0x1a;
    } while (lVar7 != lVar2);
  }
  puVar3 = (undefined8 *)*param_1;
  *param_1 = lVar5;
  puVar4 = (undefined8 *)param_1[1];
  param_1[1] = lVar9;
  param_1[2] = lVar9;
  *(uint *)(param_1 + 3) = uVar1;
  for (puVar6 = puVar3; puVar6 != puVar4; puVar6 = puVar6 + 0xd) {
    *puVar6 = rglString_base::vftable;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180637cb0 @ 0x180637cb0 */

void FUN_180637cb0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *_Src;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  
  plVar8 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  lVar10 = ((longlong)plVar8 - (longlong)plVar5) / 0x68;
  puVar3 = (undefined8 *)0x0;
  if (lVar10 == 0) {
    lVar10 = 1;
  }
  else {
    lVar10 = lVar10 * 2;
    if (lVar10 == 0) goto LAB_180637d3c;
  }
  puVar3 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x68,(char)param_1[3],param_4,0xfffffffffffffffe);
  plVar8 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
LAB_180637d3c:
  puVar7 = puVar3;
  if (plVar5 != plVar8) {
    lVar9 = (longlong)puVar3 - (longlong)plVar5;
    plVar5 = plVar5 + 1;
    do {
      *puVar7 = rglString_base::vftable;
      *(undefined8 *)(lVar9 + (longlong)plVar5) = 0;
      *(undefined4 *)(lVar9 + 8 + (longlong)plVar5) = 0;
      *puVar7 = rglConstString<64>::vftable;
      puVar4 = (undefined1 *)((longlong)plVar5 + lVar9 + 0x10);
      *(undefined1 **)(lVar9 + (longlong)plVar5) = puVar4;
      *(undefined4 *)(lVar9 + 8 + (longlong)plVar5) = 0;
      *puVar4 = 0;
      *(int *)(lVar9 + 8 + (longlong)plVar5) = (int)plVar5[1];
      _Src = "";
      if ((char *)*plVar5 != (char *)0x0) {
        _Src = (char *)*plVar5;
      }
      strcpy_s(*(char **)(lVar9 + (longlong)plVar5),0x40,_Src);
      *(int *)(lVar9 + 0x50 + (longlong)plVar5) = (int)plVar5[10];
      *(undefined4 *)(lVar9 + 0x54 + (longlong)plVar5) = *(undefined4 *)((longlong)plVar5 + 0x54);
      *(char *)(lVar9 + 0x58 + (longlong)plVar5) = (char)plVar5[0xb];
      puVar7 = puVar7 + 0xd;
      plVar1 = plVar5 + 0xc;
      plVar5 = plVar5 + 0xd;
    } while (plVar1 != plVar8);
  }
  conststring64_construct_from_string(puVar7,param_2);
  *(undefined4 *)(puVar7 + 0xb) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((longlong)puVar7 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined1 *)(puVar7 + 0xc) = *(undefined1 *)(param_2 + 0x60);
  puVar2 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  if (puVar6 != puVar2) {
    do {
      *puVar6 = rglString_base::vftable;
      puVar6 = puVar6 + 0xd;
    } while (puVar6 != puVar2);
    puVar6 = (undefined8 *)*param_1;
  }
  if (puVar6 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar7 + 0xd);
  param_1[2] = (longlong)(puVar3 + lVar10 * 0xd);
  return;
}




/* FUN_180637eb0 @ 0x180637eb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180637eb0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  LARGE_INTEGER LVar5;
  longlong lVar6;
  undefined4 *_Dst;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *_Src;
  undefined4 *puVar9;
  longlong lVar10;
  longlong *local_res10;
  LARGE_INTEGER local_res18 [2];
  undefined8 uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  uint uStack_44;
  
  uVar11 = 0xfffffffffffffffe;
  plVar1 = param_1 + 1;
  _Dst = (undefined4 *)0x0;
  *plVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  param_1[5] = 0;
  param_1[6] = 0x3ff0000000000000;
  param_1[7] = 0;
  *param_1 = 0;
  puVar9 = (undefined4 *)*plVar1;
  param_1[2] = puVar9;
  LVar5 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    local_res10 = plVar1;
    QueryPerformanceCounter(local_res18);
    puVar9 = (undefined4 *)param_1[2];
    LVar5 = local_res18[0];
  }
  uVar4 = DAT_180b276d8;
  dVar3 = (double)(LVar5.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  local_res10 = (longlong *)0x1000ffffff87;
  uStack_44 = uStack_44 & 0xffffff00;
  dVar2 = dVar3 - DAT_180b27018;
  lVar10 = 1;
  if (puVar9 < (undefined4 *)param_1[3]) {
    param_1[2] = puVar9 + 8;
    *puVar9 = 0xffffff87;
    puVar9[1] = 0x1000;
    *(double *)(puVar9 + 2) = dVar2;
    *(undefined8 *)(puVar9 + 4) = uVar4;
    *(ulonglong *)(puVar9 + 6) = CONCAT44(uStack_44,1);
  }
  else {
    _Src = (undefined4 *)*plVar1;
    lVar6 = (longlong)puVar9 - (longlong)_Src >> 5;
    if ((lVar6 == 0) || (lVar10 = lVar6 * 2, lVar10 != 0)) {
      _Dst = (undefined4 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 << 5,*(undefined1 *)(param_1 + 4),param_4,uVar11);
      puVar9 = (undefined4 *)param_1[2];
      _Src = (undefined4 *)*plVar1;
    }
    puVar8 = _Dst;
    if (_Src != puVar9) {
      pvVar7 = memmove(_Dst,_Src,(longlong)puVar9 - (longlong)_Src);
      puVar8 = (undefined4 *)
               ((longlong)pvVar7 + ((longlong)puVar9 - (longlong)_Src & 0xffffffffffffffe0U));
    }
    uStack_58 = SUB84(dVar2,0);
    uStack_54 = (undefined4)((ulonglong)dVar2 >> 0x20);
    *puVar8 = 0xffffff87;
    puVar8[1] = 0x1000;
    puVar8[2] = uStack_58;
    puVar8[3] = uStack_54;
    local_50 = (undefined4)uVar4;
    uStack_4c = (undefined4)((ulonglong)uVar4 >> 0x20);
    puVar8[4] = local_50;
    puVar8[5] = uStack_4c;
    puVar8[6] = 1;
    puVar8[7] = uStack_44;
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
    *plVar1 = (longlong)_Dst;
    param_1[2] = puVar8 + 8;
    param_1[3] = _Dst + lVar10 * 8;
  }
  FUN_180638090(param_1,&local_res10,SUB84(dVar3,0));
  param_1[8] = 0x4123880000000000;
  param_1[9] = 0x4123880000000000;
  param_1[10] = 0x4123880000000000;
  return param_1;
}




/* FUN_180638090 @ 0x180638090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180638090(longlong param_1,int *param_2,double param_3)

{
  double dVar1;
  double dVar2;
  int iVar3;
  LARGE_INTEGER LVar4;
  ulonglong uVar5;
  double *pdVar6;
  uint uVar7;
  ulonglong uVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  LARGE_INTEGER local_res8;
  
  dVar12 = DAT_180b26d48;
  piVar9 = *(int **)(param_1 + 8);
  iVar3 = (int)(*(longlong *)(param_1 + 0x10) - (longlong)piVar9 >> 5);
  if (iVar3 < 1) {
    return;
  }
  uVar8 = 0;
  uVar5 = uVar8;
  while ((*piVar9 != *param_2 || (piVar9[1] != param_2[1]))) {
    uVar5 = uVar5 + 1;
    piVar9 = piVar9 + 8;
    if ((longlong)iVar3 <= (longlong)uVar5) {
      return;
    }
  }
  *(double *)(piVar9 + 4) = param_3;
  if (param_3 - *(double *)(piVar9 + 2) < dVar12) {
    *(double *)(piVar9 + 4) = *(double *)(piVar9 + 2) + dVar12;
  }
  LVar4 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res8);
    LVar4 = local_res8;
  }
  dVar12 = (double)(LVar4.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  FUN_1806e7520(param_1);
  dVar2 = DAT_180b27018;
  uVar5 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 5;
  if (uVar5 != 0) {
    pdVar6 = (double *)(*(longlong *)(param_1 + 8) + 8);
    dVar10 = DAT_180b277f0;
    do {
      dVar1 = pdVar6[1];
      dVar11 = dVar10;
      if (((0.0 <= dVar1) && (dVar12 < dVar1 + DAT_180b270c0)) &&
         (dVar11 = dVar1 - *pdVar6, dVar1 - *pdVar6 <= dVar10)) {
        dVar11 = dVar10;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      pdVar6 = pdVar6 + 4;
      dVar10 = dVar11;
    } while ((ulonglong)(longlong)(int)uVar7 < uVar5);
    if (0.0 <= dVar11) goto LAB_1806381ba;
  }
  dVar11 = DAT_180b27018;
LAB_1806381ba:
  dVar12 = ((dVar11 + DAT_180b26e88) - *(double *)(param_1 + 0x30)) * DAT_180b26ee0 +
           *(double *)(param_1 + 0x30);
  *(double *)(param_1 + 0x30) = dVar12;
  if (dVar2 < dVar12) {
    *(undefined8 *)(param_1 + 0x30) = 0x3ff0000000000000;
  }
  *(double *)(param_1 + 0x48) = *(double *)(param_1 + 0x40);
  *(double *)(param_1 + 0x50) = *(double *)(param_1 + 0x40) * _DAT_180b27020;
  return;
}




/* handle_invalid_network_buffer @ 0x180638220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_invalid_network_buffer(longlong param_1)

{
  void *_Src;
  void *_Dst;
  double dVar1;
  char cVar2;
  char *_Source;
  void *pvVar3;
  LARGE_INTEGER LVar4;
  longlong *plVar5;
  uint uVar6;
  ulonglong *puVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auStack_178 [32];
  char *local_158;
  char *local_150;
  longlong local_148;
  LARGE_INTEGER local_140;
  char local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  uVar10 = 0;
  do {
    puVar7 = *(ulonglong **)(param_1 + 0x618);
    uVar11 = *puVar7;
    if ((uVar11 == puVar7[1]) && (puVar7[1] = puVar7[8], uVar11 == puVar7[8])) {
      if (puVar7 == *(ulonglong **)(param_1 + 0x658)) {
        lVar8 = *(longlong *)(param_1 + 0x35d8);
        uVar11 = uVar10;
        uVar13 = uVar10;
        if (*(longlong *)(param_1 + 0x35e0) - lVar8 >> 3 != 0) {
          do {
            iVar9 = (int)uVar11;
            if (*(longlong *)(uVar13 + lVar8) != 0) {
              plVar5 = *(longlong **)(param_1 + 0x738);
              uVar12 = *(longlong *)(param_1 + 0x740) - (longlong)plVar5 >> 3;
              uVar11 = uVar10;
              if (uVar12 != 0) {
                do {
                  if (*plVar5 == *(longlong *)(uVar13 + lVar8)) {
                    if ((int)uVar11 != -1) {
                      FUN_180638990(param_1,uVar11,0);
                      _Dst = (void *)(*(longlong *)(param_1 + 0x35d8) + (longlong)iVar9 * 8);
                      pvVar3 = *(void **)(param_1 + 0x35e0);
                      _Src = (void *)((longlong)_Dst + 8);
                      if (_Src < pvVar3) {
                        memmove(_Dst,_Src,(longlong)pvVar3 - (longlong)_Src);
                        pvVar3 = *(void **)(param_1 + 0x35e0);
                      }
                      iVar9 = iVar9 + -1;
                      *(longlong *)(param_1 + 0x35e0) = (longlong)pvVar3 + -8;
                      uVar13 = uVar13 - 8;
                    }
                    break;
                  }
                  uVar6 = (int)uVar11 + 1;
                  uVar11 = (ulonglong)uVar6;
                  plVar5 = plVar5 + 1;
                } while ((ulonglong)(longlong)(int)uVar6 < uVar12);
              }
            }
            lVar8 = *(longlong *)(param_1 + 0x35d8);
            uVar11 = (ulonglong)(iVar9 + 1U);
            uVar13 = uVar13 + 8;
          } while ((ulonglong)(longlong)(int)(iVar9 + 1U) <
                   (ulonglong)(*(longlong *)(param_1 + 0x35e0) - lVar8 >> 3));
        }
        dVar1 = DAT_180b270d8;
        lVar8 = *(longlong *)(param_1 + 0x738);
        uVar11 = uVar10;
        if (*(longlong *)(param_1 + 0x740) - lVar8 >> 3 != 0) {
          do {
            iVar9 = (int)uVar10;
            lVar8 = *(longlong *)(uVar11 + lVar8);
            if (*(char *)(lVar8 + 0x31) == '\0') {
              LVar4 = DAT_180d9d9e0;
              if (DAT_180d9d9e0.QuadPart == 0) {
                QueryPerformanceCounter(&local_140);
                LVar4 = local_140;
              }
              if (*(double *)(lVar8 + 0x20) + dVar1 <
                  (double)(LVar4.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8) {
                FUN_180638990(param_1,uVar10,1);
                iVar9 = iVar9 + -1;
                uVar11 = uVar11 - 8;
              }
            }
            lVar8 = *(longlong *)(param_1 + 0x738);
            uVar10 = (ulonglong)(iVar9 + 1U);
            uVar11 = uVar11 + 8;
          } while ((ulonglong)(longlong)(int)(iVar9 + 1U) <
                   (ulonglong)(*(longlong *)(param_1 + 0x740) - lVar8 >> 3));
        }
        return;
      }
      puVar7 = *(ulonglong **)(param_1 + 0x618);
      puVar7[1] = puVar7[8];
      uVar11 = *puVar7;
      if (uVar11 != puVar7[8]) goto LAB_1806382c8;
      puVar7 = (ulonglong *)puVar7[0x10];
      uVar11 = *puVar7;
      puVar7[1] = puVar7[8];
      *(ulonglong **)(param_1 + 0x618) = puVar7;
      lVar8 = *(longlong *)(puVar7[0x11] + uVar11 * 8);
      uVar13 = puVar7[0x12];
    }
    else {
LAB_1806382c8:
      lVar8 = *(longlong *)(puVar7[0x11] + uVar11 * 8);
      uVar13 = puVar7[0x12];
    }
    *puVar7 = uVar13 & uVar11 + 1;
    *(undefined4 *)(lVar8 + 0x5c4) = 0;
    cVar2 = verify_network_receive_address(param_1,lVar8,lVar8 + 0x5d0);
    if (cVar2 == '\0') {
      memset(local_138,0,0x100);
      _Source = inet_ntoa((in_addr)((_union_1248 *)(lVar8 + 0x5e4))->S_un_b);
      if (_Source == (char *)0x0) {
        local_138[0] = '\0';
      }
      else {
        strncpy(local_138,_Source,0x100);
      }
      local_150 = local_138;
      local_158 = "Invalid network buffer received from: %s\n";
      log_message_masked(DAT_180d91db0,0,0x1000000000,0xc);
    }
    local_148 = lVar8;
    FUN_18063c430(param_1 + 0x668,&local_148);
  } while( true );
}




/* FUN_180638560 @ 0x180638560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_180638560(longlong param_1,float param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  lVar1 = DAT_180da4d60;
  if (DAT_180b272e8 < *(double *)(param_1 + 0x3630) ||
      DAT_180b272e8 == *(double *)(param_1 + 0x3630)) {
    return DAT_180b27018;
  }
  lVar3 = *(longlong *)(param_1 + 0x740);
  lVar8 = *(longlong *)(param_1 + 0x738);
  iVar9 = 0;
  iVar7 = 0;
  iVar5 = 0;
  iVar6 = 0;
  if (lVar3 - lVar8 >> 3 != 0) {
    lVar4 = 0;
    do {
      lVar3 = *(longlong *)(lVar4 + lVar8);
      if (*(longlong *)(lVar3 + 0x58f8) == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = *(int *)(*(longlong *)(lVar3 + 0x58f8) + 0x18);
      }
      if (((lVar1 != 0) && (-1 < iVar2)) &&
         (*(int *)((longlong)iVar2 * 0xc60 + 0x32b0 + lVar1) == 1)) {
        iVar9 = iVar9 + 1;
      }
      iVar2 = *(int *)(lVar3 + 0x48);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(lVar3 + 0x48) = 0;
      iVar7 = iVar7 + iVar2;
      lVar3 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x738));
      lVar4 = lVar4 + 8;
      iVar5 = iVar5 + *(int *)(lVar3 + 0x4c);
      *(undefined4 *)(lVar3 + 0x4c) = 0;
      lVar3 = *(longlong *)(param_1 + 0x740);
      lVar8 = *(longlong *)(param_1 + 0x738);
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar3 - lVar8 >> 3));
    if (iVar7 != 0) {
      dVar10 = ((double)iVar5 / (double)iVar7 - *(double *)(param_1 + 0x3638)) * (double)param_2 +
               *(double *)(param_1 + 0x3638);
      *(double *)(param_1 + 0x3638) = dVar10;
      goto LAB_1806386aa;
    }
  }
  dVar10 = *(double *)(param_1 + 0x3638);
LAB_1806386aa:
  dVar12 = (double)*(int *)(param_1 + 0x3618) * DAT_180b26ec8;
  dVar11 = (double)((int)(lVar3 - *(longlong *)(param_1 + 0x738) >> 3) - iVar9) * dVar10 *
           _DAT_180b270f0;
  if (dVar11 < *(double *)(param_1 + 0x3630)) {
    dVar11 = ((double)*(int *)(param_1 + 0x3618) * dVar10 * (double)iVar9 * _DAT_180b27020) /
             (*(double *)(param_1 + 0x3630) - dVar11);
    dVar10 = DAT_180b27018;
    if ((DAT_180b27018 <= dVar11) && (dVar10 = dVar11, dVar12 <= dVar11)) {
      dVar10 = dVar12;
    }
    return dVar10;
  }
  return dVar12;
}




/* FUN_180638750 @ 0x180638750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_180638750(longlong param_1)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  LARGE_INTEGER LVar4;
  longlong lVar5;
  int *piVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  int *piVar11;
  int *_Dst;
  double dVar12;
  double dVar13;
  LARGE_INTEGER local_res8;
  
  piVar6 = *(int **)(param_1 + 0x3600);
  iVar3 = -1;
  if ((longlong)piVar6 - *(longlong *)(param_1 + 0x35f8) >> 4 == 0) {
    return -1;
  }
  LVar4 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res8);
    piVar6 = *(int **)(param_1 + 0x3600);
    LVar4 = local_res8;
  }
  iVar9 = (int)((longlong)piVar6 - *(longlong *)(param_1 + 0x35f8) >> 4) + -1;
  dVar12 = (double)(LVar4.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  if (-1 < iVar9) {
    lVar5 = (longlong)iVar9;
    pdVar7 = (double *)(*(longlong *)(param_1 + 0x35f8) + 8 + lVar5 * 0x10);
    do {
      if (*pdVar7 <= dVar12 && dVar12 != *pdVar7) {
        _Dst = (int *)((longlong)iVar9 * 0x10 + *(longlong *)(param_1 + 0x35f8));
        iVar9 = *_Dst;
        piVar1 = _Dst + 4;
        piVar11 = *(int **)(param_1 + 0x3600);
        if ((piVar1 < *(int **)(param_1 + 0x3600)) && (piVar11 = piVar6, piVar1 != piVar6)) {
          memmove(_Dst,piVar1,(longlong)piVar6 - (longlong)piVar1);
          piVar11 = *(int **)(param_1 + 0x3600);
        }
        *(int **)(param_1 + 0x3600) = piVar11 + -4;
        if (iVar9 != -1) {
          return iVar9;
        }
        break;
      }
      iVar9 = iVar9 + -1;
      pdVar7 = pdVar7 + -2;
      lVar5 = lVar5 + -1;
    } while (-1 < lVar5);
  }
  piVar6 = *(int **)(param_1 + 0x3600);
  iVar9 = 0;
  lVar5 = *(longlong *)(param_1 + 0x35f8);
  uVar10 = (longlong)piVar6 - lVar5 >> 4;
  if (uVar10 != 0) {
    pdVar7 = (double *)(lVar5 + 8);
    dVar12 = DAT_180b275a0;
    iVar8 = -1;
    do {
      dVar2 = *pdVar7;
      pdVar7 = pdVar7 + 2;
      dVar13 = dVar12;
      if (dVar2 <= dVar12) {
        dVar13 = dVar2;
      }
      iVar3 = iVar9;
      if (dVar12 <= dVar2) {
        iVar3 = iVar8;
      }
      iVar9 = iVar9 + 1;
      dVar12 = dVar13;
      iVar8 = iVar3;
    } while ((ulonglong)(longlong)iVar9 < uVar10);
  }
  piVar11 = (int *)((longlong)iVar3 * 0x10 + lVar5);
  iVar3 = *piVar11;
  piVar1 = piVar11 + 4;
  if (piVar1 < piVar6) {
    memmove(piVar11,piVar1,(longlong)piVar6 - (longlong)piVar1);
    piVar6 = *(int **)(param_1 + 0x3600);
  }
  *(int **)(param_1 + 0x3600) = piVar6 + -4;
  return iVar3;
}




/* FUN_180638920 @ 0x180638920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180638920(longlong param_1,undefined4 param_2)

{
  LARGE_INTEGER LVar1;
  LARGE_INTEGER local_res8 [4];
  undefined4 local_18 [2];
  double local_10;
  
  LVar1 = DAT_180d9d9e0;
  local_18[0] = param_2;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(local_res8);
    LVar1 = local_res8[0];
  }
  local_10 = (double)(LVar1.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 + DAT_180b270c0;
  vector_push_16byte(param_1 + 0x35f8,local_18);
  return;
}




/* FUN_180638990 @ 0x180638990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180638990(longlong param_1,int param_2,undefined1 param_3)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  void *pvVar5;
  longlong lVar6;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x738) + (longlong)param_2 * 8);
  (**(code **)(DAT_180d9d970 + 0x150))
            (*(undefined4 *)(*(longlong *)(lVar2 + 0x58f8) + 0x4c),param_3,
             *(code **)(DAT_180d9d970 + 0x150),param_3,0xfffffffffffffffe);
  puVar3 = *(undefined8 **)(lVar2 + 0x58f8);
  *(undefined4 *)(puVar3 + 9) = 0xffffffff;
  *(undefined4 *)(puVar3 + 3) = 0xffffffff;
  *(undefined1 *)((longlong)puVar3 + 0x1c) = 0;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined2 *)((longlong)puVar3 + 0x25) = 0x101;
  *(undefined1 *)((longlong)puVar3 + 0x27) = 1;
  puVar3[5] = (&DAT_180d9d9c0)[*(int *)(puVar3 + 6)] - (longlong)_DAT_180b277c0;
  _Dst = (void *)(*(longlong *)(param_1 + 0x738) + (longlong)param_2 * 8);
  _Src = (void *)((longlong)_Dst + 8);
  pvVar5 = *(void **)(param_1 + 0x740);
  if (_Src < pvVar5) {
    memmove(_Dst,_Src,(longlong)pvVar5 - (longlong)_Src);
    pvVar5 = *(void **)(param_1 + 0x740);
  }
  *(longlong *)(param_1 + 0x740) = (longlong)pvVar5 + -8;
  iVar1 = *(int *)(*(longlong *)(lVar2 + 0x58f8) + 0x14);
  lVar6 = (longlong)iVar1;
  *(undefined2 *)(param_1 + 0x2788 + lVar6 * 2) = 0xffff;
  lVar4 = *(longlong *)(param_1 + 0x790 + lVar6 * 8);
  if (lVar4 != 0) {
    if ((*(int *)(lVar4 + 0x4c) != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))();
    }
    FUN_18074b280(lVar4);
  }
  *(undefined8 *)(param_1 + 0x790 + lVar6 * 8) = 0;
  FUN_18063a950(lVar2);
  FUN_18074b280(lVar2);
  FUN_180638920(param_1,iVar1);
  return;
}




/* FUN_180638b00 @ 0x180638b00 */

longlong FUN_180638b00(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x2f88);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return param_1 + 0x2fd8;
}




/* FUN_180638b30 @ 0x180638b30 */

void FUN_180638b30(longlong param_1,uint param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  *(undefined4 *)(param_1 + 0x359c) = 0;
  iVar2 = (int)(*(longlong *)(param_1 + 0x740) - *(longlong *)(param_1 + 0x738) >> 3);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + lVar3 * 8);
      if ((((lVar1 != 0) &&
           ((((lVar1 = *(longlong *)(lVar1 + 0x58f8), *(char *)(lVar1 + 0x1c) != '\0' ||
              ((param_2 & 0x20) != 0)) && ((param_2 >> 8 & 1) == 0)) &&
            (((param_2 & 1) == 0 || (lVar1 != param_3)))))) &&
          (((param_2 & 0x40) == 0 || (*(int *)(lVar1 + 0x48) == *(int *)(param_3 + 0x48))))) &&
         ((-1 < (char)param_2 || (*(int *)(lVar1 + 0x48) != *(int *)(param_3 + 0x48))))) {
        if (param_4 == '\0') {
          FUN_1806981b0();
        }
        else {
          FUN_180698340();
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  if (((param_2 & 0x10) != 0) && (DAT_180da4d60 != 0)) {
    FUN_18063ee20(DAT_180da1240);
  }
  *(undefined8 *)(param_1 + 0x359c) = 0;
  memset(*(void **)(param_1 + 0x3570),0,(longlong)(*(int *)(param_1 + 0x3568) >> 3));
  iVar2 = _Mtx_unlock(param_1 + 0x2f88);
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000180638c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Throw_C_error(iVar2);
  return;
}




/* FUN_180638c90 @ 0x180638c90 */

char FUN_180638c90(longlong param_1,u_short param_2)

{
  undefined2 *puVar1;
  char cVar2;
  u_short uVar3;
  int *_Dst;
  void *pvVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *_Src;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  int iStack_34;
  
  puVar1 = (undefined2 *)(param_1 + 0x778);
  if (DAT_180cffe60 == 0) {
    *(undefined4 *)(param_1 + 0x78c) = 0;
    *puVar1 = 2;
    *(u_short *)(param_1 + 0x788) = param_2;
    uVar3 = htons(param_2);
    *(u_short *)(param_1 + 0x77a) = uVar3;
    *(undefined4 *)(param_1 + 0x77c) = 0;
  }
  else {
    puVar6 = &DAT_180a6d643;
    if (DAT_180cffe58 != (undefined1 *)0x0) {
      puVar6 = DAT_180cffe58;
    }
    FUN_1807424f0(puVar1,puVar6);
  }
  cVar2 = socket_receiver_thread(param_1,puVar1);
  if (cVar2 != '\0') {
    iVar9 = 0x3fe;
    do {
      piVar8 = *(int **)(param_1 + 0x3600);
      if (piVar8 < *(int **)(param_1 + 0x3608)) {
        *(int **)(param_1 + 0x3600) = piVar8 + 4;
        *piVar8 = iVar9;
        piVar8[1] = iStack_34;
        piVar8[2] = 0;
        piVar8[3] = 0;
      }
      else {
        _Src = *(int **)(param_1 + 0x35f8);
        lVar7 = (longlong)piVar8 - (longlong)_Src >> 4;
        if (lVar7 == 0) {
          lVar7 = 1;
LAB_180638d87:
          _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,*(undefined1 *)(param_1 + 0x3610));
          _Src = *(int **)(param_1 + 0x35f8);
          piVar8 = *(int **)(param_1 + 0x3600);
        }
        else {
          lVar7 = lVar7 * 2;
          if (lVar7 != 0) goto LAB_180638d87;
          _Dst = (int *)0x0;
        }
        piVar5 = _Dst;
        if (_Src != piVar8) {
          pvVar4 = memmove(_Dst,_Src,(longlong)piVar8 - (longlong)_Src);
          piVar5 = (int *)((longlong)pvVar4 +
                          ((longlong)piVar8 - (longlong)_Src & 0xfffffffffffffff0U));
        }
        *piVar5 = iVar9;
        piVar5[1] = iStack_34;
        piVar5[2] = 0;
        piVar5[3] = 0;
        if (*(longlong *)(param_1 + 0x35f8) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x35f8) = _Dst;
        *(int **)(param_1 + 0x3608) = _Dst + lVar7 * 4;
        *(int **)(param_1 + 0x3600) = piVar5 + 4;
      }
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
  }
  return cVar2;
}




/* verify_network_receive_address @ 0x180638e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool verify_network_receive_address(longlong param_1,longlong param_2,int *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  ushort uVar11;
  undefined8 *puVar12;
  short sVar13;
  longlong lVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  bool bVar17;
  undefined1 auStack_878 [32];
  uint local_858;
  int local_854;
  uint local_850 [2];
  undefined8 local_848 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_878;
  local_858 = 0xffffffff;
  local_854 = -1;
  local_850[0] = 0xff;
  cVar7 = integer_compression_decode_safe(param_2,local_850,&DAT_180adac08);
  if (((((cVar7 != '\0') && (cVar7 = (char)local_850[0], (local_850[0] & 0xfc) == 0)) &&
       (cVar7 != '\x02')) &&
      ((cVar8 = integer_compression_decode_safe(param_2,&local_858,&DAT_180adac18), uVar6 = local_858, cVar8 != '\0'
       && (lVar14 = (longlong)(int)local_858, -1 < (int)local_858)))) &&
     ((plVar1 = *(longlong **)(param_1 + 0x790 + lVar14 * 8), plVar1 != (longlong *)0x0 &&
      (((int)plVar1[2] == 1 && (lVar2 = *plVar1, lVar2 != 0)))))) {
    if (cVar7 == '\x01') {
      if (0x3fe < local_858) {
        return true;
      }
      if (plVar1 == (longlong *)0x0) {
        return true;
      }
      if (lVar2 == 0) {
        return true;
      }
      puVar12 = local_848;
      lVar14 = 0xff;
      do {
        pointer_init_null(puVar12);
        puVar12 = puVar12 + 1;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
      sVar9 = 0;
      local_858 = 0;
      cVar7 = integer_compression_decode_safe(param_2,&local_858,&DAT_180adc8c0);
      bVar17 = cVar7 != '\0';
      uVar11 = (ushort)local_858;
      if (0xff < (ushort)local_858) {
        uVar11 = 0xff;
      }
      if (uVar11 != 0) {
        puVar12 = local_848;
        uVar16 = (ulonglong)uVar11;
        puVar15 = local_848;
        sVar13 = sVar9;
        do {
          *puVar12 = DAT_180da5420;
          if ((bVar17) && (cVar7 = FUN_1807434d0(param_2,DAT_180da4a28,puVar15), cVar7 != '\0')) {
            bVar17 = true;
          }
          else {
            bVar17 = false;
          }
          sVar9 = sVar13 + 1;
          if (!bVar17) {
            sVar9 = sVar13;
          }
          puVar15 = puVar15 + 1;
          puVar12 = puVar12 + 1;
          uVar16 = uVar16 - 1;
          sVar13 = sVar9;
        } while (uVar16 != 0);
      }
      FUN_180697ca0(lVar2,*(undefined8 *)(param_2 + 0x5a8),local_848,sVar9);
      if (bVar17) {
        *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(param_2 + 0x5a8);
        return true;
      }
    }
    else {
      cVar8 = integer_compression_decode_safe(param_2,&local_854,&DAT_180adabf8);
      if (cVar8 == '\0') {
        return false;
      }
      if (cVar7 == '\0') {
        if (0x3fe < uVar6) {
          return (bool)cVar8;
        }
        puVar12 = *(undefined8 **)(param_1 + 0x790 + lVar14 * 8);
        if (puVar12 == (undefined8 *)0x0) {
          return (bool)cVar8;
        }
        if (*(int *)(puVar12 + 2) != 1) {
          return (bool)cVar8;
        }
        piVar3 = (int *)*puVar12;
        if (piVar3 == (int *)0x0) {
          return (bool)cVar8;
        }
        if (*piVar3 != local_854) {
          return (bool)cVar8;
        }
        cVar7 = FUN_180696b10(piVar3,param_2,param_3);
        return cVar7 != '\0';
      }
      if (cVar7 != '\x03') {
        return (bool)cVar8;
      }
      if (0x3fe < uVar6) {
        return (bool)cVar8;
      }
      puVar12 = *(undefined8 **)(param_1 + 0x790 + lVar14 * 8);
      if (puVar12 == (undefined8 *)0x0) {
        return (bool)cVar8;
      }
      if (*(int *)(puVar12 + 2) != 1) {
        return (bool)cVar8;
      }
      piVar3 = (int *)*puVar12;
      if (piVar3 == (int *)0x0) {
        return (bool)cVar8;
      }
      if (*piVar3 != local_854) {
        return (bool)cVar8;
      }
      if (*(char *)((longlong)piVar3 + 0x31) == '\0') {
        iVar10 = piVar3[6];
        if ((iVar10 == 0) && ((short)piVar3[5] == 0)) {
          iVar10 = param_3[1];
          iVar4 = param_3[2];
          iVar5 = param_3[3];
          piVar3[1] = *param_3;
          piVar3[2] = iVar10;
          piVar3[3] = iVar4;
          piVar3[4] = iVar5;
          *(undefined8 *)(piVar3 + 5) = *(undefined8 *)(param_3 + 4);
          iVar10 = piVar3[6];
        }
        if ((iVar10 != param_3[5]) || ((short)piVar3[5] != (short)param_3[4])) {
          log_message_level(DAT_180d91db0,2,"Client expected address not same as receive address!");
          iVar10 = param_3[1];
          iVar4 = param_3[2];
          iVar5 = param_3[3];
          piVar3[1] = *param_3;
          piVar3[2] = iVar10;
          piVar3[3] = iVar4;
          piVar3[4] = iVar5;
          *(undefined8 *)(piVar3 + 5) = *(undefined8 *)(param_3 + 4);
        }
        cVar7 = FUN_180698ba0(piVar3,param_2);
        if (cVar7 != '\0') {
          *(undefined8 *)(piVar3 + 8) = *(undefined8 *)(param_2 + 0x5a8);
          return true;
        }
      }
    }
  }
  return false;
}




/* FUN_180639190 @ 0x180639190 */

void FUN_180639190(longlong param_1)

{
  longlong lVar1;
  int *_Dst;
  void *pvVar2;
  int *piVar3;
  undefined2 *puVar4;
  int *piVar5;
  uint uVar6;
  longlong lVar7;
  int *piVar8;
  longlong *plVar9;
  int *piVar10;
  int iVar11;
  longlong lVar12;
  int iStack_4c;
  
  FUN_1806468c0();
  plVar9 = (longlong *)(param_1 + 0x790);
  lVar12 = 0x3ff;
  lVar7 = 0x3ff;
  piVar10 = (int *)0x0;
  do {
    lVar1 = *plVar9;
    if (lVar1 != 0) {
      if ((*(int *)(lVar1 + 0x4c) != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))();
      }
      FUN_18074b280(lVar1);
    }
    *plVar9 = 0;
    plVar9 = plVar9 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  FUN_18063a8b0(param_1 + 0x758);
  *(undefined8 *)(param_1 + 0x35e0) = *(undefined8 *)(param_1 + 0x35d8);
  lVar7 = *(longlong *)(param_1 + 0x738);
  piVar8 = piVar10;
  piVar5 = piVar10;
  if (*(longlong *)(param_1 + 0x740) - lVar7 >> 3 != 0) {
    do {
      lVar7 = *(longlong *)(lVar7 + (longlong)piVar5);
      if (lVar7 != 0) {
        FUN_18063a950(lVar7);
        FUN_18074b280(lVar7);
      }
      *(undefined8 *)((longlong)piVar5 + *(longlong *)(param_1 + 0x738)) = 0;
      uVar6 = (int)piVar8 + 1;
      lVar7 = *(longlong *)(param_1 + 0x738);
      piVar8 = (int *)(ulonglong)uVar6;
      piVar5 = piVar5 + 2;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x740) - lVar7 >> 3));
  }
  *(undefined8 *)(param_1 + 0x3600) = *(undefined8 *)(param_1 + 0x35f8);
  iVar11 = 0x3fe;
  do {
    piVar8 = *(int **)(param_1 + 0x3600);
    if (piVar8 < *(int **)(param_1 + 0x3608)) {
      *(int **)(param_1 + 0x3600) = piVar8 + 4;
      *piVar8 = iVar11;
      piVar8[1] = iStack_4c;
      piVar8[2] = 0;
      piVar8[3] = 0;
    }
    else {
      piVar5 = *(int **)(param_1 + 0x35f8);
      lVar7 = (longlong)piVar8 - (longlong)piVar5 >> 4;
      if (lVar7 == 0) {
        lVar7 = 1;
LAB_1806392fb:
        _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,*(undefined1 *)(param_1 + 0x3610));
        piVar8 = *(int **)(param_1 + 0x3600);
        piVar5 = *(int **)(param_1 + 0x35f8);
      }
      else {
        lVar7 = lVar7 * 2;
        _Dst = piVar10;
        if (lVar7 != 0) goto LAB_1806392fb;
      }
      piVar3 = _Dst;
      if (piVar5 != piVar8) {
        pvVar2 = memmove(_Dst,piVar5,(longlong)piVar8 - (longlong)piVar5);
        piVar3 = (int *)((longlong)pvVar2 +
                        ((longlong)piVar8 - (longlong)piVar5 & 0xfffffffffffffff0U));
      }
      *piVar3 = iVar11;
      piVar3[1] = iStack_4c;
      piVar3[2] = 0;
      piVar3[3] = 0;
      if (*(longlong *)(param_1 + 0x35f8) != 0) {
        FUN_18074b280();
      }
      *(int **)(param_1 + 0x35f8) = _Dst;
      *(int **)(param_1 + 0x3600) = piVar3 + 4;
      *(int **)(param_1 + 0x3608) = _Dst + lVar7 * 4;
    }
    iVar11 = iVar11 + -1;
    if (iVar11 < 0) {
      puVar4 = (undefined2 *)(param_1 + 0x2788);
      do {
        LOCK();
        *puVar4 = 0xffff;
        UNLOCK();
        puVar4 = puVar4 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      *(undefined8 *)(param_1 + 0x740) = *(undefined8 *)(param_1 + 0x738);
      *(undefined8 *)(param_1 + 0x359c) = 0;
      memset(*(void **)(param_1 + 0x3570),0,(longlong)(*(int *)(param_1 + 0x3568) >> 3));
      *(undefined4 *)(param_1 + 0x78c) = 0;
      *(undefined2 *)(param_1 + 0x788) = 0;
      *(undefined4 *)(param_1 + 0x3618) = 0x3c;
      *(undefined8 *)(param_1 + 0x3620) = 0x3f91111111111111;
      *(undefined8 *)(param_1 + 0x3628) = 0x4124820000000000;
      *(undefined8 *)(param_1 + 0x3640) = 0x3ff0000000000000;
      *(undefined8 *)(param_1 + 0x3630) = 0x41ca090a00000000;
      *(undefined8 *)(param_1 + 0x3638) = 0;
      return;
    }
  } while( true );
}




/* FUN_180639460 @ 0x180639460 */

void FUN_180639460(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  plVar1 = (longlong *)(param_1 + 0x790);
  lVar3 = 0x3ff;
  do {
    lVar2 = *plVar1;
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 0x48) = 0xffffffff;
      *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      *(undefined1 *)(lVar2 + 0x1c) = 0;
    }
    plVar1 = plVar1 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar3 = *(longlong *)(param_1 + 0x760);
  lVar2 = *(longlong *)(param_1 + 0x758);
  if (lVar2 == lVar3) {
    *(longlong *)(param_1 + 0x760) = lVar2;
  }
  else {
    do {
      if (*(longlong *)(lVar2 + 0xcb8) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0xcb8) = 0;
      if (*(longlong *)(lVar2 + 0x6e8) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0x6e8) = 0;
      lVar2 = lVar2 + 0xd08;
    } while (lVar2 != lVar3);
    *(undefined8 *)(param_1 + 0x760) = *(undefined8 *)(param_1 + 0x758);
  }
  return;
}




/* FUN_180639540 @ 0x180639540 */

void FUN_180639540(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar5;
  
  uVar7 = (ulonglong)param_2;
  plVar1 = (longlong *)(param_1 + 0x758);
  lVar3 = *(longlong *)(param_1 + 0x760);
  lVar6 = *plVar1;
  uVar5 = (lVar3 - lVar6) / 0xd08;
  if ((int)uVar5 < param_2) {
    if (uVar5 < uVar7) {
      FUN_18063aa20(plVar1,uVar7 - uVar5,lVar3 - lVar6,lVar6,0xfffffffffffffffe);
    }
    else {
      lVar2 = uVar7 * 0xd08 + lVar6;
      if (lVar2 != lVar3) {
        do {
          if (*(longlong *)(lVar2 + 0xcb8) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(lVar2 + 0xcb8) = 0;
          if (*(longlong *)(lVar2 + 0x6e8) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(lVar2 + 0x6e8) = 0;
          lVar2 = lVar2 + 0xd08;
        } while (lVar2 != lVar3);
        lVar6 = *plVar1;
      }
      *(ulonglong *)(param_1 + 0x760) = uVar7 * 0xd08 + lVar6;
    }
    lVar3 = (longlong)(int)uVar5 * 0xd08;
    do {
      FUN_18063c1b0(*plVar1 + lVar3);
      FUN_180695c10(param_1,uVar5 & 0xffffffff);
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar3 = lVar3 + 0xd08;
    } while ((int)uVar4 < param_2);
  }
  return;
}




/* FUN_180639680 @ 0x180639680 */

void FUN_180639680(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  plVar5 = (longlong *)(**(code **)(*param_1 + 0x20))();
  if ((plVar5 != (longlong *)0x0) && (lVar2 = *plVar5, lVar2 != 0)) {
    lVar6 = 0;
    lVar9 = (longlong)(int)(*(longlong *)(lVar2 + 0x5948) - *(longlong *)(lVar2 + 0x5940) >> 5);
    lVar8 = lVar6;
    if (3 < lVar9) {
      lVar10 = (lVar9 - 4U >> 2) + 1;
      lVar8 = lVar10 * 4;
      lVar7 = lVar6;
      do {
        lVar3 = *(longlong *)(lVar2 + 0x5940);
        lVar1 = lVar7 + 0x80;
        *(undefined8 *)(lVar7 + 0xc + lVar3) = DAT_180da5428;
        *(undefined8 *)(lVar7 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x14 + lVar3) = DAT_180da5428;
        *(undefined2 *)(lVar7 + 8 + lVar3) = 0x101;
        lVar3 = *(longlong *)(lVar2 + 0x5940);
        *(undefined8 *)(lVar3 + -0x54 + lVar1) = DAT_180da5428;
        *(undefined8 *)(lVar3 + -0x60 + lVar1) = 0;
        *(undefined8 *)(lVar3 + -0x4c + lVar1) = DAT_180da5428;
        *(undefined2 *)(lVar3 + -0x58 + lVar1) = 0x101;
        lVar3 = *(longlong *)(lVar2 + 0x5940);
        *(undefined8 *)(lVar3 + -0x34 + lVar1) = DAT_180da5428;
        *(undefined8 *)(lVar3 + -0x40 + lVar1) = 0;
        *(undefined8 *)(lVar3 + -0x2c + lVar1) = DAT_180da5428;
        *(undefined2 *)(lVar3 + -0x38 + lVar1) = 0x101;
        lVar3 = *(longlong *)(lVar2 + 0x5940);
        *(undefined8 *)(lVar7 + 0x6c + lVar3) = DAT_180da5428;
        *(undefined8 *)(lVar7 + 0x60 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x74 + lVar3) = DAT_180da5428;
        *(undefined2 *)(lVar7 + 0x68 + lVar3) = 0x101;
        lVar10 = lVar10 + -1;
        lVar7 = lVar1;
      } while (lVar10 != 0);
    }
    if (lVar8 < lVar9) {
      lVar9 = lVar9 - lVar8;
      lVar8 = lVar8 << 5;
      do {
        lVar7 = *(longlong *)(lVar2 + 0x5940);
        *(undefined8 *)(lVar8 + 0xc + lVar7) = DAT_180da5428;
        *(undefined8 *)(lVar8 + lVar7) = 0;
        *(undefined8 *)(lVar8 + 0x14 + lVar7) = DAT_180da5428;
        *(undefined2 *)(lVar8 + 8 + lVar7) = 0x101;
        lVar9 = lVar9 + -1;
        lVar8 = lVar8 + 0x20;
      } while (lVar9 != 0);
    }
    iVar4 = (int)(*(longlong *)(lVar2 + 0x5968) - *(longlong *)(lVar2 + 0x5960) >> 3);
    if (0 < iVar4) {
      do {
        lVar8 = *(longlong *)(lVar2 + 0x5960);
        *(undefined4 *)(lVar8 + lVar6 * 8) = 0xffffffff;
        *(undefined2 *)(lVar8 + 4 + lVar6 * 8) = 0;
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar4);
    }
  }
  return;
}




/* FUN_180639830 @ 0x180639830 */

void FUN_180639830(longlong param_1,int param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  plVar1 = (longlong *)(param_1 + 0x758);
  uVar3 = (*(longlong *)(param_1 + 0x760) - *plVar1) / 0xd08;
  lVar5 = (longlong)(int)(*(longlong *)(param_1 + 0x740) - *(longlong *)(param_1 + 0x738) >> 3);
  if (0 < lVar5) {
    uVar6 = param_2 >> 0x1f & 0xf;
    uVar4 = param_2 + uVar6;
    lVar8 = 0;
    lVar7 = (longlong)((int)uVar4 >> 4) * 8;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x738) + lVar8 * 8);
      FUN_18063bbc0(lVar2 + 0x5940,uVar3 & 0xffffffff,plVar1);
      FUN_18063b9e0(*(longlong *)(lVar2 + 0x5940) + (longlong)param_2 * 0x20,param_3);
      lVar8 = lVar8 + 1;
      *(ushort *)(*(longlong *)(lVar2 + 0x5960) + 4 + lVar7) =
           *(ushort *)(*(longlong *)(lVar2 + 0x5960) + 4 + lVar7) |
           (ushort)(1 << ((uVar4 & 0xf) - uVar6 & 0x1f));
    } while (lVar8 < lVar5);
  }
  lVar5 = DAT_180da1240;
  if ((DAT_180da1240 != 0) && (*(char *)(DAT_180da1240 + 0x678) != '\0')) {
    FUN_18063bbc0(DAT_180da1240 + 0x5f8,uVar3 & 0xffffffff,plVar1);
    FUN_18063b9e0((longlong)param_2 * 0x20 + *(longlong *)(lVar5 + 0x5f8),param_3);
    uVar6 = param_2 >> 0x1f & 0xf;
    uVar4 = param_2 + uVar6;
    lVar7 = (longlong)((int)uVar4 >> 4);
    lVar5 = *(longlong *)(lVar5 + 0x618);
    *(ushort *)(lVar5 + lVar7 * 8 + 4) =
         *(ushort *)(lVar5 + 4 + lVar7 * 8) | (ushort)(1 << ((uVar4 & 0xf) - uVar6 & 0x1f));
  }
  return;
}




/* FUN_1806399d0 @ 0x1806399d0 */

undefined8
FUN_1806399d0(longlong param_1,int param_2,undefined8 param_3,undefined8 *param_4,undefined8 param_5
             ,char param_6)

{
  undefined8 uVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulonglong local_res8;
  
  FUN_180639540();
  local_res8 = (ulonglong)DAT_180da4a28;
  uVar2 = local_res8;
  puVar11 = (undefined8 *)
            (((longlong)(param_2 * 0x10) + 2) * 0xd08 + *(longlong *)(param_1 + 0x758));
  iVar4 = float_compression_encode_safe(&DAT_180ada918,*(undefined4 *)param_4);
  iVar5 = float_compression_encode_safe(&DAT_180ada918,*(undefined4 *)((longlong)param_4 + 4));
  iVar6 = float_compression_encode_safe(&DAT_180ada928,*(undefined4 *)(param_4 + 1));
  iVar7 = float_compression_encode_safe(&DAT_180ada918,*(undefined4 *)puVar11);
  iVar8 = float_compression_encode_safe(&DAT_180ada918,*(undefined4 *)((longlong)puVar11 + 4));
  iVar9 = float_compression_encode_safe(&DAT_180ada928,*(undefined4 *)(puVar11 + 1));
  if ((((param_6 == '\0') && (iVar4 == iVar7)) && (iVar5 == iVar8)) && (iVar6 == iVar9)) {
    uVar10 = 0;
  }
  else {
    uVar10 = *param_4;
    uVar1 = param_4[1];
    puVar11[0x1a0] = uVar2;
    *puVar11 = uVar10;
    puVar11[1] = uVar1;
    *(undefined8 *)((longlong)puVar11 + 0x724) = 0;
    memset((void *)puVar11[0xdf],0,(longlong)(*(int *)(puVar11 + 0xde) >> 3));
    cVar3 = FUN_180742920(puVar11 + 0x2c,*(undefined4 *)puVar11,&DAT_180ada918);
    if (cVar3 != '\0') {
      cVar3 = FUN_180742920(puVar11 + 0x2c,*(undefined4 *)((longlong)puVar11 + 4),&DAT_180ada918);
      if (cVar3 != '\0') {
        FUN_180742920(puVar11 + 0x2c,*(undefined4 *)(puVar11 + 1),&DAT_180ada928);
      }
    }
    *(undefined4 *)((longlong)puVar11 + 0x724) = 0;
    FUN_180639830(param_1,param_2 * 0x10 + 2,&local_res8);
    uVar10 = 1;
  }
  return uVar10;
}




/* FUN_180639b80 @ 0x180639b80 */

undefined8
FUN_180639b80(longlong param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5,
             char param_6)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  ulonglong local_res8;
  
  FUN_180639540();
  param_3 = param_3 + param_2 * 0x10;
  local_res8 = (ulonglong)DAT_180da4a28;
  uVar1 = local_res8;
  puVar5 = (undefined4 *)((longlong)param_3 * 0xd08 + *(longlong *)(param_1 + 0x758));
  iVar2 = float_compression_encode_safe(param_5,param_4);
  iVar3 = float_compression_encode_safe(param_5,*puVar5);
  if ((param_6 == '\0') && (iVar2 == iVar3)) {
    uVar4 = 0;
  }
  else {
    *puVar5 = param_4;
    *(ulonglong *)(puVar5 + 0x340) = uVar1;
    *(undefined8 *)(puVar5 + 0x1c9) = 0;
    memset(*(void **)(puVar5 + 0x1be),0,(longlong)((int)puVar5[0x1bc] >> 3));
    FUN_180742920(puVar5 + 0x58,param_4,param_5);
    puVar5[0x1c9] = 0;
    FUN_180639830(param_1,param_3,&local_res8);
    uVar4 = 1;
  }
  return uVar4;
}




/* FUN_180639c90 @ 0x180639c90 */

bool FUN_180639c90(longlong param_1,int param_2,int param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  int *piVar2;
  ulonglong local_res8;
  
  FUN_180639540();
  param_3 = param_3 + param_2 * 0x10;
  local_res8 = (ulonglong)DAT_180da4a28;
  piVar2 = (int *)((longlong)param_3 * 0xd08 + *(longlong *)(param_1 + 0x758));
  iVar1 = *piVar2;
  if (iVar1 != param_4) {
    *(ulonglong *)(piVar2 + 0x340) = local_res8;
    *piVar2 = param_4;
    piVar2[0x1c9] = 0;
    piVar2[0x1ca] = 0;
    memset(*(void **)(piVar2 + 0x1be),0,(longlong)(piVar2[0x1bc] >> 3));
    compression_encode_int_safe(piVar2 + 0x58,param_4,param_5);
    piVar2[0x1c9] = 0;
    FUN_180639830(param_1,param_3,&local_res8);
  }
  return iVar1 != param_4;
}




/* FUN_180639d60 @ 0x180639d60 */

char FUN_180639d60(longlong param_1,int param_2,int param_3,undefined8 param_4,char param_5,
                  char param_6)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong local_res8;
  
  FUN_180639540(param_1,param_2 * 0x10 + 0x10);
  param_3 = param_3 + param_2 * 0x10;
  cVar2 = '\0';
  local_res8 = (ulonglong)DAT_180da4a28;
  lVar3 = (longlong)param_3 * 0xd08 + *(longlong *)(param_1 + 0x758);
  uVar4 = local_res8;
  if (param_5 == '\0') {
    if ((param_6 != '\0') || (cVar1 = FUN_180695680(lVar3 + 0xa0,param_4,0), cVar1 == '\0')) {
      FUN_1806957d0(lVar3 + 0xa0,param_4);
      *(ulonglong *)(lVar3 + 0xd00) = uVar4;
      cVar2 = '\x01';
      goto LAB_180639e05;
    }
LAB_180639e0a:
    cVar1 = FUN_180695680(lVar3 + 0x10,param_4,0);
    if (cVar1 != '\0') goto LAB_180639e3b;
  }
  else {
LAB_180639e05:
    if (param_6 == '\0') goto LAB_180639e0a;
  }
  FUN_1806957d0(lVar3 + 0x10);
  *(ulonglong *)(lVar3 + 0xd00) = uVar4;
  cVar2 = '\x01';
LAB_180639e3b:
  *(undefined8 *)(lVar3 + 0xcf4) = 0;
  memset(*(void **)(lVar3 + 0xcc8),0,(longlong)(*(int *)(lVar3 + 0xcc0) >> 3));
  FUN_1806e9630(lVar3 + 0x730);
  *(undefined4 *)(lVar3 + 0xcf4) = 0;
  *(undefined8 *)(lVar3 + 0x724) = 0;
  memset(*(void **)(lVar3 + 0x6f8),0,(longlong)(*(int *)(lVar3 + 0x6f0) >> 3));
  FUN_1806e9630(lVar3 + 0x160,lVar3 + 0x10);
  *(undefined4 *)(lVar3 + 0x724) = 0;
  if (cVar2 != '\0') {
    FUN_180639830(param_1,param_3,&local_res8);
  }
  return cVar2;
}




/* FUN_180639ef0 @ 0x180639ef0 */

longlong FUN_180639ef0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 4) = 2;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  FUN_1806ea7b0(param_1 + 0x50);
  FUN_18063b640(param_1 + 0x4bf8);
  *(undefined8 *)(param_1 + 0x5808) = 0;
  *(undefined8 *)(param_1 + 0x5810) = 0;
  *(undefined8 *)(param_1 + 0x5818) = 0;
  *(undefined4 *)(param_1 + 0x5820) = 3;
  *(undefined8 *)(param_1 + 0x5828) = 0;
  *(undefined8 *)(param_1 + 0x5830) = 0;
  *(undefined8 *)(param_1 + 0x5838) = 0;
  *(undefined4 *)(param_1 + 0x5840) = 3;
  *(undefined8 *)(param_1 + 0x5848) = 0;
  *(undefined8 *)(param_1 + 0x5850) = 0;
  *(undefined8 *)(param_1 + 0x5858) = 0;
  *(undefined4 *)(param_1 + 0x5860) = 3;
  *(undefined8 *)(param_1 + 0x5868) = 0;
  *(undefined8 *)(param_1 + 0x5870) = 0;
  *(undefined8 *)(param_1 + 0x5878) = 0;
  *(undefined4 *)(param_1 + 0x5880) = 3;
  FUN_180637eb0(param_1 + 0x5888);
  *(undefined8 *)(param_1 + 0x58e8) = 0;
  *(undefined8 *)(param_1 + 0x58e0) = 0;
  *(undefined4 *)(param_1 + 0x58f4) = 1;
  *(undefined4 *)(param_1 + 0x58f0) = 10;
  *(undefined8 *)(param_1 + 0x5920) = 0;
  *(undefined8 *)(param_1 + 0x5928) = 0;
  *(undefined8 *)(param_1 + 0x5900) = 0;
  *(undefined8 *)(param_1 + 0x5908) = 0;
  *(undefined **)(param_1 + 0x5920) = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0x5930) = 0;
  *(undefined8 *)(param_1 + 0x5934) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x5940) = 0;
  *(undefined8 *)(param_1 + 0x5948) = 0;
  *(undefined8 *)(param_1 + 0x5950) = 0;
  *(undefined4 *)(param_1 + 0x5958) = 3;
  *(undefined8 *)(param_1 + 0x5960) = 0;
  *(undefined8 *)(param_1 + 0x5968) = 0;
  *(undefined8 *)(param_1 + 0x5970) = 0;
  *(undefined4 *)(param_1 + 0x5978) = 3;
  *(undefined2 *)(param_1 + 0x5984) = 0;
  *(undefined1 *)(param_1 + 0x5986) = 0;
  *(undefined4 *)(param_1 + 0x5988) = 0;
  *(undefined2 *)(param_1 + 0x598c) = 0;
  *(undefined1 *)(param_1 + 0x598e) = 0;
  *(undefined4 *)(param_1 + 0x5990) = 0;
  _Mtx_init_in_situ(param_1 + 0x5998,2,param_3,param_4,uVar1);
  return param_1;
}




/* FUN_18063a0a0 @ 0x18063a0a0 */

undefined8 * FUN_18063a0a0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  FUN_180646770();
  *param_1 = Serverside_udp_session::vftable;
  *(undefined4 *)(param_1 + 0xd7) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6bc) = 2;
  *(undefined8 *)((longlong)param_1 + 0x6c4) = 2;
  *(undefined8 *)((longlong)param_1 + 0x6cc) = 2;
  *(undefined4 *)((longlong)param_1 + 0x6d4) = 3;
  param_1[0xdb] = 2;
  *(undefined4 *)(param_1 + 0xdc) = 3;
  *(undefined8 *)((longlong)param_1 + 0x6e4) = 2;
  *(undefined4 *)((longlong)param_1 + 0x6ec) = 1;
  *(undefined4 *)(param_1 + 0xde) = 1;
  puVar2 = param_1 + 0xdf;
  lVar3 = 4;
  do {
    vector_init(puVar2);
    puVar2 = puVar2 + 2;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  *(undefined4 *)(param_1 + 0xea) = 3;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  *(undefined4 *)(param_1 + 0xee) = 3;
  *(undefined4 *)((longlong)param_1 + 0x78c) = 0;
  *(undefined2 *)(param_1 + 0xf1) = 0;
  param_1[0xef] = 2;
  puVar2 = param_1 + 0x4f1;
  lVar3 = 0x3ff;
  do {
    LOCK();
    *(undefined2 *)puVar2 = 0xffff;
    UNLOCK();
    puVar2 = (undefined8 *)((longlong)puVar2 + 2);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  _Mtx_init_in_situ();
  param_1[0x6ae] = 0;
  *(undefined4 *)(param_1 + 0x6ad) = 0;
  param_1[0x6af] = 0;
  param_1[0x6ac] = 0;
  param_1[0x6af] = DAT_180da5428;
  param_1[0x6b3] = 0;
  param_1[0x6ae] = param_1 + 0x5fb;
  *(undefined4 *)(param_1 + 0x6ad) = 0x2c40;
  *(undefined4 *)(param_1 + 0x6b4) = 0;
  memset(param_1 + 0x5fb,0,0x588);
  param_1[0x6b0] = 0;
  *(undefined4 *)(param_1 + 0x6b9) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x35cc) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x35d4) = 3;
  param_1[0x6b7] = 1;
  param_1[0x6b6] = &DAT_180cea000;
  param_1[0x6b8] = 0;
  *(undefined4 *)(param_1 + 0x6ba) = 0;
  param_1[0x6bb] = 0;
  param_1[0x6bc] = 0;
  param_1[0x6bd] = 0;
  *(undefined4 *)(param_1 + 0x6be) = 3;
  param_1[0x6bf] = 0;
  param_1[0x6c0] = 0;
  param_1[0x6c1] = 0;
  *(undefined4 *)(param_1 + 0x6c2) = 3;
  *(undefined4 *)(param_1 + 0x6c3) = 0x3c;
  *(undefined4 *)(param_1 + 0x6c3) = 0x3c;
  param_1[0x6c4] = 0x3f91111111111111;
  param_1[0x6c5] = 0x4124820000000000;
  param_1[0x6c8] = 0x3ff0000000000000;
  param_1[0x6c6] = 0x41ca090a00000000;
  param_1[0x6c7] = 0;
  lVar3 = 0x7f;
  puVar2 = param_1 + 0xf2;
  do {
    puVar1 = puVar2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    lVar3 = lVar3 + -1;
    puVar2 = puVar1 + 8;
  } while (lVar3 != 0);
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  return param_1;
}




/* FUN_18063a380 @ 0x18063a380 */

void * FUN_18063a380(void *param_1,ulonglong param_2)

{
  FUN_18063a400();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18063a3c0 @ 0x18063a3c0 */

void FUN_18063a3c0(void)

{
  FUN_18063a820();
  return;
}




/* FUN_18063a3e0 @ 0x18063a3e0 */

void FUN_18063a3e0(void)

{
  FUN_18063a820();
  return;
}




/* FUN_18063a400 @ 0x18063a400 */

void FUN_18063a400(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar7;
  ulonglong uVar6;
  
  *param_1 = (longlong)Serverside_udp_session::vftable;
  plVar2 = param_1 + 0x4f1;
  lVar5 = 0x3ff;
  lVar3 = 0x3ff;
  do {
    LOCK();
    *(undefined2 *)plVar2 = 0xffff;
    UNLOCK();
    plVar2 = (longlong *)((longlong)plVar2 + 2);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  cVar1 = (**(code **)(param_1[5] + 0x30))(param_1 + 5);
  if (cVar1 != '\0') {
    (**(code **)(param_1[5] + 0x18))(param_1 + 5);
  }
  (**(code **)(*param_1 + 8))(param_1);
  plVar2 = param_1 + 0xf2;
  uVar6 = 0;
  do {
    lVar3 = *plVar2;
    if (lVar3 != 0) {
      if ((*(int *)(lVar3 + 0x4c) != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))();
      }
      FUN_18074b280(lVar3);
    }
    *plVar2 = 0;
    plVar2 = plVar2 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  plVar2 = param_1 + 0xe7;
  lVar3 = *plVar2;
  uVar7 = uVar6;
  if (param_1[0xe8] - lVar3 >> 3 != 0) {
    do {
      lVar3 = *(longlong *)(uVar7 + lVar3);
      if (lVar3 != 0) {
        FUN_18063a950(lVar3);
        FUN_18074b280(lVar3);
      }
      *(undefined8 *)(uVar7 + *plVar2) = 0;
      uVar4 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar4;
      lVar3 = *plVar2;
      uVar7 = uVar7 + 8;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_1[0xe8] - lVar3 >> 3));
  }
  if (param_1[0x6bf] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x6bb] != 0) {
    FUN_18074b280();
  }
  hashmap_clear();
  if (param_1[0x6ac] != 0) {
    FUN_18074b280();
  }
  param_1[0x6ac] = 0;
  _Mtx_destroy_in_situ();
  FUN_18063a820();
  if (*plVar2 != 0) {
    FUN_18074b280();
  }
  FUN_180646960(param_1);
  return;
}




/* FUN_18063a5e0 @ 0x18063a5e0 */

undefined8 FUN_18063a5e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  longlong local_res10 [3];
  
  if (param_2 != 0) {
    plVar1 = *(longlong **)(param_1 + 0x738);
    iVar2 = 0;
    uVar3 = *(longlong *)(param_1 + 0x740) - (longlong)plVar1 >> 3;
    if (uVar3 != 0) {
      do {
        if (*plVar1 == param_2) {
          if (iVar2 == -1) {
            return 0;
          }
          local_res10[0] = param_2;
          vector_push_back(param_1 + 0x35d8,local_res10);
          return 1;
        }
        iVar2 = iVar2 + 1;
        plVar1 = plVar1 + 1;
      } while ((ulonglong)(longlong)iVar2 < uVar3);
    }
  }
  return 0;
}




/* FUN_18063a650 @ 0x18063a650 */

undefined8 FUN_18063a650(longlong param_1,int param_2)

{
  return *(undefined8 *)(param_1 + 0x790 + (longlong)param_2 * 8);
}




/* FUN_18063a660 @ 0x18063a660 */

ulonglong FUN_18063a660(longlong param_1,undefined8 param_2)

{
  short sVar1;
  longlong *plVar2;
  longlong *plVar3;
  uint7 uVar4;
  char cVar5;
  uint local_res20 [2];
  int local_18;
  undefined4 local_14 [3];
  
  local_18 = -1;
  local_14[0] = 0xffffffff;
  local_res20[0] = 0xff;
  plVar2 = (longlong *)integer_compression_decode_safe(param_2,local_res20,&DAT_180adac08);
  if ((((((char)plVar2 != '\0') && (cVar5 = (char)local_res20[0], (local_res20[0] & 0xfc) == 0)) &&
       (cVar5 != '\x02')) &&
      ((plVar2 = (longlong *)integer_compression_decode_safe(param_2,&local_18,&DAT_180adac18), (char)plVar2 != '\0'
       && (plVar3 = (longlong *)(longlong)local_18, plVar2 = plVar3, -1 < local_18)))) &&
     ((plVar2 = *(longlong **)(param_1 + 0x790 + (longlong)plVar3 * 8), plVar2 != (longlong *)0x0 &&
      (((int)plVar2[2] == 1 && (*plVar2 != 0)))))) {
    if (cVar5 == '\x01') {
      plVar2 = (longlong *)
               ((ulonglong)
                (byte)((ushort)*(undefined2 *)(param_1 + 0x2788 + (longlong)plVar3 * 2) >> 0xf) ^ 1)
      ;
    }
    else {
      plVar2 = (longlong *)integer_compression_decode_safe(param_2,local_14,&DAT_180adabf8);
      if (((char)plVar2 == '\0') || ((cVar5 != '\0' && (cVar5 != '\x03')))) goto LAB_18063a755;
      sVar1 = *(short *)(param_1 + 0x2788 + (longlong)plVar3 * 2);
      uVar4 = (uint7)(byte)((ushort)sVar1 >> 8);
      if ((sVar1 < 0) || (sVar1 != (short)local_14[0])) {
        plVar2 = (longlong *)((ulonglong)uVar4 << 8);
      }
      else {
        plVar2 = (longlong *)CONCAT71(uVar4,1);
      }
    }
    if ((char)plVar2 != '\0') {
      return CONCAT71((int7)((ulonglong)plVar2 >> 8),1);
    }
  }
LAB_18063a755:
  return (ulonglong)plVar2 & 0xffffffffffffff00;
}




/* FUN_18063a770 @ 0x18063a770 */

void FUN_18063a770(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[4];
  if (plVar1 < (longlong *)param_1[5]) {
    do {
      if (*plVar1 != 0) {
        FUN_18074b280();
        *plVar1 = 0;
      }
      plVar1 = plVar1 + 1;
    } while (plVar1 < (longlong *)param_1[5]);
  }
  plVar1 = (longlong *)*param_1;
  if (plVar1 < (longlong *)param_1[1]) {
    do {
      if (*plVar1 != 0) {
        FUN_18074b280();
        *plVar1 = 0;
      }
      plVar1 = plVar1 + 1;
    } while (plVar1 < (longlong *)param_1[1]);
  }
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18063a820 @ 0x18063a820 */

void FUN_18063a820(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0xd08) {
    if (*(longlong *)(lVar2 + 0xcb8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0xcb8) = 0;
    if (*(longlong *)(lVar2 + 0x6e8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x6e8) = 0;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18063a8b0 @ 0x18063a8b0 */

void FUN_18063a8b0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 == lVar1) {
    param_1[1] = lVar2;
  }
  else {
    do {
      if (*(longlong *)(lVar2 + 0xcb8) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0xcb8) = 0;
      if (*(longlong *)(lVar2 + 0x6e8) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0x6e8) = 0;
      lVar2 = lVar2 + 0xd08;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}




/* FUN_18063a950 @ 0x18063a950 */

longlong FUN_18063a950(longlong param_1)

{
  _Mtx_destroy_in_situ();
  if (*(longlong *)(param_1 + 0x5960) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x5940) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x5890) != 0) {
    FUN_18074b280();
  }
  FUN_18063a770(param_1 + 0x5848);
  FUN_18063a770(param_1 + 0x5808);
  FUN_18063b400(param_1 + 0x4bf8);
  FUN_1806ea8b0(param_1 + 0x50);
  return param_1;
}




/* FUN_18063aa20 @ 0x18063aa20 */

void FUN_18063aa20(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  
  lVar13 = param_1[1];
  if ((ulonglong)((param_1[2] - lVar13) / 0xd08) < param_2) {
    lVar10 = *param_1;
    lVar12 = (lVar13 - lVar10) / 0xd08;
    uVar11 = lVar12 * 2;
    if (lVar12 == 0) {
      uVar11 = 1;
    }
    if (uVar11 < lVar12 + param_2) {
      uVar11 = lVar12 + param_2;
    }
    if (uVar11 == 0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 0xd08,(char)param_1[3]);
      lVar13 = param_1[1];
      lVar10 = *param_1;
    }
    puVar9 = puVar8;
    if (lVar10 != lVar13) {
      lVar12 = lVar10 + 0xa0;
      do {
        uVar4 = *(undefined4 *)(lVar12 + -0x9c);
        uVar5 = *(undefined4 *)(lVar12 + -0x98);
        uVar6 = *(undefined4 *)(lVar12 + -0x94);
        *puVar9 = *(undefined4 *)(lVar12 + -0xa0);
        puVar9[1] = uVar4;
        puVar9[2] = uVar5;
        puVar9[3] = uVar6;
        *puVar9 = *(undefined4 *)(lVar12 + -0xa0);
        *puVar9 = *(undefined4 *)(lVar12 + -0xa0);
        *puVar9 = *(undefined4 *)(lVar12 + -0xa0);
        FUN_18063b0c0((longlong)puVar8 + ((lVar12 + -0x90) - lVar10),lVar12 + -0x90);
        FUN_18063b0c0((longlong)puVar8 + (lVar12 - lVar10),lVar12);
        uVar7 = *(undefined8 *)(lVar12 + 0x98);
        puVar2 = (undefined8 *)((longlong)puVar8 + lVar12 + (0x90 - lVar10));
        *puVar2 = *(undefined8 *)(lVar12 + 0x90);
        puVar2[1] = uVar7;
        uVar4 = *(undefined4 *)(lVar12 + 0xa4);
        uVar5 = *(undefined4 *)(lVar12 + 0xa8);
        uVar6 = *(undefined4 *)(lVar12 + 0xac);
        puVar3 = (undefined4 *)((longlong)puVar8 + lVar12 + (0xa0 - lVar10));
        *puVar3 = *(undefined4 *)(lVar12 + 0xa0);
        puVar3[1] = uVar4;
        puVar3[2] = uVar5;
        puVar3[3] = uVar6;
        uVar4 = *(undefined4 *)(lVar12 + 0xb4);
        uVar5 = *(undefined4 *)(lVar12 + 0xb8);
        uVar6 = *(undefined4 *)(lVar12 + 0xbc);
        puVar3 = (undefined4 *)((longlong)puVar8 + lVar12 + (0xb0 - lVar10));
        *puVar3 = *(undefined4 *)(lVar12 + 0xb0);
        puVar3[1] = uVar4;
        puVar3[2] = uVar5;
        puVar3[3] = uVar6;
        FUN_18063b250((longlong)puVar8 + ((lVar12 + 0xc0) - lVar10),lVar12 + 0xc0);
        FUN_18063b250((longlong)puVar8 + ((lVar12 + 0x690) - lVar10),lVar12 + 0x690);
        *(undefined8 *)((longlong)puVar8 + lVar12 + (0xc60 - lVar10)) =
             *(undefined8 *)(lVar12 + 0xc60);
        puVar9 = puVar9 + 0x342;
        lVar1 = lVar12 + 0xc68;
        lVar12 = lVar12 + 0xd08;
      } while (lVar1 != lVar13);
    }
    FUN_18063adf0(puVar9,param_2);
    lVar13 = param_1[1];
    lVar10 = *param_1;
    if (lVar10 != lVar13) {
      do {
        if (*(longlong *)(lVar10 + 0xcb8) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar10 + 0xcb8) = 0;
        if (*(longlong *)(lVar10 + 0x6e8) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar10 + 0x6e8) = 0;
        lVar10 = lVar10 + 0xd08;
      } while (lVar10 != lVar13);
      lVar10 = *param_1;
    }
    if (lVar10 != 0) {
      FUN_18074b280(lVar10);
    }
    *param_1 = (longlong)puVar8;
    param_1[1] = (longlong)(puVar9 + param_2 * 0x342);
    param_1[2] = (longlong)(puVar8 + uVar11 * 0x342);
  }
  else {
    FUN_18063adf0(lVar13,param_2,-(param_1[2] - lVar13 >> 0x3f),0x13a524387ac82261,
                  0xfffffffffffffffe);
    param_1[1] = param_1[1] + param_2 * 0xd08;
  }
  return;
}




/* FUN_18063aca0 @ 0x18063aca0 */

void FUN_18063aca0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  
  param_3 = (longlong *)*param_3;
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    server_behavior_inactive_check(*(undefined8 *)(*(longlong *)(*param_3 + 0x738) + lVar1 * 8),
                  *(undefined4 *)param_3[1],*(undefined8 *)param_3[2],*param_3 + 0x6b8);
  }
  return;
}




/* FUN_18063ad10 @ 0x18063ad10 */

TypeDescriptor * FUN_18063ad10(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_5359373440ad9f47e460aa5699260847>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      puVar3[2] = puVar1[2];
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_18063adf0 @ 0x18063adf0 */

void FUN_18063adf0(longlong param_1,longlong param_2)

{
  if (param_2 != 0) {
    param_1 = param_1 + 0x704;
    do {
      *(undefined8 *)(param_1 + -0x6f4) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + -0x6ec) = 0;
      *(undefined8 *)(param_1 + -0x6e4) = 0;
      *(undefined8 *)(param_1 + -0x6dc) = 0;
      *(undefined8 *)(param_1 + -0x6d4) = 0;
      *(undefined4 *)(param_1 + -0x6cc) = 0;
      *(undefined4 *)(param_1 + -0x6c8) = 0x3f800000;
      *(undefined4 *)(param_1 + -0x6c4) = 0xbe4ccccd;
      *(undefined4 *)(param_1 + -0x6c0) = 0xbe4ccccd;
      *(undefined8 *)(param_1 + -0x6bc) = 0x3ecccccd;
      *(undefined2 *)(param_1 + -0x6b4) = 0x100;
      *(undefined1 *)(param_1 + -0x6ac) = 1;
      *(undefined8 *)(param_1 + -0x6a8) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + -0x67c) = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + -0x674) = 0xff;
      *(undefined8 *)(param_1 + -0x670) = 0;
      *(undefined4 *)(param_1 + -0x680) = 0xffffffff;
      *(undefined8 *)(param_1 + -0x6a0) = 0;
      *(undefined8 *)(param_1 + -0x698) = 0;
      *(undefined8 *)(param_1 + -0x690) = 0;
      *(undefined8 *)(param_1 + -0x688) = 0;
      *(undefined4 *)(param_1 + -0x668) = 0x3f800000;
      *(undefined8 *)(param_1 + -0x664) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + -0x65c) = 0;
      *(undefined8 *)(param_1 + -0x654) = 0;
      *(undefined8 *)(param_1 + -0x64c) = 0;
      *(undefined8 *)(param_1 + -0x644) = 0;
      *(undefined4 *)(param_1 + -0x63c) = 0;
      *(undefined4 *)(param_1 + -0x638) = 0x3f800000;
      *(undefined4 *)(param_1 + -0x634) = 0xbe4ccccd;
      *(undefined4 *)(param_1 + -0x630) = 0xbe4ccccd;
      *(undefined8 *)(param_1 + -0x62c) = 0x3ecccccd;
      *(undefined2 *)(param_1 + -0x624) = 0x100;
      *(undefined1 *)(param_1 + -0x61c) = 1;
      *(undefined8 *)(param_1 + -0x618) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + -0x5ec) = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + -0x5e4) = 0xff;
      *(undefined8 *)(param_1 + -0x5e0) = 0;
      *(undefined4 *)(param_1 + -0x5f0) = 0xffffffff;
      *(undefined8 *)(param_1 + -0x610) = 0;
      *(undefined8 *)(param_1 + -0x608) = 0;
      *(undefined8 *)(param_1 + -0x600) = 0;
      *(undefined8 *)(param_1 + -0x5f8) = 0;
      *(undefined4 *)(param_1 + -0x5d8) = 0x3f800000;
      *(undefined8 *)(param_1 + -0x5d4) = 0xffffffffffffffff;
      *(undefined2 *)(param_1 + -0x5ac) = 0xff;
      *(undefined8 *)(param_1 + -0x5cc) = 0;
      *(undefined8 *)(param_1 + -0x5c4) = 0;
      *(undefined8 *)(param_1 + -0x5bc) = 0;
      *(undefined8 *)(param_1 + -0x5b4) = 0;
      *(undefined4 *)(param_1 + -0x5a8) = 0;
      *(undefined8 *)(param_1 + -0xc) = 0;
      *(undefined4 *)(param_1 + -0x14) = 0;
      *(undefined8 *)(param_1 + -4) = 0;
      *(undefined8 *)(param_1 + -0x1c) = 0;
      *(undefined8 *)(param_1 + -4) = DAT_180da5428;
      *(undefined8 *)(param_1 + 0x1c) = 0;
      *(void **)(param_1 + -0xc) = (void *)(param_1 + -0x5a4);
      *(undefined4 *)(param_1 + -0x14) = 0x2c40;
      *(undefined4 *)(param_1 + 0x24) = 0;
      memset((void *)(param_1 + -0x5a4),0,0x588);
      *(undefined8 *)(param_1 + 4) = 0;
      *(undefined8 *)(param_1 + 0x5c4) = 0;
      *(undefined4 *)(param_1 + 0x5bc) = 0;
      *(undefined8 *)(param_1 + 0x5cc) = 0;
      *(undefined8 *)(param_1 + 0x5b4) = 0;
      *(undefined8 *)(param_1 + 0x5cc) = DAT_180da5428;
      *(undefined8 *)(param_1 + 0x5ec) = 0;
      *(void **)(param_1 + 0x5c4) = (void *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x5bc) = 0x2c40;
      *(undefined4 *)(param_1 + 0x5f4) = 0;
      memset((void *)(param_1 + 0x2c),0,0x588);
      *(undefined8 *)(param_1 + 0x5d4) = 0;
      *(undefined8 *)(param_1 + 0x5fc) = 0;
      FUN_18063c1b0(param_1 + -0x704);
      param_1 = param_1 + 0xd08;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}




/* FUN_18063b0c0 @ 0x18063b0c0 */

undefined4 * FUN_18063b0c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x41) = *(undefined1 *)((longlong)param_2 + 0x41);
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  uVar1 = *(undefined8 *)(param_2 + 0x17);
  *(undefined8 *)(param_1 + 0x15) = *(undefined8 *)(param_2 + 0x15);
  *(undefined8 *)(param_1 + 0x17) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x19) = *(undefined8 *)(param_2 + 0x19);
  *(undefined8 *)(param_1 + 0x1b) = uVar1;
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  return param_1;
}




/* FUN_18063b180 @ 0x18063b180 */

void FUN_18063b180(longlong param_1,longlong param_2)

{
  void *_Dst;
  int iVar1;
  int *piVar2;
  
  *(undefined8 *)(param_1 + 0x5a0) = *(undefined8 *)(param_2 + 0x5a0);
  *(undefined8 *)(param_1 + 0x5a8) = *(undefined8 *)(param_2 + 0x5a8);
  *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_2 + 0x5b0);
  *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_2 + 0x5b8);
  *(undefined4 *)(param_1 + 0x5c0) = *(undefined4 *)(param_2 + 0x5c0);
  FUN_18063b560(param_1,*(undefined4 *)(param_2 + 0x590));
  _Dst = *(void **)(param_1 + 0x598);
  iVar1 = *(int *)(param_2 + 0x590) >> 3;
  if (iVar1 != 0) {
    if (_Dst != (void *)0x0) {
      if (*(void **)(param_2 + 0x598) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_2 + 0x598),(longlong)iVar1);
        goto LAB_18063b225;
      }
      memset(_Dst,0,(longlong)iVar1);
    }
    piVar2 = _errno();
    *piVar2 = 0x16;
    _invalid_parameter_noinfo();
  }
LAB_18063b225:
  *(undefined4 *)(param_1 + 0x5c4) = *(undefined4 *)(param_2 + 0x5c4);
  *(undefined4 *)(param_1 + 0x5c8) = *(undefined4 *)(param_2 + 0x5c8);
  return;
}




/* FUN_18063b250 @ 0x18063b250 */

void * FUN_18063b250(void *param_1,undefined8 param_2)

{
  *(undefined8 *)((longlong)param_1 + 0x598) = 0;
  *(undefined4 *)((longlong)param_1 + 0x590) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5a0) = 0;
  *(undefined8 *)((longlong)param_1 + 0x588) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5a0) = DAT_180da5428;
  *(undefined8 *)((longlong)param_1 + 0x5c0) = 0;
  *(void **)((longlong)param_1 + 0x598) = param_1;
  *(undefined4 *)((longlong)param_1 + 0x590) = 0x2c40;
  *(undefined4 *)((longlong)param_1 + 0x5c8) = 0;
  memset(param_1,0,0x588);
  *(undefined8 *)((longlong)param_1 + 0x5a8) = 0;
  FUN_18063b180(param_1,param_2);
  return param_1;
}




/* integer_compression_decode_safe @ 0x18063b2e0 */

undefined8 integer_compression_decode_safe(longlong param_1,uint *param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = param_3[2];
  iVar4 = *(int *)(param_1 + 0x5c4);
  iVar6 = iVar4 + iVar1;
  if (iVar6 <= *(int *)(param_1 + 0x5c8)) {
    uVar5 = iVar4 >> 0x1f & 0x1f;
    iVar4 = iVar4 + uVar5;
    uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar4 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar6;
    uVar5 = (uint)(uVar2 >> (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f)) &
            (int)(1L << ((byte)iVar1 & 0x3f)) - 1U;
    if ((param_3[2] == 0x20) && (*param_3 == -0x80000000)) {
      bVar3 = true;
    }
    else {
      iVar1 = *param_3;
      uVar5 = iVar1 + uVar5;
      iVar4 = param_3[1];
      if ((iVar4 < (int)uVar5) || ((int)uVar5 < iVar1)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (((int)uVar5 < iVar1) || (iVar4 < (int)uVar5)) {
        FUN_1807226e0("Invalid encode/decode in %s. min: %d. max: %d. input: %d. Message: %s\n",
                      "Integer_compression_info::decode_safe",iVar1,iVar4,uVar5,
                      PTR_s_internal_decode_180adabf0);
        FUN_180722320("Compression info input is not between min and max values. Min: %d. Max: %d.",
                      *param_3,param_3[1]);
      }
    }
    *param_2 = uVar5;
    if (bVar3) {
      return 1;
    }
  }
  return 0;
}




/* FUN_18063b400 @ 0x18063b400 */

void FUN_18063b400(longlong param_1)

{
  _Mtx_destroy_in_situ();
  if (*(longlong *)(param_1 + 0xb78) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xb78) = 0;
  if (*(longlong *)(param_1 + 0x5a8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x5a8) = 0;
  FUN_18063b4c0(param_1);
  return;
}




/* FUN_18063b480 @ 0x18063b480 */

void FUN_18063b480(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x588) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x588) = 0;
  return;
}




/* FUN_18063b4c0 @ 0x18063b4c0 */

void FUN_18063b4c0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x5d8) {
    if (*(longlong *)(lVar2 + 0x588) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x588) = 0;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18063b540 @ 0x18063b540 */

void FUN_18063b540(void)

{
  FUN_18063b4c0();
  return;
}




/* FUN_18063b560 @ 0x18063b560 */

void FUN_18063b560(longlong param_1,int param_2)

{
  uint uVar1;
  void *_Dst;
  uint uVar2;
  
  if ((0x2c40 < param_2) && (*(int *)(param_1 + 0x590) < param_2)) {
    uVar2 = param_2 >> 0x1f & 0x3f;
    uVar1 = param_2 + uVar2;
    if ((uVar1 & 0x3f) != uVar2) {
      param_2 = (((int)uVar1 >> 6) + 1) * 0x40;
    }
    *(int *)(param_1 + 0x590) = param_2;
    _Dst = (void *)0x0;
    if (param_2 >> 3 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(param_2 >> 3),
                                   CONCAT71((uint7)(uint3)((uint)param_2 >> 8),3));
      param_2 = *(int *)(param_1 + 0x590);
    }
    memset(_Dst,0,(longlong)(param_2 >> 3));
    memcpy(_Dst,*(void **)(param_1 + 0x598),
           (longlong)
           (int)((uint)((*(uint *)(param_1 + 0x5c8) & 7) != 0) +
                ((int)*(uint *)(param_1 + 0x5c8) >> 3)));
    if (*(longlong *)(param_1 + 0x588) != 0) {
      FUN_18074b280();
    }
    *(void **)(param_1 + 0x588) = _Dst;
    *(void **)(param_1 + 0x598) = _Dst;
  }
  return;
}




/* FUN_18063b640 @ 0x18063b640 */

undefined8 * FUN_18063b640(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[0xb7] = 0;
  *(undefined4 *)(param_1 + 0xb6) = 0;
  param_1[0xb8] = 0;
  param_1[0xb5] = 0;
  param_1[0xb8] = DAT_180da5428;
  param_1[0xbc] = 0;
  param_1[0xb7] = param_1 + 4;
  *(undefined4 *)(param_1 + 0xb6) = 0x2c40;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  memset(param_1 + 4,0,0x588);
  param_1[0xb9] = 0;
  param_1[0x171] = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  param_1[0x172] = 0;
  param_1[0x16f] = 0;
  param_1[0x172] = DAT_180da5428;
  param_1[0x176] = 0;
  param_1[0x171] = param_1 + 0xbe;
  *(undefined4 *)(param_1 + 0x170) = 0x2c40;
  *(undefined4 *)(param_1 + 0x177) = 0;
  memset(param_1 + 0xbe,0,0x588);
  param_1[0x173] = 0;
  _Mtx_init_in_situ(param_1 + 0x178,2);
  return param_1;
}




/* float_compression_encode_safe @ 0x18063b770 */

float float_compression_encode_safe(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[2];
  if (fVar1 == 0.0) {
    return param_2;
  }
  if ((fVar1 * DAT_180b26c6c + param_1[1] < param_2) ||
     (fVar2 = *param_1, param_2 < fVar2 - fVar1 * DAT_180b26c6c)) {
    FUN_1807226e0("Invalid encode/decode in %s. min: %f. max: %f. input: %f. Message: %s\n",
                  "Float_compression_info::encode_safe",(double)*param_1,(double)param_1[1],
                  (double)param_2,PTR_s_internal_encode_180adabe8);
    FUN_180722320("Compression info input is not between min and max values. Min: %.3f. Max: %.3f.",
                  (double)*param_1,(double)param_1[1]);
    fVar1 = param_1[2];
    fVar2 = *param_1;
  }
  return (float)(int)((param_2 - fVar2) / fVar1 + DAT_180b26c6c);
}




/* FUN_18063b860 @ 0x18063b860 */

void FUN_18063b860(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *_Src;
  ulonglong uVar4;
  ulonglong uVar5;
  
  puVar3 = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar3 >> 5)) {
    uVar5 = param_2;
    if (param_2 != 0) {
      do {
        *(undefined8 *)((longlong)puVar3 + 0xc) = 0;
        *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
        *(undefined8 *)((longlong)puVar3 + 0xc) = DAT_180da5428;
        *puVar3 = 0;
        *(undefined8 *)((longlong)puVar3 + 0x14) = DAT_180da5428;
        *(undefined2 *)(puVar3 + 1) = 0x101;
        uVar5 = uVar5 - 1;
        puVar3 = puVar3 + 4;
      } while (uVar5 != 0);
      puVar3 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar3 + param_2 * 4);
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar1 = (longlong)puVar3 - (longlong)_Src >> 5;
  uVar5 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar5 = 1;
  }
  if (uVar5 < lVar1 + param_2) {
    uVar5 = lVar1 + param_2;
  }
  _Dst = (void *)0x0;
  if (uVar5 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 << 5,(char)param_1[3]);
    _Src = (undefined8 *)*param_1;
    puVar3 = (undefined8 *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != puVar3) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar3 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + ((longlong)puVar3 - (longlong)_Src & 0xffffffffffffffe0U));
  }
  if (param_2 != 0) {
    puVar3 = (undefined8 *)((longlong)pvVar2 + 0xc);
    uVar4 = param_2;
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      *puVar3 = DAT_180da5428;
      *(undefined8 *)((longlong)puVar3 + -0xc) = 0;
      puVar3[1] = DAT_180da5428;
      *(undefined2 *)((longlong)puVar3 + -4) = 0x101;
      uVar4 = uVar4 - 1;
      puVar3 = puVar3 + 4;
    } while (uVar4 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar5 * 0x20 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x20 + (longlong)pvVar2);
  return;
}




/* FUN_18063b9e0 @ 0x18063b9e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18063b9e0(double *param_1,undefined8 *param_2)

{
  LARGE_INTEGER LVar1;
  longlong lVar2;
  LARGE_INTEGER local_res8;
  
  if (*(char *)((longlong)param_1 + 9) != '\0') {
    LVar1 = DAT_180d9d9e0;
    if (DAT_180d9d9e0.QuadPart == 0) {
      QueryPerformanceCounter(&local_res8);
      LVar1 = local_res8;
    }
    lVar2 = LVar1.QuadPart - _DAT_180d9d9d0;
    *(undefined8 *)((longlong)param_1 + 0xc) = *param_2;
    *(undefined2 *)(param_1 + 1) = 0;
    *param_1 = (double)lVar2 * _DAT_180d9d9e8;
    return;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}




/* FUN_18063ba60 @ 0x18063ba60 */

void FUN_18063ba60(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined4 *_Src;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  
  puVar5 = (undefined4 *)param_1[1];
  _Src = (undefined4 *)*param_1;
  uVar3 = (longlong)puVar5 - (longlong)_Src >> 3;
  if (param_2 <= uVar3) {
    param_1[1] = (longlong)(_Src + param_2 * 2);
    return;
  }
  param_2 = param_2 - uVar3;
  if ((ulonglong)(param_1[2] - (longlong)puVar5 >> 3) < param_2) {
    uVar6 = uVar3 * 2;
    if (uVar3 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < uVar3 + param_2) {
      uVar6 = uVar3 + param_2;
    }
    _Dst = (undefined4 *)0x0;
    if (uVar6 != 0) {
      _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
      _Src = (undefined4 *)*param_1;
      puVar5 = (undefined4 *)param_1[1];
    }
    uVar3 = param_2;
    puVar1 = _Dst;
    puVar4 = _Dst;
    if (_Src != puVar5) {
      pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
      puVar1 = (undefined4 *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)_Src >> 3) * 8);
      puVar4 = puVar1;
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = 0xffffffff;
      *(undefined2 *)(puVar1 + 1) = 0;
      puVar1 = puVar1 + 2;
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = (longlong)(_Dst + uVar6 * 2);
    param_1[1] = (longlong)(puVar4 + param_2 * 2);
    return;
  }
  uVar3 = param_2;
  if (param_2 != 0) {
    do {
      *puVar5 = 0xffffffff;
      *(undefined2 *)(puVar5 + 1) = 0;
      puVar5 = puVar5 + 2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    puVar5 = (undefined4 *)param_1[1];
  }
  param_1[1] = (longlong)(puVar5 + param_2 * 2);
  return;
}




/* FUN_18063bbc0 @ 0x18063bbc0 */

void FUN_18063bbc0(longlong *param_1,int param_2,longlong *param_3)

{
  short *psVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  psVar1 = (short *)((longlong)param_1 + 0x44);
  while( true ) {
    iVar6 = 0;
    while (*(char *)((longlong)param_1 + 0x46) != '\0') {
      if (10000 < iVar6) {
        Sleep(0);
      }
      iVar6 = iVar6 + 1;
    }
    LOCK();
    *psVar1 = *psVar1 + 1;
    UNLOCK();
    if (*(char *)((longlong)param_1 + 0x46) == '\0') break;
    LOCK();
    *psVar1 = *psVar1 + -1;
    UNLOCK();
  }
  LOCK();
  *psVar1 = *psVar1 + -1;
  UNLOCK();
  if ((int)(param_1[1] - *param_1 >> 5) < param_2) {
    do {
      iVar6 = 0;
      while (*(char *)((longlong)param_1 + 0x46) != '\0') {
        if (10000 < iVar6) {
          _Thrd_yield();
        }
        iVar6 = iVar6 + 1;
      }
      LOCK();
      bVar13 = *(char *)((longlong)param_1 + 0x46) == '\0';
      if (bVar13) {
        *(char *)((longlong)param_1 + 0x46) = '\x01';
      }
      UNLOCK();
    } while (!bVar13);
    iVar6 = 0;
    while (*psVar1 != 0) {
      if (10000 < iVar6) {
        _Thrd_yield();
      }
      iVar6 = iVar6 + 1;
    }
    uVar4 = _Thrd_id();
    *(undefined4 *)(param_1 + 9) = uVar4;
    uVar12 = param_1[1] - *param_1 >> 5;
    if (uVar12 < (ulonglong)(longlong)param_2) {
      FUN_18063b860(param_1,(longlong)param_2 - uVar12);
      iVar6 = (int)uVar12;
      if (iVar6 < param_2) {
        lVar8 = (longlong)iVar6 * 0xd08;
        lVar5 = (longlong)iVar6 << 5;
        uVar12 = (ulonglong)(uint)(param_2 - iVar6);
        lVar9 = lVar8;
        iVar6 = (int)DAT_180da5428;
        do {
          lVar3 = *param_3;
          iVar7 = *(int *)(lVar3 + 0xd00 + lVar9);
          if ((iVar6 < iVar7) ||
             ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar3 + 0xd04 + lVar9))))) {
            FUN_18063b9e0(*param_1 + lVar5,lVar3 + 0xd00 + lVar8);
            iVar6 = (int)DAT_180da5428;
          }
          lVar5 = lVar5 + 0x20;
          lVar8 = lVar8 + 0xd08;
          lVar9 = lVar9 + 0xd08;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    *(undefined4 *)(param_1 + 9) = 0;
    *(undefined1 *)((longlong)param_1 + 0x46) = 0;
  }
  iVar6 = (int)(param_2 + (param_2 >> 0x1f & 0xfU)) >> 4;
  uVar12 = (ulonglong)iVar6;
  psVar1 = (short *)((longlong)param_1 + 0x4c);
  while( true ) {
    iVar7 = 0;
    while (*(char *)((longlong)param_1 + 0x4e) != '\0') {
      if (10000 < iVar7) {
        Sleep(0);
      }
      iVar7 = iVar7 + 1;
    }
    LOCK();
    *psVar1 = *psVar1 + 1;
    UNLOCK();
    if (*(char *)((longlong)param_1 + 0x4e) == '\0') break;
    LOCK();
    *psVar1 = *psVar1 + -1;
    UNLOCK();
  }
  plVar2 = param_1 + 4;
  LOCK();
  *psVar1 = *psVar1 + -1;
  UNLOCK();
  if ((int)(param_1[5] - *plVar2 >> 3) < iVar6) {
    do {
      iVar6 = 0;
      while (*(char *)((longlong)param_1 + 0x4e) != '\0') {
        if (10000 < iVar6) {
          _Thrd_yield();
        }
        iVar6 = iVar6 + 1;
      }
      LOCK();
      bVar13 = *(char *)((longlong)param_1 + 0x4e) == '\0';
      if (bVar13) {
        *(char *)((longlong)param_1 + 0x4e) = '\x01';
      }
      UNLOCK();
    } while (!bVar13);
    iVar6 = 0;
    while (*psVar1 != 0) {
      if (10000 < iVar6) {
        _Thrd_yield();
      }
      iVar6 = iVar6 + 1;
    }
    uVar4 = _Thrd_id();
    *(undefined4 *)(param_1 + 10) = uVar4;
    uVar10 = param_1[5] - *plVar2 >> 3;
    if (uVar10 < uVar12) {
      FUN_18063ba60(plVar2,uVar12);
      lVar9 = (longlong)(int)uVar10;
      if (lVar9 < (longlong)uVar12) {
        lVar8 = lVar9 * 0xd080 + 0xd08;
        iVar6 = (int)DAT_180da5428;
        do {
          uVar11 = 2;
          do {
            lVar5 = *param_3;
            iVar7 = *(int *)(lVar8 + -8 + lVar5);
            if ((iVar6 < iVar7) ||
               ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar8 + -4 + lVar5))))) {
              lVar5 = *plVar2 + lVar9 * 8;
              *(ushort *)(lVar5 + 4) = *(ushort *)(lVar5 + 4) | (ushort)(1 << (uVar11 - 2 & 0x1f));
              lVar5 = *param_3;
              iVar6 = (int)DAT_180da5428;
            }
            iVar7 = *(int *)(lVar8 + 0xd00 + lVar5);
            if ((iVar6 < iVar7) ||
               ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar8 + 0xd04 + lVar5))))) {
              lVar5 = *plVar2 + lVar9 * 8;
              *(ushort *)(lVar5 + 4) = *(ushort *)(lVar5 + 4) | (ushort)(1 << (uVar11 - 1 & 0x1f));
              lVar5 = *param_3;
              iVar6 = (int)DAT_180da5428;
            }
            iVar7 = *(int *)(lVar8 + 0x1a08 + lVar5);
            if ((iVar6 < iVar7) ||
               ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar8 + 0x1a0c + lVar5))))) {
              lVar5 = *plVar2 + lVar9 * 8;
              *(ushort *)(lVar5 + 4) = *(ushort *)(lVar5 + 4) | (ushort)(1 << (uVar11 & 0x1f));
              lVar5 = *param_3;
              iVar6 = (int)DAT_180da5428;
            }
            iVar7 = *(int *)(lVar8 + 10000 + lVar5);
            if ((iVar6 < iVar7) ||
               ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar8 + 0x2714 + lVar5))))) {
              lVar5 = *plVar2 + lVar9 * 8;
              *(ushort *)(lVar5 + 4) = *(ushort *)(lVar5 + 4) | (ushort)(1 << (uVar11 + 1 & 0x1f));
              lVar5 = *param_3;
              iVar6 = (int)DAT_180da5428;
            }
            iVar7 = *(int *)(lVar8 + 0x3418 + lVar5);
            if ((iVar6 < iVar7) ||
               ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar8 + 0x341c + lVar5))))) {
              lVar5 = *plVar2 + lVar9 * 8;
              *(ushort *)(lVar5 + 4) = *(ushort *)(lVar5 + 4) | (ushort)(1 << (uVar11 + 2 & 0x1f));
              lVar5 = *param_3;
              iVar6 = (int)DAT_180da5428;
            }
            iVar7 = *(int *)(lVar8 + 0x4120 + lVar5);
            if ((iVar6 < iVar7) ||
               ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar8 + 0x4124 + lVar5))))) {
              lVar5 = *plVar2 + lVar9 * 8;
              *(ushort *)(lVar5 + 4) = *(ushort *)(lVar5 + 4) | (ushort)(1 << (uVar11 + 3 & 0x1f));
              lVar5 = *param_3;
              iVar6 = (int)DAT_180da5428;
            }
            iVar7 = *(int *)(lVar8 + 0x4e28 + lVar5);
            if ((iVar6 < iVar7) ||
               ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar8 + 0x4e2c + lVar5))))) {
              lVar5 = *plVar2 + lVar9 * 8;
              *(ushort *)(lVar5 + 4) = *(ushort *)(lVar5 + 4) | (ushort)(1 << (uVar11 + 4 & 0x1f));
              lVar5 = *param_3;
              iVar6 = (int)DAT_180da5428;
            }
            iVar7 = *(int *)(lVar8 + lVar5 + 0x5b30);
            if ((iVar6 < iVar7) ||
               ((iVar7 == iVar6 && (DAT_180da5428._4_4_ < *(int *)(lVar8 + lVar5 + 0x5b34))))) {
              lVar5 = *plVar2 + lVar9 * 8;
              *(ushort *)(lVar5 + 4) = *(ushort *)(lVar5 + 4) | (ushort)(1 << (uVar11 + 5 & 0x1f));
              iVar6 = (int)DAT_180da5428;
            }
            lVar8 = lVar8 + 0x6840;
            iVar7 = uVar11 + 6;
            uVar11 = uVar11 + 8;
          } while (iVar7 < 0x10);
          lVar9 = lVar9 + 1;
        } while (lVar9 < (longlong)uVar12);
      }
    }
    *(undefined4 *)(param_1 + 10) = 0;
    *(undefined1 *)((longlong)param_1 + 0x4e) = 0;
  }
  return;
}




/* FUN_18063c100 @ 0x18063c100 */

void FUN_18063c100(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xcf4) = 0;
  memset(*(void **)(param_1 + 0xcc8),0,(longlong)(*(int *)(param_1 + 0xcc0) >> 3));
  FUN_1806e9630(param_1 + 0x730,(undefined8 *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xcf4) = 0;
  return;
}




/* FUN_18063c1b0 @ 0x18063c1b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18063c1b0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = _UNK_180b28628;
  *param_1 = _DAT_180b28620;
  param_1[1] = uVar1;
  param_1[2] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0xbe4ccccd;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0xbe4ccccd;
  param_1[9] = 0x3ecccccd;
  *(undefined2 *)(param_1 + 10) = 0x100;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0xffffffffffffffff;
  param_1[0x11] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x12) = 0xff;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0x3f800000;
  param_1[0x14] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a) = 0xbe4ccccd;
  *(undefined4 *)((longlong)param_1 + 0xd4) = 0xbe4ccccd;
  param_1[0x1b] = 0x3ecccccd;
  *(undefined2 *)(param_1 + 0x1c) = 0x100;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  *(undefined8 *)((longlong)param_1 + 0xec) = 0xffffffffffffffff;
  param_1[0x23] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x24) = 0xff;
  *(undefined8 *)((longlong)param_1 + 0x124) = 0;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0xf4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xfc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x104) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10c) = 0;
  *(undefined4 *)((longlong)param_1 + 300) = 0x3f800000;
  param_1[0x26] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x2b) = 0xff;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)((longlong)param_1 + 0x15c) = 0;
  param_1[0x1a0] = DAT_180da5428;
  *(undefined8 *)((longlong)param_1 + 0x724) = 0;
  memset((void *)param_1[0xdf],0,(longlong)(*(int *)(param_1 + 0xde) >> 3));
  *(undefined8 *)((longlong)param_1 + 0xcf4) = 0;
  memset((void *)param_1[0x199],0,(longlong)(*(int *)(param_1 + 0x198) >> 3));
  return;
}




/* FUN_18063c3a0 @ 0x18063c3a0 */

void FUN_18063c3a0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 8 + 0xae,3);
  if (lVar1 == 0) {
    return;
  }
  puVar2 = (undefined8 *)((ulonglong)(-(int)lVar1 & 7) + lVar1);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[0x10] = 0;
  puVar2[0x13] = lVar1;
  puVar2[0x11] = (ulonglong)(-(int)(puVar2 + 0x14) & 7) + (longlong)(puVar2 + 0x14);
  puVar2[0x12] = param_1 + -1;
  return;
}




/* FUN_18063c430 @ 0x18063c430 */

undefined8 FUN_18063c430(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  puVar1 = (ulonglong *)param_1[8];
  uVar6 = puVar1[0x12] & puVar1[8] + 1;
  if ((uVar6 == puVar1[9]) && (puVar1[9] = *puVar1, uVar6 == *puVar1)) {
    if (puVar1[0x10] == *param_1) {
      uVar6 = param_1[9];
      if (uVar6 < 0x800) {
        uVar6 = uVar6 * 2;
      }
      uVar5 = FUN_18063c3a0(uVar6);
      if (uVar5 == 0) {
        return 0;
      }
      param_1[9] = uVar6;
      **(ulonglong **)(uVar5 + 0x88) = *param_2;
      *(undefined8 *)(uVar5 + 8) = 1;
      *(undefined8 *)(uVar5 + 0x40) = 1;
      uVar4 = puVar1[0x10];
      *(ulonglong *)(uVar5 + 0x80) = uVar4;
      puVar1[0x10] = uVar5;
      param_1[8] = uVar5;
    }
    else {
      puVar2 = (undefined8 *)puVar1[0x10];
      puVar2[9] = *puVar2;
      lVar3 = puVar2[8];
      puVar2[9] = *puVar2;
      *(ulonglong *)(puVar2[0x11] + lVar3 * 8) = *param_2;
      uVar4 = lVar3 + 1U & puVar2[0x12];
      puVar2[8] = uVar4;
      param_1[8] = (ulonglong)puVar2;
    }
  }
  else {
    uVar4 = *param_2;
    *(ulonglong *)(puVar1[0x11] + puVar1[8] * 8) = uVar4;
    puVar1[8] = uVar6;
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}




/* FUN_18063c550 @ 0x18063c550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_18063c550(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
             float param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 local_res8;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uVar2 = DAT_180b27598;
  uVar1 = _DAT_180ae2668;
  if (param_2 == 0) {
    *param_1 = _DAT_180ae2660;
    param_1[1] = uVar1;
    return param_1;
  }
  if (0.0 < param_5) {
    local_res8 = 0;
    find_accessible_point(param_2,param_3,param_5,param_4,&local_res8);
    uVar2 = DAT_180b27598;
    *(undefined4 *)param_1 = (undefined4)local_res8;
    *(undefined4 *)((longlong)param_1 + 4) = local_res8._4_4_;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
    return param_1;
  }
  local_28 = (undefined4)param_3;
  uStack_24 = (undefined4)((ulonglong)param_3 >> 0x20);
  *(undefined4 *)param_1 = local_28;
  *(undefined4 *)((longlong)param_1 + 4) = uStack_24;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
  return param_1;
}




/* is_campaign_map @ 0x18063c640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void is_campaign_map(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  char local_40 [32];
  ulonglong local_20;
  
  if (param_1 != 0) {
    local_60 = 0xfffffffffffffffe;
    local_20 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
    local_88 = 0;
    uVar2 = crash_write_dump(DAT_180d9d9a8,0xea0,8,3);
    uVar2 = FUN_180435b10(uVar2);
    local_58 = rglConstString<32>::vftable;
    local_50 = local_40;
    local_40[0] = '\0';
    local_48 = 0xc;
    strcpy_s(local_40,0x20,"campaign_map");
    uVar3 = FUN_180722e70(&local_80,param_1 + 0x2ab0);
    local_88 = 1;
    atmosphere_interpolated_load(uVar2,uVar3,&local_58);
    local_88 = 0;
    local_80 = rglVarString::vftable;
    if (local_78 != 0) {
      FUN_18074b280();
    }
    local_78 = 0;
    local_68 = 0;
    local_80 = rglString_base::vftable;
    local_58 = rglString_base::vftable;
    puVar1 = *(undefined8 **)(param_1 + 0x3748);
    if (puVar1 != (undefined8 *)0x0) {
      lVar4 = __RTCastToVoid(puVar1);
      (**(code **)*puVar1)(puVar1,0);
      if (lVar4 != 0) {
        FUN_18074b280(lVar4);
      }
    }
    *(undefined8 *)(param_1 + 0x3748) = uVar2;
    find_active_node_range(param_1 + 0x99560);
  }
  return;
}




/* FUN_18063c7c0 @ 0x18063c7c0 */

undefined *
FUN_18063c7c0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5)

{
  longlong lVar1;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if ((param_1 != 0) &&
     (*(longlong *)(param_1 + 0x3220) - *(longlong *)(param_1 + 0x3218) >> 3 != 0)) {
    local_18 = *param_2;
    uStack_10 = param_2[1];
    lVar1 = FUN_18041aee0(param_1 + 0x2da0,&local_18,param_1 + 0x2bb0,0,param_4,param_5,
                          DAT_180b26f2c,0);
    return *(undefined **)(lVar1 + 0xe8);
  }
  return PTR_180ae1378;
}




/* FUN_18063c850 @ 0x18063c850 */

undefined *
FUN_18063c850(longlong param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined8 param_5,
             undefined4 param_6)

{
  longlong lVar1;
  
  if (((param_1 != 0) &&
      (*(longlong *)(param_1 + 0x3220) - *(longlong *)(param_1 + 0x3218) >> 3 != 0)) &&
     (-1 < param_2)) {
    lVar1 = navmesh_position_scene_log(param_1 + 0x2da0,
                          *(undefined8 *)(*(longlong *)(param_1 + 0x3218) + (longlong)param_2 * 8),
                          param_3,param_3,param_4,param_5,param_6);
    return *(undefined **)(lVar1 + 0xe8);
  }
  return PTR_180ae1378;
}




/* FUN_18063c8d0 @ 0x18063c8d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18063c8d0(longlong param_1,undefined8 param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong *plVar2;
  float fVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *local_res8;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x995b0) = 0;
    scene_update(param_1,DAT_180cfe2b8,1);
    resource_get_waterbump_texture(DAT_180d9d9c0 % 1000000000,&local_res8,
                  (float)(DAT_180d9d9c0 % 1000000000) * _DAT_180b2685c);
    if (0 < param_4) {
      lVar5 = 0;
      do {
        plVar4 = local_res8;
        fVar3 = DAT_180cfe2b8;
        lVar1 = *(longlong *)(param_3 + lVar5 * 8);
        *(float *)(lVar1 + 0x2a8) =
             DAT_180cfe2b8 * *(float *)(lVar1 + 0x2b0) + *(float *)(lVar1 + 0x2a8);
        *(float *)(lVar1 + 0x2ac) = fVar3 * *(float *)(lVar1 + 0x2b4) + *(float *)(lVar1 + 0x2ac);
        lVar1 = *(longlong *)(lVar1 + 0x1b8);
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))(local_res8);
        }
        plVar2 = *(longlong **)(lVar1 + 200);
        *(longlong **)(lVar1 + 200) = plVar4;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
        material_setup_shader(lVar1);
        lVar5 = lVar5 + 1;
      } while (lVar5 < param_4);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  return;
}




/* FUN_18063ca70 @ 0x18063ca70 */

void FUN_18063ca70(longlong param_1,int param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong *local_res18;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)((longlong)param_2 * 0x1c + DAT_180da4be8 + 0x18), iVar1 != DAT_180da4c10)) {
    if ((DAT_180da4c08 != (longlong *)0x0) &&
       ((cVar4 = (**(code **)(*DAT_180da4c08 + 0xe0))(), cVar4 != '\0' &&
        (cVar4 = (**(code **)(*DAT_180da4c08 + 0x88))(), cVar4 != '\0')))) {
      (**(code **)(*DAT_180da4c08 + 0x70))();
    }
    puVar5 = (undefined8 *)create_event_by_id();
    plVar2 = (longlong *)*puVar5;
    *puVar5 = 0;
    if (DAT_180da4c08 != (longlong *)0x0) {
      lVar3 = *DAT_180da4c08;
      DAT_180da4c08 = plVar2;
      (**(code **)(lVar3 + 0x38))();
      plVar2 = DAT_180da4c08;
    }
    DAT_180da4c08 = plVar2;
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    (**(code **)(*DAT_180da4c08 + 0x68))();
    DAT_180da4c10 = iVar1;
  }
  return;
}




/* FUN_18063cb60 @ 0x18063cb60 */

void FUN_18063cb60(int param_1,byte param_2)

{
  int local_28 [10];
  
  local_28[2] = 0;
  local_28[3] = 0;
  if (param_1 == 0) {
    local_28[1] = 0xe0;
  }
  else if (param_1 == 1) {
    local_28[1] = 0xe1;
  }
  else if (param_1 == 2) {
    local_28[1] = 0xe2;
  }
  local_28[0] = (param_2 ^ 1) + 1;
  FUN_18063e6c0(DAT_180d91dd0 + 0x10,local_28);
  return;
}




/* FUN_18063cbc0 @ 0x18063cbc0 */

void FUN_18063cbc0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_28 [2];
  undefined8 local_20;
  int local_18;
  int local_14;
  
  local_20 = 0;
  local_28[0] = 0;
  local_18 = (int)((float)param_1 -
                  *(float *)(DAT_180d91dd0 + 0x17fc) * *(float *)(DAT_180d91dd0 + 0x17f0));
  local_14 = (int)((float)param_2 -
                  *(float *)(DAT_180d91dd0 + 0x1800) * *(float *)(DAT_180d91dd0 + 0x17f4));
  uVar1 = FUN_18063e6c0(DAT_180d91dd0 + 0x10,local_28);
  enqueue_pointer_warp(uVar1,param_1,param_2);
  return;
}




/* FUN_18063cc50 @ 0x18063cc50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18063cc50(longlong param_1,longlong *param_2,char *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 auStack_158 [32];
  undefined8 **local_138;
  longlong *local_128;
  longlong *local_120;
  longlong **pplStack_118;
  longlong *local_110;
  longlong *local_108;
  longlong **pplStack_100;
  code *local_f8;
  code *local_f0;
  undefined8 local_e8;
  longlong local_d8 [2];
  undefined2 local_c8;
  undefined1 local_c6;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined4 local_7c;
  undefined2 local_78;
  undefined4 local_76;
  undefined1 local_72;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  if (param_1 != 0) {
    local_e8 = 0xfffffffffffffffe;
    local_30 = DAT_180cfa388 ^ (ulonglong)auStack_158;
    lVar8 = 0;
    local_d8[0] = 0;
    local_d8[1] = 0;
    local_c8 = 0;
    local_c6 = 3;
    local_76 = 0;
    local_84 = 0;
    local_7c = 0;
    local_78 = 0;
    local_72 = 0;
    local_c4 = 0;
    local_bc = 0;
    local_b4 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 0;
    local_8c = 0;
    local_128 = (longlong *)0x0;
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_58 = 0;
    local_50[0] = '\0';
    if (param_3 != (char *)0x0) {
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (param_3[lVar2] != '\0');
      local_58 = (undefined4)lVar2;
      strcpy_s(local_50,0x20,param_3);
    }
    plVar3 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_120,&local_68,1);
    plVar3 = (longlong *)*plVar3;
    if (plVar3 != (longlong *)0x0) {
      local_110 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    local_110 = local_128;
    if (local_128 != (longlong *)0x0) {
      lVar2 = *local_128;
      local_128 = plVar3;
      (**(code **)(lVar2 + 0x38))();
      plVar3 = local_128;
    }
    local_128 = plVar3;
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    local_68 = rglString_base::vftable;
    local_120 = local_d8;
    pplStack_118 = &local_128;
    local_f8 = FUN_18063e8e0;
    local_f0 = FUN_18063e7f0;
    local_138 = &local_108;
    local_108 = local_120;
    pplStack_100 = pplStack_118;
    cVar1 = (**(code **)(**(longlong **)(local_128[0x15] + 0x88) + 0x60))
                      (*(longlong **)(local_128[0x15] + 0x88),&DAT_180ae3488,local_128[0x15] + 0xc,0
                      );
    if (local_f8 != (code *)0x0) {
      (*local_f8)(&local_108,0,0);
    }
    if (cVar1 != '\0') {
      if (local_7c._2_2_ != 0) {
        puVar9 = (undefined1 *)
                 (local_d8[0] + (longlong)(int)((local_7c._2_2_ - 1) * (local_7c & 0xffff)) * 4);
        uVar6 = (ulonglong)local_7c._2_2_;
        do {
          if ((local_7c & 0xffff) != 0) {
            puVar5 = (undefined1 *)(*param_2 + lVar8);
            puVar4 = puVar9;
            uVar7 = (ulonglong)(ushort)local_7c;
            do {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + 4;
              puVar5 = puVar5 + 1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          lVar8 = lVar8 + (int)(local_7c & 0xffff);
          puVar9 = puVar9 + (longlong)(int)-(local_7c & 0xffff) * 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
    if (local_128 != (longlong *)0x0) {
      (**(code **)(*local_128 + 0x38))();
    }
    if (((local_c8._1_1_ == '\0') && ((char)local_c8 == '\0')) && (local_d8[0] != 0)) {
      FUN_18074b280();
    }
  }
  return;
}




/* get_worldmap_battle_scene_grid @ 0x18063cf10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void get_worldmap_battle_scene_grid(longlong param_1,uint *param_2,uint *param_3)

{
  longlong *plVar1;
  undefined1 auStack_138 [32];
  longlong *local_118;
  longlong *local_110;
  longlong *local_108 [2];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined2 local_e8;
  undefined1 local_e6;
  undefined8 local_e4;
  undefined8 local_dc;
  undefined8 local_d4;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined4 local_9c;
  undefined2 local_98;
  undefined4 local_96;
  undefined1 local_92;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  char local_68 [32];
  ulonglong local_48;
  
  if (param_1 != 0) {
    local_88 = 0xfffffffffffffffe;
    local_48 = DAT_180cfa388 ^ (ulonglong)auStack_138;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e6 = 3;
    local_96 = 0;
    local_a4 = 0;
    local_9c = 0;
    local_98 = 0;
    local_92 = 0;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_bc = 0;
    local_b4 = 0;
    local_ac = 0;
    local_110 = (longlong *)0x0;
    local_80 = rglConstString<32>::vftable;
    local_78 = local_68;
    local_68[0] = '\0';
    local_70 = 0x1a;
    strcpy_s(local_68,0x20,"worldmap_battle_scene_grid");
    plVar1 = (longlong *)resource_find_texture_warn(DAT_180d91db8,local_108,&local_80,1);
    plVar1 = (longlong *)*plVar1;
    if (plVar1 != (longlong *)0x0) {
      local_118 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_118 = (longlong *)0x0;
    local_110 = plVar1;
    if (local_108[0] != (longlong *)0x0) {
      (**(code **)(*local_108[0] + 0x38))();
    }
    local_80 = rglString_base::vftable;
    *param_2 = (uint)*(ushort *)((longlong)plVar1 + 0x32c);
    *param_3 = (uint)*(ushort *)((longlong)plVar1 + 0x32e);
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return;
}




/* init_worldmap_battle_scene_grid @ 0x18063d0a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void init_worldmap_battle_scene_grid(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  void *_Dst;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 auStack_118 [32];
  longlong *local_f8;
  longlong *local_f0;
  longlong *local_e8;
  undefined8 local_e0;
  void *local_d8;
  size_t local_d0;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined4 local_7c;
  undefined2 local_78;
  undefined4 local_76;
  char local_72;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  if (param_1 != 0) {
    local_e0 = 0xfffffffffffffffe;
    local_30 = DAT_180cfa388 ^ (ulonglong)auStack_118;
    lVar7 = 0;
    local_d8 = (void *)0x0;
    local_d0 = 0;
    local_c8 = 0;
    local_c6 = 3;
    local_76 = 0;
    local_84 = 0;
    local_7c = 0;
    local_78 = 0;
    local_72 = '\0';
    local_c4 = 0;
    local_bc = 0;
    local_b4 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 0;
    local_8c = 0;
    local_f0 = (longlong *)0x0;
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_50[0] = '\0';
    local_58 = 0x1a;
    strcpy_s(local_50,0x20,"worldmap_battle_scene_grid");
    plVar2 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_e8,&local_68,1);
    plVar2 = (longlong *)*plVar2;
    if (plVar2 != (longlong *)0x0) {
      local_f8 = plVar2;
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_f8 = (longlong *)0x0;
    local_f0 = plVar2;
    if (local_e8 != (longlong *)0x0) {
      (**(code **)(*local_e8 + 0x38))();
    }
    local_68 = rglString_base::vftable;
    cVar1 = FUN_180279a20(plVar2,&local_d8);
    if (cVar1 != '\0') {
      if ((local_72 == '\0') && ((char)local_c8 != '\0')) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,local_d0,3);
        memcpy(_Dst,local_d8,local_d0);
        local_c8 = local_c8 & 0xff00;
        local_d8 = _Dst;
      }
      if (local_7c._2_2_ != 0) {
        puVar8 = (undefined1 *)
                 ((longlong)local_d8 +
                 (longlong)(int)((local_7c._2_2_ - 1) * (local_7c & 0xffff)) * 4);
        uVar5 = (ulonglong)local_7c._2_2_;
        do {
          if ((local_7c & 0xffff) != 0) {
            puVar4 = (undefined1 *)(*param_2 + lVar7);
            puVar3 = puVar8;
            uVar6 = (ulonglong)(ushort)local_7c;
            do {
              *puVar4 = *puVar3;
              puVar4[1] = puVar3[1];
              puVar3 = puVar3 + 4;
              puVar4 = puVar4 + 2;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          lVar7 = lVar7 + (longlong)(int)(local_7c & 0xffff) * 2;
          puVar8 = puVar8 + (longlong)(int)-(local_7c & 0xffff) * 4;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
    if (((local_c8._1_1_ == '\0') && ((char)local_c8 == '\0')) && (local_d8 != (void *)0x0)) {
      FUN_18074b280();
    }
  }
  return;
}




/* update_daytime @ 0x18063d320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_daytime(longlong param_1,float param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_138 [32];
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  ulonglong *local_a8;
  undefined4 local_a0;
  ulonglong local_98 [2];
  ulonglong local_88;
  
  if (param_1 != 0) {
    local_b8 = 0xfffffffffffffffe;
    local_88 = DAT_180cfa388 ^ (ulonglong)auStack_138;
    if (0.0 <= DAT_180cfa564) {
      param_2 = DAT_180cfa564;
    }
    *(float *)(*(longlong *)(param_1 + 0x3748) + 0xe1c) = param_2;
    fVar12 = param_2 * DAT_180b26a2c;
    *(float *)(param_1 + 0x341c) = fVar12;
    *(int *)(param_1 + 0x3740) = *(int *)(param_1 + 0x3740) + 1;
    sun_core2_setup(*(undefined8 *)(param_1 + 0x3748),param_1 + 0x33f0);
    blended_scattermap_setup(*(undefined8 *)(param_1 + 0x3748),param_1);
    pcVar1 = *(code **)(*DAT_180d91d00 + 0x18);
    local_b0 = rglConstString<16>::vftable;
    local_a8 = local_98;
    local_98[0] = local_98[0] & 0xffffffffffffff00;
    local_a0 = 7;
    strcpy_s((char *)local_98,0x10,"Daytime");
    (*pcVar1)(DAT_180d91d00,&local_b0,fVar12);
    local_b0 = rglString_base::vftable;
    fVar9 = *(float *)(param_1 + 0x708) * _DAT_180b268c8;
    fVar12 = 0.0;
    if ((0.0 <= fVar9) && (fVar12 = fVar9, DAT_180b26e1c <= fVar9)) {
      fVar12 = DAT_180b26e1c;
    }
    fVar12 = fVar12 * DAT_180b27408;
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x3748) + 0xe20);
    local_118 = rglVarString::vftable;
    local_100 = 0;
    local_110 = (char *)0x0;
    local_108 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x29,0x13);
    *pcVar8 = '\0';
    local_110 = pcVar8;
    uVar7 = FUN_18074b310(pcVar8);
    uVar6 = s_Misc_scatter_strength_elevation__180b09b40._8_8_;
    *(undefined8 *)pcVar8 = s_Misc_scatter_strength_elevation__180b09b40._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar6;
    uVar5 = s_Misc_scatter_strength_elevation__180b09b40._28_4_;
    uVar4 = s_Misc_scatter_strength_elevation__180b09b40._24_4_;
    uVar3 = s_Misc_scatter_strength_elevation__180b09b40._20_4_;
    *(undefined4 *)(pcVar8 + 0x10) = s_Misc_scatter_strength_elevation__180b09b40._16_4_;
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    *(undefined4 *)(pcVar8 + 0x1c) = uVar5;
    *(undefined8 *)(pcVar8 + 0x20) = s_Misc_scatter_strength_elevation__180b09b40._32_8_;
    pcVar8[0x28] = s_Misc_scatter_strength_elevation__180b09b40[0x28];
    local_108 = 0x28;
    local_100._0_4_ = uVar7;
    fVar9 = (float)FUN_1803713f0(uVar2,&local_118,fVar12);
    local_118 = rglVarString::vftable;
    FUN_18074b280(pcVar8);
    local_110 = (char *)0x0;
    local_100 = (ulonglong)local_100._4_4_ << 0x20;
    local_118 = rglString_base::vftable;
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x3748) + 0xe20);
    local_f8 = rglVarString::vftable;
    local_e0 = 0;
    local_f0 = (char *)0x0;
    local_e8 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x24,0x13);
    *pcVar8 = '\0';
    local_f0 = pcVar8;
    uVar7 = FUN_18074b310(pcVar8);
    uVar5 = s_Misc_fog_density_elevation_modif_180b09b18._12_4_;
    uVar4 = s_Misc_fog_density_elevation_modif_180b09b18._8_4_;
    uVar3 = s_Misc_fog_density_elevation_modif_180b09b18._4_4_;
    *(undefined4 *)pcVar8 = s_Misc_fog_density_elevation_modif_180b09b18._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar3;
    *(undefined4 *)(pcVar8 + 8) = uVar4;
    *(undefined4 *)(pcVar8 + 0xc) = uVar5;
    uVar5 = s_Misc_fog_density_elevation_modif_180b09b18._28_4_;
    uVar4 = s_Misc_fog_density_elevation_modif_180b09b18._24_4_;
    uVar3 = s_Misc_fog_density_elevation_modif_180b09b18._20_4_;
    *(undefined4 *)(pcVar8 + 0x10) = s_Misc_fog_density_elevation_modif_180b09b18._16_4_;
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    *(undefined4 *)(pcVar8 + 0x1c) = uVar5;
    *(undefined4 *)(pcVar8 + 0x20) = s_Misc_fog_density_elevation_modif_180b09b18._32_4_;
    local_e8 = 0x23;
    local_e0._0_4_ = uVar7;
    fVar12 = (float)FUN_1803713f0(uVar2,&local_f8,fVar12);
    local_f8 = rglVarString::vftable;
    FUN_18074b280(pcVar8);
    local_f0 = (char *)0x0;
    local_e0 = (ulonglong)local_e0._4_4_ << 0x20;
    local_f8 = rglString_base::vftable;
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x3748) + 0xe20);
    local_d8 = rglVarString::vftable;
    local_c0 = 0;
    local_d0 = (char *)0x0;
    local_c8 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13);
    *pcVar8 = '\0';
    local_d0 = pcVar8;
    uVar7 = FUN_18074b310(pcVar8);
    uVar5 = s_Fog_Scatter_scatter_strength_180b098b8._12_4_;
    uVar4 = s_Fog_Scatter_scatter_strength_180b098b8._8_4_;
    uVar3 = s_Fog_Scatter_scatter_strength_180b098b8._4_4_;
    *(undefined4 *)pcVar8 = s_Fog_Scatter_scatter_strength_180b098b8._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar3;
    *(undefined4 *)(pcVar8 + 8) = uVar4;
    *(undefined4 *)(pcVar8 + 0xc) = uVar5;
    *(undefined8 *)(pcVar8 + 0x10) = s_Fog_Scatter_scatter_strength_180b098b8._16_8_;
    *(undefined4 *)(pcVar8 + 0x18) = s_Fog_Scatter_scatter_strength_180b098b8._24_4_;
    pcVar8[0x1c] = s_Fog_Scatter_scatter_strength_180b098b8[0x1c];
    local_c8 = 0x1c;
    local_c0._0_4_ = uVar7;
    fVar10 = (float)FUN_1803713f0(uVar2,&local_d8,param_2);
    local_d8 = rglVarString::vftable;
    FUN_18074b280(pcVar8);
    local_d0 = (char *)0x0;
    local_c0 = (ulonglong)local_c0._4_4_ << 0x20;
    local_d8 = rglString_base::vftable;
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x3748) + 0xe20);
    local_b0 = rglVarString::vftable;
    local_98[0] = 0;
    local_a8 = (ulonglong *)0x0;
    local_a0 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
    *pcVar8 = '\0';
    local_a8 = (ulonglong *)pcVar8;
    uVar7 = FUN_18074b310(pcVar8);
    uVar5 = s_Fog_Scatter_fog_density_180b09820._12_4_;
    uVar4 = s_Fog_Scatter_fog_density_180b09820._8_4_;
    uVar3 = s_Fog_Scatter_fog_density_180b09820._4_4_;
    local_98[0] = CONCAT44(local_98[0]._4_4_,uVar7);
    *(undefined4 *)pcVar8 = s_Fog_Scatter_fog_density_180b09820._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar3;
    *(undefined4 *)(pcVar8 + 8) = uVar4;
    *(undefined4 *)(pcVar8 + 0xc) = uVar5;
    *(undefined8 *)(pcVar8 + 0x10) = s_Fog_Scatter_fog_density_180b09820._16_8_;
    local_a0 = 0x17;
    fVar11 = (float)FUN_1803713f0(uVar2,&local_b0,param_2);
    local_b0 = rglVarString::vftable;
    FUN_18074b280(pcVar8);
    *(float *)(param_1 + 0x35d4) = fVar10 * fVar9;
    *(uint *)(param_1 + 0x3700) = *(uint *)(param_1 + 0x3700) & 0xfffffffb;
    *(int *)(param_1 + 0x3740) = *(int *)(param_1 + 0x3740) + 1;
    *(float *)(param_1 + 0x3504) = fVar11 * fVar12;
    *(uint *)(param_1 + 0x3700) = *(uint *)(param_1 + 0x3700) & 0xfffffffb;
    *(int *)(param_1 + 0x3740) = *(int *)(param_1 + 0x3740) + 1;
  }
  return;
}




/* create_map_entity @ 0x18063d800 */

void create_map_entity(undefined8 param_1)

{
  uint *puVar1;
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
  code cVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  code *pcVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined4 uVar22;
  code *pcVar23;
  char *pcVar24;
  code *pcVar25;
  undefined4 *puVar26;
  size_t sVar27;
  float *pfVar28;
  void *pvVar29;
  longlong *plVar30;
  float *pfVar31;
  ulonglong uVar32;
  undefined1 *puVar33;
  longlong lVar34;
  longlong lVar35;
  int iVar36;
  int *piVar37;
  code *pcVar38;
  code *pcVar39;
  code *pcVar40;
  int iVar41;
  ulonglong uVar42;
  longlong lVar43;
  code *pcVar44;
  code *pcVar45;
  longlong lVar46;
  bool bVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  int local_res18;
  undefined4 *local_res20;
  float *local_240;
  code *local_230;
  code *pcStack_228;
  code *local_220;
  undefined4 local_218;
  undefined **local_210;
  longlong local_208;
  undefined4 local_200;
  longlong *local_1f8;
  float local_1f0;
  int local_1ec;
  float local_1e8;
  float fStack_1e4;
  undefined8 local_1e0;
  void *local_1d8;
  int local_1d0;
  undefined8 local_1c8;
  undefined **local_1c0;
  code *pcStack_1b8;
  ulonglong local_1b0;
  undefined8 local_1a8;
  int *local_1a0;
  float local_198;
  float local_194;
  ulonglong local_190;
  undefined4 *local_188;
  undefined4 *puStack_180;
  undefined4 *local_178;
  undefined4 local_170;
  float *local_168;
  float *pfStack_160;
  float *local_158;
  undefined4 local_150;
  code *local_148;
  longlong *local_140;
  undefined8 local_138;
  longlong *local_130;
  undefined8 *local_128;
  undefined8 *puStack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined **local_108;
  longlong local_100;
  undefined4 local_f0;
  undefined8 local_e8;
  
  local_e8 = 0xfffffffffffffffe;
  local_188 = (undefined4 *)0x0;
  puStack_180 = (undefined4 *)0x0;
  local_178 = (undefined4 *)0x0;
  local_170 = 3;
  local_168 = (float *)0x0;
  pfStack_160 = (float *)0x0;
  local_158 = (float *)0x0;
  local_150 = 3;
  FUN_180722ca0(&local_108);
  local_128 = (undefined8 *)0x0;
  puStack_120 = (undefined8 *)0x0;
  local_118 = 0;
  local_110 = 3;
  if (local_100 != 0) {
    string_split_by_delimiters(&local_108,&local_128,&DAT_180ae914c);
  }
  local_res18 = 0;
  local_190 = ((longlong)puStack_120 - (longlong)local_128 >> 5) - 1;
  pfVar28 = local_168;
  if (local_190 == 0) {
    local_240 = pfStack_160;
  }
  else {
    piVar37 = (int *)(local_128 + 2);
    local_res20 = puStack_180;
    local_240 = pfStack_160;
    do {
      pcVar39 = (code *)0x0;
      local_1c0 = rglVarString::vftable;
      local_1a8 = 0;
      pcStack_1b8 = (code *)0x0;
      local_1b0 = local_1b0 & 0xffffffff00000000;
      pcVar23 = pcVar39;
      local_1a0 = piVar37;
      if (*piVar37 == 0) {
LAB_18063d9ac:
        if (*(longlong *)(piVar37 + -2) != 0) {
          local_1b0 = local_1b0 & 0xffffffff00000000;
          if (pcVar23 != (code *)0x0) {
            *pcVar23 = (code)0x0;
          }
          local_1a8 = local_1a8 & 0xffffffff;
        }
      }
      else {
        iVar36 = *piVar37 + 1;
        if (iVar36 < 0x10) {
          iVar36 = 0x10;
        }
        pcVar23 = (code *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar36,"dowsNoPlatform");
        *pcVar23 = (code)0x0;
        pcStack_1b8 = pcVar23;
        uVar22 = FUN_18074b310(pcVar23);
        local_1a8 = CONCAT44(local_1a8._4_4_,uVar22);
        if (*piVar37 == 0) goto LAB_18063d9ac;
        memcpy(pcVar23,*(void **)(piVar37 + -2),(ulonglong)(*piVar37 + 1));
        local_1b0 = CONCAT44(local_1b0._4_4_,*piVar37);
        local_1a8 = CONCAT44(piVar37[3],(undefined4)local_1a8);
      }
      local_230 = (code *)0x0;
      pcStack_228 = (code *)0x0;
      local_220 = (code *)0x0;
      local_218 = 3;
      pcVar45 = (code *)0x0;
      pcVar40 = (code *)0x0;
      pfVar31 = pfVar28;
      pcVar25 = pcVar45;
      if (pcVar23 != (code *)0x0) {
        cVar13 = *pcVar23;
        pcVar18 = (code *)0x0;
        pcVar44 = pcVar23;
        pcVar38 = pcVar23;
        while( true ) {
          if (cVar13 == (code)0x0) break;
          pcVar24 = strchr(",",(int)(char)*pcVar44);
          pcVar23 = pcVar18;
          if ((pcVar24 != (char *)0x0) && (pcVar38 != pcVar44)) {
            pcVar40 = (code *)0x0;
            local_1e0 = rglVarString::vftable;
            local_1c8 = 0;
            local_1d8 = (void *)0x0;
            local_1d0 = 0;
            FUN_180723640(&local_1e0,pcVar38,(int)pcVar44 - (int)pcVar38);
            iVar36 = local_1d0;
            pcVar38 = pcVar44 + 1;
            if (pcVar18 < pcVar39) {
              pcVar23 = pcVar18 + 0x20;
              *(undefined ***)pcVar18 = rglString_base::vftable;
              *(undefined8 *)(pcVar18 + 8) = 0;
              *(undefined4 *)(pcVar18 + 0x10) = 0;
              *(undefined ***)pcVar18 = rglVarString::vftable;
              *(undefined8 *)(pcVar18 + 0x18) = 0;
              *(undefined8 *)(pcVar18 + 8) = 0;
              *(undefined4 *)(pcVar18 + 0x10) = 0;
              pcStack_228 = pcVar23;
              local_148 = pcVar18;
              FUN_180722b50(pcVar18,local_1d0);
              if (iVar36 == 0) {
                if (local_1d8 != (void *)0x0) {
                  *(undefined4 *)(pcVar18 + 0x10) = 0;
                  if (*(undefined1 **)(pcVar18 + 8) != (undefined1 *)0x0) {
                    **(undefined1 **)(pcVar18 + 8) = 0;
                  }
                  *(undefined4 *)(pcVar18 + 0x1c) = 0;
                }
              }
              else {
                memcpy(*(void **)(pcVar18 + 8),local_1d8,(ulonglong)(iVar36 + 1));
                *(int *)(pcVar18 + 0x10) = iVar36;
                *(undefined4 *)(pcVar18 + 0x1c) = local_1c8._4_4_;
              }
            }
            else {
              lVar46 = (longlong)pcVar18 - (longlong)pcVar45 >> 5;
              if (lVar46 == 0) {
                lVar46 = 1;
LAB_18063db1c:
                pcVar40 = (code *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar46 << 5,3);
              }
              else {
                lVar46 = lVar46 * 2;
                if (lVar46 != 0) goto LAB_18063db1c;
              }
              lVar43 = var_string_move_range(pcVar45,pcVar18,pcVar40);
              FUN_180722e70(lVar43,&local_1e0);
              pcVar23 = (code *)(lVar43 + 0x20);
              for (pcVar39 = pcVar45; pcVar39 != pcVar18; pcVar39 = pcVar39 + 0x20) {
                (*(code *)**(undefined8 **)pcVar39)(pcVar39,0);
              }
              if (pcVar45 != (code *)0x0) {
                FUN_18074b280(pcVar45);
              }
              pcVar39 = pcVar40 + lVar46 * 0x20;
              pcVar45 = pcVar40;
              local_230 = pcVar40;
              pcStack_228 = pcVar23;
              local_220 = pcVar39;
            }
            local_1e0 = rglVarString::vftable;
            if (local_1d8 != (void *)0x0) {
              FUN_18074b280(local_1d8);
            }
            local_1d8 = (void *)0x0;
            local_1c8 = local_1c8 & 0xffffffff00000000;
            local_1e0 = rglString_base::vftable;
          }
          pcVar44 = pcVar44 + 1;
          cVar13 = *pcVar44;
          pcVar18 = pcVar23;
          pfVar31 = local_168;
          pcVar23 = pcStack_1b8;
        }
        pcVar40 = pcVar18;
        pcVar25 = pcVar45;
        if (pcVar38 != pcVar44) {
          local_210 = rglVarString::vftable;
          local_1f8 = (longlong *)0x0;
          local_208 = 0;
          local_200 = 0;
          FUN_180723640(&local_210,pcVar38,(int)pcVar44 - (int)pcVar38);
          if (pcVar18 < pcVar39) {
            pcVar40 = pcVar18 + 0x20;
            pcStack_228 = pcVar40;
            FUN_180722e70(pcVar18,&local_210);
          }
          else {
            lVar46 = (longlong)pcVar18 - (longlong)pcVar45 >> 5;
            if (lVar46 == 0) {
              lVar46 = 1;
LAB_18063dc82:
              pcVar25 = (code *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar46 << 5,3);
            }
            else {
              lVar46 = lVar46 * 2;
              if (lVar46 != 0) goto LAB_18063dc82;
              pcVar25 = (code *)0x0;
            }
            lVar43 = var_string_move_range(pcVar45,pcVar18,pcVar25);
            FUN_180722e70(lVar43,&local_210);
            pcVar40 = (code *)(lVar43 + 0x20);
            for (pcVar39 = pcVar45; pcVar39 != pcVar18; pcVar39 = pcVar39 + 0x20) {
              (*(code *)**(undefined8 **)pcVar39)(pcVar39,0);
            }
            if (pcVar45 != (code *)0x0) {
              FUN_18074b280(pcVar45);
            }
            local_220 = pcVar25 + lVar46 * 0x20;
            local_230 = pcVar25;
            pcStack_228 = pcVar40;
          }
          local_210 = rglVarString::vftable;
          if (local_208 != 0) {
            FUN_18074b280();
          }
          local_208 = 0;
          local_1f8 = (longlong *)((ulonglong)local_1f8 & 0xffffffff00000000);
          local_210 = rglString_base::vftable;
        }
      }
      dVar55 = atof(*(char **)(pcVar25 + 8));
      fVar59 = (float)dVar55;
      dVar55 = atof(*(char **)(pcVar25 + 0x28));
      fVar61 = (float)dVar55;
      puVar33 = &DAT_180a6d643;
      if (*(undefined1 **)(pcVar25 + 0x48) != (undefined1 *)0x0) {
        puVar33 = *(undefined1 **)(pcVar25 + 0x48);
      }
      uVar22 = atoll(puVar33);
      if (local_res20 < local_178) {
        *local_res20 = uVar22;
      }
      else {
        sVar27 = (longlong)local_res20 - (longlong)local_188;
        lVar46 = (longlong)sVar27 >> 2;
        if (lVar46 == 0) {
          lVar43 = 1;
LAB_18063ddda:
          puVar26 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar43 * 4,3);
        }
        else {
          lVar43 = lVar46 * 2;
          if (lVar43 != 0) goto LAB_18063ddda;
          puVar26 = (undefined4 *)0x0;
        }
        bVar47 = local_188 != local_res20;
        local_res20 = puVar26;
        if (bVar47) {
          pvVar29 = memmove(puVar26,local_188,sVar27);
          local_res20 = (undefined4 *)((longlong)pvVar29 + lVar46 * 4);
        }
        *local_res20 = uVar22;
        if (local_188 != (undefined4 *)0x0) {
          FUN_18074b280(local_188);
        }
        local_178 = puVar26 + lVar43;
        local_188 = puVar26;
      }
      puStack_180 = local_res20 + 1;
      local_res20 = puStack_180;
      local_1e8 = fVar59;
      fStack_1e4 = fVar61;
      if (local_240 < local_158) {
        *(ulonglong *)local_240 = CONCAT44(fVar61,fVar59);
        pfVar28 = pfVar31;
      }
      else {
        sVar27 = (longlong)local_240 - (longlong)pfVar31;
        lVar46 = (longlong)sVar27 >> 3;
        if (lVar46 == 0) {
          lVar43 = 1;
LAB_18063deab:
          pfVar28 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar43 * 8,3);
        }
        else {
          lVar43 = lVar46 * 2;
          if (lVar43 != 0) goto LAB_18063deab;
          pfVar28 = (float *)0x0;
        }
        bVar47 = pfVar31 != local_240;
        local_240 = pfVar28;
        if (bVar47) {
          pvVar29 = memmove(pfVar28,pfVar31,sVar27);
          local_240 = (float *)((longlong)pvVar29 + lVar46 * 8);
        }
        *(ulonglong *)local_240 = CONCAT44(fStack_1e4,local_1e8);
        if (pfVar31 != (float *)0x0) {
          FUN_18074b280(pfVar31);
        }
        local_158 = pfVar28 + lVar43 * 2;
        local_168 = pfVar28;
      }
      pfStack_160 = local_240 + 2;
      local_240 = pfStack_160;
      for (pcVar39 = pcVar25; pcVar39 != pcVar40; pcVar39 = pcVar39 + 0x20) {
        (*(code *)**(undefined8 **)pcVar39)(pcVar39,0);
      }
      FUN_18074b280(pcVar25);
      local_1c0 = rglVarString::vftable;
      if (pcVar23 != (code *)0x0) {
        FUN_18074b280(pcVar23);
      }
      pcStack_1b8 = (code *)0x0;
      local_1a8 = local_1a8 & 0xffffffff00000000;
      local_1c0 = rglString_base::vftable;
      local_res18 = local_res18 + 1;
      piVar37 = local_1a0 + 8;
      local_1a0 = piVar37;
    } while ((ulonglong)(longlong)local_res18 < local_190);
  }
  local_230 = (code *)0x0;
  pcStack_228 = (code *)0x0;
  local_220 = (code *)0x0;
  local_218 = 3;
  scene_collect_entities_by_name(param_1,"map_entity",&local_230);
  puVar26 = local_188;
  local_1ec = 0;
  local_148 = (code *)((longlong)pcStack_228 - (longlong)local_230 >> 3);
  pcVar40 = local_230;
  pcVar23 = local_230;
  pcVar39 = local_230;
  pcVar45 = pcStack_228;
  if (local_148 != (code *)0x0) {
    do {
      iVar36 = local_1ec;
      local_1c0 = (undefined **)0x0;
      pcStack_1b8 = (code *)0x0;
      local_1b0 = 0;
      local_1a8 = CONCAT44(local_1a8._4_4_,3);
      local_1e8 = (float)FUN_180348dd0(*(longlong *)pcVar40,0);
      local_1f0 = 0.0;
      if (local_1e8 != 0.0) {
        do {
          fVar59 = local_1f0;
          plVar30 = (longlong *)FUN_180348ef0(*(longlong *)pcVar40,&local_140,0,local_1f0);
          plVar30 = (longlong *)*plVar30;
          local_130 = plVar30;
          if (local_140 != (longlong *)0x0) {
            (**(code **)(*local_140 + 0x38))();
          }
          lVar46 = *(longlong *)pcVar40;
          pfVar31 = (float *)(**(code **)(*plVar30 + 0x168))(plVar30);
          fVar61 = *(float *)(lVar46 + 0x84);
          fVar67 = *(float *)(lVar46 + 0x74);
          fVar2 = *(float *)(lVar46 + 0x94);
          fVar63 = fVar67 * pfVar31[0xc] + fVar61 * pfVar31[0xd] + fVar2 * pfVar31[0xe] +
                   *(float *)(lVar46 + 0xa4);
          local_190 = CONCAT44(local_190._4_4_,fVar63);
          fVar3 = *(float *)(lVar46 + 0x80);
          fVar4 = *(float *)(lVar46 + 0x70);
          fVar5 = *(float *)(lVar46 + 0x90);
          fVar64 = fVar4 * pfVar31[0xc] + fVar3 * pfVar31[0xd] + pfVar31[0xe] * fVar5 +
                   *(float *)(lVar46 + 0xa0);
          local_1a0 = (int *)CONCAT44(local_1a0._4_4_,fVar64);
          local_194 = fVar67 * *pfVar31 + fVar61 * pfVar31[1] + fVar2 * pfVar31[2];
          fVar66 = fVar4 * *pfVar31 + fVar3 * pfVar31[1] + pfVar31[2] * fVar5;
          fVar65 = fVar67 * pfVar31[4] + fVar61 * pfVar31[5] + fVar2 * pfVar31[6];
          local_198 = fVar4 * pfVar31[4] + fVar3 * pfVar31[5] + pfVar31[6] * fVar5;
          fVar67 = fVar67 * pfVar31[8] + fVar61 * pfVar31[9] + fVar2 * pfVar31[10];
          fVar61 = fVar4 * pfVar31[8] + fVar3 * pfVar31[9] + pfVar31[10] * fVar5;
          uVar32 = plVar30[8] - plVar30[7] >> 4;
          if ((int)uVar32 != 0) {
            lVar46 = 0;
            uVar32 = uVar32 & 0xffffffff;
            do {
              iVar36 = 0;
              local_208 = *(longlong *)(lVar46 + plVar30[7]);
              fVar59 = *(float *)(local_208 + 0x154);
              fVar2 = *(float *)(local_208 + 0x150);
              fVar3 = *(float *)(local_208 + 0x158);
              fVar48 = fVar2 * local_194;
              fVar62 = local_198 * fVar59;
              fVar4 = *(float *)(local_208 + 0x124);
              fVar5 = *(float *)(local_208 + 0x120);
              fVar6 = *(float *)(local_208 + 0x128);
              fVar49 = fVar5 * local_194;
              fVar50 = local_198 * fVar4;
              fVar7 = *(float *)(local_208 + 0x134);
              fVar8 = *(float *)(local_208 + 0x130);
              fVar9 = *(float *)(local_208 + 0x138);
              fVar51 = fVar8 * local_194;
              fVar52 = local_198 * fVar7;
              fVar10 = *(float *)(local_208 + 0x144);
              fVar11 = *(float *)(local_208 + 0x140);
              fVar12 = *(float *)(local_208 + 0x148);
              fVar53 = fVar11 * local_194;
              fVar54 = local_198 * fVar10;
              local_138 = 0;
              local_1f8 = (longlong *)0x0;
              local_210 = (undefined **)((ulonglong)local_210 & 0xffffffffffffff00);
              local_200 = 0;
              mesh_wait_static_edit_operation(&local_210);
              if (0 < (int)local_1f8[0xc]) {
                uVar42 = (longlong)local_240 - (longlong)pfVar28 >> 3;
                lVar43 = 0;
                do {
                  lVar14 = local_1f8[0xd];
                  pfVar31 = (float *)((longlong)*(int *)(lVar43 + lVar14) * 0x10 + local_1f8[3]);
                  fVar60 = (fVar65 * fVar4 + fVar49 + fVar6 * fVar67) * *pfVar31 +
                           (fVar65 * fVar7 + fVar51 + fVar67 * fVar9) * pfVar31[1] +
                           (fVar65 * fVar10 + fVar53 + fVar67 * fVar12) * pfVar31[2] +
                           fVar65 * fVar59 + fVar48 + fVar67 * fVar3 + fVar63;
                  fVar57 = (fVar66 * fVar5 + fVar50 + fVar61 * fVar6) * *pfVar31 +
                           (fVar66 * fVar8 + fVar52 + fVar61 * fVar9) * pfVar31[1] +
                           (fVar66 * fVar11 + fVar54 + fVar61 * fVar12) * pfVar31[2] +
                           fVar62 + fVar66 * fVar2 + fVar61 * fVar3 + fVar64;
                  local_1e0 = (undefined **)CONCAT44(fVar60,fVar57);
                  fVar58 = (fVar57 - *pfVar28) * (fVar57 - *pfVar28) +
                           (fVar60 - pfVar28[1]) * (fVar60 - pfVar28[1]);
                  lVar35 = 0;
                  lVar34 = 1;
                  iVar41 = 1;
                  if (1 < uVar42) {
                    do {
                      fVar56 = (fVar57 - pfVar28[lVar34 * 2]) * (fVar57 - pfVar28[lVar34 * 2]) +
                               (fVar60 - pfVar28[lVar34 * 2 + 1]) *
                               (fVar60 - pfVar28[lVar34 * 2 + 1]);
                      lVar21 = lVar34;
                      if (fVar58 <= fVar56) {
                        fVar56 = fVar58;
                        lVar21 = lVar35;
                      }
                      lVar35 = lVar21;
                      iVar41 = iVar41 + 1;
                      lVar34 = lVar34 + 1;
                      fVar58 = fVar56;
                    } while ((ulonglong)(longlong)iVar41 < uVar42);
                  }
                  puVar1 = (uint *)(lVar43 + 0x54 + lVar14);
                  *puVar1 = *puVar1 ^ (puVar26[lVar35] ^ *(uint *)(lVar43 + 0x54 + lVar14)) &
                                      0xffffff;
                  iVar36 = iVar36 + 1;
                  lVar43 = lVar43 + 0x5c;
                } while (iVar36 < (int)local_1f8[0xc]);
              }
              mesh_end_static_edit_operation(&local_210);
              if (local_1f8 != (longlong *)0x0) {
                (**(code **)(*local_1f8 + 0x38))();
              }
              lVar46 = lVar46 + 0x10;
              uVar32 = uVar32 - 1;
              plVar30 = local_130;
              fVar63 = (float)local_190;
              fVar64 = local_1a0._0_4_;
              fVar59 = local_1f0;
            } while (uVar32 != 0);
          }
          local_1f0 = (float)((int)fVar59 + 1);
          iVar36 = local_1ec;
        } while ((uint)local_1f0 < (uint)local_1e8);
      }
      local_1ec = iVar36 + 1;
      pcVar40 = pcVar40 + 8;
      pcVar23 = local_230;
      pcVar39 = local_230;
      pcVar45 = pcStack_228;
    } while ((ulonglong)(longlong)local_1ec < local_148);
  }
  for (; pcVar25 = pcStack_228, pcVar40 = local_230, pcVar23 != pcStack_228; pcVar23 = pcVar23 + 8)
  {
    local_230 = pcVar39;
    pcStack_228 = pcVar45;
    if (*(longlong **)pcVar23 != (longlong *)0x0) {
      (**(code **)(**(longlong **)pcVar23 + 0x38))();
    }
    pcVar39 = local_230;
    pcVar45 = pcStack_228;
    pcStack_228 = pcVar25;
    local_230 = pcVar40;
  }
  bVar47 = local_230 != (code *)0x0;
  local_230 = pcVar39;
  pcStack_228 = pcVar45;
  puVar15 = local_128;
  puVar16 = local_128;
  puVar17 = puStack_120;
  if (bVar47) {
    FUN_18074b280(pcVar40);
    puVar15 = local_128;
    puVar16 = local_128;
    puVar17 = puStack_120;
  }
  for (; puVar20 = puStack_120, puVar19 = local_128, puVar15 != puStack_120; puVar15 = puVar15 + 4)
  {
    local_128 = puVar16;
    puStack_120 = puVar17;
    (**(code **)*puVar15)(puVar15,0);
    puVar16 = local_128;
    puVar17 = puStack_120;
    puStack_120 = puVar20;
    local_128 = puVar19;
  }
  bVar47 = local_128 != (undefined8 *)0x0;
  local_128 = puVar16;
  puStack_120 = puVar17;
  if (bVar47) {
    FUN_18074b280(puVar19);
  }
  local_108 = rglVarString::vftable;
  if (local_100 != 0) {
    FUN_18074b280();
  }
  local_100 = 0;
  local_f0 = 0;
  local_108 = rglString_base::vftable;
  if (pfVar28 != (float *)0x0) {
    FUN_18074b280(pfVar28);
  }
  if (puVar26 != (undefined4 *)0x0) {
    FUN_18074b280(puVar26);
  }
  return;
}




/* FUN_18063e6c0 @ 0x18063e6c0 */

void FUN_18063e6c0(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *_Src;
  longlong lVar8;
  
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)puVar7 + 0x1c;
    uVar4 = param_2[1];
    *puVar7 = *param_2;
    puVar7[1] = uVar4;
    puVar7[2] = param_2[2];
    *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(param_2 + 3);
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar8 = ((longlong)puVar7 - (longlong)_Src) / 0x1c;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_18063e768;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x1c,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
LAB_18063e768:
  puVar6 = _Dst;
  if (_Src != puVar7) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar7 - (longlong)_Src);
    puVar6 = (undefined4 *)((((longlong)puVar7 - (longlong)_Src) / 0x1c) * 0x1c + (longlong)pvVar5);
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  *puVar6 = *(undefined4 *)param_2;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  *(undefined8 *)(puVar6 + 4) = param_2[2];
  puVar6[6] = *(undefined4 *)(param_2 + 3);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar8 * 7);
  param_1[1] = (longlong)(puVar6 + 7);
  return;
}




/* FUN_18063e7f0 @ 0x18063e7f0 */

void FUN_18063e7f0(longlong param_1,longlong param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  void *_Dst;
  
  lVar2 = *(longlong *)(param_1 + 8);
  lVar3 = *(longlong *)param_4[1];
  lVar4 = *param_4;
  uVar7 = *(undefined4 *)(lVar3 + 0x2e8);
  uVar8 = *(undefined4 *)(lVar3 + 0x2ec);
  uVar9 = *(undefined4 *)(lVar3 + 0x2f0);
  uVar10 = *(undefined4 *)(lVar3 + 0x2f4);
  uVar11 = *(undefined4 *)(lVar3 + 0x2f8);
  uVar12 = *(undefined4 *)(lVar3 + 0x2fc);
  uVar13 = *(undefined4 *)(lVar3 + 0x300);
  uVar14 = *(undefined4 *)(lVar3 + 0x304);
  uVar15 = *(undefined4 *)(lVar3 + 0x308);
  uVar16 = *(undefined4 *)(lVar3 + 0x30c);
  uVar17 = *(undefined4 *)(lVar3 + 0x310);
  uVar18 = *(undefined8 *)(lVar3 + 0x314);
  uVar19 = *(undefined8 *)(lVar3 + 0x31c);
  uVar20 = *(undefined8 *)(lVar3 + 0x324);
  uVar21 = *(undefined8 *)(lVar3 + 0x32c);
  uVar1 = *(undefined8 *)(lVar3 + 0x334);
  *(undefined4 *)(lVar4 + 0x14) = *(undefined4 *)(lVar3 + 0x2e4);
  *(undefined4 *)(lVar4 + 0x18) = uVar7;
  *(undefined4 *)(lVar4 + 0x1c) = uVar8;
  *(undefined4 *)(lVar4 + 0x20) = uVar9;
  *(undefined4 *)(lVar4 + 0x24) = uVar10;
  *(undefined4 *)(lVar4 + 0x28) = uVar11;
  *(undefined4 *)(lVar4 + 0x2c) = uVar12;
  *(undefined4 *)(lVar4 + 0x30) = uVar13;
  *(undefined4 *)(lVar4 + 0x34) = uVar14;
  *(undefined4 *)(lVar4 + 0x38) = uVar15;
  *(undefined4 *)(lVar4 + 0x3c) = uVar16;
  *(undefined4 *)(lVar4 + 0x40) = uVar17;
  *(undefined8 *)(lVar4 + 0x44) = uVar18;
  *(undefined8 *)(lVar4 + 0x4c) = uVar19;
  *(undefined8 *)(lVar4 + 0x54) = uVar20;
  *(undefined8 *)(lVar4 + 0x5c) = uVar21;
  *(undefined8 *)(lVar4 + 100) = uVar1;
  plVar5 = (longlong *)*param_4;
  if ((((char)plVar5[2] == '\0') && (*(char *)((longlong)plVar5 + 0x11) == '\0')) && (*plVar5 != 0))
  {
    FUN_18074b280();
  }
  *(undefined2 *)(plVar5 + 2) = 1;
  *plVar5 = lVar2;
  plVar5[1] = param_2;
  puVar6 = (undefined8 *)*param_4;
  if ((*(char *)((longlong)puVar6 + 0x66) == '\0') && (*(char *)(puVar6 + 2) != '\0')) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,puVar6[1],3);
    memcpy(_Dst,(void *)*puVar6,puVar6[1]);
    *puVar6 = _Dst;
    *(undefined1 *)(puVar6 + 2) = 0;
  }
  return;
}




/* FUN_18063e8e0 @ 0x18063e8e0 */

TypeDescriptor * FUN_18063e8e0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_07fb360322528279fcaaeb43b66ce59e>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_18063e920 @ 0x18063e920 */

undefined8 * FUN_18063e920(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 3;
  param_1[3] = 0;
  *param_1 = param_1;
  param_1[1] = param_1;
  param_1[0xb7] = 0;
  *(undefined4 *)(param_1 + 0xb6) = 0;
  param_1[0xb8] = 0;
  param_1[0xb5] = 0;
  param_1[0xb8] = DAT_180da5428;
  param_1[0xbc] = 0;
  param_1[0xb7] = param_1 + 4;
  *(undefined4 *)(param_1 + 0xb6) = 0x2c40;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  memset(param_1 + 4,0,0x588);
  param_1[0xb9] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  *(undefined4 *)(param_1 + 0xc2) = 3;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  *(undefined4 *)(param_1 + 0xc6) = 3;
  *(undefined2 *)((longlong)param_1 + 0x63c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x63e) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined2 *)((longlong)param_1 + 0x644) = 0;
  *(undefined1 *)((longlong)param_1 + 0x646) = 0;
  *(undefined4 *)(param_1 + 0xc9) = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  *(undefined4 *)(param_1 + 0xcd) = 3;
  param_1[0xce] = 0;
  _Mtx_init_in_situ();
  *(undefined4 *)(param_1 + 0xbe) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5e4) = 0;
  memset((void *)param_1[0xb7],0,(longlong)(*(int *)(param_1 + 0xb6) >> 3));
  *(undefined1 *)(param_1 + 0xcf) = 0;
  return param_1;
}




/* validate_scaled_base_position @ 0x18063eaa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void validate_scaled_base_position(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStack_d98 [40];
  undefined4 *local_d70;
  uint local_d58;
  undefined4 uStack_d54;
  undefined4 local_d48;
  undefined4 local_d44;
  undefined4 local_d40;
  undefined4 local_d3c;
  undefined4 local_d38;
  undefined4 local_d34;
  int local_d0c;
  int local_d08;
  undefined4 local_d04;
  undefined8 local_cf8;
  undefined8 local_cf0;
  undefined8 local_ce8;
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_d98;
  lVar2 = FUN_180640590();
  local_d58 = DAT_180da4a28;
  uStack_d54 = 0;
  *(ulonglong *)(lVar2 + 0x5a0) = (ulonglong)DAT_180da4a28;
  *(double *)(lVar2 + 0x5a8) =
       (double)((float)((&DAT_180d9d9c0)[*(int *)(DAT_180da4d60 + 0x10448c0)] -
                       *(longlong *)(DAT_180da4d60 + 0x10448b8)) * DAT_180b26804);
  compression_encode_int_safe(lVar2,*(undefined4 *)(param_1 + 0x5f0),&DAT_180adac68);
  FUN_180640530(lVar2);
  FUN_18063b560(lVar2,*(int *)(lVar2 + 0x5c8) + *(int *)(param_1 + 0x5e8) + 8);
  FUN_18063b560(param_1 + 0x20,*(int *)(param_1 + 0x5e8) + 8);
  memcpy((void *)((longlong)
                  (int)((uint)((*(uint *)(lVar2 + 0x5c8) & 7) != 0) +
                       ((int)*(uint *)(lVar2 + 0x5c8) >> 3)) + *(longlong *)(lVar2 + 0x598)),
         *(void **)(param_1 + 0x5b8),
         (longlong)
         (int)((uint)((*(uint *)(param_1 + 0x5e8) & 7) != 0) +
              ((int)*(uint *)(param_1 + 0x5e8) >> 3)));
  iVar1 = *(int *)(param_1 + 0x5e8);
  FUN_18063b560(lVar2,*(int *)(lVar2 + 0x5c4) + iVar1);
  *(int *)(lVar2 + 0x5c4) = *(int *)(lVar2 + 0x5c4) + iVar1;
  if (*(int *)(lVar2 + 0x5c8) < *(int *)(lVar2 + 0x5c4)) {
    *(int *)(lVar2 + 0x5c8) = *(int *)(lVar2 + 0x5c4);
  }
  FUN_18063b560(lVar2);
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined8 *)(param_1 + 0x5e4) = 0;
  memset(*(void **)(param_1 + 0x5b8),0,(longlong)(*(int *)(param_1 + 0x5b0) >> 3));
  FUN_1806e77d0(&local_d48,param_3,&DAT_180ae2660,1);
  if (local_d0c < -0x4e3) {
    FUN_180722320("scaled_base_position.x is lower than limits. %d, %d, %d",local_d0c,local_d08,
                  local_d04);
  }
  if (local_d08 < -0x4e3) {
    FUN_180722320("scaled_base_position.y is lower than limits. %d, %d, %d",local_d0c,local_d08,
                  local_d04);
  }
  if (0x1fb15 < local_d0c) {
    FUN_180722320("scaled_base_position.x is higher than limits. %d, %d, %d",local_d0c,local_d08,
                  local_d04);
  }
  if (0x1fb15 < local_d08) {
    FUN_180722320("scaled_base_position.y is higher than limits. %d, %d, %d",local_d0c,local_d08,
                  local_d04);
  }
  compression_encode_int_safe(lVar2,local_d48,&DAT_180b1fed8);
  compression_encode_int_safe(lVar2,local_d44,&DAT_180b1fec8);
  compression_encode_int_safe(lVar2,local_d40,&DAT_180b1fed8);
  compression_encode_int_safe(lVar2,local_d3c,&DAT_180b1fec8);
  compression_encode_int_safe(lVar2,local_d38,&DAT_180b1feb8);
  compression_encode_int_safe(lVar2,local_d34,&DAT_180b1fea8);
  compression_encode_int_safe(lVar2,local_d0c,&DAT_180b1fed8);
  compression_encode_int_safe(lVar2,local_d08,&DAT_180b1fed8);
  compression_encode_int_safe(lVar2,local_d04,&DAT_180b1feb8);
  local_cf8 = DAT_180da5428;
  local_d70 = &local_d48;
  local_ce8 = 0;
  local_cf0 = 0;
  FUN_180695d70(lVar2,&local_cf8,param_2,param_1 + 0x5f8);
  local_cf8 = DAT_180da5428;
  local_d70 = &local_d48;
  local_cf0 = 0;
  local_ce8 = 0;
  FUN_180695d70(lVar2,&local_cf8,param_2,param_1 + 0x5f8);
  return;
}




/* FUN_18063ee20 @ 0x18063ee20 */

void FUN_18063ee20(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x678) != '\0') {
    iVar1 = _Mtx_lock(param_1 + 0x680);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    FUN_18063b560(param_1 + 0x20,*(int *)(param_1 + 0x5e8) + *(int *)(param_2 + 0x5c8) + 0x40);
    FUN_180742b80(param_1 + 0x20,param_2,*(undefined4 *)(param_2 + 0x5c8));
    *(int *)(param_1 + 0x5f0) = *(int *)(param_1 + 0x5f0) + 1;
    iVar1 = _Mtx_unlock(param_1 + 0x680);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}




/* open_mission_record_file @ 0x18063eec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void open_mission_record_file(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  ulonglong param_5)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *_Src;
  float *pfVar6;
  undefined8 *puVar7;
  DWORD DVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  HANDLE hFile;
  longlong lVar16;
  undefined1 auStackY_618 [32];
  longlong local_5d8;
  float *pfStack_5d0;
  longlong local_5c8;
  undefined2 local_5c0;
  undefined1 local_5be;
  int local_5b8;
  DWORD local_5b4;
  DWORD local_5b0;
  DWORD local_5ac;
  DWORD local_5a8;
  DWORD local_5a4;
  DWORD local_5a0;
  DWORD local_59c;
  ulonglong local_598;
  HANDLE local_590 [2];
  undefined8 *local_580;
  longlong local_578;
  longlong lStack_570;
  longlong local_568;
  undefined2 local_560;
  undefined1 local_55e;
  undefined **local_558;
  undefined1 *local_550;
  uint local_548;
  undefined4 local_540;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined4 local_52c;
  ulonglong local_528;
  ulonglong local_520;
  undefined8 *local_518;
  undefined8 *local_510;
  undefined ***local_508;
  undefined **local_500;
  undefined1 local_4f8;
  undefined **local_4e8;
  undefined1 *local_4e0;
  int local_4d8;
  undefined4 local_4d0;
  undefined1 local_4c8 [16];
  ulonglong local_4b8;
  char local_4b0;
  undefined **local_4a8;
  longlong local_4a0;
  undefined4 local_490;
  undefined8 local_488;
  undefined8 *local_480;
  undefined8 *local_478;
  undefined8 *local_470;
  CHAR local_468 [1024];
  ulonglong local_68;
  
  local_488 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStackY_618;
  local_598 = param_5;
  local_5d8 = 0;
  local_5c8 = 0;
  local_5c0 = 0;
  local_5be = 3;
  pfStack_5d0 = (float *)0x0;
  local_580 = param_2;
  local_518 = param_3;
  local_510 = param_4;
  local_508 = (undefined ***)param_1;
  local_480 = param_2;
  local_478 = param_3;
  local_470 = param_4;
  rgl_buffer_allocate(&local_5d8,4);
  uVar4 = param_1[3];
  if ((ulonglong)((local_5c8 - (longlong)pfStack_5d0) + local_5d8) < 5) {
    rgl_buffer_allocate(&local_5d8,(longlong)pfStack_5d0 + (4 - local_5d8));
  }
  *pfStack_5d0 = (float)(int)uVar4;
  pfStack_5d0 = pfStack_5d0 + 1;
  lVar15 = local_5d8;
  for (puVar5 = (undefined8 *)*param_1; puVar5 != param_1; puVar5 = (undefined8 *)*puVar5) {
    lVar11 = puVar5[2];
    uVar10 = (longlong)
             (int)((uint)((*(uint *)(lVar11 + 0x5c8) & 7) != 0) +
                  ((int)*(uint *)(lVar11 + 0x5c8) >> 3)) + 0xc;
    if ((ulonglong)((local_5c8 - (longlong)pfStack_5d0) + lVar15) <= uVar10) {
      rgl_buffer_allocate(&local_5d8,(longlong)pfStack_5d0 + (uVar10 - lVar15));
      lVar11 = puVar5[2];
      lVar15 = local_5d8;
    }
    uVar2 = *(undefined4 *)(lVar11 + 0x5c8);
    if ((ulonglong)((local_5c8 - (longlong)pfStack_5d0) + lVar15) < 5) {
      rgl_buffer_allocate(&local_5d8,(longlong)pfStack_5d0 + (4 - lVar15));
      lVar15 = local_5d8;
    }
    *pfStack_5d0 = (float)uVar2;
    pfStack_5d0 = pfStack_5d0 + 1;
    uVar2 = *(undefined4 *)(puVar5[2] + 0x5a0);
    if ((ulonglong)((local_5c8 - (longlong)pfStack_5d0) + lVar15) < 5) {
      rgl_buffer_allocate(&local_5d8,(longlong)pfStack_5d0 + (4 - lVar15));
      lVar15 = local_5d8;
    }
    *pfStack_5d0 = (float)uVar2;
    pfStack_5d0 = pfStack_5d0 + 1;
    lVar11 = puVar5[2];
    dVar1 = *(double *)(lVar11 + 0x5a8);
    if ((ulonglong)((local_5c8 - (longlong)pfStack_5d0) + lVar15) < 5) {
      rgl_buffer_allocate(&local_5d8,(longlong)pfStack_5d0 + (4 - lVar15));
      lVar11 = puVar5[2];
      lVar15 = local_5d8;
    }
    *pfStack_5d0 = (float)dVar1;
    pfStack_5d0 = pfStack_5d0 + 1;
    uVar10 = (ulonglong)
             (int)((uint)((*(uint *)(lVar11 + 0x5c8) & 7) != 0) +
                  ((int)*(uint *)(lVar11 + 0x5c8) >> 3));
    _Src = *(void **)(lVar11 + 0x598);
    if ((ulonglong)((local_5c8 - (longlong)pfStack_5d0) + lVar15) <= uVar10) {
      rgl_buffer_allocate(&local_5d8,(longlong)pfStack_5d0 + (uVar10 - lVar15));
      lVar15 = local_5d8;
    }
    pfVar6 = pfStack_5d0;
    memcpy(pfStack_5d0,_Src,uVar10);
    pfStack_5d0 = (float *)((longlong)pfVar6 + uVar10);
    param_2 = local_580;
  }
  uVar10 = 4;
  local_528 = (longlong)pfStack_5d0 - lVar15;
  if (lVar15 == 0) {
    local_528 = 0;
  }
  local_578 = 0;
  lStack_570 = 0;
  local_568 = 0;
  local_560 = 0;
  local_55e = 3;
  if ((local_528 >> 2) + local_528 != 0) {
    rgl_buffer_allocate(&local_578);
  }
  lVar11 = local_578;
  lStack_570 = local_578;
  local_500 = rglData_compressor_lz4hc::vftable;
  local_4f8 = 1;
  pfStack_5d0 = (float *)lVar15;
  local_520 = local_528;
  lz4_compress(&local_500,local_4c8,lVar15);
  if (local_4b0 != '\0') goto LAB_18063f858;
  local_520 = local_4b8;
  get_recordings_path(&local_558);
  if (0 < *(int *)(param_2 + 2)) {
    uVar13 = local_548 + *(int *)(param_2 + 2);
    FUN_180722b50(&local_558,uVar13);
    memcpy(local_550 + local_548,(void *)param_2[1],(longlong)(*(int *)(param_2 + 2) + 1));
    local_548 = uVar13;
  }
  uVar13 = local_548 + 4;
  FUN_180722b50(&local_558,uVar13);
  *(undefined4 *)(local_550 + local_548) = DAT_180b1db68;
  *(undefined1 *)((longlong)(local_550 + local_548) + 4) = DAT_180b1db6c;
  local_590[0] = (HANDLE)0xffffffffffffffff;
  puVar12 = &DAT_180a6d643;
  if (local_550 != (undefined1 *)0x0) {
    puVar12 = local_550;
  }
  local_548 = uVar13;
  FUN_180737e80(local_590,puVar12,10,0x108);
  hFile = local_590[0];
  uVar14 = local_598;
  if (local_590[0] == (HANDLE)0xffffffffffffffff) {
    log_message_masked(DAT_180d91db0,0,0x10000000000,8);
    puVar12 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar12 = (undefined1 *)param_2[1];
    }
    format_system_error_message("Opening of mission record file %s failed with: #E!",puVar12);
  }
  else {
    local_538 = *(undefined4 *)(local_518 + 2);
    local_534 = *(undefined4 *)(local_598 + 0x1184aa8);
    local_530 = *(undefined4 *)(local_510 + 2);
    FUN_180722ca0(&local_4e8,local_598 + 0x1044d18);
    local_5b8 = local_4d8;
    local_52c = *(undefined4 *)(uVar14 + 0x1044df0);
    uVar14 = 4;
    lVar16 = 0;
    do {
      local_5b4 = 0;
      DVar8 = 0x40000000;
      if (uVar14 < 0x40000000) {
        DVar8 = (DWORD)uVar14;
      }
      WriteFile(hFile,(LPCVOID)((longlong)&local_538 + lVar16),DVar8,&local_5b4,(LPOVERLAPPED)0x0);
      lVar15 = local_5d8;
      lVar16 = lVar16 + (ulonglong)local_5b4;
      uVar14 = uVar14 - local_5b4;
    } while (uVar14 != 0);
    if (lVar16 == 4) {
      iVar3 = *(int *)(local_518 + 2);
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)local_518[1] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)local_518[1];
      }
      lVar16 = FUN_180738190(local_590,puVar12,(longlong)(iVar3 + 1));
      if (lVar16 != iVar3 + 1) goto LAB_18063f6d1;
      uVar14 = 4;
      lVar16 = 0;
      do {
        local_5b0 = 0;
        DVar8 = 0x40000000;
        if (uVar14 < 0x40000000) {
          DVar8 = (DWORD)uVar14;
        }
        WriteFile(hFile,(LPCVOID)((longlong)&local_534 + lVar16),DVar8,&local_5b0,(LPOVERLAPPED)0x0)
        ;
        lVar11 = local_578;
        lVar16 = lVar16 + (ulonglong)local_5b0;
        uVar14 = uVar14 - local_5b0;
      } while (uVar14 != 0);
      if (lVar16 != 4) goto LAB_18063f6d1;
      lVar16 = (longlong)(*(int *)(local_598 + 0x1184aa8) + 1);
      puVar12 = &DAT_180a6d643;
      if (*(undefined1 **)(local_598 + 0x1184aa0) != (undefined1 *)0x0) {
        puVar12 = *(undefined1 **)(local_598 + 0x1184aa0);
      }
      lVar9 = FUN_180738190(local_590,puVar12,lVar16);
      if (lVar9 != lVar16) goto LAB_18063f6d1;
      uVar14 = 4;
      lVar16 = 0;
      do {
        local_5ac = 0;
        DVar8 = 0x40000000;
        if (uVar14 < 0x40000000) {
          DVar8 = (DWORD)uVar14;
        }
        WriteFile(hFile,(LPCVOID)((longlong)&local_530 + lVar16),DVar8,&local_5ac,(LPOVERLAPPED)0x0)
        ;
        lVar15 = local_5d8;
        lVar16 = lVar16 + (ulonglong)local_5ac;
        uVar14 = uVar14 - local_5ac;
      } while (uVar14 != 0);
      if (lVar16 != 4) goto LAB_18063f6d1;
      iVar3 = *(int *)(local_510 + 2);
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)local_510[1] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)local_510[1];
      }
      lVar16 = FUN_180738190(local_590,puVar12,(longlong)(iVar3 + 1));
      if (lVar16 != iVar3 + 1) goto LAB_18063f6d1;
      uVar14 = 4;
      lVar16 = 0;
      do {
        local_5a8 = 0;
        DVar8 = 0x40000000;
        if (uVar14 < 0x40000000) {
          DVar8 = (DWORD)uVar14;
        }
        WriteFile(hFile,(LPCVOID)((longlong)&local_5b8 + lVar16),DVar8,&local_5a8,(LPOVERLAPPED)0x0)
        ;
        lVar11 = local_578;
        lVar16 = lVar16 + (ulonglong)local_5a8;
        uVar14 = uVar14 - local_5a8;
      } while (uVar14 != 0);
      if (lVar16 != 4) goto LAB_18063f6d1;
      puVar12 = &DAT_180a6d643;
      if (local_4e0 != (undefined1 *)0x0) {
        puVar12 = local_4e0;
      }
      lVar16 = FUN_180738190(local_590,puVar12,(longlong)(local_5b8 + 1));
      if (lVar16 != local_5b8 + 1) goto LAB_18063f6d1;
      uVar14 = 4;
      lVar16 = 0;
      do {
        local_5a4 = 0;
        DVar8 = 0x40000000;
        if (uVar14 < 0x40000000) {
          DVar8 = (DWORD)uVar14;
        }
        WriteFile(hFile,(LPCVOID)((longlong)&local_52c + lVar16),DVar8,&local_5a4,(LPOVERLAPPED)0x0)
        ;
        lVar15 = local_5d8;
        lVar16 = lVar16 + (ulonglong)local_5a4;
        uVar14 = uVar14 - local_5a4;
      } while (uVar14 != 0);
      if (lVar16 != 4) goto LAB_18063f6d1;
      uVar14 = 4;
      lVar16 = 0;
      do {
        local_5a0 = 0;
        DVar8 = 0x40000000;
        if (uVar14 < 0x40000000) {
          DVar8 = (DWORD)uVar14;
        }
        WriteFile(hFile,(LPCVOID)((longlong)&local_528 + lVar16),DVar8,&local_5a0,(LPOVERLAPPED)0x0)
        ;
        lVar11 = local_578;
        lVar16 = lVar16 + (ulonglong)local_5a0;
        uVar14 = uVar14 - local_5a0;
      } while (uVar14 != 0);
      if (lVar16 != 4) goto LAB_18063f6d1;
      lVar16 = 0;
      do {
        local_59c = 0;
        DVar8 = 0x40000000;
        if (uVar10 < 0x40000000) {
          DVar8 = (DWORD)uVar10;
        }
        WriteFile(hFile,(LPCVOID)((longlong)&local_520 + lVar16),DVar8,&local_59c,(LPOVERLAPPED)0x0)
        ;
        lVar15 = local_5d8;
        lVar16 = lVar16 + (ulonglong)local_59c;
        uVar10 = uVar10 - local_59c;
      } while (uVar10 != 0);
      if (lVar16 != 4) goto LAB_18063f6d1;
      iVar3 = (int)local_520;
      uVar10 = local_520 & 0xffffffff;
      lVar16 = 0;
      if ((int)local_520 != 0) {
        lVar16 = 0;
        do {
          local_598 = local_598 & 0xffffffff00000000;
          DVar8 = 0x40000000;
          if (uVar10 < 0x40000000) {
            DVar8 = (DWORD)uVar10;
          }
          WriteFile(hFile,(LPCVOID)(lVar16 + lVar11),DVar8,(LPDWORD)&local_598,(LPOVERLAPPED)0x0);
          lVar16 = lVar16 + (local_598 & 0xffffffff);
          uVar10 = uVar10 - (local_598 & 0xffffffff);
        } while (uVar10 != 0);
      }
      if ((int)lVar16 != iVar3) {
        DVar8 = GetLastError();
        DVar8 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar8,0x400,local_468,0x400,(va_list *)0x0);
        if (DVar8 == 0) {
          DVar8 = GetLastError();
          FUN_180722320("Formatting system error message failed with %d!",DVar8);
        }
        goto LAB_18063f741;
      }
      LOCK();
      DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
      UNLOCK();
      CloseHandle(local_590[0]);
      hFile = (HANDLE)0xffffffffffffffff;
      local_590[0] = (HANDLE)0xffffffffffffffff;
      lVar15 = local_5d8;
      lVar11 = local_578;
      param_2 = local_580;
    }
    else {
LAB_18063f6d1:
      DVar8 = GetLastError();
      DVar8 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar8,0x400,local_468,0x400,(va_list *)0x0);
      if (DVar8 == 0) {
        DVar8 = GetLastError();
        FUN_180722320("Formatting system error message failed with %d!",DVar8);
      }
LAB_18063f741:
      param_2 = local_580;
      log_message_masked(DAT_180d91db0,0,0x10000000000,3);
    }
    local_4e8 = rglVarString::vftable;
    if (local_4e0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_4d0 = 0;
    local_4e8 = rglString_base::vftable;
    local_4e0 = (undefined1 *)0x0;
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_590[0]);
    local_590[0] = (HANDLE)0xffffffffffffffff;
    lVar15 = local_5d8;
    lVar11 = local_578;
  }
  local_558 = rglVarString::vftable;
  if (local_550 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_540 = 0;
  local_558 = rglString_base::vftable;
  local_550 = (undefined1 *)0x0;
LAB_18063f858:
  lVar16 = 0;
  FUN_180640420(local_508);
  local_508 = &local_4a8;
  local_4a8 = rglVarString::vftable;
  if (local_4a0 != 0) {
    FUN_18074b280();
  }
  local_490 = 0;
  local_4a8 = rglString_base::vftable;
  local_500 = rglCompressor_interface::vftable;
  local_4a0 = lVar16;
  if (((char)local_560 == '\0') && (lVar11 != 0)) {
    FUN_18074b280(lVar11);
    local_578 = lVar16;
    lStack_570 = lVar16;
    local_568 = lVar16;
  }
  if (((char)local_5c0 == '\0') && (lVar15 != 0)) {
    FUN_18074b280(lVar15);
    local_5d8 = lVar16;
    pfStack_5d0 = (float *)lVar16;
    local_5c8 = lVar16;
  }
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  puVar5 = local_518;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  *local_518 = rglVarString::vftable;
  if (local_518[1] != 0) {
    FUN_18074b280();
  }
  puVar7 = local_510;
  puVar5[1] = 0;
  *(undefined4 *)(puVar5 + 3) = 0;
  *puVar5 = rglString_base::vftable;
  *local_510 = rglVarString::vftable;
  if (local_510[1] != 0) {
    FUN_18074b280();
  }
  puVar7[1] = 0;
  *(undefined4 *)(puVar7 + 3) = 0;
  *puVar7 = rglString_base::vftable;
  return;
}




/* open_mission_record_file_2 @ 0x18063f970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void open_mission_record_file_2(undefined8 *param_1,undefined ***param_2)

{
  uint *_Src;
  longlong lVar1;
  undefined8 *puVar2;
  BOOL BVar3;
  int iVar4;
  DWORD DVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  size_t _Size;
  undefined **ppuVar12;
  uint *puVar13;
  HANDLE hFile;
  undefined1 auStackY_bf8 [32];
  DWORD local_bb8;
  DWORD local_bb4;
  int local_bb0;
  DWORD local_bac;
  DWORD local_ba8;
  int local_ba4;
  DWORD local_ba0;
  DWORD local_b9c;
  int local_b98;
  DWORD local_b94;
  DWORD local_b90;
  int local_b8c;
  DWORD local_b88;
  DWORD local_b84;
  DWORD local_b80;
  int local_b7c;
  DWORD local_b78;
  uint local_b74;
  uint *local_b70;
  uint *puStack_b68;
  undefined8 local_b60;
  undefined2 local_b58;
  undefined1 local_b56;
  longlong local_b50;
  longlong lStack_b48;
  longlong local_b40;
  undefined2 local_b38;
  undefined1 local_b36;
  HANDLE local_b30 [2];
  undefined8 *local_b20;
  undefined ***local_b18;
  undefined **local_b10;
  undefined1 *local_b08;
  uint local_b00;
  undefined4 local_af8;
  undefined **local_af0;
  undefined1 local_ae8;
  undefined1 local_adc [4];
  undefined8 local_ad8;
  undefined ***local_ad0;
  undefined1 local_ac8 [24];
  char local_ab0;
  undefined **local_aa8;
  longlong local_aa0;
  undefined4 local_a90;
  undefined1 local_a88 [64];
  CHAR local_a48 [1024];
  undefined1 local_648 [512];
  undefined1 local_448 [512];
  undefined1 local_248 [512];
  ulonglong local_48;
  
  local_ad8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_bf8;
  uVar11 = 0;
  local_b20 = param_1;
  local_b18 = param_2;
  local_ad0 = param_2;
  FUN_180640420();
  get_recordings_path(&local_b10);
  if (0 < *(int *)(param_2 + 2)) {
    uVar9 = local_b00 + *(int *)(param_2 + 2);
    FUN_180722b50(&local_b10,uVar9);
    memcpy(local_b08 + local_b00,param_2[1],(longlong)(*(int *)(param_2 + 2) + 1));
    local_b00 = uVar9;
  }
  local_b30[0] = (HANDLE)0xffffffffffffffff;
  puVar8 = &DAT_180a6d643;
  if (local_b08 != (undefined1 *)0x0) {
    puVar8 = local_b08;
  }
  FUN_180737e80(local_b30,puVar8,5,0x104);
  hFile = local_b30[0];
  uVar10 = uVar11;
  if (local_b30[0] == (HANDLE)0xffffffffffffffff) {
    log_message_masked(DAT_180d91db0,0,0x10000000000,8);
    ppuVar12 = (undefined **)&DAT_180a6d643;
    if (param_2[1] != (undefined **)0x0) {
      ppuVar12 = param_2[1];
    }
    format_system_error_message("Opening of mission record file %s failed with: #E!",ppuVar12);
    goto LAB_180640281;
  }
  do {
    DVar5 = 0x1000000;
    if (4 - uVar10 < 0x1000000) {
      DVar5 = (DWORD)(4 - uVar10);
    }
    local_bb8 = 0;
    BVar3 = ReadFile(hFile,(LPVOID)((longlong)&local_bb0 + uVar10),DVar5,&local_bb8,
                     (LPOVERLAPPED)0x0);
    if (BVar3 == 0) goto LAB_180640321;
  } while ((local_bb8 != 0) && (uVar10 = uVar10 + local_bb8, uVar10 < 4));
  if (uVar10 == 4) {
    iVar4 = 0x200;
    if (local_bb0 + 1 < 0x200) {
      iVar4 = local_bb0 + 1;
    }
    uVar10 = uVar11;
    uVar6 = uVar11;
    if (iVar4 != 0) {
      do {
        uVar6 = (longlong)iVar4 - uVar10;
        DVar5 = 0x1000000;
        if (uVar6 < 0x1000000) {
          DVar5 = (DWORD)uVar6;
        }
        local_bb4 = 0;
        BVar3 = ReadFile(hFile,local_648 + uVar10,DVar5,&local_bb4,(LPOVERLAPPED)0x0);
        uVar6 = uVar11;
      } while (((BVar3 != 0) && (uVar6 = uVar10, local_bb4 != 0)) &&
              (uVar6 = uVar10 + local_bb4, uVar10 = uVar6, uVar6 < (ulonglong)(longlong)iVar4));
    }
    iVar4 = 0x200;
    if (local_bb0 + 1 < 0x200) {
      iVar4 = local_bb0 + 1;
    }
    uVar10 = uVar11;
    if (uVar6 == (longlong)iVar4) {
      do {
        DVar5 = 0x1000000;
        if (4 - uVar10 < 0x1000000) {
          DVar5 = (DWORD)(4 - uVar10);
        }
        local_bac = 0;
        BVar3 = ReadFile(hFile,(LPVOID)((longlong)&local_ba4 + uVar10),DVar5,&local_bac,
                         (LPOVERLAPPED)0x0);
        if (BVar3 == 0) goto LAB_180640321;
      } while ((local_bac != 0) && (uVar10 = uVar10 + local_bac, uVar10 < 4));
      if (uVar10 == 4) {
        iVar4 = 0x200;
        if (local_ba4 + 1 < 0x200) {
          iVar4 = local_ba4 + 1;
        }
        uVar10 = uVar11;
        uVar6 = uVar11;
        if (iVar4 != 0) {
          do {
            uVar6 = (longlong)iVar4 - uVar10;
            DVar5 = 0x1000000;
            if (uVar6 < 0x1000000) {
              DVar5 = (DWORD)uVar6;
            }
            local_ba8 = 0;
            BVar3 = ReadFile(hFile,local_448 + uVar10,DVar5,&local_ba8,(LPOVERLAPPED)0x0);
            uVar6 = uVar11;
          } while (((BVar3 != 0) && (uVar6 = uVar10, local_ba8 != 0)) &&
                  (uVar10 = uVar10 + local_ba8, uVar6 = uVar10, uVar10 < (ulonglong)(longlong)iVar4)
                  );
        }
        iVar4 = 0x200;
        if (local_ba4 + 1 < 0x200) {
          iVar4 = local_ba4 + 1;
        }
        uVar10 = uVar11;
        if (uVar6 == (longlong)iVar4) {
          do {
            DVar5 = 0x1000000;
            if (4 - uVar10 < 0x1000000) {
              DVar5 = (DWORD)(4 - uVar10);
            }
            local_ba0 = 0;
            BVar3 = ReadFile(hFile,(LPVOID)((longlong)&local_b98 + uVar10),DVar5,&local_ba0,
                             (LPOVERLAPPED)0x0);
            if (BVar3 == 0) goto LAB_180640321;
          } while ((local_ba0 != 0) && (uVar10 = uVar10 + local_ba0, uVar10 < 4));
          if (uVar10 == 4) {
            iVar4 = 0x200;
            if (local_b98 + 1 < 0x200) {
              iVar4 = local_b98 + 1;
            }
            uVar10 = uVar11;
            uVar6 = uVar11;
            if (iVar4 != 0) {
              do {
                uVar6 = (longlong)iVar4 - uVar10;
                DVar5 = 0x1000000;
                if (uVar6 < 0x1000000) {
                  DVar5 = (DWORD)uVar6;
                }
                local_b9c = 0;
                BVar3 = ReadFile(hFile,local_248 + uVar10,DVar5,&local_b9c,(LPOVERLAPPED)0x0);
                uVar6 = uVar11;
              } while (((BVar3 != 0) && (uVar6 = uVar10, local_b9c != 0)) &&
                      (uVar10 = uVar10 + local_b9c, uVar6 = uVar10,
                      uVar10 < (ulonglong)(longlong)iVar4));
            }
            iVar4 = 0x200;
            if (local_b98 + 1 < 0x200) {
              iVar4 = local_b98 + 1;
            }
            uVar10 = uVar11;
            if (uVar6 == (longlong)iVar4) {
              do {
                DVar5 = 0x1000000;
                if (4 - uVar10 < 0x1000000) {
                  DVar5 = (DWORD)(4 - uVar10);
                }
                local_b94 = 0;
                BVar3 = ReadFile(hFile,(LPVOID)((longlong)&local_b8c + uVar10),DVar5,&local_b94,
                                 (LPOVERLAPPED)0x0);
                if (BVar3 == 0) goto LAB_180640321;
              } while ((local_b94 != 0) && (uVar10 = uVar10 + local_b94, uVar10 < 4));
              if (uVar10 == 4) {
                iVar4 = 0x40;
                if (local_b8c + 1 < 0x40) {
                  iVar4 = local_b8c + 1;
                }
                uVar10 = uVar11;
                uVar6 = uVar11;
                if (iVar4 != 0) {
                  do {
                    uVar6 = (longlong)iVar4 - uVar10;
                    DVar5 = 0x1000000;
                    if (uVar6 < 0x1000000) {
                      DVar5 = (DWORD)uVar6;
                    }
                    local_b90 = 0;
                    BVar3 = ReadFile(hFile,local_a88 + uVar10,DVar5,&local_b90,(LPOVERLAPPED)0x0);
                    uVar6 = uVar11;
                  } while (((BVar3 != 0) && (uVar6 = uVar10, local_b90 != 0)) &&
                          (uVar6 = uVar10 + local_b90, uVar10 = uVar6,
                          uVar6 < (ulonglong)(longlong)iVar4));
                }
                iVar4 = 0x40;
                if (local_b8c + 1 < 0x40) {
                  iVar4 = local_b8c + 1;
                }
                uVar10 = uVar11;
                if (uVar6 == (longlong)iVar4) {
                  do {
                    DVar5 = 0x1000000;
                    if (4 - uVar10 < 0x1000000) {
                      DVar5 = (DWORD)(4 - uVar10);
                    }
                    local_b88 = 0;
                    BVar3 = ReadFile(hFile,local_adc + uVar10,DVar5,&local_b88,(LPOVERLAPPED)0x0);
                    if (BVar3 == 0) goto LAB_180640321;
                  } while ((local_b88 != 0) && (uVar10 = uVar10 + local_b88, uVar10 < 4));
                  uVar6 = uVar11;
                  if (uVar10 == 4) {
                    do {
                      DVar5 = 0x1000000;
                      if (4 - uVar6 < 0x1000000) {
                        DVar5 = (DWORD)(4 - uVar6);
                      }
                      local_b84 = 0;
                      BVar3 = ReadFile(hFile,(LPVOID)((longlong)&local_b7c + uVar6),DVar5,&local_b84
                                       ,(LPOVERLAPPED)0x0);
                      if (BVar3 == 0) goto LAB_180640321;
                    } while ((local_b84 != 0) && (uVar6 = uVar6 + local_b84, uVar6 < 4));
                    if (uVar6 == 4) {
                      do {
                        DVar5 = 0x1000000;
                        if (4 - uVar11 < 0x1000000) {
                          DVar5 = (DWORD)(4 - uVar11);
                        }
                        local_b80 = 0;
                        BVar3 = ReadFile(hFile,(LPVOID)((longlong)&local_b74 + uVar11),DVar5,
                                         &local_b80,(LPOVERLAPPED)0x0);
                        if (BVar3 == 0) goto LAB_180640321;
                      } while ((local_b80 != 0) && (uVar11 = uVar11 + local_b80, uVar11 < 4));
                      if (uVar11 == 4) {
                        local_b50 = 0;
                        local_b40 = 0;
                        local_b38 = 0;
                        local_b36 = 3;
                        lStack_b48 = 0;
                        rgl_buffer_allocate(&local_b50,(longlong)(local_b7c + 1));
                        local_b70 = (uint *)0x0;
                        local_b60 = 0;
                        local_b58 = 0;
                        local_b56 = 3;
                        puStack_b68 = (uint *)0x0;
                        rgl_buffer_allocate(&local_b70,(longlong)(local_b7c + 1));
                        uVar9 = local_b74;
                        uVar11 = (ulonglong)local_b74;
                        if (local_b74 == 0) {
LAB_1806400a6:
                          LOCK();
                          DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
                          UNLOCK();
                          CloseHandle(local_b30[0]);
                          hFile = (HANDLE)0xffffffffffffffff;
                          local_b30[0] = (HANDLE)0xffffffffffffffff;
                          local_af0 = rglData_compressor_lz4hc::vftable;
                          local_ae8 = 1;
                          FUN_18025b880(&local_af0,local_ac8,lStack_b48,(longlong)(int)local_b74);
                          puVar2 = local_b20;
                          if (local_ab0 == '\0') {
                            puVar13 = local_b70 + 1;
                            puStack_b68 = puVar13;
                            if (0 < (int)*local_b70) {
                              uVar11 = (ulonglong)*local_b70;
                              do {
                                uVar9 = *puVar13;
                                puStack_b68 = puVar13 + 1;
                                lVar7 = FUN_180640590(puVar2);
                                *(uint *)(lVar7 + 0x5a0) = puVar13[1];
                                *(undefined4 *)(lVar7 + 0x5a4) = 0;
                                _Src = puVar13 + 3;
                                *(double *)(lVar7 + 0x5a8) = (double)(float)puVar13[2];
                                puStack_b68 = _Src;
                                FUN_18063b560(lVar7,uVar9);
                                FUN_1806404e0(lVar7,uVar9);
                                _Size = (size_t)(int)((uint)((*(uint *)(lVar7 + 0x5c8) & 7) != 0) +
                                                     ((int)*(uint *)(lVar7 + 0x5c8) >> 3));
                                memcpy(*(void **)(lVar7 + 0x598),_Src,_Size);
                                puVar13 = (uint *)(_Size + (longlong)_Src);
                                uVar11 = uVar11 - 1;
                                param_2 = local_b18;
                                puStack_b68 = puVar13;
                              } while (uVar11 != 0);
                            }
                          }
                          puVar13 = local_b70;
                          local_b18 = &local_aa8;
                          local_aa8 = rglVarString::vftable;
                          if (local_aa0 != 0) {
                            FUN_18074b280();
                          }
                          local_aa0 = 0;
                          local_a90 = 0;
                          local_aa8 = rglString_base::vftable;
                          local_af0 = rglCompressor_interface::vftable;
                          lVar7 = local_b50;
                        }
                        else {
                          if ((ulonglong)((local_b40 - lStack_b48) + local_b50) <= uVar11) {
                            rgl_buffer_allocate(&local_b50,uVar11 + (lStack_b48 - local_b50));
                          }
                          lVar1 = lStack_b48;
                          lVar7 = local_b50;
                          uVar10 = 0;
                          if (uVar9 != 0) {
                            while( true ) {
                              DVar5 = 0x1000000;
                              if (uVar11 - uVar10 < 0x1000000) {
                                DVar5 = (DWORD)(uVar11 - uVar10);
                              }
                              local_b78 = 0;
                              BVar3 = ReadFile(hFile,(LPVOID)(lVar1 + uVar10),DVar5,&local_b78,
                                               (LPOVERLAPPED)0x0);
                              if (BVar3 == 0) break;
                              if ((local_b78 == 0) ||
                                 (uVar10 = uVar10 + local_b78, uVar11 <= uVar10))
                              goto LAB_18063fff8;
                            }
                            uVar10 = 0;
                          }
LAB_18063fff8:
                          if ((uint)uVar10 == uVar9) goto LAB_1806400a6;
                          DVar5 = GetLastError();
                          DVar5 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar5,0x400,local_a48,0x400,
                                                 (va_list *)0x0);
                          if (DVar5 == 0) {
                            DVar5 = GetLastError();
                            FUN_180722320("Formatting system error message failed with %d!",DVar5);
                          }
                          log_message_masked(DAT_180d91db0,0,0x10000000000,3);
                          puVar13 = local_b70;
                        }
                        if (((char)local_b58 == '\0') && (puVar13 != (uint *)0x0)) {
                          FUN_18074b280(puVar13);
                          local_b70 = (uint *)0x0;
                          local_b60 = 0;
                          puStack_b68 = (uint *)0x0;
                        }
                        if (((char)local_b38 == '\0') && (lVar7 != 0)) {
                          FUN_18074b280(lVar7);
                          local_b50 = 0;
                          local_b40 = 0;
                          lStack_b48 = 0;
                        }
                        goto LAB_180640281;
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
LAB_180640321:
  DVar5 = GetLastError();
  DVar5 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar5,0x400,local_a48,0x400,(va_list *)0x0);
  if (DVar5 == 0) {
    DVar5 = GetLastError();
    FUN_180722320("Formatting system error message failed with %d!",DVar5);
  }
  log_message_masked(DAT_180d91db0,0,0x10000000000,3);
LAB_180640281:
  local_b20[0xce] = *local_b20;
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_b30[0]);
    local_b30[0] = (HANDLE)0xffffffffffffffff;
  }
  local_b10 = rglVarString::vftable;
  if (local_b08 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_b08 = (undefined1 *)0x0;
  local_af8 = 0;
  local_b10 = rglString_base::vftable;
  *param_2 = rglVarString::vftable;
  if (param_2[1] != (undefined **)0x0) {
    FUN_18074b280();
  }
  param_2[1] = (undefined **)0x0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return;
}




/* FUN_180640420 @ 0x180640420 */

void FUN_180640420(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)*param_1;
  if (plVar3 != param_1) {
    do {
      lVar1 = plVar3[2];
      plVar3 = (longlong *)*plVar3;
      if (lVar1 != 0) {
        if (*(longlong *)(lVar1 + 0x588) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar1 + 0x588) = 0;
        FUN_18074b280(lVar1);
      }
    } while (plVar3 != param_1);
    plVar3 = (longlong *)*param_1;
  }
  while (plVar3 != param_1) {
    plVar2 = (longlong *)*plVar3;
    FUN_18074b280(plVar3);
    plVar3 = plVar2;
  }
  *param_1 = (longlong)param_1;
  param_1[1] = (longlong)param_1;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 0xbe) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5e4) = 0;
  memset((void *)param_1[0xb7],0,(longlong)((int)param_1[0xb6] >> 3));
  return;
}




/* FUN_1806404e0 @ 0x1806404e0 */

void FUN_1806404e0(longlong param_1,int param_2)

{
  FUN_18063b560(param_1,*(int *)(param_1 + 0x5c4) + param_2);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + param_2;
  if (*(int *)(param_1 + 0x5c8) < *(int *)(param_1 + 0x5c4)) {
    *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c4);
  }
  return;
}




/* FUN_180640530 @ 0x180640530 */

void FUN_180640530(longlong param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x5c4) & 7;
  iVar2 = 8 - uVar1;
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    FUN_18063b560(param_1,*(uint *)(param_1 + 0x5c4) + iVar2);
    *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + iVar2;
    if (*(int *)(param_1 + 0x5c8) < *(int *)(param_1 + 0x5c4)) {
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c4);
    }
  }
  return;
}




/* FUN_180640590 @ 0x180640590 */

void * FUN_180640590(longlong param_1)

{
  undefined8 uVar1;
  void *_Dst;
  longlong *plVar2;
  
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x5d0,8,3);
  *(undefined8 *)((longlong)_Dst + 0x598) = 0;
  *(undefined4 *)((longlong)_Dst + 0x590) = 0;
  *(undefined8 *)((longlong)_Dst + 0x5a0) = 0;
  *(undefined8 *)((longlong)_Dst + 0x588) = 0;
  *(undefined8 *)((longlong)_Dst + 0x5a0) = DAT_180da5428;
  *(undefined8 *)((longlong)_Dst + 0x5c0) = 0;
  *(void **)((longlong)_Dst + 0x598) = _Dst;
  *(undefined4 *)((longlong)_Dst + 0x590) = 0x2c40;
  *(undefined4 *)((longlong)_Dst + 0x5c8) = 0;
  memset(_Dst,0,0x588);
  uVar1 = DAT_180d9d9a8;
  *(undefined8 *)((longlong)_Dst + 0x5a8) = 0;
  plVar2 = (longlong *)crash_write_memory_dump_core(uVar1,0x18,*(undefined1 *)(param_1 + 0x10));
  plVar2[2] = (longlong)_Dst;
  *plVar2 = param_1;
  plVar2[1] = *(longlong *)(param_1 + 8);
  **(longlong **)(param_1 + 8) = (longlong)plVar2;
  *(longlong **)(param_1 + 8) = plVar2;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  return _Dst;
}




/* FUN_180640670 @ 0x180640670 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180640670(longlong *param_1,uint param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = DAT_180da5428;
  if ((ulonglong)(longlong)(int)param_2 < (ulonglong)((param_1[1] - *param_1) / 0xe0)) {
    puVar2 = (undefined8 *)((longlong)(int)param_2 * 0xe0 + *param_1);
    *(undefined4 *)(puVar2 + 0x1b) = param_3;
    puVar2[0x1a] = uVar1;
    *(undefined1 *)((longlong)puVar2 + 0xdc) = 0;
    uVar1 = _DAT_180ae2668;
    param_2 = param_2 & 0x8000000f;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xfffffff0) + 1;
    }
    switch(param_2) {
    case 0:
    case 9:
      FUN_1806955f0(puVar2 + 2);
      return;
    case 1:
      puVar2[0x14] = 0xffffffffffffffff;
      *(undefined2 *)(puVar2 + 0x19) = 0xff;
      puVar2[0x15] = 0;
      puVar2[0x16] = 0;
      puVar2[0x17] = 0;
      puVar2[0x18] = 0;
      *(undefined4 *)((longlong)puVar2 + 0xcc) = 0;
      return;
    case 2:
      *puVar2 = _DAT_180ae2660;
      puVar2[1] = uVar1;
      return;
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      *(undefined4 *)puVar2 = 0;
      return;
    case 6:
      *(undefined4 *)puVar2 = 1;
      return;
    case 0xf:
      *(undefined4 *)puVar2 = 0xffffffff;
    }
  }
  return;
}




/* FUN_1806407a0 @ 0x1806407a0 */

void FUN_1806407a0(longlong param_1)

{
  (**(code **)(param_1 + 0x108))(0,&LAB_1806f06c0);
  (**(code **)(param_1 + 0x108))(1,FUN_1806f0640);
  (**(code **)(param_1 + 0x108))(2,FUN_1806f07f0);
  (**(code **)(param_1 + 0x108))(3,FUN_1806f0710);
  (**(code **)(param_1 + 0x108))(4,FUN_1806f0500);
  (**(code **)(param_1 + 0x108))(5,&LAB_1806f05c0);
  (**(code **)(param_1 + 0x108))(6,&LAB_1806f0620);
  (**(code **)(param_1 + 0x108))(7,&LAB_1806f0630);
  (**(code **)(param_1 + 0x108))(8,&LAB_1806f05f0);
  (**(code **)(param_1 + 0x108))(9,&LAB_1806f4300);
  (**(code **)(param_1 + 0x108))(10,FUN_1806f2ac0);
  (**(code **)(param_1 + 0x108))(0xb,FUN_1806f45b0);
  (**(code **)(param_1 + 0x108))(0xc,FUN_1806f47c0);
  (**(code **)(param_1 + 0x108))(0xd,FUN_1806f2c00);
  (**(code **)(param_1 + 0x108))(0xe,FUN_1806f1da0);
  (**(code **)(param_1 + 0x108))(0xf,FUN_1806f20b0);
  (**(code **)(param_1 + 0x108))(0x10,&LAB_1806f4eb0);
  (**(code **)(param_1 + 0x108))(0x11,FUN_1806f2310);
  (**(code **)(param_1 + 0x108))(0x12,&LAB_1806f3c60);
  (**(code **)(param_1 + 0x108))(0x13,FUN_1806f3c70);
  (**(code **)(param_1 + 0x108))(0x14,FUN_1806f1b10);
  (**(code **)(param_1 + 0x108))(0x15,&LAB_1806f5e00);
  (**(code **)(param_1 + 0x108))(0x16,&LAB_1806f4410);
  (**(code **)(param_1 + 0x108))(0x17,&LAB_1806f4480);
  (**(code **)(param_1 + 0x108))(0x18,FUN_1806f2ef0);
  (**(code **)(param_1 + 0x108))(0x19,&LAB_1806f6140);
  (**(code **)(param_1 + 0x108))(0x1a,FUN_1806f5f30);
  (**(code **)(param_1 + 0x108))(0x1c,&LAB_1806f4ee0);
  (**(code **)(param_1 + 0x108))(0x1d,FUN_1806f1f40);
  (**(code **)(param_1 + 0x108))(0x1e,&LAB_1806f2df0);
  (**(code **)(param_1 + 0x108))(0x1f,&LAB_1806f0eb0);
  (**(code **)(param_1 + 0x108))(0x20,FUN_1806f3b00);
  (**(code **)(param_1 + 0x108))(0x21,&LAB_1806f3a80);
  (**(code **)(param_1 + 0x108))(0x22,mb_agent_drop_item);
  (**(code **)(param_1 + 0x108))(0x23,&LAB_1806f2a60);
  (**(code **)(param_1 + 0x108))(0x24,&LAB_1806f0ff0);
  (**(code **)(param_1 + 0x108))(0x25,FUN_1806f35e0);
  (**(code **)(param_1 + 0x108))(0x26,&LAB_1806f35d0);
  (**(code **)(param_1 + 0x108))(0x27,FUN_1806f4b20);
  (**(code **)(param_1 + 0x108))(0x28,&LAB_1806f3b80);
  (**(code **)(param_1 + 0x108))(0x29,&LAB_1806f30f0);
  (**(code **)(param_1 + 0x108))(0x2a,&LAB_1806f30d0);
  (**(code **)(param_1 + 0x108))(0x2b,&LAB_1806f5570);
  (**(code **)(param_1 + 0x108))(0x2c,&LAB_1806f31a0);
  (**(code **)(param_1 + 0x108))(0x2d,FUN_1806f4150);
  (**(code **)(param_1 + 0x108))(0x2e,FUN_1806f0aa0);
  (**(code **)(param_1 + 0x108))(0x2f,&LAB_1806f4c90);
  (**(code **)(param_1 + 0x108))(0x30,FUN_1806f0a40);
  (**(code **)(param_1 + 0x108))(0x31,FUN_1806f4240);
  (**(code **)(param_1 + 0x108))(0x32,FUN_1806f4b50);
  (**(code **)(param_1 + 0x108))(0x33,&LAB_1806f42d0);
  (**(code **)(param_1 + 0x108))(0x34,FUN_1806f4a50);
  (**(code **)(param_1 + 0x108))(0x35,&LAB_1806f4a40);
  (**(code **)(param_1 + 0x108))(0x36,&LAB_1806f2630);
  (**(code **)(param_1 + 0x108))(0x37,&LAB_1806f5080);
  (**(code **)(param_1 + 0x108))(0x38,&LAB_1806f5590);
  (**(code **)(param_1 + 0x108))(0x39,&LAB_1806f3470);
  (**(code **)(param_1 + 0x108))(0x3a,&LAB_1806f25c0);
  (**(code **)(param_1 + 0x108))(0x3b,FUN_1806f54f0);
  (**(code **)(param_1 + 0x108))(0x3c,FUN_1806f55b0);
  (**(code **)(param_1 + 0x108))(0x3d,FUN_1806f5e40);
  (**(code **)(param_1 + 0x108))(0x3e,&LAB_1806f4590);
  (**(code **)(param_1 + 0x108))(0x3f,&LAB_1806f25e0);
  (**(code **)(param_1 + 0x108))(0x40,&LAB_1806f4ca0);
  (**(code **)(param_1 + 0x108))(0x41,&LAB_1806f2eb0);
  (**(code **)(param_1 + 0x108))(0x42,&LAB_1806f2f50);
  (**(code **)(param_1 + 0x108))(0x43,&LAB_1806f2f90);
  (**(code **)(param_1 + 0x108))(0x44,&LAB_1806f2e70);
  (**(code **)(param_1 + 0x108))(0x45,&LAB_1806f2e40);
  (**(code **)(param_1 + 0x108))(0x46,&LAB_1806f54e0);
  (**(code **)(param_1 + 0x108))(0x47,&LAB_1806f54d0);
  (**(code **)(param_1 + 0x108))(0x48,&LAB_1806f2e20);
  (**(code **)(param_1 + 0x108))(0x49,&LAB_1806f4f50);
  (**(code **)(param_1 + 0x108))(0x4a,&LAB_1806f3e00);
  (**(code **)(param_1 + 0x108))(0x4b,&LAB_1806f3410);
  (**(code **)(param_1 + 0x108))(0x4c,&LAB_1806f25b0);
  (**(code **)(param_1 + 0x108))(0x4d,FUN_1806f60e0);
  (**(code **)(param_1 + 0x108))(0x4e,&LAB_1806f4f60);
  (**(code **)(param_1 + 0x108))(0x4f,&LAB_1806f0c00);
  (**(code **)(param_1 + 0x108))(0x50,&LAB_1806f25a0);
  (**(code **)(param_1 + 0x108))(0x51,&LAB_1806f4570);
  (**(code **)(param_1 + 0x108))(0x52,&LAB_1806f62b0);
  (**(code **)(param_1 + 0x108))(0x53,&LAB_1806f0e30);
  (**(code **)(param_1 + 0x108))(0x54,&LAB_1806f0c20);
  (**(code **)(param_1 + 0x108))(0x55,&LAB_1806f4f10);
  (**(code **)(param_1 + 0x108))(0x56,FUN_1806f5360);
  (**(code **)(param_1 + 0x108))(0x57,&LAB_1806f5480);
  (**(code **)(param_1 + 0x108))(0x58,FUN_1806062f0);
  (**(code **)(param_1 + 0x108))(0x59,&LAB_1806f44c0);
  (**(code **)(param_1 + 0x108))(0x5a,FUN_1806f5490);
  (**(code **)(param_1 + 0x108))(0x5b,&LAB_1806f6b40);
  (**(code **)(param_1 + 0x108))(0x5c,FUN_1806f0cc0);
  (**(code **)(param_1 + 0x108))(0x5d,FUN_1806f24d0);
  (**(code **)(param_1 + 0x108))(0x5e,&LAB_1806f4e20);
  (**(code **)(param_1 + 0x108))(0x5f,&LAB_1806f2590);
  (**(code **)(param_1 + 0x108))(0x60,&LAB_1806f6430);
  (**(code **)(param_1 + 0x108))(0x61,FUN_180600430);
  (**(code **)(param_1 + 0x108))(0x62,FUN_1806f6b50);
  (**(code **)(param_1 + 0x108))(99,FUN_1806f5120);
  (**(code **)(param_1 + 0x108))(100,FUN_1806f2830);
  (**(code **)(param_1 + 0x108))(0x65,FUN_1806f31d0);
  (**(code **)(param_1 + 0x108))(0x66,&LAB_1806f0b20);
  (**(code **)(param_1 + 0x108))(0x67,&LAB_1806f0b40);
  (**(code **)(param_1 + 0x108))(0x68,&LAB_1806f42c0);
  (**(code **)(param_1 + 0x108))(0x69,&LAB_1806f25b0);
  (**(code **)(param_1 + 0x108))(0x6a,FUN_1806f3490);
  (**(code **)(param_1 + 0x108))(0x6b,&LAB_1806f1940);
  (**(code **)(param_1 + 0x108))(0x6c,FUN_1806f3d70);
  (**(code **)(param_1 + 0x108))(0x6d,&LAB_1806f2420);
  (**(code **)(param_1 + 0x108))(0x6e,&LAB_1806f3450);
  (**(code **)(param_1 + 0x108))(0x6f,&LAB_1806f1470);
  (**(code **)(param_1 + 0x108))(0x70,&LAB_1806f1480);
  (**(code **)(param_1 + 0x108))(0x71,FUN_1806f3300);
  (**(code **)(param_1 + 0x108))(0x72,&LAB_1806f6320);
  (**(code **)(param_1 + 0x108))(0x73,&LAB_1806f6150);
  (**(code **)(param_1 + 0x108))(0x74,FUN_1806f6440);
  (**(code **)(param_1 + 0x108))(0x75,&LAB_1806f3670);
  (**(code **)(param_1 + 0x108))(0x76,&LAB_1806f3650);
  (**(code **)(param_1 + 0x108))(0x77,&LAB_1806f33e0);
  (**(code **)(param_1 + 0x108))(0x78,&LAB_1806f2dd0);
  (**(code **)(param_1 + 0x108))(0x79,&LAB_1806f0f80);
  (**(code **)(param_1 + 0x108))(0x7a,&LAB_1806f0f10);
  (**(code **)(param_1 + 0x108))(0x7b,&LAB_1806f0f30);
  (**(code **)(param_1 + 0x108))(0x7c,FUN_1806f0d70);
  (**(code **)(param_1 + 0x108))(0x7d,&LAB_1806f4350);
  (**(code **)(param_1 + 0x108))(0x7e,&LAB_1806f6350);
  (**(code **)(param_1 + 0x108))(0x7f,&LAB_1806f4340);
  (**(code **)(param_1 + 0x108))(0x80,&LAB_1806f14c0);
  (**(code **)(param_1 + 0x108))(0x81,&LAB_1806f31c0);
  (**(code **)(param_1 + 0x108))(0x82,&LAB_1806f3400);
  (**(code **)(param_1 + 0x108))(0x83,FUN_1806f0870);
  (**(code **)(param_1 + 0x108))(0x84,&LAB_1806f4cc0);
  (**(code **)(param_1 + 0x108))(0x85,FUN_1806f6110);
  (**(code **)(param_1 + 0x108))(0x86,FUN_1806f19d0);
  (**(code **)(param_1 + 0x108))(0x87,&LAB_1806f50b0);
  (**(code **)(param_1 + 0x108))(0x88,FUN_1806f3e20);
  (**(code **)(param_1 + 0x108))(0x89,&LAB_1806f55a0);
  (**(code **)(param_1 + 0x108))(0x8a,FUN_1806f3ba0);
  (**(code **)(param_1 + 0x108))(0x8b,FUN_1806f3c00);
  (**(code **)(param_1 + 0x108))(0x8c,&LAB_1806f23f0);
  (**(code **)(param_1 + 0x108))(0x8d,&LAB_1806f2660);
  (**(code **)(param_1 + 0x108))(0x8e,&LAB_1806f2640);
  (**(code **)(param_1 + 0x108))(0x8f,&LAB_1806f2aa0);
  (**(code **)(param_1 + 0x108))(0x90,&LAB_1806f2ab0);
  (**(code **)(param_1 + 0x108))(0x91,&LAB_1806f0ed0);
  (**(code **)(param_1 + 0x108))(0x92,&LAB_1806f13e0);
  (**(code **)(param_1 + 0x108))(0x93,&LAB_1806f0ee0);
  (**(code **)(param_1 + 0x108))(0x94,FUN_1806f4ce0);
  (**(code **)(param_1 + 0x108))(0x95,&LAB_1806f13d0);
  (**(code **)(param_1 + 0x108))(0x96,&LAB_1806f60c0);
  (**(code **)(param_1 + 0x108))(0x97,&LAB_1806f6060);
  (**(code **)(param_1 + 0x108))(0x98,FUN_1806f3ca0);
  (**(code **)(param_1 + 0x108))(0x99,&LAB_1806f1450);
  (**(code **)(param_1 + 0x108))(0x9a,&LAB_1806f4f30);
  (**(code **)(param_1 + 0x108))(0x9b,FUN_1806f2340);
  (**(code **)(param_1 + 0x108))(0x9c,&LAB_1806f2e10);
  (**(code **)(param_1 + 0x108))(0x9d,&LAB_1806f56d0);
  (**(code **)(param_1 + 0x108))(0x9e,&LAB_1806f50a0);
  (**(code **)(param_1 + 0x108))(0x9f,FUN_1806f48f0);
  (**(code **)(param_1 + 0x108))(0xa0,FUN_1806f1a40);
  (**(code **)(param_1 + 0x108))(0xa1,FUN_1806f46c0);
  (**(code **)(param_1 + 0x108))(0xa2,&LAB_1806f2690);
  (**(code **)(param_1 + 0x108))(0xa3,&LAB_1806f4f40);
  (**(code **)(param_1 + 0x108))(0xa4,FUN_1806f2fd0);
  (**(code **)(param_1 + 0x108))(0xa5,FUN_1806f3110);
  (**(code **)(param_1 + 0x108))(0xa6,FUN_1806f2140);
  (**(code **)(param_1 + 0x108))(0xa7,find_face_animation_record_3);
  (**(code **)(param_1 + 0x108))(0xa8,&LAB_1806f3390);
  (**(code **)(param_1 + 0x108))(0xa9,&LAB_1806f6bd0);
  (**(code **)(param_1 + 0x108))(0xaa,&LAB_1806f23d0);
  (**(code **)(param_1 + 0x108))(0xab,FUN_1806f28c0);
  (**(code **)(param_1 + 0x108))(0xac,&LAB_1806f6250);
  (**(code **)(param_1 + 0x108))(0xad,&LAB_1806f4c20);
  (**(code **)(param_1 + 0x108))(0xae,&LAB_1806f28a0);
  (**(code **)(param_1 + 0x108))(0xaf,&LAB_1806f61a0);
  (**(code **)(param_1 + 0x108))(0xb0,&LAB_1806f0b60);
  (**(code **)(param_1 + 0x108))(0xb1,&LAB_1806f0e60);
  (**(code **)(param_1 + 0x108))(0xb2,&LAB_1806f0c40);
  (**(code **)(param_1 + 0x108))(0xb3,&LAB_1806f6420);
  (**(code **)(param_1 + 0x108))(0xb4,FUN_1806f2720);
  (**(code **)(param_1 + 0x108))(0xb5,&LAB_1806f0ef0);
  (**(code **)(param_1 + 0x108))(0xb6,&LAB_1806f0f00);
  (**(code **)(param_1 + 0x108))(0xb7,&LAB_1806f2fb0);
  (**(code **)(param_1 + 0x108))(0xb8,&LAB_1806f3080);
  (**(code **)(param_1 + 0x108))(0xb9,&LAB_1806f6190);
  (**(code **)(param_1 + 0x108))(0xba,&LAB_1806f0c10);
  (**(code **)(param_1 + 0x108))(0xbb,FUN_1806f6070);
  (**(code **)(param_1 + 0x108))(0xbc,FUN_1806f62c0);
  (**(code **)(param_1 + 0x108))(0xbd,&LAB_1806f60b0);
  (**(code **)(param_1 + 0x108))(0xbe,FUN_1806f1010);
  (**(code **)(param_1 + 0x108))(0xbf,validate_agent_initial_frame);
  (**(code **)(param_1 + 0x108))(0xc0,&LAB_1806f1360);
  (**(code **)(param_1 + 0x108))(0xc1,&LAB_1806f12e0);
  (**(code **)(param_1 + 0x108))(0xc2,&LAB_1806f6180);
  (**(code **)(param_1 + 0x108))(0xc3,FUN_1806f5740);
  (**(code **)(param_1 + 0x108))(0xc4,FUN_1806f5aa0);
  (**(code **)(param_1 + 0x108))(0xc5,&LAB_1806f0c30);
  (**(code **)(param_1 + 0x108))(0xc6,&LAB_1806f4f20);
  (**(code **)(param_1 + 0x108))(199,validate_agent_initial_frame_2);
  (**(code **)(param_1 + 0x108))(200,&LAB_1806f0c70);
  (**(code **)(param_1 + 0x108))(0xc9,&LAB_1806f44d0);
  (**(code **)(param_1 + 0x108))(0xca,&LAB_1806f0c50);
  (**(code **)(param_1 + 0x108))(0xcb,&LAB_1806f0c90);
  (**(code **)(param_1 + 0x108))(0xcc,FUN_1806f2550);
  (**(code **)(param_1 + 0x108))(0xcd,FUN_1806f4e40);
  (**(code **)(param_1 + 0x108))(0xce,&LAB_1806f0e90);
  (**(code **)(param_1 + 0x108))(0xcf,&LAB_1806f33f0);
  (**(code **)(param_1 + 0x108))(0xd0,FUN_1806f44e0);
  (**(code **)(param_1 + 0x108))(0xd1,FUN_1806f3260);
  (**(code **)(param_1 + 0x108))(0xd2,FUN_1806f3500);
  (**(code **)(param_1 + 0x108))(0xd3,&LAB_1806f0b30);
  (**(code **)(param_1 + 0x108))(0xd4,FUN_1806f0b50);
  (**(code **)(param_1 + 0x108))(0xd5,FUN_1806f0fa0);
  (**(code **)(param_1 + 0x108))(0xd6,&LAB_1806f2bf0);
  (**(code **)(param_1 + 0x108))(0xd7,FUN_1806f2430);
  (**(code **)(param_1 + 0x108))(0xd8,&LAB_1806f1c60);
  (**(code **)(param_1 + 0x108))(0xd9,&LAB_1806f1460);
  (**(code **)(param_1 + 0x108))(0xda,FUN_1806f13b0);
  (**(code **)(param_1 + 0x108))(0xdb,&LAB_1806f6330);
  (**(code **)(param_1 + 0x108))(0xdc,&LAB_1806f3680);
  (**(code **)(param_1 + 0x108))(0xdd,&LAB_1806f3660);
  (**(code **)(param_1 + 0x108))(0xde,mb_agent_set_scripted_position);
  (**(code **)(param_1 + 0x108))(0xdf,mb_agent_set_scripted_position_and_direction);
  (**(code **)(param_1 + 0x108))(0xe0,FUN_1806f39d0);
  (**(code **)(param_1 + 0x108))(0xe1,FUN_1806f33a0);
  (**(code **)(param_1 + 0x108))(0xe2,&LAB_1806f12d0);
  (**(code **)(param_1 + 0x108))(0xe3,&LAB_1806f2de0);
  (**(code **)(param_1 + 0x108))(0xe4,&LAB_1806f0e40);
  (**(code **)(param_1 + 0x108))(0xe5,&LAB_1806f6360);
  (**(code **)(param_1 + 0x108))(0xe6,&LAB_1806f43c0);
  (**(code **)(param_1 + 0x108))(0xe7,&LAB_1806f4360);
  (**(code **)(param_1 + 0x108))(0xe8,&LAB_1806f44a0);
  (**(code **)(param_1 + 0x108))(0xe9,&LAB_1806f4450);
  (**(code **)(param_1 + 0x108))(0xea,&LAB_1806f14d0);
  (**(code **)(param_1 + 0x108))(0xeb,FUN_1806f1c10);
  (**(code **)(param_1 + 0x108))(0xec,FUN_1806f2d10);
  (**(code **)(param_1 + 0x108))(0xed,FUN_1806f1d30);
  (**(code **)(param_1 + 0x108))(0xee,FUN_1806f1c80);
  (**(code **)(param_1 + 0x108))(0xef,FUN_1806f4c40);
  (**(code **)(param_1 + 0x108))(0xf0,&LAB_1806f1d10);
  (**(code **)(param_1 + 0x108))(0xf1,FUN_1806f1c30);
  (**(code **)(param_1 + 0x108))(0xf2,FUN_1806f1b70);
  (**(code **)(param_1 + 0x108))(0xf3,&LAB_1806f1400);
  (**(code **)(param_1 + 0x108))(0xf4,FUN_1806f2960);
  (**(code **)(param_1 + 0x108))(0xf5,&LAB_1806f1c70);
  (**(code **)(param_1 + 0x108))(0xf6,FUN_1806f30a0);
  (**(code **)(param_1 + 0x108))(0xf7,FUN_1806f5400);
  (**(code **)(param_1 + 0x108))(0xf8,FUN_1806f1880);
  (**(code **)(param_1 + 0x108))(0xf9,FUN_1806f1990);
  (**(code **)(param_1 + 0x108))(0xfa,&LAB_1806f2410);
  (**(code **)(param_1 + 0x108))(0xfb,&LAB_1806f1d90);
  (**(code **)(param_1 + 0x108))(0xfc,mb_agent_weapon_equipped);
  (**(code **)(param_1 + 0x108))(0xfd,&LAB_1806f4c80);
  (**(code **)(param_1 + 0x108))(0xfe,&LAB_1806f56e0);
  (**(code **)(param_1 + 0x108))(0xff,FUN_1806fa610);
  (**(code **)(param_1 + 0x108))(0x100,setup_horse_rein_cloth);
  (**(code **)(param_1 + 0x108))(0x101,FUN_1806f8b90);
  (**(code **)(param_1 + 0x108))(0x102,&LAB_1806f8ea0);
  (**(code **)(param_1 + 0x108))(0x103,FUN_1806fa4c0);
  (**(code **)(param_1 + 0x108))(0x104,FUN_1806fa510);
  (**(code **)(param_1 + 0x108))(0x105,&LAB_1806f8e30);
  (**(code **)(param_1 + 0x108))(0x106,FUN_1806f9550);
  (**(code **)(param_1 + 0x108))(0x107,validate_horse_skeleton_bone_index);
  (**(code **)(param_1 + 0x108))(0x108,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x109,FUN_1806fa820);
  (**(code **)(param_1 + 0x108))(0x10a,&LAB_1806f9530);
  (**(code **)(param_1 + 0x108))(0x10b,FUN_1806f8b10);
  (**(code **)(param_1 + 0x108))(0x10c,FUN_1806f93d0);
  (**(code **)(param_1 + 0x108))(0x10d,FUN_1806f8400);
  (**(code **)(param_1 + 0x108))(0x10e,FUN_1806f8660);
  (**(code **)(param_1 + 0x108))(0x10f,FUN_1806fa370);
  (**(code **)(param_1 + 0x108))(0x110,FUN_1806f84f0);
  (**(code **)(param_1 + 0x108))(0x111,FUN_1806fa9f0);
  (**(code **)(param_1 + 0x108))(0x112,&LAB_1806f8e20);
  (**(code **)(param_1 + 0x108))(0x113,FUN_1806fa2a0);
  (**(code **)(param_1 + 0x108))(0x114,FUN_1806fa0b0);
  (**(code **)(param_1 + 0x108))(0x115,FUN_1806f9ab0);
  (**(code **)(param_1 + 0x108))(0x116,&LAB_1806f9c30);
  (**(code **)(param_1 + 0x108))(0x117,&LAB_1806f9d00);
  (**(code **)(param_1 + 0x108))(0x118,FUN_1806f8e70);
  (**(code **)(param_1 + 0x108))(0x119,&LAB_1806fa270);
  (**(code **)(param_1 + 0x108))(0x11a,FUN_1806f9e00);
  (**(code **)(param_1 + 0x108))(0x11b,&LAB_1806f84c0);
  (**(code **)(param_1 + 0x108))(0x11c,agent_get_frame);
  (**(code **)(param_1 + 0x108))(0x11d,agent_get_global_frame);
  (**(code **)(param_1 + 0x108))(0x11e,FUN_1806f9eb0);
  (**(code **)(param_1 + 0x108))(0x11f,FUN_1806f9f00);
  (**(code **)(param_1 + 0x108))(0x120,&LAB_1806f9cd0);
  (**(code **)(param_1 + 0x108))(0x121,&LAB_1806fa490);
  (**(code **)(param_1 + 0x108))(0x122,FUN_1806f9d60);
  (**(code **)(param_1 + 0x108))(0x123,&LAB_1806f9c00);
  (**(code **)(param_1 + 0x108))(0x124,&LAB_1806f9d40);
  (**(code **)(param_1 + 0x108))(0x125,&LAB_1806f9e90);
  (**(code **)(param_1 + 0x108))(0x126,&LAB_1806f8af0);
  (**(code **)(param_1 + 0x108))(0x127,FUN_1806f96e0);
  (**(code **)(param_1 + 0x108))(0x128,FUN_1806fa7e0);
  (**(code **)(param_1 + 0x108))(0x129,FUN_1806f8cb0);
  (**(code **)(param_1 + 0x108))(0x12a,FUN_1806f9310);
  (**(code **)(param_1 + 0x108))(299,FUN_1806fabe0);
  (**(code **)(param_1 + 0x108))(300,FUN_1806faa90);
  (**(code **)(param_1 + 0x108))(0x12d,&LAB_1806f98a0);
  (**(code **)(param_1 + 0x108))(0x12e,FUN_1806f9840);
  (**(code **)(param_1 + 0x108))(0x12f,FUN_1806fa8d0);
  (**(code **)(param_1 + 0x108))(0x130,FUN_1806fa1e0);
  (**(code **)(param_1 + 0x108))(0x131,FUN_1806f9720);
  (**(code **)(param_1 + 0x108))(0x132,FUN_1806fa650);
  (**(code **)(param_1 + 0x108))(0x133,FUN_1806fa990);
  (**(code **)(param_1 + 0x108))(0x134,&LAB_1806f84e0);
  (**(code **)(param_1 + 0x108))(0x135,FUN_1806faa40);
  (**(code **)(param_1 + 0x108))(0x136,&LAB_1806f8650);
  (**(code **)(param_1 + 0x108))(0x137,&LAB_1806f8a30);
  (**(code **)(param_1 + 0x108))(0x138,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x139,FUN_1806f9b80);
  (**(code **)(param_1 + 0x108))(0x13a,&LAB_1806f8e50);
  (**(code **)(param_1 + 0x108))(0x13b,&LAB_1806f9a60);
  (**(code **)(param_1 + 0x108))(0x13c,&LAB_1806f9810);
  (**(code **)(param_1 + 0x108))(0x13d,FUN_1806f8a50);
  (**(code **)(param_1 + 0x108))(0x13e,&LAB_1806f9be0);
  (**(code **)(param_1 + 0x108))(0x13f,&LAB_1806f9830);
  (**(code **)(param_1 + 0x108))(0x140,FUN_1806f9650);
  (**(code **)(param_1 + 0x108))(0x141,FUN_1806fac70);
  (**(code **)(param_1 + 0x108))(0x142,FUN_1806f87b0);
  (**(code **)(param_1 + 0x108))(0x143,&LAB_1806fac30);
  (**(code **)(param_1 + 0x108))(0x144,&LAB_1806f8de0);
  (**(code **)(param_1 + 0x108))(0x145,&LAB_1806f9820);
  (**(code **)(param_1 + 0x108))(0x146,&LAB_1806f83f0);
  (**(code **)(param_1 + 0x108))(0x147,&LAB_1806fb380);
  (**(code **)(param_1 + 0x108))(0x148,&LAB_1806fb300);
  (**(code **)(param_1 + 0x108))(0x149,FUN_1806fb830);
  (**(code **)(param_1 + 0x108))(0x14a,FUN_1806fbbf0);
  (**(code **)(param_1 + 0x108))(0x14b,parse_action_name_3);
  (**(code **)(param_1 + 0x108))(0x14c,action_name_to_index_4);
  (**(code **)(param_1 + 0x108))(0x14d,mb_animation_get_action_type);
  (**(code **)(param_1 + 0x108))(0x14e,mb_animation_get_animation_blend_in_period);
  (**(code **)(param_1 + 0x108))(0x14f,mb_animation_get_animation_blends_with_action_in);
  (**(code **)(param_1 + 0x108))(0x150,FUN_1806fb880);
  (**(code **)(param_1 + 0x108))(0x151,mb_animation_get_animation_displacement_at_progr);
  (**(code **)(param_1 + 0x108))(0x152,mb_animation_get_animation_duration);
  (**(code **)(param_1 + 0x108))(0x153,FUN_1806fb3a0);
  (**(code **)(param_1 + 0x108))(0x154,FUN_1806fbba0);
  (**(code **)(param_1 + 0x108))(0x155,mb_animation_get_animation_parameter1);
  (**(code **)(param_1 + 0x108))(0x156,mb_animation_get_animation_parameter2);
  (**(code **)(param_1 + 0x108))(0x157,mb_animation_get_animation_parameter3);
  (**(code **)(param_1 + 0x108))(0x158,FUN_1806fb2b0);
  (**(code **)(param_1 + 0x108))(0x159,mb_animation_validate_id);
  (**(code **)(param_1 + 0x108))(0x15a,FUN_1806fb1e0);
  (**(code **)(param_1 + 0x108))(0x15b,&LAB_1806fbf20);
  (**(code **)(param_1 + 0x108))(0x15c,&LAB_1806fbf50);
  (**(code **)(param_1 + 0x108))(0x15d,&LAB_1806fbf70);
  (**(code **)(param_1 + 0x108))(0x15e,FUN_1806fb330);
  (**(code **)(param_1 + 0x108))(0x15f,register_network_struct_types);
  (**(code **)(param_1 + 0x108))(0x160,register_network_types);
  (**(code **)(param_1 + 0x108))(0x161,options_types_assert_sync);
  (**(code **)(param_1 + 0x108))(0x162,FUN_1806ff5b0);
  (**(code **)(param_1 + 0x108))(0x163,&LAB_1806ff5a0);
  (**(code **)(param_1 + 0x108))(0x164,FUN_1806ff510);
  (**(code **)(param_1 + 0x108))(0x165,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x166,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x167,FUN_1806ff6b0);
  (**(code **)(param_1 + 0x108))(0x168,FUN_1806ff650);
  (**(code **)(param_1 + 0x108))(0x169,FUN_1806ff710);
  (**(code **)(param_1 + 0x108))(0x16a,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x16b,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x16c,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x16d,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x16e,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x16f,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x170,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x171,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x172,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x173,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x174,FUN_180071250);
  (**(code **)(param_1 + 0x108))(0x175,FUN_1806ff780);
  (**(code **)(param_1 + 0x108))(0x176,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x177,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x178,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x179,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x17a,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x17b,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x17c,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x17d,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x17e,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x17f,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x180,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x181,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x182,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x183,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x184,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x185,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x186,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x187,&LAB_1806ffeb0);
  (**(code **)(param_1 + 0x108))(0x188,&LAB_180702890);
  (**(code **)(param_1 + 0x108))(0x189,FUN_1806ffec0);
  (**(code **)(param_1 + 0x108))(0x18a,FUN_1806fffd0);
  (**(code **)(param_1 + 0x108))(0x18b,FUN_180701f80);
  (**(code **)(param_1 + 0x108))(0x18c,FUN_180700440);
  (**(code **)(param_1 + 0x108))(0x18d,FUN_180700990);
  (**(code **)(param_1 + 0x108))(0x18e,FUN_180701b20);
  (**(code **)(param_1 + 0x108))(399,&LAB_180702850);
  (**(code **)(param_1 + 0x108))(400,validate_voice_rec_age);
  (**(code **)(param_1 + 0x108))(0x191,FUN_1806ff830);
  (**(code **)(param_1 + 0x108))(0x192,FUN_1806ff870);
  (**(code **)(param_1 + 0x108))(0x193,FUN_180701790);
  (**(code **)(param_1 + 0x108))(0x194,FUN_1806ffba0);
  (**(code **)(param_1 + 0x108))(0x195,FUN_180700400);
  (**(code **)(param_1 + 0x108))(0x196,FUN_180701350);
  (**(code **)(param_1 + 0x108))(0x197,FUN_1807028a0);
  (**(code **)(param_1 + 0x108))(0x198,FUN_180700e00);
  (**(code **)(param_1 + 0x108))(0x199,FUN_180701240);
  (**(code **)(param_1 + 0x108))(0x19a,FUN_1807023e0);
  (**(code **)(param_1 + 0x108))(0x19b,validate_voice_rec_age_2);
  (**(code **)(param_1 + 0x108))(0x19c,FUN_180700900);
  (**(code **)(param_1 + 0x108))(0x19d,FUN_1806ffa30);
  (**(code **)(param_1 + 0x108))(0x19e,FUN_1806ffad0);
  (**(code **)(param_1 + 0x108))(0x19f,FUN_1806ffa90);
  (**(code **)(param_1 + 0x108))(0x1a0,FUN_1806ffc50);
  (**(code **)(param_1 + 0x108))(0x1a1,FUN_180702f90);
  (**(code **)(param_1 + 0x108))(0x1a2,FUN_180702f20);
  (**(code **)(param_1 + 0x108))(0x1a3,FUN_180702fd0);
  (**(code **)(param_1 + 0x108))(0x1a4,FUN_180703630);
  (**(code **)(param_1 + 0x108))(0x1a5,FUN_180703560);
  (**(code **)(param_1 + 0x108))(0x1a6,FUN_1807036d0);
  (**(code **)(param_1 + 0x108))(0x1a7,FUN_180703870);
  (**(code **)(param_1 + 0x108))(0x1a8,FUN_180703800);
  (**(code **)(param_1 + 0x108))(0x1a9,FUN_180703770);
  (**(code **)(param_1 + 0x108))(0x1aa,FUN_180703700);
  (**(code **)(param_1 + 0x108))(0x1ab,FUN_180703970);
  (**(code **)(param_1 + 0x108))(0x1ac,FUN_1807038e0);
  (**(code **)(param_1 + 0x108))(0x1ad,FUN_1807039f0);
  (**(code **)(param_1 + 0x108))(0x1ae,&LAB_180703a70);
  (**(code **)(param_1 + 0x108))(0x1af,FUN_18063c550);
  (**(code **)(param_1 + 0x108))(0x1b0,init_worldmap_battle_scene_grid);
  (**(code **)(param_1 + 0x108))(0x1b1,get_worldmap_battle_scene_grid);
  (**(code **)(param_1 + 0x108))(0x1b2,FUN_18063cc50);
  (**(code **)(param_1 + 0x108))(0x1b3,&LAB_18051e0e0);
  (**(code **)(param_1 + 0x108))(0x1b4,FUN_18063c850);
  (**(code **)(param_1 + 0x108))(0x1b5,FUN_18063c7c0);
  (**(code **)(param_1 + 0x108))(0x1b6,&LAB_18063d7e0);
  (**(code **)(param_1 + 0x108))(0x1b7,is_campaign_map);
  (**(code **)(param_1 + 0x108))(0x1b8,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x1b9,FUN_18063cb60);
  (**(code **)(param_1 + 0x108))(0x1ba,update_daytime);
  (**(code **)(param_1 + 0x108))(0x1bb,FUN_18063cbc0);
  (**(code **)(param_1 + 0x108))(0x1bc,&LAB_1804d0120);
  (**(code **)(param_1 + 0x108))(0x1bd,create_map_entity);
  (**(code **)(param_1 + 0x108))(0x1be,&LAB_18063d7c0);
  (**(code **)(param_1 + 0x108))(0x1bf,&LAB_18063d300);
  (**(code **)(param_1 + 0x108))(0x1c0,FUN_18063ca70);
  (**(code **)(param_1 + 0x108))(0x1c1,&LAB_18063ca30);
  (**(code **)(param_1 + 0x108))(0x1c2,FUN_18063c8d0);
  (**(code **)(param_1 + 0x108))(0x1c3,&LAB_18063e6b0);
  (**(code **)(param_1 + 0x108))(0x1c4,FUN_180703ac0);
  (**(code **)(param_1 + 0x108))(0x1c5,FUN_180703b80);
  (**(code **)(param_1 + 0x108))(0x1c6,FUN_180703c40);
  (**(code **)(param_1 + 0x108))(0x1c7,FUN_180708f00);
  (**(code **)(param_1 + 0x108))(0x1c8,mb_mission_add_boundary);
  (**(code **)(param_1 + 0x108))(0x1c9,FUN_180704b20);
  (**(code **)(param_1 + 0x108))(0x1ca,FUN_180704cb0);
  (**(code **)(param_1 + 0x108))(0x1cb,FUN_180705000);
  (**(code **)(param_1 + 0x108))(0x1cc,FUN_180703f60);
  (**(code **)(param_1 + 0x108))(0x1cd,FUN_180706c70);
  (**(code **)(param_1 + 0x108))(0x1ce,FUN_180708ce0);
  (**(code **)(param_1 + 0x108))(0x1cf,FUN_180706860);
  (**(code **)(param_1 + 0x108))(0x1d0,&LAB_1807068f0);
  (**(code **)(param_1 + 0x108))(0x1d1,&LAB_1807068e0);
  (**(code **)(param_1 + 0x108))(0x1d2,&LAB_180706d60);
  (**(code **)(param_1 + 0x108))(0x1d3,FUN_180703d30);
  (**(code **)(param_1 + 0x108))(0x1d4,FUN_180705090);
  (**(code **)(param_1 + 0x108))(0x1d5,&LAB_180704ec0);
  (**(code **)(param_1 + 0x108))(0x1d6,FUN_180705520);
  (**(code **)(param_1 + 0x108))(0x1d7,mission_create_mission);
  (**(code **)(param_1 + 0x108))(0x1d8,&LAB_180706ac0);
  (**(code **)(param_1 + 0x108))(0x1d9,FUN_1807047d0);
  (**(code **)(param_1 + 0x108))(0x1da,FUN_1807081d0);
  (**(code **)(param_1 + 0x108))(0x1db,FUN_1807092a0);
  (**(code **)(param_1 + 0x108))(0x1dc,&LAB_180707710);
  (**(code **)(param_1 + 0x108))(0x1dd,FUN_180707e70);
  (**(code **)(param_1 + 0x108))(0x1de,FUN_180704490);
  (**(code **)(param_1 + 0x108))(0x1df,FUN_180707260);
  (**(code **)(param_1 + 0x108))(0x1e0,FUN_1807073f0);
  (**(code **)(param_1 + 0x108))(0x1e1,&LAB_180704b00);
  (**(code **)(param_1 + 0x108))(0x1e2,&LAB_180708370);
  (**(code **)(param_1 + 0x108))(0x1e3,FUN_1807083e0);
  (**(code **)(param_1 + 0x108))(0x1e4,FUN_180708380);
  (**(code **)(param_1 + 0x108))(0x1e5,&LAB_1807091c0);
  (**(code **)(param_1 + 0x108))(0x1e6,&LAB_1807063f0);
  (**(code **)(param_1 + 0x108))(0x1e7,&LAB_180706490);
  (**(code **)(param_1 + 0x108))(0x1e8,FUN_180706320);
  (**(code **)(param_1 + 0x108))(0x1e9,FUN_180706420);
  (**(code **)(param_1 + 0x108))(0x1ea,&LAB_180705410);
  (**(code **)(param_1 + 0x108))(0x1eb,&LAB_180703e70);
  (**(code **)(param_1 + 0x108))(0x1ec,FUN_180707b20);
  (**(code **)(param_1 + 0x108))(0x1ed,FUN_1807064c0);
  (**(code **)(param_1 + 0x108))(0x1ee,FUN_180707830);
  (**(code **)(param_1 + 0x108))(0x1ef,&LAB_180704ac0);
  (**(code **)(param_1 + 0x108))(0x1f0,FUN_1803ed5b0);
  (**(code **)(param_1 + 0x108))(0x1f1,&LAB_180708ed0);
  (**(code **)(param_1 + 0x108))(0x1f2,&LAB_180708b20);
  (**(code **)(param_1 + 0x108))(499,FUN_180706f00);
  (**(code **)(param_1 + 0x108))(500,&LAB_1807059e0);
  (**(code **)(param_1 + 0x108))(0x1f5,&LAB_180704e40);
  (**(code **)(param_1 + 0x108))(0x1f6,mb_mission_get_missile_has_rigid_body);
  (**(code **)(param_1 + 0x108))(0x1f7,&LAB_180703a70);
  (**(code **)(param_1 + 0x108))(0x1f8,FUN_180704e60);
  (**(code **)(param_1 + 0x108))(0x1f9,FUN_180705ae0);
  (**(code **)(param_1 + 0x108))(0x1fa,FUN_180708570);
  (**(code **)(param_1 + 0x108))(0x1fb,&LAB_180704380);
  (**(code **)(param_1 + 0x108))(0x1fc,mb_mission_get_old_position_of_missile);
  (**(code **)(param_1 + 0x108))(0x1fd,&LAB_180706840);
  (**(code **)(param_1 + 0x108))(0x1fe,mb_mission_get_position_of_missile);
  (**(code **)(param_1 + 0x108))(0x1ff,mission_get_scene_levels_for_replay);
  (**(code **)(param_1 + 0x108))(0x200,FUN_180706d70);
  (**(code **)(param_1 + 0x108))(0x201,FUN_180708d70);
  (**(code **)(param_1 + 0x108))(0x202,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x203,&LAB_180704ad0);
  (**(code **)(param_1 + 0x108))(0x204,mb_mission_get_velocity_of_missile);
  (**(code **)(param_1 + 0x108))(0x205,FUN_180709260);
  (**(code **)(param_1 + 0x108))(0x206,FUN_180708b40);
  (**(code **)(param_1 + 0x108))(0x207,FUN_180707e50);
  (**(code **)(param_1 + 0x108))(0x208,FUN_180705450);
  (**(code **)(param_1 + 0x108))(0x209,FUN_180704750);
  (**(code **)(param_1 + 0x108))(0x20a,&LAB_180707e10);
  (**(code **)(param_1 + 0x108))(0x20b,&LAB_180708e20);
  (**(code **)(param_1 + 0x108))(0x20c,FUN_180704430);
  (**(code **)(param_1 + 0x108))(0x20d,FUN_180704390);
  (**(code **)(param_1 + 0x108))(0x20e,FUN_1807043b0);
  (**(code **)(param_1 + 0x108))(0x20f,FUN_180704460);
  (**(code **)(param_1 + 0x108))(0x210,FUN_1807064e0);
  (**(code **)(param_1 + 0x108))(0x211,mb_mission_make_sound_only_on_related_peer);
  (**(code **)(param_1 + 0x108))(0x212,FUN_180706540);
  (**(code **)(param_1 + 0x108))(0x213,&LAB_180709290);
  (**(code **)(param_1 + 0x108))(0x214,&LAB_180706810);
  (**(code **)(param_1 + 0x108))(0x215,FUN_180704ed0);
  (**(code **)(param_1 + 0x108))(0x216,FUN_180706900);
  (**(code **)(param_1 + 0x108))(0x217,FUN_180708fd0);
  (**(code **)(param_1 + 0x108))(0x218,&LAB_180709190);
  (**(code **)(param_1 + 0x108))(0x219,&LAB_1807091a0);
  (**(code **)(param_1 + 0x108))(0x21a,FUN_1807042c0);
  (**(code **)(param_1 + 0x108))(0x21b,FUN_1807041f0);
  (**(code **)(param_1 + 0x108))(0x21c,FUN_180704030);
  (**(code **)(param_1 + 0x108))(0x21d,mission_record_current_state);
  (**(code **)(param_1 + 0x108))(0x21e,mb_mission_remove_boundary);
  (**(code **)(param_1 + 0x108))(0x21f,&LAB_180704e50);
  (**(code **)(param_1 + 0x108))(0x220,&LAB_180706830);
  (**(code **)(param_1 + 0x108))(0x221,FUN_180703f10);
  (**(code **)(param_1 + 0x108))(0x222,&LAB_180703eb0);
  (**(code **)(param_1 + 0x108))(0x223,FUN_180706d20);
  (**(code **)(param_1 + 0x108))(0x224,&LAB_180706820);
  (**(code **)(param_1 + 0x108))(0x225,&LAB_180708e30);
  (**(code **)(param_1 + 0x108))(0x226,FUN_1807051a0);
  (**(code **)(param_1 + 0x108))(0x227,&LAB_180703ea0);
  (**(code **)(param_1 + 0x108))(0x228,mission_is_naval);
  (**(code **)(param_1 + 0x108))(0x229,&LAB_180704ab0);
  (**(code **)(param_1 + 0x108))(0x22a,&LAB_180708e40);
  (**(code **)(param_1 + 0x108))(0x22b,&LAB_180708ef0);
  (**(code **)(param_1 + 0x108))(0x22c,&LAB_180708b30);
  (**(code **)(param_1 + 0x108))(0x22d,&LAB_180708e70);
  (**(code **)(param_1 + 0x108))(0x22e,&LAB_180708e60);
  (**(code **)(param_1 + 0x108))(0x22f,&LAB_1807091e0);
  (**(code **)(param_1 + 0x108))(0x230,FUN_180705dc0);
  (**(code **)(param_1 + 0x108))(0x231,&LAB_180709230);
  (**(code **)(param_1 + 0x108))(0x232,&LAB_180706850);
  (**(code **)(param_1 + 0x108))(0x233,mission_set_random_decide_time_of_agents);
  (**(code **)(param_1 + 0x108))(0x234,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x235,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x236,&LAB_180708e50);
  (**(code **)(param_1 + 0x108))(0x237,mb_mission_set_velocity_of_missile);
  (**(code **)(param_1 + 0x108))(0x238,&LAB_180708ec0);
  (**(code **)(param_1 + 0x108))(0x239,mb_mission_start_recording);
  (**(code **)(param_1 + 0x108))(0x23a,&LAB_180705440);
  (**(code **)(param_1 + 0x108))(0x23b,FUN_180707720);
  (**(code **)(param_1 + 0x108))(0x23c,&LAB_18070b300);
  (**(code **)(param_1 + 0x108))(0x23d,FUN_18070b220);
  (**(code **)(param_1 + 0x108))(0x23e,FUN_18070b320);
  (**(code **)(param_1 + 0x108))(0x23f,FUN_18070aba0);
  (**(code **)(param_1 + 0x108))(0x240,network_begin_module_event_as_client);
  (**(code **)(param_1 + 0x108))(0x241,&LAB_18070b200);
  (**(code **)(param_1 + 0x108))(0x242,&LAB_18070b6b0);
  (**(code **)(param_1 + 0x108))(0x243,network_elapsed_time_since_last_udp_packet);
  (**(code **)(param_1 + 0x108))(0x244,FUN_18070ac00);
  (**(code **)(param_1 + 0x108))(0x245,network_end_module_event_as_client);
  (**(code **)(param_1 + 0x108))(0x246,FUN_18070ad50);
  (**(code **)(param_1 + 0x108))(0x247,FUN_18070b5f0);
  (**(code **)(param_1 + 0x108))(0x248,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x249,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x24a,FUN_18070aee0);
  (**(code **)(param_1 + 0x108))(0x24b,FUN_18070ae30);
  (**(code **)(param_1 + 0x108))(0x24c,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x24d,FUN_18070aca0);
  (**(code **)(param_1 + 0x108))(0x24e,network_log_peer_stats);
  (**(code **)(param_1 + 0x108))(0x24f,&LAB_18070b6b0);
  (**(code **)(param_1 + 0x108))(0x250,FUN_18070a250);
  (**(code **)(param_1 + 0x108))(0x251,network_read_float_from_packet);
  (**(code **)(param_1 + 0x108))(0x252,network_read_int_from_packet);
  (**(code **)(param_1 + 0x108))(0x253,network_read_int64_from_packet);
  (**(code **)(param_1 + 0x108))(0x254,FUN_18070a090);
  (**(code **)(param_1 + 0x108))(0x255,network_read_uint_from_packet);
  (**(code **)(param_1 + 0x108))(0x256,network_read_uint64_from_packet);
  (**(code **)(param_1 + 0x108))(599,&LAB_18070b310);
  (**(code **)(param_1 + 0x108))(600,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x259,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x25a,FUN_18070b350);
  (**(code **)(param_1 + 0x108))(0x25b,FUN_18070b010);
  (**(code **)(param_1 + 0x108))(0x25c,&LAB_18070b3c0);
  (**(code **)(param_1 + 0x108))(0x25d,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x25e,&LAB_18070b3f0);
  (**(code **)(param_1 + 0x108))(0x25f,&LAB_18070b1f0);
  (**(code **)(param_1 + 0x108))(0x260,FUN_18070b190);
  (**(code **)(param_1 + 0x108))(0x261,FUN_18070a8c0);
  (**(code **)(param_1 + 0x108))(0x262,network_write_float_to_packet);
  (**(code **)(param_1 + 0x108))(0x263,network_write_int_to_packet);
  (**(code **)(param_1 + 0x108))(0x264,network_write_long_to_packet);
  (**(code **)(param_1 + 0x108))(0x265,FUN_18070a810);
  (**(code **)(param_1 + 0x108))(0x266,network_write_uint_to_packet);
  (**(code **)(param_1 + 0x108))(0x267,network_write_ulong_to_packet);
  (**(code **)(param_1 + 0x108))(0x268,FUN_18070ba70);
  (**(code **)(param_1 + 0x108))(0x269,peer_end_module_event);
  (**(code **)(param_1 + 0x108))(0x26a,FUN_18070bc40);
  (**(code **)(param_1 + 0x108))(0x26b,FUN_18070bbf0);
  (**(code **)(param_1 + 0x108))(0x26c,FUN_18070bd10);
  (**(code **)(param_1 + 0x108))(0x26d,FUN_18070b8c0);
  (**(code **)(param_1 + 0x108))(0x26e,FUN_18070bd60);
  (**(code **)(param_1 + 0x108))(0x26f,FUN_18070bc90);
  (**(code **)(param_1 + 0x108))(0x270,FUN_18070b810);
  (**(code **)(param_1 + 0x108))(0x271,FUN_18070b8e0);
  (**(code **)(param_1 + 0x108))(0x272,FUN_18070b760);
  (**(code **)(param_1 + 0x108))(0x273,FUN_18070b890);
  (**(code **)(param_1 + 0x108))(0x274,FUN_18070ba20);
  (**(code **)(param_1 + 0x108))(0x275,FUN_18070b7d0);
  (**(code **)(param_1 + 0x108))(0x276,FUN_18070b6d0);
  (**(code **)(param_1 + 0x108))(0x277,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x278,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x279,&LAB_1805251d0);
  (**(code **)(param_1 + 0x108))(0x27a,skeleton_load_model_full);
  (**(code **)(param_1 + 0x108))(0x27b,skeleton_load_model);
  (**(code **)(param_1 + 0x108))(0x27c,FUN_18070c1e0);
  (**(code **)(param_1 + 0x108))(0x27d,FUN_18070c9b0);
  (**(code **)(param_1 + 0x108))(0x27e,&LAB_18070c810);
  (**(code **)(param_1 + 0x108))(0x27f,FUN_18070c5b0);
  (**(code **)(param_1 + 0x108))(0x280,FUN_18070c4e0);
  (**(code **)(param_1 + 0x108))(0x281,FUN_18070c430);
  (**(code **)(param_1 + 0x108))(0x282,&LAB_18070c3b0);
  (**(code **)(param_1 + 0x108))(0x283,skeleton_set_action_channel);
  (**(code **)(param_1 + 0x108))(0x284,animation_get_at_index);
  (**(code **)(param_1 + 0x108))(0x285,FUN_18070c840);
  (**(code **)(param_1 + 0x108))(0x286,FUN_18070c3e0);
  (**(code **)(param_1 + 0x108))(0x287,&LAB_18070ca50);
  (**(code **)(param_1 + 0x108))(0x288,FUN_18070cb40);
  (**(code **)(param_1 + 0x108))(0x289,FUN_18070ca70);
  (**(code **)(param_1 + 0x108))(0x28a,FUN_18070cc10);
  (**(code **)(param_1 + 0x108))(0x28b,FUN_18070cc80);
  (**(code **)(param_1 + 0x108))(0x28c,FUN_18070d0c0);
  (**(code **)(param_1 + 0x108))(0x28d,FUN_18070ce80);
  (**(code **)(param_1 + 0x108))(0x28e,team_is_enemy);
  (**(code **)(param_1 + 0x108))(0x28f,FUN_18070d350);
  (**(code **)(param_1 + 0x108))(0x290,assert_test_run_supported);
  (**(code **)(param_1 + 0x108))(0x291,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x292,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x293,&LAB_1806f0850);
  (**(code **)(param_1 + 0x108))(0x294,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x295,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x296,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x297,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x298,stub_return_false);
  (**(code **)(param_1 + 0x108))(0x299,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x29a,FUN_180702d80);
  (**(code **)(param_1 + 0x108))(0x29b,FUN_180702e50);
  (**(code **)(param_1 + 0x108))(0x29c,FUN_180702d10);
  (**(code **)(param_1 + 0x108))(0x29d,&LAB_18070da70);
  (**(code **)(param_1 + 0x108))(0x29e,&LAB_18070d510);
  (**(code **)(param_1 + 0x108))(0x29f,&LAB_18070da90);
  (**(code **)(param_1 + 0x108))(0x2a0,&LAB_18070da80);
  (**(code **)(param_1 + 0x108))(0x2a1,FUN_18070d880);
  (**(code **)(param_1 + 0x108))(0x2a2,FUN_18070d520);
  (**(code **)(param_1 + 0x108))(0x2a3,FUN_18070d600);
  (**(code **)(param_1 + 0x108))(0x2a4,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x2a5,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x2a6,&LAB_18070dc80);
  (**(code **)(param_1 + 0x108))(0x2a7,&LAB_18070daa0);
  (**(code **)(param_1 + 0x108))(0x2a8,FUN_18070dae0);
  (**(code **)(param_1 + 0x108))(0x2a9,&LAB_18070dac0);
  (**(code **)(param_1 + 0x108))(0x2aa,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x2ab,&LAB_18070dc90);
  (**(code **)(param_1 + 0x108))(0x2ac,_guard_check_icall);
  (**(code **)(param_1 + 0x108))(0x2ad,_guard_check_icall);
                    /* WARNING: Could not recover jumptable at 0x0001806437e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x108))(0x2ae,&LAB_18070dad0);
  return;
}



