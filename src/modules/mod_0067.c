/* Module 67: address range 0x180669fc0 .. 0x180670c90 */
/* 39 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180669fc0 @ 0x180669fc0 */

float * FUN_180669fc0(longlong *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_180669db0(param_1,&local_18,1);
  FUN_180669db0(param_1,&local_28,0);
  fVar1 = (float)(**(code **)(*param_1 + 0xa8))(param_1,1);
  fVar2 = DAT_180b26e1c - fVar1;
  param_2[3] = 3.4028235e+38;
  *param_2 = local_28 * fVar2 + local_18 * fVar1;
  param_2[1] = local_24 * fVar2 + local_14 * fVar1;
  param_2[2] = local_20 * fVar2 + local_10 * fVar1;
  return param_2;
}




/* FUN_18066a080 @ 0x18066a080 */

void FUN_18066a080(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  char local_res8 [8];
  longlong *local_res20;
  undefined8 local_b0;
  undefined8 local_a8;
  
  local_a8 = 0xfffffffffffffffe;
  if (*(code **)(*param_1 + 0xf8) == FUN_180652670) {
    if ((param_1[0x4a0] == 0) && (param_1[0x4a1] == 0)) {
      cVar8 = '\0';
    }
    else {
      cVar8 = '\x01';
    }
  }
  else {
    cVar8 = (**(code **)(*param_1 + 0xf8))();
  }
  fVar7 = DAT_180b27698;
  fVar6 = DAT_180b26e1c;
  fVar5 = DAT_180b26c6c;
  if ((cVar8 != '\0') && (*(char *)(DAT_180d91d00 + 0x208) == '\0')) {
    iVar12 = 0;
    plVar10 = param_1 + 0x22;
    do {
      plVar1 = (longlong *)plVar10[1];
      lVar2 = *plVar1;
      if (((lVar2 != 0) && (0.0 < *(float *)(plVar1 + 2))) &&
         (0.0 < *(float *)(lVar2 + 0x6c) || *(float *)(lVar2 + 0x6c) == 0.0)) {
        fVar16 = *(float *)((longlong)plVar1 + 0x2c);
        fVar17 = *(float *)(plVar1 + 1);
        if (fVar16 != fVar17) {
          fVar15 = *(float *)(plVar1 + 8);
          fVar14 = fVar16;
          if (fVar16 <= fVar15) {
            fVar14 = 0.0;
          }
          if ((fVar15 <= 0.0) || (fVar16 != fVar15)) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
            fVar14 = 0.0;
          }
          fVar16 = fVar17;
          if (fVar17 <= fVar14) {
            fVar16 = fVar14;
          }
          if (fVar14 <= fVar17) {
            fVar17 = fVar14;
          }
          if (fVar16 - fVar17 <= fVar5) {
            iVar11 = 3;
            pfVar13 = (float *)(lVar2 + 0x78);
            do {
              fVar15 = *pfVar13;
              if ((fVar15 < fVar17) || (fVar16 <= fVar15)) {
                if ((fVar6 < fVar16) &&
                   ((*(byte *)((longlong)plVar10 + (longlong)(int)plVar10[2] * 0x48 + -0xc) & 4) !=
                    0)) {
                  fVar17 = 0.0;
                  fVar16 = fVar16 + fVar7;
                  if ((0.0 <= fVar15) && (fVar15 < fVar16)) goto LAB_18066a218;
                }
              }
              else {
LAB_18066a218:
                if (bVar4) {
                  fVar15 = (*(float *)(lVar2 + 0x188) * (fVar16 - fVar15)) /
                           *(float *)(plVar10[1] + 0x28);
                }
                else {
                  fVar15 = 0.0;
                }
                local_res20 = (longlong *)0x0;
                local_res8[0] = '\0';
                (*(code *)param_1[0x4a1])
                          (param_1[0x4a0],iVar12,iVar11,fVar15,lVar2,&local_res20,local_res8);
                if (local_res8[0] != '\0') {
                  if (local_res20 != (longlong *)0x0) {
                    cVar8 = (**(code **)(*local_res20 + 0xe0))();
                    if (cVar8 != '\0') {
                      lVar9 = (longlong)(int)plVar10[2];
                      if ((longlong *)plVar10[lVar9 * 9 + 1] != (longlong *)0x0) {
                        cVar8 = (**(code **)(*(longlong *)plVar10[lVar9 * 9 + 1] + 0xe0))();
                        if (cVar8 != '\0') {
                          cVar8 = (**(code **)(*(longlong *)plVar10[lVar9 * 9 + 1] + 0x88))();
                          if (cVar8 != '\0') {
                            (**(code **)(*(longlong *)plVar10[lVar9 * 9 + 1] + 0x70))();
                          }
                        }
                      }
                      plVar1 = local_res20;
                      if (local_res20 != (longlong *)0x0) {
                        (**(code **)(*local_res20 + 0x28))(local_res20);
                      }
                      plVar3 = (longlong *)plVar10[lVar9 * 9 + 1];
                      plVar10[lVar9 * 9 + 1] = (longlong)plVar1;
                      if (plVar3 != (longlong *)0x0) {
                        (**(code **)(*plVar3 + 0x38))();
                      }
                      goto LAB_18066a33e;
                    }
                  }
                  local_b0 = 0;
                  FUN_1804b1a50(plVar10,&local_b0);
                }
LAB_18066a33e:
                if (local_res20 != (longlong *)0x0) {
                  (**(code **)(*local_res20 + 0x38))();
                }
              }
              (*(code *)param_1[0x4a3])
                        (param_1[0x4a2],iVar12,plVar10 + (longlong)((int)plVar10[2] + -1) * 9 + 10);
              pfVar13 = pfVar13 + -1;
              iVar11 = iVar11 + -1;
            } while (-1 < iVar11);
          }
        }
      }
      iVar12 = iVar12 + 1;
      plVar10 = plVar10 + 0x236;
    } while (iVar12 < 2);
  }
  return;
}




/* FUN_18066a3f0 @ 0x18066a3f0 */

undefined8
FUN_18066a3f0(int *param_1,int param_2,longlong param_3,ulonglong param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9,int param_10,undefined1 param_11,char param_12)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  uVar2 = uVar5;
  if (param_3 != 0) {
    uVar2 = *(ulonglong *)(param_3 + 0x1d0);
  }
  uVar4 = 0;
  if ((char)param_4 == '\0') {
    uVar4 = uVar2;
  }
  if ((param_12 == '\0') && (*param_1 != -1)) {
    uVar2 = uVar5;
    if (*(longlong *)(param_1 + 4) != 0) {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 4) + 0x1d0);
    }
    uVar3 = 0;
    if ((char)*(ulonglong *)(param_1 + 8) == '\0') {
      uVar3 = uVar2;
    }
    if (((uVar4 | param_4) & 0xff) < ((uVar3 | *(ulonglong *)(param_1 + 8) & 0xffffffff) & 0xff)) {
      return 0;
    }
  }
  *param_1 = param_2;
  uVar1 = param_1[2] + 1U & 0x8000000f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
  }
  param_1[10] = param_5;
  if (param_2 != -1) {
    uVar5 = param_4;
  }
  param_1[0xb] = param_6;
  param_1[2] = uVar1;
  param_1[0xc] = param_7;
  param_1[0xd] = param_8;
  *(longlong *)(param_1 + 4) = param_3;
  *(undefined1 *)(param_1 + 0x10) = param_11;
  param_1[0xe] = param_9;
  param_1[0xf] = param_10;
  *(ulonglong *)(param_1 + 8) = uVar5;
  return 1;
}




/* FUN_18066a520 @ 0x18066a520 */

ulonglong FUN_18066a520(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x1d0);
  }
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  uVar3 = uVar2 & 0xffffffffffffff00;
  if ((char)uVar1 == '\0') {
    uVar3 = uVar2;
  }
  uVar2 = uVar3 & 0xfffffffffffffff;
  if ((uVar1 & 0xf000000000000000) == 0) {
    uVar2 = uVar3;
  }
  return uVar2 | uVar1;
}




/* FUN_18066a580 @ 0x18066a580 */

undefined4 FUN_18066a580(int *param_1)

{
  if (*param_1 != -1) {
    return *(undefined4 *)((longlong)*param_1 * 0x68 + 0x58 + DAT_180da4e50);
  }
  return 0;
}




/* FUN_18066a5a0 @ 0x18066a5a0 */

undefined8 FUN_18066a5a0(longlong param_1,int param_2,float param_3)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  lVar1 = *(longlong *)(param_1 + 8);
  for (piVar2 = *(int **)(lVar1 + ((ulonglong)(longlong)param_2 %
                                  (ulonglong)*(uint *)(param_1 + 0x10)) * 8);
      (piVar3 = piVar4, piVar2 != (int *)0x0 && (piVar3 = piVar2, param_2 != *piVar2));
      piVar2 = *(int **)(piVar2 + 0x18)) {
  }
  if (piVar3 == (int *)0x0) {
    piVar3 = *(int **)(lVar1 + *(longlong *)(param_1 + 0x10) * 8);
  }
  if (piVar3 != *(int **)(lVar1 + *(longlong *)(param_1 + 0x10) * 8)) {
    piVar4 = piVar3 + 2;
  }
  if (DAT_180b26e14 <= param_3) {
    param_3 = DAT_180b26e14;
  }
  return *(undefined8 *)(piVar4 + (longlong)(int)(param_3 * DAT_180b27244) * 2 + 2);
}




/* FUN_18066a640 @ 0x18066a640 */

longlong * FUN_18066a640(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x5e8);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* FUN_18066a690 @ 0x18066a690 */

undefined8 * FUN_18066a690(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 6) = 0xbe4ccccd;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xbe4ccccd;
  param_1[7] = 0x3ecccccd;
  *(undefined2 *)(param_1 + 8) = 0x100;
  return param_1;
}




/* FUN_18066a6e0 @ 0x18066a6e0 */

void FUN_18066a6e0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  longlong lVar27;
  longlong lVar28;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  uVar29 = (*(longlong *)(param_2 + 0xd8) - *(longlong *)(param_2 + 0xd0)) / 0xa0;
  lVar27 = param_1[0x1a];
  uVar31 = (param_1[0x1b] - lVar27) / 0xa0;
  if (uVar31 < uVar29) {
    lVar28 = uVar29 - uVar31;
    FUN_18066f000(param_1 + 0x1a,lVar28,lVar28,lVar27,0xfffffffffffffffe);
  }
  else {
    param_1[0x1b] = uVar29 * 0xa0 + lVar27;
  }
  uVar29 = 0;
  uVar31 = uVar29;
  if ((*(longlong *)(param_2 + 0xd8) - *(longlong *)(param_2 + 0xd0)) / 0xa0 != 0) {
    do {
      puVar25 = (undefined8 *)(*(longlong *)(param_2 + 0xd0) + uVar29);
      uVar6 = puVar25[1];
      uVar7 = puVar25[2];
      uVar8 = puVar25[3];
      uVar9 = puVar25[4];
      uVar10 = puVar25[5];
      uVar11 = puVar25[6];
      uVar12 = puVar25[7];
      uVar13 = puVar25[8];
      uVar14 = puVar25[9];
      uVar15 = puVar25[10];
      uVar16 = puVar25[0xb];
      uVar17 = puVar25[0xc];
      uVar18 = puVar25[0xd];
      uVar19 = puVar25[0xe];
      uVar20 = puVar25[0xf];
      uVar21 = puVar25[0x10];
      uVar22 = puVar25[0x11];
      uVar23 = puVar25[0x12];
      uVar24 = puVar25[0x13];
      puVar26 = (undefined8 *)(param_1[0x1a] + uVar29);
      *puVar26 = *puVar25;
      puVar26[1] = uVar6;
      puVar26[2] = uVar7;
      puVar26[3] = uVar8;
      puVar26[4] = uVar9;
      puVar26[5] = uVar10;
      puVar26[6] = uVar11;
      puVar26[7] = uVar12;
      puVar26[8] = uVar13;
      puVar26[9] = uVar14;
      puVar26[10] = uVar15;
      puVar26[0xb] = uVar16;
      puVar26[0xc] = uVar17;
      puVar26[0xd] = uVar18;
      puVar26[0xe] = uVar19;
      puVar26[0xf] = uVar20;
      puVar26[0x10] = uVar21;
      puVar26[0x11] = uVar22;
      puVar26[0x12] = uVar23;
      puVar26[0x13] = uVar24;
      uVar30 = (int)uVar31 + 1;
      uVar29 = uVar29 + 0xa0;
      uVar31 = (ulonglong)uVar30;
    } while ((ulonglong)(longlong)(int)uVar30 <
             (ulonglong)((*(longlong *)(param_2 + 0xd8) - *(longlong *)(param_2 + 0xd0)) / 0xa0));
  }
  *(undefined2 *)((longlong)param_1 + 10) = *(undefined2 *)(param_2 + 10);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined1 *)((longlong)param_1 + 0xcc) = *(undefined1 *)(param_2 + 0xcc);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  uVar3 = *(undefined4 *)(param_2 + 0x58);
  uVar4 = *(undefined4 *)(param_2 + 0x5c);
  uVar5 = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 200);
  plVar1 = *(longlong **)(param_2 + 0x38);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[7];
  param_1[7] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  lVar27 = *(longlong *)(param_2 + 0x40);
  if (lVar27 == 0) {
    param_1[8] = 0;
  }
  else {
    puVar25 = (undefined8 *)param_1[8];
    if (puVar25 == (undefined8 *)0x0) {
      puVar25 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
      memset(puVar25 + 3,0,0x90);
      *puVar25 = 0;
      puVar25[1] = 0;
      puVar25[2] = 0;
      *(undefined4 *)(puVar25 + 3) = 3;
      puVar25[6] = 0;
      puVar25[7] = 0;
      puVar25[8] = 0;
      puVar25[0x11] = 0;
      puVar25[0x12] = 0;
      puVar25[0x13] = 0;
      *(undefined4 *)(puVar25 + 0x14) = 3;
      param_1[8] = (longlong)puVar25;
      lVar27 = *(longlong *)(param_2 + 0x40);
    }
    FUN_1805c8c40(puVar25,lVar27);
  }
  lVar27 = *param_1;
  if (lVar27 != 0) {
    FUN_18066dc10(lVar27);
    FUN_18074b280(lVar27);
  }
  *param_1 = 0;
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)((longlong)param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  uVar6 = *(undefined8 *)(param_2 + 0x6c);
  *(undefined8 *)((longlong)param_1 + 100) = *(undefined8 *)(param_2 + 100);
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x7c);
  *(undefined8 *)((longlong)param_1 + 0x74) = *(undefined8 *)(param_2 + 0x74);
  *(undefined8 *)((longlong)param_1 + 0x7c) = uVar6;
  uVar3 = *(undefined4 *)(param_2 + 0x88);
  uVar4 = *(undefined4 *)(param_2 + 0x8c);
  uVar5 = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x11) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x8c) = uVar4;
  *(undefined4 *)(param_1 + 0x12) = uVar5;
  uVar3 = *(undefined4 *)(param_2 + 0x98);
  uVar4 = *(undefined4 *)(param_2 + 0x9c);
  uVar5 = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x13) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x9c) = uVar4;
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 8);
  FUN_18066aac0(param_1 + 0x20,param_2 + 0x100);
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0xf0);
  *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  param_1[0x1f] = 0;
  return;
}




/* FUN_18066aac0 @ 0x18066aac0 */

undefined4 * FUN_18066aac0(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  plVar1 = *(longlong **)(param_2 + 8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 8);
  *(longlong **)(param_1 + 8) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = *(longlong **)(param_2 + 10);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 10);
  *(longlong **)(param_1 + 10) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = *(longlong **)(param_2 + 0xc);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0xc);
  *(longlong **)(param_1 + 0xc) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = *(longlong **)(param_2 + 0xe);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0xe);
  *(longlong **)(param_1 + 0xe) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x41) = *(undefined1 *)((longlong)param_2 + 0x41);
  *(undefined1 *)((longlong)param_1 + 0x42) = *(undefined1 *)((longlong)param_2 + 0x42);
  *(undefined1 *)((longlong)param_1 + 0x43) = *(undefined1 *)((longlong)param_2 + 0x43);
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)((longlong)param_1 + 0x45) = *(undefined1 *)((longlong)param_2 + 0x45);
  *(undefined1 *)((longlong)param_1 + 0x46) = *(undefined1 *)((longlong)param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x47) = *(undefined1 *)((longlong)param_2 + 0x47);
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  *(undefined1 *)((longlong)param_1 + 0x49) = *(undefined1 *)((longlong)param_2 + 0x49);
  *(undefined1 *)((longlong)param_1 + 0x4a) = *(undefined1 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4b) = *(undefined1 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)((longlong)param_1 + 0x4d) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x4e) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x56);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x57);
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_2 + 0x16);
  *(undefined1 *)((longlong)param_1 + 0x59) = *(undefined1 *)((longlong)param_2 + 0x59);
  *(undefined1 *)((longlong)param_1 + 0x5a) = *(undefined1 *)((longlong)param_2 + 0x5a);
  *(undefined1 *)((longlong)param_1 + 0x5b) = *(undefined1 *)((longlong)param_2 + 0x5b);
  *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x17);
  *(undefined1 *)((longlong)param_1 + 0x5d) = *(undefined1 *)((longlong)param_2 + 0x5d);
  *(undefined1 *)((longlong)param_1 + 0x5e) = *(undefined1 *)((longlong)param_2 + 0x5e);
  *(undefined1 *)((longlong)param_1 + 0x5f) = *(undefined1 *)((longlong)param_2 + 0x5f);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)((longlong)param_1 + 0x61) = *(undefined1 *)((longlong)param_2 + 0x61);
  *(undefined1 *)((longlong)param_1 + 0x62) = *(undefined1 *)((longlong)param_2 + 0x62);
  *(undefined1 *)((longlong)param_1 + 99) = *(undefined1 *)((longlong)param_2 + 99);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((longlong)param_1 + 0x65) = *(undefined1 *)((longlong)param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x66) = *(undefined1 *)((longlong)param_2 + 0x66);
  *(undefined1 *)((longlong)param_1 + 0x67) = *(undefined1 *)((longlong)param_2 + 0x67);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined1 *)((longlong)param_1 + 0x69) = *(undefined1 *)((longlong)param_2 + 0x69);
  *(undefined1 *)((longlong)param_1 + 0x6a) = *(undefined1 *)((longlong)param_2 + 0x6a);
  *(undefined1 *)((longlong)param_1 + 0x6b) = *(undefined1 *)((longlong)param_2 + 0x6b);
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0x1b);
  *(undefined1 *)((longlong)param_1 + 0x6d) = *(undefined1 *)((longlong)param_2 + 0x6d);
  *(undefined1 *)((longlong)param_1 + 0x6e) = *(undefined1 *)((longlong)param_2 + 0x6e);
  *(undefined1 *)((longlong)param_1 + 0x6f) = *(undefined1 *)((longlong)param_2 + 0x6f);
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(param_2 + 0x1c);
  *(undefined1 *)((longlong)param_1 + 0x71) = *(undefined1 *)((longlong)param_2 + 0x71);
  *(undefined1 *)((longlong)param_1 + 0x72) = *(undefined1 *)((longlong)param_2 + 0x72);
  *(undefined1 *)((longlong)param_1 + 0x73) = *(undefined1 *)((longlong)param_2 + 0x73);
  *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(param_2 + 0x1d);
  *(undefined1 *)((longlong)param_1 + 0x75) = *(undefined1 *)((longlong)param_2 + 0x75);
  *(undefined1 *)((longlong)param_1 + 0x76) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x77) = *(undefined1 *)((longlong)param_2 + 0x77);
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x79) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x7a) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x7b) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x7e) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)((longlong)param_1 + 0x7f) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x82);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x85);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x86);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x87);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x89) = *(undefined1 *)((longlong)param_2 + 0x89);
  *(undefined1 *)((longlong)param_1 + 0x8a) = *(undefined1 *)((longlong)param_2 + 0x8a);
  *(undefined1 *)((longlong)param_1 + 0x8b) = *(undefined1 *)((longlong)param_2 + 0x8b);
  *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0x23);
  *(undefined1 *)((longlong)param_1 + 0x8d) = *(undefined1 *)((longlong)param_2 + 0x8d);
  *(undefined1 *)((longlong)param_1 + 0x8e) = *(undefined1 *)((longlong)param_2 + 0x8e);
  *(undefined1 *)((longlong)param_1 + 0x8f) = *(undefined1 *)((longlong)param_2 + 0x8f);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)((longlong)param_1 + 0x91) = *(undefined1 *)((longlong)param_2 + 0x91);
  *(undefined1 *)((longlong)param_1 + 0x92) = *(undefined1 *)((longlong)param_2 + 0x92);
  *(undefined1 *)((longlong)param_1 + 0x93) = *(undefined1 *)((longlong)param_2 + 0x93);
  *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)((longlong)param_1 + 0x95) = *(undefined1 *)((longlong)param_2 + 0x95);
  *(undefined1 *)((longlong)param_1 + 0x96) = *(undefined1 *)((longlong)param_2 + 0x96);
  *(undefined1 *)((longlong)param_1 + 0x97) = *(undefined1 *)((longlong)param_2 + 0x97);
  *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x26);
  *(undefined1 *)((longlong)param_1 + 0x99) = *(undefined1 *)((longlong)param_2 + 0x99);
  *(undefined1 *)((longlong)param_1 + 0x9a) = *(undefined1 *)((longlong)param_2 + 0x9a);
  *(undefined1 *)((longlong)param_1 + 0x9b) = *(undefined1 *)((longlong)param_2 + 0x9b);
  *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)(param_2 + 0x27);
  *(undefined1 *)((longlong)param_1 + 0x9d) = *(undefined1 *)((longlong)param_2 + 0x9d);
  *(undefined1 *)((longlong)param_1 + 0x9e) = *(undefined1 *)((longlong)param_2 + 0x9e);
  *(undefined1 *)((longlong)param_1 + 0x9f) = *(undefined1 *)((longlong)param_2 + 0x9f);
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_2 + 0x28);
  *(undefined1 *)((longlong)param_1 + 0xa1) = *(undefined1 *)((longlong)param_2 + 0xa1);
  *(undefined1 *)((longlong)param_1 + 0xa2) = *(undefined1 *)((longlong)param_2 + 0xa2);
  *(undefined1 *)((longlong)param_1 + 0xa3) = *(undefined1 *)((longlong)param_2 + 0xa3);
  *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(param_2 + 0x29);
  *(undefined1 *)((longlong)param_1 + 0xa5) = *(undefined1 *)((longlong)param_2 + 0xa5);
  *(undefined1 *)((longlong)param_1 + 0xa6) = *(undefined1 *)((longlong)param_2 + 0xa6);
  *(undefined1 *)((longlong)param_1 + 0xa7) = *(undefined1 *)((longlong)param_2 + 0xa7);
  *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_2 + 0x2a);
  *(undefined1 *)((longlong)param_1 + 0xa9) = *(undefined1 *)((longlong)param_2 + 0xa9);
  *(undefined1 *)((longlong)param_1 + 0xaa) = *(undefined1 *)((longlong)param_2 + 0xaa);
  *(undefined1 *)((longlong)param_1 + 0xab) = *(undefined1 *)((longlong)param_2 + 0xab);
  *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(param_2 + 0x2b);
  *(undefined1 *)((longlong)param_1 + 0xad) = *(undefined1 *)((longlong)param_2 + 0xad);
  *(undefined1 *)((longlong)param_1 + 0xae) = *(undefined1 *)((longlong)param_2 + 0xae);
  *(undefined1 *)((longlong)param_1 + 0xaf) = *(undefined1 *)((longlong)param_2 + 0xaf);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  *(undefined1 *)((longlong)param_1 + 0xb1) = *(undefined1 *)((longlong)param_2 + 0xb1);
  *(undefined1 *)((longlong)param_1 + 0xb2) = *(undefined1 *)((longlong)param_2 + 0xb2);
  *(undefined1 *)((longlong)param_1 + 0xb3) = *(undefined1 *)((longlong)param_2 + 0xb3);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined1 *)((longlong)param_1 + 0xb5) = *(undefined1 *)((longlong)param_2 + 0xb5);
  *(undefined1 *)((longlong)param_1 + 0xb6) = *(undefined1 *)((longlong)param_2 + 0xb6);
  *(undefined1 *)((longlong)param_1 + 0xb7) = *(undefined1 *)((longlong)param_2 + 0xb7);
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  *(undefined1 *)((longlong)param_1 + 0xb9) = *(undefined1 *)((longlong)param_2 + 0xb9);
  *(undefined1 *)((longlong)param_1 + 0xba) = *(undefined1 *)((longlong)param_2 + 0xba);
  *(undefined1 *)((longlong)param_1 + 0xbb) = *(undefined1 *)((longlong)param_2 + 0xbb);
  *(undefined1 *)(param_1 + 0x2f) = *(undefined1 *)(param_2 + 0x2f);
  *(undefined1 *)((longlong)param_1 + 0xbd) = *(undefined1 *)((longlong)param_2 + 0xbd);
  *(undefined1 *)((longlong)param_1 + 0xbe) = *(undefined1 *)((longlong)param_2 + 0xbe);
  *(undefined1 *)((longlong)param_1 + 0xbf) = *(undefined1 *)((longlong)param_2 + 0xbf);
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x30);
  *(undefined1 *)((longlong)param_1 + 0xc1) = *(undefined1 *)((longlong)param_2 + 0xc1);
  *(undefined1 *)((longlong)param_1 + 0xc2) = *(undefined1 *)((longlong)param_2 + 0xc2);
  *(undefined1 *)((longlong)param_1 + 0xc3) = *(undefined1 *)((longlong)param_2 + 0xc3);
  *(undefined1 *)(param_1 + 0x31) = *(undefined1 *)(param_2 + 0x31);
  *(undefined1 *)((longlong)param_1 + 0xc5) = *(undefined1 *)((longlong)param_2 + 0xc5);
  *(undefined1 *)((longlong)param_1 + 0xc6) = *(undefined1 *)((longlong)param_2 + 0xc6);
  *(undefined1 *)((longlong)param_1 + 199) = *(undefined1 *)((longlong)param_2 + 199);
  *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)((longlong)param_1 + 0xc9) = *(undefined1 *)((longlong)param_2 + 0xc9);
  *(undefined1 *)((longlong)param_1 + 0xca) = *(undefined1 *)((longlong)param_2 + 0xca);
  *(undefined1 *)((longlong)param_1 + 0xcb) = *(undefined1 *)((longlong)param_2 + 0xcb);
  *(undefined1 *)(param_1 + 0x33) = *(undefined1 *)(param_2 + 0x33);
  *(undefined1 *)((longlong)param_1 + 0xcd) = *(undefined1 *)((longlong)param_2 + 0xcd);
  *(undefined1 *)((longlong)param_1 + 0xce) = *(undefined1 *)((longlong)param_2 + 0xce);
  *(undefined1 *)((longlong)param_1 + 0xcf) = *(undefined1 *)((longlong)param_2 + 0xcf);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x34);
  *(undefined1 *)((longlong)param_1 + 0xd1) = *(undefined1 *)((longlong)param_2 + 0xd1);
  *(undefined1 *)((longlong)param_1 + 0xd2) = *(undefined1 *)((longlong)param_2 + 0xd2);
  *(undefined1 *)((longlong)param_1 + 0xd3) = *(undefined1 *)((longlong)param_2 + 0xd3);
  *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(param_2 + 0x35);
  *(undefined1 *)((longlong)param_1 + 0xd5) = *(undefined1 *)((longlong)param_2 + 0xd5);
  *(undefined1 *)((longlong)param_1 + 0xd6) = *(undefined1 *)((longlong)param_2 + 0xd6);
  *(undefined1 *)((longlong)param_1 + 0xd7) = *(undefined1 *)((longlong)param_2 + 0xd7);
  *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(param_2 + 0x36);
  *(undefined1 *)((longlong)param_1 + 0xd9) = *(undefined1 *)((longlong)param_2 + 0xd9);
  *(undefined1 *)((longlong)param_1 + 0xda) = *(undefined1 *)((longlong)param_2 + 0xda);
  *(undefined1 *)((longlong)param_1 + 0xdb) = *(undefined1 *)((longlong)param_2 + 0xdb);
  *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(param_2 + 0x37);
  *(undefined1 *)((longlong)param_1 + 0xdd) = *(undefined1 *)((longlong)param_2 + 0xdd);
  *(undefined1 *)((longlong)param_1 + 0xde) = *(undefined1 *)((longlong)param_2 + 0xde);
  *(undefined1 *)((longlong)param_1 + 0xdf) = *(undefined1 *)((longlong)param_2 + 0xdf);
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((longlong)param_1 + 0xe1) = *(undefined1 *)((longlong)param_2 + 0xe1);
  *(undefined1 *)((longlong)param_1 + 0xe2) = *(undefined1 *)((longlong)param_2 + 0xe2);
  *(undefined1 *)((longlong)param_1 + 0xe3) = *(undefined1 *)((longlong)param_2 + 0xe3);
  *(undefined1 *)(param_1 + 0x39) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((longlong)param_1 + 0xe5) = *(undefined1 *)((longlong)param_2 + 0xe5);
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xe6);
  *(undefined1 *)((longlong)param_1 + 0xe7) = *(undefined1 *)((longlong)param_2 + 0xe7);
  *(undefined1 *)(param_1 + 0x3a) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined1 *)((longlong)param_1 + 0xe9) = *(undefined1 *)((longlong)param_2 + 0xe9);
  *(undefined1 *)((longlong)param_1 + 0xea) = *(undefined1 *)((longlong)param_2 + 0xea);
  *(undefined1 *)((longlong)param_1 + 0xeb) = *(undefined1 *)((longlong)param_2 + 0xeb);
  *(undefined1 *)(param_1 + 0x3b) = *(undefined1 *)(param_2 + 0x3b);
  *(undefined1 *)((longlong)param_1 + 0xed) = *(undefined1 *)((longlong)param_2 + 0xed);
  *(undefined1 *)((longlong)param_1 + 0xee) = *(undefined1 *)((longlong)param_2 + 0xee);
  *(undefined1 *)((longlong)param_1 + 0xef) = *(undefined1 *)((longlong)param_2 + 0xef);
  *(undefined1 *)(param_1 + 0x3c) = *(undefined1 *)(param_2 + 0x3c);
  *(undefined1 *)((longlong)param_1 + 0xf1) = *(undefined1 *)((longlong)param_2 + 0xf1);
  *(undefined1 *)((longlong)param_1 + 0xf2) = *(undefined1 *)((longlong)param_2 + 0xf2);
  *(undefined1 *)((longlong)param_1 + 0xf3) = *(undefined1 *)((longlong)param_2 + 0xf3);
  *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_2 + 0x3d);
  *(undefined1 *)((longlong)param_1 + 0xf5) = *(undefined1 *)((longlong)param_2 + 0xf5);
  *(undefined1 *)((longlong)param_1 + 0xf6) = *(undefined1 *)((longlong)param_2 + 0xf6);
  *(undefined1 *)((longlong)param_1 + 0xf7) = *(undefined1 *)((longlong)param_2 + 0xf7);
  *(undefined1 *)(param_1 + 0x3e) = *(undefined1 *)(param_2 + 0x3e);
  *(undefined1 *)((longlong)param_1 + 0xf9) = *(undefined1 *)((longlong)param_2 + 0xf9);
  *(undefined1 *)((longlong)param_1 + 0xfa) = *(undefined1 *)((longlong)param_2 + 0xfa);
  *(undefined1 *)((longlong)param_1 + 0xfb) = *(undefined1 *)((longlong)param_2 + 0xfb);
  *(undefined1 *)(param_1 + 0x3f) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined1 *)((longlong)param_1 + 0xfd) = *(undefined1 *)((longlong)param_2 + 0xfd);
  *(undefined1 *)((longlong)param_1 + 0xfe) = *(undefined1 *)((longlong)param_2 + 0xfe);
  *(undefined1 *)((longlong)param_1 + 0xff) = *(undefined1 *)((longlong)param_2 + 0xff);
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_2 + 0x40);
  *(undefined1 *)((longlong)param_1 + 0x101) = *(undefined1 *)((longlong)param_2 + 0x101);
  *(undefined1 *)((longlong)param_1 + 0x102) = *(undefined1 *)((longlong)param_2 + 0x102);
  *(undefined1 *)((longlong)param_1 + 0x103) = *(undefined1 *)((longlong)param_2 + 0x103);
  *(undefined1 *)(param_1 + 0x41) = *(undefined1 *)(param_2 + 0x41);
  *(undefined1 *)((longlong)param_1 + 0x105) = *(undefined1 *)((longlong)param_2 + 0x105);
  *(undefined1 *)((longlong)param_1 + 0x106) = *(undefined1 *)((longlong)param_2 + 0x106);
  *(undefined1 *)((longlong)param_1 + 0x107) = *(undefined1 *)((longlong)param_2 + 0x107);
  *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(param_2 + 0x42);
  *(undefined1 *)((longlong)param_1 + 0x109) = *(undefined1 *)((longlong)param_2 + 0x109);
  *(undefined1 *)((longlong)param_1 + 0x10a) = *(undefined1 *)((longlong)param_2 + 0x10a);
  *(undefined1 *)((longlong)param_1 + 0x10b) = *(undefined1 *)((longlong)param_2 + 0x10b);
  *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(param_2 + 0x43);
  *(undefined1 *)((longlong)param_1 + 0x10d) = *(undefined1 *)((longlong)param_2 + 0x10d);
  *(undefined1 *)((longlong)param_1 + 0x10e) = *(undefined1 *)((longlong)param_2 + 0x10e);
  *(undefined1 *)((longlong)param_1 + 0x10f) = *(undefined1 *)((longlong)param_2 + 0x10f);
  *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)((longlong)param_1 + 0x111) = *(undefined1 *)((longlong)param_2 + 0x111);
  *(undefined1 *)((longlong)param_1 + 0x112) = *(undefined1 *)((longlong)param_2 + 0x112);
  *(undefined1 *)((longlong)param_1 + 0x113) = *(undefined1 *)((longlong)param_2 + 0x113);
  *(undefined1 *)(param_1 + 0x45) = *(undefined1 *)(param_2 + 0x45);
  *(undefined1 *)((longlong)param_1 + 0x115) = *(undefined1 *)((longlong)param_2 + 0x115);
  *(undefined1 *)((longlong)param_1 + 0x116) = *(undefined1 *)((longlong)param_2 + 0x116);
  *(undefined1 *)((longlong)param_1 + 0x117) = *(undefined1 *)((longlong)param_2 + 0x117);
  *(undefined1 *)(param_1 + 0x46) = *(undefined1 *)(param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x119) = *(undefined1 *)((longlong)param_2 + 0x119);
  *(undefined1 *)((longlong)param_1 + 0x11a) = *(undefined1 *)((longlong)param_2 + 0x11a);
  *(undefined1 *)((longlong)param_1 + 0x11b) = *(undefined1 *)((longlong)param_2 + 0x11b);
  *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)(param_2 + 0x47);
  *(undefined1 *)((longlong)param_1 + 0x11d) = *(undefined1 *)((longlong)param_2 + 0x11d);
  *(undefined1 *)((longlong)param_1 + 0x11e) = *(undefined1 *)((longlong)param_2 + 0x11e);
  *(undefined1 *)((longlong)param_1 + 0x11f) = *(undefined1 *)((longlong)param_2 + 0x11f);
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_2 + 0x48);
  *(undefined1 *)((longlong)param_1 + 0x121) = *(undefined1 *)((longlong)param_2 + 0x121);
  *(undefined1 *)((longlong)param_1 + 0x122) = *(undefined1 *)((longlong)param_2 + 0x122);
  *(undefined1 *)((longlong)param_1 + 0x123) = *(undefined1 *)((longlong)param_2 + 0x123);
  *(undefined1 *)(param_1 + 0x49) = *(undefined1 *)(param_2 + 0x49);
  *(undefined1 *)((longlong)param_1 + 0x125) = *(undefined1 *)((longlong)param_2 + 0x125);
  *(undefined1 *)((longlong)param_1 + 0x126) = *(undefined1 *)((longlong)param_2 + 0x126);
  *(undefined1 *)((longlong)param_1 + 0x127) = *(undefined1 *)((longlong)param_2 + 0x127);
  *(undefined1 *)(param_1 + 0x4a) = *(undefined1 *)(param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x129) = *(undefined1 *)((longlong)param_2 + 0x129);
  *(undefined1 *)((longlong)param_1 + 0x12a) = *(undefined1 *)((longlong)param_2 + 0x12a);
  *(undefined1 *)((longlong)param_1 + 299) = *(undefined1 *)((longlong)param_2 + 299);
  *(undefined1 *)(param_1 + 0x4b) = *(undefined1 *)(param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x12d) = *(undefined1 *)((longlong)param_2 + 0x12d);
  *(undefined1 *)((longlong)param_1 + 0x12e) = *(undefined1 *)((longlong)param_2 + 0x12e);
  *(undefined1 *)((longlong)param_1 + 0x12f) = *(undefined1 *)((longlong)param_2 + 0x12f);
  *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_2 + 0x4c);
  *(undefined1 *)((longlong)param_1 + 0x131) = *(undefined1 *)((longlong)param_2 + 0x131);
  *(undefined1 *)((longlong)param_1 + 0x132) = *(undefined1 *)((longlong)param_2 + 0x132);
  *(undefined1 *)((longlong)param_1 + 0x133) = *(undefined1 *)((longlong)param_2 + 0x133);
  *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x135) = *(undefined1 *)((longlong)param_2 + 0x135);
  *(undefined1 *)((longlong)param_1 + 0x136) = *(undefined1 *)((longlong)param_2 + 0x136);
  *(undefined1 *)((longlong)param_1 + 0x137) = *(undefined1 *)((longlong)param_2 + 0x137);
  *(undefined1 *)(param_1 + 0x4e) = *(undefined1 *)(param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x139) = *(undefined1 *)((longlong)param_2 + 0x139);
  *(undefined1 *)((longlong)param_1 + 0x13a) = *(undefined1 *)((longlong)param_2 + 0x13a);
  *(undefined1 *)((longlong)param_1 + 0x13b) = *(undefined1 *)((longlong)param_2 + 0x13b);
  *(undefined1 *)(param_1 + 0x4f) = *(undefined1 *)(param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x13d) = *(undefined1 *)((longlong)param_2 + 0x13d);
  *(undefined1 *)((longlong)param_1 + 0x13e) = *(undefined1 *)((longlong)param_2 + 0x13e);
  *(undefined1 *)((longlong)param_1 + 0x13f) = *(undefined1 *)((longlong)param_2 + 0x13f);
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_2 + 0x50);
  *(undefined1 *)((longlong)param_1 + 0x141) = *(undefined1 *)((longlong)param_2 + 0x141);
  *(undefined1 *)((longlong)param_1 + 0x142) = *(undefined1 *)((longlong)param_2 + 0x142);
  *(undefined1 *)((longlong)param_1 + 0x143) = *(undefined1 *)((longlong)param_2 + 0x143);
  *(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x145) = *(undefined1 *)((longlong)param_2 + 0x145);
  *(undefined1 *)((longlong)param_1 + 0x146) = *(undefined1 *)((longlong)param_2 + 0x146);
  *(undefined1 *)((longlong)param_1 + 0x147) = *(undefined1 *)((longlong)param_2 + 0x147);
  *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x149) = *(undefined1 *)((longlong)param_2 + 0x149);
  *(undefined1 *)((longlong)param_1 + 0x14a) = *(undefined1 *)((longlong)param_2 + 0x14a);
  *(undefined1 *)((longlong)param_1 + 0x14b) = *(undefined1 *)((longlong)param_2 + 0x14b);
  *(undefined1 *)(param_1 + 0x53) = *(undefined1 *)(param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x14d) = *(undefined1 *)((longlong)param_2 + 0x14d);
  *(undefined1 *)((longlong)param_1 + 0x14e) = *(undefined1 *)((longlong)param_2 + 0x14e);
  *(undefined1 *)((longlong)param_1 + 0x14f) = *(undefined1 *)((longlong)param_2 + 0x14f);
  *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((longlong)param_1 + 0x151) = *(undefined1 *)((longlong)param_2 + 0x151);
  *(undefined1 *)((longlong)param_1 + 0x152) = *(undefined1 *)((longlong)param_2 + 0x152);
  *(undefined1 *)((longlong)param_1 + 0x153) = *(undefined1 *)((longlong)param_2 + 0x153);
  *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)(param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x155) = *(undefined1 *)((longlong)param_2 + 0x155);
  *(undefined1 *)((longlong)param_1 + 0x156) = *(undefined1 *)((longlong)param_2 + 0x156);
  *(undefined1 *)((longlong)param_1 + 0x157) = *(undefined1 *)((longlong)param_2 + 0x157);
  *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_2 + 0x56);
  *(undefined1 *)((longlong)param_1 + 0x159) = *(undefined1 *)((longlong)param_2 + 0x159);
  *(undefined1 *)((longlong)param_1 + 0x15a) = *(undefined1 *)((longlong)param_2 + 0x15a);
  *(undefined1 *)((longlong)param_1 + 0x15b) = *(undefined1 *)((longlong)param_2 + 0x15b);
  *(undefined1 *)(param_1 + 0x57) = *(undefined1 *)(param_2 + 0x57);
  *(undefined1 *)((longlong)param_1 + 0x15d) = *(undefined1 *)((longlong)param_2 + 0x15d);
  *(undefined1 *)((longlong)param_1 + 0x15e) = *(undefined1 *)((longlong)param_2 + 0x15e);
  *(undefined1 *)((longlong)param_1 + 0x15f) = *(undefined1 *)((longlong)param_2 + 0x15f);
  *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_2 + 0x58);
  *(undefined1 *)((longlong)param_1 + 0x161) = *(undefined1 *)((longlong)param_2 + 0x161);
  *(undefined1 *)((longlong)param_1 + 0x162) = *(undefined1 *)((longlong)param_2 + 0x162);
  *(undefined1 *)((longlong)param_1 + 0x163) = *(undefined1 *)((longlong)param_2 + 0x163);
  *(undefined1 *)(param_1 + 0x59) = *(undefined1 *)(param_2 + 0x59);
  *(undefined1 *)((longlong)param_1 + 0x165) = *(undefined1 *)((longlong)param_2 + 0x165);
  *(undefined1 *)((longlong)param_1 + 0x166) = *(undefined1 *)((longlong)param_2 + 0x166);
  *(undefined1 *)((longlong)param_1 + 0x167) = *(undefined1 *)((longlong)param_2 + 0x167);
  *(undefined1 *)(param_1 + 0x5a) = *(undefined1 *)(param_2 + 0x5a);
  *(undefined1 *)((longlong)param_1 + 0x169) = *(undefined1 *)((longlong)param_2 + 0x169);
  *(undefined1 *)((longlong)param_1 + 0x16a) = *(undefined1 *)((longlong)param_2 + 0x16a);
  *(undefined1 *)((longlong)param_1 + 0x16b) = *(undefined1 *)((longlong)param_2 + 0x16b);
  *(undefined1 *)(param_1 + 0x5b) = *(undefined1 *)(param_2 + 0x5b);
  *(undefined1 *)((longlong)param_1 + 0x16d) = *(undefined1 *)((longlong)param_2 + 0x16d);
  *(undefined1 *)((longlong)param_1 + 0x16e) = *(undefined1 *)((longlong)param_2 + 0x16e);
  *(undefined1 *)((longlong)param_1 + 0x16f) = *(undefined1 *)((longlong)param_2 + 0x16f);
  *(undefined1 *)(param_1 + 0x5c) = *(undefined1 *)(param_2 + 0x5c);
  *(undefined1 *)((longlong)param_1 + 0x171) = *(undefined1 *)((longlong)param_2 + 0x171);
  *(undefined1 *)((longlong)param_1 + 0x172) = *(undefined1 *)((longlong)param_2 + 0x172);
  *(undefined1 *)((longlong)param_1 + 0x173) = *(undefined1 *)((longlong)param_2 + 0x173);
  *(undefined1 *)(param_1 + 0x5d) = *(undefined1 *)(param_2 + 0x5d);
  *(undefined1 *)((longlong)param_1 + 0x175) = *(undefined1 *)((longlong)param_2 + 0x175);
  *(undefined1 *)((longlong)param_1 + 0x176) = *(undefined1 *)((longlong)param_2 + 0x176);
  *(undefined1 *)((longlong)param_1 + 0x177) = *(undefined1 *)((longlong)param_2 + 0x177);
  *(undefined1 *)(param_1 + 0x5e) = *(undefined1 *)(param_2 + 0x5e);
  *(undefined1 *)((longlong)param_1 + 0x179) = *(undefined1 *)((longlong)param_2 + 0x179);
  *(undefined1 *)((longlong)param_1 + 0x17a) = *(undefined1 *)((longlong)param_2 + 0x17a);
  *(undefined1 *)((longlong)param_1 + 0x17b) = *(undefined1 *)((longlong)param_2 + 0x17b);
  *(undefined1 *)(param_1 + 0x5f) = *(undefined1 *)(param_2 + 0x5f);
  *(undefined1 *)((longlong)param_1 + 0x17d) = *(undefined1 *)((longlong)param_2 + 0x17d);
  *(undefined1 *)((longlong)param_1 + 0x17e) = *(undefined1 *)((longlong)param_2 + 0x17e);
  *(undefined1 *)((longlong)param_1 + 0x17f) = *(undefined1 *)((longlong)param_2 + 0x17f);
  *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
  *(undefined1 *)((longlong)param_1 + 0x181) = *(undefined1 *)((longlong)param_2 + 0x181);
  *(undefined1 *)((longlong)param_1 + 0x182) = *(undefined1 *)((longlong)param_2 + 0x182);
  *(undefined1 *)((longlong)param_1 + 0x183) = *(undefined1 *)((longlong)param_2 + 0x183);
  *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_2 + 0x61);
  *(undefined1 *)((longlong)param_1 + 0x185) = *(undefined1 *)((longlong)param_2 + 0x185);
  *(undefined1 *)((longlong)param_1 + 0x186) = *(undefined1 *)((longlong)param_2 + 0x186);
  *(undefined1 *)((longlong)param_1 + 0x187) = *(undefined1 *)((longlong)param_2 + 0x187);
  *(undefined1 *)(param_1 + 0x62) = *(undefined1 *)(param_2 + 0x62);
  *(undefined1 *)((longlong)param_1 + 0x189) = *(undefined1 *)((longlong)param_2 + 0x189);
  *(undefined1 *)((longlong)param_1 + 0x18a) = *(undefined1 *)((longlong)param_2 + 0x18a);
  *(undefined1 *)((longlong)param_1 + 0x18b) = *(undefined1 *)((longlong)param_2 + 0x18b);
  *(undefined1 *)(param_1 + 99) = *(undefined1 *)(param_2 + 99);
  *(undefined1 *)((longlong)param_1 + 0x18d) = *(undefined1 *)((longlong)param_2 + 0x18d);
  *(undefined1 *)((longlong)param_1 + 0x18e) = *(undefined1 *)((longlong)param_2 + 0x18e);
  *(undefined1 *)((longlong)param_1 + 399) = *(undefined1 *)((longlong)param_2 + 399);
  *(undefined1 *)(param_1 + 100) = *(undefined1 *)(param_2 + 100);
  *(undefined1 *)((longlong)param_1 + 0x191) = *(undefined1 *)((longlong)param_2 + 0x191);
  *(undefined1 *)((longlong)param_1 + 0x192) = *(undefined1 *)((longlong)param_2 + 0x192);
  *(undefined1 *)((longlong)param_1 + 0x193) = *(undefined1 *)((longlong)param_2 + 0x193);
  *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x195) = *(undefined1 *)((longlong)param_2 + 0x195);
  *(undefined1 *)((longlong)param_1 + 0x196) = *(undefined1 *)((longlong)param_2 + 0x196);
  *(undefined1 *)((longlong)param_1 + 0x197) = *(undefined1 *)((longlong)param_2 + 0x197);
  *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2 + 0x66);
  *(undefined1 *)((longlong)param_1 + 0x199) = *(undefined1 *)((longlong)param_2 + 0x199);
  *(undefined1 *)((longlong)param_1 + 0x19a) = *(undefined1 *)((longlong)param_2 + 0x19a);
  *(undefined1 *)((longlong)param_1 + 0x19b) = *(undefined1 *)((longlong)param_2 + 0x19b);
  *(undefined1 *)(param_1 + 0x67) = *(undefined1 *)(param_2 + 0x67);
  *(undefined1 *)((longlong)param_1 + 0x19d) = *(undefined1 *)((longlong)param_2 + 0x19d);
  *(undefined1 *)((longlong)param_1 + 0x19e) = *(undefined1 *)((longlong)param_2 + 0x19e);
  *(undefined1 *)((longlong)param_1 + 0x19f) = *(undefined1 *)((longlong)param_2 + 0x19f);
  *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(param_2 + 0x68);
  *(undefined1 *)((longlong)param_1 + 0x1a1) = *(undefined1 *)((longlong)param_2 + 0x1a1);
  *(undefined1 *)((longlong)param_1 + 0x1a2) = *(undefined1 *)((longlong)param_2 + 0x1a2);
  *(undefined1 *)((longlong)param_1 + 0x1a3) = *(undefined1 *)((longlong)param_2 + 0x1a3);
  *(undefined1 *)(param_1 + 0x69) = *(undefined1 *)(param_2 + 0x69);
  *(undefined1 *)((longlong)param_1 + 0x1a5) = *(undefined1 *)((longlong)param_2 + 0x1a5);
  *(undefined1 *)((longlong)param_1 + 0x1a6) = *(undefined1 *)((longlong)param_2 + 0x1a6);
  *(undefined1 *)((longlong)param_1 + 0x1a7) = *(undefined1 *)((longlong)param_2 + 0x1a7);
  *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined1 *)((longlong)param_1 + 0x1a9) = *(undefined1 *)((longlong)param_2 + 0x1a9);
  *(undefined1 *)((longlong)param_1 + 0x1aa) = *(undefined1 *)((longlong)param_2 + 0x1aa);
  *(undefined1 *)((longlong)param_1 + 0x1ab) = *(undefined1 *)((longlong)param_2 + 0x1ab);
  *(undefined1 *)(param_1 + 0x6b) = *(undefined1 *)(param_2 + 0x6b);
  *(undefined1 *)((longlong)param_1 + 0x1ad) = *(undefined1 *)((longlong)param_2 + 0x1ad);
  *(undefined1 *)((longlong)param_1 + 0x1ae) = *(undefined1 *)((longlong)param_2 + 0x1ae);
  *(undefined1 *)((longlong)param_1 + 0x1af) = *(undefined1 *)((longlong)param_2 + 0x1af);
  *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(param_2 + 0x6c);
  *(undefined1 *)((longlong)param_1 + 0x1b1) = *(undefined1 *)((longlong)param_2 + 0x1b1);
  *(undefined1 *)((longlong)param_1 + 0x1b2) = *(undefined1 *)((longlong)param_2 + 0x1b2);
  *(undefined1 *)((longlong)param_1 + 0x1b3) = *(undefined1 *)((longlong)param_2 + 0x1b3);
  *(undefined1 *)(param_1 + 0x6d) = *(undefined1 *)(param_2 + 0x6d);
  *(undefined1 *)((longlong)param_1 + 0x1b5) = *(undefined1 *)((longlong)param_2 + 0x1b5);
  *(undefined1 *)((longlong)param_1 + 0x1b6) = *(undefined1 *)((longlong)param_2 + 0x1b6);
  *(undefined1 *)((longlong)param_1 + 0x1b7) = *(undefined1 *)((longlong)param_2 + 0x1b7);
  *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(param_2 + 0x6e);
  *(undefined1 *)((longlong)param_1 + 0x1b9) = *(undefined1 *)((longlong)param_2 + 0x1b9);
  *(undefined1 *)((longlong)param_1 + 0x1ba) = *(undefined1 *)((longlong)param_2 + 0x1ba);
  *(undefined1 *)((longlong)param_1 + 0x1bb) = *(undefined1 *)((longlong)param_2 + 0x1bb);
  *(undefined1 *)(param_1 + 0x6f) = *(undefined1 *)(param_2 + 0x6f);
  *(undefined1 *)((longlong)param_1 + 0x1bd) = *(undefined1 *)((longlong)param_2 + 0x1bd);
  *(undefined1 *)((longlong)param_1 + 0x1be) = *(undefined1 *)((longlong)param_2 + 0x1be);
  *(undefined1 *)((longlong)param_1 + 0x1bf) = *(undefined1 *)((longlong)param_2 + 0x1bf);
  plVar1 = *(longlong **)(param_2 + 0x70);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x70);
  *(longlong **)(param_1 + 0x70) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  uVar6 = *(undefined8 *)(param_2 + 0x74);
  *(undefined8 *)(param_1 + 0x72) = *(undefined8 *)(param_2 + 0x72);
  *(undefined8 *)(param_1 + 0x74) = uVar6;
  param_1[0x76] = param_2[0x76];
  param_1[0x77] = param_2[0x77];
  uVar6 = *(undefined8 *)(param_2 + 0x7a);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x7a) = uVar6;
  *(undefined1 *)(param_1 + 0x7c) = *(undefined1 *)(param_2 + 0x7c);
  param_1[0x7d] = param_2[0x7d];
  return param_1;
}




/* FUN_18066be60 @ 0x18066be60 */

void FUN_18066be60(longlong param_1)

{
  longlong lVar1;
  
  if (((*(uint *)((longlong)*(int *)(param_1 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(param_1 + 0xd0))
        >> 0x1d & 1) != 0) && (lVar1 = *(longlong *)(param_1 + 0x38), lVar1 != 0)) {
    if ((*(longlong *)(lVar1 + 0xb8) == 0) && (*(longlong *)(lVar1 + 0xa8) != 0)) {
      resource_prepare_for_render(param_1,lVar1,0xffffffff);
      lVar1 = *(longlong *)(param_1 + 0x38);
    }
    if (*(float *)(*(longlong *)(lVar1 + 0xb8) + 0x128) == 0.0) {
      cooked_shape_compute_bounds();
      return;
    }
  }
  return;
}




/* FUN_18066bee0 @ 0x18066bee0 */

byte FUN_18066bee0(longlong param_1,int param_2)

{
  return *(byte *)((longlong)
                   *(int *)((longlong)param_2 * 0xa0 + 100 + *(longlong *)(param_1 + 0xd0)) * 0x170
                   + 0x140 + DAT_180da4ce0) >> 4 & 1;
}




/* FUN_18066bf20 @ 0x18066bf20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066bf20(longlong *param_1,longlong param_2,longlong param_3,uint param_4,longlong param_5
                  ,longlong **param_6,undefined4 param_7,longlong *param_8,longlong *param_9,
                  undefined4 param_10,undefined1 param_11)

{
  longlong *plVar1;
  char *_Src;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong **pplVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined1 auStack_3b8 [32];
  undefined ***local_398;
  undefined ***local_390;
  undefined8 local_388;
  longlong **local_380;
  longlong ***local_378;
  undefined4 local_370;
  undefined1 local_368;
  undefined1 local_358;
  uint local_354;
  longlong *local_350;
  undefined4 local_348;
  longlong *local_340;
  longlong **local_338;
  longlong **local_330;
  longlong *local_328;
  longlong local_320;
  longlong *local_318;
  undefined8 local_310;
  longlong *local_308;
  undefined **local_2f8;
  ulonglong *puStack_2f0;
  undefined8 local_2e8;
  ulonglong uStack_2e0;
  longlong *local_2d8;
  longlong *plStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined8 local_29c;
  undefined8 uStack_294;
  undefined8 local_28c;
  undefined8 uStack_284;
  undefined4 local_27c;
  undefined4 local_278;
  undefined8 local_274;
  undefined8 uStack_26c;
  undefined8 local_264;
  undefined4 local_25c;
  undefined **local_258;
  ulonglong *puStack_250;
  longlong local_248;
  ulonglong uStack_240;
  longlong *local_238;
  longlong *plStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  longlong *local_98;
  ulonglong local_58;
  ulonglong uVar13;
  
  local_310 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  uVar11 = (ulonglong)param_4;
  local_320 = param_5;
  local_338 = param_6;
  local_308 = param_8;
  local_340 = param_9;
  local_348 = param_10;
  local_358 = param_11;
  local_354 = 0;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0xfc);
  uVar4 = FUN_18066f470(param_2,&local_258);
  FUN_18066c810(param_1 + 0x20,uVar4);
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x38))();
  }
  if (uStack_220 != (longlong *)0x0) {
    (**(code **)(*uStack_220 + 0x38))();
  }
  if (local_228 != (longlong *)0x0) {
    (**(code **)(*local_228 + 0x38))();
  }
  if (plStack_230 != (longlong *)0x0) {
    (**(code **)(*plStack_230 + 0x38))();
  }
  if (local_238 != (longlong *)0x0) {
    (**(code **)(*local_238 + 0x38))();
  }
  plVar1 = param_1 + 0x1a;
  uVar9 = (ulonglong)(int)param_4;
  uVar13 = (param_1[0x1b] - *plVar1) / 0xa0;
  if (uVar13 < uVar9) {
    FUN_18066f000(plVar1,uVar9 - uVar13);
  }
  else {
    param_1[0x1b] = uVar9 * 0xa0 + *plVar1;
  }
  if (0 < (int)param_4) {
    lVar10 = 0;
    do {
      FUN_18066ef00(*plVar1 + lVar10,lVar10 + param_3);
      lVar10 = lVar10 + 0xa0;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  uVar12 = local_2e8._4_4_;
  *(undefined2 *)((longlong)param_1 + 10) = *(undefined2 *)(param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)(param_2 + 0x114);
  *(undefined1 *)((longlong)param_1 + 0xcc) = *(undefined1 *)(param_2 + 0x11e);
  uVar4 = *(undefined8 *)(param_2 + 0x138);
  *(undefined8 *)((longlong)param_1 + 100) = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x148);
  *(undefined8 *)((longlong)param_1 + 0x74) = *(undefined8 *)(param_2 + 0x140);
  *(undefined8 *)((longlong)param_1 + 0x7c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x158);
  *(undefined8 *)((longlong)param_1 + 0x84) = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)((longlong)param_1 + 0x8c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)((longlong)param_1 + 0x94) = *(undefined8 *)(param_2 + 0x160);
  *(undefined8 *)((longlong)param_1 + 0x9c) = uVar4;
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 0x170);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x174);
  uVar4 = *(undefined8 *)(param_2 + 0x180);
  *(undefined8 *)((longlong)param_1 + 0x54) = *(undefined8 *)(param_2 + 0x178);
  *(undefined8 *)((longlong)param_1 + 0x5c) = uVar4;
  lVar10 = *(longlong *)(param_2 + 400);
  param_1[0x15] = *(longlong *)(param_2 + 0x188);
  param_1[0x16] = lVar10;
  _Src = (char *)(param_2 + 0x1a0);
  uVar11 = 0;
  local_2f8 = rglConstString<128>::vftable;
  puStack_2f0 = &uStack_2e0;
  local_2e8 = (ulonglong)local_2e8._4_4_ << 0x20;
  uStack_2e0 = uStack_2e0 & 0xffffffffffffff00;
  if (_Src != (char *)0x0) {
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (_Src[lVar10] != '\0');
    local_2e8 = CONCAT44(uVar12,(int)lVar10);
    strcpy_s((char *)&uStack_2e0,0x80,_Src);
  }
  uVar3 = particle_effect_find_id_by_name();
  *(undefined4 *)(param_1 + 0x19) = uVar3;
  local_2f8 = rglString_base::vftable;
  plVar8 = *(longlong **)(param_2 + 0xa0);
  if (plVar8 != (longlong *)0x0) {
    local_350 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_350 = (longlong *)param_1[7];
  param_1[7] = (longlong)plVar8;
  if (local_350 != (longlong *)0x0) {
    (**(code **)(*local_350 + 0x38))();
  }
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x198);
  *(undefined4 *)((longlong)param_1 + 0xc4) = *(undefined4 *)(param_2 + 0x19c);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 0x330);
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x334);
  *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x338);
  lVar10 = param_1[2];
  uVar13 = uVar11;
  if (param_1[3] - lVar10 >> 3 != 0) {
    do {
      lVar10 = *(longlong *)(uVar11 + lVar10);
      if (lVar10 != 0) {
        FUN_18066dc10(lVar10);
        FUN_18074b280(lVar10);
      }
      *(undefined8 *)(uVar11 + param_1[2]) = 0;
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
      uVar11 = uVar11 + 8;
      lVar10 = param_1[2];
    } while ((ulonglong)(longlong)(int)uVar12 < (ulonglong)(param_1[3] - lVar10 >> 3));
  }
  param_1[3] = lVar10;
  if (*(int *)(local_320 + 0xfc) < 0) {
    *param_1 = 0;
  }
  else {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x2f8,8,3);
    lVar5 = FUN_18066db80(uVar4);
    *param_1 = lVar5;
    local_330 = &local_328;
    lVar10 = *param_8;
    if ((lVar10 == 0) ||
       (*(longlong *)(lVar10 + 0x1e0) - (longlong)*(undefined8 **)(lVar10 + 0x1d8) >> 3 == 0)) {
      local_318 = (longlong *)0x0;
      pplVar6 = &local_318;
      uVar12 = 2;
      plVar8 = (longlong *)0x0;
    }
    else {
      plVar8 = (longlong *)**(undefined8 **)(lVar10 + 0x1d8);
      local_350 = plVar8;
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x28))(plVar8);
      }
      pplVar6 = &local_350;
      uVar12 = 1;
    }
    local_328 = plVar8;
    *pplVar6 = (longlong *)0x0;
    local_368 = 0;
    local_370 = 0xffffffff;
    local_378 = (longlong ***)0x0;
    local_380 = &local_328;
    local_388 = (longlong **)((ulonglong)local_388._4_4_ << 0x20);
    local_390 = (undefined ***)0x0;
    local_398 = (undefined ***)&PTR_180b18570;
    local_354 = uVar12;
    FUN_18066bf20(lVar5,local_320,local_338,param_7);
    if (((uVar12 & 2) != 0) &&
       (uVar12 = uVar12 & 0xfffffffd, local_354 = uVar12, local_318 != (longlong *)0x0)) {
      (**(code **)(*local_318 + 0x38))();
    }
    if (((uVar12 & 1) != 0) && (local_354 = uVar12 & 0xfffffffe, local_350 != (longlong *)0x0)) {
      (**(code **)(*local_350 + 0x38))();
    }
  }
  plVar8 = local_340;
  if (((int)param_1[6] < 1) ||
     (((*(ulonglong *)((longlong)(int)param_1[0x1e] * 0xa0 + 0x50 + *plVar1) & 0x200) != 0 &&
      ((short)param_1[1] < 1)))) {
    if (local_340 != (longlong *)0x0) {
      local_330 = &local_340;
      local_340 = (longlong *)0x0;
      local_2f8 = _DAT_180ae2670;
      puStack_2f0 = _UNK_180ae2678;
      local_2e8 = _DAT_180ae2680;
      uStack_2e0 = _UNK_180ae2688;
      local_2d8 = _DAT_180ae2690;
      plStack_2d0 = _UNK_180ae2698;
      local_2c8 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
      uStack_2c0 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
      local_2b8 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
      uStack_2b0 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
      local_2a8 = 0;
      local_2a0 = 0;
      local_29c = _DAT_180b27ab0;
      uStack_294 = _UNK_180b27ab8;
      local_28c = _DAT_180b27800;
      uStack_284 = _UNK_180b27808;
      local_27c = 0;
      local_278 = 100;
      local_274 = 0;
      uStack_26c = 0;
      local_264 = 0;
      local_25c = 0;
      local_258 = _DAT_180ae2670;
      puStack_250 = _UNK_180ae2678;
      local_248 = _DAT_180ae2680;
      uStack_240 = _UNK_180ae2688;
      local_238 = _DAT_180ae2690;
      plStack_230 = _UNK_180ae2698;
      local_228 = (longlong *)CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
      uStack_220 = (longlong *)CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
      local_218 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
      uStack_210 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
      local_208 = 0;
      uStack_200 = 0;
      uStack_1fc = (undefined4)_DAT_180b27ab0;
      local_1f8 = (undefined4)((ulonglong)_DAT_180b27ab0 >> 0x20);
      uStack_1f4 = (undefined4)_UNK_180b27ab8;
      uStack_1f0 = (undefined4)((ulonglong)_UNK_180b27ab8 >> 0x20);
      uStack_1ec = (undefined4)_DAT_180b27800;
      local_1e8 = (undefined4)((ulonglong)_DAT_180b27800 >> 0x20);
      uStack_1e4 = (undefined4)_UNK_180b27808;
      uStack_1e0 = (undefined4)((ulonglong)_UNK_180b27808 >> 0x20);
      uStack_1dc = 0;
      local_1d8 = 100;
      uStack_1d4 = 0;
      uStack_1d0 = 0;
      uStack_1cc = 0;
      local_1c8 = 0;
      uStack_1c4 = 0;
      uStack_1c0 = 0;
      uStack_1bc = 0;
      local_378 = (longlong ***)0x0;
      local_380 = (longlong **)CONCAT71(local_380._1_7_,local_358);
      local_388 = &local_340;
      local_390 = &local_2f8;
      local_398 = &local_258;
      FUN_18061a8c0(plVar8,local_348,0,0);
    }
  }
  else if (local_340 != (longlong *)0x0) {
    local_330 = &local_350;
    local_350 = (longlong *)*param_8;
    if (local_350 != (longlong *)0x0) {
      (**(code **)(*local_350 + 0x28))();
    }
    lVar10 = *param_1;
    if (lVar10 == 0) {
      local_2f8 = _DAT_180ae2670;
      puStack_2f0 = _UNK_180ae2678;
      local_2e8 = _DAT_180ae2680;
      uStack_2e0 = _UNK_180ae2688;
      local_2d8 = _DAT_180ae2690;
      plStack_2d0 = _UNK_180ae2698;
      local_2c8 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
      uStack_2c0 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
      local_2b8 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
      uStack_2b0 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
      local_2a8 = 0;
      local_2a0 = 0;
      local_29c = _DAT_180b27ab0;
      uStack_294 = _UNK_180b27ab8;
      local_28c = _DAT_180b27800;
      uStack_284 = _UNK_180b27808;
      local_27c = 0;
      local_278 = 100;
      local_274 = 0;
      uStack_26c = 0;
      local_264 = 0;
      local_25c = 0;
      local_390 = &local_2f8;
    }
    else {
      puVar7 = (undefined8 *)
               ((longlong)*(int *)(lVar10 + 0xf0) * 0xa0 + *(longlong *)(lVar10 + 0xd0));
      local_258 = (undefined **)*puVar7;
      puStack_250 = (ulonglong *)puVar7[1];
      local_248 = puVar7[2];
      uStack_240 = puVar7[3];
      local_238 = (longlong *)puVar7[4];
      plStack_230 = (longlong *)puVar7[5];
      local_228 = (longlong *)puVar7[6];
      uStack_220 = (longlong *)puVar7[7];
      local_218 = puVar7[8];
      uStack_210 = puVar7[9];
      local_208 = puVar7[10];
      uStack_200 = (undefined4)puVar7[0xb];
      uStack_1fc = (undefined4)((ulonglong)puVar7[0xb] >> 0x20);
      local_1f8 = (undefined4)puVar7[0xc];
      uStack_1f4 = (undefined4)((ulonglong)puVar7[0xc] >> 0x20);
      uStack_1f0 = (undefined4)puVar7[0xd];
      uStack_1ec = (undefined4)((ulonglong)puVar7[0xd] >> 0x20);
      local_1e8 = (undefined4)puVar7[0xe];
      uStack_1e4 = (undefined4)((ulonglong)puVar7[0xe] >> 0x20);
      uStack_1e0 = (undefined4)puVar7[0xf];
      uStack_1dc = (undefined4)((ulonglong)puVar7[0xf] >> 0x20);
      local_1d8 = (undefined4)puVar7[0x10];
      uStack_1d4 = (undefined4)((ulonglong)puVar7[0x10] >> 0x20);
      uStack_1d0 = (undefined4)puVar7[0x11];
      uStack_1cc = (undefined4)((ulonglong)puVar7[0x11] >> 0x20);
      local_1c8 = (undefined4)puVar7[0x12];
      uStack_1c4 = (undefined4)((ulonglong)puVar7[0x12] >> 0x20);
      uStack_1c0 = (undefined4)puVar7[0x13];
      uStack_1bc = (undefined4)((ulonglong)puVar7[0x13] >> 0x20);
      local_390 = &local_258;
    }
    local_398 = (undefined ***)((longlong)(int)param_1[0x1e] * 0xa0 + *plVar1);
    lVar5 = lVar10 + 0x100;
    if (lVar10 == 0) {
      lVar5 = 0;
    }
    local_378 = &local_338;
    local_380 = (longlong **)CONCAT71(local_380._1_7_,local_358);
    local_388 = &local_350;
    lVar10 = FUN_18061a8c0(plVar8,local_348,param_1 + 0x20,lVar5);
    param_1[0x1f] = lVar10;
    if (((*(uint *)((longlong)(int)param_1[0x1e] * 0xa0 + 0x50 + *plVar1) >> 8 & 1) == 0) ||
       (0 < (short)param_1[1])) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(lVar10 + 0x126) = uVar2;
    FUN_18066be60(param_1);
    if (*param_1 != 0) {
      *(longlong ***)(*param_1 + 0xf8) = local_338;
      lVar10 = *param_1;
      if (((*(uint *)((longlong)*(int *)(lVar10 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar10 + 0xd0)
                     ) >> 8 & 1) == 0) || (0 < *(short *)(lVar10 + 8))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined1 *)((longlong)local_338 + 0x126) = uVar2;
      FUN_18066be60(*param_1);
    }
    lVar10 = load_collision_body_description(*(undefined8 *)(param_2 + 0xa8));
    param_1[8] = lVar10;
    goto LAB_18066c7c4;
  }
  pplVar6 = (longlong **)param_1[8];
  local_330 = pplVar6;
  if (pplVar6 != (longlong **)0x0) {
    local_338 = pplVar6 + 0x11;
    if (*local_338 != (longlong *)0x0) {
      FUN_18074b280();
    }
    local_330 = pplVar6;
    if (*pplVar6 != (longlong *)0x0) {
      FUN_18074b280();
    }
    FUN_18074b280(pplVar6);
  }
  param_1[8] = 0;
  param_1[0x1f] = 0;
LAB_18066c7c4:
  if ((longlong *)*param_8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_8 + 0x38))();
  }
  return;
}




/* FUN_18066c810 @ 0x18066c810 */

undefined4 * FUN_18066c810(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  plVar2 = *(longlong **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  uVar1 = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_2 + 10) = 0;
  plVar2 = *(longlong **)(param_1 + 10);
  *(undefined8 *)(param_1 + 10) = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  uVar1 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_2 + 0xc) = 0;
  plVar2 = *(longlong **)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  uVar1 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_2 + 0xe) = 0;
  plVar2 = *(longlong **)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 0xe) = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x41) = *(undefined1 *)((longlong)param_2 + 0x41);
  *(undefined1 *)((longlong)param_1 + 0x42) = *(undefined1 *)((longlong)param_2 + 0x42);
  *(undefined1 *)((longlong)param_1 + 0x43) = *(undefined1 *)((longlong)param_2 + 0x43);
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)((longlong)param_1 + 0x45) = *(undefined1 *)((longlong)param_2 + 0x45);
  *(undefined1 *)((longlong)param_1 + 0x46) = *(undefined1 *)((longlong)param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x47) = *(undefined1 *)((longlong)param_2 + 0x47);
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  *(undefined1 *)((longlong)param_1 + 0x49) = *(undefined1 *)((longlong)param_2 + 0x49);
  *(undefined1 *)((longlong)param_1 + 0x4a) = *(undefined1 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4b) = *(undefined1 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)((longlong)param_1 + 0x4d) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x4e) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x56);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x57);
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_2 + 0x16);
  *(undefined1 *)((longlong)param_1 + 0x59) = *(undefined1 *)((longlong)param_2 + 0x59);
  *(undefined1 *)((longlong)param_1 + 0x5a) = *(undefined1 *)((longlong)param_2 + 0x5a);
  *(undefined1 *)((longlong)param_1 + 0x5b) = *(undefined1 *)((longlong)param_2 + 0x5b);
  *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x17);
  *(undefined1 *)((longlong)param_1 + 0x5d) = *(undefined1 *)((longlong)param_2 + 0x5d);
  *(undefined1 *)((longlong)param_1 + 0x5e) = *(undefined1 *)((longlong)param_2 + 0x5e);
  *(undefined1 *)((longlong)param_1 + 0x5f) = *(undefined1 *)((longlong)param_2 + 0x5f);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)((longlong)param_1 + 0x61) = *(undefined1 *)((longlong)param_2 + 0x61);
  *(undefined1 *)((longlong)param_1 + 0x62) = *(undefined1 *)((longlong)param_2 + 0x62);
  *(undefined1 *)((longlong)param_1 + 99) = *(undefined1 *)((longlong)param_2 + 99);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((longlong)param_1 + 0x65) = *(undefined1 *)((longlong)param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x66) = *(undefined1 *)((longlong)param_2 + 0x66);
  *(undefined1 *)((longlong)param_1 + 0x67) = *(undefined1 *)((longlong)param_2 + 0x67);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined1 *)((longlong)param_1 + 0x69) = *(undefined1 *)((longlong)param_2 + 0x69);
  *(undefined1 *)((longlong)param_1 + 0x6a) = *(undefined1 *)((longlong)param_2 + 0x6a);
  *(undefined1 *)((longlong)param_1 + 0x6b) = *(undefined1 *)((longlong)param_2 + 0x6b);
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0x1b);
  *(undefined1 *)((longlong)param_1 + 0x6d) = *(undefined1 *)((longlong)param_2 + 0x6d);
  *(undefined1 *)((longlong)param_1 + 0x6e) = *(undefined1 *)((longlong)param_2 + 0x6e);
  *(undefined1 *)((longlong)param_1 + 0x6f) = *(undefined1 *)((longlong)param_2 + 0x6f);
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(param_2 + 0x1c);
  *(undefined1 *)((longlong)param_1 + 0x71) = *(undefined1 *)((longlong)param_2 + 0x71);
  *(undefined1 *)((longlong)param_1 + 0x72) = *(undefined1 *)((longlong)param_2 + 0x72);
  *(undefined1 *)((longlong)param_1 + 0x73) = *(undefined1 *)((longlong)param_2 + 0x73);
  *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(param_2 + 0x1d);
  *(undefined1 *)((longlong)param_1 + 0x75) = *(undefined1 *)((longlong)param_2 + 0x75);
  *(undefined1 *)((longlong)param_1 + 0x76) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x77) = *(undefined1 *)((longlong)param_2 + 0x77);
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x79) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x7a) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x7b) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x7e) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)((longlong)param_1 + 0x7f) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x82);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x85);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x86);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x87);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x89) = *(undefined1 *)((longlong)param_2 + 0x89);
  *(undefined1 *)((longlong)param_1 + 0x8a) = *(undefined1 *)((longlong)param_2 + 0x8a);
  *(undefined1 *)((longlong)param_1 + 0x8b) = *(undefined1 *)((longlong)param_2 + 0x8b);
  *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0x23);
  *(undefined1 *)((longlong)param_1 + 0x8d) = *(undefined1 *)((longlong)param_2 + 0x8d);
  *(undefined1 *)((longlong)param_1 + 0x8e) = *(undefined1 *)((longlong)param_2 + 0x8e);
  *(undefined1 *)((longlong)param_1 + 0x8f) = *(undefined1 *)((longlong)param_2 + 0x8f);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)((longlong)param_1 + 0x91) = *(undefined1 *)((longlong)param_2 + 0x91);
  *(undefined1 *)((longlong)param_1 + 0x92) = *(undefined1 *)((longlong)param_2 + 0x92);
  *(undefined1 *)((longlong)param_1 + 0x93) = *(undefined1 *)((longlong)param_2 + 0x93);
  *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)((longlong)param_1 + 0x95) = *(undefined1 *)((longlong)param_2 + 0x95);
  *(undefined1 *)((longlong)param_1 + 0x96) = *(undefined1 *)((longlong)param_2 + 0x96);
  *(undefined1 *)((longlong)param_1 + 0x97) = *(undefined1 *)((longlong)param_2 + 0x97);
  *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x26);
  *(undefined1 *)((longlong)param_1 + 0x99) = *(undefined1 *)((longlong)param_2 + 0x99);
  *(undefined1 *)((longlong)param_1 + 0x9a) = *(undefined1 *)((longlong)param_2 + 0x9a);
  *(undefined1 *)((longlong)param_1 + 0x9b) = *(undefined1 *)((longlong)param_2 + 0x9b);
  *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)(param_2 + 0x27);
  *(undefined1 *)((longlong)param_1 + 0x9d) = *(undefined1 *)((longlong)param_2 + 0x9d);
  *(undefined1 *)((longlong)param_1 + 0x9e) = *(undefined1 *)((longlong)param_2 + 0x9e);
  *(undefined1 *)((longlong)param_1 + 0x9f) = *(undefined1 *)((longlong)param_2 + 0x9f);
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_2 + 0x28);
  *(undefined1 *)((longlong)param_1 + 0xa1) = *(undefined1 *)((longlong)param_2 + 0xa1);
  *(undefined1 *)((longlong)param_1 + 0xa2) = *(undefined1 *)((longlong)param_2 + 0xa2);
  *(undefined1 *)((longlong)param_1 + 0xa3) = *(undefined1 *)((longlong)param_2 + 0xa3);
  *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(param_2 + 0x29);
  *(undefined1 *)((longlong)param_1 + 0xa5) = *(undefined1 *)((longlong)param_2 + 0xa5);
  *(undefined1 *)((longlong)param_1 + 0xa6) = *(undefined1 *)((longlong)param_2 + 0xa6);
  *(undefined1 *)((longlong)param_1 + 0xa7) = *(undefined1 *)((longlong)param_2 + 0xa7);
  *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_2 + 0x2a);
  *(undefined1 *)((longlong)param_1 + 0xa9) = *(undefined1 *)((longlong)param_2 + 0xa9);
  *(undefined1 *)((longlong)param_1 + 0xaa) = *(undefined1 *)((longlong)param_2 + 0xaa);
  *(undefined1 *)((longlong)param_1 + 0xab) = *(undefined1 *)((longlong)param_2 + 0xab);
  *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(param_2 + 0x2b);
  *(undefined1 *)((longlong)param_1 + 0xad) = *(undefined1 *)((longlong)param_2 + 0xad);
  *(undefined1 *)((longlong)param_1 + 0xae) = *(undefined1 *)((longlong)param_2 + 0xae);
  *(undefined1 *)((longlong)param_1 + 0xaf) = *(undefined1 *)((longlong)param_2 + 0xaf);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  *(undefined1 *)((longlong)param_1 + 0xb1) = *(undefined1 *)((longlong)param_2 + 0xb1);
  *(undefined1 *)((longlong)param_1 + 0xb2) = *(undefined1 *)((longlong)param_2 + 0xb2);
  *(undefined1 *)((longlong)param_1 + 0xb3) = *(undefined1 *)((longlong)param_2 + 0xb3);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined1 *)((longlong)param_1 + 0xb5) = *(undefined1 *)((longlong)param_2 + 0xb5);
  *(undefined1 *)((longlong)param_1 + 0xb6) = *(undefined1 *)((longlong)param_2 + 0xb6);
  *(undefined1 *)((longlong)param_1 + 0xb7) = *(undefined1 *)((longlong)param_2 + 0xb7);
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  *(undefined1 *)((longlong)param_1 + 0xb9) = *(undefined1 *)((longlong)param_2 + 0xb9);
  *(undefined1 *)((longlong)param_1 + 0xba) = *(undefined1 *)((longlong)param_2 + 0xba);
  *(undefined1 *)((longlong)param_1 + 0xbb) = *(undefined1 *)((longlong)param_2 + 0xbb);
  *(undefined1 *)(param_1 + 0x2f) = *(undefined1 *)(param_2 + 0x2f);
  *(undefined1 *)((longlong)param_1 + 0xbd) = *(undefined1 *)((longlong)param_2 + 0xbd);
  *(undefined1 *)((longlong)param_1 + 0xbe) = *(undefined1 *)((longlong)param_2 + 0xbe);
  *(undefined1 *)((longlong)param_1 + 0xbf) = *(undefined1 *)((longlong)param_2 + 0xbf);
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x30);
  *(undefined1 *)((longlong)param_1 + 0xc1) = *(undefined1 *)((longlong)param_2 + 0xc1);
  *(undefined1 *)((longlong)param_1 + 0xc2) = *(undefined1 *)((longlong)param_2 + 0xc2);
  *(undefined1 *)((longlong)param_1 + 0xc3) = *(undefined1 *)((longlong)param_2 + 0xc3);
  *(undefined1 *)(param_1 + 0x31) = *(undefined1 *)(param_2 + 0x31);
  *(undefined1 *)((longlong)param_1 + 0xc5) = *(undefined1 *)((longlong)param_2 + 0xc5);
  *(undefined1 *)((longlong)param_1 + 0xc6) = *(undefined1 *)((longlong)param_2 + 0xc6);
  *(undefined1 *)((longlong)param_1 + 199) = *(undefined1 *)((longlong)param_2 + 199);
  *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)((longlong)param_1 + 0xc9) = *(undefined1 *)((longlong)param_2 + 0xc9);
  *(undefined1 *)((longlong)param_1 + 0xca) = *(undefined1 *)((longlong)param_2 + 0xca);
  *(undefined1 *)((longlong)param_1 + 0xcb) = *(undefined1 *)((longlong)param_2 + 0xcb);
  *(undefined1 *)(param_1 + 0x33) = *(undefined1 *)(param_2 + 0x33);
  *(undefined1 *)((longlong)param_1 + 0xcd) = *(undefined1 *)((longlong)param_2 + 0xcd);
  *(undefined1 *)((longlong)param_1 + 0xce) = *(undefined1 *)((longlong)param_2 + 0xce);
  *(undefined1 *)((longlong)param_1 + 0xcf) = *(undefined1 *)((longlong)param_2 + 0xcf);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x34);
  *(undefined1 *)((longlong)param_1 + 0xd1) = *(undefined1 *)((longlong)param_2 + 0xd1);
  *(undefined1 *)((longlong)param_1 + 0xd2) = *(undefined1 *)((longlong)param_2 + 0xd2);
  *(undefined1 *)((longlong)param_1 + 0xd3) = *(undefined1 *)((longlong)param_2 + 0xd3);
  *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(param_2 + 0x35);
  *(undefined1 *)((longlong)param_1 + 0xd5) = *(undefined1 *)((longlong)param_2 + 0xd5);
  *(undefined1 *)((longlong)param_1 + 0xd6) = *(undefined1 *)((longlong)param_2 + 0xd6);
  *(undefined1 *)((longlong)param_1 + 0xd7) = *(undefined1 *)((longlong)param_2 + 0xd7);
  *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(param_2 + 0x36);
  *(undefined1 *)((longlong)param_1 + 0xd9) = *(undefined1 *)((longlong)param_2 + 0xd9);
  *(undefined1 *)((longlong)param_1 + 0xda) = *(undefined1 *)((longlong)param_2 + 0xda);
  *(undefined1 *)((longlong)param_1 + 0xdb) = *(undefined1 *)((longlong)param_2 + 0xdb);
  *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(param_2 + 0x37);
  *(undefined1 *)((longlong)param_1 + 0xdd) = *(undefined1 *)((longlong)param_2 + 0xdd);
  *(undefined1 *)((longlong)param_1 + 0xde) = *(undefined1 *)((longlong)param_2 + 0xde);
  *(undefined1 *)((longlong)param_1 + 0xdf) = *(undefined1 *)((longlong)param_2 + 0xdf);
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((longlong)param_1 + 0xe1) = *(undefined1 *)((longlong)param_2 + 0xe1);
  *(undefined1 *)((longlong)param_1 + 0xe2) = *(undefined1 *)((longlong)param_2 + 0xe2);
  *(undefined1 *)((longlong)param_1 + 0xe3) = *(undefined1 *)((longlong)param_2 + 0xe3);
  *(undefined1 *)(param_1 + 0x39) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((longlong)param_1 + 0xe5) = *(undefined1 *)((longlong)param_2 + 0xe5);
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xe6);
  *(undefined1 *)((longlong)param_1 + 0xe7) = *(undefined1 *)((longlong)param_2 + 0xe7);
  *(undefined1 *)(param_1 + 0x3a) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined1 *)((longlong)param_1 + 0xe9) = *(undefined1 *)((longlong)param_2 + 0xe9);
  *(undefined1 *)((longlong)param_1 + 0xea) = *(undefined1 *)((longlong)param_2 + 0xea);
  *(undefined1 *)((longlong)param_1 + 0xeb) = *(undefined1 *)((longlong)param_2 + 0xeb);
  *(undefined1 *)(param_1 + 0x3b) = *(undefined1 *)(param_2 + 0x3b);
  *(undefined1 *)((longlong)param_1 + 0xed) = *(undefined1 *)((longlong)param_2 + 0xed);
  *(undefined1 *)((longlong)param_1 + 0xee) = *(undefined1 *)((longlong)param_2 + 0xee);
  *(undefined1 *)((longlong)param_1 + 0xef) = *(undefined1 *)((longlong)param_2 + 0xef);
  *(undefined1 *)(param_1 + 0x3c) = *(undefined1 *)(param_2 + 0x3c);
  *(undefined1 *)((longlong)param_1 + 0xf1) = *(undefined1 *)((longlong)param_2 + 0xf1);
  *(undefined1 *)((longlong)param_1 + 0xf2) = *(undefined1 *)((longlong)param_2 + 0xf2);
  *(undefined1 *)((longlong)param_1 + 0xf3) = *(undefined1 *)((longlong)param_2 + 0xf3);
  *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_2 + 0x3d);
  *(undefined1 *)((longlong)param_1 + 0xf5) = *(undefined1 *)((longlong)param_2 + 0xf5);
  *(undefined1 *)((longlong)param_1 + 0xf6) = *(undefined1 *)((longlong)param_2 + 0xf6);
  *(undefined1 *)((longlong)param_1 + 0xf7) = *(undefined1 *)((longlong)param_2 + 0xf7);
  *(undefined1 *)(param_1 + 0x3e) = *(undefined1 *)(param_2 + 0x3e);
  *(undefined1 *)((longlong)param_1 + 0xf9) = *(undefined1 *)((longlong)param_2 + 0xf9);
  *(undefined1 *)((longlong)param_1 + 0xfa) = *(undefined1 *)((longlong)param_2 + 0xfa);
  *(undefined1 *)((longlong)param_1 + 0xfb) = *(undefined1 *)((longlong)param_2 + 0xfb);
  *(undefined1 *)(param_1 + 0x3f) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined1 *)((longlong)param_1 + 0xfd) = *(undefined1 *)((longlong)param_2 + 0xfd);
  *(undefined1 *)((longlong)param_1 + 0xfe) = *(undefined1 *)((longlong)param_2 + 0xfe);
  *(undefined1 *)((longlong)param_1 + 0xff) = *(undefined1 *)((longlong)param_2 + 0xff);
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_2 + 0x40);
  *(undefined1 *)((longlong)param_1 + 0x101) = *(undefined1 *)((longlong)param_2 + 0x101);
  *(undefined1 *)((longlong)param_1 + 0x102) = *(undefined1 *)((longlong)param_2 + 0x102);
  *(undefined1 *)((longlong)param_1 + 0x103) = *(undefined1 *)((longlong)param_2 + 0x103);
  *(undefined1 *)(param_1 + 0x41) = *(undefined1 *)(param_2 + 0x41);
  *(undefined1 *)((longlong)param_1 + 0x105) = *(undefined1 *)((longlong)param_2 + 0x105);
  *(undefined1 *)((longlong)param_1 + 0x106) = *(undefined1 *)((longlong)param_2 + 0x106);
  *(undefined1 *)((longlong)param_1 + 0x107) = *(undefined1 *)((longlong)param_2 + 0x107);
  *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(param_2 + 0x42);
  *(undefined1 *)((longlong)param_1 + 0x109) = *(undefined1 *)((longlong)param_2 + 0x109);
  *(undefined1 *)((longlong)param_1 + 0x10a) = *(undefined1 *)((longlong)param_2 + 0x10a);
  *(undefined1 *)((longlong)param_1 + 0x10b) = *(undefined1 *)((longlong)param_2 + 0x10b);
  *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(param_2 + 0x43);
  *(undefined1 *)((longlong)param_1 + 0x10d) = *(undefined1 *)((longlong)param_2 + 0x10d);
  *(undefined1 *)((longlong)param_1 + 0x10e) = *(undefined1 *)((longlong)param_2 + 0x10e);
  *(undefined1 *)((longlong)param_1 + 0x10f) = *(undefined1 *)((longlong)param_2 + 0x10f);
  *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)((longlong)param_1 + 0x111) = *(undefined1 *)((longlong)param_2 + 0x111);
  *(undefined1 *)((longlong)param_1 + 0x112) = *(undefined1 *)((longlong)param_2 + 0x112);
  *(undefined1 *)((longlong)param_1 + 0x113) = *(undefined1 *)((longlong)param_2 + 0x113);
  *(undefined1 *)(param_1 + 0x45) = *(undefined1 *)(param_2 + 0x45);
  *(undefined1 *)((longlong)param_1 + 0x115) = *(undefined1 *)((longlong)param_2 + 0x115);
  *(undefined1 *)((longlong)param_1 + 0x116) = *(undefined1 *)((longlong)param_2 + 0x116);
  *(undefined1 *)((longlong)param_1 + 0x117) = *(undefined1 *)((longlong)param_2 + 0x117);
  *(undefined1 *)(param_1 + 0x46) = *(undefined1 *)(param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x119) = *(undefined1 *)((longlong)param_2 + 0x119);
  *(undefined1 *)((longlong)param_1 + 0x11a) = *(undefined1 *)((longlong)param_2 + 0x11a);
  *(undefined1 *)((longlong)param_1 + 0x11b) = *(undefined1 *)((longlong)param_2 + 0x11b);
  *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)(param_2 + 0x47);
  *(undefined1 *)((longlong)param_1 + 0x11d) = *(undefined1 *)((longlong)param_2 + 0x11d);
  *(undefined1 *)((longlong)param_1 + 0x11e) = *(undefined1 *)((longlong)param_2 + 0x11e);
  *(undefined1 *)((longlong)param_1 + 0x11f) = *(undefined1 *)((longlong)param_2 + 0x11f);
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_2 + 0x48);
  *(undefined1 *)((longlong)param_1 + 0x121) = *(undefined1 *)((longlong)param_2 + 0x121);
  *(undefined1 *)((longlong)param_1 + 0x122) = *(undefined1 *)((longlong)param_2 + 0x122);
  *(undefined1 *)((longlong)param_1 + 0x123) = *(undefined1 *)((longlong)param_2 + 0x123);
  *(undefined1 *)(param_1 + 0x49) = *(undefined1 *)(param_2 + 0x49);
  *(undefined1 *)((longlong)param_1 + 0x125) = *(undefined1 *)((longlong)param_2 + 0x125);
  *(undefined1 *)((longlong)param_1 + 0x126) = *(undefined1 *)((longlong)param_2 + 0x126);
  *(undefined1 *)((longlong)param_1 + 0x127) = *(undefined1 *)((longlong)param_2 + 0x127);
  *(undefined1 *)(param_1 + 0x4a) = *(undefined1 *)(param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x129) = *(undefined1 *)((longlong)param_2 + 0x129);
  *(undefined1 *)((longlong)param_1 + 0x12a) = *(undefined1 *)((longlong)param_2 + 0x12a);
  *(undefined1 *)((longlong)param_1 + 299) = *(undefined1 *)((longlong)param_2 + 299);
  *(undefined1 *)(param_1 + 0x4b) = *(undefined1 *)(param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x12d) = *(undefined1 *)((longlong)param_2 + 0x12d);
  *(undefined1 *)((longlong)param_1 + 0x12e) = *(undefined1 *)((longlong)param_2 + 0x12e);
  *(undefined1 *)((longlong)param_1 + 0x12f) = *(undefined1 *)((longlong)param_2 + 0x12f);
  *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_2 + 0x4c);
  *(undefined1 *)((longlong)param_1 + 0x131) = *(undefined1 *)((longlong)param_2 + 0x131);
  *(undefined1 *)((longlong)param_1 + 0x132) = *(undefined1 *)((longlong)param_2 + 0x132);
  *(undefined1 *)((longlong)param_1 + 0x133) = *(undefined1 *)((longlong)param_2 + 0x133);
  *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x135) = *(undefined1 *)((longlong)param_2 + 0x135);
  *(undefined1 *)((longlong)param_1 + 0x136) = *(undefined1 *)((longlong)param_2 + 0x136);
  *(undefined1 *)((longlong)param_1 + 0x137) = *(undefined1 *)((longlong)param_2 + 0x137);
  *(undefined1 *)(param_1 + 0x4e) = *(undefined1 *)(param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x139) = *(undefined1 *)((longlong)param_2 + 0x139);
  *(undefined1 *)((longlong)param_1 + 0x13a) = *(undefined1 *)((longlong)param_2 + 0x13a);
  *(undefined1 *)((longlong)param_1 + 0x13b) = *(undefined1 *)((longlong)param_2 + 0x13b);
  *(undefined1 *)(param_1 + 0x4f) = *(undefined1 *)(param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x13d) = *(undefined1 *)((longlong)param_2 + 0x13d);
  *(undefined1 *)((longlong)param_1 + 0x13e) = *(undefined1 *)((longlong)param_2 + 0x13e);
  *(undefined1 *)((longlong)param_1 + 0x13f) = *(undefined1 *)((longlong)param_2 + 0x13f);
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_2 + 0x50);
  *(undefined1 *)((longlong)param_1 + 0x141) = *(undefined1 *)((longlong)param_2 + 0x141);
  *(undefined1 *)((longlong)param_1 + 0x142) = *(undefined1 *)((longlong)param_2 + 0x142);
  *(undefined1 *)((longlong)param_1 + 0x143) = *(undefined1 *)((longlong)param_2 + 0x143);
  *(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x145) = *(undefined1 *)((longlong)param_2 + 0x145);
  *(undefined1 *)((longlong)param_1 + 0x146) = *(undefined1 *)((longlong)param_2 + 0x146);
  *(undefined1 *)((longlong)param_1 + 0x147) = *(undefined1 *)((longlong)param_2 + 0x147);
  *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x149) = *(undefined1 *)((longlong)param_2 + 0x149);
  *(undefined1 *)((longlong)param_1 + 0x14a) = *(undefined1 *)((longlong)param_2 + 0x14a);
  *(undefined1 *)((longlong)param_1 + 0x14b) = *(undefined1 *)((longlong)param_2 + 0x14b);
  *(undefined1 *)(param_1 + 0x53) = *(undefined1 *)(param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x14d) = *(undefined1 *)((longlong)param_2 + 0x14d);
  *(undefined1 *)((longlong)param_1 + 0x14e) = *(undefined1 *)((longlong)param_2 + 0x14e);
  *(undefined1 *)((longlong)param_1 + 0x14f) = *(undefined1 *)((longlong)param_2 + 0x14f);
  *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((longlong)param_1 + 0x151) = *(undefined1 *)((longlong)param_2 + 0x151);
  *(undefined1 *)((longlong)param_1 + 0x152) = *(undefined1 *)((longlong)param_2 + 0x152);
  *(undefined1 *)((longlong)param_1 + 0x153) = *(undefined1 *)((longlong)param_2 + 0x153);
  *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)(param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x155) = *(undefined1 *)((longlong)param_2 + 0x155);
  *(undefined1 *)((longlong)param_1 + 0x156) = *(undefined1 *)((longlong)param_2 + 0x156);
  *(undefined1 *)((longlong)param_1 + 0x157) = *(undefined1 *)((longlong)param_2 + 0x157);
  *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_2 + 0x56);
  *(undefined1 *)((longlong)param_1 + 0x159) = *(undefined1 *)((longlong)param_2 + 0x159);
  *(undefined1 *)((longlong)param_1 + 0x15a) = *(undefined1 *)((longlong)param_2 + 0x15a);
  *(undefined1 *)((longlong)param_1 + 0x15b) = *(undefined1 *)((longlong)param_2 + 0x15b);
  *(undefined1 *)(param_1 + 0x57) = *(undefined1 *)(param_2 + 0x57);
  *(undefined1 *)((longlong)param_1 + 0x15d) = *(undefined1 *)((longlong)param_2 + 0x15d);
  *(undefined1 *)((longlong)param_1 + 0x15e) = *(undefined1 *)((longlong)param_2 + 0x15e);
  *(undefined1 *)((longlong)param_1 + 0x15f) = *(undefined1 *)((longlong)param_2 + 0x15f);
  *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_2 + 0x58);
  *(undefined1 *)((longlong)param_1 + 0x161) = *(undefined1 *)((longlong)param_2 + 0x161);
  *(undefined1 *)((longlong)param_1 + 0x162) = *(undefined1 *)((longlong)param_2 + 0x162);
  *(undefined1 *)((longlong)param_1 + 0x163) = *(undefined1 *)((longlong)param_2 + 0x163);
  *(undefined1 *)(param_1 + 0x59) = *(undefined1 *)(param_2 + 0x59);
  *(undefined1 *)((longlong)param_1 + 0x165) = *(undefined1 *)((longlong)param_2 + 0x165);
  *(undefined1 *)((longlong)param_1 + 0x166) = *(undefined1 *)((longlong)param_2 + 0x166);
  *(undefined1 *)((longlong)param_1 + 0x167) = *(undefined1 *)((longlong)param_2 + 0x167);
  *(undefined1 *)(param_1 + 0x5a) = *(undefined1 *)(param_2 + 0x5a);
  *(undefined1 *)((longlong)param_1 + 0x169) = *(undefined1 *)((longlong)param_2 + 0x169);
  *(undefined1 *)((longlong)param_1 + 0x16a) = *(undefined1 *)((longlong)param_2 + 0x16a);
  *(undefined1 *)((longlong)param_1 + 0x16b) = *(undefined1 *)((longlong)param_2 + 0x16b);
  *(undefined1 *)(param_1 + 0x5b) = *(undefined1 *)(param_2 + 0x5b);
  *(undefined1 *)((longlong)param_1 + 0x16d) = *(undefined1 *)((longlong)param_2 + 0x16d);
  *(undefined1 *)((longlong)param_1 + 0x16e) = *(undefined1 *)((longlong)param_2 + 0x16e);
  *(undefined1 *)((longlong)param_1 + 0x16f) = *(undefined1 *)((longlong)param_2 + 0x16f);
  *(undefined1 *)(param_1 + 0x5c) = *(undefined1 *)(param_2 + 0x5c);
  *(undefined1 *)((longlong)param_1 + 0x171) = *(undefined1 *)((longlong)param_2 + 0x171);
  *(undefined1 *)((longlong)param_1 + 0x172) = *(undefined1 *)((longlong)param_2 + 0x172);
  *(undefined1 *)((longlong)param_1 + 0x173) = *(undefined1 *)((longlong)param_2 + 0x173);
  *(undefined1 *)(param_1 + 0x5d) = *(undefined1 *)(param_2 + 0x5d);
  *(undefined1 *)((longlong)param_1 + 0x175) = *(undefined1 *)((longlong)param_2 + 0x175);
  *(undefined1 *)((longlong)param_1 + 0x176) = *(undefined1 *)((longlong)param_2 + 0x176);
  *(undefined1 *)((longlong)param_1 + 0x177) = *(undefined1 *)((longlong)param_2 + 0x177);
  *(undefined1 *)(param_1 + 0x5e) = *(undefined1 *)(param_2 + 0x5e);
  *(undefined1 *)((longlong)param_1 + 0x179) = *(undefined1 *)((longlong)param_2 + 0x179);
  *(undefined1 *)((longlong)param_1 + 0x17a) = *(undefined1 *)((longlong)param_2 + 0x17a);
  *(undefined1 *)((longlong)param_1 + 0x17b) = *(undefined1 *)((longlong)param_2 + 0x17b);
  *(undefined1 *)(param_1 + 0x5f) = *(undefined1 *)(param_2 + 0x5f);
  *(undefined1 *)((longlong)param_1 + 0x17d) = *(undefined1 *)((longlong)param_2 + 0x17d);
  *(undefined1 *)((longlong)param_1 + 0x17e) = *(undefined1 *)((longlong)param_2 + 0x17e);
  *(undefined1 *)((longlong)param_1 + 0x17f) = *(undefined1 *)((longlong)param_2 + 0x17f);
  *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
  *(undefined1 *)((longlong)param_1 + 0x181) = *(undefined1 *)((longlong)param_2 + 0x181);
  *(undefined1 *)((longlong)param_1 + 0x182) = *(undefined1 *)((longlong)param_2 + 0x182);
  *(undefined1 *)((longlong)param_1 + 0x183) = *(undefined1 *)((longlong)param_2 + 0x183);
  *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_2 + 0x61);
  *(undefined1 *)((longlong)param_1 + 0x185) = *(undefined1 *)((longlong)param_2 + 0x185);
  *(undefined1 *)((longlong)param_1 + 0x186) = *(undefined1 *)((longlong)param_2 + 0x186);
  *(undefined1 *)((longlong)param_1 + 0x187) = *(undefined1 *)((longlong)param_2 + 0x187);
  *(undefined1 *)(param_1 + 0x62) = *(undefined1 *)(param_2 + 0x62);
  *(undefined1 *)((longlong)param_1 + 0x189) = *(undefined1 *)((longlong)param_2 + 0x189);
  *(undefined1 *)((longlong)param_1 + 0x18a) = *(undefined1 *)((longlong)param_2 + 0x18a);
  *(undefined1 *)((longlong)param_1 + 0x18b) = *(undefined1 *)((longlong)param_2 + 0x18b);
  *(undefined1 *)(param_1 + 99) = *(undefined1 *)(param_2 + 99);
  *(undefined1 *)((longlong)param_1 + 0x18d) = *(undefined1 *)((longlong)param_2 + 0x18d);
  *(undefined1 *)((longlong)param_1 + 0x18e) = *(undefined1 *)((longlong)param_2 + 0x18e);
  *(undefined1 *)((longlong)param_1 + 399) = *(undefined1 *)((longlong)param_2 + 399);
  *(undefined1 *)(param_1 + 100) = *(undefined1 *)(param_2 + 100);
  *(undefined1 *)((longlong)param_1 + 0x191) = *(undefined1 *)((longlong)param_2 + 0x191);
  *(undefined1 *)((longlong)param_1 + 0x192) = *(undefined1 *)((longlong)param_2 + 0x192);
  *(undefined1 *)((longlong)param_1 + 0x193) = *(undefined1 *)((longlong)param_2 + 0x193);
  *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x195) = *(undefined1 *)((longlong)param_2 + 0x195);
  *(undefined1 *)((longlong)param_1 + 0x196) = *(undefined1 *)((longlong)param_2 + 0x196);
  *(undefined1 *)((longlong)param_1 + 0x197) = *(undefined1 *)((longlong)param_2 + 0x197);
  *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2 + 0x66);
  *(undefined1 *)((longlong)param_1 + 0x199) = *(undefined1 *)((longlong)param_2 + 0x199);
  *(undefined1 *)((longlong)param_1 + 0x19a) = *(undefined1 *)((longlong)param_2 + 0x19a);
  *(undefined1 *)((longlong)param_1 + 0x19b) = *(undefined1 *)((longlong)param_2 + 0x19b);
  *(undefined1 *)(param_1 + 0x67) = *(undefined1 *)(param_2 + 0x67);
  *(undefined1 *)((longlong)param_1 + 0x19d) = *(undefined1 *)((longlong)param_2 + 0x19d);
  *(undefined1 *)((longlong)param_1 + 0x19e) = *(undefined1 *)((longlong)param_2 + 0x19e);
  *(undefined1 *)((longlong)param_1 + 0x19f) = *(undefined1 *)((longlong)param_2 + 0x19f);
  *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(param_2 + 0x68);
  *(undefined1 *)((longlong)param_1 + 0x1a1) = *(undefined1 *)((longlong)param_2 + 0x1a1);
  *(undefined1 *)((longlong)param_1 + 0x1a2) = *(undefined1 *)((longlong)param_2 + 0x1a2);
  *(undefined1 *)((longlong)param_1 + 0x1a3) = *(undefined1 *)((longlong)param_2 + 0x1a3);
  *(undefined1 *)(param_1 + 0x69) = *(undefined1 *)(param_2 + 0x69);
  *(undefined1 *)((longlong)param_1 + 0x1a5) = *(undefined1 *)((longlong)param_2 + 0x1a5);
  *(undefined1 *)((longlong)param_1 + 0x1a6) = *(undefined1 *)((longlong)param_2 + 0x1a6);
  *(undefined1 *)((longlong)param_1 + 0x1a7) = *(undefined1 *)((longlong)param_2 + 0x1a7);
  *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined1 *)((longlong)param_1 + 0x1a9) = *(undefined1 *)((longlong)param_2 + 0x1a9);
  *(undefined1 *)((longlong)param_1 + 0x1aa) = *(undefined1 *)((longlong)param_2 + 0x1aa);
  *(undefined1 *)((longlong)param_1 + 0x1ab) = *(undefined1 *)((longlong)param_2 + 0x1ab);
  *(undefined1 *)(param_1 + 0x6b) = *(undefined1 *)(param_2 + 0x6b);
  *(undefined1 *)((longlong)param_1 + 0x1ad) = *(undefined1 *)((longlong)param_2 + 0x1ad);
  *(undefined1 *)((longlong)param_1 + 0x1ae) = *(undefined1 *)((longlong)param_2 + 0x1ae);
  *(undefined1 *)((longlong)param_1 + 0x1af) = *(undefined1 *)((longlong)param_2 + 0x1af);
  *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(param_2 + 0x6c);
  *(undefined1 *)((longlong)param_1 + 0x1b1) = *(undefined1 *)((longlong)param_2 + 0x1b1);
  *(undefined1 *)((longlong)param_1 + 0x1b2) = *(undefined1 *)((longlong)param_2 + 0x1b2);
  *(undefined1 *)((longlong)param_1 + 0x1b3) = *(undefined1 *)((longlong)param_2 + 0x1b3);
  *(undefined1 *)(param_1 + 0x6d) = *(undefined1 *)(param_2 + 0x6d);
  *(undefined1 *)((longlong)param_1 + 0x1b5) = *(undefined1 *)((longlong)param_2 + 0x1b5);
  *(undefined1 *)((longlong)param_1 + 0x1b6) = *(undefined1 *)((longlong)param_2 + 0x1b6);
  *(undefined1 *)((longlong)param_1 + 0x1b7) = *(undefined1 *)((longlong)param_2 + 0x1b7);
  *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(param_2 + 0x6e);
  *(undefined1 *)((longlong)param_1 + 0x1b9) = *(undefined1 *)((longlong)param_2 + 0x1b9);
  *(undefined1 *)((longlong)param_1 + 0x1ba) = *(undefined1 *)((longlong)param_2 + 0x1ba);
  *(undefined1 *)((longlong)param_1 + 0x1bb) = *(undefined1 *)((longlong)param_2 + 0x1bb);
  *(undefined1 *)(param_1 + 0x6f) = *(undefined1 *)(param_2 + 0x6f);
  *(undefined1 *)((longlong)param_1 + 0x1bd) = *(undefined1 *)((longlong)param_2 + 0x1bd);
  *(undefined1 *)((longlong)param_1 + 0x1be) = *(undefined1 *)((longlong)param_2 + 0x1be);
  *(undefined1 *)((longlong)param_1 + 0x1bf) = *(undefined1 *)((longlong)param_2 + 0x1bf);
  uVar1 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_2 + 0x70) = 0;
  plVar2 = *(longlong **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  uVar1 = *(undefined8 *)(param_2 + 0x74);
  *(undefined8 *)(param_1 + 0x72) = *(undefined8 *)(param_2 + 0x72);
  *(undefined8 *)(param_1 + 0x74) = uVar1;
  param_1[0x76] = param_2[0x76];
  param_1[0x77] = param_2[0x77];
  uVar1 = *(undefined8 *)(param_2 + 0x7a);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x7a) = uVar1;
  *(undefined1 *)(param_1 + 0x7c) = *(undefined1 *)(param_2 + 0x7c);
  param_1[0x7d] = param_2[0x7d];
  return param_1;
}




/* FUN_18066db80 @ 0x18066db80 */

undefined8 * FUN_18066db80(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  param_1[7] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 3;
  FUN_18066f2b0(param_1 + 0x20);
  param_1[0x1f] = 0;
  param_1[8] = 0;
  *param_1 = 0;
  FUN_18066e460(param_1);
  return param_1;
}




/* FUN_18066dc10 @ 0x18066dc10 */

void FUN_18066dc10(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar5;
  ulonglong uVar4;
  
  plVar1 = (longlong *)param_1[8];
  if (plVar1 != (longlong *)0x0) {
    if (plVar1[0x11] != 0) {
      FUN_18074b280();
    }
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(plVar1);
  }
  uVar4 = 0;
  param_1[8] = 0;
  FUN_1806151d0(*param_1);
  *param_1 = 0;
  plVar1 = param_1 + 2;
  lVar2 = *plVar1;
  uVar5 = uVar4;
  if (param_1[3] - lVar2 >> 3 != 0) {
    do {
      FUN_1806151d0(*(undefined8 *)(uVar5 + *plVar1));
      *(undefined8 *)(uVar5 + *plVar1) = 0;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      lVar2 = *plVar1;
      uVar5 = uVar5 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[3] - lVar2 >> 3));
  }
  param_1[3] = lVar2;
  FUN_18066f400(param_1 + 0x20);
  if (param_1[0x1a] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18066dd30 @ 0x18066dd30 */

undefined8 FUN_18066dd30(longlong *param_1,longlong param_2,undefined8 param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *local_res8;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  uVar7 = 0xfffffffffffffffe;
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + 0x30) == *(int *)(param_2 + 0x30)) {
      return 0;
    }
    plVar1 = *(longlong **)param_1[0x1f];
    local_res8 = plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = *(longlong **)param_1[0x1f];
    plVar8 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = *(longlong **)param_1[0x1f];
    plVar9 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    FUN_180346f50(plVar1,*(undefined8 *)(plVar2[0x3b] + -8 + (plVar3[0x3c] - plVar3[0x3b] >> 3) * 8)
                  ,0,0,0,0x3e9,7,uVar7,plVar8,plVar9);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
    }
  }
  lVar5 = *param_1;
  if (lVar5 == 0) {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x2f8,8,3);
    lVar5 = FUN_18066db80(uVar7);
    *param_1 = lVar5;
  }
  FUN_18066a6e0(lVar5,param_2);
  lVar5 = *param_1;
  *(undefined2 *)(lVar5 + 8) = 0;
  lVar5 = *(longlong *)(lVar5 + 0xf8);
  if (lVar5 != 0) {
    *(undefined1 *)(lVar5 + 0x126) = 1;
  }
  local_res8 = (longlong *)0x0;
  lVar5 = *param_1;
  lVar6 = FUN_1806d3f00(param_1[0x1f],lVar5 + 0x100,
                        (longlong)*(int *)(lVar5 + 0xf0) * 0xa0 + *(longlong *)(lVar5 + 0xd0),
                        &local_res8);
  lVar5 = *param_1;
  if (((*(uint *)((longlong)*(int *)(lVar5 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar5 + 0xd0)) >> 8
       & 1) == 0) || (0 < *(short *)(lVar5 + 8))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(lVar6 + 0x126) = uVar4;
  *(longlong *)(*param_1 + 0xf8) = lVar6;
  *(undefined1 *)(lVar6 + 0x88) = param_4;
  if (*(longlong *)(lVar6 + 8) != 0) {
    FUN_1806dab10(*(longlong *)(lVar6 + 8),0xff);
  }
  return 1;
}




/* FUN_18066df90 @ 0x18066df90 */

void FUN_18066df90(longlong *param_1,longlong param_2,short param_3,undefined8 param_4,
                  undefined1 param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *local_res8;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  uVar7 = 0xfffffffffffffffe;
  lVar5 = *param_1;
  if (lVar5 == 0) {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x2f8,8,3);
    lVar5 = FUN_18066db80(uVar7);
    *param_1 = lVar5;
    FUN_18066a6e0(lVar5,param_2);
    lVar5 = *param_1;
    *(short *)(lVar5 + 8) = param_3;
    lVar5 = *(longlong *)(lVar5 + 0xf8);
    if (lVar5 != 0) {
      *(bool *)(lVar5 + 0x126) = param_3 < 1;
    }
    lVar5 = param_1[0x1f];
  }
  else {
    if ((0 < *(short *)(lVar5 + 8)) || (*(int *)(lVar5 + 0x30) == *(int *)(param_2 + 0x30))) {
      param_3 = *(short *)(lVar5 + 8) + param_3;
      *(short *)(lVar5 + 8) = param_3;
      if (*(longlong *)(lVar5 + 0xf8) == 0) {
        return;
      }
      *(bool *)(*(longlong *)(lVar5 + 0xf8) + 0x126) = param_3 < 1;
      return;
    }
    FUN_18066a6e0();
    lVar5 = *param_1;
    *(short *)(lVar5 + 8) = param_3;
    lVar5 = *(longlong *)(lVar5 + 0xf8);
    if (lVar5 != 0) {
      *(bool *)(lVar5 + 0x126) = param_3 < 1;
    }
    plVar1 = *(longlong **)param_1[0x1f];
    local_res8 = plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = *(longlong **)param_1[0x1f];
    plVar8 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = *(longlong **)param_1[0x1f];
    plVar9 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    FUN_180346f50(plVar1,*(undefined8 *)(plVar2[0x3b] + -8 + (plVar3[0x3c] - plVar3[0x3b] >> 3) * 8)
                  ,0,0,0,0x3e9,7,uVar7,plVar8,plVar9);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
    }
    lVar5 = param_1[0x1f];
  }
  local_res8 = (longlong *)0x0;
  lVar6 = *param_1;
  lVar6 = FUN_1806d3f00(lVar5,lVar6 + 0x100,
                        (longlong)*(int *)(lVar6 + 0xf0) * 0xa0 + *(longlong *)(lVar6 + 0xd0),
                        &local_res8);
  lVar5 = *param_1;
  if (((*(uint *)((longlong)*(int *)(lVar5 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar5 + 0xd0)) >> 8
       & 1) == 0) || (0 < *(short *)(lVar5 + 8))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(lVar6 + 0x126) = uVar4;
  *(longlong *)(*param_1 + 0xf8) = lVar6;
  *(undefined1 *)(lVar6 + 0x88) = param_5;
  if (*(longlong *)(lVar6 + 8) != 0) {
    FUN_1806dab10(*(longlong *)(lVar6 + 8),0xff);
  }
  return;
}




/* FUN_18066e250 @ 0x18066e250 */

undefined8 FUN_18066e250(longlong param_1)

{
  char cVar1;
  
  if (0 < *(int *)(param_1 + 0x30)) {
    if (((*(uint *)((longlong)*(int *)(param_1 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(param_1 + 0xd0)
                   ) >> 9 & 1) == 0) || (0 < *(short *)(param_1 + 8))) {
      cVar1 = FUN_180617850();
      if ((cVar1 == '\0') || (0 < *(short *)(param_1 + 8))) {
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_18066e2b0 @ 0x18066e2b0 */

ulonglong FUN_18066e2b0(longlong param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = (int)((*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0)) / 0xa0);
  piVar2 = (int *)0x0;
  if (0 < iVar1) {
    piVar2 = (int *)(*(longlong *)(param_1 + 0xd0) + 100);
    do {
      if (((piVar2[-2] == 0x10) && ((param_2 >> 0x18 & 1) != 0)) ||
         ((~*(byte *)((longlong)*piVar2 * 0x170 + 0x140 + DAT_180da4ce0) & 2) != 0)) {
        return CONCAT71((int7)((ulonglong)piVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 0x28;
    } while (iVar3 < iVar1);
  }
  return (ulonglong)piVar2 & 0xffffffffffffff00;
}




/* FUN_18066e330 @ 0x18066e330 */

void FUN_18066e330(longlong param_1,short param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(short *)(param_1 + 10) != param_2) {
    lVar1 = *(longlong *)(param_1 + 0xf8);
    *(short *)(param_1 + 10) = param_2;
    if (lVar1 != 0) {
      lVar2 = (longlong)*(int *)(param_1 + 0xf0) * 0xa0 + *(longlong *)(param_1 + 0xd0);
      if (((*(uint *)(lVar2 + 0x50) >> 8 & 1) != 0) &&
         (((param_3 != '\0' && (param_2 < *(short *)(lVar2 + 0x96))) ||
          (*(short *)(param_1 + 8) < 1)))) {
        *(undefined1 *)(lVar1 + 0x126) = 1;
        return;
      }
      *(undefined1 *)(lVar1 + 0x126) = 0;
    }
  }
  return;
}




/* FUN_18066e3a0 @ 0x18066e3a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18066e3a0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  undefined4 uVar18;
  
  iVar1 = *(int *)((longlong)*(int *)(param_1 + 0xf0) * 0xa0 + 0x5c + *(longlong *)(param_1 + 0xd0))
  ;
  uVar7 = _DAT_180af7eb0;
  uVar8 = _UNK_180af7eb4;
  uVar9 = _UNK_180af7eb8;
  uVar10 = _UNK_180af7ebc;
  uVar11 = _DAT_180b278f0;
  uVar12 = _UNK_180b278f4;
  uVar13 = _UNK_180b278f8;
  uVar14 = _UNK_180b278fc;
  uVar15 = _DAT_180aea020;
  uVar16 = _UNK_180aea024;
  uVar17 = _UNK_180aea028;
  uVar18 = _UNK_180aea02c;
  if ((1 < iVar1 - 0xcU) &&
     (uVar7 = _DAT_180b27860, uVar8 = _UNK_180b27864, uVar9 = _UNK_180b27868,
     uVar10 = _UNK_180b2786c, uVar11 = _DAT_180af7eb0, uVar12 = _UNK_180af7eb4,
     uVar13 = _UNK_180af7eb8, uVar14 = _UNK_180af7ebc, uVar15 = PTR_180ae2530._0_4_,
     uVar16 = PTR_180ae2530._4_4_, uVar17 = _UNK_180ae2538, uVar18 = _UNK_180ae253c, iVar1 != 0x15))
  {
    if (iVar1 != 0x16) {
      uVar4 = CONCAT44(_UNK_180af7ebc,_UNK_180af7eb8);
      uVar5 = CONCAT44(_UNK_180b278f4,_DAT_180b278f0);
      uVar6 = CONCAT44(_UNK_180b278fc,_UNK_180b278f8);
      uVar2 = CONCAT44(_UNK_180aea024,_DAT_180aea020);
      uVar3 = CONCAT44(_UNK_180aea02c,_UNK_180aea028);
      *param_2 = CONCAT44(_UNK_180af7eb4,_DAT_180af7eb0);
      param_2[1] = uVar4;
      param_2[2] = uVar5;
      param_2[3] = uVar6;
      param_2[4] = uVar2;
      param_2[5] = uVar3;
      param_2[6] = 0;
      param_2[7] = 0;
      return param_2;
    }
    uVar6 = CONCAT44(_UNK_180b2786c,_UNK_180b27868);
    uVar4 = CONCAT44(_UNK_180af7eb4,_DAT_180af7eb0);
    uVar5 = CONCAT44(_UNK_180af7ebc,_UNK_180af7eb8);
    uVar2 = CONCAT44(PTR_180ae2530._4_4_,PTR_180ae2530._0_4_);
    uVar3 = CONCAT44(_UNK_180ae253c,_UNK_180ae2538);
    *param_2 = CONCAT44(_UNK_180b27864,_DAT_180b27860);
    param_2[1] = uVar6;
    param_2[2] = uVar4;
    param_2[3] = uVar5;
    param_2[4] = uVar2;
    param_2[5] = uVar3;
    param_2[6] = 0;
    param_2[7] = 0;
    return param_2;
  }
  *(undefined4 *)param_2 = uVar7;
  *(undefined4 *)((longlong)param_2 + 4) = uVar8;
  *(undefined4 *)(param_2 + 1) = uVar9;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar10;
  *(undefined4 *)(param_2 + 2) = uVar11;
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar12;
  *(undefined4 *)(param_2 + 3) = uVar13;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar14;
  *(undefined4 *)(param_2 + 4) = uVar15;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar16;
  *(undefined4 *)(param_2 + 5) = uVar17;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar18;
  param_2[6] = 0;
  param_2[7] = 0;
  return param_2;
}




/* FUN_18066e460 @ 0x18066e460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066e460(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar6;
  ulonglong uVar5;
  
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  param_1[0x1b] = param_1[0x1a];
  uVar5 = 0;
  *(undefined2 *)((longlong)param_1 + 10) = 0;
  param_1[0x17] = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  plVar1 = (longlong *)param_1[7];
  param_1[7] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[8];
  if (plVar1 != (longlong *)0x0) {
    if (plVar1[0x11] != 0) {
      FUN_18074b280();
    }
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(plVar1);
  }
  param_1[8] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  lVar3 = *param_1;
  if (lVar3 != 0) {
    FUN_18066dc10(lVar3);
    FUN_18074b280(lVar3);
  }
  *param_1 = 0;
  lVar3 = param_1[2];
  uVar6 = uVar5;
  if (param_1[3] - lVar3 >> 3 != 0) {
    do {
      lVar3 = *(longlong *)(uVar6 + lVar3);
      if (lVar3 != 0) {
        FUN_18066dc10(lVar3);
        FUN_18074b280(lVar3);
      }
      *(undefined8 *)(uVar6 + param_1[2]) = 0;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar3 = param_1[2];
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_1[3] - lVar3 >> 3));
  }
  param_1[3] = lVar3;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((longlong)param_1 + 0xcc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0xc4) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 100) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x74) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x7c) = uVar2;
  uVar2 = _UNK_180ae2698;
  *(undefined8 *)((longlong)param_1 + 0x84) = _DAT_180ae2690;
  *(undefined8 *)((longlong)param_1 + 0x8c) = uVar2;
  uVar2 = _UNK_180ae26a8;
  *(undefined8 *)((longlong)param_1 + 0x94) = _DAT_180ae26a0;
  *(undefined8 *)((longlong)param_1 + 0x9c) = uVar2;
  return;
}




/* FUN_18066e620 @ 0x18066e620 */

void FUN_18066e620(longlong param_1,char param_2,undefined8 param_3,undefined1 param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  if ((*(byte *)((longlong)*(int *)(param_1 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(param_1 + 0xd0))
       >> 1 & 1) != 0) {
    uVar4 = DAT_180b26e1c;
    if (*(short *)(param_1 + 10) < 1) {
      uVar4 = 0;
    }
    if (*(longlong *)(param_1 + 0xf8) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0xf8) + 0x90) = uVar4;
    }
  }
  lVar2 = *(longlong *)(param_1 + 0xf8);
  if (lVar2 != 0) {
    lVar3 = lVar2;
    if ((param_2 != '\0') && (cVar1 = FUN_180617850(), cVar1 != '\0')) {
      *(float *)(lVar2 + 0x98) = (float)(8 - *(short *)(param_1 + 8));
      lVar3 = *(longlong *)(param_1 + 0xf8);
    }
    FUN_1806dab40(lVar3,param_2,0,param_3,param_3,param_4);
  }
  return;
}




/* load_collision_body_description @ 0x18066e700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
load_collision_body_description(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  undefined1 *puVar7;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  longlong local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined8 *puVar8;
  
  if (param_1 != 0) {
    dump_size_accumulate(param_1,param_1,param_3,param_4,0xfffffffffffffffe);
    if (*(longlong *)(param_1 + 0xb8) != 0) {
      local_70 = 0;
      lStack_68 = 0;
      puVar3 = (undefined8 *)0x0;
      local_60 = 0;
      local_58 = 3;
      FUN_18066e9d0(param_1,&local_70);
      lVar1 = local_70;
      uVar11 = lStack_68 - local_70 >> 4;
      if (2 < uVar11) {
        fStack_10 = 0.0;
        uVar6 = 0;
        uVar10 = (uint)uVar11;
        if ((0 < (int)uVar10) && (7 < uVar10)) {
          fVar13 = 0.0;
          fVar14 = 0.0;
          fVar15 = 0.0;
          fVar16 = 0.0;
          fVar17 = 0.0;
          fVar18 = 0.0;
          fVar19 = 0.0;
          fVar20 = 0.0;
          uVar4 = uVar10 & 0x80000007;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
          }
          pfVar5 = (float *)(local_70 + 0x28);
          puVar8 = puVar3;
          do {
            fVar13 = fVar13 + pfVar5[-8];
            fVar14 = fVar14 + pfVar5[-4];
            fVar15 = fVar15 + *pfVar5;
            fVar16 = fVar16 + pfVar5[4];
            fVar17 = fVar17 + pfVar5[8];
            fVar18 = fVar18 + pfVar5[0xc];
            fVar19 = fVar19 + pfVar5[0x10];
            fVar20 = fVar20 + pfVar5[0x14];
            uVar6 = (int)puVar8 + 8;
            puVar8 = (undefined8 *)(ulonglong)uVar6;
            puVar3 = puVar3 + 1;
            pfVar5 = pfVar5 + 0x20;
          } while ((longlong)puVar3 < (longlong)(int)(uVar10 - uVar4));
          fStack_10 = fVar15 + fVar19 + fVar13 + fVar17 + fVar16 + fVar20 + fVar14 + fVar18;
        }
        lVar12 = (longlong)(int)uVar6;
        lVar9 = (longlong)(int)uVar10;
        if (lVar12 < lVar9) {
          if (3 < lVar9 - lVar12) {
            pfVar5 = (float *)(local_70 + 0x18 + lVar12 * 0x10);
            lVar2 = ((lVar9 - lVar12) - 4U >> 2) + 1;
            lVar12 = lVar12 + lVar2 * 4;
            do {
              fStack_10 = fStack_10 + pfVar5[-4] + *pfVar5 + pfVar5[4] + pfVar5[8];
              pfVar5 = pfVar5 + 0x10;
              lVar2 = lVar2 + -1;
            } while (lVar2 != 0);
          }
          if (lVar12 < lVar9) {
            pfVar5 = (float *)(local_70 + 8 + lVar12 * 0x10);
            lVar9 = lVar9 - lVar12;
            do {
              fStack_10 = fStack_10 + *pfVar5;
              pfVar5 = pfVar5 + 4;
              lVar9 = lVar9 + -1;
            } while (lVar9 != 0);
          }
        }
        fStack_10 = fStack_10 / (float)(int)uVar10;
        local_48 = _DAT_180ae2670;
        uStack_40 = _UNK_180ae2678;
        local_38 = _DAT_180ae2680;
        uStack_30 = _UNK_180ae2688;
        local_28 = _DAT_180ae2690;
        uStack_20 = _UNK_180ae2698;
        local_18 = _DAT_180ae26a0;
        uStack_14 = _UNK_180ae26a4;
        uStack_c = _UNK_180ae26ac;
        puVar3 = (undefined8 *)
                 crash_write_dump(DAT_180d9d9a8,0xa8,8,CONCAT71((int7)((ulonglong)lVar12 >> 8),3));
        memset(puVar3 + 3,0,0x90);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined4 *)(puVar3 + 3) = 3;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        puVar3[0x11] = 0;
        puVar3[0x12] = 0;
        puVar3[0x13] = 0;
        *(undefined4 *)(puVar3 + 0x14) = 3;
        FUN_180758890(puVar3,&local_48,&local_70);
      }
      if (lVar1 == 0) {
        return puVar3;
      }
      FUN_18074b280(lVar1);
      return puVar3;
    }
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_180722320("Collision body description could not be loaded! %s\n",puVar7);
  }
  return (undefined8 *)0x0;
}




/* FUN_18066e9d0 @ 0x18066e9d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066e9d0(longlong param_1,undefined8 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong *plVar12;
  longlong lVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_res18;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  
  fVar4 = _DAT_180b28510;
  fVar3 = _DAT_180b27fa0;
  plVar12 = *(longlong **)(param_1 + 0xb8);
  iVar10 = 0;
  lVar13 = *plVar12;
  lVar6 = plVar12[1] - lVar13 >> 0x3f;
  if ((plVar12[1] - lVar13) / 0x30 + lVar6 != lVar6) {
    lVar6 = 0;
    local_ec = 0x7f7fffff;
    local_dc = 0x7f7fffff;
    do {
      local_f8 = *(float *)(lVar6 + 4 + lVar13);
      fVar1 = *(float *)(lVar6 + 8 + lVar13);
      local_e8 = *(float *)(lVar6 + 0x14 + lVar13);
      local_e4 = *(float *)(lVar6 + 0x18 + lVar13);
      fVar17 = local_f8 - local_e8;
      fVar2 = *(float *)(lVar6 + 0xc + lVar13);
      fVar18 = fVar1 - local_e4;
      local_e0 = *(float *)(lVar6 + 0x1c + lVar13);
      fVar19 = fVar2 - local_e0;
      fVar14 = fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19;
      auVar15 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
      fVar16 = auVar15._0_4_;
      local_f0 = *(float *)(lVar6 + lVar13);
      fVar16 = fVar3 * fVar16 * (fVar4 - fVar14 * fVar16 * fVar16);
      fVar14 = fVar16 * fVar17 * local_f0;
      local_f4 = fVar16 * fVar18 * local_f0;
      local_f0 = fVar19 * fVar16 * local_f0;
      local_f8 = fVar14 + local_f8;
      local_e8 = local_e8 - fVar14;
      local_e4 = local_e4 - local_f4;
      local_e0 = local_e0 - local_f0;
      local_f4 = local_f4 + fVar1;
      local_f0 = local_f0 + fVar2;
      vector_push_16byte(param_2,&local_f8);
      vector_push_16byte(param_2,&local_e8);
      plVar12 = *(longlong **)(param_1 + 0xb8);
      iVar10 = iVar10 + 1;
      lVar6 = lVar6 + 0x30;
      lVar13 = *plVar12;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)((plVar12[1] - lVar13) / 0x30));
  }
  local_res18 = 0;
  lVar13 = plVar12[9] - plVar12[8] >> 0x3f;
  if ((plVar12[9] - plVar12[8]) / 0x88 + lVar13 != lVar13) {
    lVar13 = 0;
    do {
      lVar6 = plVar12[8];
      iVar10 = 0;
      lVar9 = *(longlong *)(lVar13 + 0x68 + lVar6);
      lVar5 = *(longlong *)(lVar13 + 0x70 + lVar6) - lVar9;
      lVar8 = lVar5 >> 0x3f;
      if (lVar5 / 0x18 + lVar8 != lVar8) {
        lVar8 = 0;
        do {
          iVar11 = 0;
          if (0 < *(int *)(lVar9 + lVar8)) {
            piVar7 = (int *)(lVar8 + 4 + lVar9);
            do {
              vector_push_16byte(param_2,(longlong)*piVar7 * 0x10 + *(longlong *)(lVar13 + 0x28 + lVar6))
              ;
              iVar11 = iVar11 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar11 < *(int *)(lVar9 + lVar8));
          }
          lVar9 = *(longlong *)(lVar13 + 0x68 + lVar6);
          iVar10 = iVar10 + 1;
          lVar8 = lVar8 + 0x18;
        } while ((ulonglong)(longlong)iVar10 <
                 (ulonglong)((*(longlong *)(lVar13 + 0x70 + lVar6) - lVar9) / 0x18));
      }
      local_res18 = local_res18 + 1;
      lVar13 = lVar13 + 0x88;
      plVar12 = *(longlong **)(param_1 + 0xb8);
    } while ((ulonglong)(longlong)local_res18 < (ulonglong)((plVar12[9] - plVar12[8]) / 0x88));
  }
  return;
}




/* FUN_18066ed90 @ 0x18066ed90 */

ulonglong FUN_18066ed90(longlong param_1,int param_2,uint param_3,char param_4,char param_5,
                       char param_6)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  
  lVar2 = *(longlong *)(param_1 + 0xd0);
  iVar6 = 0;
  iVar4 = (int)((*(longlong *)(param_1 + 0xd8) - lVar2) / 0xa0);
  if (0 < iVar4) {
    do {
      uVar3 = (longlong)(iVar6 + param_2) % (longlong)iVar4;
      lVar5 = (longlong)(int)uVar3 * 0xa0;
      bVar1 = *(byte *)((longlong)*(int *)(lVar5 + 100 + lVar2) * 0x170 + 0x140 + DAT_180da4ce0);
      if ((param_6 != '\0') || ((bVar1 & 0x10) == 0)) {
        if (param_4 == '\0') {
          if ((bVar1 & 1) == 0) goto LAB_18066ee4c;
        }
        else if (((bVar1 & 2) == 0) ||
                ((*(int *)(lVar5 + 0x5c + lVar2) == 0x10 && ((param_3 >> 0x18 & 1) != 0)))) {
LAB_18066ee4c:
          if (param_5 == '\0') {
            bVar1 = bVar1 & 4;
          }
          else {
            bVar1 = bVar1 & 8;
          }
          if (bVar1 == 0) {
            return uVar3 & 0xffffffff;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  return 0xffffffff;
}




/* FUN_18066ee90 @ 0x18066ee90 */

undefined8 FUN_18066ee90(longlong param_1,int param_2,char param_3,char param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0xd0) + (longlong)param_2 * 0xa0;
  bVar2 = *(byte *)((longlong)*(int *)(lVar3 + 100) * 0x170 + 0x140 + DAT_180da4ce0);
  if ((*(int *)(lVar3 + 0x5c) == 0x10) && ((param_5 & 0x1000000) != 0)) {
    bVar2 = bVar2 & 0xfd;
  }
  if (param_3 == '\0') {
    bVar1 = bVar2 & 1;
  }
  else {
    bVar1 = bVar2 & 2;
  }
  if (bVar1 == 0) {
    if (param_4 == '\0') {
      bVar2 = bVar2 & 4;
    }
    else {
      bVar2 = bVar2 & 8;
    }
    if (bVar2 == 0) {
      return 1;
    }
  }
  return 0;
}




/* FUN_18066ef00 @ 0x18066ef00 */

void FUN_18066ef00(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  uVar1 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar1;
  uVar1 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar1;
  uVar1 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar1;
  param_1[10] = param_2[10];
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_2 + 100);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  *(undefined4 *)((longlong)param_1 + 0x6c) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)((longlong)param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(float *)((longlong)param_1 + 0x84) = (float)*(int *)((longlong)param_2 + 0x84) * DAT_180b26924;
  *(float *)(param_1 + 0x11) = (float)*(int *)(param_2 + 0x11) * DAT_180b26924;
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)((longlong)param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  *(undefined2 *)((longlong)param_1 + 0x94) = *(undefined2 *)((longlong)param_2 + 0x94);
  *(undefined2 *)((longlong)param_1 + 0x96) = *(undefined2 *)((longlong)param_2 + 0x96);
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  *(undefined4 *)((longlong)param_1 + 0x9c) = *(undefined4 *)((longlong)param_2 + 0x9c);
  return;
}




/* FUN_18066f000 @ 0x18066f000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066f000(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *_Dst;
  void *pvVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *_Src;
  ulonglong uVar7;
  
  puVar5 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar5) / 0xa0) < param_2) {
    _Src = (undefined8 *)*param_1;
    lVar1 = ((longlong)puVar5 - (longlong)_Src) / 0xa0;
    uVar7 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar7 = 1;
    }
    if (uVar7 < lVar1 + param_2) {
      uVar7 = lVar1 + param_2;
    }
    _Dst = (void *)0x0;
    if (uVar7 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 0xa0,(char)param_1[3]);
      _Src = (undefined8 *)*param_1;
      puVar5 = (undefined8 *)param_1[1];
    }
    pvVar4 = _Dst;
    if (_Src != puVar5) {
      pvVar4 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
      pvVar4 = (void *)((((longlong)puVar5 - (longlong)_Src) / 0xa0) * 0xa0 + (longlong)pvVar4);
    }
    if (param_2 != 0) {
      puVar5 = (undefined8 *)((longlong)pvVar4 + 0x50);
      uVar6 = param_2;
      do {
        uVar2 = _UNK_180ae2678;
        puVar5[-10] = _DAT_180ae2670;
        puVar5[-9] = uVar2;
        uVar2 = _UNK_180ae2688;
        puVar5[-8] = _DAT_180ae2680;
        puVar5[-7] = uVar2;
        uVar2 = _UNK_180ae2698;
        puVar5[-6] = _DAT_180ae2690;
        puVar5[-5] = uVar2;
        uVar2 = _UNK_180ae26a8;
        puVar5[-4] = _DAT_180ae26a0;
        puVar5[-3] = uVar2;
        uVar3 = _DAT_180ae2668;
        uVar2 = _DAT_180ae2660;
        *puVar5 = 0;
        puVar5[1] = 0;
        *(undefined4 *)(puVar5 + 2) = 0;
        *(undefined4 *)((longlong)puVar5 + 0x14) = 0xffffffff;
        *(undefined4 *)(puVar5 + 3) = 100;
        *(undefined8 *)((longlong)puVar5 + 0x1c) = 100;
        *(undefined8 *)((longlong)puVar5 + 0x24) = 0;
        *(undefined4 *)((longlong)puVar5 + 0x2c) = 0;
        puVar5[6] = 100;
        puVar5[7] = 0;
        *(undefined4 *)(puVar5 + 8) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x44) = 0;
        *(undefined4 *)((longlong)puVar5 + 0x4c) = 0;
        puVar5[-2] = uVar2;
        puVar5[-1] = uVar3;
        uVar6 = uVar6 - 1;
        puVar5 = puVar5 + 0x14;
      } while (uVar6 != 0);
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = (longlong)(uVar7 * 0xa0 + (longlong)_Dst);
    param_1[1] = (longlong)(param_2 * 0xa0 + (longlong)pvVar4);
  }
  else {
    uVar7 = param_2;
    if (param_2 != 0) {
      do {
        uVar2 = _UNK_180ae2678;
        *puVar5 = _DAT_180ae2670;
        puVar5[1] = uVar2;
        uVar2 = _UNK_180ae2688;
        puVar5[2] = _DAT_180ae2680;
        puVar5[3] = uVar2;
        uVar2 = _UNK_180ae2698;
        puVar5[4] = _DAT_180ae2690;
        puVar5[5] = uVar2;
        uVar2 = _UNK_180ae26a8;
        puVar5[6] = _DAT_180ae26a0;
        puVar5[7] = uVar2;
        uVar3 = _DAT_180ae2668;
        uVar2 = _DAT_180ae2660;
        puVar5[10] = 0;
        puVar5[0xb] = 0;
        *(undefined4 *)(puVar5 + 0xc) = 0;
        *(undefined4 *)((longlong)puVar5 + 100) = 0xffffffff;
        *(undefined4 *)(puVar5 + 0xd) = 100;
        *(undefined8 *)((longlong)puVar5 + 0x6c) = 100;
        *(undefined8 *)((longlong)puVar5 + 0x74) = 0;
        *(undefined4 *)((longlong)puVar5 + 0x7c) = 0;
        puVar5[0x10] = 100;
        puVar5[0x11] = 0;
        *(undefined4 *)(puVar5 + 0x12) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x94) = 0;
        *(undefined4 *)((longlong)puVar5 + 0x9c) = 0;
        puVar5[8] = uVar2;
        puVar5[9] = uVar3;
        uVar7 = uVar7 - 1;
        puVar5 = puVar5 + 0x14;
      } while (uVar7 != 0);
      puVar5 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar5 + param_2 * 0x14);
  }
  return;
}




/* FUN_18066f2b0 @ 0x18066f2b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_18066f2b0(undefined4 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  uVar5 = _UNK_180ae266c;
  uVar4 = DAT_180ae2668;
  uVar3 = DAT_180ae2664;
  *param_1 = DAT_180ae2660;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 6) = 0xffffffffffffffff;
  plVar1 = *(longlong **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 10);
  *(undefined8 *)(param_1 + 10) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0xc) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 0xe) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  plVar1 = *(longlong **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  uVar2 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)(param_1 + 0x72) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)(param_1 + 0x74) = uVar2;
  param_1[0x76] = 0;
  param_1[0x77] = 0x3f800000;
  uVar2 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)(param_1 + 0x78) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)(param_1 + 0x7a) = uVar2;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  param_1[0x7d] = 0x3f800000;
  return param_1;
}




/* FUN_18066f400 @ 0x18066f400 */

void FUN_18066f400(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x1c0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1c0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x38) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  return;
}




/* FUN_18066f470 @ 0x18066f470 */

undefined4 * FUN_18066f470(longlong *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  
  FUN_18066f2b0(param_2);
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x124);
  lVar4 = param_1[0x25];
  uVar3 = *(undefined4 *)((longlong)param_1 + 300);
  *param_2 = (int)param_1[0x24];
  param_2[1] = uVar2;
  param_2[2] = (int)lVar4;
  param_2[3] = uVar3;
  param_2[4] = (int)param_1[0x20];
  param_2[5] = *(undefined4 *)((longlong)param_1 + 0x104);
  param_2[6] = (int)param_1[0x21];
  param_2[7] = *(undefined4 *)((longlong)param_1 + 0x10c);
  plVar5 = (longlong *)*param_1;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar1 = *(longlong **)(param_2 + 8);
  *(longlong **)(param_2 + 8) = plVar5;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar5 = (longlong *)param_1[1];
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar1 = *(longlong **)(param_2 + 10);
  *(longlong **)(param_2 + 10) = plVar5;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar5 = (longlong *)param_1[2];
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar1 = *(longlong **)(param_2 + 0xc);
  *(longlong **)(param_2 + 0xc) = plVar5;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar5 = (longlong *)param_1[3];
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar1 = *(longlong **)(param_2 + 0xe);
  *(longlong **)(param_2 + 0xe) = plVar5;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar5 = param_1 + 4;
  do {
    lVar4 = *plVar5;
    *(char *)((longlong)param_2 + (0x40 - (longlong)(param_1 + 4)) + (longlong)plVar5) = (char)lVar4
    ;
    plVar5 = (longlong *)((longlong)plVar5 + 1);
  } while ((char)lVar4 != '\0');
  plVar5 = param_1 + 0x44;
  do {
    lVar4 = *plVar5;
    *(char *)((longlong)param_2 + (0xc0 - (longlong)(param_1 + 0x44)) + (longlong)plVar5) =
         (char)lVar4;
    plVar5 = (longlong *)((longlong)plVar5 + 1);
  } while ((char)lVar4 != '\0');
  plVar5 = param_1 + 0x54;
  do {
    lVar4 = *plVar5;
    *(char *)((longlong)param_2 + (0x140 - (longlong)(param_1 + 0x54)) + (longlong)plVar5) =
         (char)lVar4;
    plVar5 = (longlong *)((longlong)plVar5 + 1);
  } while ((char)lVar4 != '\0');
  plVar5 = (longlong *)param_1[0x16];
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar1 = *(longlong **)(param_2 + 0x70);
  *(longlong **)(param_2 + 0x70) = plVar5;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  lVar4 = param_1[0x30];
  *(longlong *)(param_2 + 0x72) = param_1[0x2f];
  *(longlong *)(param_2 + 0x74) = lVar4;
  param_2[0x76] = *(undefined4 *)((longlong)param_1 + 0x174);
  param_2[0x77] = (int)param_1[0x23];
  lVar4 = param_1[0x32];
  *(longlong *)(param_2 + 0x78) = param_1[0x31];
  *(longlong *)(param_2 + 0x7a) = lVar4;
  *(undefined1 *)(param_2 + 0x7c) = *(undefined1 *)((longlong)param_1 + 0x33c);
  param_2[0x7d] = (int)param_1[0x68];
  return param_2;
}




/* FUN_18066f6a0 @ 0x18066f6a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066f6a0(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  uVar1 = _UNK_180ae2538;
  *(undefined **)(param_1 + 0x68) = PTR_180ae2530;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined **)(param_1 + 0x1c) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x48) = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
  *(undefined **)(param_1 + 0x58) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x94) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x60) = PTR_180ae1378;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  uVar1 = _UNK_180b28738;
  *(undefined8 *)(param_1 + 0xb0) = _DAT_180b28730;
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffff01 | 0x101;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined **)(param_1 + 0xf0) = PTR_180ae1378;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0x41200000;
  *(undefined4 *)(param_1 + 0x148) = 0xccbebc20;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x178) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x180) = uVar1;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0xc47a0000;
  *(undefined8 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0xc47a0666;
  *(undefined4 *)(param_1 + 0x1ac) = 0xc2c80000;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0xc47a0000;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0xc47a0666;
  *(undefined4 *)(param_1 + 0x1d0) = 0xc2c80000;
  *(undefined8 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0xc47a0000;
  *(undefined8 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0xc47a0666;
  *(undefined4 *)(param_1 + 500) = 0xc2c80000;
  *(undefined8 *)(param_1 + 0x1fc) = 0;
  *(undefined8 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x20c) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x214) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x22c) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x234) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x21c) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x224) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x24c) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x254) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x25c) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x264) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x23c) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x244) = uVar1;
  *(undefined8 *)(param_1 + 0x270) = 0;
  uVar1 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0x280) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x288) = uVar1;
  uVar1 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x290) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x298) = uVar1;
  uVar1 = _UNK_180ae2698;
  *(undefined8 *)(param_1 + 0x2a0) = _DAT_180ae2690;
  *(undefined8 *)(param_1 + 0x2a8) = uVar1;
  uVar1 = _UNK_180ae26a8;
  *(undefined8 *)(param_1 + 0x2b0) = _DAT_180ae26a0;
  *(undefined8 *)(param_1 + 0x2b8) = uVar1;
  *(undefined4 *)(param_1 + 0x2b0) = 0x7f7fffff;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined1 *)(param_1 + 0x2c0) = 0;
  return;
}




/* FUN_18066f9a0 @ 0x18066f9a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066f9a0(longlong param_1,longlong param_2,float param_3,longlong param_4)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 in_R8;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  float local_30;
  
  fVar6 = *(float *)(param_1 + 0x168) + *(float *)(param_1 + 0xc);
  fVar8 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x16c);
  fVar9 = *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x170);
  *(float *)(param_1 + 0x178) = fVar6;
  *(float *)(param_1 + 0x17c) = fVar8;
  *(float *)(param_1 + 0x180) = fVar9;
  *(undefined4 *)(param_1 + 0x184) = 0x7f7fffff;
  if (*(char *)(param_4 + 0xc0) != '\0') {
    fVar7 = *(float *)(param_1 + 0x120) + *(float *)(param_1 + 0x34);
    uVar5 = FUN_1809dd4e0(fVar7,fVar7,in_R8,fVar8,fVar6,fVar9);
    local_68 = (undefined4)((ulonglong)uVar5 >> 0x20);
    local_64 = (uint)uVar5;
    local_38 = *(undefined8 *)(param_1 + 0x178);
    local_58 = local_64 ^ DAT_180b28980;
    local_48 = _DAT_180b28730;
    uStack_40 = _UNK_180b28738;
    local_30 = *(float *)(param_1 + 0x108) + *(float *)(param_1 + 0x14);
    local_60 = 0;
    uStack_50 = 0;
    uStack_4c = 0x7f7fffff;
    local_5c = 0x7f7fffff;
    uStack_54 = local_68;
    cVar2 = FUN_180670440(param_1,&local_68,param_4);
    if (cVar2 == '\0') {
      if (*(char *)(param_4 + 0xc0) == '\0') {
        *(float *)(param_1 + 0x1f8) =
             param_3 * _DAT_180b27220 * (DAT_180b26e1c - *(float *)(param_1 + 0x1f8)) +
             *(float *)(param_1 + 0x1f8);
      }
      else {
        *(undefined4 *)(param_1 + 0x1f8) = 0x3f800000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1f8) = DAT_180da5188;
    }
    goto LAB_18066fc56;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  bVar1 = *(byte *)(param_1 + 0x40);
  if (((((bVar1 & 3) == 0) || ((bVar1 & 4) != 0)) && (*(char *)(param_4 + 0x1c8) == '\0')) &&
     (((bVar1 & 8) == 0 && (((*(uint *)(param_4 + 0x90) | *(uint *)(param_4 + 0x88)) >> 9 & 1) == 0)
      ))) {
    fVar6 = *(float *)(param_1 + 0x118) - param_3 * _DAT_180b27240;
    *(float *)(param_1 + 0x118) = fVar6;
  }
  lVar3 = param_1;
  lVar4 = param_4;
  if (*(char *)(param_4 + 0x224) != '\0') {
    fVar6 = (float)FUN_18067aab0();
  }
  if (*(float *)(lVar4 + 0x220) != 0.0) {
    *(byte *)(lVar3 + 0x40) = *(byte *)(lVar3 + 0x40) & 0xfc;
    *(undefined4 *)(lVar3 + 0x44) = *(undefined4 *)(lVar4 + 0x220);
  }
  FUN_18066fce0(fVar6,param_3,param_4);
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  fVar6 = (float)((uint)*(float *)(param_1 + 0x108) & DAT_180b28950);
  if (fVar6 <= DAT_180b271b8) {
    if (DAT_180b268a0 < fVar6) {
      fVar8 = (param_3 * DAT_180b270b0 + *(float *)(param_1 + 0x10c)) / fVar6;
      if (param_3 * DAT_180b2721c <= fVar8) {
        fVar8 = param_3 * DAT_180b2721c;
      }
      fVar9 = DAT_180b26e1c - fVar8;
      *(float *)(param_1 + 0x10c) = fVar8 * fVar6;
      *(float *)(param_1 + 0x108) = fVar9 * *(float *)(param_1 + 0x108);
      goto LAB_18066fc56;
    }
    if (fVar6 <= 0.0) goto LAB_18066fc56;
  }
  *(undefined8 *)(param_1 + 0x108) = 0;
LAB_18066fc56:
  lVar3 = *(longlong *)(param_4 + 0x1f8);
  if (-1 < *(int *)(lVar3 + 0x10)) {
    if (*(float *)(param_1 + 0x1d0) <= 0.0) {
      if (*(int *)(param_4 + 0x1d0) != 2) {
        FUN_1805d5e00((longlong)
                      ((int)*(undefined8 *)(lVar3 + 0x10) +
                      (int)((ulonglong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) *
                      *(int *)(param_2 + 0x1184378)) * 9 + *(longlong *)(param_2 + 0x1184380));
      }
    }
    else {
      FUN_1806149f0(param_2 + 0x1184378,lVar3,param_1 + 0x178);
    }
  }
  return;
}




/* FUN_18066fce0 @ 0x18066fce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066fce0(longlong param_1,float param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  byte bVar4;
  float *pfVar5;
  uint uVar6;
  longlong lVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar7 = 0;
  uVar6 = 0;
  if ((*(float *)(param_1 + 0x154) <= 0.0 && *(float *)(param_1 + 0x154) != 0.0) &&
     ((*(byte *)(param_1 + 0x40) & 3) == 1)) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfc;
  }
  bVar4 = *(byte *)(param_1 + 0x40);
  if ((((bVar4 & 1) == 0) || ((bVar4 & 4) != 0)) ||
     (*(float *)(param_1 + 0x44) <= 0.0 && *(float *)(param_1 + 0x44) != 0.0)) {
    fVar11 = *(float *)(param_3 + 0x214);
    fVar10 = *(float *)(param_3 + 0x218);
    *(float *)(param_1 + 0x24) =
         *(float *)(param_1 + 0x110) + *(float *)(param_3 + 0x210) + *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x28) = fVar11 + *(float *)(param_1 + 0x114) + *(float *)(param_1 + 0x28);
    *(float *)(param_1 + 0x2c) = fVar10 + *(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x2c);
    bVar4 = *(byte *)(param_1 + 0x40);
    if (((bVar4 & 3) == 2) && (*(float *)(param_3 + 0x218) + *(float *)(param_1 + 0x118) < 0.0)) {
      bVar4 = bVar4 | 3;
      *(byte *)(param_1 + 0x40) = bVar4;
    }
  }
  if ((*(char *)(param_3 + 0x225) == '\0') || ((bVar4 & 3) == 0)) {
    if (((bVar4 & 0xb) != 0) &&
       ((0.0 < *(float *)(param_1 + 0x44) || *(float *)(param_1 + 0x44) == 0.0 && (0.0 < param_2))))
    {
      if ((bVar4 & 3) == 3) {
        *(float *)(param_1 + 0x2c) = param_2 + param_2 + *(float *)(param_1 + 0x2c);
      }
      else if (((bVar4 & 4) == 0) && ((bVar4 & 3) != 0)) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      if (*(int *)(param_3 + 0x1c4) - 3U < 2) {
        pfVar5 = (float *)(param_1 + 0x24);
        fVar11 = (float)vec2_normalize();
        fVar11 = fVar11 - param_2 * DAT_180b2721c;
        if (fVar11 <= 0.0) {
          fVar11 = 0.0;
        }
        pfVar5[1] = fVar11 * pfVar5[1];
        *pfVar5 = fVar11 * *pfVar5;
      }
      else {
        *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_1 + 0x1c);
        uVar12 = FUN_1809dd4e0(*(undefined4 *)(param_1 + 0x34));
        fVar10 = (float)((ulonglong)uVar12 >> 0x20);
        fVar11 = *(float *)(param_1 + 0x28);
        *(float *)(param_1 + 0x28) = fVar11 * fVar10 + *(float *)(param_1 + 0x24) * (float)uVar12;
        *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * fVar10 - fVar11 * (float)uVar12;
      }
    }
  }
  else {
    *(undefined **)(param_1 + 0x24) = PTR_180ae1378;
  }
  fVar10 = DAT_180b270fc;
  fVar11 = DAT_180b26e1c;
  *(float *)(param_1 + 0x160) =
       (DAT_180b26e1c - param_2 * DAT_180b270fc) * *(float *)(param_1 + 0x160);
  if ((*(byte *)(param_1 + 0x40) & 3) == 0) {
    fVar8 = *(float *)(param_1 + 0x24);
    fVar13 = fVar11 - SQRT(fVar8 * fVar8 + *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
                           *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c)) * DAT_180b268b4
                      * param_2;
    *(float *)(param_1 + 0x28) = fVar13 * *(float *)(param_1 + 0x28);
    *(float *)(param_1 + 0x24) = fVar8 * fVar13;
    *(float *)(param_1 + 0x2c) = fVar13 * *(float *)(param_1 + 0x2c);
  }
  uVar9 = DAT_180b27598;
  fVar17 = param_2 * *(float *)(param_1 + 0x24);
  fVar8 = param_2 * *(float *)(param_1 + 0x28);
  fVar13 = param_2 * *(float *)(param_1 + 0x2c);
  local_78 = CONCAT44(fVar8,fVar17);
  uStack_70 = CONCAT44(DAT_180b27598,fVar13);
  *(float *)(param_1 + 0x168) = fVar17;
  *(float *)(param_1 + 0x16c) = fVar8;
  *(float *)(param_1 + 0x170) = fVar13;
  *(undefined4 *)(param_1 + 0x174) = uVar9;
  if ((*(byte *)(param_1 + 0x40) & 3) == 3) {
    local_78 = *(undefined8 *)(param_3 + 0x68);
    uStack_70 = *(undefined8 *)(param_3 + 0x70);
    uVar9 = DAT_180b26e7c;
    if (((*(uint *)(param_3 + 0xe8) & 8) != 0) ||
       (uVar9 = DAT_180b276b4, (*(uint *)(param_3 + 0xe8) >> 0xd & 1) != 0)) {
      uVar3 = (ulonglong)uStack_70 >> 0x20;
      uStack_70 = CONCAT44((int)uVar3,uVar9);
      FUN_1801f1eb0(&local_78);
    }
    fVar17 = SQRT(*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
                  *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20));
    fVar8 = *(float *)(param_1 + 0x170);
    fVar13 = SQRT((float)local_78 * (float)local_78 + local_78._4_4_ * local_78._4_4_);
    if (0.0 < fVar17) {
      fVar8 = (fVar17 / fVar13) * (float)uStack_70 * fVar10 * param_2 * param_2 + fVar8;
      *(float *)(param_1 + 0x170) = fVar8;
    }
    fVar10 = DAT_180b27620;
    if (0.0 <= fVar8) {
      fVar10 = DAT_180b26b48;
    }
    fVar13 = (param_2 * *(float *)(param_1 + 0x90) * DAT_180b26cec) / fVar13;
    fVar8 = fVar8 - (*(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x16c) +
                     *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x168) +
                    *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x170)) * fVar10;
    *(float *)(param_1 + 0x170) = fVar8;
    if (fVar13 < (float)((uint)fVar8 & DAT_180b28950)) {
      if (fVar8 < 0.0) {
        fVar13 = (float)((uint)fVar13 ^ DAT_180b28980);
      }
      *(float *)(param_1 + 0x170) = fVar13;
    }
  }
  fVar10 = DAT_180b26d1c;
  if (*(int *)(param_3 + 0x1c4) == 1) {
    fVar8 = *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) +
            *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
            *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c);
    if ((*(uint *)(param_3 + 0x24) & 0x800) == 0) {
      fVar13 = DAT_180da51c4;
      fVar17 = DAT_180da51c0;
      if (4 < DAT_180da11d4 - 1U) {
        fVar13 = DAT_180da51b4;
        fVar17 = DAT_180da51b0;
      }
      fVar13 = (fVar8 * _DAT_180b26e50 - fVar8 * fVar8 * _DAT_180b26e68) * fVar13 + DAT_180b26d34;
      if (fVar13 <= fVar17) {
        fVar13 = fVar17;
      }
      *(float *)(param_1 + 0x188) = fVar13;
      fVar17 = fVar10;
      if (*(char *)(param_3 + 0xc1) != '\0') {
        fVar17 = DAT_180b26f68;
      }
      *(float *)(param_1 + 0x188) = fVar13 * fVar17;
      if ((fVar11 <= fVar8) ||
         ((DAT_180b275dc < *(float *)(param_1 + 0x138) &&
          (*(float *)(param_1 + 0x138) < DAT_180b26924)))) goto LAB_180670228;
      fVar11 = fVar13 * fVar17 * fVar10;
    }
    else {
      fVar10 = DAT_180da51bc;
      fVar13 = DAT_180da51b8;
      if (4 < DAT_180da11d4 - 1U) {
        fVar10 = DAT_180da51ac;
        fVar13 = DAT_180da51a8;
      }
      fVar11 = (fVar8 * _DAT_180b26e50 - fVar8 * fVar8 * _DAT_180b26e68) * fVar10 + fVar11;
      if (fVar11 <= fVar13) {
        fVar11 = fVar13;
      }
    }
    *(float *)(param_1 + 0x188) = fVar11;
  }
  else {
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
LAB_180670228:
  uVar3 = *(ulonglong *)(param_3 + 0x90) | *(ulonglong *)(param_3 + 0x88);
  if ((uVar3 & 0x400000000000) == 0) goto LAB_1806703cd;
  if ((uVar3 >> 9 & 1) == 0) {
LAB_180670385:
    *(float *)(param_1 + 0x168) = *(float *)(param_1 + 0x168) + *(float *)(param_3 + 0x1b4);
    *(float *)(param_1 + 0x16c) = *(float *)(param_3 + 0x1b8) + *(float *)(param_1 + 0x16c);
    fVar11 = *(float *)(param_3 + 0x1bc) + *(float *)(param_1 + 0x170);
  }
  else {
    if (*(char *)(param_1 + 0xd4) == '\x02') {
      uVar6 = *(uint *)(*(longlong *)(param_1 + 0xc0) + 0x18);
    }
    if ((uVar6 & 0x10) == 0) goto LAB_180670385;
    fVar11 = *(float *)(param_3 + 0x1b8);
    fVar10 = *(float *)(param_3 + 0x1b4);
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xc0) + 0x10);
    }
    lVar2 = *(longlong *)(lVar7 + 0x170);
    while (lVar1 = lVar2, lVar1 != 0) {
      lVar7 = lVar1;
      lVar2 = *(longlong *)(lVar1 + 0x170);
    }
    fVar8 = *(float *)(lVar7 + 0x90);
    fVar13 = *(float *)(lVar7 + 0x94);
    fVar17 = *(float *)(lVar7 + 0x98);
    fVar14 = fVar13 * fVar13 + fVar8 * fVar8 + fVar17 * fVar17;
    auVar16 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
    fVar15 = auVar16._0_4_;
    fVar14 = _DAT_180b27fa0 * fVar15 * (_DAT_180b28510 - fVar14 * fVar15 * fVar15);
    *(float *)(param_1 + 0x168) = fVar17 * fVar14 * fVar10 + *(float *)(param_1 + 0x168);
    *(float *)(param_1 + 0x16c) = fVar17 * fVar14 * fVar11 + *(float *)(param_1 + 0x16c);
    fVar11 = *(float *)(param_1 + 0x170) - (fVar13 * fVar14 * fVar11 + fVar8 * fVar14 * fVar10);
  }
  *(float *)(param_1 + 0x170) = fVar11;
LAB_1806703cd:
  if (((0.0 < *(float *)(param_1 + 0x154) || *(float *)(param_1 + 0x154) == 0.0) &&
      ((*(byte *)(param_1 + 0x40) & 3) == 0)) &&
     (*(float *)(param_1 + 0x170) <= 0.0 && *(float *)(param_1 + 0x170) != 0.0)) {
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 4;
  }
  if ((*(byte *)(param_1 + 0x40) & 8) != 0) {
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfb;
  }
  FUN_1806709c0(param_1,param_3);
  return;
}




/* FUN_180670440 @ 0x180670440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180670440(undefined4 *param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte bVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fVar13;
  
  uVar11 = 0;
  local_e8 = _DAT_180b28730;
  fStack_e4 = _UNK_180b28734;
  fStack_e0 = _UNK_180b28738;
  fStack_dc = _UNK_180b2873c;
  local_d8 = _DAT_180b28620;
  fStack_d4 = _UNK_180b28624;
  fStack_d0 = _UNK_180b28628;
  fStack_cc = _UNK_180b2862c;
  fVar20 = DAT_180b26e1c;
  if ((*(uint *)(param_3 + 0x24) & 0x800) == 0) {
    pfVar7 = *(float **)(param_3 + 0x1d8);
    if (0.0 < pfVar7[8]) {
      local_e8 = *pfVar7;
      fStack_e4 = pfVar7[1];
      fStack_e0 = pfVar7[2];
      fStack_dc = pfVar7[3];
      local_d8 = pfVar7[4];
      fStack_d4 = pfVar7[5];
      fStack_d0 = pfVar7[6];
      fStack_cc = pfVar7[7];
      fVar20 = pfVar7[8];
    }
  }
  else {
    uVar1 = param_1[2];
    if ((uVar1 >> 4 & 1) == 0) {
      pfVar7 = *(float **)(param_3 + 0x1d8);
    }
    else {
      pfVar7 = *(float **)(param_3 + 0x1e0);
    }
    if (0.0 < pfVar7[8]) {
      local_e8 = *pfVar7;
      fStack_e4 = pfVar7[1];
      fStack_e0 = pfVar7[2];
      fStack_dc = pfVar7[3];
      local_d8 = pfVar7[4];
      fStack_d4 = pfVar7[5];
      fStack_d0 = pfVar7[6];
      fStack_cc = pfVar7[7];
      fVar20 = pfVar7[8];
    }
    if (*(char *)(param_3 + 0xc0) != '\0') {
      fVar14 = *(float *)(param_3 + 400) * *(float *)(param_3 + 0x198);
      fStack_e4 = fStack_e4 + fVar14;
      fStack_d4 = fStack_d4 + fVar14;
      fVar14 = ((*(float *)(*(longlong *)(param_3 + 0x1e8) + 0x20) +
                *(float *)(*(longlong *)(param_3 + 0x1e8) + 8)) * *(float *)(param_3 + 400) +
               *(float *)(param_3 + 0x194)) - *(float *)(param_3 + 0x20);
      fStack_e0 = fStack_e0 + fVar14;
      fStack_d0 = fStack_d0 + fVar14;
    }
    bVar10 = (byte)(uVar1 >> 7) & 1;
    uVar11 = (ulonglong)bVar10;
    if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
      uVar9 = 0;
      if (((*(int *)(param_3 + 0x1a8) == 1) && (*(char *)(param_3 + 0x1b0) == '\0')) ||
         (*(int *)(param_3 + 0x28) != 0)) {
        uVar11 = 1;
      }
      else {
        uVar11 = (ulonglong)bVar10;
        if (*(int *)(param_3 + 0x1a8) == 2) {
          uVar11 = uVar9;
        }
      }
      if (bVar10 != (byte)uVar11) {
        uVar4 = uVar1 | 0x80;
        if ((byte)uVar11 == 0) {
          uVar4 = uVar1 & 0xffffff7f;
        }
        param_1[2] = uVar4;
        if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
          iVar6 = _Mtx_lock(&DAT_180da41e8);
          if (iVar6 != 0) {
            std::_Throw_C_error(iVar6);
          }
          uVar2 = *param_1;
          cVar5 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
          if (((cVar5 != '\0') &&
              (cVar5 = compression_encode_int_safe(&DAT_180da4238,8,&DAT_180adc100), cVar5 != '\0')) &&
             (cVar5 = compression_encode_int_safe(&DAT_180da4238,uVar2,&DAT_180adc130), cVar5 != '\0')) {
            compression_encode_int_safe(&DAT_180da4238,uVar11,&DAT_180adc110);
          }
          _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
          iVar6 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
          lVar8 = DAT_180da1998;
          if (0 < iVar6) {
            do {
              lVar3 = *(longlong *)(lVar8 + uVar9 * 8);
              if ((lVar3 != 0) && (*(char *)(*(longlong *)(lVar3 + 0x58f8) + 0x1c) != '\0')) {
                FUN_180698340(lVar3,&DAT_180da4238);
                lVar8 = DAT_180da1998;
              }
              uVar9 = uVar9 + 1;
            } while ((longlong)uVar9 < (longlong)iVar6);
          }
          if (DAT_180da4d60 != 0) {
            FUN_18063ee20(DAT_180da1240);
          }
          _DAT_180da47fc = 0;
          memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
          iVar6 = _Mtx_unlock(&DAT_180da41e8);
          if (iVar6 != 0) {
            std::_Throw_C_error(iVar6);
          }
        }
      }
    }
  }
  if (((*(uint *)(param_3 + 0x24) & 0x800) == 0) &&
     ((fVar14 = *(float *)(param_3 + 0x1f0), fVar14 <= DAT_180b275dc || (DAT_180b26924 <= fVar14))))
  {
    fVar17 = (fStack_d0 + fStack_e0) * DAT_180b26c6c;
    fVar16 = (local_e8 + local_d8) * DAT_180b26c6c;
    fVar18 = fStack_e0 - fVar17;
    fVar15 = (fStack_d4 + fStack_e4) * DAT_180b26c6c;
    fVar19 = fStack_d4 - fVar15;
    uVar12 = FUN_1809dd4e0((uint)fVar14 ^ DAT_180b28980);
    fVar13 = (float)((ulonglong)uVar12 >> 0x20);
    fVar14 = (float)uVar12;
    local_e8 = (local_e8 - fVar16) + fVar16;
    local_d8 = (local_d8 - fVar16) + fVar16;
    fStack_e0 = fVar18 * fVar13 + (fStack_e4 - fVar15) * fVar14 + fVar17;
    fStack_e4 = ((fStack_e4 - fVar15) * fVar13 - fVar18 * fVar14) + fVar15;
    fStack_d4 = (fVar19 * fVar13 - fVar14 * (fStack_d0 - fVar17)) + fVar15;
    fStack_d0 = fVar19 * fVar14 + fVar13 * (fStack_d0 - fVar17) + fVar17;
  }
  param_1[0x74] = fVar20;
  param_1[0x6c] = local_e8;
  param_1[0x6d] = fStack_e4;
  param_1[0x6e] = fStack_e0;
  param_1[0x6f] = fStack_dc;
  param_1[0x70] = local_d8;
  param_1[0x71] = fStack_d4;
  param_1[0x72] = fStack_d0;
  param_1[0x73] = fStack_cc;
  param_1[0x7d] = fVar20;
  param_1[0x75] = local_e8;
  param_1[0x76] = fStack_e4;
  param_1[0x77] = fStack_e0;
  param_1[0x78] = fStack_dc;
  param_1[0x79] = local_d8;
  param_1[0x7a] = fStack_d4;
  param_1[0x7b] = fStack_d0;
  param_1[0x7c] = fStack_cc;
  FUN_18075e370(param_1 + 0x6c,param_2);
  return uVar11;
}




/* FUN_1806709c0 @ 0x1806709c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806709c0(longlong param_1,longlong param_2,float param_3)

{
  char cVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  
  local_88 = _DAT_180ae3850;
  uStack_80 = _UNK_180ae3858;
  local_68 = _DAT_180ae3870;
  uStack_60 = _UNK_180ae3878;
  local_78 = _DAT_180ae3860;
  fStack_74 = _UNK_180ae3864;
  fStack_70 = _UNK_180ae3868;
  uStack_6c = _UNK_180ae386c;
  if ((*(uint *)(param_2 + 0x24) & 0x800) == 0) {
    uVar2 = FUN_1809dd4e0(*(undefined4 *)(param_1 + 0x34));
    fStack_74 = (float)((ulonglong)uVar2 >> 0x20);
    local_78 = (float)((uint)uVar2 ^ DAT_180b28980);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
    fVar6 = fStack_74 * (float)uStack_60 - local_68._4_4_ * fStack_70;
    fVar5 = (float)local_68 * fStack_70 - local_78 * (float)uStack_60;
    fVar3 = local_78 * local_68._4_4_ - fStack_74 * (float)local_68;
    local_88 = CONCAT44(fVar5,fVar6);
    uStack_80 = CONCAT44(uStack_80._4_4_,fVar3);
    uStack_60 = CONCAT44(uStack_60._4_4_,fVar6 * fStack_74 - fVar5 * local_78);
    local_68 = CONCAT44(fVar3 * local_78 - fVar6 * fStack_70,fVar5 * fStack_70 - fVar3 * fStack_74);
  }
  uStack_4c = DAT_180b27598;
  local_58 = *(float *)(param_1 + 0x168) + *(float *)(param_1 + 0xc);
  fStack_54 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x16c);
  fStack_50 = *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x1b4);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1d0);
  cVar1 = FUN_180670440(param_1,&local_88,param_2);
  if (cVar1 == '\0') {
    if (*(char *)(param_2 + 0xc0) == '\0') {
      *(float *)(param_1 + 0x1f8) =
           param_3 * _DAT_180b27220 * (DAT_180b26e1c - *(float *)(param_1 + 0x1f8)) +
           *(float *)(param_1 + 0x1f8);
    }
    else {
      *(undefined4 *)(param_1 + 0x1f8) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1f8) = DAT_180da5188;
  }
  if ((*(float *)(param_1 + 0x1ac) <= 0.0) ||
     (fVar4 = *(float *)(param_1 + 0x1b0) - *(float *)(param_1 + 0x18c),
     fVar6 = *(float *)(param_1 + 0x1b4) - *(float *)(param_1 + 400),
     fVar3 = *(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0x194),
     fVar5 = *(float *)(param_1 + 0x1d0) * *(float *)(param_1 + 0x1d0), fVar5 = fVar5 + fVar5,
     fVar5 + fVar5 < fVar4 * fVar4 + fVar6 * fVar6 + fVar3 * fVar3)) {
    *(undefined8 *)(param_1 + 0x18c) = *(undefined8 *)(param_1 + 0x1b0);
    *(undefined8 *)(param_1 + 0x194) = *(undefined8 *)(param_1 + 0x1b8);
    *(undefined8 *)(param_1 + 0x19c) = *(undefined8 *)(param_1 + 0x1c0);
    *(undefined8 *)(param_1 + 0x1a4) = *(undefined8 *)(param_1 + 0x1c8);
    *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1d0);
  }
  return;
}




/* FUN_180670c90 @ 0x180670c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180670c90(longlong param_1,float param_2,longlong param_3,longlong param_4)

{
  float *pfVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  uint *puVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 uVar22;
  float *pfVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  byte bVar27;
  int iVar28;
  undefined8 uVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  float fVar33;
  undefined4 uVar34;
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
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  float fVar48;
  float local_res8;
  float fStackX_c;
  undefined8 local_res18;
  undefined8 local_res20;
  float local_268;
  float fStack_264;
  float fStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  longlong local_248;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  float local_1d0;
  float local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  longlong local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  undefined4 uStack_144;
  float local_140;
  undefined4 uStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  longlong local_120;
  char local_118;
  char local_117;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  
  *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x40);
  bVar11 = *(byte *)(param_1 + 0x40) & 3;
  lVar18 = *(longlong *)(param_3 + 0x18);
  uVar15 = 0;
  if (*(char *)(param_4 + 0xc3) == '\0') {
    if (bVar11 == 1) {
      *(undefined4 *)(param_1 + 0xe8) = 0;
    }
  }
  else if (((bVar11 == 1) || (0.0 < *(float *)(param_1 + 0x154))) &&
          ((*(float *)(param_1 + 0xe0) != 0.0 ||
           ((*(float *)(param_1 + 0xe4) != 0.0 || (*(float *)(param_1 + 0xe8) != 0.0)))))) {
    fVar37 = *(float *)(param_4 + 0x14c) * *(float *)(param_1 + 0xe4) +
             *(float *)(param_4 + 0x148) * *(float *)(param_1 + 0xe0) +
             *(float *)(param_4 + 0x150) * *(float *)(param_1 + 0xe8);
    fVar40 = *(float *)(param_4 + 0x148) * fVar37;
    fVar43 = *(float *)(param_4 + 0x14c) * fVar37;
    fVar37 = *(float *)(param_4 + 0x150) * fVar37;
    local_238 = CONCAT44(fVar43,fVar40);
    uStack_230 = CONCAT44(0x7f7fffff,fVar37);
    *(float *)(param_1 + 0xe0) = fVar40;
    *(float *)(param_1 + 0xe4) = fVar43;
    *(float *)(param_1 + 0xe8) = fVar37;
    *(undefined4 *)(param_1 + 0xec) = 0x7f7fffff;
  }
  bVar11 = ((byte)(*(uint *)(param_4 + 0x90) >> 9) | (byte)(*(uint *)(param_4 + 0x88) >> 9)) & 1;
  local_248 = lVar18;
  if ((bVar11 != 0) && (lVar21 = *(longlong *)(param_1 + 0xc0), lVar21 != 0)) {
    if (*(char *)(param_1 + 0xd4) == '\x02') {
      uVar15 = *(uint *)(lVar21 + 0x18);
    }
    if (((uVar15 & 1) != 0) ||
       (((lVar21 != 0 && (*(longlong *)(lVar21 + 0x10) != 0)) &&
        (cVar12 = FUN_18034a780(), cVar12 == '\0')))) {
      bounds_reset(&local_178);
      local_188 = *(float *)(param_1 + 0xc);
      fStack_184 = *(float *)(param_1 + 0x10);
      fStack_180 = *(float *)(param_1 + 0x14);
      uStack_17c = *(undefined4 *)(param_1 + 0x18);
      cVar12 = find_valid_position(param_1,lVar18,&local_178,&local_188,1,0);
      if (cVar12 != '\0') {
        *(undefined8 *)(param_1 + 0xa0) = local_178;
        *(undefined8 *)(param_1 + 0xa8) = uStack_170;
        *(longlong *)(param_1 + 0xb0) = local_168;
        *(undefined8 *)(param_1 + 0xb8) = uStack_160;
        *(undefined8 *)(param_1 + 0xc0) = local_158;
        *(undefined8 *)(param_1 + 200) = uStack_150;
        *(ulonglong *)(param_1 + 0xd0) = CONCAT44(uStack_144,local_148);
      }
    }
  }
  pfVar1 = (float *)(param_1 + 0x168);
  local_188 = *(float *)(param_1 + 0xc);
  fStack_184 = *(float *)(param_1 + 0x10);
  fStack_180 = *(float *)(param_1 + 0x14);
  uStack_17c = *(undefined4 *)(param_1 + 0x18);
  plVar2 = (longlong *)(param_1 + 0xc0);
  uVar34 = *(undefined4 *)plVar2;
  uVar45 = *(undefined4 *)(param_1 + 0xc4);
  lVar17 = *plVar2;
  local_228 = *plVar2;
  uVar46 = *(undefined4 *)(param_1 + 200);
  uVar47 = *(undefined4 *)(param_1 + 0xcc);
  uVar29 = *(undefined8 *)(param_1 + 200);
  lVar18 = *(longlong *)(param_1 + 0xd0);
  uVar22 = *(undefined8 *)(param_1 + 0xa0);
  uVar4 = *(undefined8 *)(param_1 + 0xa8);
  lVar21 = *(longlong *)(param_1 + 0xb0);
  uVar5 = *(undefined8 *)(param_1 + 0xb8);
  local_1b8 = *(float *)(param_1 + 0xe0) * DAT_180b26de4;
  local_1b4 = *(float *)(param_1 + 0xe4) * DAT_180b26de4;
  local_1b0 = *(float *)(param_1 + 0xe8) * DAT_180b26de4;
  fVar40 = local_1b8 + *(float *)(param_1 + 0xc);
  fVar37 = local_1b4 + *(float *)(param_1 + 0x10);
  fVar43 = local_1b0 + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0xc) = fVar40;
  *(float *)(param_1 + 0x10) = fVar37;
  *(float *)(param_1 + 0x14) = fVar43;
  fVar40 = *pfVar1 + fVar40;
  fVar37 = *(float *)(param_1 + 0x16c) + fVar37;
  fVar43 = *(float *)(param_1 + 0x170) + fVar43;
  local_258 = CONCAT44(fVar37,fVar40);
  uStack_250 = CONCAT44(0x7f7fffff,fVar43);
  if ((*(int *)(param_4 + 0x28) != 0) &&
     (fVar35 = *(float *)(param_4 + 0x40) - fVar40, fVar33 = *(float *)(param_4 + 0x44) - fVar37,
     fVar33 * fVar33 + fVar35 * fVar35 < DAT_180b267ec)) {
    uVar3 = *(undefined8 *)(param_4 + 0x40);
    local_258._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
    local_258._0_4_ = (float)uVar3;
    fVar37 = local_258._4_4_;
    fVar40 = (float)local_258;
    local_258 = uVar3;
  }
  if ((((local_1b8 == 0.0) && (local_1b4 == 0.0)) && (local_1b0 == 0.0)) ||
     (0.0 < (fVar37 - fStack_184) * *(float *)(param_1 + 0x16c) + (fVar40 - local_188) * *pfVar1 +
            *(float *)(param_1 + 0x170) * (fVar43 - fStack_180))) {
    bVar32 = false;
  }
  else {
    bVar32 = true;
  }
  bVar31 = *(int *)(param_4 + 0x1c4) != 1;
  local_res18 = CONCAT71(local_res18._1_7_,bVar31);
  if (((*(uint *)(param_4 + 0x24) >> 8 & 1) == 0) ||
     ((*(char *)(param_4 + 0xc3) == '\0' && (bVar32)))) {
    cVar12 = '\0';
  }
  else {
    cVar12 = '\x01';
  }
  uStack_220 = uVar46;
  uStack_21c = uVar47;
  local_218 = lVar18;
  local_108 = fStack_184;
  fStack_104 = fStack_184;
  fStack_100 = fStack_184;
  fStack_fc = fStack_184;
  local_f8 = fStack_180;
  fStack_f4 = fStack_180;
  fStack_f0 = fStack_180;
  fStack_ec = fStack_180;
  bounds_reset(&local_210);
  uVar3 = uVar22;
  uVar8 = uVar4;
  lVar9 = lVar21;
  uVar10 = uVar5;
  if (bVar11 == 0) {
    find_valid_position(param_1,local_248,&local_210,&local_258,bVar31,cVar12);
    uVar3 = local_210;
    uVar8 = uStack_208;
    lVar9 = local_200;
    uVar10 = uStack_1f8;
    lVar17 = local_1f0;
    uVar29 = uStack_1e8;
    lVar18 = local_1e0;
  }
  local_1e0 = lVar18;
  uStack_1e8 = uVar29;
  local_1f0 = lVar17;
  uStack_1f8 = uVar10;
  local_200 = lVar9;
  uStack_208 = uVar8;
  local_210 = uVar3;
  if ((*(uint *)(param_4 + 0x24) & 0x800) == 0) {
LAB_18067113c:
LAB_180671142:
    fVar40 = (float)local_1e0;
    fVar33 = (float)uStack_250;
    fVar35 = DAT_180b26c6c;
  }
  else {
    bVar27 = *(byte *)(param_1 + 0x40) & 3;
    if (bVar11 != 0) {
      if (1 < (byte)(bVar27 - 2)) {
        local_268 = (float)local_258;
        fStack_264 = local_258._4_4_;
        fStack_260 = (float)uStack_250;
        uStack_25c = uStack_250._4_4_;
        bounds_reset(&local_178);
        find_valid_position(param_1,local_248,&local_178,&local_268,(undefined1)local_res18,cVar12);
        if (DAT_180b26c34 < fStack_260 - local_148) goto LAB_18067113c;
      }
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9 | 1;
      goto LAB_18067113c;
    }
    fVar40 = *(float *)(param_4 + 0x18c) * DAT_180b26ed8;
    fVar37 = *(float *)(param_4 + 0x18c) * DAT_180b26e74;
    if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
      uVar29 = 1;
    }
    else {
      uVar29 = 0;
    }
    fVar43 = (float)scene_get_height_with_water(local_248,&local_258,uVar29);
    if (1 < (byte)(bVar27 - 2)) {
      if (1 < bVar27) goto LAB_18067113c;
      if (local_1e0._4_1_ == '\x02') {
        uVar15 = *(uint *)(local_1f0 + 0x18);
      }
      else {
        uVar15 = 0;
      }
      if ((uVar15 & 0x40000010) == 0x10) goto LAB_18067113c;
      fVar33 = fVar43 - fVar40;
      if ((float)uStack_250 < fVar33) {
        if ((((*(byte *)(param_1 + 0x40) & 4) != 0) || (*(int *)(param_4 + 0xa0) - 0x18U < 4)) ||
           ((*(int *)(param_4 + 0xa0) == 0x26 &&
            ((float)uStack_250 <
             fVar43 - (*(float *)(param_4 + 0x18c) + *(float *)(param_4 + 0x18c)))))) {
          FUN_18067ab30(param_1);
          fVar33 = (float)uStack_250;
          if ((float)uStack_250 <= (float)local_1e0) {
            uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
            fVar33 = (float)local_1e0;
          }
          *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 3;
          fVar40 = (float)local_1e0;
          fVar35 = DAT_180b26c6c;
        }
        else {
          uStack_250 = CONCAT44(uStack_250._4_4_,fVar33);
          *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe | 2;
          fVar40 = (float)local_1e0;
          fVar35 = DAT_180b26c6c;
        }
        goto LAB_1806714c5;
      }
      goto LAB_180671142;
    }
    fVar37 = fVar43 - fVar37;
    fVar33 = (float)uStack_250;
    if (fVar37 <= (float)uStack_208) {
LAB_180671493:
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfd | 1;
LAB_1806714b6:
      fVar40 = (float)local_1e0;
      fVar35 = DAT_180b26c6c;
      uVar34 = (float)local_228;
      uVar45 = local_228._4_4_;
      uVar46 = uStack_220;
      uVar47 = uStack_21c;
    }
    else {
      if (local_1e0._4_1_ == '\x02') {
        uVar15 = *(uint *)(local_1f0 + 0x18);
      }
      else {
        uVar15 = 0;
      }
      if ((uVar15 & 0x40000010) == 0x10) goto LAB_180671493;
      if (bVar27 == 3) {
        if (fVar43 - *(float *)(param_4 + 0x18c) * DAT_180b26fd8 < (float)uStack_208) {
LAB_18067133b:
          *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfa | 2;
          uStack_250 = CONCAT44(uStack_250._4_4_,fVar43 - fVar40);
          fVar35 = (float)uStack_208;
          goto LAB_18067138a;
        }
        fVar38 = fVar43 - fVar40;
        if (fVar38 <= (float)uStack_250) {
          lVar18 = FUN_18067a720(&local_1c8);
          if (((DAT_180b27658 < *(float *)(lVar18 + 8)) ||
              (*(float *)(param_1 + 0x20) <= DAT_180b26c44 &&
               DAT_180b26c44 != *(float *)(param_1 + 0x20))) || (*(float *)(param_1 + 0x38) <= 0.0))
          {
            goto LAB_18067133b;
          }
        }
        fVar33 = (float)uStack_250;
        if ((float)local_1e0 < fVar38) {
          if ((float)local_1e0 <= (float)uStack_250) {
            fVar40 = (float)local_1e0;
            fVar35 = DAT_180b26c6c;
            uVar34 = (float)local_228;
            uVar45 = local_228._4_4_;
            uVar46 = uStack_220;
            uVar47 = uStack_21c;
            if (fVar38 <= (float)uStack_250) {
              uStack_250 = CONCAT44(uStack_250._4_4_,fVar38);
              fVar33 = fVar38;
            }
            goto LAB_1806714c5;
          }
        }
        else if ((float)local_1e0 <= (float)uStack_250) {
          if (fVar37 <= (float)uStack_250) {
            uStack_250 = CONCAT44(uStack_250._4_4_,fVar37);
            fVar33 = fVar37;
          }
          goto LAB_1806714b6;
        }
        uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
        fVar33 = (float)local_1e0;
        goto LAB_1806714b6;
      }
      fVar35 = (float)uStack_208;
      if (bVar27 != 2) goto LAB_1806714b6;
LAB_18067138a:
      if ((fVar43 - (*(float *)(param_4 + 0x18c) + *(float *)(param_4 + 0x18c)) <= fVar35) ||
         ((((lVar18 = FUN_18067a720(&local_1c8), fVar35 = DAT_180b26c6c,
            DAT_180b2765c < *(float *)(lVar18 + 8) || DAT_180b2765c == *(float *)(lVar18 + 8) ||
            (*(float *)(param_1 + 0x20) <= DAT_180b26c6c)) || (*(float *)(param_1 + 0x38) <= 0.0))
          && (0.0 < *(float *)(param_1 + 0xe8) || *(float *)(param_1 + 0xe8) == 0.0)))) {
        fVar33 = fVar43 - fVar40;
        fVar35 = DAT_180b26c6c;
        fVar40 = (float)local_1e0;
        uVar34 = (float)local_228;
        uVar45 = local_228._4_4_;
        uVar46 = uStack_220;
        uVar47 = uStack_21c;
        if ((float)local_1e0 < fVar33) {
          uStack_250 = CONCAT44(uStack_250._4_4_,fVar33);
        }
        else {
          uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
          fVar33 = (float)local_1e0;
        }
      }
      else {
        fVar43 = fVar43 - fVar40;
        *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 3;
        fVar40 = (float)local_1e0;
        fVar33 = (float)local_1e0;
        uVar34 = (float)local_228;
        uVar45 = local_228._4_4_;
        uVar46 = uStack_220;
        uVar47 = uStack_21c;
        if ((float)local_1e0 < fVar43) {
          if ((float)local_1e0 <= (float)uStack_250) {
            fVar33 = (float)uStack_250;
            if (fVar43 <= (float)uStack_250) {
              uStack_250 = CONCAT44(uStack_250._4_4_,fVar43);
              fVar33 = fVar43;
            }
          }
          else {
            uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
          }
        }
        else if ((float)local_1e0 <= (float)uStack_250) {
          fVar33 = (float)uStack_250;
          if (fVar37 <= (float)uStack_250) {
            uStack_250 = CONCAT44(uStack_250._4_4_,fVar37);
            fVar33 = fVar37;
          }
        }
        else {
          uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
        }
      }
    }
  }
LAB_1806714c5:
  fVar33 = fVar33 - fVar40;
  local_268 = *(float *)(param_1 + 0xe0) + *pfVar1;
  fStack_260 = *(float *)(param_1 + 0xe8) + *(float *)(param_1 + 0x170);
  local_res20 = (ulonglong)(uint)local_res20._4_4_ << 0x20;
  fStack_264 = *(float *)(param_1 + 0xe4) + *(float *)(param_1 + 0x16c);
  local_238 = CONCAT44(fStack_264,local_268);
  uStack_230 = CONCAT44(0x7f7fffff,fStack_260);
  uStack_25c = 0x7f7fffff;
  FUN_1801f1df0(&local_268);
  lVar18 = local_248;
  uVar15 = DAT_180b28980;
  fVar40 = DAT_180b27698;
  fVar37 = DAT_180b26ad8;
  local_120 = local_248;
  local_117 = '\0';
  local_140 = (float)local_258;
  uStack_13c = local_258._4_4_;
  fStack_138 = (float)uStack_250;
  uStack_134 = uStack_250._4_4_;
  local_130 = local_268;
  fStack_12c = fStack_264;
  fStack_128 = fStack_260;
  uStack_124 = uStack_25c;
  if ((*(byte *)(param_1 + 0x40) & 3) != 1) {
    if ((bVar11 == 0) && ((*(byte *)(param_1 + 0x40) & 0xb) == 0)) {
      fVar43 = 0.0;
      fVar37 = fVar43;
      if (((*(uint *)(param_4 + 0x24) & 0x800) == 0) &&
         (((*(int *)(param_4 + 0xa0) == 0x18 &&
           (fVar35 = *(float *)(param_4 + 0xb0), fVar37 = DAT_180b27698, DAT_180b26cac < fVar35)) &&
          (fVar37 = fVar43, fVar35 < DAT_180b26d34)))) {
        fVar37 = (fVar35 - DAT_180b26cac) * DAT_180b271b8 - DAT_180b26e1c;
      }
      fVar37 = fVar37 * *(float *)(param_4 + 0x18c);
      if (*(float *)(param_1 + 0x154) <= 0.0) {
        if (fVar37 <= fVar33) goto LAB_1806724e1;
      }
      else if (fVar37 <= fVar33) {
LAB_1806724e1:
        if (((*(float *)(param_1 + 0x170) <= 0.0 && *(float *)(param_1 + 0x170) != 0.0) &&
            (0.0 < *(float *)(param_1 + 0xe8))) &&
           (cVar13 = FUN_1806527d0(&local_210), cVar13 == '\0')) {
          fStack_264 = (float)((uint)local_200 ^ uVar15);
          local_268 = local_200._4_4_;
          fStack_260 = 0.0;
          uStack_25c = 0x7f7fffff;
          vec3_cross_set_max(&local_200,&local_238,&local_268);
          fVar37 = (float)local_238 * (float)local_238 + local_238._4_4_ * local_238._4_4_ +
                   (float)uStack_230 * (float)uStack_230;
          auVar39 = rsqrtss(ZEXT416((uint)fVar37),ZEXT416((uint)fVar37));
          fVar40 = auVar39._0_4_;
          fVar43 = _DAT_180b27fa0 * fVar40 * (_DAT_180b28510 - fVar37 * fVar40 * fVar40);
          fVar37 = fVar43 * (float)uStack_230;
          fVar40 = fVar43 * (float)local_238;
          fVar43 = fVar43 * local_238._4_4_;
          fVar38 = (float)local_258 - *(float *)(param_1 + 0xc);
          fVar48 = local_258._4_4_ - *(float *)(param_1 + 0x10);
          fVar35 = fVar48 * fVar43 + fVar38 * fVar40 +
                   ((float)uStack_250 - *(float *)(param_1 + 0x14)) * fVar37;
          if (0.0 <= fVar35) {
            if ((DAT_180b275c4 < fVar35) && (fVar35 < DAT_180b26854)) {
              fVar40 = fVar40 * param_2;
              fVar43 = fVar43 * param_2;
              fVar37 = fVar37 * param_2;
              goto LAB_1806726ec;
            }
          }
          else {
            fVar40 = (fVar38 - fVar35 * fVar40) + fVar40 * param_2 * DAT_180b269c4;
            fVar43 = (fVar48 - fVar35 * fVar43) + fVar43 * param_2 * DAT_180b269c4;
            fVar37 = fVar37 * param_2 * DAT_180b269c4 - fVar35 * fVar37;
LAB_1806726ec:
            fStack_264 = fVar43 + *(float *)(param_1 + 0x10);
            local_268 = fVar40 + *(float *)(param_1 + 0xc);
            fStack_260 = fVar37 + *(float *)(param_1 + 0x14);
            local_258 = CONCAT44(fStack_264,local_268);
            uStack_250 = CONCAT44(0x7f7fffff,fStack_260);
            uStack_25c = 0x7f7fffff;
          }
          find_valid_position(param_1,lVar18,&local_210,&local_258,(undefined1)local_res18,cVar12);
        }
      }
      else {
        cVar13 = FUN_1806527d0(&local_210);
        if ((*(int *)(param_4 + 0x1c4) == 1) ||
           ((cVar13 != '\0' && ((*(char *)(param_4 + 0xc2) == '\0' || (local_1e0._4_1_ == '\x01'))))
           )) {
          cVar13 = FUN_18067ab30(param_1);
          if ((cVar13 != '\0') && ((*(uint *)(param_4 + 0x24) & 0x800) != 0)) {
            local_258 = *(undefined8 *)(param_1 + 0xc);
            uStack_250 = *(undefined8 *)(param_1 + 0x14);
            *(undefined **)pfVar1 = PTR_180ae1378;
            local_210 = *(undefined8 *)(param_1 + 0xa0);
            uStack_208 = *(undefined8 *)(param_1 + 0xa8);
            *(undefined **)(param_1 + 0xe0) = PTR_180ae1378;
            local_200 = *(longlong *)(param_1 + 0xb0);
            uStack_1f8 = *(undefined8 *)(param_1 + 0xb8);
            *(undefined **)(param_1 + 0x24) = PTR_180ae1378;
            *(undefined **)(param_1 + 0x60) = PTR_180ae1378;
            local_1f0 = *(longlong *)(param_1 + 0xc0);
            uStack_1e8 = *(undefined8 *)(param_1 + 200);
            *(undefined **)(param_1 + 0x1c) = PTR_180ae1378;
            local_1e0 = *(longlong *)(param_1 + 0xd0);
          }
        }
        else {
          fStack_264 = (float)((uint)local_200 ^ uVar15);
          local_268 = local_200._4_4_;
          local_res20 = 0;
          fStack_260 = 0.0;
          uStack_25c = 0x7f7fffff;
          vec3_cross_set_max(&local_200,&local_238,&local_268);
          local_res20 = local_238;
          vec2_normalize(&local_res20);
          if ((*(char *)(param_4 + 0xc3) == '\0') || (*(int *)(param_4 + 0x1c4) == 1)) {
            fVar43 = local_258._4_4_;
            fVar37 = (float)local_258;
          }
          else {
            puVar19 = (uint *)FUN_18067aa70(param_1,&local_218);
            fVar37 = (float)puVar19[1];
            uVar16 = *puVar19;
            if (*(float *)(param_4 + 0x1b4) <= 0.0 && *(float *)(param_4 + 0x1b4) != 0.0) {
              fVar37 = (float)((uint)fVar37 ^ uVar15);
              uVar16 = *puVar19 ^ uVar15;
            }
            local_218 = CONCAT44((float)(uVar16 ^ uVar15) + local_238._4_4_,
                                 (float)local_238 + fVar37);
            local_228 = local_218;
            vec2_normalize(&local_228);
            fVar37 = (float)local_258 + (float)local_228 * param_2;
            fVar43 = local_258._4_4_ + local_228._4_4_ * param_2;
            local_258 = CONCAT44(fVar43,fVar37);
          }
          if ((fVar43 - *(float *)(param_1 + 0x10)) * local_res20._4_4_ +
              (fVar37 - *(float *)(param_1 + 0xc)) * (float)local_res20 < 0.0) {
            local_258 = CONCAT44(fVar43 + local_res20._4_4_ * param_2,
                                 fVar37 + (float)local_res20 * param_2);
          }
          find_valid_position(param_1,lVar18,&local_210,&local_258,(undefined1)local_res18,cVar12);
        }
        fVar37 = param_2 * DAT_180b270fc;
        fVar43 = (float)((uint)fVar33 & DAT_180b28950);
        uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
        *(float *)(param_1 + 0x14) = (float)local_1e0;
        if (fVar43 < fVar37) {
          *(float *)(param_1 + 0x108) = fVar33 + *(float *)(param_1 + 0x108);
        }
        fVar37 = *(float *)(param_1 + 0x2c);
        local_res20 = CONCAT44(local_res20._4_4_,fVar37);
        if (fVar37 < fVar40) {
          if (local_1e0._4_1_ == '\x02') {
            uVar16 = *(uint *)(local_1f0 + 0x18);
          }
          else {
            uVar16 = 0;
          }
          local_res20 = CONCAT44(local_res20._4_4_,fVar37);
          if (((uVar16 & 0x10) != 0) || (*(float *)(lVar18 + 0x4314) <= (float)local_1e0)) {
            *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800000;
            local_res20 = CONCAT44(local_res20._4_4_,*(undefined4 *)(param_1 + 0x2c));
          }
        }
      }
    }
    goto LAB_180672726;
  }
  if (bVar11 != 0) {
    local_268 = (float)local_258;
    fStack_264 = local_258._4_4_;
    fStack_260 = (float)uStack_250;
    uStack_25c = uStack_250._4_4_;
    bounds_reset(&local_178);
    find_valid_position(param_1,lVar18,&local_178,&local_268,(undefined1)local_res18,cVar12);
    if (fVar35 < fStack_260 - local_148) {
      FUN_18067aab0(param_1);
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
    }
    goto LAB_180672726;
  }
  if (*(char *)(param_4 + 0xc3) == '\0') {
    lVar17 = 0;
    if (local_1e0._4_1_ == '\x02') {
      uVar16 = *(uint *)(local_1f0 + 0x18);
    }
    else {
      uVar16 = 0;
    }
    if ((uVar16 & 0x40) != 0) {
      if (local_1f0 != 0) {
        lVar17 = *(longlong *)(local_1f0 + 0x10);
      }
      if (((*(float *)(lVar17 + 0x88) <= 0.0 && *(float *)(lVar17 + 0x88) != 0.0) &&
          (DAT_180b26ad8 < (float)uStack_1f8)) && (cVar12 != '\0')) {
        *(float *)(param_1 + 0xc) = (float)local_258;
        *(float *)(param_1 + 0x10) = local_258._4_4_;
        *(float *)(param_1 + 0x14) = (float)uStack_250;
        *(undefined4 *)(param_1 + 0x18) = uStack_250._4_4_;
        *(undefined **)(param_1 + 0x1c) = PTR_180ae1378;
        if (*(char *)(param_4 + 0xc3) != '\0') goto LAB_180671601;
      }
    }
  }
  else {
LAB_180671601:
    lVar17 = 0;
    if (local_1e0._4_1_ == '\x02') {
      uVar16 = *(uint *)(local_1f0 + 0x18);
    }
    else {
      uVar16 = 0;
    }
    if ((uVar16 & 0x40) != 0) {
      if (local_1f0 != 0) {
        lVar17 = *(longlong *)(local_1f0 + 0x10);
      }
      if ((*(float *)(lVar17 + 0x88) <= 0.0 && *(float *)(lVar17 + 0x88) != 0.0) &&
         (fVar37 < (float)uStack_1f8)) {
        uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
        if ((DAT_180b275dc < *(float *)(param_1 + 0x170)) &&
           (*(float *)(param_1 + 0x170) < DAT_180b26924)) {
          *(float *)(param_1 + 0x14) = (float)local_1e0;
        }
        goto LAB_180672726;
      }
    }
  }
  fVar40 = DAT_180b26c6c;
  bVar31 = true;
  bVar32 = fVar33 <= DAT_180b26c6c;
  bVar30 = false;
  cVar13 = local_1e0._4_1_;
  if ((*(int *)(param_4 + 0xa0) == 0x33) &&
     ((*(ulonglong *)(param_4 + 0x88) & 0x400001000000) == 0x400001000000)) {
    cVar13 = FUN_1806527d0(&local_210,cVar12);
    bVar31 = cVar13 == '\0';
    cVar13 = local_1e0._4_1_;
  }
  uVar20 = 0;
  uVar16 = 0;
  bVar6 = false;
  if (*(int *)(param_4 + 0x1c4) == 1) {
    bVar6 = bVar31;
  }
  if (bVar6) {
    if (*(char *)(param_4 + 0xc2) == '\0') {
LAB_18067173a:
      bVar30 = false;
    }
    else {
      uVar24 = uVar20;
      if (cVar13 == '\x02') {
        uVar24 = (ulonglong)*(uint *)(local_1f0 + 0x18);
      }
      if ((uVar24 & 0x40) == 0) goto LAB_18067173a;
      if (local_1f0 != 0) {
        uVar20 = *(ulonglong *)(local_1f0 + 0x10);
      }
      if ((0.0 < *(float *)(uVar20 + 0x88) || *(float *)(uVar20 + 0x88) == 0.0) ||
         ((float)uStack_1f8 <= fVar37)) goto LAB_18067173a;
      bVar30 = true;
    }
    if (*(char *)(param_3 + 0x1184b3c) == '\0') goto LAB_1806717ef;
    if ((*(int *)(param_4 + 0x1a8) == 1) &&
       ((*(char *)(param_4 + 0xc1) == '\0' || (*(int *)(param_4 + 0x1ac) == 1)))) {
      bVar31 = true;
    }
    else {
      bVar31 = false;
    }
    if ((bVar30) || (!bVar31)) goto LAB_1806717ef;
    if (*(char *)(param_1 + 0xd4) == '\x02') {
      uVar16 = *(uint *)(*(longlong *)(param_1 + 0xc0) + 0x18);
    }
    bVar30 = false;
    if ((uVar16 & 0x40) != 0) goto LAB_1806717ef;
    if (*(float *)(local_248 + 0x4314) - DAT_180b26f2c <= (float)local_1e0) {
      if ((*(char *)(param_4 + 0xc0) == '\0') && ((*(uint *)(param_4 + 0x24) & 0x800) != 0)) {
        if (local_117 == '\0') {
          FUN_18067ae90(&local_140);
          cVar13 = local_1e0._4_1_;
        }
        bVar30 = false;
        if (local_118 != '\0') goto LAB_180671817;
      }
      goto LAB_1806717ef;
    }
LAB_180671817:
    *(float *)(param_1 + 0xc) = local_188;
    *(float *)(param_1 + 0x10) = fStack_184;
    *(float *)(param_1 + 0x14) = fStack_180;
    *(undefined4 *)(param_1 + 0x18) = uStack_17c;
    local_258 = CONCAT44(fStack_184,local_188);
    uStack_250 = CONCAT44(uStack_17c,fStack_180);
    if (*(char *)(param_1 + 0xd4) == '\x02') {
      uVar16 = *(uint *)(*(longlong *)(param_1 + 0xc0) + 0x18);
    }
    else {
      uVar16 = 0;
    }
    if ((uVar16 & 0x2051b189) != 0) {
      *(undefined8 *)(param_1 + 0xa0) = uVar22;
      *(undefined8 *)(param_1 + 0xa8) = uVar4;
      *(longlong *)(param_1 + 0xb0) = lVar21;
      *(undefined8 *)(param_1 + 0xb8) = uVar5;
      *(undefined4 *)(param_1 + 0xc0) = uVar34;
      *(undefined4 *)(param_1 + 0xc4) = uVar45;
      *(undefined4 *)(param_1 + 200) = uVar46;
      *(undefined4 *)(param_1 + 0xcc) = uVar47;
      *(longlong *)(param_1 + 0xd0) = local_218;
      local_1f0 = CONCAT44(uVar45,uVar34);
      uStack_1e8 = CONCAT44(uVar47,uVar46);
      local_1e0 = local_218;
      local_210 = uVar22;
      uStack_208 = uVar4;
      local_200 = lVar21;
      uStack_1f8 = uVar5;
    }
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined8 *)(param_1 + 0xe8) = 0;
    pfVar1[0] = 0.0;
    pfVar1[1] = 0.0;
    *(undefined8 *)(param_1 + 0x170) = 0;
    *(undefined **)(param_1 + 0x60) = PTR_180ae1378;
    *(undefined **)(param_1 + 0x1c) = PTR_180ae1378;
    FUN_1806797f0(&PTR_180ae1378,param_2 + param_2,*(uint *)(param_4 + 0x24) >> 0xb & 0xffffff01,
                  param_1 + 8);
    lVar18 = local_248;
  }
  else {
LAB_1806717ef:
    if (bVar32) {
      bVar32 = DAT_180b276c4 <= fVar33;
      if ((bVar32) || (cVar13 == '\x01')) {
        cVar13 = FUN_1806527d0(&local_210);
        if ((cVar13 == '\0') &&
           ((cVar12 != '\0' || (cVar14 = FUN_180652760(&local_210), cVar14 == '\0')))) {
          local_228 = *(longlong *)(param_1 + 0x60);
          cVar14 = FUN_180377470(&local_228,&PTR_180ae1378);
          if ((cVar14 != '\0') &&
             ((*(float *)(param_1 + 0x24) != 0.0 || (*(float *)(param_1 + 0x28) != 0.0)))) {
            local_218 = *(longlong *)(param_1 + 0x24);
            FUN_1801b6550(&local_218);
            local_228 = local_218;
          }
          cVar14 = FUN_180377470(&local_228);
          if (cVar14 == '\0') {
            local_1a4 = local_228._4_4_;
            local_1a8 = (float)local_228;
            local_1a0 = 0.0;
            local_19c = 0x7f7fffff;
            vec2_rotate(&local_1a8,*(undefined4 *)(param_1 + 0x34));
            fVar43 = _DAT_180b28510;
            fVar40 = _DAT_180b27fa0;
            fVar37 = DAT_180b26e08;
            iVar28 = 0;
            fVar38 = DAT_180d9fca8 + *(float *)(param_1 + 0xd0);
            fVar35 = DAT_180d9fca8 * DAT_180b26b48;
            local_238 = local_200;
            uStack_230 = uStack_1f8;
            local_198 = local_258;
            uStack_190 = uStack_250;
            do {
              local_268 = (float)local_238;
              fStack_264 = local_238._4_4_;
              fStack_260 = 0.0;
              uStack_25c = 0x7f7fffff;
              vec3_cross_set_max(&local_238,&local_1c8,&local_268);
              vec3_cross_set_max(&local_238,&local_1d8,&local_1c8);
              fVar48 = local_1d8._4_4_ * local_1d8._4_4_ + (float)local_1d8 * (float)local_1d8 +
                       local_1d0 * local_1d0;
              auVar39 = rsqrtss(ZEXT416((uint)fVar48),ZEXT416((uint)fVar48));
              fVar36 = auVar39._0_4_;
              fVar48 = fVar40 * fVar36 * (fVar43 - fVar48 * fVar36 * fVar36);
              local_1d0 = local_1d0 * fVar48;
              fVar36 = (float)local_1d8 * fVar48;
              fVar48 = local_1d8._4_4_ * fVar48;
              local_1d8 = CONCAT44(fVar48,fVar36);
              if (fVar37 < local_1d0) {
                local_218 = CONCAT44((uint)local_238._4_4_ ^ uVar15,(uint)(float)local_238 ^ uVar15)
                ;
                local_1d8 = local_218;
                local_1d0 = 0.9999619;
                FUN_1801f1eb0(&local_1d8);
                fVar48 = local_1d8._4_4_;
                fVar36 = (float)local_1d8;
              }
              fVar42 = fVar35 / local_1d0;
              fVar41 = fVar42 * fVar48;
              fVar44 = fVar42 * fVar36;
              fVar42 = fVar42 * local_1d0;
              if (fVar48 * local_1a4 + fVar36 * local_1a8 + local_1d0 * local_1a0 < 0.0) {
                fVar44 = (float)((uint)fVar44 ^ uVar15);
                fVar41 = (float)((uint)fVar41 ^ uVar15);
                fVar42 = (float)((uint)fVar42 ^ uVar15);
              }
              local_198 = CONCAT44(local_198._4_4_ + fVar41,(float)local_198 + fVar44);
              uStack_190 = CONCAT44(uStack_190._4_4_,(float)uStack_190 + fVar42);
              bounds_reset(&local_178);
              find_valid_position(param_1,local_248,&local_178,&local_198,(undefined1)local_res18,cVar12);
              if (fVar38 < local_148) break;
              cVar13 = FUN_1806527d0(&local_178);
              if ((cVar13 != '\0') || (iVar28 == 4)) {
                cVar13 = '\x01';
                break;
              }
              local_238 = local_168;
              uStack_230 = uStack_160;
              cVar13 = '\0';
              iVar28 = iVar28 + 1;
            } while (iVar28 < 5);
            fVar40 = DAT_180b26c6c;
            *(char *)(param_1 + 0xdc) = cVar13;
          }
          else {
            cVar13 = *(char *)(param_1 + 0xdc);
          }
        }
        if (((bVar32) && (cVar13 != '\0')) &&
           ((fVar33 < param_2 * DAT_180b27708 || (param_2 * DAT_180b270fc < fVar33)))) {
          fVar37 = fVar33 - *(float *)(param_1 + 0xe8) * DAT_180b26de4;
          if ((DAT_180b26da4 < (float)uStack_1f8) || (0.0 <= fVar37)) {
            *(float *)(param_1 + 0x108) = fVar37 + *(float *)(param_1 + 0x108);
          }
          else {
            local_238 = CONCAT44(param_2 * *(float *)(param_1 + 0x28),
                                 param_2 * *(float *)(param_1 + 0x24));
            uStack_230 = CONCAT44(0x7f7fffff,param_2 * *(float *)(param_1 + 0x2c));
            fVar43 = (float)FUN_1801f1df0(&local_238);
            vec3_cross_set_max(&local_200,&local_1c8,&local_238);
            lVar18 = vec3_cross_set_max(&local_1c8,&local_268,&local_200);
            fVar37 = *(float *)(lVar18 + 8) * fVar43 + fVar37;
            if (fVar37 < _DAT_180b27634) {
LAB_180671d75:
              *(float *)(param_1 + 0x108) = fVar37 + *(float *)(param_1 + 0x108);
            }
            else if (fVar37 < DAT_180b275f0) {
              fVar43 = (float)((uint)(*(float *)(param_1 + 0x70) - (float)uStack_1f8) &
                              DAT_180b28950);
              if (fVar40 < fVar43) goto LAB_180671d75;
              if (DAT_180b26a2c < fVar43) {
                fVar40 = (fVar43 - DAT_180b26a2c) * DAT_180b270b0;
                if (fVar40 <= DAT_180b26a2c) {
                  fVar40 = DAT_180b26a2c;
                }
                *(float *)(param_1 + 0x108) = fVar40 * fVar37 + *(float *)(param_1 + 0x108);
              }
            }
          }
        }
        fVar37 = *(float *)(param_1 + 0x170);
        lVar18 = local_248;
        if (cVar13 == '\0') {
          if ((DAT_180b275dc < fVar37) && (fVar37 < DAT_180b26924)) {
            *(float *)(param_1 + 0x14) = (float)uStack_250;
          }
          if (!bVar30) {
            fStack_264 = (float)((uint)local_200 ^ uVar15);
            local_268 = local_200._4_4_;
            fStack_260 = 0.0;
            uStack_25c = 0x7f7fffff;
            vec3_cross_set_max(&local_200,&local_238,&local_268);
            lVar18 = local_248;
            fVar37 = (float)local_238 * (float)local_238 + local_238._4_4_ * local_238._4_4_;
            auVar39 = rsqrtss(ZEXT416((uint)fVar37),ZEXT416((uint)fVar37));
            fVar40 = auVar39._0_4_;
            fVar43 = _DAT_180b27fa0 * fVar40 * (_DAT_180b28510 - fVar37 * fVar40 * fVar40);
            fVar35 = fVar43 * local_238._4_4_;
            fVar43 = fVar43 * (float)local_238;
            fVar37 = (float)local_258 - *(float *)(param_1 + 0xc);
            fVar40 = local_258._4_4_ - *(float *)(param_1 + 0x10);
            fVar38 = fVar40 * fVar35 + fVar37 * fVar43;
            if ((fVar38 <= 0.0) &&
               (fVar35 * *(float *)(param_1 + 0xe4) + fVar43 * *(float *)(param_1 + 0xe0) <= 0.0)) {
              local_268 = (fVar37 - fVar38 * fVar43) + fVar43 * param_2 * DAT_180b269c4 +
                          *(float *)(param_1 + 0xc);
              fStack_264 = (fVar40 - fVar38 * fVar35) + fVar35 * param_2 * DAT_180b269c4 +
                           *(float *)(param_1 + 0x10);
              uStack_25c = 0x7f7fffff;
              local_258 = CONCAT44(fStack_264,local_268);
              uStack_250 = CONCAT44(0x7f7fffff,*(undefined4 *)(param_1 + 0x14));
              fStack_260 = (float)*(undefined4 *)(param_1 + 0x14);
            }
            uVar7 = (undefined1)local_res18;
            find_valid_position(param_1,local_248,&local_210,&local_258,(undefined1)local_res18,cVar12);
            local_res18 = *(longlong *)(param_1 + 0x60);
            cVar13 = FUN_180377470(&local_res18);
            if ((cVar13 != '\0') &&
               ((*(float *)(param_1 + 0x24) != 0.0 || (*(float *)(param_1 + 0x28) != 0.0)))) {
              local_218 = *(longlong *)(param_1 + 0x24);
              FUN_1801b6550(&local_218);
              local_res18 = local_218;
            }
            local_228 = local_res18;
            vec2_rotate(&local_228,*(undefined4 *)(param_1 + 0x34));
            if (fVar38 < 0.0) {
LAB_180672079:
              if ((float)local_1e0 <= (float)uStack_250) {
                uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
                *(float *)(param_1 + 0x14) = (float)local_1e0;
                fVar37 = (float)local_1e0;
              }
              else {
                find_valid_position(param_1,lVar18,&local_210,&local_258,uVar7,cVar12);
                fVar37 = *(float *)(param_1 + 0x14);
              }
              bVar32 = fVar37 - (float)local_1e0 == param_2 * DAT_180b270fc;
              bVar31 = fVar37 - (float)local_1e0 < param_2 * DAT_180b270fc;
            }
            else {
              if (fVar35 * local_228._4_4_ + (float)local_228 * fVar43 < 0.0) goto LAB_180672079;
              bVar32 = fVar33 == DAT_180b26c6c;
              bVar31 = fVar33 < DAT_180b26c6c;
            }
            if (!bVar31 && !bVar32) {
              FUN_18067aab0(param_1);
              *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
            }
          }
        }
        else {
          uStack_250 = CONCAT44(uStack_250._4_4_,(float)local_1e0);
          *(float *)(param_1 + 0x14) = (float)local_1e0 - fVar37;
        }
      }
      else {
        local_258 = *(undefined8 *)(param_1 + 0xc);
        uStack_250 = *(undefined8 *)(param_1 + 0x14);
        local_210 = *(undefined8 *)(param_1 + 0xa0);
        uStack_208 = *(undefined8 *)(param_1 + 0xa8);
        local_200 = *(longlong *)(param_1 + 0xb0);
        uStack_1f8 = *(undefined8 *)(param_1 + 0xb8);
        local_1f0 = *(longlong *)(param_1 + 0xc0);
        uStack_1e8 = *(undefined8 *)(param_1 + 200);
        local_1e0 = *(longlong *)(param_1 + 0xd0);
        lVar18 = local_248;
      }
    }
    else {
      if (bVar30) goto LAB_180671817;
      FUN_18067aab0(param_1);
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
      lVar18 = local_248;
    }
  }
LAB_180672726:
  local_268 = (float)local_258 - *(float *)(param_1 + 0xc);
  fStack_264 = local_258._4_4_ - *(float *)(param_1 + 0x10);
  fStack_260 = (float)uStack_250 - *(float *)(param_1 + 0x14);
  *pfVar1 = local_268;
  *(float *)(param_1 + 0x16c) = fStack_264;
  *(float *)(param_1 + 0x170) = fStack_260;
  *(undefined4 *)(param_1 + 0x174) = 0x7f7fffff;
  uVar20 = *(ulonglong *)(param_4 + 0x90) | *(ulonglong *)(param_4 + 0x88);
  uStack_25c = 0x7f7fffff;
  if ((uVar20 & 0x400000000000) != 0) {
    if ((uVar20 >> 9 & 1) == 0) {
LAB_180672878:
      *pfVar1 = *pfVar1 - *(float *)(param_4 + 0x1b4);
      *(float *)(param_1 + 0x16c) = *(float *)(param_1 + 0x16c) - *(float *)(param_4 + 0x1b8);
      fVar37 = *(float *)(param_1 + 0x170) - *(float *)(param_4 + 0x1bc);
    }
    else {
      if (*(char *)(param_1 + 0xd4) == '\x02') {
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0xc0) + 0x18);
      }
      else {
        uVar16 = 0;
      }
      lVar21 = 0;
      if ((uVar16 & 0x10) == 0) goto LAB_180672878;
      fStack_264 = (float)(*(uint *)(param_4 + 0x1b4) ^ uVar15);
      local_268 = *(float *)(param_4 + 0x1b8);
      fStack_260 = 0.0;
      uStack_25c = 0x7f7fffff;
      if (*(longlong *)(param_1 + 0xc0) != 0) {
        lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xc0) + 0x10);
      }
      lVar17 = *(longlong *)(lVar21 + 0x170);
      while (lVar9 = lVar17, lVar9 != 0) {
        lVar21 = lVar9;
        lVar17 = *(longlong *)(lVar9 + 0x170);
      }
      uVar22 = vec3_normalize(lVar21 + 0x90,&local_1c8);
      pfVar23 = (float *)vec3_cross_set_max(uVar22,&local_238,&local_268);
      *pfVar1 = *pfVar1 - *pfVar23;
      *(float *)(param_1 + 0x16c) = *(float *)(param_1 + 0x16c) - pfVar23[1];
      fVar37 = *(float *)(param_1 + 0x170) - pfVar23[2];
    }
    *(float *)(param_1 + 0x170) = fVar37;
  }
  fVar37 = DAT_180b267ec;
  fVar40 = DAT_180b26e1c;
  if (param_2 <= _DAT_180b26828) goto LAB_180672fb5;
  fVar40 = *(float *)(param_1 + 0xe4);
  fVar48 = 0.0;
  fVar43 = *(float *)(param_1 + 0xe0);
  fVar35 = *(float *)(param_1 + 0xe8);
  fVar38 = fVar43 * fVar43 + fVar40 * fVar40 + fVar35 * fVar35;
  if ((DAT_180b267ec < fVar38) &&
     (fVar40 * *(float *)(param_1 + 0x16c) + fVar43 * *pfVar1 + fVar35 * *(float *)(param_1 + 0x170)
      < 0.0)) {
    vec3_normalize(pfVar1);
    fVar43 = local_268 * *(float *)(param_1 + 0xe0) + fStack_264 * *(float *)(param_1 + 0xe4) +
             fStack_260 * *(float *)(param_1 + 0xe8);
    fVar40 = DAT_180b27244;
    if ((*(uint *)(param_4 + 0x24) & 1) == 0) {
LAB_180672a53:
      fVar48 = 0.0;
    }
    else {
      fVar40 = *(float *)(param_1 + 0xe0);
      fVar35 = *(float *)(param_1 + 0xe4);
      fVar48 = *(float *)(param_1 + 0xe8);
      fVar36 = fVar35 * fVar35 + fVar40 * fVar40 + fVar48 * fVar48;
      auVar39 = rsqrtss(ZEXT416((uint)fVar36),ZEXT416((uint)fVar36));
      fVar44 = auVar39._0_4_;
      fVar36 = _DAT_180b27fa0 * fVar44 * (_DAT_180b28510 - fVar36 * fVar44 * fVar44);
      fVar48 = (float)((uint)(fVar40 * fVar36 * local_268 + fVar35 * fVar36 * fStack_264 +
                             fVar48 * fVar36 * fStack_260) ^ DAT_180b28980);
      fVar40 = DAT_180b27310;
      if (((*(uint *)(param_4 + 0x24) & 4) == 0) || ((*(uint *)(param_1 + 8) >> 8 & 1) == 0))
      goto LAB_180672a53;
    }
    fVar40 = fVar40 * param_2;
    if (0.0 <= fVar40) {
      if (DAT_180b26e1c <= fVar40) {
        fVar40 = DAT_180b26e1c;
      }
    }
    else {
      fVar40 = 0.0;
    }
    fVar35 = *(float *)(param_1 + 0x16c);
    fVar36 = *pfVar1;
    fVar44 = fVar40 * fVar43 * local_268;
    fVar40 = fVar40 * fVar43 * fStack_264;
    uVar15 = DAT_180b28980;
    if (fVar44 * fVar36 + fVar40 * fVar35 <= 0.0) {
      if (fVar40 * fVar40 + fVar44 * fVar44 <=
          fVar36 * fVar36 + fVar35 * fVar35 +
          *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x170)) {
        *(float *)(param_1 + 0x16c) = fVar40 + *(float *)(param_1 + 0x16c);
        *pfVar1 = fVar44 + fVar36;
        uVar15 = DAT_180b28980;
      }
      else {
        local_228 = *(longlong *)(param_1 + 0xe0);
        FUN_1801b6550(&local_228);
        fVar40 = local_228._4_4_ * *(float *)(param_1 + 0x16c) + (float)local_228 * *pfVar1;
        *pfVar1 = *pfVar1 - fVar40 * (float)local_228;
        *(float *)(param_1 + 0x16c) = *(float *)(param_1 + 0x16c) - fVar40 * local_228._4_4_;
        uVar15 = DAT_180b28980;
      }
    }
  }
  if (*(char *)(param_1 + 0x2c0) != '\0') {
    *(undefined1 *)(param_1 + 0x2c0) = 0;
    uVar20 = 0;
    lVar21 = *(longlong *)(param_1 + 0xc0);
    uVar24 = uVar20;
    if (*(char *)(param_1 + 0xd4) == '\x02') {
      uVar24 = (ulonglong)*(uint *)(lVar21 + 0x18);
    }
    if (lVar21 != 0) {
      uVar20 = *(ulonglong *)(lVar21 + 0x10);
    }
    uVar26 = uVar20;
    if ((uVar24 & 8) == 0) {
      do {
        uVar26 = 0;
        if (uVar20 == 0) break;
        uVar20 = *(ulonglong *)(uVar20 + 0x170);
        if (uVar20 != 0) {
          if (*(longlong *)(uVar20 + 0x278) == 0) {
            uVar24 = (ulonglong)*(uint *)(uVar20 + 0x148);
          }
          else {
            uVar24 = (ulonglong)*(uint *)(*(longlong *)(uVar20 + 0x278) + 0x18);
          }
        }
        uVar26 = uVar20;
      } while ((uVar24 & 8) == 0);
      if ((uVar24 & 8) == 0) goto LAB_180672c15;
    }
    pfVar23 = (float *)(**(code **)(**(longlong **)(uVar26 + 0x278) + 0x150))
                                 (*(longlong **)(uVar26 + 0x278),&local_1c8,(float *)(param_1 + 0xc)
                                 );
    fVar40 = pfVar23[1];
    *pfVar1 = *pfVar1 - param_2 * *pfVar23;
    *(float *)(param_1 + 0x16c) = *(float *)(param_1 + 0x16c) - fVar40 * param_2;
  }
LAB_180672c15:
  fVar40 = DAT_180b26e1c;
  fVar43 = DAT_180b26a2c;
  fVar36 = DAT_180b26e1c / param_2;
  *(float *)(param_1 + 0x24) = fVar36 * *pfVar1;
  *(float *)(param_1 + 0x28) = fVar36 * *(float *)(param_1 + 0x16c);
  *(float *)(param_1 + 0x2c) = fVar36 * *(float *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0x30) = 0x7f7fffff;
  fVar35 = DAT_180b2772c;
  if (((fVar37 < fVar38) && (fVar43 < *(float *)(param_1 + 0xe8))) &&
     (*(float *)(param_1 + 0x2c) <= DAT_180b2772c && DAT_180b2772c != *(float *)(param_1 + 0x2c))) {
    *(undefined4 *)(param_1 + 0x2c) = 0xc0e00000;
    *(float *)(param_1 + 0x170) = param_2 * fVar35;
  }
  if ((((float)local_res20 < DAT_180b27698) &&
      (*(float *)(param_1 + 0x204) <= DAT_180b27698 && DAT_180b27698 != *(float *)(param_1 + 0x204))
      ) && ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
    *(uint *)(param_1 + 0xd8) = (uint)(float)local_res20 ^ uVar15;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800000;
  }
  fVar35 = *(float *)(param_1 + 0x24);
  if (fVar35 * fVar35 + *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
      *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) < param_2 * DAT_180b26928 * param_2) {
    fVar35 = 0.0;
    pfVar1[0] = 0.0;
    pfVar1[1] = 0.0;
    *(undefined8 *)(param_1 + 0x170) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x2c) = 0;
  }
  fVar44 = fVar40;
  if (param_2 < DAT_180b26a90) {
    fVar44 = param_2 * _DAT_180b27204;
  }
  fVar42 = fVar40 - fVar44;
  fStack_264 = fVar44 * *(float *)(param_1 + 0x28) + fVar42 * *(float *)(param_1 + 0x200);
  local_268 = fVar42 * *(float *)(param_1 + 0x1fc) + fVar35 * fVar44;
  fStack_260 = fVar42 * *(float *)(param_1 + 0x204) + fVar44 * *(float *)(param_1 + 0x2c);
  uStack_25c = 0x7f7fffff;
  *(float *)(param_1 + 0x1fc) = local_268;
  *(float *)(param_1 + 0x200) = fStack_264;
  *(float *)(param_1 + 0x204) = fStack_260;
  *(undefined4 *)(param_1 + 0x208) = 0x7f7fffff;
  if (((fVar37 < fVar38) && (fVar33 <= 0.0)) &&
     ((((*(byte *)(param_1 + 0x40) & 0xb) == 0 &&
       ((((0.0 < *(float *)(param_1 + 0x154) && (DAT_180b27604 <= *(float *)(param_1 + 0x2c))) &&
         (*(float *)(param_1 + 0x2c) < DAT_180b26a34)) &&
        ((DAT_180b27604 <= *(float *)(param_1 + 0x204) &&
         (*(float *)(param_1 + 0x204) < DAT_180b26a34)))))) &&
      (cVar12 = FUN_1806527d0(&local_210,cVar12), cVar12 != '\0')))) {
    FUN_18067ab30(param_1,1);
  }
  local_res18 = CONCAT44(fVar36 * *(float *)(param_1 + 0x16c),fVar36 * *pfVar1);
  vec2_rotate(&local_res18,*(uint *)(param_1 + 0x34) ^ uVar15);
  if (((*pfVar1 != 0.0) || (*(float *)(param_1 + 0x16c) != 0.0)) ||
     (*(float *)(param_1 + 0x170) != 0.0)) {
    fStackX_c = (float)((ulonglong)*(undefined8 *)(param_1 + 0x1c) >> 0x20);
    if ((fStackX_c - fVar43 <= local_res18._4_4_) && (local_res18._4_4_ <= fStackX_c + fVar43)) {
      local_res8 = (float)*(undefined8 *)(param_1 + 0x1c);
      if ((local_res8 - fVar43 <= (float)local_res18) && ((float)local_res18 <= local_res8 + fVar43)
         ) goto LAB_180672fb5;
    }
    fVar37 = (fStackX_c - local_res18._4_4_) + *(float *)(param_1 + 0x160);
    *(float *)(param_1 + 0x160) = fVar37;
    if (((*(byte *)(param_4 + 0x24) & 4) == 0) ||
       ((((fStackX_c <= DAT_180b27200 || (fVar48 < DAT_180b26c34)) &&
         ((fStackX_c <= DAT_180b27150 ||
          ((DAT_180b270fc <= local_res18._4_4_ || (fVar37 <= DAT_180b27214)))))) ||
        (((*(uint *)(param_1 + 8) >> 8 & 1) == 0 || ((DAT_180da11d4 == 1 || (DAT_180da11d4 == 4)))))
        ))) {
      *(longlong *)(param_1 + 0x1c) = local_res18;
    }
    else {
      bVar32 = fStackX_c < _DAT_180b27230;
      *(undefined4 *)(param_1 + 0x160) = 0;
      if ((bVar32) || (fVar48 < DAT_180b26d7c)) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x400000;
        *(undefined8 *)(param_1 + 0x1c) = 0;
      }
      else {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x20000000;
        *(undefined8 *)(param_1 + 0x1c) = 0;
      }
    }
  }
LAB_180672fb5:
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  puVar25 = (undefined8 *)walk_area_clamp_position(lVar18,&local_1c8,&local_258);
  uVar34 = *(undefined4 *)((longlong)puVar25 + 4);
  local_258 = *puVar25;
  fVar37 = *(float *)(puVar25 + 1);
  uVar45 = *(undefined4 *)((longlong)puVar25 + 0xc);
  uStack_250 = puVar25[1];
  if ((_DAT_180b2776c < fVar37) && (fVar37 < _DAT_180b274d8)) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)puVar25;
    *(undefined4 *)(param_1 + 0x10) = uVar34;
    *(float *)(param_1 + 0x14) = fVar37;
    *(undefined4 *)(param_1 + 0x18) = uVar45;
    *(undefined8 *)(param_1 + 0xa0) = local_210;
    *(undefined8 *)(param_1 + 0xa8) = uStack_208;
    *(longlong *)(param_1 + 0xb0) = local_200;
    *(undefined8 *)(param_1 + 0xb8) = uStack_1f8;
    *(longlong *)(param_1 + 0xc0) = local_1f0;
    *(undefined8 *)(param_1 + 200) = uStack_1e8;
    *(longlong *)(param_1 + 0xd0) = local_1e0;
  }
  if (0.0 < param_2) {
    pfVar1 = (float *)(param_1 + 0x24c);
    fVar36 = param_2 * _DAT_180b27728;
    pfVar23 = (float *)(param_1 + 0x25c);
    fVar37 = *pfVar1;
    fVar43 = *pfVar23;
    fVar33 = *(float *)(param_1 + 0x250);
    fVar35 = *(float *)(param_1 + 0x260);
    fVar38 = *(float *)(param_1 + 0x254);
    fVar48 = *(float *)(param_1 + 0x264);
    uVar34 = exp2f(fVar36);
    vec3_lerp(&local_1c8,param_1 + 0x20c,pfVar1,uVar34);
    *pfVar1 = local_1c8;
    *(undefined4 *)(param_1 + 0x250) = uStack_1c4;
    *(undefined4 *)(param_1 + 0x254) = uStack_1c0;
    *(undefined4 *)(param_1 + 600) = uStack_1bc;
    uVar34 = exp2f(fVar36);
    vec3_lerp(&local_1c8,param_1 + 0x21c,pfVar23,uVar34);
    fVar40 = fVar40 / param_2;
    *(ulonglong *)pfVar23 = CONCAT44(uStack_1c4,local_1c8);
    *(ulonglong *)(param_1 + 0x264) = CONCAT44(uStack_1bc,uStack_1c0);
    *(float *)(param_1 + 0x23c) = ((*pfVar1 - *pfVar23) - (fVar37 - fVar43)) * fVar40;
    *(float *)(param_1 + 0x240) =
         ((*(float *)(param_1 + 0x250) - *(float *)(param_1 + 0x260)) - (fVar33 - fVar35)) * fVar40;
    *(float *)(param_1 + 0x244) =
         ((*(float *)(param_1 + 0x254) - *(float *)(param_1 + 0x264)) - (fVar38 - fVar48)) * fVar40;
    *(undefined4 *)(param_1 + 0x248) = 0x7f7fffff;
    fVar43 = (*(float *)(param_1 + 0xc) - local_188) * fVar40;
    fVar37 = (*(float *)(param_1 + 0x10) - local_108) * fVar40;
    fVar33 = (*(float *)(param_1 + 0x14) - local_f8) * fVar40;
    *(float *)(param_1 + 0x20c) = fVar43;
    *(float *)(param_1 + 0x210) = fVar37;
    *(float *)(param_1 + 0x214) = fVar33;
    *(undefined4 *)(param_1 + 0x218) = 0x7f7fffff;
    *(float *)(param_1 + 0x21c) = fVar43;
    *(float *)(param_1 + 0x220) = fVar37;
    *(float *)(param_1 + 0x224) = fVar33;
    *(undefined4 *)(param_1 + 0x228) = 0x7f7fffff;
    *(float *)(param_1 + 0x22c) = fVar43 - fVar40 * local_1b8;
    *(float *)(param_1 + 0x230) = fVar37 - fVar40 * local_1b4;
    *(float *)(param_1 + 0x234) = fVar33 - fVar40 * local_1b0;
    *(undefined4 *)(param_1 + 0x238) = 0x7f7fffff;
    *(float *)(param_1 + 0x26c) =
         SQRT(*(float *)(param_1 + 0x21c) * *(float *)(param_1 + 0x21c) + fVar37 * fVar37);
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd;
  return;
}



