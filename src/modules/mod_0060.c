/* Module 60: address range 0x1805b6ee0 .. 0x1805c0890 */
/* 66 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1805b6ee0 @ 0x1805b6ee0 */

void FUN_1805b6ee0(longlong *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  ulonglong uVar6;
  uint *puVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  int *piVar11;
  int *piVar12;
  longlong lVar13;
  
  uVar10 = (ulonglong)(int)param_2;
  uVar6 = uVar10;
  while ((int)param_2 < param_3) {
    lVar4 = *param_1;
    iVar9 = (int)uVar6;
    if (iVar9 < *(int *)(lVar4 + 0x614)) {
      uVar6 = (longlong)*(int *)(lVar4 + 0x660) & uVar10;
      lVar13 = *(longlong *)(*(longlong *)(lVar4 + 0x640) + (longlong)(iVar9 >> 10) * 8);
      if (((*(int *)(lVar13 + uVar6 * 0xc) != -1) &&
          (puVar7 = (uint *)(lVar13 + uVar6 * 0xc + 8), puVar7 != (uint *)0x0)) &&
         (uVar1 = *puVar7, (int)uVar1 < *(int *)(lVar4 + 0x2c3c))) {
        piVar11 = (int *)((longlong)(int)(*(uint *)(lVar4 + 0x2c88) & uVar1) * 0x68 +
                         *(longlong *)
                          (*(longlong *)(lVar4 + 0x2c68) + (longlong)((int)uVar1 >> 10) * 8));
        if ((*piVar11 != -1) && (piVar12 = piVar11 + 2, piVar12 != (int *)0x0)) {
          uVar2 = *(uint *)(lVar4 + 0x418);
          lVar8 = (longlong)(int)uVar2;
          uVar3 = piVar11[4];
          lVar13 = *(longlong *)(*(longlong *)(lVar4 + 0x3f8) + (longlong)((int)uVar1 >> 10) * 8);
          if (uVar3 == 0xffffffff) {
            if (*(char *)(lVar13 + 8 + (longlong)(int)(uVar2 & uVar1) * 0xc) != '\0') {
              cVar5 = FUN_1805b7d30(lVar8,lVar4,piVar11[5]);
              if (cVar5 == '\0') {
                FUN_1805b9140(piVar12,lVar4);
              }
              else {
                FUN_1805b7880();
              }
            }
          }
          else if ((*(char *)(lVar13 + 8 + (longlong)(int)(uVar2 & uVar1) * 0xc) != '\0') ||
                  (lVar8 = (longlong)(int)(uVar2 & uVar3) * 3,
                  *(char *)(*(longlong *)
                             (*(longlong *)(lVar4 + 0x3f8) + (longlong)((int)uVar3 >> 10) * 8) + 8 +
                           (longlong)(int)(uVar2 & uVar3) * 0xc) != '\0')) {
            lVar13 = (longlong)(int)(*(uint *)(lVar4 + 0x2c88) & uVar3) * 0x68 +
                     *(longlong *)(*(longlong *)(lVar4 + 0x2c68) + (longlong)((int)uVar3 >> 10) * 8)
            ;
            cVar5 = FUN_1805b7d30(lVar8,lVar4,piVar11[5]);
            if (cVar5 == '\0') {
              FUN_1805b9140(piVar12,lVar4);
              FUN_1805b7880(lVar13 + 8,*param_1);
            }
            else {
              FUN_1805b7880();
              FUN_1805b7880(lVar13 + 8,*param_1);
            }
          }
        }
      }
    }
    param_2 = iVar9 + 1;
    uVar6 = (ulonglong)param_2;
    uVar10 = uVar10 + 1;
  }
  return;
}




/* FUN_1805b70a0 @ 0x1805b70a0 */

undefined8 *
FUN_1805b70a0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar6;
  uVar6 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar6;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 5);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 5) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar4;
  uVar2 = *(undefined4 *)(param_2 + 6);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar4 = *(undefined4 *)(param_2 + 7);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 6) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 7) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar5;
  plVar1 = (longlong *)param_2[8];
  param_1[8] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1,uVar2,param_3,param_4,0xfffffffffffffffe);
  }
  plVar1 = (longlong *)param_2[9];
  param_1[9] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined1 *)((longlong)param_1 + 100) = *(undefined1 *)((longlong)param_2 + 100);
  return param_1;
}




/* FUN_1805b7140 @ 0x1805b7140 */

undefined4 * FUN_1805b7140(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)((longlong)param_1 + 5) = *(undefined1 *)((longlong)param_2 + 5);
  plVar1 = *(longlong **)(param_2 + 2);
  *(longlong **)(param_1 + 2) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = *(longlong **)(param_2 + 4);
  *(longlong **)(param_1 + 4) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  param_1[6] = param_2[6];
  uVar2 = *(undefined8 *)(param_2 + 9);
  *(undefined8 *)(param_1 + 7) = *(undefined8 *)(param_2 + 7);
  *(undefined8 *)(param_1 + 9) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0xd);
  *(undefined8 *)(param_1 + 0xb) = *(undefined8 *)(param_2 + 0xb);
  *(undefined8 *)(param_1 + 0xd) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x11);
  *(undefined8 *)(param_1 + 0xf) = *(undefined8 *)(param_2 + 0xf);
  *(undefined8 *)(param_1 + 0x11) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x15);
  *(undefined8 *)(param_1 + 0x13) = *(undefined8 *)(param_2 + 0x13);
  *(undefined8 *)(param_1 + 0x15) = uVar2;
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return param_1;
}




/* FUN_1805b71e0 @ 0x1805b71e0 */

undefined4 * FUN_1805b71e0(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  
  *param_1 = *param_2;
  plVar1 = *(longlong **)(param_2 + 2);
  *(longlong **)(param_1 + 2) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = *(longlong **)(param_2 + 4);
  *(longlong **)(param_1 + 4) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = *(longlong **)(param_2 + 6);
  *(longlong **)(param_1 + 6) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  return param_1;
}




/* FUN_1805b7260 @ 0x1805b7260 */

void FUN_1805b7260(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  void *_Dst;
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8);
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar3 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (lVar1 != 0) {
        do {
          uVar2 = (((((ulonglong)*(byte *)(lVar1 + 9) ^
                     ((ulonglong)*(byte *)(lVar1 + 8) ^ 0xcbf29ce484222325) * 0x100000001b3) *
                     0x100000001b3 ^ (ulonglong)*(byte *)(lVar1 + 10)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)(lVar1 + 0xb)) * 0x100000001b3) % (param_2 & 0xffffffff);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = *(undefined8 *)(lVar1 + 0x18);
          *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)((longlong)_Dst + uVar2 * 8);
          *(longlong *)((longlong)_Dst + uVar2 * 8) = lVar1;
          lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + uVar3 * 8);
        } while (lVar1 != 0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}




/* FUN_1805b7390 @ 0x1805b7390 */

void FUN_1805b7390(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  puVar11 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
  lVar12 = ((longlong)puVar11 - (longlong)puVar7) / 0x68;
  puVar6 = (undefined8 *)0x0;
  if (lVar12 == 0) {
    lVar12 = 1;
  }
  else {
    lVar12 = lVar12 * 2;
    if (lVar12 == 0) goto LAB_1805b7418;
  }
  puVar6 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x68,(char)param_1[3],puVar7,0xfffffffffffffffe);
  puVar11 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
LAB_1805b7418:
  puVar9 = puVar6;
  if (puVar7 != puVar11) {
    lVar8 = (longlong)puVar6 - (longlong)puVar7;
    puVar7 = puVar7 + 9;
    do {
      uVar5 = puVar7[-8];
      *puVar9 = puVar7[-9];
      puVar9[1] = uVar5;
      uVar5 = puVar7[-6];
      puVar9[2] = puVar7[-7];
      puVar9[3] = uVar5;
      uVar2 = *(undefined4 *)((longlong)puVar7 + -0x24);
      uVar3 = *(undefined4 *)(puVar7 + -4);
      uVar4 = *(undefined4 *)((longlong)puVar7 + -0x1c);
      *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar7 + -5);
      *(undefined4 *)((longlong)puVar9 + 0x24) = uVar2;
      *(undefined4 *)(puVar9 + 5) = uVar3;
      *(undefined4 *)((longlong)puVar9 + 0x2c) = uVar4;
      uVar5 = puVar7[-2];
      puVar9[6] = puVar7[-3];
      puVar9[7] = uVar5;
      *(undefined8 *)(lVar8 + -8 + (longlong)puVar7) = puVar7[-1];
      puVar7[-1] = 0;
      *(undefined8 *)(lVar8 + (longlong)puVar7) = *puVar7;
      *puVar7 = 0;
      *(undefined1 *)(lVar8 + 8 + (longlong)puVar7) = *(undefined1 *)(puVar7 + 1);
      *(undefined4 *)(lVar8 + 0xc + (longlong)puVar7) = *(undefined4 *)((longlong)puVar7 + 0xc);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x10) = *(undefined4 *)(puVar7 + 2);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x14) = *(undefined4 *)((longlong)puVar7 + 0x14);
      *(undefined4 *)((longlong)puVar7 + lVar8 + 0x18) = *(undefined4 *)(puVar7 + 3);
      *(undefined1 *)((longlong)puVar7 + lVar8 + 0x1c) = *(undefined1 *)((longlong)puVar7 + 0x1c);
      puVar9 = puVar9 + 0xd;
      puVar1 = puVar7 + 4;
      puVar7 = puVar7 + 0xd;
    } while (puVar1 != puVar11);
  }
  FUN_1805b70a0(puVar9,param_2);
  lVar8 = param_1[1];
  lVar10 = *param_1;
  if (lVar10 != lVar8) {
    do {
      if (*(longlong **)(lVar10 + 0x48) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar10 + 0x48) + 0x38))();
      }
      if (*(longlong **)(lVar10 + 0x40) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar10 + 0x40) + 0x38))();
      }
      lVar10 = lVar10 + 0x68;
    } while (lVar10 != lVar8);
    lVar10 = *param_1;
  }
  if (lVar10 != 0) {
    FUN_18074b280(lVar10);
  }
  *param_1 = (longlong)puVar6;
  param_1[1] = (longlong)(puVar9 + 0xd);
  param_1[2] = (longlong)(puVar6 + lVar12 * 0xd);
  return;
}




/* FUN_1805b7540 @ 0x1805b7540 */

void FUN_1805b7540(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong lVar13;
  
  puVar12 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)*param_1;
  lVar13 = ((longlong)puVar12 - (longlong)puVar8) / 0x68;
  puVar7 = (undefined4 *)0x0;
  if (lVar13 == 0) {
    lVar13 = 1;
  }
  else {
    lVar13 = lVar13 * 2;
    if (lVar13 == 0) goto LAB_1805b75c8;
  }
  puVar7 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0x68,(char)param_1[3],puVar8,0xfffffffffffffffe);
  puVar12 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)*param_1;
LAB_1805b75c8:
  puVar10 = puVar7;
  if (puVar8 != puVar12) {
    lVar9 = (longlong)puVar7 - (longlong)puVar8;
    puVar8 = puVar8 + 1;
    do {
      *puVar10 = *(undefined4 *)(puVar8 + -1);
      *(undefined1 *)((longlong)puVar8 + lVar9 + -4) = *(undefined1 *)((longlong)puVar8 + -4);
      *(undefined1 *)((longlong)puVar8 + lVar9 + -3) = *(undefined1 *)((longlong)puVar8 + -3);
      *(undefined8 *)((longlong)puVar8 + lVar9) = *puVar8;
      *puVar8 = 0;
      *(undefined8 *)((longlong)puVar8 + lVar9 + 8) = puVar8[1];
      puVar8[1] = 0;
      *(undefined4 *)((longlong)puVar8 + lVar9 + 0x10) = *(undefined4 *)(puVar8 + 2);
      uVar6 = *(undefined8 *)((longlong)puVar8 + 0x1c);
      puVar1 = (undefined8 *)((longlong)puVar8 + lVar9 + 0x14);
      *puVar1 = *(undefined8 *)((longlong)puVar8 + 0x14);
      puVar1[1] = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar8 + 0x2c);
      puVar1 = (undefined8 *)((longlong)puVar8 + lVar9 + 0x24);
      *puVar1 = *(undefined8 *)((longlong)puVar8 + 0x24);
      puVar1[1] = uVar6;
      uVar3 = *(undefined4 *)(puVar8 + 7);
      uVar4 = *(undefined4 *)((longlong)puVar8 + 0x3c);
      uVar5 = *(undefined4 *)(puVar8 + 8);
      puVar2 = (undefined4 *)((longlong)puVar8 + lVar9 + 0x34);
      *puVar2 = *(undefined4 *)((longlong)puVar8 + 0x34);
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      uVar6 = *(undefined8 *)((longlong)puVar8 + 0x4c);
      puVar1 = (undefined8 *)((longlong)puVar8 + lVar9 + 0x44);
      *puVar1 = *(undefined8 *)((longlong)puVar8 + 0x44);
      puVar1[1] = uVar6;
      *(undefined4 *)((longlong)puVar8 + lVar9 + 0x54) = *(undefined4 *)((longlong)puVar8 + 0x54);
      *(undefined4 *)((longlong)puVar8 + lVar9 + 0x58) = *(undefined4 *)(puVar8 + 0xb);
      *(undefined4 *)((longlong)puVar8 + lVar9 + 0x5c) = *(undefined4 *)((longlong)puVar8 + 0x5c);
      puVar10 = puVar10 + 0x1a;
      puVar1 = puVar8 + 0xc;
      puVar8 = puVar8 + 0xd;
    } while (puVar1 != puVar12);
  }
  FUN_1805b7140(puVar10,param_2);
  lVar9 = param_1[1];
  lVar11 = *param_1;
  if (lVar11 != lVar9) {
    do {
      if (*(longlong **)(lVar11 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar11 + 0x10) + 0x38))();
      }
      if (*(longlong **)(lVar11 + 8) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar11 + 8) + 0x38))();
      }
      lVar11 = lVar11 + 0x68;
    } while (lVar11 != lVar9);
    lVar11 = *param_1;
  }
  if (lVar11 != 0) {
    FUN_18074b280(lVar11);
  }
  *param_1 = (longlong)puVar7;
  param_1[1] = (longlong)(puVar10 + 0x1a);
  param_1[2] = (longlong)(puVar7 + lVar13 * 0x1a);
  return;
}




/* FUN_1805b76f0 @ 0x1805b76f0 */

void FUN_1805b76f0(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar8 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined4 *)0x0;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) goto LAB_1805b777c;
  }
  puVar2 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_1805b777c:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 2;
    do {
      *puVar5 = *(undefined4 *)(puVar3 + -2);
      *(undefined8 *)(lVar4 + -8 + (longlong)puVar3) = puVar3[-1];
      puVar3[-1] = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *puVar3 = 0;
      *(undefined8 *)(lVar4 + 8 + (longlong)puVar3) = puVar3[1];
      puVar3[1] = 0;
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x18 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 3);
      puVar5 = puVar5 + 0xc;
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  FUN_1805b71e0(puVar5,param_2);
  lVar4 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar4) {
    do {
      if (*(longlong **)(lVar6 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar6 + 0x18) + 0x38))();
      }
      if (*(longlong **)(lVar6 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar6 + 0x10) + 0x38))();
      }
      if (*(longlong **)(lVar6 + 8) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar6 + 8) + 0x38))();
      }
      lVar6 = lVar6 + 0x30;
    } while (lVar6 != lVar4);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 0xc);
  param_1[2] = (longlong)(puVar2 + lVar8 * 0xc);
  return;
}




/* FUN_1805b7880 @ 0x1805b7880 */

void FUN_1805b7880(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar4 = DAT_180b27698;
  iVar5 = (int)(*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18) >> 2);
  if (0 < iVar5) {
    lVar6 = 0;
    do {
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0x18) + lVar6 * 4);
      if (uVar1 != 0xffffffff) {
        lVar7 = (longlong)(int)(*(uint *)(param_2 + 0x2b18) & uVar1) * 0xd8;
        lVar2 = *(longlong *)(*(longlong *)(param_2 + 11000) + (longlong)((int)uVar1 >> 10) * 8);
        uVar1 = *(uint *)(lVar2 + 0x1c + lVar7);
        if (uVar1 != 0xffffffff) {
          lVar3 = *(longlong *)
                   (*(longlong *)(*(longlong *)(param_2 + 0x698) + (longlong)((int)uVar1 >> 10) * 8)
                    + 8 + (longlong)(int)(*(uint *)(param_2 + 0x6b8) & uVar1) * 0x30);
          if ((*(byte *)(lVar3 + 0xa8) & 1) == 0) {
            uVar1 = *(uint *)(lVar2 + 0x18 + lVar7);
            FUN_180359d70(lVar3,*(longlong *)
                                 (*(longlong *)(param_2 + 0x488) + (longlong)((int)uVar1 >> 10) * 8)
                                + ((longlong)(int)(*(uint *)(param_2 + 0x4a8) & uVar1) * 9 + 1) * 8,
                          uVar4);
          }
          FUN_18035a240(lVar3);
          if (*(longlong *)(lVar3 + 0x28) != 0) {
            FUN_18035a240();
          }
        }
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < iVar5);
  }
  return;
}




/* FUN_1805b79d0 @ 0x1805b79d0 */

void FUN_1805b79d0(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char cVar12;
  char *pcVar13;
  bool bVar14;
  bool bVar15;
  char cStackX_9;
  
  if (param_1 != param_2) {
    iVar7 = 0;
    lVar5 = ((longlong)param_2 - (longlong)param_1) / 3;
    for (lVar6 = lVar5; lVar6 != 0; lVar6 = lVar6 >> 1) {
      iVar7 = iVar7 + 1;
    }
    FUN_1805b8b50(param_1,param_2,(longlong)(iVar7 + -1) * 2);
    pcVar13 = param_1;
    if (lVar5 < 0x1d) {
      while (pcVar13 = pcVar13 + 3, pcVar13 != param_2) {
        uVar3 = *(undefined2 *)pcVar13;
        cVar1 = pcVar13[2];
        pcVar11 = pcVar13;
        if (pcVar13 != param_1) {
          cStackX_9 = (char)((ushort)uVar3 >> 8);
          cVar12 = (char)uVar3;
          pcVar10 = pcVar13;
          do {
            cVar2 = pcVar10[-3];
            pcVar9 = pcVar10 + -3;
            bVar15 = SBORROW1(cVar12,cVar2);
            cVar4 = cVar12 - cVar2;
            bVar14 = false;
            if (cVar12 == cVar2) {
              cVar2 = pcVar10[-2];
              bVar15 = SBORROW1(cStackX_9,cVar2);
              cVar4 = cStackX_9 - cVar2;
              bVar14 = cStackX_9 == cVar2;
            }
            if (bVar14 || bVar15 != cVar4 < '\0') break;
            *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
            pcVar11[2] = pcVar10[-1];
            pcVar11 = pcVar11 + -3;
            pcVar10 = pcVar9;
          } while (pcVar9 != param_1);
        }
        *(undefined2 *)pcVar11 = uVar3;
        pcVar11[2] = cVar1;
      }
    }
    else {
      pcVar13 = param_1 + 0x54;
      pcVar11 = param_1;
      if (param_1 != pcVar13) {
        while (pcVar11 = pcVar11 + 3, pcVar11 != pcVar13) {
          uVar3 = *(undefined2 *)pcVar11;
          cVar1 = pcVar11[2];
          pcVar10 = pcVar11;
          if (pcVar11 != param_1) {
            cStackX_9 = (char)((ushort)uVar3 >> 8);
            cVar12 = (char)uVar3;
            pcVar9 = pcVar11;
            do {
              cVar2 = pcVar9[-3];
              pcVar8 = pcVar9 + -3;
              bVar15 = SBORROW1(cVar12,cVar2);
              cVar4 = cVar12 - cVar2;
              bVar14 = false;
              if (cVar12 == cVar2) {
                cVar2 = pcVar9[-2];
                bVar15 = SBORROW1(cStackX_9,cVar2);
                cVar4 = cStackX_9 - cVar2;
                bVar14 = cStackX_9 == cVar2;
              }
              if (bVar14 || bVar15 != cVar4 < '\0') break;
              *(undefined2 *)pcVar10 = *(undefined2 *)pcVar8;
              pcVar10[2] = pcVar9[-1];
              pcVar10 = pcVar10 + -3;
              pcVar9 = pcVar8;
            } while (pcVar8 != param_1);
          }
          *(undefined2 *)pcVar10 = uVar3;
          pcVar10[2] = cVar1;
        }
      }
      if (pcVar13 != param_2) {
        do {
          uVar3 = *(undefined2 *)pcVar13;
          cVar1 = pcVar13[2];
          cVar12 = (char)uVar3;
          cStackX_9 = (char)((ushort)uVar3 >> 8);
          pcVar10 = pcVar13;
          pcVar11 = pcVar13;
          while( true ) {
            pcVar9 = pcVar11 + -3;
            cVar2 = *pcVar9;
            bVar15 = SBORROW1(cVar12,cVar2);
            cVar4 = cVar12 - cVar2;
            bVar14 = false;
            if (cVar12 == cVar2) {
              cVar2 = pcVar11[-2];
              bVar15 = SBORROW1(cStackX_9,cVar2);
              cVar4 = cStackX_9 - cVar2;
              bVar14 = cStackX_9 == cVar2;
            }
            if (bVar14 || bVar15 != cVar4 < '\0') break;
            *(undefined2 *)pcVar10 = *(undefined2 *)pcVar9;
            pcVar10[2] = pcVar11[-1];
            pcVar10 = pcVar10 + -3;
            pcVar11 = pcVar9;
          }
          pcVar13 = pcVar13 + 3;
          *(undefined2 *)pcVar10 = uVar3;
          pcVar10[2] = cVar1;
        } while (pcVar13 != param_2);
        return;
      }
    }
  }
  return;
}




/* FUN_1805b7bd0 @ 0x1805b7bd0 */

ulonglong FUN_1805b7bd0(undefined8 param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_3 != 0xffffffff) {
    in_RAX = (ulonglong)(int)param_3;
    lVar5 = (longlong)(int)(*(uint *)(param_2 + 0x2b18) & param_3) * 0xd8;
    lVar3 = *(longlong *)(*(longlong *)(param_2 + 11000) + (longlong)((int)param_3 >> 10) * 8);
    uVar1 = *(uint *)(lVar3 + 0x1c + lVar5);
    if (uVar1 != 0xffffffff) {
      uVar2 = *(uint *)(lVar3 + 0x18 + lVar5);
      uVar4 = spatial_range_query_test(*(undefined8 *)
                             (*(longlong *)
                               (*(longlong *)(param_2 + 0x698) + (longlong)((int)uVar1 >> 10) * 8) +
                              8 + (longlong)(int)(*(uint *)(param_2 + 0x6b8) & uVar1) * 0x30),
                            (longlong)(int)(*(uint *)(param_2 + 0x4a8) & uVar2) * 0x48 +
                            *(longlong *)
                             (*(longlong *)(param_2 + 0x488) + (longlong)((int)uVar2 >> 10) * 8) + 8
                            ,param_2 + 0x28);
      return uVar4;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1805b7c80 @ 0x1805b7c80 */

ulonglong FUN_1805b7c80(undefined8 param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_3 != 0xffffffff) {
    in_RAX = (ulonglong)(int)param_3;
    lVar5 = (longlong)(int)(*(uint *)(param_2 + 0x2b18) & param_3) * 0xd8;
    lVar3 = *(longlong *)(*(longlong *)(param_2 + 11000) + (longlong)((int)param_3 >> 10) * 8);
    uVar1 = *(uint *)(lVar3 + 0x1c + lVar5);
    if (uVar1 != 0xffffffff) {
      uVar2 = *(uint *)(lVar3 + 0x18 + lVar5);
      uVar4 = spatial_range_query_test_b(*(undefined8 *)
                             (*(longlong *)
                               (*(longlong *)(param_2 + 0x698) + (longlong)((int)uVar1 >> 10) * 8) +
                              8 + (longlong)(int)(*(uint *)(param_2 + 0x6b8) & uVar1) * 0x30),
                            (longlong)(int)(*(uint *)(param_2 + 0x4a8) & uVar2) * 0x48 +
                            *(longlong *)
                             (*(longlong *)(param_2 + 0x488) + (longlong)((int)uVar2 >> 10) * 8) + 8
                            ,param_2 + 0x28);
      return uVar4;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1805b7d30 @ 0x1805b7d30 */

bool FUN_1805b7d30(undefined8 param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_3 != 0xffffffff) {
    lVar4 = (longlong)(int)(*(uint *)(param_2 + 0x2b18) & param_3) * 0xd8;
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 11000) + (longlong)((int)param_3 >> 10) * 8);
    uVar1 = *(uint *)(lVar2 + 0x1c + lVar4);
    if (uVar1 != 0xffffffff) {
      lVar3 = *(longlong *)
               (*(longlong *)(*(longlong *)(param_2 + 0x698) + (longlong)((int)uVar1 >> 10) * 8) + 8
               + (longlong)(int)(*(uint *)(param_2 + 0x6b8) & uVar1) * 0x30);
      if ((*(byte *)(lVar3 + 0xa8) & 1) == 0) {
        uVar1 = *(uint *)(lVar2 + 0x18 + lVar4);
        FUN_180359d70(lVar3,*(longlong *)
                             (*(longlong *)(param_2 + 0x488) + (longlong)((int)uVar1 >> 10) * 8) +
                            ((longlong)(int)(*(uint *)(param_2 + 0x4a8) & uVar1) * 9 + 1) * 8,
                      DAT_180b27698);
      }
      FUN_18035a240(lVar3);
      if (*(longlong *)(lVar3 + 0x28) != 0) {
        FUN_18035a240();
      }
      return *(int *)(lVar3 + 0x50) == *(int *)(DAT_180d91cf0 + 0x28c);
    }
  }
  return false;
}




/* FUN_1805b7e30 @ 0x1805b7e30 */

void FUN_1805b7e30(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong local_res8;
  undefined4 *local_res10;
  undefined8 uVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  longlong *plStack_28;
  undefined1 *local_20;
  undefined1 *local_18;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *param_1;
  pcVar2 = *(code **)(**(longlong **)(*(longlong *)param_1[1] + 0x8580) + 0xc0);
  if (pcVar2 == FUN_18027f790) {
    lVar3 = (*(longlong **)(*(longlong *)param_1[1] + 0x8580))[0xe9];
  }
  else {
    lVar3 = (*pcVar2)();
  }
  local_res8 = *(longlong *)(lVar3 + 0x670);
  if (local_res8 != 0) {
    local_res10 = &local_30;
    plStack_28 = &local_res8;
    local_20 = &LAB_1805b8150;
    local_18 = &LAB_1805b8140;
    local_40 = (undefined4)lVar1;
    uStack_3c = (undefined4)((ulonglong)lVar1 >> 0x20);
    local_30 = local_40;
    uStack_2c = uStack_3c;
    FUN_1801f1f90(local_40,0,*(undefined4 *)(lVar1 + 0x2d18),0x10,0xffffffffffffffff,&local_30,uVar4
                 );
  }
  return;
}




/* FUN_1805b7f40 @ 0x1805b7f40 */

void FUN_1805b7f40(longlong *param_1)

{
  longlong lVar1;
  undefined8 local_res8;
  undefined4 *local_res10;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 *puStack_28;
  undefined1 *local_20;
  undefined1 *local_18;
  
  lVar1 = *param_1;
  local_res8 = *(undefined8 *)param_1[1];
  local_res10 = &local_30;
  puStack_28 = &local_res8;
  local_20 = &LAB_1805b8b10;
  local_18 = &LAB_1805b8b00;
  local_40 = (undefined4)lVar1;
  uStack_3c = (undefined4)((ulonglong)lVar1 >> 0x20);
  local_30 = local_40;
  uStack_2c = uStack_3c;
  FUN_1801f1f90(local_res8,0,*(undefined4 *)(lVar1 + 0x564),0x40,0xffffffffffffffff,&local_30,
                0xfffffffffffffffe);
  return;
}




/* FUN_1805b8000 @ 0x1805b8000 */

void FUN_1805b8000(longlong *param_1)

{
  longlong local_30 [2];
  undefined1 *local_20;
  undefined1 *local_18;
  
  local_30[0] = *param_1;
  local_20 = &LAB_1805b81a0;
  local_18 = &LAB_1805b8190;
  FUN_1801f1f90(&LAB_1805b8190,0,*(undefined4 *)(local_30[0] + 0x2d18),0x10,0xfffffffffffffffe,
                local_30,0xfffffffffffffffe);
  return;
}




/* FUN_1805b80a0 @ 0x1805b80a0 */

void FUN_1805b80a0(longlong *param_1)

{
  longlong local_30 [2];
  undefined1 *local_20;
  undefined1 *local_18;
  
  local_30[0] = *param_1;
  local_20 = &LAB_1805b81f0;
  local_18 = &LAB_1805b81e0;
  FUN_1801f1f90(&LAB_1805b81e0,0,*(undefined4 *)(local_30[0] + 0x50c),0x10,0xffffffffffffffff,
                local_30,0xfffffffffffffffe);
  return;
}




/* FUN_1805b8230 @ 0x1805b8230 */

void FUN_1805b8230(uint param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  
  uVar9 = (ulonglong)(int)param_1;
  uVar4 = uVar9;
  while ((int)param_1 < param_2) {
    lVar3 = *param_3;
    iVar8 = (int)uVar4;
    if (iVar8 < *(int *)(lVar3 + 0x2c3c)) {
      lVar1 = (longlong)(iVar8 >> 10) * 8;
      piVar6 = (int *)(((longlong)*(int *)(lVar3 + 0x2c88) & uVar9) * 0x68 +
                      *(longlong *)(*(longlong *)(lVar3 + 0x2c68) + lVar1));
      if ((*piVar6 != -1) && ((uint *)(piVar6 + 2) != (uint *)0x0)) {
        uVar4 = (longlong)*(int *)(lVar3 + 0x418) & uVar9;
        lVar5 = uVar4 * 3;
        if (*(char *)(*(longlong *)(*(longlong *)(lVar3 + 0x3f8) + lVar1) + 8 + uVar4 * 0xc) == '\0'
           ) {
          uVar10 = 0;
        }
        else {
          uVar2 = piVar6[2];
          lVar5 = (longlong)(int)uVar2;
          uVar10 = *(undefined4 *)
                    (*(longlong *)(*(longlong *)(lVar3 + 0x2cf0) + (longlong)((int)uVar2 >> 10) * 8)
                     + 8 + (longlong)(int)(*(uint *)(lVar3 + 0x2d10) & uVar2) * 0xc);
        }
        FUN_1805b2870(lVar3,lVar5,piVar6[5],uVar10);
        iVar7 = 0;
        if (*(longlong *)(piVar6 + 10) - *(longlong *)(piVar6 + 8) >> 2 != 0) {
          do {
            FUN_1805b2870(*param_3);
            iVar7 = iVar7 + 1;
          } while ((ulonglong)(longlong)iVar7 <
                   (ulonglong)(*(longlong *)(piVar6 + 10) - *(longlong *)(piVar6 + 8) >> 2));
        }
      }
    }
    param_1 = iVar8 + 1;
    uVar4 = (ulonglong)param_1;
    uVar9 = uVar9 + 1;
  }
  return;
}




/* FUN_1805b8420 @ 0x1805b8420 */

void FUN_1805b8420(uint param_1,int param_2,longlong *param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int *piVar6;
  
  uVar4 = (ulonglong)(int)param_1;
  uVar5 = uVar4;
  while ((int)param_1 < param_2) {
    lVar2 = *param_3;
    iVar3 = (int)uVar5;
    if ((((iVar3 < *(int *)(lVar2 + 0x2acc)) &&
         (piVar6 = (int *)(((longlong)*(int *)(lVar2 + 0x2b18) & uVar4) * 0xd8 +
                          *(longlong *)(*(longlong *)(lVar2 + 11000) + (longlong)(iVar3 >> 10) * 8))
         , *piVar6 != -1)) && (piVar6 != (int *)0xfffffffffffffff8)) &&
       ((uVar1 = piVar6[7], uVar1 != 0xffffffff &&
        (*(char *)(*(longlong *)
                    (*(longlong *)(*(longlong *)(lVar2 + 0x698) + (longlong)((int)uVar1 >> 10) * 8)
                     + 8 + (longlong)(int)(*(uint *)(lVar2 + 0x6b8) & uVar1) * 0x30) + 0xaa) == '\0'
        )))) {
      FUN_1803603b0();
    }
    param_1 = iVar3 + 1;
    uVar5 = (ulonglong)param_1;
    uVar4 = uVar4 + 1;
  }
  return;
}




/* FUN_1805b8540 @ 0x1805b8540 */

void FUN_1805b8540(uint param_1,int param_2,longlong *param_3)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int *piVar8;
  
  uVar6 = (ulonglong)(int)param_1;
  uVar7 = uVar6;
  while ((int)param_1 < param_2) {
    lVar3 = *param_3;
    iVar5 = (int)uVar7;
    if ((((iVar5 < *(int *)(lVar3 + 0x2acc)) &&
         (piVar8 = (int *)(((longlong)*(int *)(lVar3 + 0x2b18) & uVar6) * 0xd8 +
                          *(longlong *)(*(longlong *)(lVar3 + 11000) + (longlong)(iVar5 >> 10) * 8))
         , *piVar8 != -1)) && (piVar8 != (int *)0xfffffffffffffff8)) &&
       (uVar2 = piVar8[7], uVar2 != 0xffffffff)) {
      lVar4 = *(longlong *)(lVar3 + 0x698);
      lVar3 = *(longlong *)
               (*(longlong *)(lVar4 + (longlong)((int)uVar2 >> 10) * 8) + 8 +
               (longlong)(int)(*(uint *)(lVar3 + 0x6b8) & uVar2) * 0x30);
      if ((*(byte *)(lVar3 + 0xa8) >> 3 & 1) == 0) {
        fVar1 = *(float *)param_3[1];
        *(float *)(lVar3 + 0x30) = fVar1 + *(float *)(lVar3 + 0x30);
        *(float *)(lVar3 + 0x34) = fVar1 + *(float *)(lVar3 + 0x34);
        (**(code **)**(undefined8 **)(lVar3 + 0x250))(*(undefined8 **)(lVar3 + 0x250),lVar4,lVar3);
        if (0.0 < *(float *)(lVar3 + 0x34)) {
          *(ushort *)(lVar3 + 0xa8) = *(ushort *)(lVar3 + 0xa8) & 0xfffe;
        }
      }
    }
    param_1 = iVar5 + 1;
    uVar7 = (ulonglong)param_1;
    uVar6 = uVar6 + 1;
  }
  return;
}




/* FUN_1805b8720 @ 0x1805b8720 */

TypeDescriptor * FUN_1805b8720(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_2a061a5769113299cda55f850287e9d1>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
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




/* FUN_1805b8800 @ 0x1805b8800 */

void FUN_1805b8800(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  for (lVar10 = (longlong)param_1; lVar10 < param_2; lVar10 = lVar10 + 1) {
    lVar5 = *param_3;
    iVar6 = 0;
    uVar2 = *(uint *)(*(longlong *)(lVar5 + 0x420) + lVar10 * 4);
    lVar1 = (longlong)((int)uVar2 >> 10) * 8;
    lVar7 = (longlong)(int)(*(uint *)(lVar5 + 0x2c88) & uVar2) * 0x68;
    lVar9 = *(longlong *)(*(longlong *)(lVar5 + 0x2c68) + lVar1);
    uVar3 = *(uint *)(lVar7 + 0x14 + lVar9);
    if (*(longlong *)(lVar7 + 0x28 + lVar9) - *(longlong *)(lVar7 + 0x20 + lVar9) >> 2 != 0) {
      lVar9 = 0;
      do {
        uVar4 = *(uint *)(lVar9 + *(longlong *)
                                   ((longlong)(int)(*(uint *)(lVar5 + 0x2c88) & uVar2) * 0x68 + 0x20
                                   + *(longlong *)(*(longlong *)(lVar5 + 0x2c68) + lVar1)));
        if (uVar4 != 0xffffffff) {
          *(undefined2 *)
           (*(longlong *)(*(longlong *)(lVar5 + 0x3a0) + (longlong)((int)uVar4 >> 10) * 8) + 8 +
           (longlong)(int)(uVar4 & *(uint *)(lVar5 + 0x3c0)) * 0xc) =
               *(undefined2 *)
                (*(longlong *)(*(longlong *)(lVar5 + 0x3a0) + (longlong)((int)uVar3 >> 10) * 8) + 8
                + (longlong)(int)(uVar3 & *(uint *)(lVar5 + 0x3c0)) * 0xc);
          lVar5 = *param_3;
        }
        iVar6 = iVar6 + 1;
        lVar9 = lVar9 + 4;
        lVar8 = (longlong)(int)(*(uint *)(lVar5 + 0x2c88) & uVar2) * 0x68;
        lVar7 = *(longlong *)(*(longlong *)(lVar5 + 0x2c68) + lVar1);
      } while ((ulonglong)(longlong)iVar6 <
               (ulonglong)
               (*(longlong *)(lVar8 + 0x28 + lVar7) - *(longlong *)(lVar8 + 0x20 + lVar7) >> 2));
    }
  }
  return;
}




/* FUN_1805b89d0 @ 0x1805b89d0 */

TypeDescriptor * FUN_1805b89d0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_d689d5d109a4eb84df8afdec0bb54cfa>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      puVar3[4] = puVar1[4];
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




/* FUN_1805b8b50 @ 0x1805b8b50 */

void FUN_1805b8b50(char *param_1,char *param_2,longlong param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char cVar7;
  longlong lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined2 local_res8;
  char local_resa;
  
  lVar8 = (longlong)param_2 - (longlong)param_1;
  do {
    if ((lVar8 < 0x57) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_1805b8e60(param_1,param_2);
        pcVar10 = param_2 + -(longlong)param_1;
        if (5 < (longlong)pcVar10) {
          param_2 = param_2 + -3;
          do {
            local_res8 = *(undefined2 *)param_2;
            local_resa = param_2[2];
            *(undefined2 *)param_2 = *(undefined2 *)param_1;
            param_2[2] = param_1[2];
            FUN_1805b9010(param_1,0,(longlong)pcVar10 / 3 + -1,0,&local_res8);
            param_2 = param_2 + -3;
            pcVar10 = param_2 + (3 - (longlong)param_1);
          } while (5 < (longlong)pcVar10);
        }
      }
      return;
    }
    cVar1 = *param_1;
    lVar8 = ((longlong)param_2 - (longlong)param_1) / 6;
    cVar2 = param_1[lVar8 * 3];
    pcVar10 = param_1 + lVar8 * 3;
    bVar13 = SBORROW1(cVar1,cVar2);
    cVar7 = cVar1 - cVar2;
    bVar12 = false;
    if (cVar1 == cVar2) {
      cVar3 = pcVar10[1];
      cVar4 = param_1[1];
      bVar13 = SBORROW1(cVar4,cVar3);
      cVar7 = cVar4 - cVar3;
      bVar12 = cVar4 == cVar3;
    }
    cVar3 = param_2[-3];
    if (bVar12 || bVar13 != cVar7 < '\0') {
      bVar13 = SBORROW1(cVar1,cVar3);
      cVar7 = cVar1 - cVar3;
      bVar12 = false;
      if (cVar1 == cVar3) {
        cVar1 = param_2[-2];
        cVar4 = param_1[1];
        bVar13 = SBORROW1(cVar4,cVar1);
        cVar7 = cVar4 - cVar1;
        bVar12 = cVar4 == cVar1;
      }
      pcVar11 = param_1;
      if (bVar12 || bVar13 != cVar7 < '\0') {
        bVar14 = SBORROW1(cVar2,cVar3);
        bVar13 = (char)(cVar2 - cVar3) < '\0';
        bVar12 = false;
        if (cVar2 == cVar3) {
          cVar1 = param_2[-2];
          cVar2 = pcVar10[1];
          bVar14 = SBORROW1(cVar2,cVar1);
          bVar13 = (char)(cVar2 - cVar1) < '\0';
          bVar12 = cVar2 == cVar1;
        }
        goto LAB_1805b8c1c;
      }
    }
    else {
      bVar13 = SBORROW1(cVar2,cVar3);
      cVar7 = cVar2 - cVar3;
      bVar12 = false;
      if (cVar2 == cVar3) {
        cVar2 = param_2[-2];
        cVar4 = pcVar10[1];
        bVar13 = SBORROW1(cVar4,cVar2);
        cVar7 = cVar4 - cVar2;
        bVar12 = cVar4 == cVar2;
      }
      pcVar11 = pcVar10;
      if (bVar12 || bVar13 != cVar7 < '\0') {
        bVar14 = SBORROW1(cVar1,cVar3);
        cVar2 = cVar1 - cVar3;
        bVar12 = false;
        if (cVar1 == cVar3) {
          cVar1 = param_2[-2];
          cVar7 = param_1[1];
          bVar14 = SBORROW1(cVar7,cVar1);
          cVar2 = cVar7 - cVar1;
          bVar12 = cVar7 == cVar1;
        }
        bVar13 = cVar2 < '\0';
        pcVar10 = param_1;
LAB_1805b8c1c:
        pcVar11 = pcVar10;
        if (!bVar12 && bVar14 == bVar13) {
          pcVar11 = param_2 + -3;
        }
      }
    }
    uVar5 = *(undefined2 *)pcVar11;
    local_resa = pcVar11[2];
    local_res8._1_1_ = (char)((ushort)uVar5 >> 8);
    local_res8._0_1_ = (char)uVar5;
    pcVar10 = param_2;
    pcVar11 = param_1;
    while( true ) {
      while( true ) {
        cVar1 = *pcVar11;
        bVar13 = SBORROW1(cVar1,(char)local_res8);
        cVar2 = cVar1 - (char)local_res8;
        bVar12 = false;
        if (cVar1 == (char)local_res8) {
          cVar1 = pcVar11[1];
          bVar13 = SBORROW1(cVar1,local_res8._1_1_);
          cVar2 = cVar1 - local_res8._1_1_;
          bVar12 = cVar1 == local_res8._1_1_;
        }
        if (bVar12 || bVar13 != cVar2 < '\0') break;
        pcVar11 = pcVar11 + 3;
      }
      do {
        pcVar9 = pcVar10;
        cVar1 = pcVar9[-3];
        pcVar10 = pcVar9 + -3;
        bVar13 = SBORROW1((char)local_res8,cVar1);
        cVar2 = (char)local_res8 - cVar1;
        bVar12 = false;
        if ((char)local_res8 == cVar1) {
          cVar1 = pcVar9[-2];
          bVar13 = SBORROW1(local_res8._1_1_,cVar1);
          cVar2 = local_res8._1_1_ - cVar1;
          bVar12 = local_res8._1_1_ == cVar1;
        }
      } while (!bVar12 && bVar13 == cVar2 < '\0');
      if (pcVar10 <= pcVar11) break;
      uVar6 = *(undefined2 *)pcVar11;
      cVar1 = pcVar11[2];
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar10;
      pcVar11[2] = pcVar9[-1];
      pcVar11 = pcVar11 + 3;
      *(undefined2 *)pcVar10 = uVar6;
      pcVar9[-1] = cVar1;
    }
    param_3 = param_3 + -1;
    local_res8 = uVar5;
    FUN_1805b8b50(pcVar11,param_2,param_3);
    lVar8 = (longlong)pcVar11 - (longlong)param_1;
    param_2 = pcVar11;
  } while( true );
}




/* FUN_1805b8e60 @ 0x1805b8e60 */

longlong FUN_1805b8e60(longlong param_1,longlong param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  undefined2 uVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  bool bVar15;
  bool bVar16;
  char local_res8;
  char cStackX_9;
  
  lVar9 = (param_2 - param_1) * 0x5555555555555556;
  lVar8 = (param_2 - param_1) / 3;
  if (1 < lVar8) {
    lVar11 = (lVar8 + -2 >> 1) + 1;
    lVar12 = lVar11 * 2 + 2;
    lVar14 = param_1 + lVar11 * 3;
    do {
      uVar6 = *(undefined2 *)(lVar14 + -3);
      uVar3 = *(undefined1 *)(lVar14 + -1);
      lVar11 = lVar11 + -1;
      lVar12 = lVar12 + -2;
      lVar13 = lVar11;
      lVar9 = lVar12;
      while (lVar9 < lVar8) {
        lVar10 = param_1 + lVar9 * 2;
        cVar4 = *(char *)(lVar9 + lVar10);
        cVar5 = *(char *)(lVar9 + -3 + lVar10);
        bVar16 = SBORROW1(cVar4,cVar5);
        cVar7 = cVar4 - cVar5;
        bVar15 = false;
        if (cVar4 == cVar5) {
          cVar4 = *(char *)(lVar9 + -2 + lVar10);
          cVar5 = *(char *)(lVar9 + 1 + lVar10);
          bVar16 = SBORROW1(cVar5,cVar4);
          cVar7 = cVar5 - cVar4;
          bVar15 = cVar5 == cVar4;
        }
        puVar1 = (undefined2 *)(param_1 + lVar13 * 3);
        lVar13 = lVar9 + -1;
        if (bVar15 || bVar16 != cVar7 < '\0') {
          lVar13 = lVar9;
        }
        lVar9 = param_1 + lVar13 * 2;
        *puVar1 = *(undefined2 *)(lVar13 + lVar9);
        *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(lVar13 + 2 + lVar9);
        lVar9 = lVar13 * 2 + 2;
      }
      if (lVar9 == lVar8) {
        puVar1 = (undefined2 *)(param_1 + lVar13 * 3);
        lVar10 = param_1 + lVar9 * 2;
        lVar13 = lVar9 + -1;
        *puVar1 = *(undefined2 *)(lVar9 + -3 + lVar10);
        *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(lVar9 + -1 + lVar10);
      }
      if (lVar11 < lVar13) {
        cStackX_9 = (char)((ushort)uVar6 >> 8);
        local_res8 = (char)uVar6;
        do {
          lVar10 = lVar13 + -1 >> 1;
          lVar9 = param_1 + lVar10 * 2;
          puVar1 = (undefined2 *)(lVar10 + lVar9);
          cVar4 = *(char *)(lVar10 + lVar9);
          bVar16 = SBORROW1(cVar4,local_res8);
          cVar5 = cVar4 - local_res8;
          bVar15 = false;
          if (cVar4 == local_res8) {
            cVar4 = *(char *)((longlong)puVar1 + 1);
            bVar16 = SBORROW1(cVar4,cStackX_9);
            cVar5 = cVar4 - cStackX_9;
            bVar15 = cVar4 == cStackX_9;
          }
          if (bVar15 || bVar16 != cVar5 < '\0') break;
          puVar2 = (undefined2 *)(param_1 + lVar13 * 3);
          *puVar2 = *puVar1;
          *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
          lVar13 = lVar10;
        } while (lVar11 < lVar10);
      }
      lVar9 = param_1 + lVar13 * 2;
      *(undefined2 *)(lVar13 + lVar9) = uVar6;
      *(undefined1 *)(lVar13 + 2 + lVar9) = uVar3;
      lVar14 = lVar14 + -3;
    } while (lVar11 != 0);
  }
  return lVar9;
}




/* FUN_1805b9010 @ 0x1805b9010 */

void FUN_1805b9010(longlong param_1,longlong param_2,longlong param_3,longlong param_4,char *param_5
                  )

{
  longlong lVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  bool bVar9;
  bool bVar10;
  
  while( true ) {
    lVar4 = param_4 * 2;
    lVar8 = lVar4 + 2;
    if (param_3 <= lVar8) break;
    lVar1 = param_1 + lVar8 * 2;
    cVar5 = *(char *)(lVar4 + -1 + lVar1);
    cVar6 = *(char *)(lVar8 + lVar1);
    bVar10 = SBORROW1(cVar6,cVar5);
    cVar7 = cVar6 - cVar5;
    bVar9 = false;
    if (cVar6 == cVar5) {
      cVar5 = *(char *)(lVar8 + lVar1 + -2);
      cVar6 = *(char *)(lVar8 + lVar1 + 1);
      bVar10 = SBORROW1(cVar6,cVar5);
      cVar7 = cVar6 - cVar5;
      bVar9 = cVar6 == cVar5;
    }
    puVar2 = (undefined2 *)(param_1 + param_4 * 3);
    param_4 = lVar4 + 1;
    if (bVar9 || bVar10 != cVar7 < '\0') {
      param_4 = lVar8;
    }
    lVar4 = param_1 + param_4 * 2;
    *puVar2 = *(undefined2 *)(param_4 + lVar4);
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_4 + 2 + lVar4);
  }
  if (lVar8 == param_3) {
    puVar2 = (undefined2 *)(param_1 + param_4 * 3);
    lVar8 = param_1 + lVar8 * 2;
    param_4 = lVar4 + 1;
    *puVar2 = *(undefined2 *)(lVar4 + -1 + lVar8);
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(lVar4 + 1 + lVar8);
  }
  while (param_2 < param_4) {
    cVar5 = *param_5;
    lVar8 = param_4 + -1 >> 1;
    lVar4 = param_1 + lVar8 * 2;
    puVar2 = (undefined2 *)(lVar8 + lVar4);
    cVar6 = *(char *)(lVar8 + lVar4);
    bVar10 = SBORROW1(cVar6,cVar5);
    cVar7 = cVar6 - cVar5;
    bVar9 = false;
    if (cVar6 == cVar5) {
      cVar5 = param_5[1];
      cVar6 = *(char *)((longlong)puVar2 + 1);
      bVar10 = SBORROW1(cVar6,cVar5);
      cVar7 = cVar6 - cVar5;
      bVar9 = cVar6 == cVar5;
    }
    if (bVar9 || bVar10 != cVar7 < '\0') break;
    puVar3 = (undefined2 *)(param_1 + param_4 * 3);
    *puVar3 = *puVar2;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar2 + 1);
    param_4 = lVar8;
  }
  param_1 = param_1 + param_4 * 2;
  *(undefined2 *)(param_1 + param_4) = *(undefined2 *)param_5;
  *(char *)(param_1 + 2 + param_4) = param_5[2];
  return;
}




/* FUN_1805b9140 @ 0x1805b9140 */

void FUN_1805b9140(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = (int)(*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18) >> 2);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0x18) + lVar3 * 4);
      if ((uVar1 != 0xffffffff) &&
         (uVar1 = *(uint *)(*(longlong *)
                             (*(longlong *)(param_2 + 11000) + (longlong)((int)uVar1 >> 10) * 8) +
                            0x1c + (longlong)(int)(*(uint *)(param_2 + 0x2b18) & uVar1) * 0xd8),
         uVar1 != 0xffffffff)) {
        FUN_18035a240(*(undefined8 *)
                       (*(longlong *)
                         (*(longlong *)(param_2 + 0x698) + (longlong)((int)uVar1 >> 10) * 8) + 8 +
                       (longlong)(int)(*(uint *)(param_2 + 0x6b8) & uVar1) * 0x30));
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}




/* FUN_1805b9210 @ 0x1805b9210 */

longlong FUN_1805b9210(longlong param_1)

{
  return *(longlong *)(param_1 + 0x8b8) + 0x70;
}




/* FUN_1805b9220 @ 0x1805b9220 */

longlong * FUN_1805b9220(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x58);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* FUN_1805b9270 @ 0x1805b9270 */

longlong * FUN_1805b9270(longlong *param_1,longlong *param_2)

{
  param_1 = (longlong *)*param_1;
  *param_2 = (longlong)param_1;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  return param_2;
}




/* FUN_1805b92c0 @ 0x1805b92c0 */

void FUN_1805b92c0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  
  *(undefined1 *)(param_1 + 1) = 1;
  plVar4 = (longlong *)*param_1;
  *param_1 = 0;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  *(undefined8 *)((longlong)param_1 + 0xc) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x14) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0xffffffffffffffff;
  plVar4 = param_1 + 0x12;
  puVar3 = (undefined4 *)((longlong)param_1 + 0x24);
  lVar2 = 8;
  do {
    *puVar3 = 0xffffffff;
    plVar1 = (longlong *)*plVar4;
    *plVar4 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    puVar3 = puVar3 + 1;
    plVar4 = plVar4 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  param_1[10] = param_1[9];
  param_1[0xe] = param_1[0xd];
  *(undefined4 *)(param_1 + 0x11) = 0x1010101;
  return;
}




/* FUN_1805b9390 @ 0x1805b9390 */

void FUN_1805b9390(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  int *local_res8;
  longlong local_res10;
  int *local_res18;
  int *local_res20;
  undefined8 uVar12;
  
  uVar12 = 0xfffffffffffffffe;
  uVar6 = *(uint *)(param_1 + 0x10);
  local_res10 = param_2;
  if (uVar6 != 0xffffffff) {
    local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar6);
    piVar1 = (int *)(*(longlong *)
                      (*(longlong *)(param_2 + 0x488) + (longlong)((int)uVar6 >> 10) * 8) +
                    (longlong)(int)(*(uint *)(param_2 + 0x4a8) & uVar6) * 0x48);
    if (*piVar1 != -1) {
      vector_push_uint(param_2 + 0x468,&local_res8,(longlong)((int)uVar6 >> 10),param_4,
                    0xfffffffffffffffe);
      *piVar1 = -1;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x14);
  if (uVar6 != 0xffffffff) {
    local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar6);
    piVar1 = (int *)(*(longlong *)
                      (*(longlong *)(param_2 + 0x698) + (longlong)((int)uVar6 >> 10) * 8) +
                    (longlong)(int)(*(uint *)(param_2 + 0x6b8) & uVar6) * 0x30);
    if (*piVar1 != -1) {
      vector_push_uint(param_2 + 0x678,&local_res8,(longlong)(int)uVar6,param_4,uVar12);
      *piVar1 = -1;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x18);
  if (uVar6 != 0xffffffff) {
    local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar6);
    piVar1 = (int *)(*(longlong *)
                      (*(longlong *)(param_2 + 0x4e0) + (longlong)((int)uVar6 >> 10) * 8) +
                    (longlong)(int)(*(uint *)(param_2 + 0x500) & uVar6) * 0xc0);
    if (*piVar1 != -1) {
      vector_push_uint(param_2 + 0x4c0,&local_res8,(longlong)(int)uVar6,param_4,uVar12);
      *piVar1 = -1;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x1c);
  if (uVar6 != 0xffffffff) {
    local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar6);
    piVar1 = (int *)(*(longlong *)
                      (*(longlong *)(param_2 + 0x3a0) + (longlong)((int)uVar6 >> 10) * 8) +
                    (longlong)(int)(*(uint *)(param_2 + 0x3c0) & uVar6) * 0xc);
    if (*piVar1 != -1) {
      vector_push_uint(param_2 + 0x380,&local_res8,(longlong)(int)uVar6,param_4,uVar12);
      *piVar1 = -1;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x20);
  if (uVar6 != 0xffffffff) {
    local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar6);
    piVar1 = (int *)(*(longlong *)
                      (*(longlong *)(param_2 + 0x538) + (longlong)((int)uVar6 >> 10) * 8) +
                    (longlong)(int)(*(uint *)(param_2 + 0x558) & uVar6) * 0x18);
    if (*piVar1 != -1) {
      vector_push_uint(param_2 + 0x518,&local_res8,(longlong)(int)uVar6,param_4,uVar12);
      local_res8 = piVar1 + 2;
      if (*(longlong **)(piVar1 + 4) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(piVar1 + 4) + 0x38))();
      }
      *piVar1 = -1;
    }
  }
  puVar8 = (uint *)(param_1 + 0x24);
  puVar9 = (uint *)(param_2 + 0x100);
  lVar11 = 8;
  do {
    uVar6 = *puVar8;
    if (uVar6 != 0xffffffff) {
      lVar4 = *(longlong *)(*(longlong *)(puVar9 + -8) + (longlong)((int)uVar6 >> 10) * 8) +
              (longlong)(int)(*puVar9 & uVar6) * 0x68;
      piVar1 = *(int **)(lVar4 + 0x10);
      piVar3 = *(int **)(lVar4 + 8);
      if (piVar3 != piVar1) {
        do {
          local_res8 = piVar3;
          if (*(longlong **)(piVar3 + 0x12) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar3 + 0x12) + 0x38))();
          }
          if (*(longlong **)(piVar3 + 0x10) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar3 + 0x10) + 0x38))();
          }
          piVar3 = piVar3 + 0x1a;
        } while (piVar3 != piVar1);
        piVar3 = *(int **)(lVar4 + 8);
      }
      *(int **)(lVar4 + 0x10) = piVar3;
      lVar4 = *(longlong *)(*(longlong *)(puVar9 + -8) + (longlong)((int)*puVar8 >> 10) * 8) +
              (longlong)(int)(*puVar9 & *puVar8) * 0x68;
      piVar1 = *(int **)(lVar4 + 0x30);
      piVar3 = *(int **)(lVar4 + 0x28);
      if (piVar3 != piVar1) {
        do {
          local_res8 = piVar3;
          if (*(longlong **)(piVar3 + 4) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar3 + 4) + 0x38))();
          }
          if (*(longlong **)(piVar3 + 2) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar3 + 2) + 0x38))();
          }
          piVar3 = piVar3 + 0x1a;
        } while (piVar3 != piVar1);
        piVar3 = *(int **)(lVar4 + 0x28);
      }
      *(int **)(lVar4 + 0x30) = piVar3;
      lVar4 = *(longlong *)(*(longlong *)(puVar9 + -8) + (longlong)((int)*puVar8 >> 10) * 8) +
              (longlong)(int)(*puVar9 & *puVar8) * 0x68;
      piVar1 = *(int **)(lVar4 + 0x50);
      piVar3 = *(int **)(lVar4 + 0x48);
      piVar2 = piVar3;
      local_res8 = piVar3;
      if (piVar3 != piVar1) {
        do {
          local_res8 = piVar2;
          if (*(longlong **)(piVar2 + 6) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar2 + 6) + 0x38))();
          }
          if (*(longlong **)(piVar2 + 4) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar2 + 4) + 0x38))();
          }
          if (*(longlong **)(piVar2 + 2) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar2 + 2) + 0x38))();
          }
          piVar2 = piVar2 + 0xc;
        } while (piVar2 != piVar1);
        piVar3 = *(int **)(lVar4 + 0x48);
        local_res8 = piVar2;
      }
      *(int **)(lVar4 + 0x50) = piVar3;
      uVar6 = *puVar8;
      local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar6);
      piVar1 = (int *)(*(longlong *)(*(longlong *)(puVar9 + -8) + (longlong)((int)uVar6 >> 10) * 8)
                      + (longlong)(int)(*puVar9 & uVar6) * 0x68);
      if ((uVar6 != 0xffffffff) && (*piVar1 != -1)) {
        vector_push_uint(puVar9 + -0x10,&local_res8);
        local_res18 = piVar1 + 0x12;
        local_res8 = piVar1 + 2;
        FUN_180576dc0();
        local_res20 = piVar1 + 10;
        FUN_180576cd0();
        FUN_180576bf0(piVar1 + 2);
        *piVar1 = -1;
      }
    }
    lVar4 = local_res10;
    puVar9 = puVar9 + 0x16;
    puVar8 = puVar8 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uVar5 = 0;
  lVar11 = *(longlong *)(param_1 + 0x48);
  uVar7 = uVar5;
  uVar10 = uVar5;
  if (*(longlong *)(param_1 + 0x50) - lVar11 >> 2 != 0) {
    do {
      uVar6 = *(uint *)(uVar10 + lVar11);
      local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar6);
      piVar1 = (int *)(*(longlong *)
                        (*(longlong *)(lVar4 + 0x590) + (longlong)((int)uVar6 >> 10) * 8) +
                      (longlong)(int)(*(uint *)(lVar4 + 0x5b0) & uVar6) * 0x18);
      if ((uVar6 != 0xffffffff) && (*piVar1 != -1)) {
        vector_push_uint(lVar4 + 0x570,&local_res8);
        local_res8 = piVar1 + 2;
        if (*(longlong **)(piVar1 + 4) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(piVar1 + 4) + 0x38))();
        }
        *piVar1 = -1;
      }
      uVar6 = (int)uVar7 + 1;
      lVar11 = *(longlong *)(param_1 + 0x48);
      uVar7 = (ulonglong)uVar6;
      uVar10 = uVar10 + 4;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar11 >> 2));
  }
  lVar11 = *(longlong *)(param_1 + 0x68);
  uVar7 = uVar5;
  if (*(longlong *)(param_1 + 0x70) - lVar11 >> 2 != 0) {
    do {
      uVar6 = *(uint *)(uVar7 + lVar11);
      local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar6);
      piVar1 = (int *)(*(longlong *)
                        (*(longlong *)(lVar4 + 0x5e8) + (longlong)((int)uVar6 >> 10) * 8) +
                      (longlong)(int)(uVar6 & *(uint *)(lVar4 + 0x608)) * 0x28);
      if ((uVar6 != 0xffffffff) && (*piVar1 != -1)) {
        vector_push_uint(lVar4 + 0x5c8,&local_res8);
        local_res8 = piVar1 + 2;
        if (*(longlong **)(piVar1 + 6) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(piVar1 + 6) + 0x38))();
        }
        if (*(longlong **)(piVar1 + 4) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(piVar1 + 4) + 0x38))();
        }
        *piVar1 = -1;
      }
      uVar6 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar6;
      lVar11 = *(longlong *)(param_1 + 0x68);
      uVar7 = uVar7 + 4;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - lVar11 >> 2));
  }
  FUN_1805b92c0(param_1);
  return;
}




/* FUN_1805b98f0 @ 0x1805b98f0 */

void FUN_1805b98f0(undefined8 param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  int *piVar10;
  undefined8 *puVar11;
  uint local_res18 [2];
  
  if (param_3 != 0xffffffff) {
    lVar1 = (longlong)((int)param_3 >> 10) * 8;
    lVar8 = (longlong)(int)(*(uint *)(param_2 + 0x2b18) & param_3) * 0xd8;
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 11000) + lVar1);
    if (*(int *)(lVar8 + 0x14 + lVar2) != -1) {
      uVar3 = *(ulonglong *)(lVar8 + 8 + lVar2);
      lVar2 = *(longlong *)(param_2 + 0x2b28);
      uVar9 = uVar3 % (ulonglong)*(uint *)(param_2 + 0x2b30);
      for (puVar7 = *(ulonglong **)(lVar2 + uVar9 * 8); puVar7 != (ulonglong *)0x0;
          puVar7 = (ulonglong *)puVar7[2]) {
        if (uVar3 == *puVar7) goto LAB_1805b9982;
      }
      puVar7 = (ulonglong *)0x0;
LAB_1805b9982:
      if (puVar7 == (ulonglong *)0x0) {
        uVar9 = *(ulonglong *)(param_2 + 0x2b30);
        puVar7 = *(ulonglong **)(lVar2 + uVar9 * 8);
      }
      puVar11 = (undefined8 *)(lVar2 + uVar9 * 8);
      uVar3 = puVar7[2];
      puVar6 = puVar11;
      while (uVar3 == 0) {
        puVar4 = puVar6 + 1;
        puVar6 = puVar6 + 1;
        uVar3 = *puVar4;
      }
      puVar4 = (ulonglong *)*puVar11;
      puVar5 = (ulonglong *)puVar4[2];
      if (puVar4 == puVar7) {
        *puVar11 = puVar5;
      }
      else {
        for (; puVar5 != puVar7; puVar5 = (ulonglong *)puVar5[2]) {
          puVar4 = puVar5;
        }
        puVar4[2] = puVar5[2];
      }
      FUN_18074b280();
      *(longlong *)(param_2 + 0x2b38) = *(longlong *)(param_2 + 0x2b38) + -1;
      FUN_1805b9390(*(longlong *)(*(longlong *)(param_2 + 11000) + lVar1) +
                    (longlong)(int)(*(uint *)(param_2 + 0x2b18) & param_3) * 0xd8 + 8,param_2);
      piVar10 = (int *)((longlong)(int)(*(uint *)(param_2 + 0x2b18) & param_3) * 0xd8 +
                       *(longlong *)(*(longlong *)(param_2 + 11000) + lVar1));
      if (*piVar10 != -1) {
        local_res18[0] = param_3;
        vector_push_uint(param_2 + 0x2ad8,local_res18);
        FUN_180577310(piVar10 + 2);
        *piVar10 = -1;
      }
    }
  }
  return;
}




/* FUN_1805b9a70 @ 0x1805b9a70 */

void FUN_1805b9a70(uint *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  int *piVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  uint local_res8 [2];
  
  FUN_1805b98f0(param_1,param_2,param_1[3]);
  lVar12 = *(longlong *)(param_1 + 6);
  iVar11 = 0;
  if (*(longlong *)(param_1 + 8) - lVar12 >> 2 != 0) {
    lVar14 = 0;
    do {
      uVar1 = *(uint *)(lVar14 + lVar12);
      if (uVar1 != 0xffffffff) {
        lVar12 = (longlong)((int)uVar1 >> 10) * 8;
        lVar8 = (longlong)(int)(*(uint *)(param_2 + 0x2b18) & uVar1) * 0xd8;
        lVar2 = *(longlong *)(*(longlong *)(param_2 + 11000) + lVar12);
        if (*(int *)(lVar8 + 0x14 + lVar2) != -1) {
          uVar3 = *(ulonglong *)(lVar8 + 8 + lVar2);
          lVar2 = *(longlong *)(param_2 + 0x2b28);
          uVar9 = uVar3 % (ulonglong)*(uint *)(param_2 + 0x2b30);
          for (puVar7 = *(ulonglong **)(lVar2 + uVar9 * 8); puVar7 != (ulonglong *)0x0;
              puVar7 = (ulonglong *)puVar7[2]) {
            if (uVar3 == *puVar7) goto LAB_1805b9b40;
          }
          puVar7 = (ulonglong *)0x0;
LAB_1805b9b40:
          if (puVar7 == (ulonglong *)0x0) {
            uVar9 = *(ulonglong *)(param_2 + 0x2b30);
            puVar7 = *(ulonglong **)(lVar2 + uVar9 * 8);
          }
          puVar13 = (undefined8 *)(lVar2 + uVar9 * 8);
          uVar3 = puVar7[2];
          puVar6 = puVar13;
          while (uVar3 == 0) {
            puVar4 = puVar6 + 1;
            puVar6 = puVar6 + 1;
            uVar3 = *puVar4;
          }
          puVar4 = (ulonglong *)*puVar13;
          puVar5 = (ulonglong *)puVar4[2];
          if (puVar4 == puVar7) {
            *puVar13 = puVar5;
          }
          else {
            for (; puVar5 != puVar7; puVar5 = (ulonglong *)puVar5[2]) {
              puVar4 = puVar5;
            }
            puVar4[2] = puVar5[2];
          }
          FUN_18074b280();
          *(longlong *)(param_2 + 0x2b38) = *(longlong *)(param_2 + 0x2b38) + -1;
          FUN_1805b9390(*(longlong *)(*(longlong *)(param_2 + 11000) + lVar12) +
                        (longlong)(int)(*(uint *)(param_2 + 0x2b18) & uVar1) * 0xd8 + 8,param_2);
          piVar10 = (int *)((longlong)(int)(*(uint *)(param_2 + 0x2b18) & uVar1) * 0xd8 +
                           *(longlong *)(*(longlong *)(param_2 + 11000) + lVar12));
          local_res8[0] = uVar1;
          if (*piVar10 != -1) {
            vector_push_uint(param_2 + 0x2ad8,local_res8);
            FUN_180577310(piVar10 + 2);
            *piVar10 = -1;
          }
        }
      }
      lVar12 = *(longlong *)(param_1 + 6);
      iVar11 = iVar11 + 1;
      lVar14 = lVar14 + 4;
    } while ((ulonglong)(longlong)iVar11 < (ulonglong)(*(longlong *)(param_1 + 8) - lVar12 >> 2));
  }
  local_res8[0] = *param_1;
  if ((local_res8[0] != 0xffffffff) &&
     (lVar14 = (longlong)(int)(*(uint *)(param_2 + 0x2d10) & local_res8[0]),
     lVar12 = *(longlong *)
               (*(longlong *)(param_2 + 0x2cf0) + (longlong)((int)local_res8[0] >> 10) * 8),
     *(int *)(lVar12 + lVar14 * 0xc) != -1)) {
    vector_push_uint(param_2 + 0x2cd0,local_res8);
    *(undefined4 *)(lVar12 + lVar14 * 0xc) = 0xffffffff;
  }
  local_res8[0] = param_1[1];
  if ((local_res8[0] != 0xffffffff) &&
     (lVar14 = (longlong)(int)(*(uint *)(param_2 + 0x418) & local_res8[0]),
     lVar12 = *(longlong *)
               (*(longlong *)(param_2 + 0x3f8) + (longlong)((int)local_res8[0] >> 10) * 8),
     *(int *)(lVar12 + lVar14 * 0xc) != -1)) {
    vector_push_uint(param_2 + 0x3d8,local_res8);
    *(undefined4 *)(lVar12 + lVar14 * 0xc) = 0xffffffff;
  }
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x10);
  return;
}




/* FUN_1805b9d10 @ 0x1805b9d10 */

void FUN_1805b9d10(longlong param_1,char param_2)

{
  undefined8 uVar1;
  
  FUN_1801ee000(*(longlong *)(param_1 + 8) + 0x348,param_1 + 0x10);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x99658) = 1;
  if (param_2 != '\0') {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0x818,8,3);
    uVar1 = FUN_180653c60(uVar1);
    *(undefined8 *)(param_1 + 0x2d30) = uVar1;
    FUN_1801ee000(*(longlong *)(param_1 + 8) + 0x348,uVar1);
  }
  return;
}




/* FUN_1805b9d90 @ 0x1805b9d90 */

void FUN_1805b9d90(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  lVar4 = *(longlong *)(param_1 + 8);
  plVar3 = *(longlong **)(lVar4 + 0x350);
  plVar5 = *(longlong **)(lVar4 + 0x348);
  if (plVar5 != plVar3) {
    do {
      if (*plVar5 == param_1 + 0x10) break;
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar3);
    if (plVar5 != plVar3) {
      plVar1 = plVar5 + 1;
      if (plVar1 < plVar3) {
        memmove(plVar5,plVar1,(longlong)plVar3 - (longlong)plVar1);
        plVar3 = *(longlong **)(lVar4 + 0x350);
      }
      *(longlong **)(lVar4 + 0x350) = plVar3 + -1;
    }
  }
  if (*(longlong *)(param_1 + 0x2d30) != 0) {
    lVar4 = *(longlong *)(param_1 + 8);
    plVar3 = *(longlong **)(lVar4 + 0x350);
    plVar5 = *(longlong **)(lVar4 + 0x348);
    if (plVar5 != plVar3) {
      do {
        if (*plVar5 == *(longlong *)(param_1 + 0x2d30)) break;
        plVar5 = plVar5 + 1;
      } while (plVar5 != plVar3);
      if (plVar5 != plVar3) {
        plVar1 = plVar5 + 1;
        if (plVar1 < plVar3) {
          memmove(plVar5,plVar1,(longlong)plVar3 - (longlong)plVar1);
          plVar3 = *(longlong **)(lVar4 + 0x350);
        }
        *(longlong **)(lVar4 + 0x350) = plVar3 + -1;
      }
    }
    puVar2 = *(undefined8 **)(param_1 + 0x2d30);
    if (puVar2 != (undefined8 *)0x0) {
      lVar4 = __RTCastToVoid(puVar2);
      (**(code **)*puVar2)(puVar2,0);
      if (lVar4 != 0) {
        FUN_18074b280(lVar4);
      }
    }
    *(undefined8 *)(param_1 + 0x2d30) = 0;
  }
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x99658) = 0;
  plVar3 = *(longlong **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  return;
}




/* FUN_1805b9ee0 @ 0x1805b9ee0 */

void FUN_1805b9ee0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = *(longlong **)(param_1 + 8);
  *(longlong **)(param_1 + 8) = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




/* FUN_1805b9f40 @ 0x1805b9f40 */

undefined8 FUN_1805b9f40(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined8 uVar7;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined **local_90;
  longlong local_88;
  undefined4 local_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  uVar7 = 0;
  if (*(int *)(param_3 + 0x10) < 1) {
    return 0;
  }
  local_b0 = (undefined8 *)0x0;
  local_a0 = 0;
  local_98 = 3;
  puStack_a8 = (undefined8 *)0x0;
  if (*(longlong *)(param_3 + 8) != 0) {
    string_split_by_delimiters(param_3,&local_b0,&DAT_180adf258);
  }
  puVar5 = puStack_a8;
  puVar4 = local_b0;
  puVar3 = puVar4;
  if (((longlong)puStack_a8 - (longlong)local_b0 & 0xffffffffffffffe0U) != 0x60)
  goto joined_r0x0001805ba10e;
  uVar7 = FUN_180724130(local_b0,&local_50);
  bVar2 = false;
  bVar1 = false;
  cVar6 = FUN_1805ba160(param_1,param_2,uVar7,param_4,0xffffffff);
  if (cVar6 == '\0') {
LAB_1805ba074:
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_180724130(puVar4 + 4,&local_70);
    bVar2 = true;
    bVar1 = false;
    cVar6 = FUN_1805ba160(param_1,param_2 + 4,uVar7,param_4,0xffffffff);
    if (cVar6 == '\0') goto LAB_1805ba074;
    uVar7 = FUN_180724130(puVar4 + 8,&local_90);
    bVar2 = true;
    bVar1 = true;
    cVar6 = FUN_1805ba160(param_1,param_2 + 8,uVar7,param_4,0xffffffff);
    if (cVar6 == '\0') goto LAB_1805ba074;
    uVar7 = 1;
  }
  if (bVar1) {
    local_90 = rglVarString::vftable;
    if (local_88 != 0) {
      FUN_18074b280();
    }
    local_88 = 0;
    local_78 = 0;
    local_90 = rglString_base::vftable;
  }
  if (bVar2) {
    local_70 = rglVarString::vftable;
    if (local_68 != 0) {
      FUN_18074b280();
    }
    local_68 = 0;
    local_58 = 0;
    local_70 = rglString_base::vftable;
  }
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_48 = 0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
joined_r0x0001805ba10e:
  for (; puVar3 != puVar5; puVar3 = puVar3 + 4) {
    (**(code **)*puVar3)(puVar3,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  return uVar7;
}




/* FUN_1805ba160 @ 0x1805ba160 */

ulonglong FUN_1805ba160(undefined8 param_1,float *param_2,longlong param_3,longlong *param_4,
                       uint param_5)

{
  uint uVar1;
  byte *pbVar2;
  ulonglong uVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  byte *pbVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  byte *pbVar14;
  double dVar15;
  float local_res18 [2];
  undefined **local_50;
  longlong local_48;
  
  uVar1 = *(uint *)(param_3 + 0x10);
  pbVar9 = (byte *)register0x00000020;
  if (0 < (int)uVar1) {
    pbVar2 = *(byte **)(param_3 + 8);
    pbVar14 = &DAT_180a6d643;
    pbVar9 = &DAT_180a6d643;
    if (pbVar2 != (byte *)0x0) {
      pbVar9 = pbVar2;
    }
    bVar4 = *pbVar9;
    if (((bVar4 != 0x2f) && (',' < (char)bVar4)) && ((char)bVar4 < ':')) {
      if (1 < (longlong)(int)uVar1) {
        lVar11 = 1;
        do {
          lVar8 = rgl_string_base_c_str(param_3);
          uVar6 = *(byte *)(lVar8 + lVar11) - 0x30;
          pbVar9 = (byte *)(ulonglong)uVar6;
          if ((9 < (byte)uVar6) && (*(byte *)(lVar8 + lVar11) != 0x2e)) goto LAB_1805ba2e0;
          lVar11 = lVar11 + 1;
        } while (lVar11 < (int)uVar1);
      }
      if (pbVar2 != (byte *)0x0) {
        pbVar14 = pbVar2;
      }
      dVar15 = atof((char *)pbVar14);
      local_res18[0] = (float)dVar15;
      sVar5 = _fdtest(local_res18);
      if (sVar5 == 2) {
        return 0;
      }
      *param_2 = (float)dVar15;
      return 1;
    }
    if (param_4 != (longlong *)0x0) {
      lVar11 = *param_4;
      uVar3 = (param_4[1] - lVar11) / 0xb0;
      pbVar9 = (byte *)(ulonglong)param_5;
      if (((int)param_5 < 0) || ((int)uVar3 < (int)param_5)) {
        pbVar9 = (byte *)(uVar3 & 0xffffffff);
      }
      iVar12 = 0;
      iVar7 = (int)pbVar9;
      if (0 < iVar7) {
        lVar8 = 0;
        do {
          uVar6 = *(uint *)(lVar11 + 0x10);
          pbVar9 = (byte *)(ulonglong)uVar6;
          uVar10 = uVar1;
          if (uVar6 == uVar1) {
            if (uVar6 != 0) {
              pbVar9 = *(byte **)(lVar11 + 8);
              lVar13 = (longlong)pbVar2 - (longlong)pbVar9;
              do {
                pbVar14 = pbVar9 + lVar13;
                uVar10 = (uint)*pbVar9 - (uint)*pbVar14;
                if (uVar10 != 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar14 != 0);
            }
LAB_1805ba2cd:
            if (uVar10 == 0) {
              FUN_180722d50(&local_50,lVar11 + 0x58);
              bVar4 = FUN_1805ba160(param_1,param_2,&local_50,param_4,iVar12);
              local_50 = rglVarString::vftable;
              if (local_48 != 0) {
                FUN_18074b280();
              }
              return (ulonglong)bVar4;
            }
          }
          else if (uVar6 == 0) goto LAB_1805ba2cd;
          iVar12 = iVar12 + 1;
          lVar8 = lVar8 + 1;
          lVar11 = lVar11 + 0xb0;
        } while (lVar8 < iVar7);
      }
    }
  }
LAB_1805ba2e0:
  return (ulonglong)pbVar9 & 0xffffffffffffff00;
}




/* read_combat_collision_parameters @ 0x1805ba370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_combat_collision_parameters(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  char *pcVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_198 [32];
  undefined4 local_178;
  float local_168 [2];
  undefined **local_160;
  char *local_158;
  undefined4 local_150;
  undefined8 local_148;
  float local_140;
  undefined4 local_13c;
  undefined4 local_138 [2];
  undefined8 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  ulonglong local_98;
  
  local_130 = 0xfffffffffffffffe;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  pcVar12 = (char *)0x0;
  local_160 = rglVarString::vftable;
  local_148 = 0;
  local_158 = (char *)0x0;
  local_150 = 0;
  pcVar11 = "id";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180aedd9f) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805ba474:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)&DAT_180aedda0 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805ba474;
      }
    }
  }
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = local_150;
  pcVar11 = "";
  if (local_158 != (char *)0x0) {
    pcVar11 = local_158;
  }
  strcpy_s(local_e0,0x40,pcVar11);
  lVar8 = param_1[3];
  *(undefined4 *)(lVar8 + 0x10) = local_e8;
  pcVar11 = "";
  if (local_f0 != (char *)0x0) {
    pcVar11 = local_f0;
  }
  strcpy_s(*(char **)(lVar8 + 8),0x40,pcVar11);
  local_f8 = rglString_base::vftable;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "collision_check_starting_percent";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b18037) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805ba590:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"collision_check_starting_percent" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805ba590;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  fVar1 = DAT_180b26e1c;
  if (cVar4 != '\0') {
    if (0.0 <= local_168[0]) {
      fVar13 = local_168[0];
      if (DAT_180b26e1c <= local_168[0]) {
        fVar13 = DAT_180b26e1c;
      }
    }
    else {
      fVar13 = 0.0;
    }
    *(float *)(param_1 + 4) = fVar13;
  }
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)(param_1 + 4);
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "collision_damage_starting_percent";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b1800f) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805ba674:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"collision_damage_starting_percent" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805ba674;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    if (0.0 <= local_168[0]) {
      fVar13 = local_168[0];
      if (fVar1 <= local_168[0]) {
        fVar13 = fVar1;
      }
    }
    else {
      fVar13 = 0.0;
    }
    *(float *)((longlong)param_1 + 0x24) = fVar13;
    if (fVar13 < *(float *)(param_1 + 4)) {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1[3] + 8) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1[3] + 8);
      }
      FUN_180722320("collision_damage_starting_percent is smaller than collision_check_starting_percent for Combat Parameter: %s"
                    ,puVar10);
      *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)(param_1 + 4);
    }
  }
  *(undefined4 *)(param_1 + 5) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "collision_check_ending_percent";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b1805f) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805ba774:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"collision_check_ending_percent" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805ba774;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    if (0.0 <= local_168[0]) {
      fVar13 = local_168[0];
      if (fVar1 <= local_168[0]) {
        fVar13 = fVar1;
      }
    }
    else {
      fVar13 = 0.0;
    }
    *(float *)(param_1 + 5) = fVar13;
  }
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f800000;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "look_slope_blend_factor_up_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b17f9f) {
      pcVar11 = pcVar6 + (longlong)pcVar11;
      if (pcVar11 <= pcVar6) {
LAB_1805ba850:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"look_slope_blend_factor_up_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805ba850;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    if (0.0 <= local_168[0]) {
      fVar13 = local_168[0];
      if (fVar1 <= local_168[0]) {
        fVar13 = fVar1;
      }
    }
    else {
      fVar13 = 0.0;
    }
    *(float *)((longlong)param_1 + 0x2c) = fVar13;
  }
  *(undefined4 *)(param_1 + 6) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "look_slope_blend_factor_down_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b17f77) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805ba924:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"look_slope_blend_factor_down_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805ba924;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    if (0.0 <= local_168[0]) {
      fVar13 = local_168[0];
      if (fVar1 <= local_168[0]) {
        fVar13 = fVar1;
      }
    }
    else {
      fVar13 = 0.0;
    }
    *(float *)(param_1 + 6) = fVar13;
  }
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3f800000;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "look_slope_blend_speed_factor";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b17fef) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805baa04:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"look_slope_blend_speed_factor" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805baa04;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if ((cVar4 != '\0') && (*(float *)((longlong)param_1 + 0x34) = local_168[0], local_168[0] < 0.0))
  {
    *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  }
  *(undefined4 *)(param_1 + 7) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "vertical_rot_limit_multiplier_up";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b17fc7) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805baad1:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"vertical_rot_limit_multiplier_up" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805baad1;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    if (0.0 <= local_168[0]) {
      fVar13 = local_168[0];
      if (fVar1 <= local_168[0]) {
        fVar13 = fVar1;
      }
    }
    else {
      fVar13 = 0.0;
    }
    *(float *)(param_1 + 7) = fVar13;
  }
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "vertical_rot_limit_multiplier_down";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b1816f) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805babb4:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"vertical_rot_limit_multiplier_down" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805babb4;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    fVar13 = 0.0;
    if ((0.0 <= local_168[0]) && (fVar13 = local_168[0], fVar1 <= local_168[0])) {
      fVar13 = fVar1;
    }
    *(float *)((longlong)param_1 + 0x3c) = fVar13;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "left_rider_rot_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b18157) {
      pcVar11 = pcVar6 + (longlong)pcVar11;
      if (pcVar11 <= pcVar6) {
LAB_1805bac94:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"left_rider_rot_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805bac94;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  uVar2 = DAT_180b28950;
  fVar15 = DAT_180b2770c;
  fVar13 = DAT_180b27104;
  fVar1 = DAT_180b26960;
  if (cVar4 != '\0') {
    local_168[0] = (float)((uint)(local_168[0] * DAT_180b26960) & DAT_180b28950);
    if (DAT_180b2770c <= local_168[0]) {
      if (DAT_180b27104 <= local_168[0]) {
        local_168[0] = DAT_180b27104;
      }
    }
    else {
      local_168[0] = DAT_180b2770c;
    }
    *(float *)(param_1 + 8) = local_168[0];
  }
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "right_rider_rot_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b181b7) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805badb0:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"right_rider_rot_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805badb0;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  uVar3 = DAT_180b28980;
  if (cVar4 != '\0') {
    local_168[0] = (float)((uint)(local_168[0] * fVar1) & uVar2);
    if (fVar15 <= local_168[0]) {
      fVar14 = local_168[0];
      if (fVar13 <= local_168[0]) {
        local_168[0] = 3.1415927;
        fVar14 = fVar13;
      }
    }
    else {
      local_168[0] = -3.1415927;
      fVar14 = fVar15;
    }
    *(uint *)((longlong)param_1 + 0x44) = (uint)fVar14 ^ DAT_180b28980;
  }
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x3ecccccd;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "left_rider_min_rot_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b18197) {
      pcVar11 = pcVar6 + (longlong)pcVar11;
      if (pcVar11 <= pcVar6) {
LAB_1805baec0:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"left_rider_min_rot_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805baec0;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    local_168[0] = (float)((uint)(local_168[0] * fVar1) & uVar2);
    if (fVar15 <= local_168[0]) {
      if (fVar13 <= local_168[0]) {
        local_168[0] = fVar13;
      }
    }
    else {
      local_168[0] = fVar15;
    }
    *(float *)((longlong)param_1 + 0x4c) = local_168[0];
  }
  *(undefined4 *)(param_1 + 9) = 0xbf266666;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "right_rider_min_rot_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b18107) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805bafb8:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"right_rider_min_rot_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805bafb8;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    local_168[0] = (float)((uint)(local_168[0] * fVar1) & uVar2);
    if (fVar15 <= local_168[0]) {
      fVar14 = local_168[0];
      if (fVar13 <= local_168[0]) {
        local_168[0] = 3.1415927;
        fVar14 = fVar13;
      }
    }
    else {
      local_168[0] = -3.1415927;
      fVar14 = fVar15;
    }
    *(uint *)(param_1 + 9) = (uint)fVar14 ^ uVar3;
  }
  *(undefined4 *)(param_1 + 10) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "rider_look_down_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b180ef) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805bb0b8:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"rider_look_down_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805bb0b8;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    local_168[0] = local_168[0] * fVar1;
    if (fVar15 <= local_168[0]) {
      if (fVar13 <= local_168[0]) {
        local_168[0] = fVar13;
      }
    }
    else {
      local_168[0] = fVar15;
    }
    *(float *)(param_1 + 10) = local_168[0];
  }
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "left_ladder_rot_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b1813f) {
      pcVar11 = pcVar6 + (longlong)pcVar11;
      if (pcVar11 <= pcVar6) {
LAB_1805bb1b0:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"left_ladder_rot_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805bb1b0;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    local_168[0] = (float)((uint)(local_168[0] * fVar1) & uVar2);
    if (fVar15 <= local_168[0]) {
      if (fVar13 <= local_168[0]) {
        local_168[0] = fVar13;
      }
    }
    else {
      local_168[0] = fVar15;
    }
    *(float *)((longlong)param_1 + 0x54) = local_168[0];
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "right_ladder_rot_limit";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b18127) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805bb2a4:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"right_ladder_rot_limit" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805bb2a4;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_168,&local_160,param_3);
  if (cVar4 != '\0') {
    local_168[0] = (float)((uint)(local_168[0] * fVar1) & uVar2);
    if (fVar15 <= local_168[0]) {
      fVar15 = local_168[0];
      if (fVar13 <= local_168[0]) {
        local_168[0] = 3.1415927;
        fVar15 = fVar13;
      }
    }
    else {
      local_168[0] = -3.1415927;
    }
    *(uint *)(param_1 + 0xb) = (uint)fVar15 ^ uVar3;
  }
  *param_1 = 0;
  param_1[1] = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "weapon_offset";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b18237) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805bb3b4:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"weapon_offset" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805bb3b4;
      }
    }
  }
  cVar4 = FUN_1805b9f40(param_1,&local_128,&local_160,param_3);
  if (cVar4 != '\0') {
    *(undefined4 *)param_1 = local_128;
    *(undefined4 *)((longlong)param_1 + 4) = uStack_124;
    *(undefined4 *)(param_1 + 1) = uStack_120;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_11c;
  }
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0x3d4ccccd;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  pcVar11 = "collision_radius";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    pcVar11 = pcVar12;
    if (pcVar7 != (char *)0x0) {
      pcVar11 = (char *)puVar5[2];
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    if (pcVar11 == pcVar9 + -0x180b1821f) {
      pcVar11 = pcVar11 + (longlong)pcVar6;
      if (pcVar11 <= pcVar6) {
LAB_1805bb478:
        puVar10 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)puVar5[1];
        }
        (*(code *)local_160[2])(&local_160,puVar10);
        break;
      }
      lVar8 = (longlong)"collision_radius" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar11 <= pcVar6) goto LAB_1805bb478;
      }
    }
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,&local_13c,&local_160,param_3);
  if (cVar4 != '\0') {
    *(undefined4 *)((longlong)param_1 + 0x5c) = local_13c;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  lVar8 = xml_find_attribute(param_2,"alternative_attack_cooldown_period");
  if (lVar8 != 0) {
    puVar10 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar8 + 8);
    }
    (*(code *)local_160[2])(&local_160,puVar10);
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,local_138,&local_160,param_3);
  if (cVar4 != '\0') {
    *(undefined4 *)(param_1 + 0xc) = local_138[0];
  }
  *(undefined1 *)((longlong)param_1 + 100) = 0xff;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  lVar8 = xml_find_attribute(param_2,"hit_bone_index");
  if (lVar8 != 0) {
    puVar10 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar8 + 8);
    }
    (*(code *)local_160[2])(&local_160,puVar10);
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,&local_140,&local_160,param_3);
  if (cVar4 != '\0') {
    *(char *)((longlong)param_1 + 100) = (char)(int)local_140;
  }
  *(undefined1 *)((longlong)param_1 + 0x65) = 0xff;
  local_150 = 0;
  if (local_158 != (char *)0x0) {
    *local_158 = '\0';
  }
  lVar8 = xml_find_attribute(param_2,"shoulder_hit_bone_index");
  if (lVar8 != 0) {
    puVar10 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar8 + 8);
    }
    (*(code *)local_160[2])(&local_160,puVar10);
  }
  local_178 = 0xffffffff;
  cVar4 = FUN_1805ba160(param_1,&local_140,&local_160,param_3);
  if (cVar4 != '\0') {
    *(char *)((longlong)param_1 + 0x65) = (char)(int)local_140;
  }
  param_1[2] = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar5 == (undefined8 *)0x0) {
LAB_1805bb7e2:
      local_160 = rglVarString::vftable;
      if (local_158 != (char *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar11 = (char *)*puVar5;
    pcVar9 = pcVar12;
    if (pcVar11 != (char *)0x0) {
      pcVar9 = (char *)puVar5[2];
    }
    pcVar7 = &DAT_180e57a6c;
    if (pcVar11 != (char *)0x0) {
      pcVar7 = pcVar11;
    }
    if (pcVar9 == &DAT_00000018) {
      pcVar11 = pcVar7 + 0x18;
      if (pcVar11 <= pcVar7) {
LAB_1805bb674:
        local_150 = 0;
        if (local_158 != (char *)0x0) {
          *local_158 = '\0';
        }
        lVar8 = xml_find_attribute(puVar5,&DAT_180b105a4);
        if (lVar8 != 0) {
          puVar10 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
            puVar10 = *(undefined1 **)(lVar8 + 8);
          }
          (*(code *)local_160[2])(&local_160,puVar10);
        }
        cVar4 = FUN_1805b9f40(param_1,&local_118,&local_160,param_3);
        if (cVar4 != '\0') {
          local_150 = 0;
          if (local_158 != (char *)0x0) {
            *local_158 = '\0';
          }
          lVar8 = xml_find_attribute(puVar5,&DAT_180b105a8);
          if (lVar8 != 0) {
            puVar10 = &DAT_180e57a6c;
            if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
              puVar10 = *(undefined1 **)(lVar8 + 8);
            }
            (*(code *)local_160[2])(&local_160,puVar10);
          }
          cVar4 = FUN_1805b9f40(param_1,&local_108,&local_160,param_3);
          if (cVar4 != '\0') {
            local_150 = 0;
            if (local_158 != (char *)0x0) {
              *local_158 = '\0';
            }
            lVar8 = xml_find_attribute(puVar5,&DAT_180adeae4);
            if (lVar8 != 0) {
              puVar10 = &DAT_180e57a6c;
              if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
                puVar10 = *(undefined1 **)(lVar8 + 8);
              }
              (*(code *)local_160[2])(&local_160,puVar10);
            }
            local_178 = 0xffffffff;
            cVar4 = FUN_1805ba160(param_1,&local_140,&local_160,param_3);
            if (cVar4 != '\0') {
              puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x24,4,3);
              *puVar5 = 0;
              puVar5[1] = 0;
              puVar5[2] = 0;
              puVar5[3] = 0;
              *(undefined4 *)(puVar5 + 4) = 0;
              param_1[2] = puVar5;
              *puVar5 = local_118;
              puVar5[1] = uStack_110;
              lVar8 = param_1[2];
              *(undefined4 *)(lVar8 + 0x10) = local_108;
              *(undefined4 *)(lVar8 + 0x14) = uStack_104;
              *(undefined4 *)(lVar8 + 0x18) = uStack_100;
              *(undefined4 *)(lVar8 + 0x1c) = uStack_fc;
              *(float *)(param_1[2] + 0x20) = local_140;
            }
          }
        }
        goto LAB_1805bb7e2;
      }
      lVar8 = (longlong)"custom_collision_capsule" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar8]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar11 <= pcVar7) goto LAB_1805bb674;
      }
    }
    puVar5 = (undefined8 *)puVar5[0xb];
  } while( true );
}




/* read_combat_parameters_file @ 0x1805bb860 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_combat_parameters_file(longlong *param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  undefined8 *puVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  char *pcVar23;
  char *pcVar24;
  longlong *plVar25;
  longlong lVar26;
  bool bVar27;
  undefined1 auStackY_3648 [32];
  int local_35f0;
  undefined **local_35e8;
  char *local_35e0;
  undefined4 local_35d8;
  ulonglong local_35d0;
  longlong local_35c0;
  longlong local_35b8;
  undefined **local_35b0;
  undefined1 *local_35a8;
  undefined4 local_3598;
  longlong *local_3590;
  undefined8 *local_3588;
  undefined8 *local_3580;
  undefined8 *puStack_3578;
  undefined8 *local_3570;
  undefined4 local_3568;
  undefined1 local_3560 [8];
  undefined8 *local_3558;
  ulonglong local_3550;
  undefined8 local_3548;
  undefined4 local_3540;
  undefined4 local_353c;
  undefined4 local_3538;
  undefined4 local_3534;
  longlong local_3528;
  undefined8 *local_3520;
  undefined8 *puStack_3518;
  undefined8 local_3510;
  undefined4 local_3508;
  undefined1 local_3500 [32];
  longlong local_34e0;
  undefined8 uStack_34d8;
  undefined8 local_34d0;
  undefined4 local_34c8;
  undefined8 local_34c0;
  undefined8 *local_34b8;
  undefined1 local_34a8 [16];
  longlong local_3498;
  undefined8 *local_3490;
  undefined **local_3438;
  char *local_3430;
  undefined4 local_3428;
  char local_3420 [64];
  undefined **local_33e0;
  char *local_33d8;
  undefined4 local_33d0;
  char local_33c8 [64];
  undefined **local_3388;
  char *local_3380;
  undefined4 local_3378;
  char local_3370 [72];
  undefined **local_3328;
  char *local_3320;
  undefined4 local_3318;
  char local_3310 [72];
  undefined8 local_32c8;
  undefined8 uStack_32c0;
  undefined8 local_32a8;
  undefined4 local_32a0;
  undefined8 local_3298;
  undefined8 local_3288;
  undefined1 *local_3268;
  undefined1 *local_3260;
  undefined1 **local_3258;
  undefined1 local_3250 [12288];
  undefined1 *local_250;
  code *local_248;
  undefined1 local_238 [512];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x1805bb87c;
  local_34c0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_3648;
  lVar26 = param_1[1];
  lVar20 = *param_1;
  local_3590 = param_1;
  if (lVar20 != lVar26) {
    do {
      FUN_180576a60(lVar20);
      lVar20 = lVar20 + 0x68;
    } while (lVar20 != lVar26);
    lVar20 = *param_1;
  }
  param_1[1] = lVar20;
  local_3540 = DAT_180b26e1c;
  local_353c = DAT_180b2704c;
  local_3534 = 3;
  local_3550 = 1;
  local_3558 = &DAT_180cea000;
  local_3548 = 0;
  local_3538 = 0;
  local_3528 = *DAT_180d91cf0;
  lVar26 = *(longlong *)(local_3528 + 0x890) - *(longlong *)(local_3528 + 0x888) >> 5;
  local_35f0 = 0;
  local_35b8 = lVar26;
  if (0 < (int)lVar26) {
    do {
      pcVar24 = (char *)0x0;
      lVar20 = (longlong)local_35f0 * 0x20 + *(longlong *)(local_3528 + 0x888);
      FUN_1807231a0(lVar20,&local_35b0,"ModuleData/project.mbproj");
      cVar8 = FUN_18071fdd0(&local_35b0);
      if (cVar8 == '\0') {
        local_35b0 = rglVarString::vftable;
        if (local_35a8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_32c8 = 0;
        uStack_32c0 = 0;
        local_32a8 = 0;
        local_32a0 = 0;
        local_3298 = 0;
        local_3288 = 0;
        local_3268 = local_3250;
        local_3260 = local_3250;
        local_3258 = &local_250;
        local_250 = &LAB_18005e2c0;
        local_248 = pool_allocator_free;
        local_34e0 = 0;
        uStack_34d8 = 0;
        local_34d0 = 0;
        local_34c8 = 10;
        _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar15 = &DAT_180a6d643;
        if (local_35a8 != (undefined1 *)0x0) {
          puVar15 = local_35a8;
        }
        load_and_parse_xml_file(puVar15,&local_32c8,&local_34e0);
        local_3520 = (undefined8 *)0x0;
        puStack_3518 = (undefined8 *)0x0;
        local_3510 = 0;
        local_3508 = 3;
        puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar10 = 0x1000003088;
        puVar13 = puVar10 + 2;
        puVar10 = puVar10 + 0x11;
        pcVar23 = pcVar24;
        do {
          puVar10[-0xf] = 0;
          puVar10[-0xe] = 0;
          puVar10[-0xb] = 0;
          *(undefined4 *)(puVar10 + -10) = 0;
          puVar10[-9] = 0;
          puVar10[-7] = 0;
          puVar1 = puVar10 + 0x600;
          *puVar1 = 0;
          puVar10[0x601] = 0;
          puVar10[-3] = puVar10;
          puVar10[-2] = (ulonglong)(-(int)puVar10 & 7) + (longlong)puVar10;
          puVar10[-1] = puVar1;
          *puVar1 = &LAB_18005e2c0;
          puVar10[0x601] = pool_allocator_free;
          uVar21 = (int)pcVar23 + 1;
          pcVar23 = (char *)(ulonglong)uVar21;
          puVar10 = puVar10 + 0x611;
        } while (uVar21 < 0x10);
        local_3588 = puVar13;
        FUN_180722e70(local_3500,lVar20);
        iVar9 = load_xml_files_for_project(0xc,&DAT_180b1821c,"definitions",&local_32c8);
        plVar25 = local_3590;
        local_3580 = (undefined8 *)0x0;
        puStack_3578 = (undefined8 *)0x0;
        local_3570 = (undefined8 *)0x0;
        local_3568 = 3;
        if (0 < iVar9) {
          parse_bool(0,&local_3580);
          pcVar23 = "def";
          do {
            pcVar17 = pcVar23;
            pcVar23 = pcVar17 + 1;
          } while (*pcVar23 != '\0');
          for (pcVar23 = *(char **)(local_35c0 + 0x30); pcVar18 = pcVar24, pcVar23 != (char *)0x0;
              pcVar23 = *(char **)(pcVar23 + 0x58)) {
            pcVar16 = *(char **)pcVar23;
            if (pcVar16 == (char *)0x0) {
              pcVar16 = &DAT_180e57a6c;
              pcVar11 = pcVar24;
            }
            else {
              pcVar11 = *(char **)(pcVar23 + 0x10);
            }
            if (pcVar11 == pcVar17 + -0x180b1821b) {
              pcVar11 = pcVar16 + (longlong)pcVar11;
              pcVar18 = pcVar23;
              if (pcVar11 <= pcVar16) break;
              lVar19 = (longlong)&DAT_180b1821c - (longlong)pcVar16;
              while (*pcVar16 == pcVar16[lVar19]) {
                pcVar16 = pcVar16 + 1;
                if (pcVar11 <= pcVar16) goto joined_r0x0001805bbc58;
              }
            }
          }
joined_r0x0001805bbc58:
          if (pcVar18 != (char *)0x0) {
            local_3438 = rglConstString<64>::vftable;
            local_3430 = local_3420;
            local_3428 = 0;
            local_3420[0] = '\0';
            local_33e0 = rglConstString<64>::vftable;
            local_33d8 = local_33c8;
            local_33d0 = 0;
            local_33c8[0] = '\0';
            if (pcVar18 != (char *)0x0) {
              local_35e8 = rglVarString::vftable;
              local_35d0 = 0;
              local_35e0 = (char *)0x0;
              local_35d8 = 0;
              pcVar24 = "name";
              do {
                pcVar23 = pcVar24;
                pcVar24 = pcVar23 + 1;
              } while (*pcVar24 != '\0');
              for (puVar13 = *(undefined8 **)(pcVar18 + 0x40); puVar13 != (undefined8 *)0x0;
                  puVar13 = (undefined8 *)puVar13[6]) {
                pcVar24 = (char *)*puVar13;
                if (pcVar24 == (char *)0x0) {
                  pcVar24 = &DAT_180e57a6c;
                  pcVar17 = (char *)0x0;
                }
                else {
                  pcVar17 = (char *)puVar13[2];
                }
                if (pcVar17 == pcVar23 + -0x180ae5f8f) {
                  pcVar17 = pcVar17 + (longlong)pcVar24;
                  if (pcVar17 <= pcVar24) {
LAB_1805bbd86:
                    puVar15 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
                      puVar15 = (undefined1 *)puVar13[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_35e8,puVar15);
                    break;
                  }
                  lVar26 = (longlong)&DAT_180ae5f90 - (longlong)pcVar24;
                  while (*pcVar24 == pcVar24[lVar26]) {
                    pcVar24 = pcVar24 + 1;
                    if (pcVar17 <= pcVar24) goto LAB_1805bbd86;
                  }
                }
              }
              local_3388 = rglConstString<64>::vftable;
              local_3380 = local_3370;
              local_3370[0] = '\0';
              local_3378 = local_35d8;
              pcVar24 = "";
              if (local_35e0 != (char *)0x0) {
                pcVar24 = local_35e0;
              }
              strcpy_s(local_3370,0x40,pcVar24);
              local_3428 = local_3378;
              pcVar24 = "";
              if (local_3380 != (char *)0x0) {
                pcVar24 = local_3380;
              }
              strcpy_s(local_3430,0x40,pcVar24);
              local_3388 = rglString_base::vftable;
              local_35d8 = 0;
              if (local_35e0 != (char *)0x0) {
                *local_35e0 = '\0';
              }
              pcVar24 = "val";
              do {
                pcVar23 = pcVar24;
                pcVar24 = pcVar23 + 1;
              } while (*pcVar24 != '\0');
              for (puVar13 = *(undefined8 **)(pcVar18 + 0x40); puVar13 != (undefined8 *)0x0;
                  puVar13 = (undefined8 *)puVar13[6]) {
                pcVar24 = (char *)*puVar13;
                if (pcVar24 == (char *)0x0) {
                  pcVar24 = &DAT_180e57a6c;
                  pcVar17 = (char *)0x0;
                }
                else {
                  pcVar17 = (char *)puVar13[2];
                }
                if (pcVar17 == pcVar23 + -0x180b18333) {
                  pcVar17 = pcVar17 + (longlong)pcVar24;
                  if (pcVar17 <= pcVar24) {
LAB_1805bbec7:
                    puVar15 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
                      puVar15 = (undefined1 *)puVar13[1];
                    }
                    (*(code *)local_35e8[2])(&local_35e8,puVar15);
                    break;
                  }
                  lVar26 = (longlong)&DAT_180b18334 - (longlong)pcVar24;
                  while (*pcVar24 == pcVar24[lVar26]) {
                    pcVar24 = pcVar24 + 1;
                    if (pcVar17 <= pcVar24) goto LAB_1805bbec7;
                  }
                }
              }
              local_3328 = rglConstString<64>::vftable;
              local_3320 = local_3310;
              local_3310[0] = '\0';
              local_3318 = local_35d8;
              pcVar24 = "";
              if (local_35e0 != (char *)0x0) {
                pcVar24 = local_35e0;
              }
              strcpy_s(local_3310,0x40,pcVar24);
              local_33d0 = local_3318;
              pcVar24 = "";
              if (local_3320 != (char *)0x0) {
                pcVar24 = local_3320;
              }
              strcpy_s(local_33d8,0x40,pcVar24);
              local_3328 = rglString_base::vftable;
              local_35e8 = rglVarString::vftable;
              if (local_35e0 != (char *)0x0) {
                FUN_18074b280();
              }
              local_35e0 = (char *)0x0;
              local_35d0 = local_35d0 & 0xffffffff00000000;
              local_35e8 = rglString_base::vftable;
            }
            puVar13 = puStack_3578;
            if (puStack_3578 < local_3570) {
              puStack_3578 = puStack_3578 + 0x16;
              conststring64_construct_from_string(puVar13);
              conststring64_construct_from_string(puVar13 + 0xb,&local_33e0);
            }
            else {
              FUN_1805bd560(&local_3580,&local_3438);
            }
            local_33e0 = rglString_base::vftable;
            local_3438 = rglString_base::vftable;
            pcVar24 = "def";
            do {
              pcVar23 = pcVar24;
              pcVar24 = pcVar23 + 1;
            } while (*pcVar24 != '\0');
            for (pcVar18 = *(char **)(pcVar18 + 0x58); plVar25 = local_3590, lVar26 = local_35b8,
                puVar13 = local_3588, pcVar18 != (char *)0x0; pcVar18 = *(char **)(pcVar18 + 0x58))
            {
              pcVar17 = *(char **)pcVar18;
              pcVar24 = (char *)0x0;
              if (pcVar17 == (char *)0x0) {
                pcVar17 = &DAT_180e57a6c;
              }
              else {
                pcVar24 = *(char **)(pcVar18 + 0x10);
              }
              if (pcVar24 == pcVar23 + -0x180b1821b) {
                pcVar24 = pcVar24 + (longlong)pcVar17;
                if (pcVar24 <= pcVar17) goto joined_r0x0001805bbc58;
                lVar19 = (longlong)&DAT_180b1821c - (longlong)pcVar17;
                while (*pcVar17 == pcVar17[lVar19]) {
                  pcVar17 = pcVar17 + 1;
                  if (pcVar24 <= pcVar17) goto joined_r0x0001805bbc58;
                }
              }
            }
            pcVar18 = (char *)0x0;
            goto joined_r0x0001805bbc58;
          }
        }
        FUN_180722e70(local_3500,lVar20);
        iVar9 = load_xml_files_for_project(0xc,"combat_parameter","combat_parameters",&local_32c8);
        log_message_default(DAT_180d91db0,"reading combat parameters file!");
        if (0 < iVar9) {
          pcVar24 = "combat_parameter";
          do {
            pcVar23 = pcVar24;
            pcVar24 = pcVar23 + 1;
          } while (*pcVar24 != '\0');
          pcVar23 = pcVar23 + -0x180b182cf;
          for (pcVar24 = *(char **)(local_35c0 + 0x30); pcVar24 != (char *)0x0;
              pcVar24 = *(char **)(pcVar24 + 0x58)) {
            pcVar18 = *(char **)pcVar24;
            pcVar17 = (char *)0x0;
            if (pcVar18 == (char *)0x0) {
              pcVar18 = &DAT_180e57a6c;
            }
            else {
              pcVar17 = *(char **)(pcVar24 + 0x10);
            }
            if (pcVar17 == pcVar23) {
              pcVar17 = pcVar17 + (longlong)pcVar18;
              if (pcVar17 <= pcVar18) goto joined_r0x0001805bc1b5;
              lVar20 = (longlong)"combat_parameter" - (longlong)pcVar18;
              while (*pcVar18 == pcVar18[lVar20]) {
                pcVar18 = pcVar18 + 1;
                if (pcVar17 <= pcVar18) goto joined_r0x0001805bc1b5;
              }
            }
          }
          pcVar24 = (char *)0x0;
joined_r0x0001805bc1b5:
          if (pcVar24 != (char *)0x0) {
            uVar21 = 0;
            local_3490 = (undefined8 *)
                         crash_write_dump(DAT_180d9d9a8,0x58,8,
                                       CONCAT71((int7)((ulonglong)pcVar23 >> 8),3));
            *local_3490 = rglString_base::vftable;
            local_3490[1] = 0;
            *(undefined4 *)(local_3490 + 2) = 0;
            *local_3490 = rglConstString<64>::vftable;
            local_3490[1] = local_3490 + 3;
            *(undefined4 *)(local_3490 + 2) = 0;
            *(undefined1 *)(local_3490 + 3) = 0;
            local_3498 = 0;
            if (pcVar24 != (char *)0x0) {
              read_combat_collision_parameters(local_34a8,pcVar24,&local_3580);
            }
            uVar3 = *(uint *)(local_3490 + 2);
            pbVar4 = (byte *)local_3490[1];
            pbVar12 = &DAT_180a6d643;
            if (pbVar4 != (byte *)0x0) {
              pbVar12 = pbVar4;
            }
            uVar22 = 0xcbf29ce484222325;
            if (uVar3 != 0) {
              do {
                uVar22 = (uVar22 ^ *pbVar12) * 0x100000001b3;
                uVar21 = uVar21 + 1;
                pbVar12 = pbVar12 + 1;
              } while (uVar21 < uVar3);
            }
            for (lVar26 = local_3558[uVar22 % (local_3550 & 0xffffffff)]; lVar26 != 0;
                lVar26 = *(longlong *)(lVar26 + 0x60)) {
              uVar21 = *(uint *)(lVar26 + 0x10);
              if (uVar3 == uVar21) {
                if (uVar3 != 0) {
                  pbVar12 = pbVar4;
                  do {
                    pbVar2 = pbVar12 + (*(longlong *)(lVar26 + 8) - (longlong)pbVar4);
                    uVar21 = (uint)*pbVar12 - (uint)*pbVar2;
                    if (uVar21 != 0) break;
                    pbVar12 = pbVar12 + 1;
                  } while (*pbVar2 != 0);
                }
LAB_1805bc2de:
                if (uVar21 == 0) goto LAB_1805bc2ed;
              }
              else if (uVar3 == 0) goto LAB_1805bc2de;
            }
            lVar26 = local_3558[local_3550];
LAB_1805bc2ed:
            if (lVar26 == local_3558[local_3550]) {
              FUN_1805bd3b0(plVar25,local_34a8);
              FUN_1805bd810(local_3560,local_3500);
              puVar15 = &DAT_180a6d643;
              if ((undefined1 *)local_3490[1] != (undefined1 *)0x0) {
                puVar15 = (undefined1 *)local_3490[1];
              }
              log_message_default(DAT_180d91db0,"Combat parameter_180880e10 added: %d -> %s\n",
                            (plVar25[1] - *plVar25) / 0x68 + -1,puVar15);
            }
            else {
              lVar20 = (longlong)*(int *)(lVar26 + 0x58) * 0x68 + *plVar25;
              puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
              *puVar13 = rglString_base::vftable;
              puVar13[1] = 0;
              *(undefined4 *)(puVar13 + 2) = 0;
              *puVar13 = rglConstString<64>::vftable;
              puVar13[1] = puVar13 + 3;
              *(undefined4 *)(puVar13 + 2) = 0;
              *(undefined1 *)(puVar13 + 3) = 0;
              *(undefined8 **)(lVar20 + 0x18) = puVar13;
              *(undefined8 *)(lVar20 + 0x10) = 0;
              FUN_1805bdbe0(lVar20,local_34a8);
              puVar15 = &DAT_180a6d643;
              if ((undefined1 *)local_3490[1] != (undefined1 *)0x0) {
                puVar15 = (undefined1 *)local_3490[1];
              }
              log_message_default(DAT_180d91db0,"Combat parameter_180880e10 overriden: %d -> %s\n",
                            *(undefined4 *)(lVar26 + 0x58),puVar15);
            }
            puVar13 = local_3490;
            if (local_3490 != (undefined8 *)0x0) {
              lVar26 = __RTCastToVoid(local_3490);
              (**(code **)*puVar13)(puVar13,0);
              if (lVar26 != 0) {
                FUN_18074b280(lVar26);
              }
            }
            local_3490 = (undefined8 *)0x0;
            if (local_3498 != 0) {
              FUN_18074b280();
            }
            local_3498 = 0;
            pcVar17 = "combat_parameter";
            do {
              pcVar23 = pcVar17;
              pcVar17 = pcVar23 + 1;
            } while (*pcVar17 != '\0');
            pcVar23 = pcVar23 + -0x180b182cf;
            for (pcVar17 = *(char **)(pcVar24 + 0x58); pcVar24 = (char *)0x0, lVar26 = local_35b8,
                puVar13 = local_3588, pcVar17 != (char *)0x0; pcVar17 = *(char **)(pcVar17 + 0x58))
            {
              pcVar18 = *(char **)pcVar17;
              if (pcVar18 == (char *)0x0) {
                pcVar18 = &DAT_180e57a6c;
                pcVar16 = (char *)0x0;
              }
              else {
                pcVar16 = *(char **)(pcVar17 + 0x10);
              }
              if (pcVar16 == pcVar23) {
                pcVar16 = pcVar18 + (longlong)pcVar16;
                pcVar24 = pcVar17;
                if (pcVar16 <= pcVar18) break;
                lVar20 = (longlong)"combat_parameter" - (longlong)pcVar18;
                while (*pcVar18 == pcVar18[lVar20]) {
                  pcVar18 = pcVar18 + 1;
                  if (pcVar16 <= pcVar18) goto joined_r0x0001805bc1b5;
                }
              }
            }
            goto joined_r0x0001805bc1b5;
          }
        }
        uVar22 = 0;
        puVar10 = local_3580;
        if (puVar13 != (undefined8 *)0x0) {
          uVar5 = puVar13[-2];
          uVar14 = uVar5 >> 0x20;
          if ((int)(uVar5 >> 0x20) != 0) {
            do {
              memory_pool_clear((longlong)puVar13 + uVar22 + 0x60);
              uVar22 = (ulonglong)(uint)((int)uVar22 + (int)uVar5);
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
          FUN_18074b280(puVar13 + -2);
          puVar10 = local_3580;
          lVar26 = local_35b8;
        }
        for (; puVar10 != puStack_3578; puVar10 = puVar10 + 0x16) {
          local_34b8 = puVar10 + 0xb;
          *local_34b8 = rglString_base::vftable;
          *puVar10 = rglString_base::vftable;
        }
        puVar13 = local_3520;
        puVar10 = local_3520;
        puVar1 = puStack_3518;
        if (local_3580 != (undefined8 *)0x0) {
          FUN_18074b280();
          puVar13 = local_3520;
          puVar10 = local_3520;
          puVar1 = puStack_3518;
        }
        for (; puVar7 = puStack_3518, puVar6 = local_3520, puVar13 != puStack_3518;
            puVar13 = puVar13 + 4) {
          local_3520 = puVar10;
          puStack_3518 = puVar1;
          (**(code **)*puVar13)(puVar13,0);
          puVar10 = local_3520;
          puVar1 = puStack_3518;
          puStack_3518 = puVar7;
          local_3520 = puVar6;
        }
        bVar27 = local_3520 != (undefined8 *)0x0;
        local_3520 = puVar10;
        puStack_3518 = puVar1;
        if (bVar27) {
          FUN_18074b280(puVar6);
        }
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        if (local_34e0 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3268);
        local_35b0 = rglVarString::vftable;
        if (local_35a8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_3598 = 0;
      local_35a8 = (undefined1 *)0x0;
      local_35b0 = rglString_base::vftable;
      local_35f0 = local_35f0 + 1;
    } while (local_35f0 < (int)lVar26);
  }
  FUN_1805a4a20(local_3560);
  return;
}




/* FUN_1805bc680 @ 0x1805bc680 */

void FUN_1805bc680(void)

{
  FUN_1805bd340();
  return;
}




/* FUN_1805bc6a0 @ 0x1805bc6a0 */

void FUN_1805bc6a0(undefined8 *param_1)

{
  param_1[0xb] = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_1805bc6e0 @ 0x1805bc6e0 */

ulonglong FUN_1805bc6e0(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  ulonglong uVar9;
  char *pcVar10;
  longlong lVar11;
  char *pcVar12;
  int iVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  
  uVar9 = 0;
  lVar11 = param_1[1] - *param_1;
  lVar3 = lVar11 >> 0x3f;
  lVar11 = lVar11 / 0x68 + lVar3;
  if (lVar11 != lVar3) {
    iVar7 = *(int *)(param_2 + 0x10);
    uVar16 = uVar9;
    do {
      lVar14 = *(longlong *)(uVar9 * 0x68 + 0x18 + *param_1);
      iVar2 = *(int *)(lVar14 + 0x10);
      iVar13 = iVar7;
      if (iVar2 == iVar7) {
        if (iVar2 != 0) {
          pbVar8 = *(byte **)(lVar14 + 8);
          lVar14 = *(longlong *)(param_2 + 8) - (longlong)pbVar8;
          do {
            pbVar1 = pbVar8 + lVar14;
            iVar13 = (uint)*pbVar8 - (uint)*pbVar1;
            if (iVar13 != 0) break;
            pbVar8 = pbVar8 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1805bc77e:
        if (iVar13 == 0) {
          return uVar16 & 0xffff;
        }
      }
      else if (iVar2 == 0) goto LAB_1805bc77e;
      uVar15 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar15;
      uVar9 = (ulonglong)(int)uVar15;
    } while (uVar9 < (ulonglong)(lVar11 - lVar3));
  }
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13);
  *pcVar10 = '\0';
  uVar15 = FUN_18074b310(pcVar10);
  uVar6 = s_Combat_parameter_not_found__180b18290._12_4_;
  uVar5 = s_Combat_parameter_not_found__180b18290._8_4_;
  uVar4 = s_Combat_parameter_not_found__180b18290._4_4_;
  *(undefined4 *)pcVar10 = s_Combat_parameter_not_found__180b18290._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar4;
  *(undefined4 *)(pcVar10 + 8) = uVar5;
  *(undefined4 *)(pcVar10 + 0xc) = uVar6;
  *(undefined8 *)(pcVar10 + 0x10) = s_Combat_parameter_not_found__180b18290._16_8_;
  *(undefined4 *)(pcVar10 + 0x18) = s_Combat_parameter_not_found__180b18290._24_4_;
  pcVar10[0x1c] = s_Combat_parameter_not_found__180b18290[0x1c];
  iVar7 = *(int *)(param_2 + 0x10);
  if (0 < iVar7) {
    if ((iVar7 != -0x1c) && (uVar15 < iVar7 + 0x1dU)) {
      pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,iVar7 + 0x1dU,0x10,0x13);
      FUN_18074b310(pcVar10);
      iVar7 = *(int *)(param_2 + 0x10);
    }
    memcpy(pcVar10 + 0x1c,*(void **)(param_2 + 8),(longlong)(iVar7 + 1));
  }
  pcVar12 = "";
  if (pcVar10 != (char *)0x0) {
    pcVar12 = pcVar10;
  }
  FUN_180722320(pcVar12);
  if (pcVar10 != (char *)0x0) {
    FUN_18074b280(pcVar10);
  }
  return 0xffffffff;
}




/* create_blended_animation_name @ 0x1805bc8e0 */

ulonglong create_blended_animation_name(longlong *param_1,short param_2,short param_3,float param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  float *pfVar6;
  float *pfVar7;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  longlong *local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  pfVar6 = (float *)((longlong)param_2 * 0x68 + *param_1);
  pfVar7 = (float *)((longlong)param_3 * 0x68 + *param_1);
  local_b0 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
  *local_b0 = (longlong)rglString_base::vftable;
  local_b0[1] = 0;
  *(undefined4 *)(local_b0 + 2) = 0;
  *local_b0 = (longlong)rglConstString<64>::vftable;
  local_b0[1] = (longlong)(local_b0 + 3);
  *(undefined4 *)(local_b0 + 2) = 0;
  *(undefined1 *)(local_b0 + 3) = 0;
  local_b8 = 0;
  FUN_1805bdbe0(&local_c8,pfVar6);
  plVar4 = local_b0;
  (**(code **)(*local_b0 + 0x10))(local_b0,"Blended_");
  FUN_1804ba710(plVar4,(longlong)param_2 & 0xffffffff);
  uVar1 = *(uint *)(plVar4 + 2) + 1;
  if (uVar1 < 0x3f) {
    *(undefined2 *)((ulonglong)*(uint *)(plVar4 + 2) + plVar4[1]) = DAT_180adf678;
    *(uint *)(plVar4 + 2) = uVar1;
  }
  FUN_1804ba710(plVar4,(int)param_3);
  uVar1 = *(uint *)(plVar4 + 2) + 1;
  if (uVar1 < 0x3f) {
    *(undefined2 *)((ulonglong)*(uint *)(plVar4 + 2) + plVar4[1]) = DAT_180adf678;
    *(uint *)(plVar4 + 2) = uVar1;
  }
  FUN_1805bced0(plVar4,&DAT_180ae0228,(double)param_4);
  local_c8 = (*pfVar7 - *pfVar6) * param_4 + *pfVar6;
  fStack_c4 = (pfVar7[1] - pfVar6[1]) * param_4 + pfVar6[1];
  fStack_c0 = (pfVar7[2] - pfVar6[2]) * param_4 + pfVar6[2];
  uStack_bc = uStack_4c;
  local_a8 = (pfVar7[8] - pfVar6[8]) * param_4 + pfVar6[8];
  local_a4 = (pfVar7[9] - pfVar6[9]) * param_4 + pfVar6[9];
  local_a0 = (pfVar7[10] - pfVar6[10]) * param_4 + pfVar6[10];
  local_9c = (pfVar7[0xb] - pfVar6[0xb]) * param_4 + pfVar6[0xb];
  local_98 = (pfVar7[0xc] - pfVar6[0xc]) * param_4 + pfVar6[0xc];
  local_94 = (pfVar7[0xd] - pfVar6[0xd]) * param_4 + pfVar6[0xd];
  local_90 = (pfVar7[0xe] - pfVar6[0xe]) * param_4 + pfVar6[0xe];
  local_8c = (pfVar7[0xf] - pfVar6[0xf]) * param_4 + pfVar6[0xf];
  local_88 = (pfVar7[0x10] - pfVar6[0x10]) * param_4 + pfVar6[0x10];
  local_84 = (pfVar7[0x11] - pfVar6[0x11]) * param_4 + pfVar6[0x11];
  local_80 = (pfVar7[0x12] - pfVar6[0x12]) * param_4 + pfVar6[0x12];
  local_7c = (pfVar7[0x13] - pfVar6[0x13]) * param_4 + pfVar6[0x13];
  local_78 = (pfVar7[0x14] - pfVar6[0x14]) * param_4 + pfVar6[0x14];
  local_74 = (pfVar7[0x15] - pfVar6[0x15]) * param_4 + pfVar6[0x15];
  local_70 = (pfVar7[0x16] - pfVar6[0x16]) * param_4 + pfVar6[0x16];
  local_6c = (pfVar7[0x17] - pfVar6[0x17]) * param_4 + pfVar6[0x17];
  local_68 = (pfVar7[0x18] - pfVar6[0x18]) * param_4 + pfVar6[0x18];
  lVar2 = param_1[1];
  lVar3 = *param_1;
  FUN_1805bd130(param_1,&local_c8);
  plVar4 = local_b0;
  if (local_b0 != (longlong *)0x0) {
    lVar5 = __RTCastToVoid(local_b0);
    (**(code **)*plVar4)(plVar4,0);
    if (lVar5 != 0) {
      FUN_18074b280(lVar5);
    }
  }
  local_b0 = (longlong *)0x0;
  if (local_b8 != 0) {
    FUN_18074b280();
  }
  return (lVar2 - lVar3) / 0x68 & 0xffff;
}




/* parse_bool @ 0x1805bccb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_bool(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 auStack_148 [32];
  undefined ***local_128;
  undefined ***local_120;
  char *local_118 [6];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [64];
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  char local_78 [64];
  ulonglong local_38;
  
  local_118[4] = (char *)0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  local_118[0] = "true";
  local_118[1] = "false";
  local_118[2] = "1";
  local_118[3] = "0";
  lVar2 = 0;
  do {
    local_e8 = rglConstString<64>::vftable;
    local_e0 = local_d0;
    local_d8 = 0;
    local_d0[0] = '\0';
    local_120 = &local_90;
    local_90 = rglConstString<64>::vftable;
    local_88 = local_78;
    local_80 = 0;
    local_78[0] = '\0';
    (*(code *)rglConstString<64>::vftable[2])
              (&local_e8,*(undefined8 *)((longlong)local_118 + lVar2));
    (*(code *)local_90[2])(&local_90,*(undefined8 *)((longlong)local_118 + lVar2 + 0x10));
    puVar1 = *(undefined8 **)(param_2 + 8);
    if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
      *(undefined8 **)(param_2 + 8) = puVar1 + 0x16;
      *puVar1 = rglString_base::vftable;
      puVar1[1] = 0;
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = rglConstString<64>::vftable;
      puVar1[1] = puVar1 + 3;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined4 *)(puVar1 + 2) = local_d8;
      pcVar3 = "";
      if (local_e0 != (char *)0x0) {
        pcVar3 = local_e0;
      }
      local_128 = (undefined ***)puVar1;
      local_120 = (undefined ***)puVar1;
      strcpy_s((char *)puVar1[1],0x40,pcVar3);
      local_128 = (undefined ***)(puVar1 + 0xb);
      *local_128 = rglString_base::vftable;
      puVar1[0xc] = 0;
      *(undefined4 *)(puVar1 + 0xd) = 0;
      *local_128 = rglConstString<64>::vftable;
      puVar1[0xc] = puVar1 + 0xe;
      *(undefined4 *)(puVar1 + 0xd) = 0;
      *(undefined1 *)(puVar1 + 0xe) = 0;
      *(undefined4 *)(puVar1 + 0xd) = local_80;
      pcVar3 = "";
      if (local_88 != (char *)0x0) {
        pcVar3 = local_88;
      }
      strcpy_s((char *)puVar1[0xc],0x40,pcVar3);
    }
    else {
      FUN_1805bd560(param_2,&local_e8);
    }
    local_128 = &local_e8;
    lVar2 = lVar2 + 8;
  } while (lVar2 < 0x10);
  return;
}




/* FUN_1805bced0 @ 0x1805bced0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805bced0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined8 *local_70;
  char local_68 [64];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar3 = (ulonglong *)get_stdio_options_ptr();
  local_78 = 0;
  local_70 = &local_res18;
  __stdio_common_vsprintf(*puVar3 | 1,local_68,0x40,param_2);
  lVar1 = -1;
  do {
    lVar4 = lVar1;
    lVar1 = lVar4 + 1;
  } while (local_68[lVar4 + 1] != '\0');
  iVar2 = (int)(lVar4 + 1);
  if (0 < iVar2) {
    uVar5 = *(uint *)(param_1 + 0x10) + iVar2;
    if (uVar5 < 0x3f) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_68,
             (longlong)((int)lVar4 + 2));
      *(uint *)(param_1 + 0x10) = uVar5;
    }
  }
  return;
}




/* FUN_1805bcf90 @ 0x1805bcf90 */

void FUN_1805bcf90(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  
  uVar8 = 0xfffffffffffffffe;
  lVar2 = param_1[1];
  lVar5 = *param_1;
  lVar3 = 0;
  uVar1 = *(uint *)(param_1 + 3);
  lVar7 = (lVar2 - lVar5) / 0x68;
  if (lVar7 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x68,uVar1 & 0xff,param_4,0xfffffffffffffffe,0,0,0,
                          uVar1);
  }
  lVar7 = lVar7 * 0x68 + lVar3;
  if (lVar5 != lVar2) {
    puVar6 = (undefined8 *)(lVar3 + 0x10);
    lVar9 = lVar3;
    lVar10 = lVar7;
    lVar11 = lVar7;
    do {
      puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3,uVar8,lVar9,lVar10,lVar11);
      *puVar4 = rglString_base::vftable;
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 2) = 0;
      *puVar4 = rglConstString<64>::vftable;
      puVar4[1] = puVar4 + 3;
      *(undefined4 *)(puVar4 + 2) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      puVar6[1] = puVar4;
      *puVar6 = 0;
      FUN_1805bdbe0(puVar6 + -2,lVar5);
      lVar5 = lVar5 + 0x68;
      puVar6 = puVar6 + 0xd;
    } while (lVar5 != lVar2);
  }
  lVar2 = *param_1;
  *param_1 = lVar3;
  lVar5 = param_1[1];
  param_1[1] = lVar7;
  param_1[2] = lVar7;
  *(uint *)(param_1 + 3) = uVar1;
  for (lVar7 = lVar2; lVar7 != lVar5; lVar7 = lVar7 + 0x68) {
    FUN_180576a60(lVar7);
  }
  if (lVar2 != 0) {
    FUN_18074b280(lVar2);
  }
  return;
}




/* FUN_1805bd130 @ 0x1805bd130 */

void FUN_1805bd130(ulonglong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong local_res18;
  
  uVar4 = param_1[1];
  if (uVar4 < param_1[2]) {
    param_1[1] = uVar4 + 0x68;
    puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
    *puVar1 = rglString_base::vftable;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    *puVar1 = rglConstString<64>::vftable;
    puVar1[1] = puVar1 + 3;
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined8 **)(uVar4 + 0x18) = puVar1;
    *(undefined8 *)(uVar4 + 0x10) = 0;
    FUN_1805bdbe0(uVar4,param_2);
    return;
  }
  uVar5 = *param_1;
  local_res18 = (longlong)(uVar4 - uVar5) / 0x68;
  uVar2 = 0;
  if (local_res18 == 0) {
    local_res18 = 1;
  }
  else {
    local_res18 = local_res18 * 2;
    if (local_res18 == 0) goto LAB_1805bd240;
  }
  uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 0x68,(char)param_1[3],param_4,0xfffffffffffffffe
                       );
  uVar4 = param_1[1];
  uVar5 = *param_1;
LAB_1805bd240:
  uVar3 = uVar2;
  if (uVar5 != uVar4) {
    lVar6 = uVar2 - uVar5;
    do {
      puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
      *puVar1 = rglString_base::vftable;
      puVar1[1] = 0;
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = rglConstString<64>::vftable;
      puVar1[1] = puVar1 + 3;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined8 **)(lVar6 + 0x18 + uVar5) = puVar1;
      *(undefined8 *)(lVar6 + 0x10 + uVar5) = 0;
      FUN_1805bdbe0(uVar3,uVar5);
      uVar3 = uVar3 + 0x68;
      uVar5 = uVar5 + 0x68;
    } while (uVar5 != uVar4);
  }
  FUN_1805bdb50(uVar3,param_2);
  uVar4 = param_1[1];
  uVar5 = *param_1;
  if (uVar5 != uVar4) {
    do {
      FUN_180576a60(uVar5);
      uVar5 = uVar5 + 0x68;
    } while (uVar5 != uVar4);
    uVar5 = *param_1;
  }
  if (uVar5 != 0) {
    FUN_18074b280(uVar5);
  }
  *param_1 = uVar2;
  param_1[1] = uVar3 + 0x68;
  param_1[2] = local_res18 * 0x68 + uVar2;
  return;
}




/* FUN_1805bd340 @ 0x1805bd340 */

void FUN_1805bd340(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x16) {
    puVar2[0xb] = rglString_base::vftable;
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805bd3b0 @ 0x1805bd3b0 */

ulonglong FUN_1805bd3b0(ulonglong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar4 = param_1[1];
  if (uVar4 < param_1[2]) {
    FUN_1805bdb50(uVar4);
    param_1[1] = param_1[1] + 0x68;
    return param_1[1] - 0x68;
  }
  uVar5 = *param_1;
  lVar7 = (longlong)(uVar4 - uVar5) / 0x68;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      uVar1 = 0;
      goto LAB_1805bd459;
    }
  }
  uVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x68,(char)param_1[3],param_4,0xfffffffffffffffe);
  uVar4 = param_1[1];
  uVar5 = *param_1;
LAB_1805bd459:
  uVar3 = uVar1;
  if (uVar5 != uVar4) {
    lVar6 = uVar1 - uVar5;
    do {
      puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
      *puVar2 = rglString_base::vftable;
      puVar2[1] = 0;
      *(undefined4 *)(puVar2 + 2) = 0;
      *puVar2 = rglConstString<64>::vftable;
      puVar2[1] = puVar2 + 3;
      *(undefined4 *)(puVar2 + 2) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined8 **)(uVar5 + 0x18 + lVar6) = puVar2;
      *(undefined8 *)(uVar5 + 0x10 + lVar6) = 0;
      FUN_1805bdbe0(uVar3,uVar5);
      uVar3 = uVar3 + 0x68;
      uVar5 = uVar5 + 0x68;
    } while (uVar5 != uVar4);
  }
  FUN_1805bdb50(uVar3,param_2);
  uVar4 = param_1[1];
  uVar5 = *param_1;
  if (uVar5 != uVar4) {
    do {
      FUN_180576a60(uVar5);
      uVar5 = uVar5 + 0x68;
    } while (uVar5 != uVar4);
    uVar5 = *param_1;
  }
  if (uVar5 != 0) {
    FUN_18074b280(uVar5);
  }
  *param_1 = uVar1;
  param_1[1] = uVar3 + 0x68;
  param_1[2] = lVar7 * 0x68 + uVar1;
  return uVar3;
}




/* FUN_1805bd560 @ 0x1805bd560 */

void FUN_1805bd560(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *_Dst;
  char *pcVar5;
  char *pcVar6;
  undefined8 *local_res18;
  longlong local_res20;
  
  pcVar6 = (char *)param_1[1];
  pcVar2 = (char *)*param_1;
  local_res20 = ((longlong)pcVar6 - (longlong)pcVar2) / 0xb0;
  if (local_res20 == 0) {
    local_res20 = 1;
  }
  else {
    local_res20 = local_res20 * 2;
    if (local_res20 == 0) {
      local_res18 = (undefined8 *)0x0;
      goto LAB_1805bd60f;
    }
  }
  local_res18 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res20 * 0xb0);
  pcVar6 = (char *)param_1[1];
  pcVar2 = (char *)*param_1;
LAB_1805bd60f:
  puVar4 = local_res18;
  if (pcVar2 != pcVar6) {
    _Dst = (char *)(local_res18 + 0xe);
    do {
      *puVar4 = rglString_base::vftable;
      _Dst[-0x68] = '\0';
      _Dst[-0x67] = '\0';
      _Dst[-0x66] = '\0';
      _Dst[-0x65] = '\0';
      _Dst[-100] = '\0';
      _Dst[-99] = '\0';
      _Dst[-0x62] = '\0';
      _Dst[-0x61] = '\0';
      _Dst[-0x60] = '\0';
      _Dst[-0x5f] = '\0';
      _Dst[-0x5e] = '\0';
      _Dst[-0x5d] = '\0';
      *puVar4 = rglConstString<64>::vftable;
      *(char **)(_Dst + -0x68) = _Dst + -0x58;
      _Dst[-0x60] = '\0';
      _Dst[-0x5f] = '\0';
      _Dst[-0x5e] = '\0';
      _Dst[-0x5d] = '\0';
      _Dst[-0x58] = '\0';
      *(undefined4 *)(_Dst + -0x60) =
           *(undefined4 *)(_Dst + (longlong)(pcVar2 + (-0x68 - (longlong)local_res18) + 8));
      pcVar5 = "";
      if (*(char **)(_Dst + (longlong)(pcVar2 + (-0x68 - (longlong)local_res18))) != (char *)0x0) {
        pcVar5 = *(char **)(_Dst + (longlong)(pcVar2 + (-0x68 - (longlong)local_res18)));
      }
      strcpy_s(*(char **)(_Dst + -0x68),0x40,pcVar5);
      *(undefined ***)(_Dst + -0x18) = rglString_base::vftable;
      _Dst[-0x10] = '\0';
      _Dst[-0xf] = '\0';
      _Dst[-0xe] = '\0';
      _Dst[-0xd] = '\0';
      _Dst[-0xc] = '\0';
      _Dst[-0xb] = '\0';
      _Dst[-10] = '\0';
      _Dst[-9] = '\0';
      _Dst[-8] = '\0';
      _Dst[-7] = '\0';
      _Dst[-6] = '\0';
      _Dst[-5] = '\0';
      *(undefined ***)(_Dst + -0x18) = rglConstString<64>::vftable;
      *(char **)(_Dst + -0x10) = _Dst;
      _Dst[-8] = '\0';
      _Dst[-7] = '\0';
      _Dst[-6] = '\0';
      _Dst[-5] = '\0';
      *_Dst = '\0';
      *(undefined4 *)(_Dst + -8) =
           *(undefined4 *)(_Dst + (longlong)(pcVar2 + (-8 - (longlong)local_res18)));
      pcVar5 = "";
      if (*(char **)(_Dst + (longlong)(pcVar2 + (-0x10 - (longlong)local_res18))) != (char *)0x0) {
        pcVar5 = *(char **)(_Dst + (longlong)(pcVar2 + (-0x10 - (longlong)local_res18)));
      }
      strcpy_s(_Dst,0x40,pcVar5);
      puVar4 = puVar4 + 0x16;
      _Dst = _Dst + 0xb0;
    } while (_Dst + (longlong)(pcVar2 + (-0x70 - (longlong)local_res18)) != pcVar6);
  }
  conststring64_construct_from_string(puVar4,param_2);
  conststring64_construct_from_string(puVar4 + 0xb,param_2 + 0x58);
  puVar1 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar1) {
    do {
      puVar3[0xb] = rglString_base::vftable;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 0x16;
    } while (puVar3 != puVar1);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)local_res18;
  param_1[1] = (longlong)(puVar4 + 0x16);
  param_1[2] = (longlong)(local_res18 + local_res20 * 0x16);
  return;
}




/* FUN_1805bd810 @ 0x1805bd810 */

longlong *
FUN_1805bd810(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             undefined4 *param_5)

{
  byte *pbVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x2c));
  conststring64_construct_from_string(puVar6,param_4);
  *(undefined4 *)(puVar6 + 0xb) = *param_5;
  uVar8 = 0;
  puVar6[0xc] = 0;
  uVar3 = *(uint *)(puVar6 + 2);
  pbVar4 = (byte *)puVar6[1];
  pbVar7 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar7 = pbVar4;
  }
  uVar10 = 0xcbf29ce484222325;
  if (uVar3 != 0) {
    do {
      uVar10 = (uVar10 ^ *pbVar7) * 0x100000001b3;
      uVar8 = uVar8 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar8 < uVar3);
  }
  lVar2 = (uVar10 % (ulonglong)*(uint *)(param_1 + 0x10)) * 8;
  lVar9 = *(longlong *)(lVar2 + *(longlong *)(param_1 + 8));
  do {
    if (lVar9 == 0) {
      FUN_1805bd990(param_1,param_2);
      return param_2;
    }
    uVar8 = *(uint *)(lVar9 + 0x10);
    if (uVar3 == uVar8) {
      if (uVar3 != 0) {
        pbVar7 = pbVar4;
        do {
          pbVar1 = pbVar7 + (*(longlong *)(lVar9 + 8) - (longlong)pbVar4);
          uVar8 = (uint)*pbVar7 - (uint)*pbVar1;
          if (uVar8 != 0) break;
          pbVar7 = pbVar7 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1805bd920:
      if (uVar8 == 0) {
        *puVar6 = rglString_base::vftable;
        FUN_18074b280(puVar6);
        lVar5 = *(longlong *)(param_1 + 8);
        *param_2 = lVar9;
        param_2[1] = lVar5 + lVar2;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
    }
    else if (uVar3 == 0) goto LAB_1805bd920;
    lVar9 = *(longlong *)(lVar9 + 0x60);
  } while( true );
}




/* FUN_1805bd990 @ 0x1805bd990 */

longlong *
FUN_1805bd990(longlong param_1,longlong *param_2,ulonglong param_3,ulonglong param_4,
             ulonglong param_5,longlong param_6)

{
  size_t _Size;
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong local_res18 [2];
  
  local_res18[0] = param_3;
  FUN_180772c10(param_1 + 0x20,local_res18,*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  if ((char)local_res18[0] == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar3 = local_res18[0] >> 0x20;
    param_5 = param_4 % uVar3;
    _Size = uVar3 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    uVar8 = 0;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        lVar2 = *(longlong *)(lVar5 + uVar8 * 8);
        while (lVar2 != 0) {
          pbVar6 = &DAT_180a6d643;
          if (*(byte **)(lVar2 + 8) != (byte *)0x0) {
            pbVar6 = *(byte **)(lVar2 + 8);
          }
          uVar7 = 0;
          uVar4 = 0xcbf29ce484222325;
          if (*(uint *)(lVar2 + 0x10) != 0) {
            do {
              bVar1 = *pbVar6;
              pbVar6 = pbVar6 + 1;
              uVar7 = uVar7 + 1;
              uVar4 = (uVar4 ^ bVar1) * 0x100000001b3;
            } while (uVar7 < *(uint *)(lVar2 + 0x10));
          }
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar8 * 8) = *(undefined8 *)(lVar2 + 0x60);
          *(undefined8 *)(lVar2 + 0x60) = *(undefined8 *)((longlong)_Dst + (uVar4 % uVar3) * 8);
          *(longlong *)((longlong)_Dst + (uVar4 % uVar3) * 8) = lVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          lVar2 = *(longlong *)(lVar5 + uVar8 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar3;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(param_6 + 0x60) = *(undefined8 *)((longlong)_Dst + param_5 * 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + param_5 * 8) = param_6;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = param_6;
  param_2[1] = lVar5 + param_5 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1805bdb50 @ 0x1805bdb50 */

longlong FUN_1805bdb50(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3,0xfffffffffffffffe);
  *puVar1 = rglString_base::vftable;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  *puVar1 = rglConstString<64>::vftable;
  puVar1[1] = puVar1 + 3;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined1 *)(puVar1 + 3) = 0;
  *(undefined8 **)(param_1 + 0x18) = puVar1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  FUN_1805bdbe0(param_1,param_2);
  return param_1;
}




/* FUN_1805bdbe0 @ 0x1805bdbe0 */

void FUN_1805bdbe0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *_Src;
  
  lVar9 = param_1[3];
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  uVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  uVar7 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar7;
  uVar7 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar7;
  uVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar7;
  uVar7 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x54);
  uVar5 = *(undefined4 *)(param_2 + 0xb);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar4;
  *(undefined4 *)(param_1 + 0xb) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar6;
  param_1[0xc] = param_2[0xc];
  param_1[3] = lVar9;
  if (param_2[2] != 0) {
    puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x24,4,3);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    param_1[2] = puVar8;
    puVar1 = (undefined4 *)param_2[2];
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
    *(undefined4 *)puVar8 = *puVar1;
    *(undefined4 *)((longlong)puVar8 + 4) = uVar4;
    *(undefined4 *)(puVar8 + 1) = uVar5;
    *(undefined4 *)((longlong)puVar8 + 0xc) = uVar6;
    uVar4 = puVar1[5];
    uVar5 = puVar1[6];
    uVar6 = puVar1[7];
    *(undefined4 *)(puVar8 + 2) = puVar1[4];
    *(undefined4 *)((longlong)puVar8 + 0x14) = uVar4;
    *(undefined4 *)(puVar8 + 3) = uVar5;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar6;
    *(undefined4 *)(puVar8 + 4) = puVar1[8];
    lVar9 = param_1[3];
  }
  lVar2 = param_2[3];
  *(undefined4 *)(lVar9 + 0x10) = *(undefined4 *)(lVar2 + 0x10);
  pcVar3 = *(char **)(lVar2 + 8);
  _Src = "";
  if (pcVar3 != (char *)0x0) {
    _Src = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001805bdcd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strcpy_s(*(char **)(lVar9 + 8),0x40,_Src);
  return;
}




/* FUN_1805bdce0 @ 0x1805bdce0 */

void FUN_1805bdce0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar1 = *(int *)(param_1 + 0x62da44);
  iVar3 = 0;
  iVar2 = iVar1;
  if (0 < iVar1) {
    lVar5 = 0;
    piVar4 = (int *)(param_1 + 0x2d60);
    do {
      iVar2 = iVar3;
      if (-1 < *piVar4) break;
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 1;
      piVar4 = piVar4 + 0x318;
      iVar2 = iVar1;
    } while (lVar5 < iVar1);
  }
  for (; iVar2 < iVar1; iVar2 = (int)*(short *)(param_1 + 0x62ca50 + (longlong)iVar2 * 2)) {
    FUN_1806060f0(param_1 + 0x2d50 + (longlong)iVar2 * 0xc60,param_3);
  }
  FUN_180410380(param_2,param_3);
  return;
}




/* FUN_1805bdd90 @ 0x1805bdd90 */

void FUN_1805bdd90(longlong param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong uVar8;
  int *piVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 uVar12;
  
  uVar6 = DAT_180b27698;
  uVar3 = *(uint *)(param_1 + 0x62da44);
  uVar8 = 0;
  if (0 < (int)uVar3) {
    piVar9 = (int *)(param_1 + 0x2d60);
    uVar10 = uVar8;
    do {
      if (-1 < *piVar9) goto LAB_1805bddd7;
      uVar8 = (ulonglong)((int)uVar8 + 1);
      uVar10 = uVar10 + 1;
      piVar9 = piVar9 + 0x318;
    } while ((longlong)uVar10 < (longlong)(int)uVar3);
  }
  uVar8 = (ulonglong)uVar3;
LAB_1805bddd7:
  uVar7 = (uint)uVar8;
  while ((int)uVar7 < (int)uVar3) {
    lVar11 = param_1 + 0x2d50 + (longlong)(int)uVar8 * 0xc60;
    if ((*(longlong *)(lVar11 + 3000) != 0) &&
       ((bVar1 = *(byte *)(*(longlong *)(lVar11 + 3000) + 0x139), (bVar1 & 1) == 0 ||
        ((bVar1 & 2) != 0)))) {
      *(undefined8 *)(lVar11 + 3000) = 0;
      FUN_1806127f0(lVar11,*(uint *)(lVar11 + 0x564) | 0x8000000);
      *(undefined1 *)(*(longlong *)(lVar11 + 0x888) + 0x15a0) = 0;
      lVar4 = *(longlong *)(lVar11 + 0x908);
      if (lVar4 != 0) {
        lVar5 = *(longlong *)(lVar11 + 0x888);
        uVar2 = *(undefined1 *)(lVar11 + 0x5f5);
        if (((*(char *)(lVar5 + 0x15a0) == '\0') && ((*(uint *)(lVar5 + 0x14d4) >> 8 & 1) == 0)) ||
           (uVar12 = uVar6, *(int *)(lVar5 + 0x14f8) == 0)) {
          uVar12 = *(undefined4 *)(lVar11 + 0x5f8);
        }
        *(undefined4 *)(lVar4 + 0x118) = uVar12;
        *(undefined1 *)(lVar4 + 0x11c) = uVar2;
      }
    }
    FUN_1806ccf00(*(longlong *)(lVar11 + 0x888) + 0x180);
    uVar7 = (uint)*(short *)(param_1 + 0x62ca50 + (longlong)(int)uVar8 * 2);
    uVar8 = (ulonglong)uVar7;
  }
  return;
}




/* activate_scene_level @ 0x1805bdef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void activate_scene_level(longlong param_1,void *param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  code *pcVar12;
  undefined8 *puVar13;
  longlong lVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  undefined2 *puVar18;
  longlong lVar19;
  undefined *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int iVar23;
  ulonglong uVar24;
  undefined **ppuVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint *puVar31;
  ulonglong uVar32;
  int iVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  ulonglong uVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  undefined1 auStack_278 [32];
  undefined8 *local_258;
  char local_248;
  undefined **local_240;
  undefined **ppuStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 *local_218;
  undefined **local_210;
  void *local_208;
  int local_200;
  longlong local_1f0;
  undefined8 local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  uint local_1c8;
  undefined8 local_1c0;
  undefined **local_1a8;
  uint *local_1a0;
  undefined4 local_198;
  uint local_190;
  undefined4 uStack_18c;
  undefined8 local_180;
  uint *local_178;
  uint local_170;
  uint local_168;
  undefined4 local_164;
  undefined **local_158;
  undefined8 *puStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  uint local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined2 local_114;
  char local_112;
  undefined1 local_111;
  undefined2 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [136];
  ulonglong local_68;
  
  local_1e8 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  local_220 = 0;
  *(undefined4 *)(DAT_180d91cf0 + 0x4d) = 0x3d088889;
  local_218 = param_2;
  local_1f0 = param_1;
  memcpy((void *)(param_1 + 0x10448dc),param_2,0x570);
  *(undefined1 *)(param_1 + 0x1044880) = *(undefined1 *)((longlong)param_2 + 0x415);
  *(undefined4 *)(param_1 + 0x1044e4c) = 0;
  local_248 = '\0';
  local_1d8 = (undefined **)&local_158;
  local_158 = rglVarString::vftable;
  uStack_140 = 0;
  puStack_150 = (undefined8 *)0x0;
  local_148 = (ulonglong)local_148._4_4_ << 0x20;
  local_138._4_4_ = 0x100;
  uStack_130 = (uStack_130 >> 0x10 & 0xffff) << 0x10;
  local_128 = local_128 & 0xffffff00;
  uVar9 = *(uint *)(param_1 + 0x1184aa8);
  if (*(longlong *)(param_1 + 0x1184aa0) == 0) {
LAB_1805be011:
    if (uVar9 != 0) {
      memcpy(puStack_150,*(void **)(param_1 + 0x1184aa0),(ulonglong)uVar9);
    }
  }
  else if (uVar9 != 0) {
    iVar28 = uVar9 + 1;
    if ((int)(uVar9 + 1) < 0x10) {
      iVar28 = 0x10;
    }
    puStack_150 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar28,0x13);
    *(undefined1 *)puStack_150 = 0;
    uVar7 = FUN_18074b310(puStack_150);
    uStack_140 = CONCAT44(uStack_140._4_4_,uVar7);
    goto LAB_1805be011;
  }
  lVar30 = uStack_130;
  local_148 = CONCAT44(local_148._4_4_,uVar9);
  if (puStack_150 != (undefined8 *)0x0) {
    *(undefined1 *)((longlong)puStack_150 + (ulonglong)uVar9) = 0;
  }
  uStack_140 = CONCAT44(*(undefined4 *)(param_1 + 0x1184ab4),(undefined4)uStack_140);
  local_138 = (undefined *)CONCAT35(local_138._5_3_,0x100000001);
  uStack_130 = CONCAT44(*(undefined4 *)((longlong)param_2 + 0x434),(undefined4)uStack_130);
  if (*(char *)((longlong)param_2 + 0x414) != '\0') {
    uStack_130._0_2_ = CONCAT11(*(int *)((longlong)param_2 + 0x4f0) != 0,(char)lVar30);
  }
  local_128 = CONCAT31((int3)(local_128 >> 8),*(int *)((longlong)param_2 + 0x500) != 0);
  uVar10 = crash_write_dump(DAT_180d9d9a8,0x99680,0x10,0x1f);
  plVar11 = (longlong *)scene_setup_default_materials(uVar10,&local_158);
  if (plVar11 != (longlong *)0x0) {
    local_1d8 = (undefined **)plVar11;
    (**(code **)(*plVar11 + 0x28))(plVar11);
  }
  local_1d8 = *(undefined ***)(param_1 + 0x18);
  *(longlong **)(param_1 + 0x18) = plVar11;
  if (local_1d8 != (undefined **)0x0) {
    (**(code **)((longlong)*local_1d8 + 0x38))();
  }
  cVar6 = *(char *)((longlong)param_2 + 0x414);
  if (((cVar6 != '\0') && (*(int *)((longlong)param_2 + 0x4f4) != 0)) && ((char)local_128 != '\0'))
  {
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x668) = 0;
    cVar6 = *(char *)((longlong)param_2 + 0x414);
  }
  if ((cVar6 != '\0') && (*(int *)((longlong)param_2 + 0x4f0) != 0)) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x994e2) = 1;
  }
  *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x99098) = 1;
  lVar30 = *(longlong *)(param_1 + 0x18);
  plVar11 = (longlong *)(param_1 + 0x10);
  if (param_1 == 0) {
    plVar11 = (longlong *)0x0;
  }
  plVar2 = *(longlong **)(lVar30 + 0x688);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))(plVar2,0);
  }
  *(longlong **)(lVar30 + 0x688) = plVar11;
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 8))(plVar11,lVar30);
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x2aa8) = 0;
  FUN_18040f9b0(*(longlong *)(param_1 + 0x18) + 0x2c88);
  *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x2b48) = param_1;
  FUN_180722ca0(&local_180,(longlong)param_2 + 0x43c);
  if ((int)local_170 < 1) {
    lVar30 = *(longlong *)(param_1 + 0x18);
    if (*(code **)(lVar30 + 0x2b38) != (code *)0x0) {
      (**(code **)(lVar30 + 0x2b38))(lVar30 + 0x2b28,0,0);
    }
    *(undefined1 **)(lVar30 + 0x2b38) = &LAB_18021e950;
    *(undefined **)(lVar30 + 0x2b40) = &DAT_18021e940;
    pcVar12 = scene_interior_check;
  }
  else {
    if (local_178 != (void *)0x0) {
      FUN_180722b50(param_1 + 0x1184ab8,local_170);
    }
    if (local_170 != 0) {
      memcpy(*(void **)(param_1 + 0x1184ac0),local_178,(ulonglong)local_170);
    }
    *(uint *)(param_1 + 0x1184ac8) = local_170;
    if (*(longlong *)(param_1 + 0x1184ac0) != 0) {
      *(undefined1 *)((ulonglong)local_170 + *(longlong *)(param_1 + 0x1184ac0)) = 0;
    }
    *(undefined4 *)(param_1 + 0x1184ad4) = local_164;
    lVar30 = *(longlong *)(param_1 + 0x18);
    if (*(code **)(lVar30 + 0x2b38) != (code *)0x0) {
      (**(code **)(lVar30 + 0x2b38))(lVar30 + 0x2b28,0,0);
    }
    *(undefined1 **)(lVar30 + 0x2b38) = &LAB_18021e950;
    *(undefined **)(lVar30 + 0x2b40) = &DAT_18021e940;
    pcVar12 = FUN_1805bfb60;
    local_248 = '\x01';
  }
  *(code **)(lVar30 + 0x2b28) = pcVar12;
  *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x2aa2) = 1;
  *(bool *)(*(longlong *)(param_1 + 0x18) + 0x2d98) = *(char *)((longlong)param_2 + 0x430) == '\0';
  local_1d8 = (undefined **)FUN_1805d1980;
  uStack_1d0 = (undefined8 *)((ulonglong)uStack_1d0._4_4_ << 0x20);
  lVar30 = *(longlong *)(param_1 + 0x18);
  if (*(code **)(lVar30 + 0x991a8) != (code *)0x0) {
    (**(code **)(lVar30 + 0x991a8))(lVar30 + 0x99198,0,0);
  }
  *(code **)(lVar30 + 0x991a8) = FUN_1805de560;
  *(code **)(lVar30 + 0x991b0) = FUN_1805de520;
  puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
  *puVar13 = local_1d8;
  puVar13[1] = uStack_1d0;
  *(undefined1 *)(puVar13 + 2) = (undefined1)local_198;
  puVar13[3] = param_1;
  *(undefined8 **)(lVar30 + 0x99198) = puVar13;
  *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0xca) = 1;
  local_1d8 = (undefined **)FUN_1805c0810;
  uStack_1d0 = (undefined8 *)((ulonglong)uStack_1d0 & 0xffffffff00000000);
  lVar30 = *(longlong *)(param_1 + 0x18);
  if (*(code **)(lVar30 + 0x991c8) != (code *)0x0) {
    (**(code **)(lVar30 + 0x991c8))(lVar30 + 0x991b8,0,0);
  }
  *(code **)(lVar30 + 0x991c8) = FUN_1805de440;
  *(code **)(lVar30 + 0x991d0) = FUN_1805de410;
  puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
  *puVar13 = local_1d8;
  puVar13[1] = uStack_1d0;
  *(undefined1 *)(puVar13 + 2) = (undefined1)local_198;
  puVar13[3] = param_1;
  *(undefined8 **)(lVar30 + 0x991b8) = puVar13;
  local_1d8 = (undefined **)&LAB_1805d46c0;
  uStack_1d0 = (undefined8 *)((ulonglong)uStack_1d0 & 0xffffffff00000000);
  lVar30 = *(longlong *)(param_1 + 0x18);
  if (*(code **)(lVar30 + 0x991e8) != (code *)0x0) {
    (**(code **)(lVar30 + 0x991e8))(lVar30 + 0x991d8,0,0);
  }
  *(code **)(lVar30 + 0x991e8) = FUN_1805de320;
  *(code **)(lVar30 + 0x991f0) = FUN_1805de2e0;
  puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
  *puVar13 = local_1d8;
  puVar13[1] = uStack_1d0;
  *(undefined1 *)(puVar13 + 2) = (undefined1)local_198;
  *(undefined1 *)((longlong)puVar13 + 0x11) = local_198._1_1_;
  puVar13[3] = param_1;
  *(undefined8 **)(lVar30 + 0x991d8) = puVar13;
  lVar30 = *(longlong *)(param_1 + 0x18);
  if (*(longlong *)(lVar30 + 0x5a0) == 0) {
    uVar10 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
    uVar10 = FUN_18037a4c0(uVar10);
    *(undefined8 *)(lVar30 + 0x5a0) = uVar10;
  }
  uVar10 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,3);
  lVar14 = FUN_18037d200(uVar10);
  *(longlong *)(lVar30 + 0x590) = lVar14;
  *(undefined1 *)(lVar14 + 0xba) = 1;
  (**(code **)(**(longlong **)(lVar30 + 0x590) + 8))();
  lVar14 = *(longlong *)(lVar30 + 0x590);
  lVar29 = lVar14 + 0x98;
  if (lVar29 != lVar30 + 0x99198) {
    if (*(code **)(lVar14 + 0xa8) != (code *)0x0) {
      (**(code **)(lVar14 + 0xa8))(lVar29,0,0);
    }
    uVar10 = 0;
    if (*(code **)(lVar30 + 0x991a8) != (code *)0x0) {
      (**(code **)(lVar30 + 0x991a8))(lVar29,lVar30 + 0x99198,1);
      uVar10 = *(undefined8 *)(lVar30 + 0x991a8);
    }
    *(undefined8 *)(lVar14 + 0xa8) = uVar10;
    *(undefined8 *)(lVar14 + 0xb0) = *(undefined8 *)(lVar30 + 0x991b0);
  }
  *(undefined8 *)(*(longlong *)(lVar30 + 0x590) + 0x210) = *(undefined8 *)(lVar30 + 0x5a0);
  *(undefined8 *)(lVar30 + 0x598) = *(undefined8 *)(lVar30 + 0x590);
  FUN_180722ca0(&local_1a8,(longlong)param_2 + 0x214);
  puVar31 = (uint *)"";
  if (local_1a0 != (uint *)0x0) {
    puVar31 = local_1a0;
  }
  pcVar15 = strstr((char *)puVar31,"base");
  if (pcVar15 == (char *)0x0) {
    lVar30 = *(longlong *)(param_1 + 0x18);
    local_240 = rglVarString::vftable;
    ppuStack_238 = (undefined **)0x0;
    local_230 = (ulonglong)local_230._4_4_ << 0x20;
    local_228 = pcVar15;
    puVar16 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar16 = 0;
    ppuStack_238 = (undefined **)puVar16;
    uVar7 = FUN_18074b310(puVar16);
    local_228 = (char *)CONCAT44(local_228._4_4_,uVar7);
    *puVar16 = _DAT_180ae7478;
    *(undefined1 *)(puVar16 + 1) = DAT_180ae747c;
    local_230 = CONCAT44(local_230._4_4_,4);
    vector_varstring_push_move(lVar30 + 0x98fd8,&local_240);
    local_240 = rglVarString::vftable;
    if (ppuStack_238 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  local_240 = (undefined **)0x0;
  ppuStack_238 = (undefined **)0x0;
  local_230 = 0;
  local_228 = (char *)CONCAT44(local_228._4_4_,3);
  if (local_1a0 != (uint *)0x0) {
    string_split_by_delimiters(&local_1a8,&local_240,&DAT_180ade4a4);
  }
  ppuVar5 = ppuStack_238;
  ppuVar4 = local_240;
  uVar26 = (longlong)ppuStack_238 - (longlong)local_240 >> 5;
  iVar28 = 0;
  if (uVar26 != 0) {
    uVar24 = 0;
    ppuVar25 = local_240 + 1;
    do {
      if (0 < *(int *)(ppuVar25 + 1)) {
        lVar30 = *(longlong *)(param_1 + 0x18);
        uVar36 = *(ulonglong *)(lVar30 + 0x98fe0);
        if (uVar36 < *(ulonglong *)(lVar30 + 0x98fe8)) {
          *(ulonglong *)(lVar30 + 0x98fe0) = uVar36 + 0x20;
          FUN_180722e70(uVar36);
        }
        else {
          var_string_vector_push_back_b(lVar30 + 0x98fd8,ppuVar4 + uVar24 * 4);
        }
        puVar17 = &DAT_180a6d643;
        if (*ppuVar25 != (undefined1 *)0x0) {
          puVar17 = *ppuVar25;
        }
        FUN_1807226e0("Scene level: %s set to activate.\n",puVar17);
      }
      iVar28 = iVar28 + 1;
      ppuVar25 = ppuVar25 + 4;
      uVar24 = (ulonglong)iVar28;
    } while (uVar24 < uVar26);
  }
  puVar17 = (undefined1 *)0x0;
  uVar9 = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x98bc8) = 0;
  *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x43b9) = 1;
  plVar11 = *(longlong **)(param_1 + 0x18);
  if (plVar11 == (longlong *)0x0) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = (**(code **)(*plVar11 + 8))(plVar11);
  }
  uStack_1d0 = (undefined8 *)CONCAT44(uStack_1d0._4_4_,uVar7);
  local_1d8 = (undefined **)plVar11;
  (**(code **)(DAT_180d9d970 + 0x270))(*(undefined4 *)(param_1 + 0x1184a30),&local_1d8);
  for (ppuVar25 = ppuVar4; ppuVar25 != ppuVar5; ppuVar25 = ppuVar25 + 4) {
    (**(code **)*ppuVar25)(ppuVar25,0);
  }
  if (ppuVar4 != (undefined **)0x0) {
    FUN_18074b280(ppuVar4);
  }
  local_1a8 = rglVarString::vftable;
  if (local_1a0 != (uint *)0x0) {
    FUN_18074b280();
  }
  local_1a0 = (uint *)0x0;
  local_190 = 0;
  local_1a8 = rglString_base::vftable;
  local_180 = rglVarString::vftable;
  if (local_178 != (void *)0x0) {
    FUN_18074b280();
  }
  local_178 = (uint *)0x0;
  local_168 = 0;
  local_180 = rglString_base::vftable;
  local_1d8 = (undefined **)&local_158;
  local_158 = rglVarString::vftable;
  if (puStack_150 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  puStack_150 = (undefined8 *)0x0;
  uStack_140 = uStack_140 & 0xffffffff00000000;
  local_158 = rglString_base::vftable;
  local_108 = rglConstString<128>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = *(undefined4 *)(param_1 + 0x1184aa8);
  pcVar15 = "";
  if (*(char **)(param_1 + 0x1184aa0) != (char *)0x0) {
    pcVar15 = *(char **)(param_1 + 0x1184aa0);
  }
  strcpy_s(local_f0,0x80,pcVar15);
  scene_object_filename_build(&local_210,&local_108);
  plVar11 = DAT_180d91cf0;
  local_108 = rglString_base::vftable;
  local_240 = rglVarString::vftable;
  local_228 = (char *)0x0;
  ppuStack_238 = (undefined **)0x0;
  local_230 = local_230 & 0xffffffff00000000;
  iVar28 = (int)DAT_180d91cf0[0x33];
  if (iVar28 == -1) {
    iVar28 = string_map_find_value(*DAT_180d91cf0,param_1 + 0x1184a98);
  }
  if (iVar28 < 0) {
LAB_1805be892:
    lVar30 = FUN_180724280();
  }
  else {
    lVar30 = *(longlong *)(*plVar11 + 0x888);
    if ((ulonglong)(*(longlong *)(*plVar11 + 0x890) - lVar30 >> 5) <= (ulonglong)(longlong)iVar28)
    goto LAB_1805be892;
    lVar30 = (longlong)iVar28 * 0x20 + lVar30;
  }
  local_1d8 = rglVarString::vftable;
  local_1c0 = 0;
  uStack_1d0 = (undefined8 *)0x0;
  local_1c8 = 0;
  local_220 = 1;
  uVar1 = *(uint *)(lVar30 + 0x10);
  uVar26 = (ulonglong)uVar1;
  uVar8 = 0;
  if (*(longlong *)(lVar30 + 8) == 0) {
LAB_1805be90a:
    uVar9 = uVar8;
    if (uVar1 != 0) {
      memcpy(puVar17,*(void **)(lVar30 + 8),uVar26);
    }
  }
  else if (uVar1 != 0) {
    iVar28 = uVar1 + 1;
    if (iVar28 < 0x10) {
      iVar28 = 0x10;
    }
    puVar17 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar28,0x13);
    *puVar17 = 0;
    uStack_1d0 = (undefined8 *)puVar17;
    uVar8 = FUN_18074b310(puVar17);
    local_1c0 = CONCAT44(local_1c0._4_4_,uVar8);
    goto LAB_1805be90a;
  }
  if (puVar17 != (undefined1 *)0x0) {
    puVar17[uVar26] = 0;
  }
  uVar7 = *(undefined4 *)(lVar30 + 0x1c);
  local_1c0 = CONCAT44(uVar7,(undefined4)local_1c0);
  uVar8 = uVar1;
  if (local_200 < 1) goto LAB_1805be9c1;
  uVar8 = local_200 + uVar1;
  local_1c8 = uVar1;
  if (uVar8 != 0) {
    if (puVar17 == (undefined1 *)0x0) {
      iVar28 = uVar8 + 1;
      if (iVar28 < 0x10) {
        iVar28 = 0x10;
      }
      puVar17 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar28,0x13);
      *puVar17 = 0;
    }
    else {
      if (uVar8 + 1 <= uVar9) goto LAB_1805be9a9;
      local_258 = (undefined8 *)CONCAT71(local_258._1_7_,0x13);
      puVar17 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar17,uVar8 + 1,0x10);
    }
    uStack_1d0 = (undefined8 *)puVar17;
    uVar9 = FUN_18074b310(puVar17);
    local_1c0 = CONCAT44(local_1c0._4_4_,uVar9);
  }
LAB_1805be9a9:
  memcpy(puVar17 + uVar26,local_208,(longlong)(local_200 + 1));
LAB_1805be9c1:
  puVar13 = local_218;
  local_230 = CONCAT44((int)(local_230 >> 0x20),uVar8);
  local_228 = (char *)CONCAT44(uVar7,uVar9);
  local_1c8 = 0;
  local_220 = 0;
  uStack_1d0 = (undefined8 *)0x0;
  local_1c0 = 0;
  local_1d8 = rglString_base::vftable;
  local_158 = _DAT_180af7eb0;
  puStack_150 = (undefined8 *)_UNK_180af7eb8;
  local_148 = _DAT_180aea020;
  uStack_140 = _UNK_180aea028;
  local_138 = PTR_180ae2530;
  uStack_130 = _UNK_180ae2538;
  local_128 = _DAT_180b281f0;
  uStack_124 = _UNK_180b281f4;
  uStack_120 = _UNK_180b281f8;
  uStack_11c = _UNK_180b281fc;
  local_118 = 0x1010101;
  local_114 = 0x101;
  local_110 = 0x100;
  local_112 = *(char *)((longlong)local_218 + 0x430);
  local_111 = 1;
  if (local_112 != '\0') {
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x2ba0) = 1;
  }
  local_258 = (undefined8 *)CONCAT44(local_258._4_4_,0xffffffff);
  ppuStack_238 = (undefined **)puVar17;
  scene_load(*(undefined8 *)(param_1 + 0x18),DAT_180d91d60,&local_240,&local_158);
  if (local_248 != '\0') {
    if (*(int *)((longlong)puVar13 + 0x500) == 0) {
      water_wave_strength_set(*(undefined8 *)(param_1 + 0x18));
      lVar30 = *(longlong *)(param_1 + 0x18);
      *(undefined4 *)(lVar30 + 0x431c) = 0;
      *(undefined1 *)(lVar30 + 0x4389) = 1;
    }
    else {
      water_wave_strength_set(*(undefined8 *)(param_1 + 0x18));
    }
  }
  if (*(longlong **)(DAT_180d91dd0 + 0x1870) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(DAT_180d91dd0 + 0x1870) + 0x28))();
  }
  if (*(char *)((longlong)puVar13 + 0x414) == '\0') {
    lVar30 = *(longlong *)(param_1 + 0x18);
    local_1d8 = rglVarString::vftable;
    local_1c0 = 0;
    uStack_1d0 = (undefined8 *)0x0;
    local_1c8 = 0;
    puVar18 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar18 = 0;
    uStack_1d0 = (undefined8 *)puVar18;
    uVar7 = FUN_18074b310(puVar18);
    *puVar18 = DAT_180aef02c;
    *(undefined1 *)(puVar18 + 1) = DAT_180aef02e;
    local_1c8 = 2;
    local_1c0._0_4_ = uVar7;
    cVar6 = find_varstring_in_vector(lVar30 + 0x409c8,&local_1d8);
    local_1d8 = rglVarString::vftable;
    FUN_18074b280(puVar18);
    uStack_1d0 = (undefined8 *)0x0;
    local_1c0 = (ulonglong)local_1c0._4_4_ << 0x20;
    local_1d8 = rglString_base::vftable;
    if (cVar6 != '\0') {
      uVar10 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x3714);
      local_1d8._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
      local_1d8._0_4_ = (float)uVar10;
      auVar40._0_4_ = local_1d8._4_4_ * local_1d8._4_4_ + (float)local_1d8 * (float)local_1d8;
      auVar38 = rsqrtss(ZEXT416((uint)((float)local_1d8 * (float)local_1d8)),
                        ZEXT416((uint)auVar40._0_4_));
      auVar38._0_4_ =
           _DAT_180b27fa0 * auVar38._0_4_ *
           (_DAT_180b28510 - auVar40._0_4_ * auVar38._0_4_ * auVar38._0_4_);
      local_1d8 = (undefined **)
                  CONCAT44(local_1d8._4_4_ * auVar38._0_4_ * DAT_180b2721c,
                           (float)local_1d8 * auVar38._0_4_ * DAT_180b2721c);
      *(undefined ***)(*(longlong *)(param_1 + 0x18) + 0x3714) = local_1d8;
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x3710) = 0x3f800000;
    }
  }
  else {
    lVar30 = *(longlong *)(param_1 + 0x18);
    if (*(char *)(lVar30 + 0x36f8) == '\0') {
      *(undefined4 *)(lVar30 + 0x341c) = *(undefined4 *)(param_1 + 0x1044de0);
      *(int *)(lVar30 + 0x3740) = *(int *)(lVar30 + 0x3740) + 1;
      *(undefined4 *)(lVar30 + 0x3518) = *(undefined4 *)(param_1 + 0x1044d80);
      *(uint *)(lVar30 + 0x3700) = *(uint *)(lVar30 + 0x3700) & 0xffffffeb;
      *(int *)(lVar30 + 0x3740) = *(int *)(lVar30 + 0x3740) + 1;
      pcVar12 = *(code **)(*DAT_180d91d00 + 0x18);
      local_1a8 = rglConstString<16>::vftable;
      local_1a0 = &local_190;
      local_190 = local_190 & 0xffffff00;
      local_198 = 0xc;
      strcpy_s((char *)&local_190,0x10,"WaveStrength");
      (*pcVar12)(DAT_180d91d00,&local_1a8);
      local_1a8 = rglString_base::vftable;
      lVar30 = *(longlong *)(param_1 + 0x18);
    }
    *(undefined4 *)(lVar30 + 0x341c) = *(undefined4 *)(param_1 + 0x1044de0);
    *(int *)(lVar30 + 0x3740) = *(int *)(lVar30 + 0x3740) + 1;
    lVar30 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x628);
    if (lVar30 != 0) {
      *(bool *)(lVar30 + 0x810699) = *(int *)(param_1 + 0x1044dd4) == 1;
    }
  }
  uVar10 = crash_write_dump(DAT_180d9d9a8,0x560,8,3);
  local_1d8 = *(undefined ***)(*(longlong *)(param_1 + 0x18) + 0x994c0);
  uStack_1d0 = (undefined8 *)0x7f7fffff00000000;
  local_180 = *(undefined ***)(*(longlong *)(param_1 + 0x18) + 0x994b8);
  local_178 = (uint *)0x7f7fffff00000000;
  local_258 = &local_1d8;
  uVar10 = FUN_180433dc0(uVar10);
  *(undefined8 *)(param_1 + 0x1184a20) = uVar10;
  *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x2b20) = uVar10;
  local_1d8 = (undefined **)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  local_1d8[3] = (undefined *)0x0;
  *local_1d8 = (undefined *)0x0;
  local_1d8[1] = (undefined *)0x0;
  local_1d8[2] = (undefined *)0x0;
  *(undefined4 *)(local_1d8 + 3) = 3;
  *(undefined ***)(param_1 + 0x1184a28) = local_1d8;
  *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x2d9b) = 1;
  *(undefined8 *)(param_1 + 0x1044848) = 0;
  *(undefined4 *)(param_1 + 0x1044850) = 0;
  *(undefined1 *)(param_1 + 0x1044854) = 1;
  *(undefined1 *)(param_1 + 0x10438f0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x99098) = 0;
  local_180 = local_1d8;
  scene_setup_world_entities(*(undefined8 *)(param_1 + 0x18));
  scene_update_tick(*(undefined8 *)(param_1 + 0x18),1);
  iVar28 = DAT_180d8dce4;
  lVar30 = *(longlong *)(param_1 + 0x18);
  local_1d8 = (undefined **)lVar30;
  FUN_1801f1c30(lVar30 + 0x990f8);
  ppuVar4 = local_1a8;
  lVar29 = (longlong)local_1d8;
  lVar14 = CONCAT44(uStack_18c,local_190);
  puVar31 = local_1a0;
  do {
    if (puVar31 == *(uint **)(lVar30 + 0x99100)) {
      FUN_1805cf710(param_1);
      local_1d8 = (undefined **)0x0;
      local_180 = (undefined **)0x0;
      read_walk_area_vertices(param_1,&local_1d8,&local_180);
      puVar13 = local_218;
      uVar10 = local_1d8;
      if (*(longlong *)(param_1 + 0x1184380) != 0) {
        uVar10 = FUN_18074b280();
      }
      uVar9 = (uint)uVar10;
      puVar22 = (undefined8 *)0x0;
      *(undefined8 *)(param_1 + 0x1184380) = 0;
      auVar38._0_4_ = DAT_180b27760;
      if ((DAT_180b27760 <= local_180._4_4_) &&
         (auVar38._0_4_ = local_180._4_4_, DAT_180b274f4 <= local_180._4_4_)) {
        auVar38._0_4_ = DAT_180b274f4;
      }
      auVar40._0_4_ = DAT_180b27760;
      if ((DAT_180b27760 <= (float)local_180) &&
         (auVar40._0_4_ = (float)local_180, DAT_180b274f4 <= (float)local_180)) {
        auVar40._0_4_ = DAT_180b274f4;
      }
      fVar42 = DAT_180b27760;
      if ((DAT_180b27760 <= local_1d8._4_4_) &&
         (fVar42 = local_1d8._4_4_, DAT_180b274f4 <= local_1d8._4_4_)) {
        fVar42 = DAT_180b274f4;
      }
      fVar37 = DAT_180b27760;
      if ((DAT_180b27760 <= (float)local_1d8) &&
         (fVar37 = (float)local_1d8, DAT_180b274f4 <= (float)local_1d8)) {
        fVar37 = DAT_180b274f4;
      }
      auVar40._0_4_ = (auVar40._0_4_ - fVar37) * DAT_180b26cd4;
      iVar28 = (int)auVar40._0_4_;
      if (auVar40._0_4_ <= 0.0) {
        if ((iVar28 != -0x80000000) && ((float)iVar28 != auVar40._0_4_)) {
          auVar41._4_4_ = auVar40._0_4_;
          auVar41._0_4_ = auVar40._0_4_;
          auVar41._8_8_ = 0;
          uVar9 = movmskps(uVar9,auVar41);
          uVar9 = uVar9 & 1 ^ 1;
          auVar40._0_4_ = (float)(int)(iVar28 + uVar9);
        }
        auVar40._0_4_ = auVar40._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar28 != -0x80000000) && ((float)iVar28 != auVar40._0_4_)) {
          auVar40._4_4_ = auVar40._0_4_;
          auVar40._8_8_ = 0;
          uVar9 = movmskps(uVar9,auVar40);
          uVar9 = uVar9 & 1 ^ 1;
          auVar40._0_4_ = (float)(int)(iVar28 + uVar9);
        }
        auVar40._0_4_ = auVar40._0_4_ + DAT_180b267c8;
      }
      iVar33 = (int)auVar40._0_4_;
      auVar38._0_4_ = (auVar38._0_4_ - fVar42) * DAT_180b26cd4;
      iVar28 = (int)auVar38._0_4_;
      if (auVar38._0_4_ <= 0.0) {
        if ((iVar28 != -0x80000000) && ((float)iVar28 != auVar38._0_4_)) {
          auVar39._4_4_ = auVar38._0_4_;
          auVar39._0_4_ = auVar38._0_4_;
          auVar39._8_8_ = 0;
          uVar9 = movmskps(uVar9,auVar39);
          auVar38._0_4_ = (float)(int)(iVar28 + (uVar9 & 1 ^ 1));
        }
        auVar38._0_4_ = auVar38._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar28 != -0x80000000) && ((float)iVar28 != auVar38._0_4_)) {
          auVar38._4_4_ = auVar38._0_4_;
          auVar38._8_8_ = 0;
          uVar9 = movmskps(uVar9,auVar38);
          auVar38._0_4_ = (float)(int)(iVar28 + (uVar9 & 1 ^ 1));
        }
        auVar38._0_4_ = auVar38._0_4_ + DAT_180b267c8;
      }
      iVar28 = 0x400;
      if (iVar33 < 0x400) {
        iVar28 = iVar33;
      }
      *(int *)(param_1 + 0x1184378) = iVar28;
      iVar23 = 0x400;
      if ((int)auVar38._0_4_ < 0x400) {
        iVar23 = (int)auVar38._0_4_;
      }
      *(int *)(param_1 + 0x118437c) = iVar23;
      iVar23 = iVar23 * iVar28;
      if (iVar23 != 0) {
        puVar21 = (undefined8 *)
                  crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar23 * 9,
                                CONCAT71((uint7)(uint3)((uint)iVar33 >> 8),8));
        puVar34 = puVar21;
        puVar35 = puVar22;
        do {
          *(undefined1 *)(puVar34 + 1) = 0;
          *puVar34 = 0;
          uVar9 = (int)puVar35 + 1;
          puVar35 = (undefined8 *)(ulonglong)uVar9;
          puVar34 = (undefined8 *)((longlong)puVar34 + 9);
          puVar22 = puVar21;
        } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(longlong)iVar23);
      }
      *(undefined8 **)(param_1 + 0x1184380) = puVar22;
      local_218 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3);
      *local_218 = rglAgent_capsule_world::vftable;
      *local_218 = rglAgent_capsule_world_physx::vftable;
      *(undefined4 *)(local_218 + 7) = 0x3f800000;
      *(undefined8 *)((longlong)local_218 + 0x3c) = 0x40000000;
      *(undefined4 *)((longlong)local_218 + 0x44) = 3;
      local_218[5] = 1;
      local_218[4] = &DAT_180cea000;
      local_218[6] = 0;
      *(undefined4 *)(local_218 + 8) = 0;
      local_1d8 = (undefined **)(local_218 + 9);
      *(undefined4 *)(local_218 + 0xd) = 0x3f800000;
      *(undefined8 *)((longlong)local_218 + 0x6c) = 0x40000000;
      *(undefined4 *)((longlong)local_218 + 0x74) = 3;
      local_218[0xb] = 1;
      local_218[10] = &DAT_180cea000;
      local_218[0xc] = 0;
      *(undefined4 *)(local_218 + 0xe) = 0;
      local_218[1] = 0;
      local_218[2] = 0;
      *(undefined8 **)(param_1 + 0x1184388) = local_218;
      (**(code **)*local_218)(local_218);
      uVar10 = asset_metadata_get_self(param_1);
      lVar30 = *(longlong *)(param_1 + 0x18);
      *(code **)(lVar30 + 0x3370) = FUN_1805bdce0;
      *(undefined8 *)(lVar30 + 0x3368) = uVar10;
      uVar10 = asset_metadata_get_self(param_1);
      lVar30 = *(longlong *)(param_1 + 0x18);
      *(code **)(lVar30 + 0x3390) = FUN_1805bdd90;
      *(undefined8 *)(lVar30 + 0x3388) = uVar10;
      *(undefined1 *)(param_1 + 0x1184a34) = 0;
      *(undefined4 *)(param_1 + 0x10448d8) = 2;
      if (*(char *)(param_1 + 0x1044880) != '\0') {
        meta_property_use_default_value(DAT_180d91cf0[0x88],*(undefined8 *)(param_1 + 0x18));
        lVar30 = *(longlong *)(param_1 + 0x1184a20);
        if (*(code **)(lVar30 + 0x530) != (code *)0x0) {
          (**(code **)(lVar30 + 0x530))(lVar30 + 0x520,0,0);
        }
        *(undefined1 **)(lVar30 + 0x530) = &LAB_1803bd870;
        *(undefined **)(lVar30 + 0x538) = &DAT_18021e940;
        *(code **)(lVar30 + 0x520) = FUN_1803a0f10;
        if (*(code **)(lVar30 + 0x550) != (code *)0x0) {
          (**(code **)(lVar30 + 0x550))(lVar30 + 0x540,0,0);
        }
        *(undefined1 **)(lVar30 + 0x550) = &LAB_1803bd830;
        *(undefined **)(lVar30 + 0x558) = &DAT_18021e940;
        *(code **)(lVar30 + 0x540) = FUN_1803a10f0;
      }
      lVar30 = *(longlong *)(param_1 + 0x18);
      cVar6 = *(char *)(lVar30 + 0x36f8);
      *(bool *)(param_1 + 0x1184390) = cVar6 == '\0';
      *(bool *)(lVar30 + 0x440) = cVar6 != '\0';
      FUN_1805b9d10(param_1 + 0x10,
                    CONCAT71((int7)((ulonglong)lVar30 >> 8),
                             *(char *)((longlong)puVar13 + 0x432) == '\0'));
      lVar30 = DAT_180d95e20;
      local_218 = (undefined8 *)DAT_180d95e20;
      iVar28 = _Mtx_lock(DAT_180d95e20);
      if (iVar28 != 0) {
        std::_Throw_C_error(iVar28);
      }
      uVar36 = 0;
      lVar14 = *(longlong *)(lVar30 + 0xa0);
      uVar26 = uVar36;
      uVar24 = uVar36;
      if ((*(longlong *)(lVar30 + 0xa8) - lVar14) / 0x28 != 0) {
        do {
          uVar27 = uVar36;
          uVar32 = uVar36;
          if (*(longlong *)(lVar14 + 0x10 + uVar26) - *(longlong *)(lVar14 + 8 + uVar26) >> 3 != 0)
          {
            do {
              if (*(longlong *)(uVar32 + *(longlong *)(lVar14 + 8 + uVar26)) != 0) {
                FUN_18074b280();
              }
              *(undefined8 *)(uVar32 + *(longlong *)(*(longlong *)(lVar30 + 0xa0) + 8 + uVar26)) = 0
              ;
              uVar9 = (int)uVar27 + 1;
              lVar14 = *(longlong *)(lVar30 + 0xa0);
              uVar27 = (ulonglong)uVar9;
              uVar32 = uVar32 + 8;
            } while ((ulonglong)(longlong)(int)uVar9 <
                     (ulonglong)
                     (*(longlong *)(uVar26 + 0x10 + lVar14) - *(longlong *)(uVar26 + 8 + lVar14) >>
                     3));
          }
          *(undefined8 *)(lVar14 + 0x10 + uVar26) = *(undefined8 *)(lVar14 + 8 + uVar26);
          uVar9 = (int)uVar24 + 1;
          lVar14 = *(longlong *)(lVar30 + 0xa0);
          uVar26 = uVar26 + 0x28;
          uVar24 = (ulonglong)uVar9;
          param_1 = local_1f0;
        } while ((ulonglong)(longlong)(int)uVar9 <
                 (ulonglong)((*(longlong *)(lVar30 + 0xa8) - lVar14) / 0x28));
      }
      iVar28 = _Mtx_unlock(lVar30);
      if (iVar28 != 0) {
        std::_Throw_C_error(iVar28);
      }
      set_speed_factor();
      pcVar12 = *(code **)(*DAT_180d91d00 + 0x18);
      local_1a8 = rglConstString<16>::vftable;
      local_1a0 = &local_190;
      local_190 = local_190 & 0xffffff00;
      local_198 = 7;
      strcpy_s((char *)&local_190,0x10,"Daytime");
      (*pcVar12)(DAT_180d91d00,&local_1a8);
      local_1a8 = rglString_base::vftable;
      pcVar12 = *(code **)(*DAT_180d91d00 + 0x18);
      local_1d8 = rglConstString<16>::vftable;
      uStack_1d0 = &local_1c0;
      local_1c0 = local_1c0 & 0xffffffffffffff00;
      local_1c8 = 9;
      strcpy_s((char *)&local_1c0,0x10,"SceneType");
      (*pcVar12)(DAT_180d91d00,&local_1d8);
      local_1d8 = rglString_base::vftable;
      pcVar12 = *(code **)(*DAT_180d91d00 + 0x18);
      local_180 = rglConstString<16>::vftable;
      local_178 = &local_168;
      local_168 = local_168 & 0xffffff00;
      local_170 = 8;
      strcpy_s((char *)&local_168,0x10,"Rainfall");
      (*pcVar12)(DAT_180d91d00,&local_180);
      local_180 = rglString_base::vftable;
      pcVar12 = *(code **)(*DAT_180d91d00 + 0x18);
      local_158 = rglConstString<16>::vftable;
      puStack_150 = &uStack_140;
      uStack_140 = uStack_140 & 0xffffffffffffff00;
      local_148 = CONCAT44((int)((ulonglong)local_148 >> 0x20),0xc);
      strcpy_s((char *)&uStack_140,0x10,"WindStrength");
      (*pcVar12)(DAT_180d91d00,&local_158);
      local_158 = rglString_base::vftable;
      (**(code **)(*DAT_180d91d00 + 0x20))
                (DAT_180d91d00,*(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x342c));
      *(undefined4 *)(param_1 + 0x10448d8) = 2;
      if (*(longlong **)(DAT_180d91dd0 + 0x1870) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(DAT_180d91dd0 + 0x1870) + 0x28))();
      }
      local_240 = rglVarString::vftable;
      if (ppuStack_238 != (undefined **)0x0) {
        FUN_18074b280();
      }
      ppuStack_238 = (undefined **)0x0;
      local_228 = (char *)((ulonglong)local_228 & 0xffffffff00000000);
      local_240 = rglString_base::vftable;
      local_210 = rglVarString::vftable;
      if (local_208 != (void *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    if (((lVar14 != 0) && (*(int *)(lVar14 + 0x2d0) != iVar28)) &&
       (*(longlong *)(lVar14 + 0x20) == lVar29)) {
      lVar19 = *(longlong *)(lVar14 + 0x28);
      if (lVar19 != 0) {
        uVar10 = *(undefined8 *)(lVar14 + 0x78);
        *(undefined8 *)(lVar19 + 0xb8) = *(undefined8 *)(lVar14 + 0x70);
        *(undefined8 *)(lVar19 + 0xc0) = uVar10;
        uVar10 = *(undefined8 *)(lVar14 + 0x88);
        *(undefined8 *)(lVar19 + 200) = *(undefined8 *)(lVar14 + 0x80);
        *(undefined8 *)(lVar19 + 0xd0) = uVar10;
        uVar10 = *(undefined8 *)(lVar14 + 0x98);
        *(undefined8 *)(lVar19 + 0xd8) = *(undefined8 *)(lVar14 + 0x90);
        *(undefined8 *)(lVar19 + 0xe0) = uVar10;
        *(undefined1 (*) [16])(lVar19 + 0xe8) = *(undefined1 (*) [16])(lVar14 + 0xa0);
      }
      if (*(longlong *)(lVar14 + 0x278) != 0) {
        FUN_180379120((longlong *)(lVar14 + 0x278),lVar14,lVar14 + 0x70,1);
      }
      if (*(longlong *)(lVar14 + 0x288) != 0) {
        FUN_180379120((longlong *)(lVar14 + 0x288),lVar14,lVar14 + 0x70,1);
      }
      FUN_180347720(lVar14);
      if (((*(longlong *)(lVar14 + 0x20) != 0) &&
          (lVar19 = *(longlong *)(*(longlong *)(lVar14 + 0x28) + 0x170), lVar19 != 0)) &&
         (plVar11 = *(longlong **)(*(longlong *)(lVar14 + 0x20) + 0x2c90),
         plVar11 != (longlong *)0x0)) {
        (**(code **)(*plVar11 + 0x18))(plVar11,lVar19,lVar14 + 0x70);
      }
      if ((((*(uint *)(lVar14 + 0x2d4) >> 0xc & 1) == 0) &&
          (lVar19 = *(longlong *)(lVar14 + 0x170), lVar19 != 0)) &&
         (*(short *)(lVar19 + 0x2d8) = *(short *)(lVar19 + 0x2d8) + 1,
         *(longlong *)(lVar19 + 0x170) != 0)) {
        FUN_18034ba20();
      }
      FUN_18034ba60(lVar14);
      *(byte *)(lVar14 + 0x310) =
           (*(byte *)(lVar14 + 0x310) & 0x10) * '\x02' | *(byte *)(lVar14 + 0x310) & 0xcf;
      lVar19 = 0;
      if (*(longlong *)(lVar14 + 0x2f8) != 0) {
        FUN_180427400();
        lVar19 = *(longlong *)(lVar14 + 0x2f8);
      }
      *(int *)(lVar14 + 0x2d0) = iVar28;
      if (lVar19 != 0) {
        FUN_180427400();
      }
    }
    puVar3 = *ppuVar4;
    do {
      puVar31 = (uint *)((longlong)puVar31 + 1);
      lVar19 = ((ulonglong)puVar31 & 0xffffffff) * 0x10;
      puVar20 = puVar3 + lVar19 + 8;
      if ((*(ulonglong *)(puVar3 + lVar19) & 0xffffffff00000000) == 0) {
        puVar20 = (undefined *)0x0;
      }
      if (puVar20 != (undefined *)0x0) {
        lVar14 = *(longlong *)(puVar3 + ((ulonglong)puVar31 & 0xffffffff) * 0x10 + 8);
        break;
      }
    } while (puVar31 != (uint *)ppuVar4[1]);
  } while( true );
}




/* FUN_1805bf840 @ 0x1805bf840 */

void FUN_1805bf840(void)

{
  FUN_1805d70e0();
  return;
}




/* scene_interior_check @ 0x1805bf860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scene_interior_check(undefined8 param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auStack_8c8 [32];
  undefined1 local_8a8;
  undefined8 local_898;
  undefined8 local_890;
  undefined1 local_888 [864];
  undefined1 local_528 [864];
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char local_1b0 [72];
  undefined8 local_168 [24];
  int local_a8;
  int local_a0;
  ulonglong local_28;
  
  local_890 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_8c8;
  FUN_1801b2c60(local_528,param_1);
  lVar3 = *(longlong *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x1044cf0) == '\0') {
    local_8a8 = 1;
    scene_setup_sky(lVar3,local_528);
  }
  else {
    lVar12 = 2;
    puVar7 = (undefined8 *)(param_2 + 0x1044d14);
    puVar8 = local_168;
    do {
      puVar11 = puVar8;
      puVar9 = puVar7;
      uVar10 = puVar9[1];
      *puVar11 = *puVar9;
      puVar11[1] = uVar10;
      uVar10 = puVar9[3];
      puVar11[2] = puVar9[2];
      puVar11[3] = uVar10;
      uVar10 = puVar9[5];
      puVar11[4] = puVar9[4];
      puVar11[5] = uVar10;
      uVar10 = puVar9[7];
      puVar11[6] = puVar9[6];
      puVar11[7] = uVar10;
      uVar10 = puVar9[9];
      puVar11[8] = puVar9[8];
      puVar11[9] = uVar10;
      uVar10 = puVar9[0xb];
      puVar11[10] = puVar9[10];
      puVar11[0xb] = uVar10;
      uVar10 = puVar9[0xd];
      puVar11[0xc] = puVar9[0xc];
      puVar11[0xd] = uVar10;
      puVar8 = puVar11 + 0x10;
      uVar10 = puVar9[0xf];
      puVar11[0xe] = puVar9[0xe];
      puVar11[0xf] = uVar10;
      lVar12 = lVar12 + -1;
      puVar7 = puVar9 + 0x10;
    } while (lVar12 != 0);
    uVar10 = puVar9[0x11];
    *puVar8 = puVar9[0x10];
    puVar11[0x11] = uVar10;
    uVar4 = *(undefined4 *)((longlong)puVar9 + 0x94);
    uVar5 = *(undefined4 *)(puVar9 + 0x13);
    uVar6 = *(undefined4 *)((longlong)puVar9 + 0x9c);
    *(undefined4 *)(puVar11 + 0x12) = *(undefined4 *)(puVar9 + 0x12);
    *(undefined4 *)((longlong)puVar11 + 0x94) = uVar4;
    *(undefined4 *)(puVar11 + 0x13) = uVar5;
    *(undefined4 *)((longlong)puVar11 + 0x9c) = uVar6;
    uVar10 = puVar9[0x15];
    puVar11[0x14] = puVar9[0x14];
    puVar11[0x15] = uVar10;
    puVar11[0x16] = puVar9[0x16];
    if (*(char *)(lVar3 + 0x33d8) == '\0') {
      atmosphere_choose_for_scene(puVar8,local_888,local_168,lVar3);
      local_8a8 = 1;
      scene_setup_sky(lVar3,local_888);
      if (local_a8 == 0) {
        water_wave_strength_set(lVar3);
        lVar12 = *(longlong *)(lVar3 + 0x40ab8);
        local_898._4_4_ = SUB84(local_888._804_8_,4);
        local_898._0_4_ = (float)local_888._804_8_;
        local_898 = CONCAT44(local_898._4_4_ * DAT_180b27310,(float)local_898 * DAT_180b27310);
        *(undefined8 *)(lVar12 + 4) = local_898;
        fVar1 = *(float *)(lVar12 + 8);
        fVar2 = *(float *)(lVar12 + 4);
        fVar15 = fVar2 * fVar2 + fVar1 * fVar1;
        if (fVar15 <= 0.0) {
          fVar14 = 0.0;
        }
        else {
          auVar13 = rsqrtss(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15));
          fVar14 = auVar13._0_4_;
          fVar14 = _DAT_180b27fa0 * fVar14 * (_DAT_180b28510 - fVar15 * fVar14 * fVar14);
          *(float *)(lVar12 + 4) = fVar2 * fVar14;
          *(float *)(lVar12 + 8) = fVar1 * fVar14;
          fVar14 = fVar14 * fVar15;
        }
        *(float *)(lVar12 + 0xc) = fVar14;
        if (local_a0 == 0) {
          *(undefined4 *)(lVar3 + 0x431c) = 0;
          *(undefined1 *)(lVar3 + 0x4389) = 1;
        }
      }
      atmosphere_destructor(local_888);
    }
    else {
      local_1c8 = rglConstString<64>::vftable;
      local_1c0 = local_1b0;
      local_1b0[0] = '\0';
      local_1b8 = 8;
      strcpy_s(local_1b0,0x40,"interior");
      uVar10 = FUN_1801b2550(extraout_XMM0_Qa,&local_1c8);
      local_8a8 = 1;
      scene_setup_sky(lVar3,uVar10);
      local_1c8 = rglString_base::vftable;
    }
  }
  atmosphere_destructor(local_528);
  return;
}




/* FUN_1805bfb60 @ 0x1805bfb60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805bfb60(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 auStack_508 [32];
  undefined1 local_4e8;
  undefined8 local_4d8;
  undefined1 local_4c8 [60];
  int local_48c;
  uint local_1b8;
  int local_178;
  undefined8 local_168 [27];
  int local_8c;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_4d8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_508;
  lVar10 = 2;
  puVar6 = (undefined8 *)(param_2 + 0x1044d14);
  puVar7 = local_168;
  do {
    puVar9 = puVar7;
    puVar8 = puVar6;
    uVar5 = puVar8[1];
    *puVar9 = *puVar8;
    puVar9[1] = uVar5;
    uVar5 = puVar8[3];
    puVar9[2] = puVar8[2];
    puVar9[3] = uVar5;
    uVar5 = puVar8[5];
    puVar9[4] = puVar8[4];
    puVar9[5] = uVar5;
    uVar5 = puVar8[7];
    puVar9[6] = puVar8[6];
    puVar9[7] = uVar5;
    uVar5 = puVar8[9];
    puVar9[8] = puVar8[8];
    puVar9[9] = uVar5;
    uVar5 = puVar8[0xb];
    puVar9[10] = puVar8[10];
    puVar9[0xb] = uVar5;
    uVar5 = puVar8[0xd];
    puVar9[0xc] = puVar8[0xc];
    puVar9[0xd] = uVar5;
    puVar7 = puVar9 + 0x10;
    uVar5 = puVar8[0xf];
    puVar9[0xe] = puVar8[0xe];
    puVar9[0xf] = uVar5;
    lVar10 = lVar10 + -1;
    puVar6 = puVar8 + 0x10;
  } while (lVar10 != 0);
  uVar5 = puVar8[0x11];
  *puVar7 = puVar8[0x10];
  puVar9[0x11] = uVar5;
  uVar2 = *(undefined4 *)((longlong)puVar8 + 0x94);
  uVar3 = *(undefined4 *)(puVar8 + 0x13);
  uVar4 = *(undefined4 *)((longlong)puVar8 + 0x9c);
  *(undefined4 *)(puVar9 + 0x12) = *(undefined4 *)(puVar8 + 0x12);
  *(undefined4 *)((longlong)puVar9 + 0x94) = uVar2;
  *(undefined4 *)(puVar9 + 0x13) = uVar3;
  *(undefined4 *)((longlong)puVar9 + 0x9c) = uVar4;
  uVar5 = puVar8[0x15];
  puVar9[0x14] = puVar8[0x14];
  puVar9[0x15] = uVar5;
  puVar9[0x16] = puVar8[0x16];
  lVar10 = FUN_1801b2550(puVar7,param_2 + 0x1184ab8);
  if (lVar10 == 0) {
    local_4e8 = 1;
    scene_setup_sky(*(undefined8 *)(param_2 + 0x18),param_1);
  }
  else {
    FUN_1801b2c60(local_4c8,lVar10);
    local_28 = _DAT_180b27990;
    uStack_20 = _UNK_180b27998;
    if (local_8c < 0) {
      local_8c = 0;
    }
    else if (3 < local_8c) {
      local_8c = 3;
    }
    iVar1 = *(int *)((longlong)&local_28 + (longlong)local_8c * 4);
    if (local_48c != iVar1) {
      local_1b8 = local_1b8 & 0xffffffef;
    }
    local_178 = local_178 + 1;
    local_4e8 = 1;
    local_48c = iVar1;
    scene_setup_sky(*(undefined8 *)(param_2 + 0x18),local_4c8);
    atmosphere_destructor(local_4c8);
  }
  return;
}




/* FUN_1805bfce0 @ 0x1805bfce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1805bfce0(longlong param_1,char param_2,float *param_3,float *param_4,
                       undefined8 param_5,float param_6,undefined4 param_7,float param_8,
                       undefined8 param_9,undefined8 param_10,undefined4 param_11,
                       undefined4 param_12,undefined8 param_13,undefined8 param_14,uint param_15,
                       char param_16)

{
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint *puVar4;
  char cVar5;
  undefined1 uVar6;
  longlong lVar7;
  uint *puVar8;
  longlong lVar9;
  float *pfVar10;
  uint *puVar11;
  int iVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_d58 [32];
  longlong **local_d38;
  undefined8 local_d30;
  undefined8 local_d28;
  longlong **local_d20;
  undefined8 local_d18;
  undefined8 local_d10;
  float *local_d08;
  undefined4 local_d00;
  undefined4 local_cf8;
  float local_cf0;
  float local_ce8;
  undefined8 local_ce0;
  char local_cd8;
  char local_cc8;
  longlong *local_cc0;
  undefined4 local_cb8;
  undefined4 local_cb4;
  undefined8 local_cb0;
  undefined8 uStack_ca8;
  float *local_ca0;
  longlong **local_c98;
  float local_c90;
  float fStack_c8c;
  float fStack_c88;
  undefined4 uStack_c84;
  float local_c80;
  float fStack_c7c;
  float fStack_c78;
  undefined4 uStack_c74;
  longlong *local_c70;
  undefined8 local_c68;
  undefined8 local_c60;
  undefined **local_c58 [26];
  longlong *local_b88;
  longlong *local_b80;
  longlong *local_b78;
  undefined1 local_b58 [2812];
  undefined4 local_5c;
  ulonglong local_58;
  longlong *plVar15;
  
  local_c60 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_d58;
  local_c98 = (longlong **)param_9;
  local_c68 = param_10;
  local_cb8 = 0;
  uVar19 = 0xffffffff;
  if ((param_2 != '\0') && (*(char *)(param_1 + 0x1044720) != '\0')) {
    *(undefined1 *)(param_1 + 0x1044720) = 0;
    return 0xffffffff;
  }
  local_c80 = DAT_180ae2660;
  fStack_c7c = DAT_180ae2664;
  fStack_c78 = DAT_180ae2668;
  uStack_c74 = _UNK_180ae266c;
  local_c90 = DAT_180ae2660;
  fStack_c8c = DAT_180ae2664;
  fStack_c88 = DAT_180ae2668;
  uStack_c84 = _UNK_180ae266c;
  local_cb4 = 0xffffffff;
  plVar15 = (longlong *)0x0;
  plVar14 = (longlong *)0x0;
  local_c70 = (longlong *)0x0;
  local_cc8 = param_2;
  local_cb0 = (longlong **)param_3;
  local_ca0 = param_4;
  if (param_2 != '\0') {
    FUN_180661ec0(local_c58);
    uVar18 = *(ulonglong *)(param_1 + 0x1044730);
    if (uVar18 < *(ulonglong *)(param_1 + 0x1044738)) {
      *(ulonglong *)(param_1 + 0x1044730) = uVar18 + 0xc00;
      FUN_1805d9090(uVar18,local_c58);
    }
    else {
      lVar20 = *(longlong *)(param_1 + 0x1044728);
      lVar9 = (longlong)(uVar18 - lVar20) / 0xc00;
      if (lVar9 == 0) {
        lVar9 = 1;
LAB_1805bfe0f:
        lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0xc00,*(undefined1 *)(param_1 + 0x1044740));
        uVar18 = *(ulonglong *)(param_1 + 0x1044730);
        lVar20 = *(longlong *)(param_1 + 0x1044728);
      }
      else {
        lVar9 = lVar9 * 2;
        if (lVar9 != 0) goto LAB_1805bfe0f;
        lVar7 = 0;
      }
      FUN_1805df550(&local_cc0,lVar20,uVar18,lVar7);
      FUN_1805d9090(local_cc0,local_c58);
      local_cc0 = local_cc0 + 0x180;
      puVar3 = *(undefined8 **)(param_1 + 0x1044730);
      puVar13 = *(undefined8 **)(param_1 + 0x1044728);
      if (puVar13 != puVar3) {
        do {
          (**(code **)*puVar13)(puVar13,0);
          puVar13 = puVar13 + 0x180;
        } while (puVar13 != puVar3);
        puVar13 = *(undefined8 **)(param_1 + 0x1044728);
      }
      if (puVar13 != (undefined8 *)0x0) {
        FUN_18074b280(puVar13);
      }
      *(longlong *)(param_1 + 0x1044728) = lVar7;
      *(longlong **)(param_1 + 0x1044730) = local_cc0;
      *(longlong *)(param_1 + 0x1044738) = lVar7 + lVar9 * 0xc00;
      param_3 = (float *)local_cb0;
      param_2 = local_cc8;
    }
    lVar20 = *(longlong *)(param_1 + 0x1044730) + -0xc00;
    local_c58[0] = Missile::vftable;
    local_5c = 0;
    FUN_1805e13c0(local_b58);
    if (local_b78 != (longlong *)0x0) {
      (**(code **)(*local_b78 + 0x38))();
    }
    if (local_b80 != (longlong *)0x0) {
      (**(code **)(*local_b80 + 0x38))();
    }
    if (local_b88 != (longlong *)0x0) {
      (**(code **)(*local_b88 + 0x38))();
    }
    local_c58[0] = rglSimple_game_object::vftable;
    goto LAB_1805c0388;
  }
  plVar16 = plVar14;
  if ((DAT_180da11d4 == 1) && (param_16 != '\0')) {
    iVar12 = -1;
    iVar17 = 0;
    lVar20 = *(longlong *)(param_1 + 0x1044728);
    uVar19 = (*(longlong *)(param_1 + 0x1044730) - lVar20) / 0xc00;
    if (uVar19 != 0) {
      pfVar10 = (float *)(lVar20 + 0x5c);
      fVar22 = DAT_180b27584;
      do {
        if ((param_6 == pfVar10[0x92]) &&
           (fVar21 = (pfVar10[-1] - *param_3) * (pfVar10[-1] - *param_3) +
                     (*pfVar10 - param_3[1]) * (*pfVar10 - param_3[1]) +
                     (pfVar10[1] - param_3[2]) * (pfVar10[1] - param_3[2]), fVar21 < fVar22)) {
          fVar22 = fVar21;
          iVar12 = iVar17;
        }
        iVar17 = iVar17 + 1;
        pfVar10 = pfVar10 + 0x300;
      } while ((ulonglong)(longlong)iVar17 < uVar19);
      if (-1 < iVar12) {
        lVar9 = (longlong)iVar12 * 0xc00;
        fStack_c78 = *(float *)(lVar9 + 0x60 + lVar20) - param_3[2];
        fStack_c7c = *(float *)(lVar9 + 0x5c + lVar20) - param_3[1];
        local_c80 = *(float *)(lVar9 + 0x58 + lVar20) - *param_3;
        uStack_c74 = 0x7f7fffff;
        if (*(char *)(lVar9 + 0x3fa + lVar20) == '\0') {
          puVar3 = (undefined8 *)(lVar9 + 0x8c + lVar20);
          local_cb0 = (longlong **)*puVar3;
          uStack_ca8 = puVar3[1];
        }
        else {
          (**(code **)(**(longlong **)(lVar9 + 0xe8 + lVar20) + 0xe0))();
        }
        fStack_c88 = (float)uStack_ca8 - param_8 * local_ca0[2];
        fStack_c8c = local_cb0._4_4_ - param_8 * local_ca0[1];
        local_c90 = (float)local_cb0 - param_8 * *local_ca0;
        uStack_c84 = 0x7f7fffff;
        plVar16 = *(longlong **)(lVar9 + 0x100 + lVar20);
        if (plVar16 != (longlong *)0x0) {
          local_cb0 = (longlong **)plVar16;
          (**(code **)(*plVar16 + 0x28))();
        }
        local_cb0 = (longlong **)0x0;
        local_cc0 = (longlong *)0x0;
        local_cb8 = 0;
        local_cb4 = *(undefined4 *)(lVar9 + 0x2a8 + lVar20);
        uVar18 = *(ulonglong *)(param_1 + 0x1044730);
        uVar19 = *(longlong *)(param_1 + 0x1044728) + lVar9 + 0xc00;
        local_c70 = plVar16;
        if (uVar19 < uVar18) {
          FUN_1805da060(uVar19);
          uVar18 = *(ulonglong *)(param_1 + 0x1044730);
        }
        *(undefined8 **)(param_1 + 0x1044730) = (undefined8 *)(uVar18 - 0xc00);
        (*(code *)**(undefined8 **)(uVar18 - 0xc00))();
        goto LAB_1805c01f7;
      }
    }
    if (param_6 == *(float *)(param_1 + 0x1184a38)) {
      FUN_180664c00(param_1 + 0x1044884);
      FUN_180664c00(param_1 + 0x1044884);
      plVar16 = plVar15;
      if (((-1 < *(int *)(param_1 + 0x1184a38)) &&
          (iVar12 = *(int *)(*(longlong *)
                              ((longlong)*(int *)(param_1 + 0x1184a38) * 0xc60 + 0x32d8 + param_1) +
                            0x24b8), iVar12 != -1)) &&
         (plVar16 = plVar14, *(int *)((longlong)iVar12 * 0x68 + 0x58 + DAT_180da4e50) == 0x11)) {
        *(undefined1 *)(param_1 + 0x1044720) = 1;
      }
      goto LAB_1805c01f7;
    }
  }
  else {
LAB_1805c01f7:
    plVar15 = plVar16;
    if ((param_6 == *(float *)(param_1 + 0x1184a38)) && (DAT_180da11d4 == 1)) {
      *(undefined8 *)(param_1 + 0x1044830) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x1044838)];
    }
  }
  uVar19 = (ulonglong)param_15;
  piVar1 = (int *)(param_1 + 0x1044748);
  if ((int)param_15 < 0) {
    if (*(longlong *)(param_1 + 0x1044758) - *(longlong *)(param_1 + 0x1044750) >> 2 == 0) {
      FUN_1805d5ea0(piVar1);
    }
    puVar8 = (uint *)(*(longlong *)(param_1 + 0x1044758) + -4);
    uVar2 = *puVar8;
    uVar19 = (ulonglong)uVar2;
    *(uint **)(param_1 + 0x1044758) = puVar8;
    lVar20 = (ulonglong)(uVar2 & 0xf) * 0xc00;
    *(undefined4 *)
     (lVar20 + 8 + *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(uVar2 >> 4) * 8))
         = 1;
    *(int *)(param_1 + 0x1044790) = *(int *)(param_1 + 0x1044790) + 1;
    if (*piVar1 <= (int)uVar2) {
      *piVar1 = uVar2 + 1;
    }
    plVar14 = (longlong *)
              (*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(uVar2 >> 4) * 8) +
              lVar20);
  }
  else {
    iVar12 = *(int *)(param_1 + 0x104474c);
    while (iVar12 <= (int)param_15) {
      FUN_1805d5ea0(piVar1);
      iVar12 = *(int *)(param_1 + 0x104474c);
    }
    iVar12 = 0;
    puVar8 = *(uint **)(param_1 + 0x1044758);
    puVar4 = *(uint **)(param_1 + 0x1044750);
    uVar18 = (longlong)puVar8 - (longlong)puVar4 >> 2;
    puVar11 = puVar4;
    if (uVar18 != 0) {
      do {
        if (*puVar11 == param_15) {
          puVar11 = puVar4 + iVar12 + 1;
          if (puVar11 < puVar8) {
            memmove(puVar4 + iVar12,puVar11,(longlong)puVar8 - (longlong)puVar11);
            puVar8 = *(uint **)(param_1 + 0x1044758);
          }
          *(uint **)(param_1 + 0x1044758) = puVar8 + -1;
          break;
        }
        iVar12 = iVar12 + 1;
        puVar11 = puVar11 + 1;
      } while ((ulonglong)(longlong)iVar12 < uVar18);
    }
    plVar14 = (longlong *)
              ((ulonglong)(param_15 & 0xf) * 0xc00 +
              *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(param_15 >> 4) * 8));
    *(undefined4 *)(plVar14 + 1) = 1;
    *(int *)(param_1 + 0x1044790) = *(int *)(param_1 + 0x1044790) + 1;
    if (*piVar1 <= (int)param_15) {
      *piVar1 = param_15 + 1;
    }
  }
  if ((undefined **)*plVar14 == Missile::vftable) {
    FUN_180662050();
  }
  else {
    (*(code *)((undefined **)*plVar14)[1])();
  }
  *(undefined1 *)(param_1 + 0x10447b8) = 1;
  lVar20 = (ulonglong)((uint)uVar19 & 0xf) * 0xc00 +
           *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar19 >> 4) * 8);
LAB_1805c0388:
  crash_write_dump(DAT_180d9d9a8,0x2f8,8,3);
  lVar9 = FUN_18066db80();
  local_cb0 = &local_cc0;
  local_cc0 = plVar15;
  if (plVar15 != (longlong *)0x0) {
    (**(code **)(*plVar15 + 0x28))();
  }
  local_d08 = (float *)CONCAT71(local_d08._1_7_,1);
  local_d10 = (float *)CONCAT44(local_d10._4_4_,0xffffffff);
  local_d18 = 0;
  local_d20 = &local_cc0;
  local_d28 = (float *)((ulonglong)local_d28._4_4_ << 0x20);
  local_d30 = 0;
  local_d38 = (longlong **)&PTR_180b18570;
  FUN_18066bf20(lVar9,local_c98,local_c68,param_11);
  *(undefined2 *)(lVar9 + 8) = 1;
  lVar7 = *(longlong *)(lVar9 + 0xf8);
  if (lVar7 != 0) {
    if ((*(short *)(lVar9 + 10) <
         *(short *)((longlong)*(int *)(lVar9 + 0xf0) * 0xa0 + 0x96 + *(longlong *)(lVar9 + 0xd0)))
       && (cVar5 = FUN_1805e2b00(lVar9), cVar5 != '\0')) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    *(undefined1 *)(lVar7 + 0x126) = uVar6;
  }
  local_c98 = &local_cc0;
  local_cc0 = plVar15;
  if (plVar15 != (longlong *)0x0) {
    (**(code **)(*plVar15 + 0x28))(plVar15);
  }
  local_cd8 = param_16;
  local_ce0 = param_14;
  local_ce8 = param_6;
  local_cf0 = param_8;
  local_cf8 = param_7;
  local_d00 = local_cb4;
  local_d08 = &local_c90;
  local_d10 = &local_c80;
  local_d18 = param_5;
  local_d20 = (longlong **)local_ca0;
  local_d30 = CONCAT44(local_d30._4_4_,param_12);
  local_d38 = &local_cc0;
  local_d28 = param_3;
  FUN_18065dc80(lVar20,param_1,param_2,lVar9);
  if (plVar15 != (longlong *)0x0) {
    (**(code **)(*plVar15 + 0x38))(plVar15);
  }
  return uVar19;
}




/* delete_rigid_body @ 0x1805c0560 */

void delete_rigid_body(longlong param_1,uint param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint local_res10 [2];
  
  uVar6 = (ulonglong)(param_2 >> 4);
  lVar4 = (ulonglong)(param_2 & 0xf) * 0xc00;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1044770) + uVar6 * 8) + lVar4;
  if (*(char *)(lVar2 + 0x3f9) != '\0') {
    if (*(longlong *)(lVar2 + 0xe0) != 0) {
      if (*(longlong *)(*(longlong *)(lVar2 + 0xe0) + 0x20) != 0) {
        rglscene_remove_entity();
      }
      plVar3 = *(longlong **)(lVar2 + 0xe0);
      *(undefined8 *)(lVar2 + 0xe0) = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      *(undefined8 *)(lVar2 + 0xe8) = 0;
    }
    *(undefined2 *)(lVar2 + 0x3f9) = 0;
    log_message_default(DAT_180d91db0,
                  "==============================DELETE RIGID BODY================== \n");
  }
  *(undefined1 *)(lVar2 + 0x3f8) = 0;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x1044770) + uVar6 * 8) + lVar4;
  if (*(longlong **)(lVar4 + 0xd0) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(lVar4 + 0xd0) + 0xe0))();
    if (cVar1 != '\0') {
      (**(code **)(**(longlong **)(lVar4 + 0xd0) + 0x70))();
    }
    plVar3 = *(longlong **)(lVar4 + 0xd0);
    *(undefined8 *)(lVar4 + 0xd0) = 0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
  }
  if (*(longlong **)(lVar4 + 0xd8) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(lVar4 + 0xd8) + 0xe0))();
    if (cVar1 != '\0') {
      (**(code **)(**(longlong **)(lVar4 + 0xd8) + 0x70))();
    }
    plVar3 = *(longlong **)(lVar4 + 0xd8);
    *(undefined8 *)(lVar4 + 0xd8) = 0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
  }
  if (*(int *)(lVar4 + 0x2a8) != -1) {
    FUN_1803348b0(*(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x18) + 0x40af0);
    *(undefined4 *)(lVar4 + 0x2a8) = 0xffffffff;
  }
  lVar2 = *(longlong *)(lVar4 + 0xf0);
  if (lVar2 != 0) {
    FUN_18066dc10(lVar2);
    FUN_18074b280(lVar2);
  }
  *(undefined8 *)(lVar4 + 0xf0) = 0;
  plVar3 = (longlong *)
           ((ulonglong)(param_2 & 0xf) * 0xc00 +
           *(longlong *)(*(longlong *)(param_1 + 0x1044770) + uVar6 * 8));
  local_res10[0] = param_2;
  if ((undefined **)*plVar3 != Missile::vftable) {
    (*(code *)((undefined **)*plVar3)[2])(plVar3);
  }
  *(undefined4 *)(plVar3 + 1) = 0;
  vector_push_uint(param_1 + 0x1044750,local_res10);
  if (*(int *)(param_1 + 0x1044748) - 1U == param_2) {
    *(undefined4 *)(param_1 + 0x1044748) = 0;
    uVar5 = *(int *)(param_1 + 0x104474c) - 1;
    if (-1 < (int)uVar5) {
      do {
        if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(uVar5 >> 4) * 8)
                     + 8 + (ulonglong)(uVar5 & 0xf) * 0xc00) != 0) {
          *(uint *)(param_1 + 0x1044748) = uVar5 + 1;
          break;
        }
        uVar5 = uVar5 - 1;
      } while (-1 < (int)uVar5);
    }
  }
  *(undefined1 *)(param_1 + 0x10447b8) = 1;
  local_res10[0] = 0;
  if (*(int *)(param_1 + 0x1184a30) != 0) {
    (**(code **)(DAT_180d9d970 + 0x260))(*(undefined4 *)(param_1 + 0x1184a30),param_2);
  }
  return;
}




/* FUN_1805c0810 @ 0x1805c0810 */

void FUN_1805c0810(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  if (*(int *)(param_1 + 0x1184a30) != 0) {
    (**(code **)(DAT_180d9d970 + 600))(*(undefined4 *)(param_1 + 0x1184a30));
    lVar1 = *(longlong *)(param_1 + 0x18);
    FUN_180379590(*(undefined8 *)(lVar1 + 0x588),param_2,param_3,param_4,uVar2);
    (**(code **)(DAT_180d95e48 + 0x170))(*(undefined4 *)(lVar1 + 0x2b54),param_2);
  }
  return;
}




/* mission_update_water_audio @ 0x1805c0890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mission_update_water_audio(float *param_1,float param_2)

{
  double dVar1;
  short sVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  longlong lVar5;
  code *pcVar6;
  undefined1 auVar7 [16];
  longlong *plVar8;
  undefined8 *puVar9;
  longlong **pplVar10;
  undefined1 uVar11;
  char cVar12;
  bool bVar13;
  uint uVar14;
  float fVar15;
  float *pfVar16;
  undefined8 uVar17;
  float **ppfVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  longlong *plVar22;
  longlong *plVar23;
  longlong lVar24;
  float *pfVar25;
  ulonglong uVar26;
  int iVar27;
  ulonglong uVar28;
  longlong lVar29;
  longlong lVar30;
  uint *puVar31;
  ulonglong uVar32;
  float fVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  double dVar42;
  double dVar43;
  float fVar44;
  double dVar45;
  undefined1 auStack_7f8 [32];
  float *local_7d8;
  float **local_7d0;
  uint *local_7c8;
  uint *local_7c0;
  float local_7b8 [2];
  char local_7b0;
  undefined1 local_7af [7];
  undefined8 local_7a8;
  float *pfStack_7a0;
  float **local_798;
  float *pfStack_790;
  undefined8 local_788;
  float fStack_780;
  undefined4 uStack_77c;
  undefined8 local_778;
  undefined8 uStack_770;
  float *local_768;
  longlong *plStack_760;
  undefined1 local_758 [12];
  undefined4 uStack_74c;
  longlong local_748;
  int local_740;
  float local_738 [2];
  float local_730 [2];
  float local_728 [2];
  longlong **local_720;
  longlong local_718;
  int local_710;
  undefined8 local_708;
  longlong *local_700;
  longlong **local_6f8;
  uint local_6f0;
  uint local_6ec;
  uint local_6e8;
  undefined4 local_6e4;
  undefined4 local_6e0;
  undefined4 local_6dc;
  undefined4 local_6d8;
  undefined4 local_6d4;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  char *local_6b8;
  undefined4 local_6a8;
  longlong *local_6a0;
  longlong *local_698;
  longlong *local_690;
  longlong *local_688;
  float local_680;
  undefined4 uStack_67c;
  undefined8 uStack_678;
  undefined1 *local_670;
  undefined1 *local_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined1 *local_650;
  code *local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined1 *local_630;
  code *local_628;
  undefined4 *local_620 [2];
  code *local_610;
  code *local_608;
  longlong *local_600 [2];
  code *local_5f0;
  code *local_5e8;
  float local_5e0;
  undefined4 uStack_5dc;
  undefined8 uStack_5d8;
  undefined1 *local_5d0;
  code *local_5c8;
  float local_5c0;
  undefined4 uStack_5bc;
  undefined8 uStack_5b8;
  undefined1 *local_5b0;
  code *local_5a8;
  undefined4 *local_5a0 [2];
  code *local_590;
  code *local_588;
  longlong *local_580 [2];
  code *local_570;
  code *local_568;
  float local_560;
  undefined4 uStack_55c;
  undefined8 uStack_558;
  undefined1 *local_550;
  code *local_548;
  float local_540;
  undefined4 uStack_53c;
  undefined8 uStack_538;
  undefined1 *local_530;
  code *local_528;
  float local_520;
  undefined4 uStack_51c;
  undefined8 uStack_518;
  undefined1 *local_510;
  code *local_508;
  undefined4 *local_500 [2];
  code *local_4f0;
  undefined1 *local_4e8;
  float *local_4e0 [2];
  undefined1 *local_4d0;
  undefined1 *local_4c8;
  float *local_4c0 [2];
  undefined1 *local_4b0;
  code *local_4a8;
  undefined1 local_4a0 [16];
  undefined8 local_490;
  undefined8 uStack_488;
  longlong local_480;
  undefined8 uStack_478;
  float local_470;
  char local_46c;
  undefined8 local_468;
  longlong **local_460;
  float *local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  float *local_438;
  undefined8 uStack_430;
  float *local_428;
  float *pfStack_420;
  float *local_418;
  float *pfStack_410;
  undefined8 local_408;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  float *local_3f8;
  undefined8 uStack_3f0;
  undefined **local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char local_3d0 [16];
  undefined **local_3c0;
  char *local_3b8;
  undefined4 local_3b0;
  char local_3a8 [16];
  undefined **local_398;
  char *local_390;
  undefined4 local_388;
  char local_380 [24];
  undefined **local_368;
  char *local_360;
  undefined4 local_358;
  char local_350 [72];
  undefined **local_308;
  char *local_300;
  undefined4 local_2f8;
  char local_2f0 [72];
  int local_2a8;
  undefined4 local_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 local_294;
  undefined8 local_290;
  undefined8 local_288;
  undefined4 local_280;
  undefined8 local_27c;
  undefined1 local_270 [200];
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined1 local_178 [144];
  ulonglong local_e8;
  
  fVar15 = DAT_180b26924;
  local_468 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_7f8;
  fVar39 = DAT_180b26e1c / *(float *)(DAT_180d91da8 + 0x2610);
  local_7b8[0] = param_2;
  if ((*(float *)(*(longlong *)(param_1 + 6) + 0x80) * _DAT_180b26e3c < fVar39) ||
     (fVar39 < *(float *)(*(longlong *)(param_1 + 6) + 0x80) * DAT_180b26de4)) {
    option_value_validate2();
  }
  if (*(int *)(DAT_180d95e50 + 0xe0) != 0) {
    DAT_180d00908 = (uint)param_1[0x411393] ^ 0x41c64e6d;
  }
  uVar17 = 0;
  local_6a8 = 0;
  if (param_1[0x46128c] != 0.0) {
    (**(code **)(DAT_180d9d970 + 0x268))(param_1[0x46128c]);
  }
  *(longlong *)(param_1 + 0x4118d6) = DAT_180d9d9c8;
  *(undefined8 *)(param_1 + 0x4118d8) = DAT_180d9d9c0;
  fVar36 = DAT_180b26804;
  _DAT_180d9d9b8 = (longlong)(local_7b8[0] * DAT_180b2752c);
  DAT_180d9d9c8 = DAT_180d9d9c8 + _DAT_180d9d9b8;
  _DAT_180cfe2bc = local_7b8[0];
  (**(code **)(DAT_180d9d970 + 0x298))(param_1[0x46128c]);
  lVar30 = DAT_180d91da8;
  fVar40 = local_7b8[0] * *(float *)(DAT_180d91da8 + 0x19d0);
  fVar39 = param_1[0x4610e5];
  if ((((fVar40 < fVar39) || (fVar44 = param_1[0x4610e6], fVar40 < fVar44)) ||
      (fVar40 < param_1[0x4610e7])) || (fVar40 < param_1[0x4610e8])) {
    fVar39 = fVar39 - fVar40;
    if (fVar39 <= 0.0) {
      fVar39 = 0.0;
    }
    param_1[0x4610e5] = fVar39;
    fVar44 = param_1[0x4610e6] - fVar40;
    if (fVar44 <= 0.0) {
      fVar44 = 0.0;
    }
    param_1[0x4610e6] = fVar44;
    fVar33 = param_1[0x4610e7] - fVar40;
    if (fVar33 <= 0.0) {
      fVar33 = 0.0;
    }
    param_1[0x4610e7] = fVar33;
    fVar40 = param_1[0x4610e8] - fVar40;
    if (fVar40 <= 0.0) {
      fVar40 = 0.0;
    }
    param_1[0x4610e8] = fVar40;
  }
  uVar20 = DAT_180b28980;
  fVar33 = 0.0;
  fVar40 = 0.0;
  if (*(char *)(DAT_180d91d58 + 0x2028) == '\0') {
    lVar24 = *(longlong *)(DAT_180d91d58 + 0x2018);
    if (((*(int *)(lVar24 + 100) != 4) && (*(int *)(lVar24 + 100) != 2)) ||
       ((int)*(float *)(DAT_180da4cb8 + 4) == 0)) {
      uVar3 = *(undefined8 *)(DAT_180d91d58 + 0x14ec);
      local_708._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
      local_708._0_4_ = (float)uVar3;
      fVar33 = (float)local_708 * DAT_180b27244;
      fVar40 = (float)((uint)(local_708._4_4_ * DAT_180b27244) ^ DAT_180b28980);
      local_708 = uVar3;
      goto LAB_1805c0c62;
    }
    fVar37 = *(float *)(lVar24 + 0x338);
    local_778 = *(float **)(lVar24 + 0x338);
    fVar38 = *(float *)(lVar24 + 0x340);
    uStack_770 = *(float **)(lVar24 + 0x340);
    if (((float)((uint)fVar37 & DAT_180b28950) < DAT_180b26ae4) ||
       (DAT_180b26ae4 < (float)((uint)fVar38 & DAT_180b28950))) {
      fVar33 = fVar38 * DAT_180b2773c;
      fVar40 = fVar37 * DAT_180b2773c;
      goto LAB_1805c0c62;
    }
LAB_1805c0c7a:
    if (fVar33 < 0.0) {
      fVar44 = fVar44 - fVar33;
      param_1[0x4610e6] = fVar44;
    }
  }
  else {
    if (((*(char *)(DAT_180d91dd0 + 0x160a) == '\0') &&
        (*(char *)(DAT_180d91dd0 + 0x1609) == '\x01')) ||
       ((fVar33 = (float)*(int *)(*(longlong *)(DAT_180d91d58 + 0x2010) + 0x6c),
        *(char *)(DAT_180d91dd0 + 0x160a) == '\0' && (*(char *)(DAT_180d91dd0 + 0x1609) == '\x01')))
       ) {
      fVar40 = 0.0;
    }
    else {
      fVar40 = (float)*(int *)(*(longlong *)(DAT_180d91d58 + 0x2010) + 0x70);
    }
LAB_1805c0c62:
    if (fVar33 <= 0.0) goto LAB_1805c0c7a;
    fVar39 = fVar39 + fVar33;
    param_1[0x4610e5] = fVar39;
  }
  if (fVar40 <= 0.0) {
    if (fVar40 < 0.0) {
      param_1[0x4610e8] = param_1[0x4610e8] - fVar40 * *(float *)(lVar30 + 0x18f0);
    }
  }
  else {
    param_1[0x4610e7] = fVar40 * *(float *)(lVar30 + 0x18f0) + param_1[0x4610e7];
  }
  fVar40 = *(float *)(lVar30 + 0x1960);
  if (fVar39 <= fVar40) {
    if (fVar40 < fVar44) {
      fVar33 = fVar40 / fVar44;
      fVar39 = fVar39 * fVar33;
      param_1[0x4610e5] = fVar39;
      param_1[0x4610e6] = fVar40;
      fVar44 = fVar40;
      goto LAB_1805c0d29;
    }
  }
  else {
    fVar33 = fVar40 / fVar39;
    param_1[0x4610e6] = fVar44 * fVar33;
    param_1[0x4610e5] = fVar40;
    fVar39 = fVar40;
    fVar44 = fVar44 * fVar33;
LAB_1805c0d29:
    param_1[0x4610e8] = fVar33 * param_1[0x4610e8];
    param_1[0x4610e7] = fVar33 * param_1[0x4610e7];
  }
  fVar33 = param_1[0x4610e7];
  if (fVar33 <= fVar40) {
    if (fVar40 < param_1[0x4610e8]) {
      fVar37 = fVar40 / param_1[0x4610e8];
      param_1[0x4610e7] = fVar33 * fVar37;
      param_1[0x4610e8] = fVar40;
      goto LAB_1805c0dc0;
    }
  }
  else {
    fVar37 = fVar40 / fVar33;
    param_1[0x4610e8] = fVar37 * param_1[0x4610e8];
    param_1[0x4610e7] = fVar40;
LAB_1805c0dc0:
    param_1[0x4610e6] = fVar44 * fVar37;
    param_1[0x4610e5] = fVar39 * fVar37;
  }
  *(bool *)(param_1 + 0x33) = local_7b8[0] == 0.0;
  lVar30 = DAT_180d91cf0;
  fVar40 = (float)(*(double *)(DAT_180d91cf0 + 0xf8) * _DAT_180b26c50 +
                  (double)(param_1[0x4612ce] * _DAT_180b26dc8));
  param_1[0x4612ce] = fVar40;
  fVar39 = DAT_180b26e1c;
  if (_DAT_180b26990 <= fVar40) {
    if (fVar40 <= DAT_180b26998) {
      fVar40 = 0.0;
    }
    else {
      fVar40 = local_7b8[0] * DAT_180b27614;
    }
  }
  else {
    fVar40 = local_7b8[0] * DAT_180b26ad8;
  }
  fVar40 = *(float *)(lVar30 + 0x194) + fVar40;
  fVar44 = fVar15;
  if ((fVar15 <= fVar40) && (fVar44 = fVar40, DAT_180b26e1c <= fVar40)) {
    fVar44 = DAT_180b26e1c;
  }
  *(float *)(lVar30 + 0x194) = fVar44;
  scene_worker_thread_join(*(undefined8 *)(param_1 + 6));
  if ((*(char *)((longlong)param_1 + 0x10447e1) != '\0') && (0.0 < local_7b8[0])) {
    lVar30 = *(longlong *)(param_1 + 6);
    local_7d8 = (float *)CONCAT44(local_7d8._4_4_,*(undefined4 *)(lVar30 + 0x40ae8));
    (**(code **)(**(longlong **)(lVar30 + 0x588) + 0xd0))
              (*(longlong **)(lVar30 + 0x588),lVar30,*(undefined1 *)(lVar30 + 0x2d9a),local_7b8[0]);
  }
  FUN_1805cb130(param_1);
  fVar40 = local_7b8[0];
  if ((float)((&DAT_180d9d9c0)[(int)param_1[0x411234]] - *(longlong *)(param_1 + 0x411232)) * fVar36
      < 0.0) {
    *(undefined1 *)(param_1 + 0x4612cd) = 1;
  }
  lVar30 = DAT_180da4e18;
  dVar45 = (double)local_7b8[0] * _DAT_180b26f80;
  dVar1 = *(double *)(DAT_180da4e18 + 0x10);
  dVar42 = (dVar1 - *(double *)(DAT_180da4e18 + 0x28)) * dVar45 + *(double *)(DAT_180da4e18 + 0x28);
  *(double *)(DAT_180da4e18 + 0x28) = dVar42;
  dVar43 = (dVar1 - *(double *)(lVar30 + 0x30)) * dVar45 + *(double *)(lVar30 + 0x30);
  *(double *)(lVar30 + 0x30) = dVar43;
  *(double *)(lVar30 + 0x18) =
       ((dVar42 + dVar1) * DAT_180b26fb8 - *(double *)(lVar30 + 0x18)) * dVar45 +
       *(double *)(lVar30 + 0x18);
  *(double *)(lVar30 + 0x20) =
       ((dVar43 + dVar1) * DAT_180b26fb8 - *(double *)(lVar30 + 0x20)) * dVar45 +
       *(double *)(lVar30 + 0x20);
  uVar34 = FUN_1806e1e80(DAT_180da4e38);
  if ((DAT_180da4e00 != '\0') && (0.0 < fVar40)) {
    if (DAT_180da4d60 != 0) {
      uVar17 = *(undefined8 *)(DAT_180da4d60 + 0x18);
    }
    scene_events_update_parameter(uVar34,uVar17);
    DAT_180da4e00 = '\0';
  }
  if ((DAT_180da11d4 == 1) || (local_7b0 = '\0', DAT_180da11d4 == 4)) {
    local_7b0 = '\x01';
  }
  pfVar21 = param_1 + 0x40de4e;
  FUN_1805d22b0(param_1,pfVar21,param_1 + 0x40ee48,param_1 + 0x40fe42);
  if (*(char *)(param_1 + 0x40ee47) == '\0') {
    uVar32 = *(longlong *)(param_1 + 0x40ee40) - *(longlong *)(param_1 + 0x40ee3e) >> 3;
  }
  else {
    uVar32 = (ulonglong)(uint)param_1[0x40ee46];
  }
  local_6f8 = local_600;
  uStack_6c0 = local_7b8;
  local_6b8 = &local_7b0;
  local_5f0 = FUN_1805de200;
  local_5e8 = FUN_1805de0f0;
  local_6c8 = param_1;
  local_600[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
  *(undefined4 *)local_600[0] = (undefined4)local_6c8;
  *(undefined4 *)((longlong)local_600[0] + 4) = local_6c8._4_4_;
  *(undefined4 *)(local_600[0] + 1) = (undefined4)uStack_6c0;
  *(undefined4 *)((longlong)local_600[0] + 0xc) = uStack_6c0._4_4_;
  local_600[0][2] = (longlong)local_6b8;
  local_7d0 = (float **)local_600;
  local_7d8 = (float *)0xffffffffffffffff;
  FUN_1801f1f90((undefined4)local_6c8,0,uVar32 & 0xffffffff,0x10);
  if (local_7b8[0] <= 0.0) {
LAB_1805c25cd:
    FUN_1805ad730(param_1 + 8);
    LOCK();
    *(undefined4 *)
     ((longlong)*(int *)(*(longlong *)(param_1 + 6) + 0x40978) * 0x16808 + 0x2a170 +
     *(longlong *)(param_1 + 6)) = 0;
    UNLOCK();
  }
  else {
    FUN_1805caee0(param_1);
    fVar40 = param_1[0x46128e];
    if ((int)fVar40 < 0) {
      fVar40 = -NAN;
    }
    else if (-1 < (int)param_1[(longlong)(int)fVar40 * 0x318 + 0xcab]) {
      fVar40 = param_1[(longlong)(int)fVar40 * 0x318 + 0xcab];
    }
    if (*(char *)(param_1 + 0x40fe41) == '\0') {
      fVar44 = (float)(*(longlong *)(param_1 + 0x40fe3a) - *(longlong *)(param_1 + 0x40fe38) >> 3);
    }
    else {
      fVar44 = param_1[0x40fe40];
    }
    if (0 < (int)fVar44) {
      lVar30 = 0;
      uVar32 = (ulonglong)(uint)fVar44;
      do {
        pfVar16 = param_1 + 0x40ee48;
        if (*(char *)(param_1 + 0x40fe41) == '\0') {
          pfVar16 = *(float **)(param_1 + 0x40fe38);
        }
        FUN_1805f0d00(*(undefined8 *)(lVar30 + (longlong)pfVar16));
        lVar30 = lVar30 + 8;
        uVar32 = uVar32 - 1;
      } while (uVar32 != 0);
    }
    if (*(char *)(param_1 + 0x410e3b) == '\0') {
      fVar44 = (float)(*(longlong *)(param_1 + 0x410e34) - *(longlong *)(param_1 + 0x410e32) >> 3);
    }
    else {
      fVar44 = param_1[0x410e3a];
    }
    if (0 < (int)fVar44) {
      lVar30 = 0;
      uVar32 = (ulonglong)(uint)fVar44;
      do {
        pfVar16 = param_1 + 0x40fe42;
        if (*(char *)(param_1 + 0x410e3b) == '\0') {
          pfVar16 = *(float **)(param_1 + 0x410e32);
        }
        FUN_1805f0d00(*(undefined8 *)(lVar30 + (longlong)pfVar16));
        lVar30 = lVar30 + 8;
        uVar32 = uVar32 - 1;
      } while (uVar32 != 0);
    }
    FUN_1805d22b0(param_1,pfVar21,param_1 + 0x40ee48,param_1 + 0x40fe42);
    local_738[0] = local_7b8[0];
    uVar32 = 0;
    LOCK();
    local_710 = 0;
    UNLOCK();
    local_718 = crash_write_dump(DAT_180d9d9a8,0x3fc0,0x10,0x27);
    if (*(char *)(param_1 + 0x40ee47) == '\0') {
      fVar44 = (float)(*(longlong *)(param_1 + 0x40ee40) - *(longlong *)(param_1 + 0x40ee3e) >> 3);
    }
    else {
      fVar44 = param_1[0x40ee46];
    }
    local_798 = (float **)local_620;
    local_768 = local_738;
    plStack_760 = &local_718;
    local_610 = FUN_1805dccc0;
    local_608 = FUN_1805dcc00;
    local_778 = pfVar21;
    uStack_770 = param_1;
    local_620[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    *local_620[0] = (undefined4)local_778;
    local_620[0][1] = local_778._4_4_;
    local_620[0][2] = (undefined4)uStack_770;
    local_620[0][3] = uStack_770._4_4_;
    *(float **)(local_620[0] + 4) = local_768;
    *(longlong **)(local_620[0] + 6) = plStack_760;
    local_7d0 = (float **)local_620;
    local_7d8 = (float *)0xffffffffffffffff;
    FUN_1801f1f90((undefined4)local_778,0,fVar44,0x40);
    lVar30 = (longlong)local_710;
    uVar26 = uVar32;
    if (0 < local_710) {
      do {
        lVar24 = *(longlong *)(local_718 + uVar26 * 8);
        if (((*(int *)(lVar24 + 0x560) == 1) &&
            ((*(uint *)(*(longlong *)(lVar24 + 0x20) + 8) >> 0xe & 1) != 0)) &&
           (*(int *)(lVar24 + 0x55c) < 0)) {
          FUN_180604fe0();
        }
        uVar26 = uVar26 + 1;
      } while ((longlong)uVar26 < lVar30);
    }
    if (local_718 != 0) {
      FUN_18074b280();
    }
    local_718 = 0;
    local_730[0] = local_7b8[0];
    if (*(char *)(param_1 + 0x40ee47) == '\0') {
      fVar44 = (float)(*(longlong *)(param_1 + 0x40ee40) - *(longlong *)(param_1 + 0x40ee3e) >> 3);
    }
    else {
      fVar44 = param_1[0x40ee46];
    }
    local_798 = (float **)&local_5e0;
    pfStack_7a0 = local_730;
    local_5d0 = &LAB_1805dd4a0;
    local_5c8 = FUN_1805dd400;
    local_7a8._0_4_ = SUB84(param_1,0);
    fVar33 = (float)local_7a8;
    local_7a8._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
    uVar34 = local_7a8._4_4_;
    local_5e0 = (float)local_7a8;
    uStack_5dc = local_7a8._4_4_;
    local_7d0 = (float **)&local_5e0;
    local_7d8 = (float *)0xffffffffffffffff;
    local_7a8 = param_1;
    uStack_5d8 = pfStack_7a0;
    FUN_1801f1f90(local_7d0,0,fVar44,0x10);
    if (*(char *)(param_1 + 0x40ee47) == '\0') {
      fVar44 = (float)(*(longlong *)(param_1 + 0x40ee40) - *(longlong *)(param_1 + 0x40ee3e) >> 3);
    }
    else {
      fVar44 = param_1[0x40ee46];
    }
    if (0 < (int)fVar44) {
      uVar28 = (ulonglong)(uint)fVar44;
      uVar26 = uVar32;
      do {
        pfVar16 = pfVar21;
        if (*(char *)(param_1 + 0x40ee47) == '\0') {
          pfVar16 = *(float **)(param_1 + 0x40ee3e);
        }
        lVar30 = (longlong)*(int *)(*(longlong *)(uVar26 + (longlong)pfVar16) + 0x10);
        if ((*(char *)(lVar30 * 0x230 + 0xc58919 + (longlong)param_1) != '\0') &&
           (-1 < *(int *)(*(longlong *)(param_1 + lVar30 * 0x8c + 0x316252) + 0x10))) {
          if (param_1[lVar30 * 0xb2 + 0x35c1e6] <= 0.0) {
            if (param_1[lVar30 * 0x8c + 0x316248] != 2.8026e-45) {
              (**(code **)(**(longlong **)(param_1 + 0x4610e2) + 0x18))
                        (*(longlong **)(param_1 + 0x4610e2),
                         param_1 + (longlong)(int)param_1[lVar30 * 0x8c + 0x3161db] * 0x318 + 0xb54)
              ;
            }
          }
          else {
            (**(code **)(**(longlong **)(param_1 + 0x4610e2) + 0x10))
                      (*(longlong **)(param_1 + 0x4610e2),
                       param_1 + (longlong)(int)param_1[lVar30 * 0x8c + 0x3161db] * 0x318 + 0xb54,
                       param_1 + lVar30 * 0xb2 + 0x35c1d0);
          }
        }
        uVar26 = uVar26 + 8;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
    }
    (**(code **)(**(longlong **)(param_1 + 0x4610e2) + 0x20))();
    if (*(char *)(param_1 + 0x411215) != '\0') {
      param_1[0x411212] = 0.0;
      param_1[0x411213] = 0.0;
      param_1[0x411214] = 0.0;
      *(undefined1 *)(param_1 + 0x411215) = 1;
      fVar44 = param_1[0x18b691];
      if (0 < (int)fVar44) {
        pfVar21 = param_1 + 0xb58;
        uVar26 = uVar32;
        do {
          if (-1 < (int)*pfVar21) goto LAB_1805c153e;
          uVar32 = (ulonglong)((int)uVar32 + 1);
          uVar26 = uVar26 + 1;
          pfVar21 = pfVar21 + 0x318;
        } while ((longlong)uVar26 < (longlong)(int)fVar44);
      }
      uVar32 = (ulonglong)(uint)fVar44;
LAB_1805c153e:
      if ((int)uVar32 < (int)fVar44) {
        fVar37 = param_1[0x411212];
        do {
          lVar24 = (longlong)(int)uVar32;
          lVar30 = *(longlong *)(param_1 + lVar24 * 0x318 + 0xb5c);
          if (((uint)param_1[lVar24 * 0x318 + 0xcad] & 0x800) == 0) {
            if (0.0 < *(float *)(lVar30 + 0x1d0)) {
              fVar41 = *(float *)(lVar30 + 0x1d8) * *(float *)(lVar30 + 0x1d8) +
                       *(float *)(lVar30 + 0x1d4) * *(float *)(lVar30 + 0x1d4);
              fVar38 = *(float *)(lVar30 + 0x1e4) * *(float *)(lVar30 + 0x1e4) +
                       *(float *)(lVar30 + 0x1e8) * *(float *)(lVar30 + 0x1e8);
              if (fVar38 <= fVar41) {
                fVar38 = fVar41;
              }
              fVar41 = SQRT(fVar38) + *(float *)(lVar30 + 0x1d0);
              fVar38 = param_1[0x411214];
              if (param_1[0x411214] <= fVar41) {
                fVar38 = fVar41;
              }
              param_1[0x411214] = fVar38;
            }
          }
          else {
            fVar38 = *(float *)(lVar30 + 0x1d0);
            if (*(float *)(lVar30 + 0x1d0) <= param_1[0x411213]) {
              fVar38 = param_1[0x411213];
            }
            param_1[0x411213] = fVar38;
          }
          fVar38 = *(float *)(*(longlong *)(param_1 + lVar24 * 0x318 + 0xd74) + 0x8d0);
          if (*(float *)(*(longlong *)(param_1 + lVar24 * 0x318 + 0xd74) + 0x8d0) <= fVar37) {
            fVar38 = fVar37;
          }
          param_1[0x411212] = fVar38;
          uVar14 = (uint)*(short *)((longlong)param_1 + lVar24 * 2 + 0x62ca50);
          uVar32 = (ulonglong)uVar14;
          fVar37 = fVar38;
        } while ((int)uVar14 < (int)fVar44);
      }
      *(undefined1 *)(param_1 + 0x411215) = 0;
    }
    local_728[0] = local_7b8[0];
    if (*(char *)(param_1 + 0x40ee47) == '\0') {
      fVar44 = (float)(*(longlong *)(param_1 + 0x40ee40) - *(longlong *)(param_1 + 0x40ee3e) >> 3);
    }
    else {
      fVar44 = param_1[0x40ee46];
    }
    local_798 = (float **)&local_5c0;
    pfStack_7a0 = local_728;
    local_5b0 = &LAB_1805dd3c0;
    local_5a8 = FUN_1805dd2f0;
    local_5c0 = fVar33;
    uStack_5bc = uVar34;
    local_7d0 = (float **)&local_5c0;
    local_7d8 = (float *)0xffffffffffffffff;
    local_7a8 = param_1;
    uStack_5b8 = pfStack_7a0;
    FUN_1801f1f90(local_7d0,0,fVar44,0x10);
    if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    *(undefined1 *)(param_1 + 0x4118d4) = uVar11;
    if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    *(undefined1 *)((longlong)param_1 + 0x1046351) = uVar11;
    local_7c8 = (uint *)CONCAT44(local_7c8._4_4_,param_1[0x18b691]);
    local_7d0 = (float **)0x0;
    local_7d8 = param_1 + 0x35c172;
    FUN_180689fb0(param_1 + 0x4113b2);
    if (local_7b0 == '\0') {
      local_798 = (float **)CONCAT44(local_798._4_4_,param_1[0x411454]);
      uVar32 = 0;
      local_7a8 = (float *)((ulonglong)local_7a8 & 0xffffffff00000000);
      if (0 < (int)param_1[0x411454]) {
        local_6e4 = 0x7f7fffff;
        do {
          puVar31 = (uint *)(*(longlong *)(param_1 + (uVar32 >> 6) * 2 + 0x411456) +
                            (ulonglong)(uint)((int)uVar32 + (int)(uVar32 >> 6) * -0x40) * 0x24);
          lVar30 = (longlong)(short)puVar31[8];
          sVar2 = *(short *)((longlong)puVar31 + 0x22);
          local_7d8 = param_1 + lVar30 * 0xb2 + 0x35c172;
          local_7d0 = (float **)(param_1 + (longlong)sVar2 * 0xb2 + 0x35c172);
          local_7c8 = puVar31;
          local_7c0 = puVar31 + 4;
          FUN_18068b740(lVar30,param_1,param_1 + lVar30 * 0x8c + 0x3161d4,
                        param_1 + (longlong)sVar2 * 0x8c + 0x3161d4);
          local_6e8 = puVar31[2] ^ uVar20;
          local_6ec = puVar31[1] ^ uVar20;
          local_6f0 = *puVar31 ^ uVar20;
          local_7c8 = &local_6f0;
          local_7d8 = param_1 + (longlong)sVar2 * 0xb2 + 0x35c172;
          local_7d0 = (float **)(param_1 + lVar30 * 0xb2 + 0x35c172);
          local_7c0 = puVar31 + 4;
          FUN_18068b740(local_6f0,param_1,param_1 + (longlong)sVar2 * 0x8c + 0x3161d4,
                        param_1 + lVar30 * 0x8c + 0x3161d4);
          uVar14 = (int)(float)local_7a8 + 1;
          uVar32 = (ulonglong)uVar14;
          local_7a8 = (float *)CONCAT44(local_7a8._4_4_,uVar14);
        } while ((int)uVar14 < (int)local_798);
      }
      LOCK();
      param_1[0x411454] = 0.0;
      UNLOCK();
    }
    else {
      local_7d0 = (float **)CONCAT44(local_7d0._4_4_,fVar40);
      local_7d8 = (float *)0x0;
      FUN_18068bf20(param_1 + 0x4113b2,param_1,param_1 + 0x3161d4,param_1 + 0x35c172);
    }
    uVar32 = 0;
    uVar20 = 0;
    LOCK();
    local_740 = 0;
    UNLOCK();
    local_748 = crash_write_dump(DAT_180d9d9a8,0x3fc0,0x10,0x27);
    if (*(char *)(param_1 + 0x40fe41) == '\0') {
      fVar40 = (float)(*(longlong *)(param_1 + 0x40fe3a) - *(longlong *)(param_1 + 0x40fe38) >> 3);
    }
    else {
      fVar40 = param_1[0x40fe40];
    }
    local_798 = (float **)local_5a0;
    uStack_770 = local_7b8;
    local_768 = (float *)&local_748;
    local_590 = FUN_1805de010;
    local_588 = FUN_1805ddf20;
    local_778 = param_1;
    local_5a0[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
    *local_5a0[0] = (undefined4)local_778;
    local_5a0[0][1] = local_778._4_4_;
    local_5a0[0][2] = (undefined4)uStack_770;
    local_5a0[0][3] = uStack_770._4_4_;
    *(float **)(local_5a0[0] + 4) = local_768;
    local_7d0 = (float **)local_5a0;
    local_7d8 = (float *)0xffffffffffffffff;
    FUN_1801f1f90((undefined4)local_778,0,fVar40,0x10);
    if (*(char *)(param_1 + 0x410e3b) == '\0') {
      fVar40 = (float)(*(longlong *)(param_1 + 0x410e34) - *(longlong *)(param_1 + 0x410e32) >> 3);
    }
    else {
      fVar40 = param_1[0x410e3a];
    }
    local_798 = (float **)local_580;
    uStack_770 = local_7b8;
    local_768 = (float *)&local_748;
    local_570 = FUN_1805dde40;
    local_568 = FUN_1805ddd30;
    local_778 = param_1;
    local_580[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
    *(undefined4 *)local_580[0] = (undefined4)local_778;
    *(undefined4 *)((longlong)local_580[0] + 4) = local_778._4_4_;
    *(undefined4 *)(local_580[0] + 1) = (undefined4)uStack_770;
    *(undefined4 *)((longlong)local_580[0] + 0xc) = uStack_770._4_4_;
    local_580[0][2] = (longlong)local_768;
    local_7d0 = (float **)local_580;
    local_7d8 = (float *)0xffffffffffffffff;
    FUN_1801f1f90((undefined4)local_778,0,fVar40,0x10);
    lVar30 = (longlong)local_740;
    uVar26 = uVar32;
    if (0 < local_740) {
      do {
        lVar24 = *(longlong *)(local_748 + uVar26 * 8);
        lVar29 = *(longlong *)(lVar24 + 0x20);
        if (0.0 < *(float *)(lVar29 + 0xd8)) {
          FUN_1806019a0(lVar24,lVar29 + 0xb0,*(undefined8 *)(lVar29 + 200));
        }
        uVar26 = uVar26 + 1;
      } while ((longlong)uVar26 < lVar30);
    }
    if (local_748 != 0) {
      FUN_18074b280();
    }
    local_748 = 0;
    if (local_7b8[0] <= 0.0) goto LAB_1805c25cd;
    if (((DAT_180da11d4 - 2U & 0xfffffffc) != 0) || (local_7af[0] = 1, DAT_180da11d4 == 4)) {
      local_7af[0] = 0;
    }
    if (*(char *)(param_1 + 0x40ee47) == '\0') {
      fVar40 = (float)(*(longlong *)(param_1 + 0x40ee40) - *(longlong *)(param_1 + 0x40ee3e) >> 3);
    }
    else {
      fVar40 = param_1[0x40ee46];
    }
    local_798 = (float **)&local_560;
    pfStack_7a0 = local_7b8;
    local_550 = &LAB_1805ddcf0;
    local_548 = FUN_1805ddc80;
    local_560 = fVar33;
    uStack_55c = uVar34;
    local_7d0 = (float **)&local_560;
    local_7d8 = (float *)0xffffffffffffffff;
    local_7a8 = param_1;
    uStack_558 = pfStack_7a0;
    FUN_1801f1f90(DAT_180da11d4,0,fVar40,1);
    LOCK();
    param_1[0x410e68] = 0.0;
    UNLOCK();
    local_798 = (float **)&local_540;
    pfStack_7a0 = local_7b8;
    local_530 = &LAB_1805ddc40;
    local_528 = FUN_1805ddb90;
    local_540 = fVar33;
    uStack_53c = uVar34;
    if (*(char *)(param_1 + 0x40fe41) == '\0') {
      fVar44 = (float)(*(longlong *)(param_1 + 0x40fe3a) - *(longlong *)(param_1 + 0x40fe38) >> 3);
    }
    else {
      fVar44 = param_1[0x40fe40];
    }
    local_7d0 = (float **)&local_540;
    local_7d8 = (float *)0xffffffffffffffff;
    local_7a8 = param_1;
    uStack_538 = pfStack_7a0;
    FUN_1801f1f90(local_7d0,0,fVar44,1);
    local_798 = (float **)&local_520;
    pfStack_7a0 = local_7b8;
    local_510 = &LAB_1805ddb50;
    local_508 = FUN_1805ddaa0;
    local_520 = fVar33;
    uStack_51c = uVar34;
    if (*(char *)(param_1 + 0x410e3b) == '\0') {
      fVar44 = (float)(*(longlong *)(param_1 + 0x410e34) - *(longlong *)(param_1 + 0x410e32) >> 3);
    }
    else {
      fVar44 = param_1[0x410e3a];
    }
    local_7d0 = (float **)&local_520;
    local_7d8 = (float *)0xffffffffffffffff;
    local_7a8 = param_1;
    uStack_518 = pfStack_7a0;
    FUN_1801f1f90(local_7d0,0,fVar44,1);
    local_798 = (float **)local_500;
    uStack_770 = local_7b8;
    local_768 = (float *)local_7af;
    local_4f0 = FUN_1805dd9c0;
    local_4e8 = &LAB_1805dd9b0;
    local_778 = param_1;
    local_500[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
    *local_500[0] = (undefined4)local_778;
    local_500[0][1] = local_778._4_4_;
    local_500[0][2] = (undefined4)uStack_770;
    local_500[0][3] = uStack_770._4_4_;
    *(float **)(local_500[0] + 4) = local_768;
    local_7d0 = (float **)local_500;
    local_7d8 = (float *)0xffffffffffffffff;
    uVar35 = FUN_1801f1f90((undefined4)local_778,0,fVar40,1);
    pfVar21 = param_1 + 0x410f88;
    fVar44 = *pfVar21;
    uVar26 = uVar32;
    if (0 < (int)fVar44) {
      do {
        local_798 = (float **)
                    (*(longlong *)(param_1 + (uVar26 >> 4) * 2 + 0x410f8a) +
                    (longlong)((int)uVar26 + (int)(uVar26 >> 4) * -0x10) * 0x50);
        if (*local_798 != (float *)0x0) {
          uVar35 = FUN_18074b280();
        }
        uVar14 = (int)uVar26 + 1;
        uVar26 = (ulonglong)uVar14;
      } while ((int)uVar14 < (int)fVar44);
    }
    LOCK();
    *pfVar21 = 0.0;
    UNLOCK();
    local_798 = local_4e0;
    local_4d0 = &LAB_1805dd970;
    local_4c8 = &LAB_1805dd960;
    local_7d0 = local_4e0;
    local_7d8 = (float *)0xffffffffffffffff;
    local_4e0[0] = param_1;
    uVar35 = FUN_1801f1f90(uVar35,0,param_1[0x410e68],1);
    local_798 = local_4c0;
    local_4b0 = &LAB_1805dd920;
    local_4a8 = FUN_1805dd7e0;
    local_7d0 = local_4c0;
    local_7d8 = (float *)0xffffffffffffffff;
    local_4c0[0] = param_1;
    FUN_1801f1f90(uVar35,0,fVar40,2);
    fVar40 = *pfVar21;
    local_758._8_4_ = 0;
    local_758._0_8_ = pfVar21;
    local_788 = (longlong **)pfVar21;
    fStack_780 = fVar40;
    fVar44 = fVar40;
    uVar26 = uVar32;
    if (fVar40 != 0.0) {
      for (; fVar44 != 0.0; fVar44 = (float)((int)fVar44 >> 1)) {
        uVar20 = (int)uVar26 + 1;
        uVar26 = (ulonglong)uVar20;
      }
      uVar17 = CONCAT44(uStack_77c,fVar40);
      pfVar16 = stack0xfffffffffffff8b0;
      pfStack_420 = stack0xfffffffffffff8b0;
      local_458 = pfVar21;
      uStack_450 = uVar17;
      local_428 = pfVar21;
      FUN_1805deae0(&local_428,&local_458,(longlong)(int)(uVar20 - 1) * 2);
      if ((int)fVar40 < 0x1d) {
        uStack_6c0 = pfVar16;
        local_6c8 = pfVar21;
        local_438 = pfVar21;
        uStack_430 = uVar17;
        FUN_1805ded90(&local_6c8,&local_438);
      }
      else {
        fStack_780 = 3.92364e-44;
        uStack_400 = 0x1c;
        uStack_3fc = uStack_77c;
        pfStack_410 = pfVar16;
        local_788 = (longlong **)pfVar21;
        local_418 = pfVar21;
        local_408 = pfVar21;
        FUN_1805ded90(&local_418,&local_408);
        fStack_780 = 3.92364e-44;
        uStack_440 = 0x1c;
        uStack_43c = uStack_77c;
        local_788 = (longlong **)pfVar21;
        local_3f8 = pfVar21;
        uStack_3f0 = uVar17;
        local_448 = pfVar21;
        FUN_1805dc4f0(&local_448,&local_3f8);
      }
    }
    fVar40 = *pfVar21;
    uVar26 = uVar32;
    if (0 < (int)fVar40) {
      do {
        if (*(char *)(*(longlong *)(param_1 + (uVar26 >> 4) * 2 + 0x410f8a) +
                      (ulonglong)(uint)((int)uVar26 + (int)(uVar26 >> 4) * -0x10) * 0x50 + 0x48) ==
            '\0') {
          FUN_1806834d0();
        }
        else {
          FUN_180682b10();
        }
        uVar20 = (int)uVar26 + 1;
        uVar26 = (ulonglong)uVar20;
      } while ((int)uVar20 < (int)fVar40);
    }
    if ((*(longlong *)(param_1 + 0x24) - *(longlong *)(param_1 + 0x22)) / 0x28 != 0) {
      fVar40 = local_7b8[0] * DAT_180b269f0;
      uVar26 = uVar32;
      uVar28 = uVar32;
      do {
        pauVar4 = *(undefined1 (**) [16])(uVar26 + 0x10 + *(longlong *)(param_1 + 0x22));
        pfVar21 = *(float **)(uVar26 + 0x18 + *(longlong *)(param_1 + 0x22));
        fVar37 = (pfVar21[4] - *(float *)pauVar4[1]) * fVar40 + *(float *)pauVar4[1];
        fVar44 = (pfVar21[5] - *(float *)(pauVar4[1] + 4)) * fVar40 + *(float *)(pauVar4[1] + 4);
        fStack_780 = (pfVar21[6] - *(float *)(pauVar4[1] + 8)) * fVar40 + *(float *)(pauVar4[1] + 8)
        ;
        local_788 = (longlong **)CONCAT44(fVar44,fVar37);
        *(float *)pauVar4[1] = fVar37;
        *(float *)(pauVar4[1] + 4) = fVar44;
        *(float *)(pauVar4[1] + 8) = fStack_780;
        *(undefined4 *)(pauVar4[1] + 0xc) = uStack_77c;
        local_758._4_4_ =
             (pfVar21[1] - *(float *)(*pauVar4 + 4)) * fVar40 + *(float *)(*pauVar4 + 4);
        local_758._0_4_ = (*pfVar21 - *(float *)*pauVar4) * fVar40 + *(float *)*pauVar4;
        local_758._8_4_ =
             (pfVar21[2] - *(float *)(*pauVar4 + 8)) * fVar40 + *(float *)(*pauVar4 + 8);
        *pauVar4 = _local_758;
        pfVar21[0xc] = 0.0;
        pfVar21[0] = 0.0;
        pfVar21[1] = 0.0;
        pfVar21[2] = 0.0;
        pfVar21[3] = 0.0;
        pfVar21[4] = 0.0;
        pfVar21[5] = 0.0;
        pfVar21[6] = 0.0;
        pfVar21[7] = 0.0;
        pfVar21[8] = 0.0;
        pfVar21[9] = 0.0;
        pfVar21[10] = 0.0;
        pfVar21[0xb] = 0.0;
        uVar20 = (int)uVar28 + 1;
        uVar28 = (ulonglong)uVar20;
        uVar26 = uVar26 + 0x28;
      } while ((ulonglong)(longlong)(int)uVar20 <
               (ulonglong)((*(longlong *)(param_1 + 0x24) - *(longlong *)(param_1 + 0x22)) / 0x28));
    }
    local_2a8 = -1;
    local_2a4 = DAT_180ae2660;
    uStack_2a0 = DAT_180ae2664;
    uStack_29c = DAT_180ae2668;
    uStack_298 = _UNK_180ae266c;
    local_294 = 1;
    local_290 = 0;
    local_288 = 0;
    local_280 = 0;
    local_27c = 0x3f800000;
    FUN_1801f2940(local_270);
    while( true ) {
      cVar12 = FUN_1805db140(param_1 + 0x4610f8,&local_2a8);
      if (cVar12 == '\0') break;
      if (-1 < local_2a8) {
        FUN_180620440(&DAT_180da4e00,&local_2a8,local_270,0);
      }
    }
    local_788 = (longlong **)local_270;
    _eh_vector_destructor_iterator_(local_270,0x30,4,varstring_destroy);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = stack0xfffffffffffff8b0;
    _local_758 = auVar7 << 0x40;
    while( true ) {
      cVar12 = FUN_1805db370(param_1 + 0x4611b8,local_758);
      if (cVar12 == '\0') break;
      if ((*(longlong *)(local_758._0_8_ + 0x880) != 0) &&
         (*(char *)(*(longlong *)(local_758._0_8_ + 0x880) + 0x8ce) != '\0')) {
        FUN_180611a10();
      }
    }
    uVar17 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_788 = (longlong **)&local_680;
    pfStack_790 = local_7b8;
    local_670 = &LAB_1805dd7a0;
    local_668 = &LAB_1805dd780;
    local_680 = fVar33;
    uStack_67c = uVar34;
    local_798 = (float **)param_1;
    uStack_678 = pfStack_790;
    ppfVar18 = (float **)simple_task_construct(uVar17,&local_680);
    puVar9 = &local_788;
    local_798 = ppfVar18;
    pplVar10 = (longlong **)ppfVar18;
    local_460 = (longlong **)ppfVar18;
    uVar17 = DAT_180d8dce8;
    if (ppfVar18 != (float **)0x0) {
      (**(code **)((longlong)*ppfVar18 + 0x28))(ppfVar18);
      uVar17 = DAT_180d8dce8;
      local_7a8 = (float *)&local_788;
      local_788 = (longlong **)ppfVar18;
      (**(code **)((longlong)*ppfVar18 + 0x28))(ppfVar18);
      puVar9 = (undefined8 *)local_7a8;
      pplVar10 = local_788;
    }
    local_788 = pplVar10;
    local_7a8 = (float *)puVar9;
    thread_pool_submit_task(uVar17,&local_788);
    lVar30 = *(longlong *)(*(longlong *)(param_1 + 6) + 0x4c8);
    local_720 = (longlong **)ppfVar18;
    if (ppfVar18 != (float **)0x0) {
      (**(code **)((longlong)*ppfVar18 + 0x28))(ppfVar18);
    }
    vector_push_back_pointer_move(lVar30 + 0x398,&local_720);
    if (local_720 != (longlong **)0x0) {
      (*(code *)(*local_720)[7])();
    }
    plVar23 = *(longlong **)(param_1 + 0x46128a);
    uVar26 = (plVar23[1] - *plVar23) / 0xb0;
    iVar27 = (int)uVar26;
    if (0 < iVar27) {
      uVar26 = uVar26 & 0xffffffff;
      do {
        FUN_18068f790(*plVar23 + uVar32);
        uVar32 = uVar32 + 0xb0;
        uVar26 = uVar26 - 1;
      } while (uVar26 != 0);
    }
    iVar27 = iVar27 + -1;
    if (-1 < iVar27) {
      lVar24 = (longlong)iVar27 * 0xb0;
      lVar30 = lVar24;
      do {
        if ((*(byte *)(*plVar23 + 0x41 + lVar24) & 0x20) == 0) {
          FUN_18068d680(*plVar23 + lVar30,plVar23[1] + -0xb0);
          plVar23[1] = plVar23[1] + -0xb0;
          FUN_1805dc9f0(plVar23[1]);
        }
        lVar30 = lVar30 + -0xb0;
        lVar24 = lVar24 + -0xb0;
        iVar27 = iVar27 + -1;
      } while (-1 < iVar27);
    }
    if ((*(char *)((longlong)param_1 + 0x10447e1) != '\0') && (0.0 < local_7b8[0])) {
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 6) + 0x588) + 0xd8))();
    }
    scene_update(*(undefined8 *)(param_1 + 6));
    local_7a8 = (float *)&local_660;
    uStack_770 = local_7b8;
    local_650 = &LAB_1805dd740;
    local_648 = FUN_1805dd580;
    local_660._0_4_ = fVar33;
    local_660._4_4_ = uVar34;
    local_7d0 = (float **)&local_660;
    local_7d8 = (float *)0xffffffffffffffff;
    local_778 = param_1;
    uStack_658 = uStack_770;
    FUN_1801f1f90(local_7d0,0,
                  *(longlong *)(param_1 + 0x46127a) - *(longlong *)(param_1 + 0x461278) >> 3,0x10);
    if (0 < (int)param_1[0x4110a8]) {
      local_7a8 = (float *)&local_640;
      uStack_770 = local_7b8;
      local_630 = &LAB_1805dd540;
      local_628 = FUN_1805dd4e0;
      local_640._0_4_ = fVar33;
      local_640._4_4_ = uVar34;
      local_7d0 = (float **)&local_640;
      local_7d8 = (float *)0xffffffffffffffff;
      local_778 = param_1;
      uStack_638 = uStack_770;
      FUN_1801f1f90(fVar33,0,param_1[0x4110a8],1);
      LOCK();
      param_1[0x4110a8] = 0.0;
      UNLOCK();
    }
    scene_notify_post_update(*(undefined8 *)(param_1 + 6));
    pfVar21 = param_1 + 0x41139c;
    uVar20 = FUN_1805d4970(pfVar21);
    uVar32 = (ulonglong)uVar20;
    if ((int)uVar20 < (int)*pfVar21) {
      do {
        lVar30 = (ulonglong)((uint)uVar32 & 0xf) * 0x40 +
                 *(longlong *)(*(longlong *)(param_1 + 0x4113a6) + (uVar32 >> 4) * 8);
        plVar23 = *(longlong **)(lVar30 + 0x18);
        if (plVar23 != (longlong *)0x0) {
          fVar40 = (float)((&DAT_180d9d9c0)[*(int *)(lVar30 + 0x30)] - *(longlong *)(lVar30 + 0x28))
                   * fVar36;
          if (fVar40 <= *(float *)(lVar30 + 0x38)) {
            fVar40 = fVar39 - fVar40 / *(float *)(lVar30 + 0x38);
            if (fVar40 <= fVar15) {
              fVar40 = fVar15;
            }
            FUN_1803456b0(plVar23,fVar40);
          }
          else {
            if ((*(char *)(lVar30 + 0x20) == '\0') || (plVar23[4] == 0)) {
              FUN_18034a630(plVar23,0);
            }
            else {
              uVar17 = *(undefined8 *)(*(longlong *)(lVar30 + 0x10) + 0x18);
              local_720 = &local_700;
              local_700 = plVar23;
              (**(code **)(*plVar23 + 0x28))();
              FUN_1801f1db0(uVar17,&local_700,0x45);
            }
            FUN_180690790(*(longlong *)(lVar30 + 0x10) + 0x1044e70,*(undefined4 *)(lVar30 + 0xc));
            local_6a0 = *(longlong **)(lVar30 + 0x18);
            *(undefined8 *)(lVar30 + 0x18) = 0;
            if (local_6a0 != (longlong *)0x0) {
              (**(code **)(*local_6a0 + 0x38))();
            }
            *(undefined8 *)(lVar30 + 0x10) = 0;
          }
        }
        uVar20 = (uint)uVar32 + 1;
        uVar32 = (ulonglong)uVar20;
        fVar40 = *pfVar21;
        ppfVar18 = local_798;
        if ((int)fVar40 <= (int)uVar20) break;
        do {
          if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x4113a6) + (uVar32 >> 4) * 8) + 8 +
                      (ulonglong)((uint)uVar32 & 0xf) * 0x40) != 0) break;
          uVar20 = (uint)uVar32 + 1;
          uVar32 = (ulonglong)uVar20;
        } while ((int)uVar20 < (int)fVar40);
      } while ((int)uVar32 < (int)fVar40);
    }
    if (ppfVar18 != (float **)0x0) {
      (**(code **)((longlong)*ppfVar18 + 0x38))(ppfVar18);
    }
  }
  uVar32 = 0;
  if (DAT_180da11d4 == 1) {
    fVar15 = param_1[0x4348db];
    while (0x100 < (int)fVar15) {
      fVar15 = (float)((int)param_1[0x4348da] + 1U & 0x800003ff);
      if ((int)fVar15 < 0) {
        fVar15 = (float)(((int)fVar15 - 1U | 0xfffffc00) + 1);
      }
      param_1[0x4348da] = fVar15;
      param_1[0x4348db] = (float)((int)param_1[0x4348db] + -1);
      fVar15 = (float)((int)param_1[0x4610dc] + 1U & 0x800003ff);
      if ((int)fVar15 < 0) {
        fVar15 = (float)(((int)fVar15 - 1U | 0xfffffc00) + 1);
      }
      param_1[0x4610dc] = fVar15;
      param_1[0x4610dd] = (float)((int)param_1[0x4610dd] + -1);
      fVar15 = param_1[0x4348db];
    }
    fVar15 = param_1[0x46128e];
    if (-1 < (int)fVar15) {
      fVar40 = param_1[(longlong)(int)fVar15 * 0x318 + 0xcab];
      if ((int)param_1[(longlong)(int)fVar15 * 0x318 + 0xcab] < 0) {
        fVar40 = fVar15;
      }
      lVar30 = (longlong)(int)fVar40;
      *(undefined8 *)(param_1 + lVar30 * 0x8c + 0x3161d8) = *(undefined8 *)(param_1 + 0x4118d6);
      param_1[lVar30 * 0x8c + 0x3161da] = local_7b8[0];
      pfVar21 = param_1 + 0x4118da;
      uVar20 = (int)param_1[0x4348da] + (int)param_1[0x4348db] & 0x800003ff;
      if ((int)uVar20 < 0) {
        uVar20 = (uVar20 - 1 | 0xfffffc00) + 1;
      }
      FUN_1805d5970(pfVar21 + (longlong)(int)uVar20 * 0x8c);
      pfVar21[0x23001] = (float)((int)pfVar21[0x23001] + 1);
      uVar20 = (int)param_1[0x4610dc] + (int)param_1[0x4610dd] & 0x800003ff;
      if ((int)uVar20 < 0) {
        uVar20 = (uVar20 - 1 | 0xfffffc00) + 1;
      }
      lVar24 = 5;
      pfVar21 = param_1 + lVar30 * 0xb2 + 0x35c172;
      pfVar16 = param_1 + (longlong)(int)uVar20 * 0xb2 + 0x4348dc;
      do {
        pfVar25 = pfVar16;
        pfVar19 = pfVar21;
        uVar17 = *(undefined8 *)(pfVar19 + 2);
        *(undefined8 *)pfVar25 = *(undefined8 *)pfVar19;
        *(undefined8 *)(pfVar25 + 2) = uVar17;
        uVar17 = *(undefined8 *)(pfVar19 + 6);
        *(undefined8 *)(pfVar25 + 4) = *(undefined8 *)(pfVar19 + 4);
        *(undefined8 *)(pfVar25 + 6) = uVar17;
        uVar17 = *(undefined8 *)(pfVar19 + 10);
        *(undefined8 *)(pfVar25 + 8) = *(undefined8 *)(pfVar19 + 8);
        *(undefined8 *)(pfVar25 + 10) = uVar17;
        uVar17 = *(undefined8 *)(pfVar19 + 0xe);
        *(undefined8 *)(pfVar25 + 0xc) = *(undefined8 *)(pfVar19 + 0xc);
        *(undefined8 *)(pfVar25 + 0xe) = uVar17;
        uVar17 = *(undefined8 *)(pfVar19 + 0x12);
        *(undefined8 *)(pfVar25 + 0x10) = *(undefined8 *)(pfVar19 + 0x10);
        *(undefined8 *)(pfVar25 + 0x12) = uVar17;
        uVar17 = *(undefined8 *)(pfVar19 + 0x16);
        *(undefined8 *)(pfVar25 + 0x14) = *(undefined8 *)(pfVar19 + 0x14);
        *(undefined8 *)(pfVar25 + 0x16) = uVar17;
        uVar17 = *(undefined8 *)(pfVar19 + 0x1a);
        *(undefined8 *)(pfVar25 + 0x18) = *(undefined8 *)(pfVar19 + 0x18);
        *(undefined8 *)(pfVar25 + 0x1a) = uVar17;
        uVar17 = *(undefined8 *)(pfVar19 + 0x1e);
        *(undefined8 *)(pfVar25 + 0x1c) = *(undefined8 *)(pfVar19 + 0x1c);
        *(undefined8 *)(pfVar25 + 0x1e) = uVar17;
        lVar24 = lVar24 + -1;
        pfVar21 = pfVar19 + 0x20;
        pfVar16 = pfVar25 + 0x20;
      } while (lVar24 != 0);
      uVar17 = *(undefined8 *)(pfVar19 + 0x22);
      *(undefined8 *)(pfVar25 + 0x20) = *(undefined8 *)(pfVar19 + 0x20);
      *(undefined8 *)(pfVar25 + 0x22) = uVar17;
      uVar17 = *(undefined8 *)(pfVar19 + 0x26);
      *(undefined8 *)(pfVar25 + 0x24) = *(undefined8 *)(pfVar19 + 0x24);
      *(undefined8 *)(pfVar25 + 0x26) = uVar17;
      fVar15 = pfVar19[0x29];
      fVar40 = pfVar19[0x2a];
      fVar44 = pfVar19[0x2b];
      pfVar25[0x28] = pfVar19[0x28];
      pfVar25[0x29] = fVar15;
      pfVar25[0x2a] = fVar40;
      pfVar25[0x2b] = fVar44;
      *(undefined1 (*) [16])(pfVar25 + 0x2c) = *(undefined1 (*) [16])(pfVar19 + 0x2c);
      *(undefined8 *)(pfVar25 + 0x30) = *(undefined8 *)(pfVar19 + 0x30);
      param_1[0x4610dd] = (float)((int)param_1[0x4610dd] + 1);
    }
  }
  fVar15 = param_1[0x46128e];
  if (((-1 < (int)fVar15) && (param_1[(longlong)(int)fVar15 * 0x318 + 0xcac] != 1.4013e-45)) &&
     ((*(longlong *)(param_1 + (longlong)(int)fVar15 * 0x318 + 0xd74) == 0 ||
      (*(char *)(*(longlong *)(param_1 + (longlong)(int)fVar15 * 0x318 + 0xd74) + 0x8ce) == '\0'))))
  {
    FUN_1805cad00(param_1,0xffffffff,DAT_180d9a12a);
    param_1[0x4348da] = 0.0;
    param_1[0x4348db] = 0.0;
    param_1[0x4610dc] = 0.0;
    param_1[0x4610dd] = 0.0;
  }
  param_1[0x411393] = (float)((int)param_1[0x411393] + 1);
  if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
    lVar30 = (&DAT_180d9d9c0)[(int)param_1[0x411230]];
    lVar24 = *(longlong *)(param_1 + 0x41122e);
    lVar29 = *(longlong *)(param_1 + 0x411394);
    lVar5 = *(longlong *)(param_1 + 0x411396) - lVar29 >> 0x3f;
    uVar26 = uVar32;
    uVar28 = uVar32;
    if ((*(longlong *)(param_1 + 0x411396) - lVar29) / 0x38 + lVar5 != lVar5) {
      do {
        iVar27 = (int)uVar28;
        if ((*(float *)(uVar26 + 0x34 + lVar29) + param_1[0x4113b0] <=
             (float)(lVar30 - lVar24) * fVar36) ||
           ((lVar5 = *(longlong *)(uVar26 + 8 + lVar29), lVar5 != 0 &&
            ((*(longlong *)(lVar5 + 0x20) == 0 || ((*(byte *)(lVar5 + 0x310) & 0xb) != 0xb)))))) {
          cVar12 = FUN_1805d0870(param_1,uVar28,CONCAT71((int7)((ulonglong)lVar29 >> 8),1));
          if (cVar12 != '\0') {
            iVar27 = iVar27 + -1;
            uVar26 = uVar26 - 0x38;
          }
        }
        lVar29 = *(longlong *)(param_1 + 0x411394);
        uVar26 = uVar26 + 0x38;
        uVar28 = (ulonglong)(iVar27 + 1U);
      } while ((ulonglong)(longlong)(int)(iVar27 + 1U) <
               (ulonglong)((*(longlong *)(param_1 + 0x411396) - lVar29) / 0x38));
    }
  }
  plVar8 = DAT_180d91d00;
  fVar15 = param_1[0x46128e];
  plVar23 = DAT_180d91d00 + 0x37;
  if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
    uVar17 = 1;
  }
  else {
    uVar17 = 0;
  }
  fVar36 = (float)scene_get_height_with_water(*(undefined8 *)(param_1 + 6),plVar23,uVar17,
                                *(undefined1 *)(param_1 + 0x4111f8));
  local_46c = '\0';
  local_490 = _DAT_180b28730;
  uStack_488 = _UNK_180b28738;
  local_470 = 0.0;
  local_480 = 0;
  uStack_478 = 0;
  local_7d0 = (float **)((ulonglong)local_7d0 & 0xffffffffffffff00);
  local_7d8 = (float *)CONCAT44(local_7d8._4_4_,0x2051b189);
  scene_get_height_at_position(*(undefined8 *)(param_1 + 6),plVar23,0,local_4a0);
  cVar12 = local_46c;
  lVar30 = local_480;
  if ((*(char *)((longlong)param_1 + 0x1184b3d) == '\0') ||
     (*(longlong *)(*(longlong *)(param_1 + 6) + 0x628) == 0)) {
LAB_1805c2c5c:
    if (*(longlong **)(param_1 + 0x4612b8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x4612b8) + 0x70))();
      local_690 = *(longlong **)(param_1 + 0x4612b8);
      param_1[0x4612b8] = 0.0;
      param_1[0x4612b9] = 0.0;
      if (local_690 != (longlong *)0x0) {
        (**(code **)(*local_690 + 0x38))();
      }
    }
  }
  else {
    if (local_46c == '\x02') {
      uVar32 = (ulonglong)*(uint *)(local_480 + 0x18);
    }
    if (((uVar32 & 0x10) == 0) && (fVar36 <= local_470)) goto LAB_1805c2c5c;
    FUN_1805d26a0(param_1,plVar23);
    local_7d8 = (float *)local_178;
    water_sample_flow_batch(*(undefined8 *)(param_1 + 6),param_1 + 0x4612ba,9,&local_1a8);
    fVar44 = (local_1a8 + local_1a4 + local_1a0 + local_19c + local_198 + local_194 + local_190 +
              local_18c + local_188) * _DAT_180b26a38;
    pcVar6 = *(code **)(*DAT_180d91d00 + 0x18);
    fVar40 = *(float *)(*(longlong *)(param_1 + 6) + 0x4314);
    local_3e8 = rglConstString<16>::vftable;
    local_3e0 = local_3d0;
    local_3d0[0] = '\0';
    local_3d8 = 10;
    strcpy_s(local_3d0,0x10,"WaveHeight");
    (*pcVar6)(DAT_180d91d00,&local_3e8,fVar44 - fVar40);
    local_3e8 = rglString_base::vftable;
    plVar22 = *(longlong **)(param_1 + 0x4612b8);
    if (plVar22 == (longlong *)0x0) {
      uVar17 = *(undefined8 *)(param_1 + 6);
      local_368 = rglConstString<64>::vftable;
      local_360 = local_350;
      local_350[0] = '\0';
      local_358 = 0x34;
      strcpy_s(local_350,0x40,"event:/mission/ambient/special/close_proximity_waves");
      local_7d8 = (float *)CONCAT71(local_7d8._1_7_,1);
      uVar17 = create_event_by_name(extraout_XMM0_Da,&local_698,&local_368,uVar17);
      smart_ptr_swap_release(param_1 + 0x4612b8,uVar17);
      if (local_698 != (longlong *)0x0) {
        (**(code **)(*local_698 + 0x38))();
      }
      local_368 = rglString_base::vftable;
      (**(code **)(**(longlong **)(param_1 + 0x4612b8) + 0x68))();
      plVar22 = *(longlong **)(param_1 + 0x4612b8);
    }
    local_6d8 = *(undefined4 *)(*(longlong *)(param_1 + 6) + 0x4314);
    local_6dc = *(undefined4 *)((longlong)plVar8 + 0x1bc);
    local_6e0 = (undefined4)*plVar23;
    local_6d4 = 0x7f7fffff;
    (**(code **)(*plVar22 + 0xb0))(local_6e0,&local_6e0);
  }
  pfVar21 = (float *)(plVar8 + 0x38);
  bVar13 = *pfVar21 <= fVar36 && fVar36 != *pfVar21;
  if ((NAN(fVar36) || NAN(*pfVar21)) || (*pfVar21 > fVar36 || fVar36 == *pfVar21)) {
LAB_1805c2cb5:
    if ((int)fVar15 < 0) {
LAB_1805c2d32:
      if (bVar13 != false) goto LAB_1805c2d3a;
    }
    else {
      lVar24 = *(longlong *)(param_1 + (longlong)(int)param_1[0x46128e] * 0x318 + 0xd74);
      if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      fVar15 = (float)scene_get_height_with_water(*(undefined8 *)(param_1 + 6),lVar24 + 0x8f4,uVar17,
                                    *(undefined1 *)(param_1 + 0x4111f8));
      if (*(float *)(lVar24 + 0x8fc) + DAT_180b26c6c < fVar15) {
        if (cVar12 == '\x02') {
          uVar20 = *(uint *)(lVar30 + 0x18);
        }
        else {
          uVar20 = 0;
        }
        bVar13 = (bool)(~(byte)(uVar20 >> 4) & 1);
        goto LAB_1805c2d32;
      }
    }
    if (*(longlong **)(param_1 + 0x4612b6) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x4612b6) + 0x70))();
      (**(code **)(*DAT_180d91d00 + 0x160))
                (DAT_180d91d00,*(undefined4 *)(*(longlong *)(param_1 + 0x4612b6) + 0x50));
      local_6f8 = *(longlong ***)(param_1 + 0x4612b6);
      param_1[0x4612b6] = 0.0;
      param_1[0x4612b7] = 0.0;
      if (local_6f8 != (longlong **)0x0) {
        (*(code *)(*local_6f8)[7])();
      }
      pcVar6 = *(code **)(*DAT_180d91d00 + 0x18);
      local_398 = rglConstString<16>::vftable;
      local_390 = local_380;
      local_380[0] = '\0';
      local_388 = 0xc;
      strcpy_s(local_380,0x10,"isUnderwater");
      (*pcVar6)(DAT_180d91d00,&local_398,0);
      local_398 = rglString_base::vftable;
    }
  }
  else {
    if (cVar12 == '\x02') {
      uVar20 = *(uint *)(lVar30 + 0x18);
    }
    else {
      uVar20 = 0;
    }
    bVar13 = false;
    if ((~(byte)(uVar20 >> 4) & 1) == 0) goto LAB_1805c2cb5;
LAB_1805c2d3a:
    plVar23 = *(longlong **)(param_1 + 0x4612b6);
    if (plVar23 == (longlong *)0x0) {
      uVar17 = *(undefined8 *)(param_1 + 6);
      local_308 = rglConstString<64>::vftable;
      local_300 = local_2f0;
      local_2f0[0] = '\0';
      local_2f8 = 0x14;
      strcpy_s(local_2f0,0x40,"snapshot:/Underwater");
      local_7d8 = (float *)CONCAT71(local_7d8._1_7_,1);
      uVar17 = create_event_by_name(extraout_XMM0_Da_00,&local_688,&local_308,uVar17);
      smart_ptr_swap_release(param_1 + 0x4612b6,uVar17);
      if (local_688 != (longlong *)0x0) {
        (**(code **)(*local_688 + 0x38))();
      }
      local_308 = rglString_base::vftable;
      plVar23 = *(longlong **)(param_1 + 0x4612b6);
    }
    cVar12 = (**(code **)(*plVar23 + 0x88))();
    if (cVar12 == '\0') {
      (**(code **)(**(longlong **)(param_1 + 0x4612b6) + 0x68))();
    }
    pcVar6 = *(code **)(*DAT_180d91d00 + 0x18);
    local_3c0 = rglConstString<16>::vftable;
    local_3b8 = local_3a8;
    local_3a8[0] = '\0';
    local_3b0 = 0xc;
    strcpy_s(local_3a8,0x10,"isUnderwater");
    (*pcVar6)(DAT_180d91d00,&local_3c0,fVar39);
    local_3c0 = rglString_base::vftable;
  }
  if ((0 < *(int *)(DAT_180d91da8 + 0x23e0)) && (*(char *)((longlong)param_1 + 0x1184b3e) == '\0'))
  {
    FUN_1805cf980(param_1);
  }
  return;
}



